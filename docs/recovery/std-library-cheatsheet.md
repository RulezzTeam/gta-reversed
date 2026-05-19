# Standard Library Cheatsheet

Quick-reference: "what should I use for X" during recovery and modernization. Pair with `.cursor/rules/std-library-usage.mdc` (full catalog) and `cpp-modernization-guide.md` (before/after patterns).

## Containers

| Need | Use | Header |
| ---- | --- | ------ |
| Fixed-size local array | `std::array<T, N>` | `<array>` |
| Dynamic array | `std::vector<T>` | `<vector>` |
| Double-ended queue | `std::deque<T>` | `<deque>` |
| Doubly linked list | `std::list<T>` | `<list>` |
| Singly linked list | `std::forward_list<T>` | `<forward_list>` |
| Ordered map | `std::map<K, V>` | `<map>` |
| Ordered set | `std::set<K>` | `<set>` |
| Hash map | `std::unordered_map<K, V>` | `<unordered_map>` |
| Hash set | `std::unordered_set<K>` | `<unordered_set>` |
| Small ordered map (cache-friendly) | `std::flat_map<K, V>` (C++23) | `<flat_map>` |
| Small ordered set (cache-friendly) | `std::flat_set<K>` (C++23) | `<flat_set>` |
| LIFO stack | `std::stack<T>` | `<stack>` |
| FIFO queue | `std::queue<T>` | `<queue>` |
| Priority queue | `std::priority_queue<T>` | `<queue>` |
| Non-owning view over contiguous range | `std::span<T>` | `<span>` |
| Non-owning multi-dim view | `std::mdspan<T, Extents>` (C++23) | `<mdspan>` |
| Bit array | `std::bitset<N>` | `<bitset>` |

## Smart Pointers

| Need | Use | Header |
| ---- | --- | ------ |
| Owned heap object | `std::unique_ptr<T>` + `std::make_unique` | `<memory>` |
| Shared ownership | `std::shared_ptr<T>` + `std::make_shared` | `<memory>` |
| Non-owning observer of `shared_ptr` | `std::weak_ptr<T>` | `<memory>` |
| Non-null reference | `T&` | builtin |
| Nullable view | `T*` (with comment) or `std::optional<T*>` | `<optional>` |
| Owning move-only callable | `std::move_only_function` (C++23) | `<functional>` |

## Algorithms (always prefer ranges)

| Need | Use | Header |
| ---- | --- | ------ |
| Sort | `rng::sort(c, comp, proj)` | `<algorithm>` |
| Stable sort | `rng::stable_sort(c, comp, proj)` | `<algorithm>` |
| Find element | `rng::find(c, value)` | `<algorithm>` |
| Find by predicate | `rng::find_if(c, pred)` | `<algorithm>` |
| Any matches | `rng::any_of(c, pred)` | `<algorithm>` |
| All match | `rng::all_of(c, pred)` | `<algorithm>` |
| Count matches | `rng::count_if(c, pred)` | `<algorithm>` |
| Transform | `rng::transform(in, out, op)` | `<algorithm>` |
| Copy | `rng::copy(in, out)` | `<algorithm>` |
| Fill | `rng::fill(c, value)` | `<algorithm>` |
| For each | `rng::for_each(c, fn)` | `<algorithm>` |
| Min element | `rng::min_element(c, comp)` | `<algorithm>` |
| Max element | `rng::max_element(c, comp)` | `<algorithm>` |
| Reduce / sum | `rng::fold_left(c, init, op)` (C++23) | `<algorithm>` |
| Sort + remove duplicates | `rng::sort(c); auto e = rng::unique(c); c.erase(e.begin(), e.end());` | `<algorithm>` |
| Binary search | `rng::binary_search(c, value)` | `<algorithm>` |
| Lower bound | `rng::lower_bound(c, value)` | `<algorithm>` |

## Range Views (lazy)

| Need | Use | Header |
| ---- | --- | ------ |
| Take first N | `rngv::take(n)` | `<ranges>` |
| Skip first N | `rngv::drop(n)` | `<ranges>` |
| Filter | `rngv::filter(pred)` | `<ranges>` |
| Transform | `rngv::transform(op)` | `<ranges>` |
| Reverse | `rngv::reverse` | `<ranges>` |
| Index + element (C++23) | `rngv::enumerate` | `<ranges>` |
| Zip two ranges (C++23) | `rngv::zip` | `<ranges>` |
| Chunk into groups (C++23) | `rngv::chunk(n)` | `<ranges>` |
| Sliding window (C++23) | `rngv::slide(n)` | `<ranges>` |
| Split by delimiter (C++23) | `rngv::split(delim)` | `<ranges>` |
| Join nested ranges | `rngv::join` | `<ranges>` |
| Construct vector from view | `rng::to<std::vector>()` (C++23) | `<ranges>` |

