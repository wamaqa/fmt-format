#pragma once
#include <glm/glm.hpp>
#include <glm/gtc/quaternion.hpp>
#include <fmt/format.h>

template <typename Char>
struct glm_formatter_base {
private:
    int m_prec = 3;
protected:
    FMT_CONSTEXPR auto doParse(fmt::parse_context<Char>& ctx) -> const Char* {
        auto it = ctx.begin();
        while (it != ctx.end() && *it != '}')
        {
            if (*it == '.')
            {
                ++it;
                if ('0' <= *it && *it <= '9')
                {
                    int val = fmt::detail::parse_nonnegative_int(it, ctx.end(), -1);
                    m_prec = val < 0 ? 4 : val;
                    break;
                };
            }
            else
                ++it;
        }
        return it;
    }
    [[nodiscard]] int getPrecision() const noexcept
    {
        return m_prec;
    }
};


// ====================== 浮点向量 vec2/3/4 ======================
template <typename Char>
struct fmt::formatter<glm::vec2, Char> : protected glm_formatter_base<Char>
{
    FMT_CONSTEXPR auto parse(fmt::parse_context<Char>& ctx) -> const Char*
    {
        return this->doParse(ctx);
    }

    auto format(const glm::vec2& v, format_context& ctx) const
    {
        const int prec = this->getPrecision();
        return prec > 0
            ? fmt::format_to(ctx.out(), "[{:.{}f},{:.{}f}]", v.x, prec, v.y, prec)
            : fmt::format_to(ctx.out(), "[{},{}]", v.x, v.y);
    }
};

template <typename Char>
struct fmt::formatter<glm::vec3, Char> : protected glm_formatter_base<Char>
{
    FMT_CONSTEXPR auto parse(fmt::parse_context<Char>& ctx) -> const Char*
    {
        return this->doParse(ctx);
    }

    template <typename FormatContext>
    auto format(const glm::vec3& v, FormatContext& ctx) const
    {
        const int prec = this->getPrecision();
        return prec > 0
            ? fmt::format_to(ctx.out(), "[{:.{}f},{:.{}f},{:.{}f}]", v.x, prec, v.y, prec, v.z, prec)
            : fmt::format_to(ctx.out(), "[{},{},{}]", v.x, v.y, v.z);
    }
};

template <typename Char>
struct fmt::formatter<glm::vec4, Char> : protected glm_formatter_base<Char>
{
    FMT_CONSTEXPR auto parse(fmt::parse_context<Char>& ctx) -> const Char*
    {
        return this->doParse(ctx);
    }

    template <typename FormatContext>
    auto format(const glm::vec4& v, FormatContext& ctx) const
    {
        const int prec = this->getPrecision();
        return prec > 0
            ? fmt::format_to(ctx.out(), "[{:.{}f},{:.{}f},{:.{}f},{:.{}f}]", v.x, prec, v.y, prec, v.z, prec, v.w, prec)
            : fmt::format_to(ctx.out(), "[{},{},{},{}]", v.x, v.y, v.z, v.w);
    }
};

// ====================== 双精度浮点向量 dvec2/3/4 ======================
template <typename Char>
struct fmt::formatter<glm::dvec2, Char> : protected glm_formatter_base<Char>
{
    FMT_CONSTEXPR auto parse(fmt::parse_context<Char>& ctx) -> const Char*
    {
        return this->doParse(ctx);
    }

    template <typename FormatContext>
    auto format(const glm::dvec2& v, FormatContext& ctx) const
    {
        const int prec = this->getPrecision();
        return prec > 0
            ? fmt::format_to(ctx.out(), "[{:.{}f},{:.{}f}]", v.x, prec, v.y, prec)
            : fmt::format_to(ctx.out(), "[{},{}]", v.x, v.y);
    }
};

template <typename Char>
struct fmt::formatter<glm::dvec3, Char> : protected glm_formatter_base<Char>
{
    FMT_CONSTEXPR auto parse(fmt::parse_context<Char>& ctx) -> const Char*
    {
        return this->doParse(ctx);
    }

    template <typename FormatContext>
    auto format(const glm::dvec3& v, FormatContext& ctx) const
    {
        const int prec = this->getPrecision();
        return prec > 0
            ? fmt::format_to(ctx.out(), "[{:.{}f},{:.{}f},{:.{}f}]", v.x, prec, v.y, prec, v.z, prec)
            : fmt::format_to(ctx.out(), "[{},{},{}]", v.x, v.y, v.z);
    }
};

