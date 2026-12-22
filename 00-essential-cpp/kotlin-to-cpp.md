# Kotlin to C++20

| Kotlin | Native candidate | Pitfall |
|---|---|---|
| val | const | A const pointer and a pointer to const constrain different things. |
| var | mutable local | Initialize scalar locals explicitly. |
| Int | int32_t | Check narrowing from size_t. |
| ShortArray | vector of int16_t | Copying the vector normally copies elements. |
| List | span of const elements for contiguous inputs | The view cannot extend the owner's lifetime. |
| Nullable reference | pointer | Non-null does not prove validity. |
| use | RAII | Destroy resources in reverse dependency order. |
| Garbage collection | explicit owners | A cycle of shared pointers can leak. |
| Interface | abstract base | Use a virtual destructor for owning base pointers. |
| object | function-local static | Thread-safe initialization does not synchronize later mutations. |
| Coroutine | native worker or coroutine runtime | C++20 supplies language mechanisms without a Kotlin-style dispatcher. |
| Mutex | std::mutex | Waiting can block an OS thread. |
| Flow | bounded queue plus protocol | Specify completion, cancellation and backpressure. |
| Result | status and output parameters | std::expected is C++23. |