## Strings & Text

| Need | Use | Header |
| ---- | --- | ------ |
| Owned string | `std::string` | `<string>` |
| Non-owning string view | `std::string_view` | `<string_view>` |
| Format a string | `std::format(fmt, args...)` | `<format>` |
| Print formatted | `std::print(fmt, args...)`, `std::println(...)` | `<print>` |
| Parse number from string | `std::from_chars(b, e, value)` | `<charconv>` |
| Number to string | `std::to_chars(b, e, value)` | `<charconv>` |
| Regex | `std::regex_match`, `std::regex_search` | `<regex>` |

## Optionals, Variants, Errors

| Need | Use | Header |
| ---- | --- | ------ |
| Maybe-value | `std::optional<T>` | `<optional>` |
| Value-or-error | `std::expected<T, E>` (C++23) | `<expected>` |
| Tagged union | `std::variant<T1, T2, ...>` | `<variant>` |
| Visit variant | `std::visit(visitor, v)` | `<variant>` |
| Any type | `std::any` (rare) | `<any>` |

## Tuples

| Need | Use | Header |
| ---- | --- | ------ |
| Multiple return values | `std::tuple<T1, T2, ...>` or named `struct` | `<tuple>` |
| Two values | `std::pair<T1, T2>` | `<utility>` |
| Decompose | `auto [a, b] = pair;` | builtin |

## Concurrency

| Need | Use | Header |
| ---- | --- | ------ |
| Background thread with auto-join | `std::jthread` | `<thread>` |
| Cancellation token | `std::stop_token` | `<stop_token>` |
| Atomic value | `std::atomic<T>` | `<atomic>` |
| Mutex | `std::mutex` | `<mutex>` |
| Lock guard (RAII) | `std::scoped_lock` | `<mutex>` |
| Reader-writer lock | `std::shared_mutex` | `<shared_mutex>` |
| Counting semaphore | `std::counting_semaphore<N>` | `<semaphore>` |
| One-shot synchronization | `std::latch` | `<latch>` |
| Reusable synchronization | `std::barrier` | `<barrier>` |
| Future result | `std::future<T>`, `std::promise<T>` | `<future>` |

⚠️ The game is mostly single-threaded. Don't add threading where the original doesn't have it.

## Time

| Need | Use | Header |
| ---- | --- | ------ |
| Duration (250ms, 1s, 5min) | `std::chrono::milliseconds`, literals `250ms` | `<chrono>` |
| Monotonic clock | `std::chrono::steady_clock::now()` | `<chrono>` |
| Wall clock | `std::chrono::system_clock::now()` | `<chrono>` |
| Convert ms → s | `std::chrono::duration_cast<std::chrono::seconds>(ms)` | `<chrono>` |
| Sleep | `std::this_thread::sleep_for(250ms)` | `<thread>` |

## Numerics

| Need | Use | Header |
| ---- | --- | ------ |
| π | `std::numbers::pi_v<float>` | `<numbers>` |
| e | `std::numbers::e_v<float>` | `<numbers>` |
| 1/√2 | `std::numbers::inv_sqrt2_v<float>` | `<numbers>` |
| Lerp | `std::lerp(a, b, t)` | `<cmath>` |
| Midpoint | `std::midpoint(a, b)` | `<numeric>` |
| GCD / LCM | `std::gcd`, `std::lcm` | `<numeric>` |
| Random engine | `std::mt19937` | `<random>` |
| Uniform int dist | `std::uniform_int_distribution<int32>` | `<random>` |
| Uniform real dist | `std::uniform_real_distribution<float>` | `<random>` |
| Hash | `std::hash<T>{}(value)` | `<functional>` |
| Sum / accumulate | `std::accumulate(b, e, init)` or `rng::fold_left` (C++23) | `<numeric>` |

## Bit Operations

| Need | Use | Header |
| ---- | --- | ------ |
| Population count (1-bits) | `std::popcount(n)` | `<bit>` |
| Leading zeros | `std::countl_zero(n)` | `<bit>` |
| Trailing zeros | `std::countr_zero(n)` | `<bit>` |
| Bit width (log2 + 1) | `std::bit_width(n)` | `<bit>` |
| Power-of-2 check | `std::has_single_bit(n)` | `<bit>` |
| Round up to power-of-2 | `std::bit_ceil(n)` | `<bit>` |
| Round down to power-of-2 | `std::bit_floor(n)` | `<bit>` |
| Rotate left/right | `std::rotl(n, k)`, `std::rotr(n, k)` | `<bit>` |
| Byte swap (C++23) | `std::byteswap(n)` | `<bit>` |
| Safe type-pun | `std::bit_cast<U>(value)` | `<bit>` |