template <typename Char>
struct fmt::formatter<glm::dvec4, Char> : protected glm_formatter_base<Char>
{
    FMT_CONSTEXPR auto parse(fmt::parse_context<Char>& ctx) -> const Char*
    {
        return this->doParse(ctx);
    }

    template <typename FormatContext>
    auto format(const glm::dvec4& v, FormatContext& ctx) const
    {
        const int prec = this->getPrecision();
        return prec > 0
            ? fmt::format_to(ctx.out(), "[{:.{}f},{:.{}f},{:.{}f},{:.{}f}]", v.x, prec, v.y, prec, v.z, prec, v.w, prec)
            : fmt::format_to(ctx.out(), "[{},{},{},{}]", v.x, v.y, v.z, v.w);
    }
};

// ====================== 有符号整数向量 ivec2/3/4 ======================
template <typename Char>
struct fmt::formatter<glm::ivec2, Char> : protected glm_formatter_base<Char>
{
    FMT_CONSTEXPR auto parse(fmt::parse_context<Char>& ctx) -> const Char*
    {
        return this->doParse(ctx);
    }

    template <typename FormatContext>
    auto format(const glm::ivec2& v, FormatContext& ctx) const
    {
        return fmt::format_to(ctx.out(), "[{},{}]", v.x, v.y);
    }
};

template <typename Char>
struct fmt::formatter<glm::ivec3, Char> : protected glm_formatter_base<Char>
{
    FMT_CONSTEXPR auto parse(fmt::parse_context<Char>& ctx) -> const Char*
    {
        return this->doParse(ctx);
    }

    template <typename FormatContext>
    auto format(const glm::ivec3& v, FormatContext& ctx) const
    {
        return fmt::format_to(ctx.out(), "[{},{},{}]", v.x, v.y, v.z);
    }
};

template <typename Char>
struct fmt::formatter<glm::ivec4, Char> : protected glm_formatter_base<Char>
{
    FMT_CONSTEXPR auto parse(fmt::parse_context<Char>& ctx) -> const Char*
    {
        return this->doParse(ctx);
    }

    template <typename FormatContext>
    auto format(const glm::ivec4& v, FormatContext& ctx) const
    {
        return fmt::format_to(ctx.out(), "[{},{},{},{}]", v.x, v.y, v.z, v.w);
    }
};

// ====================== 无符号整数向量 uvec2/3/4 ======================
template <typename Char>
struct fmt::formatter<glm::uvec2, Char> : protected glm_formatter_base<Char>
{
    FMT_CONSTEXPR auto parse(fmt::parse_context<Char>& ctx) -> const Char*
    {
        return this->doParse(ctx);
    }

    template <typename FormatContext>
    auto format(const glm::uvec2& v, FormatContext& ctx) const
    {
        return fmt::format_to(ctx.out(), "[{},{}]", v.x, v.y);
    }
};

template <typename Char>
struct fmt::formatter<glm::uvec3, Char> : protected glm_formatter_base<Char>
{
    FMT_CONSTEXPR auto parse(fmt::parse_context<Char>& ctx) -> const Char*
    {
        return this->doParse(ctx);
    }

    template <typename FormatContext>
    auto format(const glm::uvec3& v, FormatContext& ctx) const
    {
        return fmt::format_to(ctx.out(), "[{},{},{}]", v.x, v.y, v.z);
    }
};

template <typename Char>
struct fmt::formatter<glm::uvec4, Char> : protected glm_formatter_base<Char>
{
    FMT_CONSTEXPR auto parse(fmt::parse_context<Char>& ctx) -> const Char*
    {
        return this->doParse(ctx);
    }

    template <typename FormatContext>
    auto format(const glm::uvec4& v, FormatContext& ctx) const
    {
        return fmt::format_to(ctx.out(), "[{},{},{},{}]", v.x, v.y, v.z, v.w);
    }
};

// ====================== 布尔向量 bvec2/3/4 ======================
template <typename Char>
struct fmt::formatter<glm::bvec2, Char> : protected glm_formatter_base<Char>
{
    FMT_CONSTEXPR auto parse(fmt::parse_context<Char>& ctx) -> const Char*
    {
        return this->doParse(ctx);
    }

    template <typename FormatContext>
    auto format(const glm::bvec2& v, FormatContext& ctx) const
    {
        return fmt::format_to(ctx.out(), "[{},{}]", v.x, v.y);
    }
};

template <typename Char>
struct fmt::formatter<glm::bvec3, Char> : protected glm_formatter_base<Char>
{
    FMT_CONSTEXPR auto parse(fmt::parse_context<Char>& ctx) -> const Char*
    {
        return this->doParse(ctx);
    }

