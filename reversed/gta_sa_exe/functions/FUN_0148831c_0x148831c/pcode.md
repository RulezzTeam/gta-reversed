_Part 1 of 3_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_0148831c`

> **Function:** `FUN_0148831c` | **Entry:** `0x148831c` | **Total ops:** 1795

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0148a72c` | `0x148a72c` | — | [method.md](../FUN_0148a72c_0x148a72c/method.md) | No |
| `FUN_014887ec` | `0x14887ec` | — | [method.md](../FUN_014887ec_0x14887ec/method.md) | No |
| `FID_conflict:_AfxIsEqualGUID` | `0x1487f2c` | — | [method.md](../FID_conflict_AfxIsEqualGUID_0x1487f2c/method.md) | No |
| `allocator<char>` | `0x1487abc` | std::allocator<char> | [method.md](../std_allocator_char_allocator_char_0x1487abc/method.md) | No |
| `?` | `(ram, 0x100111b4, 4)` | — | — | Yes |
| `FUN_014896ac` | `0x14896ac` | — | [method.md](../FUN_014896ac_0x14896ac/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `?` | `(ram, 0x100111bc, 4)` | — | — | Yes |
| `FUN_01484f7c` | `0x1484f7c` | — | [method.md](../FUN_01484f7c_0x1484f7c/method.md) | No |
| `FUN_0148971c` | `0x148971c` | — | [method.md](../FUN_0148971c_0x148971c/method.md) | No |
| `?` | `(ram, 0x10011048, 4)` | — | — | Yes |
| `_AtlVerifyStackAvailable` | `0x1484edc` | ATL::_ATL_SAFE_ALLOCA_IMPL | [method.md](../ATL_ATL_SAFE_ALLOCA_IMPL_AtlVerifyStackAvailable_0x1484edc/method.md) | No |
| `Allocate` | `0x148896c` | ATL::_ATL_SAFE_ALLOCA_IMPL::CAtlSafeAllocBufferManager<class_ATL::CCRTAllocator> | [method.md](../ATL_ATL_SAFE_ALLOCA_IMPL_CAtlSafeAllocBufferManager_class_ATL_CCRTAllocator_Allocate_0x148896c/method.md) | No |
| `FUN_014853cc` | `0x14853cc` | — | [method.md](../FUN_014853cc_0x14853cc/method.md) | No |
| `?` | `(ram, 0x10011084, 4)` | — | — | Yes |
| `?` | `(ram, 0x10011080, 4)` | — | — | Yes |
| `FUN_014887cc` | `0x14887cc` | — | [method.md](../FUN_014887cc_0x14887cc/method.md) | No |
| `FUN_01486f6c` | `0x1486f6c` | — | [method.md](../FUN_01486f6c_0x1486f6c/method.md) | No |
| `?` | `(ram, 0x1001101c, 4)` | — | — | Yes |
| `Close` | `0x1486ebc` | ATL::CRegKey | [method.md](../ATL_CRegKey_Close_0x1486ebc/method.md) | No |
| `FUN_01486e7c` | `0x1486e7c` | — | [method.md](../FUN_01486e7c_0x1486e7c/method.md) | No |
| `FUN_01486e0c` | `0x1486e0c` | — | [method.md](../FUN_01486e0c_0x1486e0c/method.md) | No |
| `~CAtlSafeAllocBufferManager<class_ATL::CCRTAllocator>` | `0x14889dc` | ATL::_ATL_SAFE_ALLOCA_IMPL::CAtlSafeAllocBufferManager<class_ATL::CCRTAllocator> | [method.md](../ATL_ATL_SAFE_ALLOCA_IMPL_CAtlSafeAllocBufferManager_class_ATL_CCRTAllocator_dtor_CAtlSafeAllocBu_0x14889dc/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| int | int | — |
| int[2] | int[2 | — |
| ulong | ulong | — |
| undefined1 * | undefined1 | — |
| bool | bool | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1488328` | **COPY** | `(stack, 0xfffffffffffffe80, 4)` | `(const, 0x148832d, 4)` | Direct copy/assignment of a value |
| 1 | `0x1488328` | **CALL** | `` | `(ram, 0x148a72c, 8)` | Direct function call |
| 2 | `0x1488328` | **INDIRECT** | `(ram, 0x1001101c, 4)` | `(ram, 0x1001101c, 4), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x1488328` | **INDIRECT** | `(ram, 0x10011048, 4)` | `(ram, 0x10011048, 4), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x1488328` | **INDIRECT** | `(ram, 0x10011080, 4)` | `(ram, 0x10011080, 4), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x1488328` | **INDIRECT** | `(ram, 0x10011084, 4)` | `(ram, 0x10011084, 4), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x1488328` | **INDIRECT** | `(ram, 0x100111b4, 4)` | `(ram, 0x100111b4, 4), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x1488328` | **INDIRECT** | `(ram, 0x100111bc, 4)` | `(ram, 0x100111bc, 4), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x1488328` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x1488328` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x1488328` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x1488328` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x1488328` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x1488328` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x1488328` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x1488328` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x1488328` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x1488328` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x1488328` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x1488328` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x1488328` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x1488328` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x1488328` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x1488328` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x1488328` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x1488328` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 26 | `0x148832d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 27 | `0x1488331` | **CBRANCH** | `` | `(ram, 0x1488350, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 28 | `0x1488333` | **COPY** | `(stack, 0xfffffffffffffeb0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 29 | `0x1488340` | **COPY** | `(stack, 0xfffffffffffffe80, 4)` | `(const, 0x1488345, 4)` | Direct copy/assignment of a value |
| 30 | `0x1488340` | **CALL** | `` | `(ram, 0x14887ec, 8)` | Direct function call |
| 31 | `0x1488340` | **INDIRECT** | `(ram, 0x1001101c, 4)` | `(ram, 0x1001101c, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x1488340` | **INDIRECT** | `(ram, 0x10011048, 4)` | `(ram, 0x10011048, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x1488340` | **INDIRECT** | `(ram, 0x10011080, 4)` | `(ram, 0x10011080, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x1488340` | **INDIRECT** | `(ram, 0x10011084, 4)` | `(ram, 0x10011084, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x1488340` | **INDIRECT** | `(ram, 0x100111b4, 4)` | `(ram, 0x100111b4, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x1488340` | **INDIRECT** | `(ram, 0x100111bc, 4)` | `(ram, 0x100111bc, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x1488340` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x1488340` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 39 | `0x148834b` | **BRANCH** | `` | `(ram, 0x14887c0, 1)` | Unconditional jump to target address |
| | | | | | |
| 40 | `0x1488350` | **COPY** | `(stack, 0xfffffffffffffe80, 4)` | `(const, 0x10011928, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 41 | `0x1488358` | **COPY** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 42 | `0x1488359` | **COPY** | `(stack, 0xfffffffffffffe78, 4)` | `(const, 0x148835e, 4)` | Direct copy/assignment of a value |
| 43 | `0x1488359` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1487f2c, 8)` | Direct function call |
| 44 | `0x1488359` | **INDIRECT** | `(ram, 0x1001101c, 4)` | `(ram, 0x1001101c, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x1488359` | **INDIRECT** | `(ram, 0x10011048, 4)` | `(ram, 0x10011048, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x1488359` | **INDIRECT** | `(ram, 0x10011080, 4)` | `(ram, 0x10011080, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x1488359` | **INDIRECT** | `(ram, 0x10011084, 4)` | `(ram, 0x10011084, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x1488359` | **INDIRECT** | `(ram, 0x100111b4, 4)` | `(ram, 0x100111b4, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x1488359` | **INDIRECT** | `(ram, 0x100111bc, 4)` | `(ram, 0x100111bc, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x1488359` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x1488359` | **INDIRECT** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x1488359` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x1488359` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x1488359` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x1488359` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x1488359` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x1488359` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x1488359` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x1488359` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x1488359` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x1488359` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x1488359` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x1488359` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x1488359` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x1488359` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x1488359` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x1488359` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x1488359` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x1488359` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 70 | `0x1488361` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 71 | `0x1488363` | **CBRANCH** | `` | `(ram, 0x1488382, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 72 | `0x1488365` | **COPY** | `(stack, 0xfffffffffffffeac, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 73 | `0x1488372` | **COPY** | `(stack, 0xfffffffffffffe80, 4)` | `(const, 0x1488377, 4)` | Direct copy/assignment of a value |
| 74 | `0x1488372` | **CALL** | `` | `(ram, 0x14887ec, 8)` | Direct function call |
| 75 | `0x1488372` | **INDIRECT** | `(ram, 0x1001101c, 4)` | `(ram, 0x1001101c, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x1488372` | **INDIRECT** | `(ram, 0x10011048, 4)` | `(ram, 0x10011048, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x1488372` | **INDIRECT** | `(ram, 0x10011080, 4)` | `(ram, 0x10011080, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x1488372` | **INDIRECT** | `(ram, 0x10011084, 4)` | `(ram, 0x10011084, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x1488372` | **INDIRECT** | `(ram, 0x100111b4, 4)` | `(ram, 0x100111b4, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x1488372` | **INDIRECT** | `(ram, 0x100111bc, 4)` | `(ram, 0x100111bc, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x1488372` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x1488372` | **INDIRECT** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x1488372` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x1488372` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 85 | `0x148837d` | **BRANCH** | `` | `(ram, 0x14887c0, 1)` | Unconditional jump to target address |
| 86 | `0x148837d` | **COPY** | `(unique, 0x100003c2, 4)` | `(stack, 0xfffffffffffffeac, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 87 | `0x1488382` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffe0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 88 | `0x1488385` | **COPY** | `(stack, 0xfffffffffffffe80, 4)` | `(const, 0x148838a, 4)` | Direct copy/assignment of a value |
| 89 | `0x1488385` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1487abc, 8), (unique, 0x6600, 4)` | Direct function call |
| 90 | `0x1488385` | **INDIRECT** | `(ram, 0x1001101c, 4)` | `(ram, 0x1001101c, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x1488385` | **INDIRECT** | `(ram, 0x10011048, 4)` | `(ram, 0x10011048, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x1488385` | **INDIRECT** | `(ram, 0x10011080, 4)` | `(ram, 0x10011080, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x1488385` | **INDIRECT** | `(ram, 0x10011084, 4)` | `(ram, 0x10011084, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x1488385` | **INDIRECT** | `(ram, 0x100111b4, 4)` | `(ram, 0x100111b4, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x1488385` | **INDIRECT** | `(ram, 0x100111bc, 4)` | `(ram, 0x100111bc, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x1488385` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x1488385` | **INDIRECT** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x1488385` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x1488385` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x1488385` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x1488385` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x1488385` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x1488385` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x1488385` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x1488385` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x1488385` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x1488385` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x1488385` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x1488385` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x1488385` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x1488385` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x1488385` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x1488385` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x1488385` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x1488385` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 116 | `0x148838b` | **COPY** | `(stack, 0xfffffffffffffe7c, 4)` | `(const, 0x10011538, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 117 | `0x1488390` | **COPY** | `(stack, 0xfffffffffffffe78, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 118 | `0x1488392` | **COPY** | `(stack, 0xfffffffffffffe74, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 119 | `0x1488394` | **COPY** | `(stack, 0xfffffffffffffe70, 4)` | `(const, 0x10011918, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 120 | `0x1488399` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x100111b4, 4)` | Indirect (virtual/computed) function call |
| 121 | `0x1488399` | **INDIRECT** | `(ram, 0x1001101c, 4)` | `(ram, 0x1001101c, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x1488399` | **INDIRECT** | `(ram, 0x10011048, 4)` | `(ram, 0x10011048, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x1488399` | **INDIRECT** | `(ram, 0x10011080, 4)` | `(ram, 0x10011080, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x1488399` | **INDIRECT** | `(ram, 0x10011084, 4)` | `(ram, 0x10011084, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x1488399` | **INDIRECT** | `(ram, 0x100111b4, 4)` | `(ram, 0x100111b4, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x1488399` | **INDIRECT** | `(ram, 0x100111bc, 4)` | `(ram, 0x100111bc, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x1488399` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x1488399` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 4)` | `(stack, 0xfffffffffffffe74, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x1488399` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x1488399` | **INDIRECT** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x1488399` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(register, 0x0, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x1488399` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x1488399` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x1488399` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x1488399` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x1488399` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x1488399` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x1488399` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x1488399` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x1488399` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x1488399` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x1488399` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x1488399` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x1488399` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x1488399` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x1488399` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x1488399` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x1488399` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 149 | `0x14883a2` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 150 | `0x14883a6` | **CBRANCH** | `` | `(ram, 0x14883c5, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 151 | `0x14883a8` | **COPY** | `(stack, 0xfffffffffffffea8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 152 | `0x14883b5` | **CALL** | `` | `(ram, 0x14887ec, 8)` | Direct function call |
| 153 | `0x14883b5` | **INDIRECT** | `(ram, 0x1001101c, 4)` | `(ram, 0x1001101c, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x14883b5` | **INDIRECT** | `(ram, 0x10011048, 4)` | `(ram, 0x10011048, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x14883b5` | **INDIRECT** | `(ram, 0x10011080, 4)` | `(ram, 0x10011080, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x14883b5` | **INDIRECT** | `(ram, 0x10011084, 4)` | `(ram, 0x10011084, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x14883b5` | **INDIRECT** | `(ram, 0x100111b4, 4)` | `(ram, 0x100111b4, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x14883b5` | **INDIRECT** | `(ram, 0x100111bc, 4)` | `(ram, 0x100111bc, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x14883b5` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x14883b5` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 4)` | `(stack, 0xfffffffffffffe74, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x14883b5` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x14883b5` | **INDIRECT** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x14883b5` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x14883b5` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x14883b5` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(register, 0x0, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 166 | `0x14883c0` | **BRANCH** | `` | `(ram, 0x14887c0, 1)` | Unconditional jump to target address |
| 167 | `0x14883c0` | **COPY** | `(unique, 0x100003c6, 4)` | `(stack, 0xfffffffffffffea8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 168 | `0x14883c5` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 169 | `0x14883cf` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 170 | `0x14883d2` | **MULTIEQUAL** | `(ram, 0x1001101c, 4)` | `(ram, 0x1001101c, 4), (ram, 0x1001101c, 4)` | SSA phi-node: merge values from multiple contro... |
| 171 | `0x14883d2` | **MULTIEQUAL** | `(ram, 0x10011048, 4)` | `(ram, 0x10011048, 4), (ram, 0x10011048, 4)` | SSA phi-node: merge values from multiple contro... |
| 172 | `0x14883d2` | **MULTIEQUAL** | `(ram, 0x10011080, 4)` | `(ram, 0x10011080, 4), (ram, 0x10011080, 4)` | SSA phi-node: merge values from multiple contro... |
| 173 | `0x14883d2` | **MULTIEQUAL** | `(ram, 0x10011084, 4)` | `(ram, 0x10011084, 4), (ram, 0x10011084, 4)` | SSA phi-node: merge values from multiple contro... |
| 174 | `0x14883d2` | **MULTIEQUAL** | `(ram, 0x100111b4, 4)` | `(ram, 0x100111b4, 4), (ram, 0x100111b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 175 | `0x14883d2` | **MULTIEQUAL** | `(ram, 0x100111bc, 4)` | `(ram, 0x100111bc, 4), (ram, 0x100111bc, 4)` | SSA phi-node: merge values from multiple contro... |
| 176 | `0x14883d2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (stack, 0xfffffffffffffe7...` | SSA phi-node: merge values from multiple contro... |
| 177 | `0x14883d2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe74, 4)` | `(stack, 0xfffffffffffffe74, 4), (stack, 0xfffffffffffffe7...` | SSA phi-node: merge values from multiple contro... |
| 178 | `0x14883d2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (stack, 0xfffffffffffffe7...` | SSA phi-node: merge values from multiple contro... |
| 179 | `0x14883d2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (stack, 0xfffffffffffffe7...` | SSA phi-node: merge values from multiple contro... |
| 180 | `0x14883d2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (stack, 0xfffffffffffffe8...` | SSA phi-node: merge values from multiple contro... |
| 181 | `0x14883d2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (stack, 0xfffffffffffffe8...` | SSA phi-node: merge values from multiple contro... |
| 182 | `0x14883d2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (stack, 0xfffffffffffffe8...` | SSA phi-node: merge values from multiple contro... |
| 183 | `0x14883d2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (stack, 0xfffffffffffffe8...` | SSA phi-node: merge values from multiple contro... |
| 184 | `0x14883d2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (stack, 0xfffffffffffffe9...` | SSA phi-node: merge values from multiple contro... |
| 185 | `0x14883d2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (stack, 0xfffffffffffffe9...` | SSA phi-node: merge values from multiple contro... |
| 186 | `0x14883d2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (stack, 0xfffffffffffffe9...` | SSA phi-node: merge values from multiple contro... |
| 187 | `0x14883d2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (stack, 0xfffffffffffffe9...` | SSA phi-node: merge values from multiple contro... |
| 188 | `0x14883d2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 189 | `0x14883d2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 190 | `0x14883d2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 191 | `0x14883d2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 192 | `0x14883d2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 193 | `0x14883d2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 194 | `0x14883d2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 195 | `0x14883d2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 196 | `0x14883d2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 197 | `0x14883d2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 198 | `0x14883d2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 199 | `0x14883d2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 200 | `0x14883d5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0xffffffffffffffe4, 4)` | Load value from memory address |
| 201 | `0x14883d5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 202 | `0x14883d8` | **CBRANCH** | `` | `(ram, 0x14884f9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 203 | `0x14883e1` | **LOAD** | `(unique, 0x100003ce, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 204 | `0x14883e1` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| 205 | `0x14883e1` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100003ce, 4)` | Type cast without changing bit representation |
| | | | | | |
| 206 | `0x14883e4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 207 | `0x14883e9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 208 | `0x14883e9` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 209 | `0x14883ef` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 210 | `0x14883ef` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 211 | `0x14883f5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 212 | `0x14883f5` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 213 | `0x14883fb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 214 | `0x14883ff` | **CBRANCH** | `` | `(ram, 0x148848d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 215 | `0x1488408` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0xffffffffffffffe4, 4)` | Load value from memory address |
| 216 | `0x1488408` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 217 | `0x148840b` | **CBRANCH** | `` | `(ram, 0x148843c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 218 | `0x1488410` | **CALL** | `(unique, 0x100003ea, 4)` | `(ram, 0x14896ac, 8)` | Direct function call |
| 219 | `0x1488410` | **INDIRECT** | `(ram, 0x1001101c, 4)` | `(ram, 0x1001101c, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x1488410` | **INDIRECT** | `(ram, 0x10011048, 4)` | `(ram, 0x10011048, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x1488410` | **INDIRECT** | `(ram, 0x10011080, 4)` | `(ram, 0x10011080, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x1488410` | **INDIRECT** | `(ram, 0x10011084, 4)` | `(ram, 0x10011084, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x1488410` | **INDIRECT** | `(ram, 0x100111b4, 4)` | `(ram, 0x100111b4, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x1488410` | **INDIRECT** | `(ram, 0x100111bc, 4)` | `(ram, 0x100111bc, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x1488410` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x1488410` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 4)` | `(stack, 0xfffffffffffffe74, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x1488410` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x1488410` | **INDIRECT** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x1488410` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x1488410` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x1488410` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x1488410` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x1488410` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x1488410` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x1488410` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x1488410` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x1488410` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x1488410` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x1488410` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x1488410` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x1488410` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x1488410` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x1488410` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x1488410` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x1488410` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x17200, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x1488410` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x17200, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x1488410` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x17200, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x1488410` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x17200, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x1488410` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100003ea, 4)` | Type cast without changing bit representation |
| | | | | | |
| 250 | `0x148841b` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 251 | `0x1488432` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 252 | `0x1488434` | **INT_ADD** | `(unique, 0x100003ee, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 253 | `0x1488434` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 254 | `0x1488434` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4), (stack, 0x4, 4)...` | Indirect (virtual/computed) function call |
| 255 | `0x1488434` | **INDIRECT** | `(ram, 0x1001101c, 4)` | `(ram, 0x1001101c, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x1488434` | **INDIRECT** | `(ram, 0x10011048, 4)` | `(ram, 0x10011048, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x1488434` | **INDIRECT** | `(ram, 0x10011080, 4)` | `(ram, 0x10011080, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x1488434` | **INDIRECT** | `(ram, 0x10011084, 4)` | `(ram, 0x10011084, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x1488434` | **INDIRECT** | `(ram, 0x100111b4, 4)` | `(ram, 0x100111b4, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x1488434` | **INDIRECT** | `(ram, 0x100111bc, 4)` | `(ram, 0x100111bc, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x1488434` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x1488434` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 4)` | `(stack, 0xfffffffffffffe74, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x1488434` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x1488434` | **INDIRECT** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x1488434` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x1488434` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x1488434` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x1488434` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x1488434` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x1488434` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x1488434` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x1488434` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(register, 0x0, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x1488434` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x1488434` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x1488434` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x1488434` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x1488434` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x1488434` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x1488434` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x1488434` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x1488434` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x1488434` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x1488434` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x1488434` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x1488434` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003ee, 4)` | Type cast without changing bit representation |
| | | | | | |
| 286 | `0x148843a` | **BRANCH** | `` | `(ram, 0x1488469, 1)` | Unconditional jump to target address |
| | | | | | |
| 287 | `0x148843f` | **CALL** | `(unique, 0x100003e2, 4)` | `(ram, 0x14896ac, 8)` | Direct function call |
| 288 | `0x148843f` | **INDIRECT** | `(ram, 0x1001101c, 4)` | `(ram, 0x1001101c, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x148843f` | **INDIRECT** | `(ram, 0x10011048, 4)` | `(ram, 0x10011048, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x148843f` | **INDIRECT** | `(ram, 0x10011080, 4)` | `(ram, 0x10011080, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x148843f` | **INDIRECT** | `(ram, 0x10011084, 4)` | `(ram, 0x10011084, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x148843f` | **INDIRECT** | `(ram, 0x100111b4, 4)` | `(ram, 0x100111b4, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x148843f` | **INDIRECT** | `(ram, 0x100111bc, 4)` | `(ram, 0x100111bc, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x148843f` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x148843f` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 4)` | `(stack, 0xfffffffffffffe74, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x148843f` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x148843f` | **INDIRECT** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x148843f` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x148843f` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x148843f` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x148843f` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x148843f` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x148843f` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x148843f` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x148843f` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x148843f` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x148843f` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x148843f` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x148843f` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x148843f` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x148843f` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x148843f` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x148843f` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x148843f` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x17200, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x148843f` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x17200, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x148843f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x17200, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x148843f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x17200, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x148843f` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100003e2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 319 | `0x148844a` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 320 | `0x1488461` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 321 | `0x1488463` | **INT_ADD** | `(unique, 0x100003e6, 4)` | `(unique, 0x17200, 4), (const, 0x1c, 4)` | Integer addition |
| 322 | `0x1488463` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 323 | `0x1488463` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4), (stack, 0x4, 4)...` | Indirect (virtual/computed) function call |
| 324 | `0x1488463` | **INDIRECT** | `(ram, 0x1001101c, 4)` | `(ram, 0x1001101c, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x1488463` | **INDIRECT** | `(ram, 0x10011048, 4)` | `(ram, 0x10011048, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x1488463` | **INDIRECT** | `(ram, 0x10011080, 4)` | `(ram, 0x10011080, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x1488463` | **INDIRECT** | `(ram, 0x10011084, 4)` | `(ram, 0x10011084, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x1488463` | **INDIRECT** | `(ram, 0x100111b4, 4)` | `(ram, 0x100111b4, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x1488463` | **INDIRECT** | `(ram, 0x100111bc, 4)` | `(ram, 0x100111bc, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x1488463` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x1488463` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 4)` | `(stack, 0xfffffffffffffe74, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x1488463` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x1488463` | **INDIRECT** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x1488463` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x1488463` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x1488463` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x1488463` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x1488463` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0x1488463` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x1488463` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(register, 0x0, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0x1488463` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x1488463` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| 343 | `0x1488463` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| 344 | `0x1488463` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| 345 | `0x1488463` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x1488463` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x1488463` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x1488463` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x1488463` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x1488463` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x1488463` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x1488463` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x1488463` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x1488463` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003e6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 355 | `0x1488469` | **INT_SLESS** | `(register, 0x207, 1)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 356 | `0x1488469` | **MULTIEQUAL** | `(ram, 0x1001101c, 4)` | `(ram, 0x1001101c, 4), (ram, 0x1001101c, 4)` | SSA phi-node: merge values from multiple contro... |
| 357 | `0x1488469` | **MULTIEQUAL** | `(ram, 0x10011048, 4)` | `(ram, 0x10011048, 4), (ram, 0x10011048, 4)` | SSA phi-node: merge values from multiple contro... |
| 358 | `0x1488469` | **MULTIEQUAL** | `(ram, 0x10011080, 4)` | `(ram, 0x10011080, 4), (ram, 0x10011080, 4)` | SSA phi-node: merge values from multiple contro... |
| 359 | `0x1488469` | **MULTIEQUAL** | `(ram, 0x10011084, 4)` | `(ram, 0x10011084, 4), (ram, 0x10011084, 4)` | SSA phi-node: merge values from multiple contro... |
| 360 | `0x1488469` | **MULTIEQUAL** | `(ram, 0x100111b4, 4)` | `(ram, 0x100111b4, 4), (ram, 0x100111b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 361 | `0x1488469` | **MULTIEQUAL** | `(ram, 0x100111bc, 4)` | `(ram, 0x100111bc, 4), (ram, 0x100111bc, 4)` | SSA phi-node: merge values from multiple contro... |
| 362 | `0x1488469` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (stack, 0xfffffffffffffe7...` | SSA phi-node: merge values from multiple contro... |
| 363 | `0x1488469` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe74, 4)` | `(stack, 0xfffffffffffffe74, 4), (stack, 0xfffffffffffffe7...` | SSA phi-node: merge values from multiple contro... |
| 364 | `0x1488469` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (stack, 0xfffffffffffffe7...` | SSA phi-node: merge values from multiple contro... |
| 365 | `0x1488469` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (stack, 0xfffffffffffffe7...` | SSA phi-node: merge values from multiple contro... |
| 366 | `0x1488469` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (stack, 0xfffffffffffffe8...` | SSA phi-node: merge values from multiple contro... |
| 367 | `0x1488469` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (stack, 0xfffffffffffffe8...` | SSA phi-node: merge values from multiple contro... |
| 368 | `0x1488469` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (stack, 0xfffffffffffffe8...` | SSA phi-node: merge values from multiple contro... |
| 369 | `0x1488469` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (stack, 0xfffffffffffffe8...` | SSA phi-node: merge values from multiple contro... |
| 370 | `0x1488469` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (stack, 0xfffffffffffffe9...` | SSA phi-node: merge values from multiple contro... |
| 371 | `0x1488469` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (stack, 0xfffffffffffffe9...` | SSA phi-node: merge values from multiple contro... |
| 372 | `0x1488469` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (stack, 0xfffffffffffffe9...` | SSA phi-node: merge values from multiple contro... |
| 373 | `0x1488469` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (stack, 0xfffffffffffffe9...` | SSA phi-node: merge values from multiple contro... |
| 374 | `0x1488469` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 375 | `0x1488469` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 376 | `0x1488469` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 377 | `0x1488469` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 378 | `0x1488469` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 379 | `0x1488469` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 380 | `0x1488469` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 381 | `0x1488469` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 382 | `0x1488469` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 383 | `0x1488469` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 384 | `0x1488469` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 385 | `0x1488469` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 386 | `0x148846d` | **CBRANCH** | `` | `(ram, 0x148848b, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 387 | `0x1488472` | **COPY** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xffffffffffffffe8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 388 | `0x148847b` | **CALL** | `` | `(ram, 0x14887ec, 8)` | Direct function call |
| 389 | `0x148847b` | **INDIRECT** | `(ram, 0x1001101c, 4)` | `(ram, 0x1001101c, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified thro... |
| 390 | `0x148847b` | **INDIRECT** | `(ram, 0x10011048, 4)` | `(ram, 0x10011048, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified thro... |
| 391 | `0x148847b` | **INDIRECT** | `(ram, 0x10011080, 4)` | `(ram, 0x10011080, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified thro... |
| 392 | `0x148847b` | **INDIRECT** | `(ram, 0x10011084, 4)` | `(ram, 0x10011084, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified thro... |
| 393 | `0x148847b` | **INDIRECT** | `(ram, 0x100111b4, 4)` | `(ram, 0x100111b4, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified thro... |
| 394 | `0x148847b` | **INDIRECT** | `(ram, 0x100111bc, 4)` | `(ram, 0x100111bc, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified thro... |
| 395 | `0x148847b` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified thro... |
| 396 | `0x148847b` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 4)` | `(stack, 0xfffffffffffffe74, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified thro... |
| 397 | `0x148847b` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified thro... |
| 398 | `0x148847b` | **INDIRECT** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified thro... |
| 399 | `0x148847b` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified thro... |
| 400 | `0x148847b` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified thro... |
| 401 | `0x148847b` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified thro... |
| 402 | `0x148847b` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified thro... |
| 403 | `0x148847b` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified thro... |
| 404 | `0x148847b` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified thro... |
| 405 | `0x148847b` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified thro... |
| 406 | `0x148847b` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified thro... |
| 407 | `0x148847b` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified thro... |
| 408 | `0x148847b` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified thro... |
| 409 | `0x148847b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified thro... |
| 410 | `0x148847b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 411 | `0x1488490` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0xffffffffffffffe4, 4)` | Load value from memory address |
| 412 | `0x1488490` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 413 | `0x1488493` | **CBRANCH** | `` | `(ram, 0x14884c1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 414 | `0x1488498` | **CALL** | `(unique, 0x100003da, 4)` | `(ram, 0x14896ac, 8)` | Direct function call |
| 415 | `0x1488498` | **INDIRECT** | `(ram, 0x1001101c, 4)` | `(ram, 0x1001101c, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified thro... |
| 416 | `0x1488498` | **INDIRECT** | `(ram, 0x10011048, 4)` | `(ram, 0x10011048, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified thro... |
| 417 | `0x1488498` | **INDIRECT** | `(ram, 0x10011080, 4)` | `(ram, 0x10011080, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified thro... |
| 418 | `0x1488498` | **INDIRECT** | `(ram, 0x10011084, 4)` | `(ram, 0x10011084, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified thro... |
| 419 | `0x1488498` | **INDIRECT** | `(ram, 0x100111b4, 4)` | `(ram, 0x100111b4, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified thro... |
| 420 | `0x1488498` | **INDIRECT** | `(ram, 0x100111bc, 4)` | `(ram, 0x100111bc, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified thro... |
| 421 | `0x1488498` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified thro... |
| 422 | `0x1488498` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 4)` | `(stack, 0xfffffffffffffe74, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified thro... |
| 423 | `0x1488498` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified thro... |
| 424 | `0x1488498` | **INDIRECT** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified thro... |
| 425 | `0x1488498` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified thro... |
| 426 | `0x1488498` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified thro... |
| 427 | `0x1488498` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified thro... |
| 428 | `0x1488498` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified thro... |
| 429 | `0x1488498` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified thro... |
| 430 | `0x1488498` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified thro... |
| 431 | `0x1488498` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified thro... |
| 432 | `0x1488498` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified thro... |
| 433 | `0x1488498` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified thro... |
| 434 | `0x1488498` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified thro... |
| 435 | `0x1488498` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified thro... |
| 436 | `0x1488498` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified thro... |
| 437 | `0x1488498` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified thro... |
| 438 | `0x1488498` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified thro... |
| 439 | `0x1488498` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified thro... |
| 440 | `0x1488498` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified thro... |
| 441 | `0x1488498` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x17200, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified thro... |
| 442 | `0x1488498` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x17200, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified thro... |
| 443 | `0x1488498` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x17200, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified thro... |
| 444 | `0x1488498` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x17200, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified thro... |
| 445 | `0x1488498` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100003da, 4)` | Type cast without changing bit representation |
| | | | | | |
| 446 | `0x14884a3` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 447 | `0x14884ba` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 448 | `0x14884bc` | **INT_ADD** | `(unique, 0x100003de, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 449 | `0x14884bc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 450 | `0x14884bc` | **CALLIND** | `` | `(unique, 0x17200, 4), (register, 0x0, 4), (stack, 0x4, 4)...` | Indirect (virtual/computed) function call |
| 451 | `0x14884bc` | **INDIRECT** | `(ram, 0x1001101c, 4)` | `(ram, 0x1001101c, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified thro... |
| 452 | `0x14884bc` | **INDIRECT** | `(ram, 0x10011048, 4)` | `(ram, 0x10011048, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified thro... |
| 453 | `0x14884bc` | **INDIRECT** | `(ram, 0x10011080, 4)` | `(ram, 0x10011080, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified thro... |
| 454 | `0x14884bc` | **INDIRECT** | `(ram, 0x10011084, 4)` | `(ram, 0x10011084, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified thro... |
| 455 | `0x14884bc` | **INDIRECT** | `(ram, 0x100111b4, 4)` | `(ram, 0x100111b4, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified thro... |
| 456 | `0x14884bc` | **INDIRECT** | `(ram, 0x100111bc, 4)` | `(ram, 0x100111bc, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified thro... |
| 457 | `0x14884bc` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified thro... |
| 458 | `0x14884bc` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 4)` | `(stack, 0xfffffffffffffe74, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified thro... |
| 459 | `0x14884bc` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified thro... |
| 460 | `0x14884bc` | **INDIRECT** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified thro... |
| 461 | `0x14884bc` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified thro... |
| 462 | `0x14884bc` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified thro... |
| 463 | `0x14884bc` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified thro... |
| 464 | `0x14884bc` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified thro... |
| 465 | `0x14884bc` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified thro... |
| 466 | `0x14884bc` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(register, 0x0, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified thro... |
| 467 | `0x14884bc` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified thro... |
| 468 | `0x14884bc` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified thro... |
| 469 | `0x14884bc` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified thro... |
| 470 | `0x14884bc` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified thro... |
| 471 | `0x14884bc` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified thro... |
| 472 | `0x14884bc` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified thro... |
| 473 | `0x14884bc` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified thro... |
| 474 | `0x14884bc` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified thro... |
| 475 | `0x14884bc` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified thro... |
| 476 | `0x14884bc` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified thro... |
| 477 | `0x14884bc` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified thro... |
| 478 | `0x14884bc` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified thro... |
| 479 | `0x14884bc` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified thro... |
| 480 | `0x14884bc` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified thro... |
| 481 | `0x14884bc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003de, 4)` | Type cast without changing bit representation |
| | | | | | |
| 482 | `0x14884bf` | **BRANCH** | `` | `(ram, 0x14884eb, 1)` | Unconditional jump to target address |
| | | | | | |
| 483 | `0x14884c4` | **CALL** | `(unique, 0x100003d2, 4)` | `(ram, 0x14896ac, 8)` | Direct function call |
| 484 | `0x14884c4` | **INDIRECT** | `(ram, 0x1001101c, 4)` | `(ram, 0x1001101c, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified thro... |
| 485 | `0x14884c4` | **INDIRECT** | `(ram, 0x10011048, 4)` | `(ram, 0x10011048, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified thro... |
| 486 | `0x14884c4` | **INDIRECT** | `(ram, 0x10011080, 4)` | `(ram, 0x10011080, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified thro... |
| 487 | `0x14884c4` | **INDIRECT** | `(ram, 0x10011084, 4)` | `(ram, 0x10011084, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified thro... |
| 488 | `0x14884c4` | **INDIRECT** | `(ram, 0x100111b4, 4)` | `(ram, 0x100111b4, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified thro... |
| 489 | `0x14884c4` | **INDIRECT** | `(ram, 0x100111bc, 4)` | `(ram, 0x100111bc, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified thro... |
| 490 | `0x14884c4` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified thro... |
| 491 | `0x14884c4` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 4)` | `(stack, 0xfffffffffffffe74, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified thro... |
| 492 | `0x14884c4` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified thro... |
| 493 | `0x14884c4` | **INDIRECT** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified thro... |
| 494 | `0x14884c4` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified thro... |
| 495 | `0x14884c4` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified thro... |
| 496 | `0x14884c4` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified thro... |
| 497 | `0x14884c4` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified thro... |
| 498 | `0x14884c4` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified thro... |
| 499 | `0x14884c4` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified thro... |
| 500 | `0x14884c4` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified thro... |
| 501 | `0x14884c4` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified thro... |
| 502 | `0x14884c4` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified thro... |
| 503 | `0x14884c4` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified thro... |
| 504 | `0x14884c4` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified thro... |
| 505 | `0x14884c4` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified thro... |
| 506 | `0x14884c4` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified thro... |
| 507 | `0x14884c4` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified thro... |
| 508 | `0x14884c4` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified thro... |
| 509 | `0x14884c4` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified thro... |
| 510 | `0x14884c4` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x17200, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified thro... |
| 511 | `0x14884c4` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x17200, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified thro... |
| 512 | `0x14884c4` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x17200, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified thro... |
| 513 | `0x14884c4` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x17200, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified thro... |
| 514 | `0x14884c4` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100003d2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 515 | `0x14884cf` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 516 | `0x14884e6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 517 | `0x14884e8` | **INT_ADD** | `(unique, 0x100003d6, 4)` | `(unique, 0x17200, 4), (const, 0x20, 4)` | Integer addition |
| 518 | `0x14884e8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 519 | `0x14884e8` | **CALLIND** | `` | `(unique, 0x17200, 4), (register, 0x0, 4), (stack, 0x4, 4)...` | Indirect (virtual/computed) function call |
| 520 | `0x14884e8` | **INDIRECT** | `(ram, 0x1001101c, 4)` | `(ram, 0x1001101c, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified thro... |
| 521 | `0x14884e8` | **INDIRECT** | `(ram, 0x10011048, 4)` | `(ram, 0x10011048, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified thro... |
| 522 | `0x14884e8` | **INDIRECT** | `(ram, 0x10011080, 4)` | `(ram, 0x10011080, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified thro... |
| 523 | `0x14884e8` | **INDIRECT** | `(ram, 0x10011084, 4)` | `(ram, 0x10011084, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified thro... |
| 524 | `0x14884e8` | **INDIRECT** | `(ram, 0x100111b4, 4)` | `(ram, 0x100111b4, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified thro... |
| 525 | `0x14884e8` | **INDIRECT** | `(ram, 0x100111bc, 4)` | `(ram, 0x100111bc, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified thro... |
| 526 | `0x14884e8` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified thro... |
| 527 | `0x14884e8` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 4)` | `(stack, 0xfffffffffffffe74, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified thro... |
| 528 | `0x14884e8` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified thro... |
| 529 | `0x14884e8` | **INDIRECT** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified thro... |
| 530 | `0x14884e8` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified thro... |
| 531 | `0x14884e8` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified thro... |
| 532 | `0x14884e8` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified thro... |
| 533 | `0x14884e8` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified thro... |
| 534 | `0x14884e8` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(register, 0x0, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified thro... |
| 535 | `0x14884e8` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified thro... |
| 536 | `0x14884e8` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified thro... |
| 537 | `0x14884e8` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified thro... |
| 538 | `0x14884e8` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified thro... |
| 539 | `0x14884e8` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified thro... |
| 540 | `0x14884e8` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified thro... |
| 541 | `0x14884e8` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified thro... |
| 542 | `0x14884e8` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified thro... |
| 543 | `0x14884e8` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified thro... |
| 544 | `0x14884e8` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified thro... |
| 545 | `0x14884e8` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified thro... |
| 546 | `0x14884e8` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified thro... |
| 547 | `0x14884e8` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified thro... |
| 548 | `0x14884e8` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified thro... |
| 549 | `0x14884e8` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified thro... |
| 550 | `0x14884e8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003d6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 551 | `0x14884eb` | **MULTIEQUAL** | `(ram, 0x1001101c, 4)` | `(ram, 0x1001101c, 4), (ram, 0x1001101c, 4), (ram, 0x10011...` | SSA phi-node: merge values from multiple contro... |
| 552 | `0x14884eb` | **MULTIEQUAL** | `(ram, 0x10011048, 4)` | `(ram, 0x10011048, 4), (ram, 0x10011048, 4), (ram, 0x10011...` | SSA phi-node: merge values from multiple contro... |
| 553 | `0x14884eb` | **MULTIEQUAL** | `(ram, 0x10011080, 4)` | `(ram, 0x10011080, 4), (ram, 0x10011080, 4), (ram, 0x10011...` | SSA phi-node: merge values from multiple contro... |
| 554 | `0x14884eb` | **MULTIEQUAL** | `(ram, 0x10011084, 4)` | `(ram, 0x10011084, 4), (ram, 0x10011084, 4), (ram, 0x10011...` | SSA phi-node: merge values from multiple contro... |
| 555 | `0x14884eb` | **MULTIEQUAL** | `(ram, 0x100111b4, 4)` | `(ram, 0x100111b4, 4), (ram, 0x100111b4, 4), (ram, 0x10011...` | SSA phi-node: merge values from multiple contro... |
| 556 | `0x14884eb` | **MULTIEQUAL** | `(ram, 0x100111bc, 4)` | `(ram, 0x100111bc, 4), (ram, 0x100111bc, 4), (ram, 0x10011...` | SSA phi-node: merge values from multiple contro... |
| 557 | `0x14884eb` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (stack, 0xfffffffffffffe7...` | SSA phi-node: merge values from multiple contro... |
| 558 | `0x14884eb` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe74, 4)` | `(stack, 0xfffffffffffffe74, 4), (stack, 0xfffffffffffffe7...` | SSA phi-node: merge values from multiple contro... |
| 559 | `0x14884eb` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (stack, 0xfffffffffffffe7...` | SSA phi-node: merge values from multiple contro... |
| 560 | `0x14884eb` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (stack, 0xfffffffffffffe7...` | SSA phi-node: merge values from multiple contro... |
| 561 | `0x14884eb` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (stack, 0xfffffffffffffe8...` | SSA phi-node: merge values from multiple contro... |
| 562 | `0x14884eb` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (stack, 0xfffffffffffffe8...` | SSA phi-node: merge values from multiple contro... |
| 563 | `0x14884eb` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (stack, 0xfffffffffffffe8...` | SSA phi-node: merge values from multiple contro... |
| 564 | `0x14884eb` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (stack, 0xfffffffffffffe8...` | SSA phi-node: merge values from multiple contro... |
| 565 | `0x14884eb` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (stack, 0xfffffffffffffe9...` | SSA phi-node: merge values from multiple contro... |
| 566 | `0x14884eb` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (stack, 0xfffffffffffffe9...` | SSA phi-node: merge values from multiple contro... |
| 567 | `0x14884eb` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (stack, 0xfffffffffffffe9...` | SSA phi-node: merge values from multiple contro... |
| 568 | `0x14884eb` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (stack, 0xfffffffffffffe9...` | SSA phi-node: merge values from multiple contro... |
| 569 | `0x14884eb` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 570 | `0x14884eb` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 571 | `0x14884eb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 572 | `0x14884eb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 573 | `0x14884eb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 574 | `0x14884eb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 575 | `0x14884eb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 576 | `0x14884eb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 577 | `0x14884eb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 578 | `0x14884eb` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 579 | `0x14884eb` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 580 | `0x14884eb` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 581 | `0x14884ee` | **PTRADD** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x2, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 582 | `0x14884f4` | **BRANCH** | `` | `(ram, 0x14883d2, 1)` | Unconditional jump to target address |
| | | | | | |
| 583 | `0x14884f9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 584 | `0x14884fd` | **CBRANCH** | `` | `(ram, 0x14887a8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 585 | `0x1488505` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffff44, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 586 | `0x1488510` | **CALLIND** | `` | `(ram, 0x100111bc, 4), (stack, 0x4, 4), (unique, 0x6800, 4...` | Indirect (virtual/computed) function call |
| 587 | `0x1488510` | **INDIRECT** | `(ram, 0x1001101c, 4)` | `(ram, 0x1001101c, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified thro... |
| 588 | `0x1488510` | **INDIRECT** | `(ram, 0x10011048, 4)` | `(ram, 0x10011048, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified thro... |
| 589 | `0x1488510` | **INDIRECT** | `(ram, 0x10011080, 4)` | `(ram, 0x10011080, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified thro... |
| 590 | `0x1488510` | **INDIRECT** | `(ram, 0x10011084, 4)` | `(ram, 0x10011084, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified thro... |
| 591 | `0x1488510` | **INDIRECT** | `(ram, 0x100111b4, 4)` | `(ram, 0x100111b4, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified thro... |
| 592 | `0x1488510` | **INDIRECT** | `(ram, 0x100111bc, 4)` | `(ram, 0x100111bc, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified thro... |
| 593 | `0x1488510` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified thro... |
| 594 | `0x1488510` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 4)` | `(stack, 0xfffffffffffffe74, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified thro... |
| 595 | `0x1488510` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified thro... |
| 596 | `0x1488510` | **INDIRECT** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified thro... |
| 597 | `0x1488510` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified thro... |
| 598 | `0x1488510` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified thro... |
| 599 | `0x1488510` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified thro... |
| 600 | `0x1488510` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified thro... |
| 601 | `0x1488510` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified thro... |
| 602 | `0x1488510` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified thro... |
| 603 | `0x1488510` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified thro... |
| 604 | `0x1488510` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified thro... |
| 605 | `0x1488510` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified thro... |
| 606 | `0x1488510` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified thro... |
| 607 | `0x1488510` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified thro... |
| 608 | `0x1488510` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified thro... |
| 609 | `0x1488510` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified thro... |
| 610 | `0x1488510` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified thro... |
| 611 | `0x1488510` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified thro... |
| 612 | `0x1488510` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 613 | `0x1488516` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1484f7c, 8)` | Direct function call |
| 614 | `0x1488516` | **INDIRECT** | `(ram, 0x1001101c, 4)` | `(ram, 0x1001101c, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified thro... |
| 615 | `0x1488516` | **INDIRECT** | `(ram, 0x10011048, 4)` | `(ram, 0x10011048, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified thro... |
| 616 | `0x1488516` | **INDIRECT** | `(ram, 0x10011080, 4)` | `(ram, 0x10011080, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified thro... |
| 617 | `0x1488516` | **INDIRECT** | `(ram, 0x10011084, 4)` | `(ram, 0x10011084, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified thro... |
| 618 | `0x1488516` | **INDIRECT** | `(ram, 0x100111b4, 4)` | `(ram, 0x100111b4, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified thro... |
| 619 | `0x1488516` | **INDIRECT** | `(ram, 0x100111bc, 4)` | `(ram, 0x100111bc, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified thro... |
| 620 | `0x1488516` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified thro... |
| 621 | `0x1488516` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 4)` | `(stack, 0xfffffffffffffe74, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified thro... |
| 622 | `0x1488516` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified thro... |
| 623 | `0x1488516` | **INDIRECT** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified thro... |
| 624 | `0x1488516` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified thro... |
| 625 | `0x1488516` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified thro... |
| 626 | `0x1488516` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified thro... |
| 627 | `0x1488516` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified thro... |
| 628 | `0x1488516` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified thro... |
| 629 | `0x1488516` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified thro... |
| 630 | `0x1488516` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified thro... |
| 631 | `0x1488516` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified thro... |
| 632 | `0x1488516` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified thro... |
| 633 | `0x1488516` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified thro... |
| 634 | `0x1488516` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified thro... |
| 635 | `0x1488516` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified thro... |
| 636 | `0x1488516` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified thro... |
| 637 | `0x1488516` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified thro... |
| 638 | `0x1488516` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified thro... |
| 639 | `0x1488516` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 640 | `0x1488521` | **CALL** | `` | `(ram, 0x148971c, 8)` | Direct function call |
| 641 | `0x1488521` | **INDIRECT** | `(ram, 0x1001101c, 4)` | `(ram, 0x1001101c, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified thro... |
| 642 | `0x1488521` | **INDIRECT** | `(ram, 0x10011048, 4)` | `(ram, 0x10011048, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified thro... |
| 643 | `0x1488521` | **INDIRECT** | `(ram, 0x10011080, 4)` | `(ram, 0x10011080, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified thro... |
| 644 | `0x1488521` | **INDIRECT** | `(ram, 0x10011084, 4)` | `(ram, 0x10011084, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified thro... |
| 645 | `0x1488521` | **INDIRECT** | `(ram, 0x100111b4, 4)` | `(ram, 0x100111b4, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified thro... |
| 646 | `0x1488521` | **INDIRECT** | `(ram, 0x100111bc, 4)` | `(ram, 0x100111bc, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified thro... |
| 647 | `0x1488521` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified thro... |
| 648 | `0x1488521` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 4)` | `(stack, 0xfffffffffffffe74, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified thro... |
| 649 | `0x1488521` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified thro... |
| 650 | `0x1488521` | **INDIRECT** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified thro... |
| 651 | `0x1488521` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified thro... |
| 652 | `0x1488521` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified thro... |
| 653 | `0x1488521` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified thro... |
| 654 | `0x1488521` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified thro... |
| 655 | `0x1488521` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified thro... |
| 656 | `0x1488521` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified thro... |
| 657 | `0x1488521` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified thro... |
| 658 | `0x1488521` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified thro... |
| 659 | `0x1488521` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified thro... |
| 660 | `0x1488521` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified thro... |
| 661 | `0x1488521` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(register, 0x0, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified thro... |
| 662 | `0x1488521` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified thro... |
| 663 | `0x1488521` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified thro... |
| 664 | `0x1488521` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified thro... |
| 665 | `0x1488521` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified thro... |
| 666 | `0x1488521` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified thro... |
| 667 | `0x1488521` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 668 | `0x1488526` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffff44, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 669 | `0x148852f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x6800, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 670 | `0x1488533` | **CBRANCH** | `` | `(ram, 0x1488541, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 671 | `0x1488535` | **COPY** | `(stack, 0xfffffffffffffe8c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 672 | `0x148853f` | **BRANCH** | `` | `(ram, 0x14885c0, 1)` | Unconditional jump to target address |
| | | | | | |
| 673 | `0x1488545` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x10011048, 4), (unique, 0x6800, 4)` | Indirect (virtual/computed) function call |
| 674 | `0x1488545` | **INDIRECT** | `(ram, 0x1001101c, 4)` | `(ram, 0x1001101c, 4), (const, 0x3a7, 4)` | Indirect effect: value implicitly modified thro... |
| 675 | `0x1488545` | **INDIRECT** | `(ram, 0x10011048, 4)` | `(ram, 0x10011048, 4), (const, 0x3a7, 4)` | Indirect effect: value implicitly modified thro... |
| 676 | `0x1488545` | **INDIRECT** | `(ram, 0x10011080, 4)` | `(ram, 0x10011080, 4), (const, 0x3a7, 4)` | Indirect effect: value implicitly modified thro... |
| 677 | `0x1488545` | **INDIRECT** | `(ram, 0x10011084, 4)` | `(ram, 0x10011084, 4), (const, 0x3a7, 4)` | Indirect effect: value implicitly modified thro... |
| 678 | `0x1488545` | **INDIRECT** | `(ram, 0x100111b4, 4)` | `(ram, 0x100111b4, 4), (const, 0x3a7, 4)` | Indirect effect: value implicitly modified thro... |
| 679 | `0x1488545` | **INDIRECT** | `(ram, 0x100111bc, 4)` | `(ram, 0x100111bc, 4), (const, 0x3a7, 4)` | Indirect effect: value implicitly modified thro... |
| 680 | `0x1488545` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x3a7, 4)` | Indirect effect: value implicitly modified thro... |
| 681 | `0x1488545` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 4)` | `(stack, 0xfffffffffffffe74, 4), (const, 0x3a7, 4)` | Indirect effect: value implicitly modified thro... |
| 682 | `0x1488545` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x3a7, 4)` | Indirect effect: value implicitly modified thro... |
| 683 | `0x1488545` | **INDIRECT** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (const, 0x3a7, 4)` | Indirect effect: value implicitly modified thro... |
| 684 | `0x1488545` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x3a7, 4)` | Indirect effect: value implicitly modified thro... |
| 685 | `0x1488545` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x3a7, 4)` | Indirect effect: value implicitly modified thro... |
| 686 | `0x1488545` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x3a7, 4)` | Indirect effect: value implicitly modified thro... |
| 687 | `0x1488545` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x3a7, 4)` | Indirect effect: value implicitly modified thro... |
| 688 | `0x1488545` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x3a7, 4)` | Indirect effect: value implicitly modified thro... |
| 689 | `0x1488545` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0x3a7, 4)` | Indirect effect: value implicitly modified thro... |
| 690 | `0x1488545` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x3a7, 4)` | Indirect effect: value implicitly modified thro... |
| 691 | `0x1488545` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x3a7, 4)` | Indirect effect: value implicitly modified thro... |
| 692 | `0x1488545` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x3a7, 4)` | Indirect effect: value implicitly modified thro... |
| 693 | `0x1488545` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x6800, 4), (const, 0x3a7, 4)` | Indirect effect: value implicitly modified thro... |
| 694 | `0x1488545` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x3a7, 4)` | Indirect effect: value implicitly modified thro... |
| 695 | `0x1488545` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x3a7, 4)` | Indirect effect: value implicitly modified thro... |
| 696 | `0x1488545` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x3a7, 4)` | Indirect effect: value implicitly modified thro... |
| 697 | `0x1488545` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x3a7, 4)` | Indirect effect: value implicitly modified thro... |
| 698 | `0x1488545` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3a7, 4)` | Indirect effect: value implicitly modified thro... |
| 699 | `0x1488545` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3a7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 700 | `0x148854b` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x10000339, 4), (const, 0x2, 4)` | Integer addition |
| 701 | `0x148854b` | **INT_MULT** | `(unique, 0x10000339, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer multiplication |
| | | | | | |
| 702 | `0x1488559` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(unique, 0x100003f2, 4), (const, 0x401, 4)` | Signed integer less-than (<) |
| 703 | `0x1488559` | **CBRANCH** | `` | `(ram, 0x1488590, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| 704 | `0x1488559` | **CAST** | `(unique, 0x100003f2, 4)` | `(unique, 0x7100, 4)` | Type cast without changing bit representation |
| | | | | | |
| 705 | `0x148855f` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x1484edc, 8), (unique, 0x7100, 4)` | Direct function call |
| 706 | `0x148855f` | **INDIRECT** | `(ram, 0x1001101c, 4)` | `(ram, 0x1001101c, 4), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified thro... |
| 707 | `0x148855f` | **INDIRECT** | `(ram, 0x10011048, 4)` | `(ram, 0x10011048, 4), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified thro... |
| 708 | `0x148855f` | **INDIRECT** | `(ram, 0x10011080, 4)` | `(ram, 0x10011080, 4), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified thro... |
| 709 | `0x148855f` | **INDIRECT** | `(ram, 0x10011084, 4)` | `(ram, 0x10011084, 4), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified thro... |
| 710 | `0x148855f` | **INDIRECT** | `(ram, 0x100111b4, 4)` | `(ram, 0x100111b4, 4), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified thro... |
| 711 | `0x148855f` | **INDIRECT** | `(ram, 0x100111bc, 4)` | `(ram, 0x100111bc, 4), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified thro... |
| 712 | `0x148855f` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified thro... |
| 713 | `0x148855f` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 4)` | `(stack, 0xfffffffffffffe74, 4), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified thro... |
| 714 | `0x148855f` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified thro... |
| 715 | `0x148855f` | **INDIRECT** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified thro... |
| 716 | `0x148855f` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified thro... |
| 717 | `0x148855f` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified thro... |
| 718 | `0x148855f` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified thro... |
| 719 | `0x148855f` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified thro... |
| 720 | `0x148855f` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified thro... |
| 721 | `0x148855f` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified thro... |
| 722 | `0x148855f` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified thro... |
| 723 | `0x148855f` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified thro... |
| 724 | `0x148855f` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(unique, 0x7100, 4), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified thro... |
| 725 | `0x148855f` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified thro... |
| 726 | `0x148855f` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified thro... |
| 727 | `0x148855f` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified thro... |
| 728 | `0x148855f` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified thro... |
| 729 | `0x148855f` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified thro... |
| 730 | `0x148855f` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified thro... |
| 731 | `0x148855f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified thro... |
| 732 | `0x148855f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 733 | `0x148856c` | **CBRANCH** | `` | `(ram, 0x1488590, 1), (register, 0x0, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 734 | `0x1488577` | **PTRSUB** | `(unique, 0x100003f6, 4)` | `(register, 0x10, 4), (const, 0xfffffe70, 4)` | Pointer subtraction or struct field offset access |
| 735 | `0x1488577` | **PTRSUB** | `(unique, 0x100003fa, 4)` | `(register, 0x10, 4), (const, 0xfffffe70, 4)` | Pointer subtraction or struct field offset access |
| 736 | `0x1488577` | **CAST** | `(register, 0x10, 4)` | `(unique, 0x100003f6, 4)` | Type cast without changing bit representation |
| 737 | `0x1488577` | **CAST** | `(register, 0x10, 4)` | `(unique, 0x100003fa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 738 | `0x148858e` | **BRANCH** | `` | `(ram, 0x14885a2, 1)` | Unconditional jump to target address |
| | | | | | |
| 739 | `0x1488590` | **MULTIEQUAL** | `(ram, 0x1001101c, 4)` | `(ram, 0x1001101c, 4), (ram, 0x1001101c, 4)` | SSA phi-node: merge values from multiple contro... |
| 740 | `0x1488590` | **MULTIEQUAL** | `(ram, 0x10011048, 4)` | `(ram, 0x10011048, 4), (ram, 0x10011048, 4)` | SSA phi-node: merge values from multiple contro... |
| 741 | `0x1488590` | **MULTIEQUAL** | `(ram, 0x10011080, 4)` | `(ram, 0x10011080, 4), (ram, 0x10011080, 4)` | SSA phi-node: merge values from multiple contro... |
| 742 | `0x1488590` | **MULTIEQUAL** | `(ram, 0x10011084, 4)` | `(ram, 0x10011084, 4), (ram, 0x10011084, 4)` | SSA phi-node: merge values from multiple contro... |
| 743 | `0x1488590` | **MULTIEQUAL** | `(ram, 0x100111b4, 4)` | `(ram, 0x100111b4, 4), (ram, 0x100111b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 744 | `0x1488590` | **MULTIEQUAL** | `(ram, 0x100111bc, 4)` | `(ram, 0x100111bc, 4), (ram, 0x100111bc, 4)` | SSA phi-node: merge values from multiple contro... |
| 745 | `0x1488590` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (stack, 0xfffffffffffffe7...` | SSA phi-node: merge values from multiple contro... |
| 746 | `0x1488590` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe74, 4)` | `(stack, 0xfffffffffffffe74, 4), (stack, 0xfffffffffffffe7...` | SSA phi-node: merge values from multiple contro... |
| 747 | `0x1488590` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (stack, 0xfffffffffffffe7...` | SSA phi-node: merge values from multiple contro... |
| 748 | `0x1488590` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (stack, 0xfffffffffffffe7...` | SSA phi-node: merge values from multiple contro... |
| 749 | `0x1488590` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (stack, 0xfffffffffffffe8...` | SSA phi-node: merge values from multiple contro... |
| 750 | `0x1488590` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (stack, 0xfffffffffffffe8...` | SSA phi-node: merge values from multiple contro... |
| 751 | `0x1488590` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (stack, 0xfffffffffffffe9...` | SSA phi-node: merge values from multiple contro... |
| 752 | `0x1488590` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (stack, 0xfffffffffffffe9...` | SSA phi-node: merge values from multiple contro... |
| 753 | `0x1488590` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (stack, 0xfffffffffffffe9...` | SSA phi-node: merge values from multiple contro... |
| 754 | `0x1488590` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (stack, 0xfffffffffffffe9...` | SSA phi-node: merge values from multiple contro... |
| 755 | `0x1488590` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 756 | `0x1488590` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 757 | `0x1488590` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(unique, 0x7100, 4), (stack, 0xffffffffffffffd0, 4)` | SSA phi-node: merge values from multiple contro... |
| 758 | `0x1488590` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 759 | `0x1488590` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 760 | `0x1488590` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 761 | `0x1488590` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 762 | `0x1488590` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 763 | `0x1488590` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 764 | `0x1488590` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 765 | `0x1488590` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 766 | `0x1488594` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffcc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 767 | `0x1488597` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x148896c, 8), (unique, 0x6600, 4), (stack, 0xfffff...` | Direct function call |
| 768 | `0x1488597` | **INDIRECT** | `(ram, 0x1001101c, 4)` | `(ram, 0x1001101c, 4), (const, 0x426, 4)` | Indirect effect: value implicitly modified thro... |
| 769 | `0x1488597` | **INDIRECT** | `(ram, 0x10011048, 4)` | `(ram, 0x10011048, 4), (const, 0x426, 4)` | Indirect effect: value implicitly modified thro... |
| 770 | `0x1488597` | **INDIRECT** | `(ram, 0x10011080, 4)` | `(ram, 0x10011080, 4), (const, 0x426, 4)` | Indirect effect: value implicitly modified thro... |
| 771 | `0x1488597` | **INDIRECT** | `(ram, 0x10011084, 4)` | `(ram, 0x10011084, 4), (const, 0x426, 4)` | Indirect effect: value implicitly modified thro... |
| 772 | `0x1488597` | **INDIRECT** | `(ram, 0x100111b4, 4)` | `(ram, 0x100111b4, 4), (const, 0x426, 4)` | Indirect effect: value implicitly modified thro... |
| 773 | `0x1488597` | **INDIRECT** | `(ram, 0x100111bc, 4)` | `(ram, 0x100111bc, 4), (const, 0x426, 4)` | Indirect effect: value implicitly modified thro... |
| 774 | `0x1488597` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x426, 4)` | Indirect effect: value implicitly modified thro... |
| 775 | `0x1488597` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 4)` | `(stack, 0xfffffffffffffe74, 4), (const, 0x426, 4)` | Indirect effect: value implicitly modified thro... |
| 776 | `0x1488597` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x426, 4)` | Indirect effect: value implicitly modified thro... |
| 777 | `0x1488597` | **INDIRECT** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (const, 0x426, 4)` | Indirect effect: value implicitly modified thro... |
| 778 | `0x1488597` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x426, 4)` | Indirect effect: value implicitly modified thro... |
| 779 | `0x1488597` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x426, 4)` | Indirect effect: value implicitly modified thro... |
| 780 | `0x1488597` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x426, 4)` | Indirect effect: value implicitly modified thro... |
| 781 | `0x1488597` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x426, 4)` | Indirect effect: value implicitly modified thro... |
| 782 | `0x1488597` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x426, 4)` | Indirect effect: value implicitly modified thro... |
| 783 | `0x1488597` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0x426, 4)` | Indirect effect: value implicitly modified thro... |
| 784 | `0x1488597` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x426, 4)` | Indirect effect: value implicitly modified thro... |
| 785 | `0x1488597` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x426, 4)` | Indirect effect: value implicitly modified thro... |
| 786 | `0x1488597` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x426, 4)` | Indirect effect: value implicitly modified thro... |
| 787 | `0x1488597` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x426, 4)` | Indirect effect: value implicitly modified thro... |
| 788 | `0x1488597` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x426, 4)` | Indirect effect: value implicitly modified thro... |
| 789 | `0x1488597` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x426, 4)` | Indirect effect: value implicitly modified thro... |
| 790 | `0x1488597` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x426, 4)` | Indirect effect: value implicitly modified thro... |
| 791 | `0x1488597` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x426, 4)` | Indirect effect: value implicitly modified thro... |
| 792 | `0x1488597` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x426, 4)` | Indirect effect: value implicitly modified thro... |
| 793 | `0x1488597` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x426, 4)` | Indirect effect: value implicitly modified thro... |
| 794 | `0x1488597` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x426, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 795 | `0x14885a2` | **MULTIEQUAL** | `(ram, 0x1001101c, 4)` | `(ram, 0x1001101c, 4), (ram, 0x1001101c, 4)` | SSA phi-node: merge values from multiple contro... |
| 796 | `0x14885a2` | **MULTIEQUAL** | `(ram, 0x10011048, 4)` | `(ram, 0x10011048, 4), (ram, 0x10011048, 4)` | SSA phi-node: merge values from multiple contro... |
| 797 | `0x14885a2` | **MULTIEQUAL** | `(ram, 0x10011080, 4)` | `(ram, 0x10011080, 4), (ram, 0x10011080, 4)` | SSA phi-node: merge values from multiple contro... |
| 798 | `0x14885a2` | **MULTIEQUAL** | `(ram, 0x10011084, 4)` | `(ram, 0x10011084, 4), (ram, 0x10011084, 4)` | SSA phi-node: merge values from multiple contro... |
| 799 | `0x14885a2` | **MULTIEQUAL** | `(ram, 0x100111b4, 4)` | `(ram, 0x100111b4, 4), (ram, 0x100111b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 800 | `0x14885a2` | **MULTIEQUAL** | `(ram, 0x100111bc, 4)` | `(ram, 0x100111bc, 4), (ram, 0x100111bc, 4)` | SSA phi-node: merge values from multiple contro... |
| 801 | `0x14885a2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (stack, 0xfffffffffffffe7...` | SSA phi-node: merge values from multiple contro... |
| 802 | `0x14885a2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe74, 4)` | `(stack, 0xfffffffffffffe74, 4), (stack, 0xfffffffffffffe7...` | SSA phi-node: merge values from multiple contro... |
| 803 | `0x14885a2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (stack, 0xfffffffffffffe7...` | SSA phi-node: merge values from multiple contro... |
| 804 | `0x14885a2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (stack, 0xfffffffffffffe7...` | SSA phi-node: merge values from multiple contro... |
| 805 | `0x14885a2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (stack, 0xfffffffffffffe8...` | SSA phi-node: merge values from multiple contro... |
| 806 | `0x14885a2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe84, 4)` | `(register, 0x10, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 807 | `0x14885a2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe88, 4)` | `(register, 0x10, 4), (stack, 0xfffffffffffffe88, 4)` | SSA phi-node: merge values from multiple contro... |
| 808 | `0x14885a2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (stack, 0xfffffffffffffe9...` | SSA phi-node: merge values from multiple contro... |
| 809 | `0x14885a2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (stack, 0xfffffffffffffe9...` | SSA phi-node: merge values from multiple contro... |
| 810 | `0x14885a2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (stack, 0xfffffffffffffe9...` | SSA phi-node: merge values from multiple contro... |
| 811 | `0x14885a2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (stack, 0xfffffffffffffe9...` | SSA phi-node: merge values from multiple contro... |
| 812 | `0x14885a2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 813 | `0x14885a2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 814 | `0x14885a2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 815 | `0x14885a2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 816 | `0x14885a2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 817 | `0x14885a2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 818 | `0x14885a2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 819 | `0x14885a2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 820 | `0x14885a2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 821 | `0x14885a2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 822 | `0x14885a2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 823 | `0x14885b5` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x14853cc, 8), (stack, 0xfffffffffffffe84, 4), (sta...` | Direct function call |
| 824 | `0x14885b5` | **INDIRECT** | `(ram, 0x1001101c, 4)` | `(ram, 0x1001101c, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified thro... |
| 825 | `0x14885b5` | **INDIRECT** | `(ram, 0x10011048, 4)` | `(ram, 0x10011048, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified thro... |
| 826 | `0x14885b5` | **INDIRECT** | `(ram, 0x10011080, 4)` | `(ram, 0x10011080, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified thro... |
| 827 | `0x14885b5` | **INDIRECT** | `(ram, 0x10011084, 4)` | `(ram, 0x10011084, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified thro... |
| 828 | `0x14885b5` | **INDIRECT** | `(ram, 0x100111b4, 4)` | `(ram, 0x100111b4, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified thro... |
| 829 | `0x14885b5` | **INDIRECT** | `(ram, 0x100111bc, 4)` | `(ram, 0x100111bc, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified thro... |
| 830 | `0x14885b5` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified thro... |
| 831 | `0x14885b5` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 4)` | `(stack, 0xfffffffffffffe74, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified thro... |
| 832 | `0x14885b5` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified thro... |
| 833 | `0x14885b5` | **INDIRECT** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified thro... |
| 834 | `0x14885b5` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified thro... |
| 835 | `0x14885b5` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified thro... |
| 836 | `0x14885b5` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified thro... |
| 837 | `0x14885b5` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified thro... |
| 838 | `0x14885b5` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified thro... |
| 839 | `0x14885b5` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified thro... |
| 840 | `0x14885b5` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified thro... |
| 841 | `0x14885b5` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified thro... |
| 842 | `0x14885b5` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified thro... |
| 843 | `0x14885b5` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified thro... |
| 844 | `0x14885b5` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified thro... |
| 845 | `0x14885b5` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified thro... |
| 846 | `0x14885b5` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified thro... |
| 847 | `0x14885b5` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified thro... |
| 848 | `0x14885b5` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified thro... |
| 849 | `0x14885b5` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified thro... |
| 850 | `0x14885b5` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified thro... |
| 851 | `0x14885b5` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 852 | `0x14885c0` | **MULTIEQUAL** | `(ram, 0x1001101c, 4)` | `(ram, 0x1001101c, 4), (ram, 0x1001101c, 4)` | SSA phi-node: merge values from multiple contro... |
| 853 | `0x14885c0` | **MULTIEQUAL** | `(ram, 0x10011048, 4)` | `(ram, 0x10011048, 4), (ram, 0x10011048, 4)` | SSA phi-node: merge values from multiple contro... |

---

[Next part →](pcode_2.md)