## Type Traits & Concepts

| Need | Use | Header |
| ---- | --- | ------ |
| Same type? | `std::same_as<T, U>` | `<concepts>` |
| Derived from? | `std::derived_from<T, B>` | `<concepts>` |
| Convertible? | `std::convertible_to<T, U>` | `<concepts>` |
| Integral type? | `std::integral<T>` | `<concepts>` |
| Floating point type? | `std::floating_point<T>` | `<concepts>` |
| Trivially copyable? | `std::is_trivially_copyable_v<T>` | `<type_traits>` |
| Standard layout? | `std::is_standard_layout_v<T>` | `<type_traits>` |
| Underlying enum type | `std::underlying_type_t<E>` | `<type_traits>` |
| Enum value to underlying | `std::to_underlying(e)` (C++23) | `<utility>` |

## I/O

| Need | Use | Header |
| ---- | --- | ------ |
| Read binary file | `std::ifstream` with `std::ios::binary` | `<fstream>` |
| Write binary file | `std::ofstream` with `std::ios::binary` | `<fstream>` |
| Parse in-memory buffer | `std::spanstream` (C++23) | `<spanstream>` |
| String stream | `std::ostringstream` | `<sstream>` |

## Functional

| Need | Use | Header |
| ---- | --- | ------ |
| Type-erased callable | `std::function<R(Args...)>` | `<functional>` |
| Move-only callable | `std::move_only_function<R(Args...)>` (C++23) | `<functional>` |
| Reference in container | `std::reference_wrapper<T>` | `<functional>` |
| Partial application | `std::bind_front(f, args...)` | `<functional>` |
| Invoke any callable | `std::invoke(f, args...)` | `<functional>` |
| Less / greater / plus | `std::less{}`, `std::greater{}`, `std::plus{}` | `<functional>` |

## Diagnostics

| Need | Use | Header |
| ---- | --- | ------ |
| File:line capture | `std::source_location::current()` | `<source_location>` |
| Call stack capture | `std::stacktrace::current()` (C++23) | `<stacktrace>` |
| Runtime error | `std::runtime_error` | `<stdexcept>` |
| Assertion | `assert(cond)` | `<cassert>` |

---

## Common "But Should I?" Questions

**Should I replace `int32 i = 0; for (...; i < count; i++)` with ranges?**
Yes, if iterating a known container. Use `for (auto& x : container)` or `rngv::take(count)` if you only want the first `count` elements.

**Should I replace `T*` with `std::optional<T*>`?**
Yes, if `nullptr` is a valid "not found" case AND the function is not hook-bound. The optional makes the intent clear at the call site.

**Should I replace a class's `int32 m_nFlags` member with `std::bitset`?**
No — it changes layout. Use the `union { uint32 raw; struct { uint32 bit:1; ...}; }` pattern instead.

**Should I replace `T arr[N]` member with `std::array<T, N>`?**
Maybe. If the class is layout-bound, verify `static_assert(sizeof(std::array<T, N>) == sizeof(T[N]))` first. If not bound, yes.

**Should I replace `(T)expr` casts with `static_cast`?**
Yes, everywhere except for `*(T*)0xADDR` memory references.

**Should I replace `enum` with `enum class`?**
For **new** enums: yes. For **existing** enums used in memory references / hook signatures: no.

**Should I replace `printf` with `std::format`?**
Yes, unless calling a C API that requires `printf` (rare in restored code).

**Should I replace `NULL` with `nullptr`?**
Always.

**Should I replace `new T()` with `std::make_unique<T>()`?**
Yes for owned scope-local resources. No for placement new in game pools (project semantics require raw).

**Should I add `[[nodiscard]]` everywhere?**
On every function whose return value matters to the caller. Skip on `void` and trivial helpers.

**Should I add `noexcept`?**
On hook-bound functions (yes — game ABI expects no exceptions). On move constructors / assignment (yes — better std container support). On regular member functions if you're sure they don't throw.

---

## See also

- `.cursor/rules/std-library-usage.mdc` — full canonical catalog.
- `.cursor/rules/modern-cpp.mdc` — C++23 requirements.
- [C++ Modernization Guide](cpp-modernization-guide.md) — before/after patterns.