    template <typename FormatContext>
    auto format(const glm::bvec3& v, FormatContext& ctx) const
    {
        return fmt::format_to(ctx.out(), "[{},{},{}]", v.x, v.y, v.z);
    }
};

template <typename Char>
struct fmt::formatter<glm::bvec4, Char> : protected glm_formatter_base<Char>
{
    FMT_CONSTEXPR auto parse(fmt::parse_context<Char>& ctx) -> const Char*
    {
        return this->doParse(ctx);
    }

    template <typename FormatContext>
    auto format(const glm::bvec4& v, FormatContext& ctx) const
    {
        return fmt::format_to(ctx.out(), "[{},{},{},{}]", v.x, v.y, v.z, v.w);
    }
};

// ====================== 单精度矩阵 mat2/mat3/mat4 ======================
template <typename Char>
struct fmt::formatter<glm::mat2, Char> : protected glm_formatter_base<Char>
{
    FMT_CONSTEXPR auto parse(fmt::parse_context<Char>& ctx) -> const Char*
    {
        return this->doParse(ctx);
    }

    template <typename FormatContext>
    auto format(const glm::mat2& m, FormatContext& ctx) const
    {
        const int prec = this->getPrecision();
        if (prec > 0)
        {
            return fmt::format_to(ctx.out(),
                "[[{:.{}f},{:.{}f}],[{:.{}f},{:.{}f}]]",
                m[0][0], prec, m[0][1], prec,
                m[1][0], prec, m[1][1], prec);
        }
        return fmt::format_to(ctx.out(),
            "[[{},{}],[{},{}]]",
            m[0][0], m[0][1],
            m[1][0], m[1][1]);
    }
};

template <typename Char>
struct fmt::formatter<glm::mat3, Char> : protected glm_formatter_base<Char>
{
    FMT_CONSTEXPR auto parse(fmt::parse_context<Char>& ctx) -> const Char*
    {
        return this->doParse(ctx);
    }

    template <typename FormatContext>
    auto format(const glm::mat3& m, FormatContext& ctx) const
    {
        const int prec = this->getPrecision();
        if (prec > 0)
        {
            return fmt::format_to(ctx.out(),
                "[[{:.{}f},{:.{}f},{:.{}f}],[{:.{}f},{:.{}f},{:.{}f}],[{:.{}f},{:.{}f},{:.{}f}]]",
                m[0][0], prec, m[0][1], prec, m[0][2], prec,
                m[1][0], prec, m[1][1], prec, m[1][2], prec,
                m[2][0], prec, m[2][1], prec, m[2][2], prec);
        }
        return fmt::format_to(ctx.out(),
            "[[{},{},{}],[{},{},{}],[{},{},{}]]",
            m[0][0], m[0][1], m[0][2],
            m[1][0], m[1][1], m[1][2],
            m[2][0], m[2][1], m[2][2]);
    }
};

template <typename Char>
struct fmt::formatter<glm::mat4, Char> : protected glm_formatter_base<Char>
{
    FMT_CONSTEXPR auto parse(fmt::parse_context<Char>& ctx) -> const Char*
    {
        return this->doParse(ctx);
    }

    template <typename FormatContext>
    auto format(const glm::mat4& m, FormatContext& ctx) const
    {
        const int prec = this->getPrecision();
        if (prec > 0)
        {
            return fmt::format_to(ctx.out(),
                "[[{:.{}f},{:.{}f},{:.{}f},{:.{}f}],\n"
                "[{:.{}f},{:.{}f},{:.{}f},{:.{}f}],\n"
                "[{:.{}f},{:.{}f},{:.{}f},{:.{}f}],\n"
                "[{:.{}f},{:.{}f},{:.{}f},{:.{}f}]]",
                m[0][0], prec, m[0][1], prec, m[0][2], prec, m[0][3], prec,
                m[1][0], prec, m[1][1], prec, m[1][2], prec, m[1][3], prec,
                m[2][0], prec, m[2][1], prec, m[2][2], prec, m[2][3], prec,
                m[3][0], prec, m[3][1], prec, m[3][2], prec, m[3][3], prec);
        }
        return fmt::format_to(ctx.out(),
            "[[{},{},{},{}],\n"
            "[{},{},{},{}],\n"
            "[{},{},{},{}],\n"
            "[{},{},{},{}]]",
            m[0][0], m[0][1], m[0][2], m[0][3],
            m[1][0], m[1][1], m[1][2], m[1][3],
            m[2][0], m[2][1], m[2][2], m[2][3],
            m[3][0], m[3][1], m[3][2], m[3][3]);
    }
};

// ====================== 双精度矩阵 dmat2/dmat3/dmat4 ======================
template <typename Char>
struct fmt::formatter<glm::dmat2, Char> : protected glm_formatter_base<Char>
{
    FMT_CONSTEXPR auto parse(fmt::parse_context<Char>& ctx) -> const Char*
    {
        return this->doParse(ctx);
    }

    template <typename FormatContext>
    auto format(const glm::dmat2& m, FormatContext& ctx) const
    {
        const int prec = this->getPrecision();
        if (prec > 0)
        {
            return fmt::format_to(ctx.out(),
                "[[{:.{}f},{:.{}f}],[{:.{}f},{:.{}f}]]",
                m[0][0], prec, m[0][1], prec,
                m[1][0], prec, m[1][1], prec);
        }
        return fmt::format_to(ctx.out(),
            "[[{},{}],[{},{}]]",
            m[0][0], m[0][1],
            m[1][0], m[1][1]);
    }
};

template <typename Char>
struct fmt::formatter<glm::dmat3, Char> : protected glm_formatter_base<Char>
{
    FMT_CONSTEXPR auto parse(fmt::parse_context<Char>& ctx) -> const Char*
    {
        return this->doParse(ctx);
    }

    template <typename FormatContext>
    auto format(const glm::dmat3& m, FormatContext& ctx) const
    {
        const int prec = this->getPrecision();
        if (prec > 0)
        {
            return fmt::format_to(ctx.out(),
                "[[{:.{}f},{:.{}f},{:.{}f}],[{:.{}f},{:.{}f},{:.{}f}],[{:.{}f},{:.{}f},{:.{}f}]]",
                m[0][0], prec, m[0][1], prec, m[0][2], prec,
                m[1][0], prec, m[1][1], prec, m[1][2], prec,
                m[2][0], prec, m[2][1], prec, m[2][2], prec);
        }
        return fmt::format_to(ctx.out(),
            "[[{},{},{}],[{},{},{}],[{},{},{}]]",
            m[0][0], m[0][1], m[0][2],
            m[1][0], m[1][1], m[1][2],
            m[2][0], m[2][1], m[2][2]);
    }
};

template <typename Char>
struct fmt::formatter<glm::dmat4, Char> : protected glm_formatter_base<Char>
{
    FMT_CONSTEXPR auto parse(fmt::parse_context<Char>& ctx) -> const Char*
    {
        return this->doParse(ctx);
    }

    template <typename FormatContext>
    auto format(const glm::dmat4& m, FormatContext& ctx) const
    {
        const int prec = this->getPrecision();
        if (prec > 0)
        {
            return fmt::format_to(ctx.out(),
                "[[{:.{}f},{:.{}f},{:.{}f},{:.{}f}],\n"
                "[{:.{}f},{:.{}f},{:.{}f},{:.{}f}],\n"
                "[{:.{}f},{:.{}f},{:.{}f},{:.{}f}],\n"
                "[{:.{}f},{:.{}f},{:.{}f},{:.{}f}]]",
                m[0][0], prec, m[0][1], prec, m[0][2], prec, m[0][3], prec,
                m[1][0], prec, m[1][1], prec, m[1][2], prec, m[1][3], prec,
                m[2][0], prec, m[2][1], prec, m[2][2], prec, m[2][3], prec,
                m[3][0], prec, m[3][1], prec, m[3][2], prec, m[3][3], prec);
        }
        return fmt::format_to(ctx.out(),
            "[[{},{},{},{}],\n"
            "[{},{},{},{}],\n"
            "[{},{},{},{}],\n"
            "[{},{},{},{}]]",
            m[0][0], m[0][1], m[0][2], m[0][3],
            m[1][0], m[1][1], m[1][2], m[1][3],
            m[2][0], m[2][1], m[2][2], m[2][3],
            m[3][0], m[3][1], m[3][2], m[3][3]);
    }
};

// ====================== 四元数 glm::quat ======================
template <typename Char>
struct fmt::formatter<glm::quat, Char> : protected glm_formatter_base<Char>
{
    FMT_CONSTEXPR auto parse(fmt::parse_context<Char>& ctx) -> const Char*
    {
        return this->doParse(ctx);
    }

    template <typename FormatContext>
    auto format(const glm::quat& q, FormatContext& ctx) const
    {
        const int prec = this->getPrecision();
        return prec > 0
            ? fmt::format_to(ctx.out(), "quat(w={:.{}f},x={:.{}f},y={:.{}f},z={:.{}f})", q.w, prec, q.x, prec, q.y, prec, q.z, prec)
            : fmt::format_to(ctx.out(), "quat(w={},x={},y={},z={})", q.w, q.x, q.y, q.z);
    }
};

