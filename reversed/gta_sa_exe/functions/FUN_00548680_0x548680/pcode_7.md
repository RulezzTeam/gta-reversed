_Part 7 of 8_ | [Previous part](pcode_6.md) | [Next part](pcode_8.md)

---

| | | | | | |
| 4991 | `0x549c93` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x1000214c, 4)` | Load value from memory address |
| 4992 | `0x549c93` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x10, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 4993 | `0x549c93` | **CAST** | `(unique, 0x1000214c, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4994 | `0x549c96` | **INT_AND** | `(unique, 0xad400, 1)` | `(unique, 0x17000, 1), (const, 0x20, 1)` | Bitwise AND |
| 4995 | `0x549c96` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xad400, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 4996 | `0x549c9c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4997 | `0x549c9c` | **FLOAT_MULT** | `(unique, 0x1000119e, 4)` | `(stack, 0xffffffffffffffc4, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 4998 | `0x549c9c` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 4999 | `0x549ca0` | **FLOAT_ADD** | `(unique, 0x1000117e, 4)` | `(unique, 0x1000119e, 4), (unique, 0x10001176, 4)` | Floating-point addition |
| | | | | | |
| 5000 | `0x549ca6` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5001 | `0x549ca6` | **FLOAT_MULT** | `(unique, 0x10001192, 4)` | `(stack, 0xffffffffffffffbc, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 5002 | `0x549ca8` | **FLOAT_ADD** | `(unique, 0x1000118a, 4)` | `(unique, 0x10001192, 4), (unique, 0x1000117e, 4)` | Floating-point addition |
| | | | | | |
| 5003 | `0x549cb2` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5004 | `0x549cb2` | **FLOAT_MULT** | `(unique, 0x100011b6, 4)` | `(stack, 0xffffffffffffff9c, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 5005 | `0x549cb2` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 5006 | `0x549cb9` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5007 | `0x549cb9` | **FLOAT_MULT** | `(unique, 0x100011de, 4)` | `(stack, 0xffffffffffffff98, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 5008 | `0x549cb9` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 5009 | `0x549cbc` | **FLOAT_ADD** | `(unique, 0x100011be, 4)` | `(unique, 0x100011de, 4), (unique, 0x100011b6, 4)` | Floating-point addition |
| | | | | | |
| 5010 | `0x549cc2` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5011 | `0x549cc2` | **FLOAT_MULT** | `(unique, 0x100011d2, 4)` | `(stack, 0xffffffffffffff94, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 5012 | `0x549cc4` | **FLOAT_ADD** | `(unique, 0x100011ca, 4)` | `(unique, 0x100011d2, 4), (unique, 0x100011be, 4)` | Floating-point addition |
| | | | | | |
| 5013 | `0x549cce` | **FLOAT_SUB** | `(unique, 0x100011f2, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffe...` | Floating-point subtraction |
| | | | | | |
| 5014 | `0x549cdd` | **FLOAT_SUB** | `(unique, 0x100011fe, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffe...` | Floating-point subtraction |
| | | | | | |
| 5015 | `0x549cec` | **FLOAT_SUB** | `(unique, 0x1000120a, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xfffffffffffffff...` | Floating-point subtraction |
| | | | | | |
| 5016 | `0x549cf7` | **CBRANCH** | `` | `(ram, 0x549d31, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5017 | `0x549cf9` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff70, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 5018 | `0x549cfe` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffffdc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 5019 | `0x549d06` | **CALL** | `(unique, 0x1000215c, 4)` | `(ram, 0x59c730, 8), (unique, 0x7f00, 4), (unique, 0x7600,...` | Direct function call |
| 5020 | `0x549d06` | **INDIRECT** | `(ram, 0x8cd548, 2)` | `(ram, 0x8cd548, 2), (const, 0x1ca5, 4)` | Indirect effect: value implicitly modified thro... |
| 5021 | `0x549d06` | **INDIRECT** | `(ram, 0x8cd54c, 2)` | `(ram, 0x8cd54c, 2), (const, 0x1ca5, 4)` | Indirect effect: value implicitly modified thro... |
| 5022 | `0x549d06` | **INDIRECT** | `(ram, 0x8cd594, 2)` | `(ram, 0x8cd594, 2), (const, 0x1ca5, 4)` | Indirect effect: value implicitly modified thro... |
| 5023 | `0x549d06` | **INDIRECT** | `(ram, 0x8cd7f8, 4)` | `(ram, 0x8cd7f8, 4), (const, 0x1ca5, 4)` | Indirect effect: value implicitly modified thro... |
| 5024 | `0x549d06` | **INDIRECT** | `(ram, 0x8cd7fc, 4)` | `(ram, 0x8cd7fc, 4), (const, 0x1ca5, 4)` | Indirect effect: value implicitly modified thro... |
| 5025 | `0x549d06` | **INDIRECT** | `(ram, 0x969166, 1)` | `(ram, 0x969166, 1), (const, 0x1ca5, 4)` | Indirect effect: value implicitly modified thro... |
| 5026 | `0x549d06` | **INDIRECT** | `(ram, 0xb7cd72, 1)` | `(ram, 0xb7cd72, 1), (const, 0x1ca5, 4)` | Indirect effect: value implicitly modified thro... |
| 5027 | `0x549d06` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x1ca5, 4)` | Indirect effect: value implicitly modified thro... |
| 5028 | `0x549d06` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(unique, 0x100011f2, 4), (const, 0x1ca5, 4)` | Indirect effect: value implicitly modified thro... |
| 5029 | `0x549d06` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(unique, 0x100011fe, 4), (const, 0x1ca5, 4)` | Indirect effect: value implicitly modified thro... |
| 5030 | `0x549d06` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(unique, 0x1000120a, 4), (const, 0x1ca5, 4)` | Indirect effect: value implicitly modified thro... |
| 5031 | `0x549d06` | **INDIRECT** | `(stack, 0xffffffffffffff7f, 1)` | `(stack, 0xffffffffffffff7f, 1), (const, 0x1ca5, 4)` | Indirect effect: value implicitly modified thro... |
| 5032 | `0x549d06` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x1ca5, 4)` | Indirect effect: value implicitly modified thro... |
| 5033 | `0x549d06` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(unique, 0x100011ca, 4), (const, 0x1ca5, 4)` | Indirect effect: value implicitly modified thro... |
| 5034 | `0x549d06` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x1ca5, 4)` | Indirect effect: value implicitly modified thro... |
| 5035 | `0x549d06` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1ca5, 4)` | Indirect effect: value implicitly modified thro... |
| 5036 | `0x549d06` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x1ca5, 4)` | Indirect effect: value implicitly modified thro... |
| 5037 | `0x549d06` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x1ca5, 4)` | Indirect effect: value implicitly modified thro... |
| 5038 | `0x549d06` | **INDIRECT** | `(stack, 0xffffffffffffffa7, 1)` | `(stack, 0xffffffffffffffa7, 1), (const, 0x1ca5, 4)` | Indirect effect: value implicitly modified thro... |
| 5039 | `0x549d06` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x1ca5, 4)` | Indirect effect: value implicitly modified thro... |
| 5040 | `0x549d06` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x1ca5, 4)` | Indirect effect: value implicitly modified thro... |
| 5041 | `0x549d06` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x1ca5, 4)` | Indirect effect: value implicitly modified thro... |
| 5042 | `0x549d06` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x1ca5, 4)` | Indirect effect: value implicitly modified thro... |
| 5043 | `0x549d06` | **INDIRECT** | `(stack, 0xffffffffffffffbb, 1)` | `(stack, 0xffffffffffffffbb, 1), (const, 0x1ca5, 4)` | Indirect effect: value implicitly modified thro... |
| 5044 | `0x549d06` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x1ca5, 4)` | Indirect effect: value implicitly modified thro... |
| 5045 | `0x549d06` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x1ca5, 4)` | Indirect effect: value implicitly modified thro... |
| 5046 | `0x549d06` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x1ca5, 4)` | Indirect effect: value implicitly modified thro... |
| 5047 | `0x549d06` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x1ca5, 4)` | Indirect effect: value implicitly modified thro... |
| 5048 | `0x549d06` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(unique, 0x1000118a, 4), (const, 0x1ca5, 4)` | Indirect effect: value implicitly modified thro... |
| 5049 | `0x549d06` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x1ca5, 4)` | Indirect effect: value implicitly modified thro... |
| 5050 | `0x549d06` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x1ca5, 4)` | Indirect effect: value implicitly modified thro... |
| 5051 | `0x549d06` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1ca5, 4)` | Indirect effect: value implicitly modified thro... |
| 5052 | `0x549d06` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1ca5, 4)` | Indirect effect: value implicitly modified thro... |
| 5053 | `0x549d06` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1ca5, 4)` | Indirect effect: value implicitly modified thro... |
| 5054 | `0x549d06` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1ca5, 4)` | Indirect effect: value implicitly modified thro... |
| 5055 | `0x549d06` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1ca5, 4)` | Indirect effect: value implicitly modified thro... |
| 5056 | `0x549d06` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1ca5, 4)` | Indirect effect: value implicitly modified thro... |
| 5057 | `0x549d06` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1ca5, 4)` | Indirect effect: value implicitly modified thro... |
| 5058 | `0x549d06` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000215c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5059 | `0x549d0b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5060 | `0x549d0b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 5061 | `0x549d0e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5062 | `0x549d0e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 5063 | `0x549d11` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 5064 | `0x549d15` | **FLOAT_MULT** | `(unique, 0x10001326, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 5065 | `0x549d19` | **FLOAT_MULT** | `(unique, 0x1000133a, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 5066 | `0x549d1b` | **FLOAT_ADD** | `(unique, 0x1000131e, 4)` | `(unique, 0x1000133a, 4), (unique, 0x10001326, 4)` | Floating-point addition |
| | | | | | |
| 5067 | `0x549d1f` | **FLOAT_MULT** | `(unique, 0x1000123e, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 5068 | `0x549d21` | **FLOAT_ADD** | `(unique, 0x10001242, 4)` | `(unique, 0x1000123e, 4), (unique, 0x1000131e, 4)` | Floating-point addition |
| | | | | | |
| 5069 | `0x549d27` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 5070 | `0x549d27` | **FLOAT_MULT** | `(unique, 0x1000130a, 4)` | `(stack, 0xffffffffffffffc8, 4), (unique, 0x10002160, 4)` | Floating-point multiplication |
| 5071 | `0x549d27` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x24, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 5072 | `0x549d27` | **CAST** | `(unique, 0x10002160, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5073 | `0x549d2d` | **FLOAT_DIV** | `(unique, 0x1000124e, 4)` | `(unique, 0x10001242, 4), (unique, 0x1000130a, 4)` | Floating-point division |
| | | | | | |
| 5074 | `0x549d2f` | **BRANCH** | `` | `(ram, 0x549d79, 1)` | Unconditional jump to target address |
| | | | | | |
| 5075 | `0x549d31` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff70, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 5076 | `0x549d36` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffffdc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 5077 | `0x549d3e` | **CALL** | `(unique, 0x10002150, 4)` | `(ram, 0x59c730, 8), (unique, 0x7f00, 4), (unique, 0x7600,...` | Direct function call |
| 5078 | `0x549d3e` | **INDIRECT** | `(ram, 0x8cd548, 2)` | `(ram, 0x8cd548, 2), (const, 0x26ee, 4)` | Indirect effect: value implicitly modified thro... |
| 5079 | `0x549d3e` | **INDIRECT** | `(ram, 0x8cd54c, 2)` | `(ram, 0x8cd54c, 2), (const, 0x26ee, 4)` | Indirect effect: value implicitly modified thro... |
| 5080 | `0x549d3e` | **INDIRECT** | `(ram, 0x8cd594, 2)` | `(ram, 0x8cd594, 2), (const, 0x26ee, 4)` | Indirect effect: value implicitly modified thro... |
| 5081 | `0x549d3e` | **INDIRECT** | `(ram, 0x8cd7f8, 4)` | `(ram, 0x8cd7f8, 4), (const, 0x26ee, 4)` | Indirect effect: value implicitly modified thro... |
| 5082 | `0x549d3e` | **INDIRECT** | `(ram, 0x8cd7fc, 4)` | `(ram, 0x8cd7fc, 4), (const, 0x26ee, 4)` | Indirect effect: value implicitly modified thro... |
| 5083 | `0x549d3e` | **INDIRECT** | `(ram, 0x969166, 1)` | `(ram, 0x969166, 1), (const, 0x26ee, 4)` | Indirect effect: value implicitly modified thro... |
| 5084 | `0x549d3e` | **INDIRECT** | `(ram, 0xb7cd72, 1)` | `(ram, 0xb7cd72, 1), (const, 0x26ee, 4)` | Indirect effect: value implicitly modified thro... |
| 5085 | `0x549d3e` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x26ee, 4)` | Indirect effect: value implicitly modified thro... |
| 5086 | `0x549d3e` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(unique, 0x100011f2, 4), (const, 0x26ee, 4)` | Indirect effect: value implicitly modified thro... |
| 5087 | `0x549d3e` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(unique, 0x100011fe, 4), (const, 0x26ee, 4)` | Indirect effect: value implicitly modified thro... |
| 5088 | `0x549d3e` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(unique, 0x1000120a, 4), (const, 0x26ee, 4)` | Indirect effect: value implicitly modified thro... |
| 5089 | `0x549d3e` | **INDIRECT** | `(stack, 0xffffffffffffff7f, 1)` | `(stack, 0xffffffffffffff7f, 1), (const, 0x26ee, 4)` | Indirect effect: value implicitly modified thro... |
| 5090 | `0x549d3e` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x26ee, 4)` | Indirect effect: value implicitly modified thro... |
| 5091 | `0x549d3e` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(unique, 0x100011ca, 4), (const, 0x26ee, 4)` | Indirect effect: value implicitly modified thro... |
| 5092 | `0x549d3e` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x26ee, 4)` | Indirect effect: value implicitly modified thro... |
| 5093 | `0x549d3e` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x26ee, 4)` | Indirect effect: value implicitly modified thro... |
| 5094 | `0x549d3e` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x26ee, 4)` | Indirect effect: value implicitly modified thro... |
| 5095 | `0x549d3e` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x26ee, 4)` | Indirect effect: value implicitly modified thro... |
| 5096 | `0x549d3e` | **INDIRECT** | `(stack, 0xffffffffffffffa7, 1)` | `(stack, 0xffffffffffffffa7, 1), (const, 0x26ee, 4)` | Indirect effect: value implicitly modified thro... |
| 5097 | `0x549d3e` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x26ee, 4)` | Indirect effect: value implicitly modified thro... |
| 5098 | `0x549d3e` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x26ee, 4)` | Indirect effect: value implicitly modified thro... |
| 5099 | `0x549d3e` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x26ee, 4)` | Indirect effect: value implicitly modified thro... |
| 5100 | `0x549d3e` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x26ee, 4)` | Indirect effect: value implicitly modified thro... |
| 5101 | `0x549d3e` | **INDIRECT** | `(stack, 0xffffffffffffffbb, 1)` | `(stack, 0xffffffffffffffbb, 1), (const, 0x26ee, 4)` | Indirect effect: value implicitly modified thro... |
| 5102 | `0x549d3e` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x26ee, 4)` | Indirect effect: value implicitly modified thro... |
| 5103 | `0x549d3e` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x26ee, 4)` | Indirect effect: value implicitly modified thro... |
| 5104 | `0x549d3e` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x26ee, 4)` | Indirect effect: value implicitly modified thro... |
| 5105 | `0x549d3e` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x26ee, 4)` | Indirect effect: value implicitly modified thro... |
| 5106 | `0x549d3e` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(unique, 0x1000118a, 4), (const, 0x26ee, 4)` | Indirect effect: value implicitly modified thro... |
| 5107 | `0x549d3e` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x26ee, 4)` | Indirect effect: value implicitly modified thro... |
| 5108 | `0x549d3e` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x26ee, 4)` | Indirect effect: value implicitly modified thro... |
| 5109 | `0x549d3e` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x26ee, 4)` | Indirect effect: value implicitly modified thro... |
| 5110 | `0x549d3e` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x26ee, 4)` | Indirect effect: value implicitly modified thro... |
| 5111 | `0x549d3e` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x26ee, 4)` | Indirect effect: value implicitly modified thro... |
| 5112 | `0x549d3e` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x26ee, 4)` | Indirect effect: value implicitly modified thro... |
| 5113 | `0x549d3e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x26ee, 4)` | Indirect effect: value implicitly modified thro... |
| 5114 | `0x549d3e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x26ee, 4)` | Indirect effect: value implicitly modified thro... |
| 5115 | `0x549d3e` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x26ee, 4)` | Indirect effect: value implicitly modified thro... |
| 5116 | `0x549d3e` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10002150, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5117 | `0x549d43` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5118 | `0x549d43` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 5119 | `0x549d46` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5120 | `0x549d46` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 5121 | `0x549d49` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 5122 | `0x549d4d` | **FLOAT_MULT** | `(unique, 0x1000129e, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 5123 | `0x549d51` | **FLOAT_MULT** | `(unique, 0x100012b2, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 5124 | `0x549d53` | **FLOAT_ADD** | `(unique, 0x10001296, 4)` | `(unique, 0x100012b2, 4), (unique, 0x1000129e, 4)` | Floating-point addition |
| | | | | | |
| 5125 | `0x549d57` | **FLOAT_MULT** | `(unique, 0x100012ce, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 5126 | `0x549d59` | **FLOAT_ADD** | `(unique, 0x1000128a, 4)` | `(unique, 0x100012ce, 4), (unique, 0x10001296, 4)` | Floating-point addition |
| | | | | | |
| 5127 | `0x549d5f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 5128 | `0x549d5f` | **FLOAT_MULT** | `(unique, 0x10001276, 4)` | `(stack, 0xffffffffffffffc8, 4), (unique, 0x10002154, 4)` | Floating-point multiplication |
| 5129 | `0x549d5f` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x24, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 5130 | `0x549d5f` | **CAST** | `(unique, 0x10002154, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5131 | `0x549d65` | **FLOAT_DIV** | `(unique, 0x10001272, 4)` | `(unique, 0x1000128a, 4), (unique, 0x10001276, 4)` | Floating-point division |
| | | | | | |
| 5132 | `0x549d6b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 5133 | `0x549d6b` | **FLOAT_MULT** | `(unique, 0x100012fa, 4)` | `(stack, 0xffffffffffffffc8, 4), (unique, 0x10002158, 4)` | Floating-point multiplication |
| 5134 | `0x549d6b` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x23, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 5135 | `0x549d6b` | **CAST** | `(unique, 0x10002158, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5136 | `0x549d71` | **FLOAT_DIV** | `(unique, 0x100012f6, 4)` | `(const, 0x3f800000, 4), (unique, 0x100012fa, 4)` | Floating-point division |
| | | | | | |
| 5137 | `0x549d77` | **FLOAT_ADD** | `(unique, 0x10001266, 4)` | `(unique, 0x100012f6, 4), (unique, 0x10001272, 4)` | Floating-point addition |
| | | | | | |
| 5138 | `0x549d79` | **MULTIEQUAL** | `(unique, 0x10001256, 4)` | `(unique, 0x1000124e, 4), (unique, 0x10001266, 4)` | SSA phi-node: merge values from multiple contro... |
| 5139 | `0x549d79` | **FLOAT_DIV** | `(unique, 0x1000125a, 4)` | `(const, 0x3f800000, 4), (unique, 0x10001256, 4)` | Floating-point division |
| 5140 | `0x549d79` | **MULTIEQUAL** | `(ram, 0x8cd548, 2)` | `(ram, 0x8cd548, 2), (ram, 0x8cd548, 2)` | SSA phi-node: merge values from multiple contro... |
| 5141 | `0x549d79` | **MULTIEQUAL** | `(ram, 0x8cd54c, 2)` | `(ram, 0x8cd54c, 2), (ram, 0x8cd54c, 2)` | SSA phi-node: merge values from multiple contro... |
| 5142 | `0x549d79` | **MULTIEQUAL** | `(ram, 0x8cd594, 2)` | `(ram, 0x8cd594, 2), (ram, 0x8cd594, 2)` | SSA phi-node: merge values from multiple contro... |
| 5143 | `0x549d79` | **MULTIEQUAL** | `(ram, 0x8cd7f8, 4)` | `(ram, 0x8cd7f8, 4), (ram, 0x8cd7f8, 4)` | SSA phi-node: merge values from multiple contro... |
| 5144 | `0x549d79` | **MULTIEQUAL** | `(ram, 0x8cd7fc, 4)` | `(ram, 0x8cd7fc, 4), (ram, 0x8cd7fc, 4)` | SSA phi-node: merge values from multiple contro... |
| 5145 | `0x549d79` | **MULTIEQUAL** | `(ram, 0x969166, 1)` | `(ram, 0x969166, 1), (ram, 0x969166, 1)` | SSA phi-node: merge values from multiple contro... |
| 5146 | `0x549d79` | **MULTIEQUAL** | `(ram, 0xb7cd72, 1)` | `(ram, 0xb7cd72, 1), (ram, 0xb7cd72, 1)` | SSA phi-node: merge values from multiple contro... |
| 5147 | `0x549d79` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1)` | SSA phi-node: merge values from multiple contro... |
| 5148 | `0x549d79` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7f, 1)` | `(stack, 0xffffffffffffff7f, 1), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 5149 | `0x549d79` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 5150 | `0x549d79` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 5151 | `0x549d79` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 5152 | `0x549d79` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 5153 | `0x549d79` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 5154 | `0x549d79` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 5155 | `0x549d79` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa7, 1)` | `(stack, 0xffffffffffffffa7, 1), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 5156 | `0x549d79` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 5157 | `0x549d79` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 5158 | `0x549d79` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 5159 | `0x549d79` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 5160 | `0x549d79` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbb, 1)` | `(stack, 0xffffffffffffffbb, 1), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 5161 | `0x549d79` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 5162 | `0x549d79` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 5163 | `0x549d79` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 5164 | `0x549d79` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 5165 | `0x549d79` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 5166 | `0x549d79` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 5167 | `0x549d79` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 5168 | `0x549d79` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 5169 | `0x549d79` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 5170 | `0x549d79` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 5171 | `0x549d79` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 5172 | `0x549d79` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 5173 | `0x549d79` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 5174 | `0x549d79` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 5175 | `0x549d7f` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x10002164, 4)` | Load value from memory address |
| 5176 | `0x549d7f` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x10, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 5177 | `0x549d7f` | **CAST** | `(unique, 0x10002164, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5178 | `0x549d85` | **INT_AND** | `(unique, 0xad400, 1)` | `(unique, 0x17000, 1), (const, 0x20, 1)` | Bitwise AND |
| 5179 | `0x549d85` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xad400, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 5180 | `0x549d96` | **FLOAT_SUB** | `(unique, 0x1000136e, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xfffffffffffffff...` | Floating-point subtraction |
| | | | | | |
| 5181 | `0x549da5` | **FLOAT_SUB** | `(unique, 0x1000137a, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xfffffffffffffff...` | Floating-point subtraction |
| | | | | | |
| 5182 | `0x549db4` | **FLOAT_SUB** | `(unique, 0x10001386, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xfffffffffffffff...` | Floating-point subtraction |
| | | | | | |
| 5183 | `0x549dbf` | **CBRANCH** | `` | `(ram, 0x549df9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5184 | `0x549dc1` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff70, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 5185 | `0x549dc6` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffffdc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 5186 | `0x549dce` | **CALL** | `(unique, 0x10002174, 4)` | `(ram, 0x59c730, 8), (unique, 0x7f00, 4), (unique, 0x7600,...` | Direct function call |
| 5187 | `0x549dce` | **INDIRECT** | `(ram, 0x8cd548, 2)` | `(ram, 0x8cd548, 2), (const, 0x1dc0, 4)` | Indirect effect: value implicitly modified thro... |
| 5188 | `0x549dce` | **INDIRECT** | `(ram, 0x8cd54c, 2)` | `(ram, 0x8cd54c, 2), (const, 0x1dc0, 4)` | Indirect effect: value implicitly modified thro... |
| 5189 | `0x549dce` | **INDIRECT** | `(ram, 0x8cd594, 2)` | `(ram, 0x8cd594, 2), (const, 0x1dc0, 4)` | Indirect effect: value implicitly modified thro... |
| 5190 | `0x549dce` | **INDIRECT** | `(ram, 0x8cd7f8, 4)` | `(ram, 0x8cd7f8, 4), (const, 0x1dc0, 4)` | Indirect effect: value implicitly modified thro... |
| 5191 | `0x549dce` | **INDIRECT** | `(ram, 0x8cd7fc, 4)` | `(ram, 0x8cd7fc, 4), (const, 0x1dc0, 4)` | Indirect effect: value implicitly modified thro... |
| 5192 | `0x549dce` | **INDIRECT** | `(ram, 0x969166, 1)` | `(ram, 0x969166, 1), (const, 0x1dc0, 4)` | Indirect effect: value implicitly modified thro... |
| 5193 | `0x549dce` | **INDIRECT** | `(ram, 0xb7cd72, 1)` | `(ram, 0xb7cd72, 1), (const, 0x1dc0, 4)` | Indirect effect: value implicitly modified thro... |
| 5194 | `0x549dce` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x1dc0, 4)` | Indirect effect: value implicitly modified thro... |
| 5195 | `0x549dce` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(unique, 0x1000136e, 4), (const, 0x1dc0, 4)` | Indirect effect: value implicitly modified thro... |
| 5196 | `0x549dce` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(unique, 0x1000137a, 4), (const, 0x1dc0, 4)` | Indirect effect: value implicitly modified thro... |
| 5197 | `0x549dce` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(unique, 0x10001386, 4), (const, 0x1dc0, 4)` | Indirect effect: value implicitly modified thro... |
| 5198 | `0x549dce` | **INDIRECT** | `(stack, 0xffffffffffffff7f, 1)` | `(stack, 0xffffffffffffff7f, 1), (const, 0x1dc0, 4)` | Indirect effect: value implicitly modified thro... |
| 5199 | `0x549dce` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x1dc0, 4)` | Indirect effect: value implicitly modified thro... |
| 5200 | `0x549dce` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(unique, 0x1000125a, 4), (const, 0x1dc0, 4)` | Indirect effect: value implicitly modified thro... |
| 5201 | `0x549dce` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x1dc0, 4)` | Indirect effect: value implicitly modified thro... |
| 5202 | `0x549dce` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x1dc0, 4)` | Indirect effect: value implicitly modified thro... |
| 5203 | `0x549dce` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1dc0, 4)` | Indirect effect: value implicitly modified thro... |
| 5204 | `0x549dce` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x1dc0, 4)` | Indirect effect: value implicitly modified thro... |
| 5205 | `0x549dce` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x1dc0, 4)` | Indirect effect: value implicitly modified thro... |
| 5206 | `0x549dce` | **INDIRECT** | `(stack, 0xffffffffffffffa7, 1)` | `(stack, 0xffffffffffffffa7, 1), (const, 0x1dc0, 4)` | Indirect effect: value implicitly modified thro... |
| 5207 | `0x549dce` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x1dc0, 4)` | Indirect effect: value implicitly modified thro... |
| 5208 | `0x549dce` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x1dc0, 4)` | Indirect effect: value implicitly modified thro... |
| 5209 | `0x549dce` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x1dc0, 4)` | Indirect effect: value implicitly modified thro... |
| 5210 | `0x549dce` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x1dc0, 4)` | Indirect effect: value implicitly modified thro... |
| 5211 | `0x549dce` | **INDIRECT** | `(stack, 0xffffffffffffffbb, 1)` | `(stack, 0xffffffffffffffbb, 1), (const, 0x1dc0, 4)` | Indirect effect: value implicitly modified thro... |
| 5212 | `0x549dce` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x1dc0, 4)` | Indirect effect: value implicitly modified thro... |
| 5213 | `0x549dce` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x1dc0, 4)` | Indirect effect: value implicitly modified thro... |
| 5214 | `0x549dce` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x1dc0, 4)` | Indirect effect: value implicitly modified thro... |
| 5215 | `0x549dce` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x1dc0, 4)` | Indirect effect: value implicitly modified thro... |
| 5216 | `0x549dce` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x1dc0, 4)` | Indirect effect: value implicitly modified thro... |
| 5217 | `0x549dce` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x1dc0, 4)` | Indirect effect: value implicitly modified thro... |
| 5218 | `0x549dce` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x1dc0, 4)` | Indirect effect: value implicitly modified thro... |
| 5219 | `0x549dce` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1dc0, 4)` | Indirect effect: value implicitly modified thro... |
| 5220 | `0x549dce` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1dc0, 4)` | Indirect effect: value implicitly modified thro... |
| 5221 | `0x549dce` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1dc0, 4)` | Indirect effect: value implicitly modified thro... |
| 5222 | `0x549dce` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1dc0, 4)` | Indirect effect: value implicitly modified thro... |
| 5223 | `0x549dce` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1dc0, 4)` | Indirect effect: value implicitly modified thro... |
| 5224 | `0x549dce` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1dc0, 4)` | Indirect effect: value implicitly modified thro... |
| 5225 | `0x549dce` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1dc0, 4)` | Indirect effect: value implicitly modified thro... |
| 5226 | `0x549dce` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10002174, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5227 | `0x549dd3` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5228 | `0x549dd3` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 5229 | `0x549dd6` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5230 | `0x549dd6` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 5231 | `0x549dd9` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 5232 | `0x549ddd` | **FLOAT_MULT** | `(unique, 0x100014a2, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 5233 | `0x549de1` | **FLOAT_MULT** | `(unique, 0x100014b6, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 5234 | `0x549de3` | **FLOAT_ADD** | `(unique, 0x1000149a, 4)` | `(unique, 0x100014b6, 4), (unique, 0x100014a2, 4)` | Floating-point addition |
| | | | | | |
| 5235 | `0x549de7` | **FLOAT_MULT** | `(unique, 0x100013ba, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 5236 | `0x549de9` | **FLOAT_ADD** | `(unique, 0x100013be, 4)` | `(unique, 0x100013ba, 4), (unique, 0x1000149a, 4)` | Floating-point addition |
| | | | | | |
| 5237 | `0x549def` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 5238 | `0x549def` | **FLOAT_MULT** | `(unique, 0x10001486, 4)` | `(stack, 0xffffffffffffffa0, 4), (unique, 0x10002178, 4)` | Floating-point multiplication |
| 5239 | `0x549def` | **PTRADD** | `(unique, 0x6800, 4)` | `(stack, 0x4, 4), (const, 0x24, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 5240 | `0x549def` | **CAST** | `(unique, 0x10002178, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5241 | `0x549df5` | **FLOAT_DIV** | `(unique, 0x100013ca, 4)` | `(unique, 0x100013be, 4), (unique, 0x10001486, 4)` | Floating-point division |
| | | | | | |
| 5242 | `0x549df7` | **BRANCH** | `` | `(ram, 0x549e41, 1)` | Unconditional jump to target address |
| | | | | | |
| 5243 | `0x549df9` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff70, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 5244 | `0x549dfe` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffffdc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 5245 | `0x549e06` | **CALL** | `(unique, 0x10002168, 4)` | `(ram, 0x59c730, 8), (unique, 0x7f00, 4), (unique, 0x7600,...` | Direct function call |
| 5246 | `0x549e06` | **INDIRECT** | `(ram, 0x8cd548, 2)` | `(ram, 0x8cd548, 2), (const, 0x264f, 4)` | Indirect effect: value implicitly modified thro... |
| 5247 | `0x549e06` | **INDIRECT** | `(ram, 0x8cd54c, 2)` | `(ram, 0x8cd54c, 2), (const, 0x264f, 4)` | Indirect effect: value implicitly modified thro... |
| 5248 | `0x549e06` | **INDIRECT** | `(ram, 0x8cd594, 2)` | `(ram, 0x8cd594, 2), (const, 0x264f, 4)` | Indirect effect: value implicitly modified thro... |
| 5249 | `0x549e06` | **INDIRECT** | `(ram, 0x8cd7f8, 4)` | `(ram, 0x8cd7f8, 4), (const, 0x264f, 4)` | Indirect effect: value implicitly modified thro... |
| 5250 | `0x549e06` | **INDIRECT** | `(ram, 0x8cd7fc, 4)` | `(ram, 0x8cd7fc, 4), (const, 0x264f, 4)` | Indirect effect: value implicitly modified thro... |
| 5251 | `0x549e06` | **INDIRECT** | `(ram, 0x969166, 1)` | `(ram, 0x969166, 1), (const, 0x264f, 4)` | Indirect effect: value implicitly modified thro... |
| 5252 | `0x549e06` | **INDIRECT** | `(ram, 0xb7cd72, 1)` | `(ram, 0xb7cd72, 1), (const, 0x264f, 4)` | Indirect effect: value implicitly modified thro... |
| 5253 | `0x549e06` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x264f, 4)` | Indirect effect: value implicitly modified thro... |
| 5254 | `0x549e06` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(unique, 0x1000136e, 4), (const, 0x264f, 4)` | Indirect effect: value implicitly modified thro... |
| 5255 | `0x549e06` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(unique, 0x1000137a, 4), (const, 0x264f, 4)` | Indirect effect: value implicitly modified thro... |
| 5256 | `0x549e06` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(unique, 0x10001386, 4), (const, 0x264f, 4)` | Indirect effect: value implicitly modified thro... |
| 5257 | `0x549e06` | **INDIRECT** | `(stack, 0xffffffffffffff7f, 1)` | `(stack, 0xffffffffffffff7f, 1), (const, 0x264f, 4)` | Indirect effect: value implicitly modified thro... |
| 5258 | `0x549e06` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x264f, 4)` | Indirect effect: value implicitly modified thro... |
| 5259 | `0x549e06` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(unique, 0x1000125a, 4), (const, 0x264f, 4)` | Indirect effect: value implicitly modified thro... |
| 5260 | `0x549e06` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x264f, 4)` | Indirect effect: value implicitly modified thro... |
| 5261 | `0x549e06` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x264f, 4)` | Indirect effect: value implicitly modified thro... |
| 5262 | `0x549e06` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x264f, 4)` | Indirect effect: value implicitly modified thro... |
| 5263 | `0x549e06` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x264f, 4)` | Indirect effect: value implicitly modified thro... |
| 5264 | `0x549e06` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x264f, 4)` | Indirect effect: value implicitly modified thro... |
| 5265 | `0x549e06` | **INDIRECT** | `(stack, 0xffffffffffffffa7, 1)` | `(stack, 0xffffffffffffffa7, 1), (const, 0x264f, 4)` | Indirect effect: value implicitly modified thro... |
| 5266 | `0x549e06` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x264f, 4)` | Indirect effect: value implicitly modified thro... |
| 5267 | `0x549e06` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x264f, 4)` | Indirect effect: value implicitly modified thro... |
| 5268 | `0x549e06` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x264f, 4)` | Indirect effect: value implicitly modified thro... |
| 5269 | `0x549e06` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x264f, 4)` | Indirect effect: value implicitly modified thro... |
| 5270 | `0x549e06` | **INDIRECT** | `(stack, 0xffffffffffffffbb, 1)` | `(stack, 0xffffffffffffffbb, 1), (const, 0x264f, 4)` | Indirect effect: value implicitly modified thro... |
| 5271 | `0x549e06` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x264f, 4)` | Indirect effect: value implicitly modified thro... |
| 5272 | `0x549e06` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x264f, 4)` | Indirect effect: value implicitly modified thro... |
| 5273 | `0x549e06` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x264f, 4)` | Indirect effect: value implicitly modified thro... |
| 5274 | `0x549e06` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x264f, 4)` | Indirect effect: value implicitly modified thro... |
| 5275 | `0x549e06` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x264f, 4)` | Indirect effect: value implicitly modified thro... |
| 5276 | `0x549e06` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x264f, 4)` | Indirect effect: value implicitly modified thro... |
| 5277 | `0x549e06` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x264f, 4)` | Indirect effect: value implicitly modified thro... |
| 5278 | `0x549e06` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x264f, 4)` | Indirect effect: value implicitly modified thro... |
| 5279 | `0x549e06` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x264f, 4)` | Indirect effect: value implicitly modified thro... |
| 5280 | `0x549e06` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x264f, 4)` | Indirect effect: value implicitly modified thro... |
| 5281 | `0x549e06` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x264f, 4)` | Indirect effect: value implicitly modified thro... |
| 5282 | `0x549e06` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x264f, 4)` | Indirect effect: value implicitly modified thro... |
| 5283 | `0x549e06` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x264f, 4)` | Indirect effect: value implicitly modified thro... |
| 5284 | `0x549e06` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x264f, 4)` | Indirect effect: value implicitly modified thro... |
| 5285 | `0x549e06` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10002168, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5286 | `0x549e0b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5287 | `0x549e0b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 5288 | `0x549e0e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5289 | `0x549e0e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 5290 | `0x549e11` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 5291 | `0x549e15` | **FLOAT_MULT** | `(unique, 0x1000141a, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 5292 | `0x549e19` | **FLOAT_MULT** | `(unique, 0x1000142e, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 5293 | `0x549e1b` | **FLOAT_ADD** | `(unique, 0x10001412, 4)` | `(unique, 0x1000142e, 4), (unique, 0x1000141a, 4)` | Floating-point addition |
| | | | | | |
| 5294 | `0x549e1f` | **FLOAT_MULT** | `(unique, 0x1000144a, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 5295 | `0x549e21` | **FLOAT_ADD** | `(unique, 0x10001406, 4)` | `(unique, 0x1000144a, 4), (unique, 0x10001412, 4)` | Floating-point addition |
| | | | | | |
| 5296 | `0x549e27` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 5297 | `0x549e27` | **FLOAT_MULT** | `(unique, 0x100013f2, 4)` | `(stack, 0xffffffffffffffa0, 4), (unique, 0x1000216c, 4)` | Floating-point multiplication |
| 5298 | `0x549e27` | **PTRADD** | `(unique, 0x6800, 4)` | `(stack, 0x4, 4), (const, 0x24, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 5299 | `0x549e27` | **CAST** | `(unique, 0x1000216c, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5300 | `0x549e2d` | **FLOAT_DIV** | `(unique, 0x100013ee, 4)` | `(unique, 0x10001406, 4), (unique, 0x100013f2, 4)` | Floating-point division |
| | | | | | |
| 5301 | `0x549e33` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 5302 | `0x549e33` | **FLOAT_MULT** | `(unique, 0x10001476, 4)` | `(stack, 0xffffffffffffffa0, 4), (unique, 0x10002170, 4)` | Floating-point multiplication |
| 5303 | `0x549e33` | **PTRADD** | `(unique, 0x6800, 4)` | `(stack, 0x4, 4), (const, 0x23, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 5304 | `0x549e33` | **CAST** | `(unique, 0x10002170, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5305 | `0x549e39` | **FLOAT_DIV** | `(unique, 0x10001472, 4)` | `(const, 0x3f800000, 4), (unique, 0x10001476, 4)` | Floating-point division |
| | | | | | |
| 5306 | `0x549e3f` | **FLOAT_ADD** | `(unique, 0x100013e2, 4)` | `(unique, 0x10001472, 4), (unique, 0x100013ee, 4)` | Floating-point addition |
| | | | | | |
| 5307 | `0x549e41` | **MULTIEQUAL** | `(unique, 0x100013d2, 4)` | `(unique, 0x100013ca, 4), (unique, 0x100013e2, 4)` | SSA phi-node: merge values from multiple contro... |
| 5308 | `0x549e41` | **FLOAT_DIV** | `(unique, 0x100013d6, 4)` | `(const, 0x3f800000, 4), (unique, 0x100013d2, 4)` | Floating-point division |
| 5309 | `0x549e41` | **MULTIEQUAL** | `(ram, 0x8cd548, 2)` | `(ram, 0x8cd548, 2), (ram, 0x8cd548, 2)` | SSA phi-node: merge values from multiple contro... |
| 5310 | `0x549e41` | **MULTIEQUAL** | `(ram, 0x8cd54c, 2)` | `(ram, 0x8cd54c, 2), (ram, 0x8cd54c, 2)` | SSA phi-node: merge values from multiple contro... |
| 5311 | `0x549e41` | **MULTIEQUAL** | `(ram, 0x8cd594, 2)` | `(ram, 0x8cd594, 2), (ram, 0x8cd594, 2)` | SSA phi-node: merge values from multiple contro... |
| 5312 | `0x549e41` | **MULTIEQUAL** | `(ram, 0x8cd7f8, 4)` | `(ram, 0x8cd7f8, 4), (ram, 0x8cd7f8, 4)` | SSA phi-node: merge values from multiple contro... |
| 5313 | `0x549e41` | **MULTIEQUAL** | `(ram, 0x8cd7fc, 4)` | `(ram, 0x8cd7fc, 4), (ram, 0x8cd7fc, 4)` | SSA phi-node: merge values from multiple contro... |
| 5314 | `0x549e41` | **MULTIEQUAL** | `(ram, 0x969166, 1)` | `(ram, 0x969166, 1), (ram, 0x969166, 1)` | SSA phi-node: merge values from multiple contro... |
| 5315 | `0x549e41` | **MULTIEQUAL** | `(ram, 0xb7cd72, 1)` | `(ram, 0xb7cd72, 1), (ram, 0xb7cd72, 1)` | SSA phi-node: merge values from multiple contro... |
| 5316 | `0x549e41` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1)` | SSA phi-node: merge values from multiple contro... |
| 5317 | `0x549e41` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7f, 1)` | `(stack, 0xffffffffffffff7f, 1), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 5318 | `0x549e41` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 5319 | `0x549e41` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 5320 | `0x549e41` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 5321 | `0x549e41` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa7, 1)` | `(stack, 0xffffffffffffffa7, 1), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 5322 | `0x549e41` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 5323 | `0x549e41` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 5324 | `0x549e41` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 5325 | `0x549e41` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbb, 1)` | `(stack, 0xffffffffffffffbb, 1), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 5326 | `0x549e41` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 5327 | `0x549e41` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 5328 | `0x549e41` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 5329 | `0x549e41` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 5330 | `0x549e41` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 5331 | `0x549e41` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 5332 | `0x549e41` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 5333 | `0x549e41` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 5334 | `0x549e41` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 5335 | `0x549e41` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 5336 | `0x549e41` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 5337 | `0x549e58` | **FLOAT_MULT** | `(unique, 0x100014e6, 4)` | `(unique, 0x100013d6, 4), (stack, 0xffffffffffffff90, 4)` | Floating-point multiplication |
| | | | | | |
| 5338 | `0x549e60` | **FLOAT_MULT** | `(unique, 0x1000150e, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffffc...` | Floating-point multiplication |
| | | | | | |
| 5339 | `0x549e64` | **FLOAT_ADD** | `(unique, 0x100014ee, 4)` | `(unique, 0x1000150e, 4), (unique, 0x100014e6, 4)` | Floating-point addition |
| | | | | | |
| 5340 | `0x549e6a` | **FLOAT_ADD** | `(unique, 0x10001502, 4)` | `(unique, 0x100013d6, 4), (stack, 0xffffffffffffff88, 4)` | Floating-point addition |
| | | | | | |
| 5341 | `0x549e6e` | **FLOAT_DIV** | `(unique, 0x100014fa, 4)` | `(unique, 0x100014ee, 4), (unique, 0x10001502, 4)` | Floating-point division |
| | | | | | |
| 5342 | `0x549e78` | **FLOAT_SUB** | `(unique, 0x10001522, 4)` | `(stack, 0xffffffffffffffcc, 4), (unique, 0x100014fa, 4)` | Floating-point subtraction |
| | | | | | |
| 5343 | `0x549e80` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10001522, 4), (const, 0x0, 4)` | Floating-point less-than |
| | | | | | |
| 5344 | `0x549e8b` | **CBRANCH** | `` | `(ram, 0x548e85, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5345 | `0x549e91` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 5346 | `0x549e91` | **PTRADD** | `(unique, 0x6800, 4)` | `(stack, 0x4, 4), (const, 0x27, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 5347 | `0x549e97` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5348 | `0x549e97` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 5349 | `0x549e9a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 5350 | `0x549e9a` | **FLOAT_ADD** | `(unique, 0x10001532, 4)` | `(unique, 0x1000217c, 4), (unique, 0x10002180, 4)` | Floating-point addition |
| 5351 | `0x549e9a` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x27, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 5352 | `0x549e9a` | **CAST** | `(unique, 0x1000217c, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| 5353 | `0x549e9a` | **CAST** | `(unique, 0x10002180, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5354 | `0x549ea0` | **INT_RIGHT** | `(register, 0x4, 4)` | `(unique, 0x10002184, 4), (const, 0xc, 4)` | Unsigned (logical) right bit shift |
| 5355 | `0x549ea0` | **CAST** | `(unique, 0x10002184, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5356 | `0x549ea3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10001542, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 5357 | `0x549ea3` | **INT_AND** | `(unique, 0x10001542, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 5358 | `0x549ea6` | **FLOAT_MULT** | `(unique, 0x10001536, 4)` | `(unique, 0x10001532, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 5359 | `0x549eb0` | **CBRANCH** | `` | `(ram, 0x549eb8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 5360 | `0x549eb0` | **COPY** | `(unique, 0x10001e7e, 4)` | `(unique, 0x100014fa, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5361 | `0x549ebc` | **FLOAT_MULT** | `(unique, 0x10001572, 4)` | `(unique, 0x10001536, 4), (unique, 0x10001522, 4)` | Floating-point multiplication |
| | | | | | |
| 5362 | `0x549ec0` | **FLOAT_SUB** | `(unique, 0x1000156e, 4)` | `(unique, 0x100014fa, 4), (unique, 0x10001572, 4)` | Floating-point subtraction |
| 5363 | `0x549ec0` | **COPY** | `(unique, 0x10001e7a, 4)` | `(unique, 0x1000156e, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5364 | `0x549ec4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5365 | `0x549ec4` | **MULTIEQUAL** | `(unique, 0x1000154a, 4)` | `(unique, 0x10001e7a, 4), (unique, 0x10001e7e, 4)` | SSA phi-node: merge values from multiple contro... |
| 5366 | `0x549ec4` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 5367 | `0x549ec7` | **INT_RIGHT** | `(register, 0x8, 4)` | `(unique, 0x10002188, 4), (const, 0xc, 4)` | Unsigned (logical) right bit shift |
| 5368 | `0x549ec7` | **CAST** | `(unique, 0x10002188, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5369 | `0x549eca` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10001582, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 5370 | `0x549eca` | **INT_AND** | `(unique, 0x10001582, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 5371 | `0x549ecd` | **CBRANCH** | `` | `(ram, 0x549ed5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 5372 | `0x549ecd` | **COPY** | `(unique, 0x10001e86, 4)` | `(unique, 0x100014fa, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5373 | `0x549ed9` | **FLOAT_SUB** | `(unique, 0x10001626, 4)` | `(stack, 0xffffffffffffff90, 4), (unique, 0x100014fa, 4)` | Floating-point subtraction |
| | | | | | |
| 5374 | `0x549edd` | **FLOAT_MULT** | `(unique, 0x1000161e, 4)` | `(unique, 0x10001626, 4), (unique, 0x10001536, 4)` | Floating-point multiplication |
| | | | | | |
| 5375 | `0x549ee1` | **FLOAT_SUB** | `(unique, 0x1000161a, 4)` | `(unique, 0x100014fa, 4), (unique, 0x1000161e, 4)` | Floating-point subtraction |
| 5376 | `0x549ee1` | **COPY** | `(unique, 0x10001e82, 4)` | `(unique, 0x1000161a, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5377 | `0x549ee5` | **MULTIEQUAL** | `(unique, 0x1000158a, 4)` | `(unique, 0x10001e82, 4), (unique, 0x10001e86, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 5378 | `0x549eee` | **FLOAT_SUB** | `(unique, 0x1000155e, 4)` | `(unique, 0x1000154a, 4), (stack, 0xffffffffffffffcc, 4)` | Floating-point subtraction |
| | | | | | |
| 5379 | `0x549ef9` | **FLOAT_MULT** | `(unique, 0x10001562, 4)` | `(unique, 0x1000155e, 4), (stack, 0xffffffffffffff88, 4)` | Floating-point multiplication |
| | | | | | |
| 5380 | `0x549efd` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xc, 4), (unique, 0x10001562, 4)` | Store value to memory address |
| 5381 | `0x549efd` | **INDIRECT** | `(ram, 0x8cd548, 2)` | `(ram, 0x8cd548, 2), (const, 0x1fae, 4)` | Indirect effect: value implicitly modified thro... |
| 5382 | `0x549efd` | **INDIRECT** | `(ram, 0x8cd54c, 2)` | `(ram, 0x8cd54c, 2), (const, 0x1fae, 4)` | Indirect effect: value implicitly modified thro... |
| 5383 | `0x549efd` | **INDIRECT** | `(ram, 0x8cd594, 2)` | `(ram, 0x8cd594, 2), (const, 0x1fae, 4)` | Indirect effect: value implicitly modified thro... |
| 5384 | `0x549efd` | **INDIRECT** | `(ram, 0x8cd7f8, 4)` | `(ram, 0x8cd7f8, 4), (const, 0x1fae, 4)` | Indirect effect: value implicitly modified thro... |
| 5385 | `0x549efd` | **INDIRECT** | `(ram, 0x8cd7fc, 4)` | `(ram, 0x8cd7fc, 4), (const, 0x1fae, 4)` | Indirect effect: value implicitly modified thro... |
| 5386 | `0x549efd` | **INDIRECT** | `(ram, 0x969166, 1)` | `(ram, 0x969166, 1), (const, 0x1fae, 4)` | Indirect effect: value implicitly modified thro... |
| 5387 | `0x549efd` | **INDIRECT** | `(ram, 0xb7cd72, 1)` | `(ram, 0xb7cd72, 1), (const, 0x1fae, 4)` | Indirect effect: value implicitly modified thro... |
| 5388 | `0x549efd` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x1fae, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 5389 | `0x549eff` | **FLOAT_SUB** | `(unique, 0x1000159a, 4)` | `(unique, 0x1000158a, 4), (stack, 0xffffffffffffff90, 4)` | Floating-point subtraction |
| | | | | | |
| 5390 | `0x549f03` | **FLOAT_MULT** | `(unique, 0x1000159e, 4)` | `(unique, 0x1000159a, 4), (unique, 0x100013d6, 4)` | Floating-point multiplication |
| | | | | | |
| 5391 | `0x549f07` | **FLOAT_NEG** | `(unique, 0x100015a2, 4)` | `(unique, 0x1000159e, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 5392 | `0x549f0b` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x10, 4), (unique, 0x100015a2, 4)` | Store value to memory address |
| 5393 | `0x549f0b` | **INDIRECT** | `(ram, 0x8cd548, 2)` | `(ram, 0x8cd548, 2), (const, 0x1fcd, 4)` | Indirect effect: value implicitly modified thro... |
| 5394 | `0x549f0b` | **INDIRECT** | `(ram, 0x8cd54c, 2)` | `(ram, 0x8cd54c, 2), (const, 0x1fcd, 4)` | Indirect effect: value implicitly modified thro... |
| 5395 | `0x549f0b` | **INDIRECT** | `(ram, 0x8cd594, 2)` | `(ram, 0x8cd594, 2), (const, 0x1fcd, 4)` | Indirect effect: value implicitly modified thro... |
| 5396 | `0x549f0b` | **INDIRECT** | `(ram, 0x8cd7f8, 4)` | `(ram, 0x8cd7f8, 4), (const, 0x1fcd, 4)` | Indirect effect: value implicitly modified thro... |
| 5397 | `0x549f0b` | **INDIRECT** | `(ram, 0x8cd7fc, 4)` | `(ram, 0x8cd7fc, 4), (const, 0x1fcd, 4)` | Indirect effect: value implicitly modified thro... |
| 5398 | `0x549f0b` | **INDIRECT** | `(ram, 0x969166, 1)` | `(ram, 0x969166, 1), (const, 0x1fcd, 4)` | Indirect effect: value implicitly modified thro... |
| 5399 | `0x549f0b` | **INDIRECT** | `(ram, 0xb7cd72, 1)` | `(ram, 0xb7cd72, 1), (const, 0x1fcd, 4)` | Indirect effect: value implicitly modified thro... |
| 5400 | `0x549f0b` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x1fcd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 5401 | `0x549f0d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0xc, 4)` | Load value from memory address |
| | | | | | |
| 5402 | `0x549f0f` | **FLOAT_DIV** | `(unique, 0x1000163a, 4)` | `(unique, 0xa900, 4), (stack, 0xffffffffffffffc8, 4)` | Floating-point division |
| | | | | | |
| 5403 | `0x549f15` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5404 | `0x549f15` | **FLOAT_MULT** | `(unique, 0x1000166e, 4)` | `(unique, 0x1000163a, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 5405 | `0x549f25` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5406 | `0x549f25` | **FLOAT_MULT** | `(unique, 0x10001662, 4)` | `(unique, 0x1000163a, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 5407 | `0x549f25` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 5408 | `0x549f30` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5409 | `0x549f30` | **FLOAT_MULT** | `(unique, 0x10001656, 4)` | `(unique, 0x1000163a, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 5410 | `0x549f30` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 5411 | `0x549f3f` | **FLOAT_DIV** | `(unique, 0x100015ca, 4)` | `(unique, 0x100015a2, 4), (stack, 0xffffffffffffffa0, 4)` | Floating-point division |
| | | | | | |
| 5412 | `0x549f47` | **FLOAT_NEG** | `(unique, 0x100015ce, 4)` | `(unique, 0x100015ca, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 5413 | `0x549f4b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5414 | `0x549f4b` | **FLOAT_MULT** | `(unique, 0x10001602, 4)` | `(unique, 0x100015ce, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 5415 | `0x549f5b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5416 | `0x549f5b` | **FLOAT_MULT** | `(unique, 0x100015f6, 4)` | `(unique, 0x100015ce, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 5417 | `0x549f5b` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 5418 | `0x549f6c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5419 | `0x549f6c` | **FLOAT_MULT** | `(unique, 0x100015ea, 4)` | `(unique, 0x100015ce, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 5420 | `0x549f6c` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 5421 | `0x549f85` | **INT_ADD** | `(unique, 0x10002190, 4)` | `(unique, 0x1000218c, 4), (const, 0x36, 4)` | Integer addition |
| 5422 | `0x549f85` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5423 | `0x549f85` | **CAST** | `(unique, 0x1000218c, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 5424 | `0x549f85` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10002190, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5425 | `0x549f8a` | **INT_AND** | `(register, 0x8, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 5426 | `0x549f8d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| | | | | | |
| 5427 | `0x549f90` | **CBRANCH** | `` | `(ram, 0x54a067, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 5428 | `0x549f90` | **COPY** | `(unique, 0x10001e8a, 4)` | `(unique, 0x1000166e, 4)` | Direct copy/assignment of a value |
| 5429 | `0x549f90` | **COPY** | `(unique, 0x10001e9a, 4)` | `(unique, 0x10001662, 4)` | Direct copy/assignment of a value |
| 5430 | `0x549f90` | **COPY** | `(unique, 0x10001f2a, 4)` | `(unique, 0x10001656, 4)` | Direct copy/assignment of a value |
| 5431 | `0x549f90` | **COPY** | `(unique, 0x10001f56, 4)` | `(unique, 0x10001602, 4)` | Direct copy/assignment of a value |
| 5432 | `0x549f90` | **COPY** | `(unique, 0x10001f6a, 4)` | `(unique, 0x100015f6, 4)` | Direct copy/assignment of a value |
| 5433 | `0x549f90` | **COPY** | `(unique, 0x10001f7e, 4)` | `(unique, 0x100015ea, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5434 | `0x549f96` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5435 | `0x549f96` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 5436 | `0x549f99` | **INT_RIGHT** | `(register, 0x0, 4)` | `(unique, 0x10002194, 4), (const, 0xc, 4)` | Unsigned (logical) right bit shift |
| 5437 | `0x549f99` | **CAST** | `(unique, 0x10002194, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5438 | `0x549f9c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000167f, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 5439 | `0x549f9c` | **INT_AND** | `(unique, 0x1000167f, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 5440 | `0x549f9e` | **CBRANCH** | `` | `(ram, 0x54a067, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5441 | `0x549fa4` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x10002198, 4)` | Load value from memory address |
| 5442 | `0x549fa4` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x4, 1)` | Bitwise AND |
| 5443 | `0x549fa4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 5444 | `0x549fa4` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x10, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 5445 | `0x549fa4` | **CAST** | `(unique, 0x10002198, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5446 | `0x549fa8` | **CBRANCH** | `` | `(ram, 0x54a067, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5447 | `0x549fae` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5448 | `0x549fae` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 5449 | `0x549fb1` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (const, 0x3f333333, 4)` | Floating-point less-than |
| | | | | | |
| 5450 | `0x549fbc` | **CBRANCH** | `` | `(ram, 0x549fcc, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5451 | `0x549fc2` | **FLOAT_MULT** | `(unique, 0x1000168f, 4)` | `(unique, 0x10001656, 4), (const, 0x3e99999a, 4)` | Floating-point multiplication |
| | | | | | |
| 5452 | `0x549fcc` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0xf8, 1)` | Bitwise AND |
| 5453 | `0x549fcc` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 5454 | `0x549fcc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(unique, 0x10001f2a, 4), (unique, 0x1000168f, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 5455 | `0x549fcf` | **CBRANCH** | `` | `(ram, 0x549ffb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5456 | `0x549fd5` | **FLOAT_MULT** | `(unique, 0x1000169b, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x3f4ccccd, 4)` | Floating-point multiplication |
| | | | | | |
| 5457 | `0x549fe3` | **FLOAT_MULT** | `(unique, 0x100016a7, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x3f4ccccd, 4)` | Floating-point multiplication |
| | | | | | |
| 5458 | `0x549ff1` | **FLOAT_MULT** | `(unique, 0x100016b3, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x3f4ccccd, 4)` | Floating-point multiplication |
| | | | | | |
| 5459 | `0x549ffb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (unique, 0x1000169b, 4)` | SSA phi-node: merge values from multiple contro... |
| 5460 | `0x549ffb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (unique, 0x100016a7, 4)` | SSA phi-node: merge values from multiple contro... |
| 5461 | `0x549ffb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (unique, 0x100016b3, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 5462 | `0x54a000` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xb7cd72, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 5463 | `0x54a002` | **CBRANCH** | `` | `(ram, 0x54a067, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5464 | `0x54a00c` | **FLOAT_MULT** | `(unique, 0x100016bf, 4)` | `(unique, 0x1000166e, 4), (const, 0xbe99999a, 4)` | Floating-point multiplication |
| | | | | | |
| 5465 | `0x54a029` | **FLOAT_MULT** | `(unique, 0x100016cf, 4)` | `(unique, 0x10001662, 4), (const, 0xbe99999a, 4)` | Floating-point multiplication |
| | | | | | |
| 5466 | `0x54a045` | **FLOAT_MULT** | `(unique, 0x100016db, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xbe99999a, 4)` | Floating-point multiplication |
| | | | | | |
| 5467 | `0x54a062` | **CALL** | `` | `(ram, 0x543220, 8), (unique, 0x100016bf, 4), (unique, 0x1...` | Direct function call |
| 5468 | `0x54a062` | **INDIRECT** | `(ram, 0x8cd548, 2)` | `(ram, 0x8cd548, 2), (const, 0x222c, 4)` | Indirect effect: value implicitly modified thro... |
| 5469 | `0x54a062` | **INDIRECT** | `(ram, 0x8cd54c, 2)` | `(ram, 0x8cd54c, 2), (const, 0x222c, 4)` | Indirect effect: value implicitly modified thro... |
| 5470 | `0x54a062` | **INDIRECT** | `(ram, 0x8cd594, 2)` | `(ram, 0x8cd594, 2), (const, 0x222c, 4)` | Indirect effect: value implicitly modified thro... |
| 5471 | `0x54a062` | **INDIRECT** | `(ram, 0x8cd7f8, 4)` | `(ram, 0x8cd7f8, 4), (const, 0x222c, 4)` | Indirect effect: value implicitly modified thro... |
| 5472 | `0x54a062` | **INDIRECT** | `(ram, 0x8cd7fc, 4)` | `(ram, 0x8cd7fc, 4), (const, 0x222c, 4)` | Indirect effect: value implicitly modified thro... |
| 5473 | `0x54a062` | **INDIRECT** | `(ram, 0x969166, 1)` | `(ram, 0x969166, 1), (const, 0x222c, 4)` | Indirect effect: value implicitly modified thro... |
| 5474 | `0x54a062` | **INDIRECT** | `(ram, 0xb7cd72, 1)` | `(ram, 0xb7cd72, 1), (const, 0x222c, 4)` | Indirect effect: value implicitly modified thro... |
| 5475 | `0x54a062` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x222c, 4)` | Indirect effect: value implicitly modified thro... |
| 5476 | `0x54a062` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(unique, 0x100016bf, 4), (const, 0x222c, 4)` | Indirect effect: value implicitly modified thro... |
| 5477 | `0x54a062` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(unique, 0x100016cf, 4), (const, 0x222c, 4)` | Indirect effect: value implicitly modified thro... |
| 5478 | `0x54a062` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(unique, 0x100016db, 4), (const, 0x222c, 4)` | Indirect effect: value implicitly modified thro... |
| 5479 | `0x54a062` | **INDIRECT** | `(stack, 0xffffffffffffff7f, 1)` | `(stack, 0xffffffffffffff7f, 1), (const, 0x222c, 4)` | Indirect effect: value implicitly modified thro... |
| 5480 | `0x54a062` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(unique, 0x100014fa, 4), (const, 0x222c, 4)` | Indirect effect: value implicitly modified thro... |
| 5481 | `0x54a062` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(unique, 0x10001536, 4), (const, 0x222c, 4)` | Indirect effect: value implicitly modified thro... |
| 5482 | `0x54a062` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x222c, 4)` | Indirect effect: value implicitly modified thro... |
| 5483 | `0x54a062` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(unique, 0x100013d6, 4), (const, 0x222c, 4)` | Indirect effect: value implicitly modified thro... |
| 5484 | `0x54a062` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x222c, 4)` | Indirect effect: value implicitly modified thro... |
| 5485 | `0x54a062` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(unique, 0x10001602, 4), (const, 0x222c, 4)` | Indirect effect: value implicitly modified thro... |
| 5486 | `0x54a062` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(unique, 0x100015f6, 4), (const, 0x222c, 4)` | Indirect effect: value implicitly modified thro... |
| 5487 | `0x54a062` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(unique, 0x100015ea, 4), (const, 0x222c, 4)` | Indirect effect: value implicitly modified thro... |
| 5488 | `0x54a062` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x222c, 4)` | Indirect effect: value implicitly modified thro... |
| 5489 | `0x54a062` | **INDIRECT** | `(stack, 0xffffffffffffffa7, 1)` | `(stack, 0xffffffffffffffa7, 1), (const, 0x222c, 4)` | Indirect effect: value implicitly modified thro... |
| 5490 | `0x54a062` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x222c, 4)` | Indirect effect: value implicitly modified thro... |
| 5491 | `0x54a062` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x222c, 4)` | Indirect effect: value implicitly modified thro... |
| 5492 | `0x54a062` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x222c, 4)` | Indirect effect: value implicitly modified thro... |
| 5493 | `0x54a062` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(unique, 0x10001522, 4), (const, 0x222c, 4)` | Indirect effect: value implicitly modified thro... |
| 5494 | `0x54a062` | **INDIRECT** | `(stack, 0xffffffffffffffbb, 1)` | `(stack, 0xffffffffffffffbb, 1), (const, 0x222c, 4)` | Indirect effect: value implicitly modified thro... |
| 5495 | `0x54a062` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(unique, 0x1000166e, 4), (const, 0x222c, 4)` | Indirect effect: value implicitly modified thro... |
| 5496 | `0x54a062` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(unique, 0x10001662, 4), (const, 0x222c, 4)` | Indirect effect: value implicitly modified thro... |
| 5497 | `0x54a062` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x222c, 4)` | Indirect effect: value implicitly modified thro... |
| 5498 | `0x54a062` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x222c, 4)` | Indirect effect: value implicitly modified thro... |
| 5499 | `0x54a062` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x222c, 4)` | Indirect effect: value implicitly modified thro... |
| 5500 | `0x54a062` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x222c, 4)` | Indirect effect: value implicitly modified thro... |
| 5501 | `0x54a062` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x222c, 4)` | Indirect effect: value implicitly modified thro... |
| 5502 | `0x54a062` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x222c, 4)` | Indirect effect: value implicitly modified thro... |
| 5503 | `0x54a062` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x10001f56, 4), (const, 0x222c, 4)` | Indirect effect: value implicitly modified thro... |
| 5504 | `0x54a062` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x10001f6a, 4), (const, 0x222c, 4)` | Indirect effect: value implicitly modified thro... |
| 5505 | `0x54a062` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x10001f7e, 4), (const, 0x222c, 4)` | Indirect effect: value implicitly modified thro... |
| 5506 | `0x54a062` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x222c, 4)` | Indirect effect: value implicitly modified thro... |
| 5507 | `0x54a062` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x222c, 4)` | Indirect effect: value implicitly modified thro... |
| 5508 | `0x54a062` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x222c, 4)` | Indirect effect: value implicitly modified thro... |
| 5509 | `0x54a062` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x222c, 4)` | Indirect effect: value implicitly modified thro... |
| 5510 | `0x54a062` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x222c, 4)` | Indirect effect: value implicitly modified thro... |
| 5511 | `0x54a062` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x222c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 5512 | `0x54a067` | **INT_ADD** | `(unique, 0x100021a0, 4)` | `(unique, 0x1000219c, 4), (const, 0x36, 4)` | Integer addition |
| 5513 | `0x54a067` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5514 | `0x54a067` | **MULTIEQUAL** | `(ram, 0x8cd548, 2)` | `(ram, 0x8cd548, 2), (ram, 0x8cd548, 2), (ram, 0x8cd548, 2...` | SSA phi-node: merge values from multiple contro... |
| 5515 | `0x54a067` | **MULTIEQUAL** | `(ram, 0x8cd54c, 2)` | `(ram, 0x8cd54c, 2), (ram, 0x8cd54c, 2), (ram, 0x8cd54c, 2...` | SSA phi-node: merge values from multiple contro... |
| 5516 | `0x54a067` | **MULTIEQUAL** | `(ram, 0x8cd594, 2)` | `(ram, 0x8cd594, 2), (ram, 0x8cd594, 2), (ram, 0x8cd594, 2...` | SSA phi-node: merge values from multiple contro... |
| 5517 | `0x54a067` | **MULTIEQUAL** | `(ram, 0x8cd7f8, 4)` | `(ram, 0x8cd7f8, 4), (ram, 0x8cd7f8, 4), (ram, 0x8cd7f8, 4...` | SSA phi-node: merge values from multiple contro... |
| 5518 | `0x54a067` | **MULTIEQUAL** | `(ram, 0x8cd7fc, 4)` | `(ram, 0x8cd7fc, 4), (ram, 0x8cd7fc, 4), (ram, 0x8cd7fc, 4...` | SSA phi-node: merge values from multiple contro... |
| 5519 | `0x54a067` | **MULTIEQUAL** | `(ram, 0x969166, 1)` | `(ram, 0x969166, 1), (ram, 0x969166, 1), (ram, 0x969166, 1...` | SSA phi-node: merge values from multiple contro... |
| 5520 | `0x54a067` | **MULTIEQUAL** | `(ram, 0xb7cd72, 1)` | `(ram, 0xb7cd72, 1), (ram, 0xb7cd72, 1), (ram, 0xb7cd72, 1...` | SSA phi-node: merge values from multiple contro... |
| 5521 | `0x54a067` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1...` | SSA phi-node: merge values from multiple contro... |
| 5522 | `0x54a067` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(unique, 0x10001e8a, 4), (unique, 0x10001e8a, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 5523 | `0x54a067` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(unique, 0x10001e9a, 4), (unique, 0x10001e9a, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 5524 | `0x54a067` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(unique, 0x10001656, 4), (unique, 0x10001656, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 5525 | `0x54a067` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7f, 1)` | `(stack, 0xffffffffffffff7f, 1), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 5526 | `0x54a067` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(unique, 0x100014fa, 4), (unique, 0x100014fa, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 5527 | `0x54a067` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(unique, 0x10001536, 4), (unique, 0x10001536, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 5528 | `0x54a067` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 5529 | `0x54a067` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(unique, 0x100013d6, 4), (unique, 0x100013d6, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 5530 | `0x54a067` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 5531 | `0x54a067` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(unique, 0x10001602, 4), (unique, 0x10001602, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 5532 | `0x54a067` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(unique, 0x100015f6, 4), (unique, 0x100015f6, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 5533 | `0x54a067` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(unique, 0x100015ea, 4), (unique, 0x100015ea, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 5534 | `0x54a067` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 5535 | `0x54a067` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa7, 1)` | `(stack, 0xffffffffffffffa7, 1), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 5536 | `0x54a067` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 5537 | `0x54a067` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 5538 | `0x54a067` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 5539 | `0x54a067` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(unique, 0x10001522, 4), (unique, 0x10001522, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 5540 | `0x54a067` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbb, 1)` | `(stack, 0xffffffffffffffbb, 1), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 5541 | `0x54a067` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(unique, 0x1000166e, 4), (unique, 0x1000166e, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 5542 | `0x54a067` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(unique, 0x10001662, 4), (unique, 0x10001662, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 5543 | `0x54a067` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(unique, 0x10001f2a, 4), (unique, 0x10001f2a, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 5544 | `0x54a067` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 5545 | `0x54a067` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 5546 | `0x54a067` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 5547 | `0x54a067` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 5548 | `0x54a067` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 5549 | `0x54a067` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x10001f56, 4), (unique, 0x10001f56, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 5550 | `0x54a067` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x10001f6a, 4), (unique, 0x10001f6a, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 5551 | `0x54a067` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x10001f7e, 4), (unique, 0x10001f7e, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 5552 | `0x54a067` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 5553 | `0x54a067` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 5554 | `0x54a067` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 5555 | `0x54a067` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 5556 | `0x54a067` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 5557 | `0x54a067` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 5558 | `0x54a067` | **CAST** | `(unique, 0x1000219c, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 5559 | `0x54a067` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100021a0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5560 | `0x54a06c` | **INT_AND** | `(register, 0x8, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 5561 | `0x54a06f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| | | | | | |
| 5562 | `0x54a072` | **CBRANCH** | `` | `(ram, 0x54a155, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5563 | `0x54a078` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5564 | `0x54a078` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 5565 | `0x54a07b` | **INT_RIGHT** | `(register, 0x0, 4)` | `(unique, 0x100021a4, 4), (const, 0xc, 4)` | Unsigned (logical) right bit shift |
| 5566 | `0x54a07b` | **CAST** | `(unique, 0x100021a4, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5567 | `0x54a07e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100016f0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 5568 | `0x54a07e` | **INT_AND** | `(unique, 0x100016f0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 5569 | `0x54a080` | **CBRANCH** | `` | `(ram, 0x54a155, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5570 | `0x54a086` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x100021a8, 4)` | Load value from memory address |
| 5571 | `0x54a086` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x4, 1)` | Bitwise AND |
| 5572 | `0x54a086` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 5573 | `0x54a086` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x10, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 5574 | `0x54a086` | **CAST** | `(unique, 0x100021a8, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5575 | `0x54a08a` | **CBRANCH** | `` | `(ram, 0x54a155, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5576 | `0x54a090` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5577 | `0x54a090` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 5578 | `0x54a093` | **FLOAT_MULT** | `(unique, 0x100016f8, 4)` | `(unique, 0xa900, 4), (const, 0xbf800000, 4)` | Floating-point multiplication |
| | | | | | |
| 5579 | `0x54a099` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100016f8, 4), (const, 0x3f333333, 4)` | Floating-point less-than |
| | | | | | |
| 5580 | `0x54a0a4` | **CBRANCH** | `` | `(ram, 0x54a0b7, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5581 | `0x54a0ad` | **FLOAT_MULT** | `(unique, 0x10001708, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x3e99999a, 4)` | Floating-point multiplication |
| | | | | | |
| 5582 | `0x54a0b7` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0xf8, 1)` | Bitwise AND |
| 5583 | `0x54a0b7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 5584 | `0x54a0b7` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (unique, 0x10001708, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 5585 | `0x54a0ba` | **CBRANCH** | `` | `(ram, 0x54a0e6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5586 | `0x54a0c0` | **FLOAT_MULT** | `(unique, 0x10001714, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x3f4ccccd, 4)` | Floating-point multiplication |
| | | | | | |
| 5587 | `0x54a0ce` | **FLOAT_MULT** | `(unique, 0x10001720, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x3f4ccccd, 4)` | Floating-point multiplication |
| | | | | | |
| 5588 | `0x54a0dc` | **FLOAT_MULT** | `(unique, 0x1000172c, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x3f4ccccd, 4)` | Floating-point multiplication |
| | | | | | |
| 5589 | `0x54a0e6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (unique, 0x10001714, 4)` | SSA phi-node: merge values from multiple contro... |
| 5590 | `0x54a0e6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (unique, 0x10001720, 4)` | SSA phi-node: merge values from multiple contro... |
| 5591 | `0x54a0e6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (unique, 0x1000172c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 5592 | `0x54a0eb` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xb7cd72, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 5593 | `0x54a0ed` | **CBRANCH** | `` | `(ram, 0x54a155, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5594 | `0x54a0f7` | **FLOAT_MULT** | `(unique, 0x10001738, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xbe99999a, 4)` | Floating-point multiplication |
| | | | | | |
| 5595 | `0x54a117` | **FLOAT_MULT** | `(unique, 0x10001748, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xbe99999a, 4)` | Floating-point multiplication |
| | | | | | |
| 5596 | `0x54a133` | **FLOAT_MULT** | `(unique, 0x10001754, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xbe99999a, 4)` | Floating-point multiplication |
| | | | | | |
| 5597 | `0x54a150` | **CALL** | `` | `(ram, 0x543220, 8), (unique, 0x10001738, 4), (unique, 0x1...` | Direct function call |
| 5598 | `0x54a150` | **INDIRECT** | `(ram, 0x8cd548, 2)` | `(ram, 0x8cd548, 2), (const, 0x23c9, 4)` | Indirect effect: value implicitly modified thro... |
| 5599 | `0x54a150` | **INDIRECT** | `(ram, 0x8cd54c, 2)` | `(ram, 0x8cd54c, 2), (const, 0x23c9, 4)` | Indirect effect: value implicitly modified thro... |
| 5600 | `0x54a150` | **INDIRECT** | `(ram, 0x8cd594, 2)` | `(ram, 0x8cd594, 2), (const, 0x23c9, 4)` | Indirect effect: value implicitly modified thro... |
| 5601 | `0x54a150` | **INDIRECT** | `(ram, 0x8cd7f8, 4)` | `(ram, 0x8cd7f8, 4), (const, 0x23c9, 4)` | Indirect effect: value implicitly modified thro... |
| 5602 | `0x54a150` | **INDIRECT** | `(ram, 0x8cd7fc, 4)` | `(ram, 0x8cd7fc, 4), (const, 0x23c9, 4)` | Indirect effect: value implicitly modified thro... |
| 5603 | `0x54a150` | **INDIRECT** | `(ram, 0x969166, 1)` | `(ram, 0x969166, 1), (const, 0x23c9, 4)` | Indirect effect: value implicitly modified thro... |
| 5604 | `0x54a150` | **INDIRECT** | `(ram, 0xb7cd72, 1)` | `(ram, 0xb7cd72, 1), (const, 0x23c9, 4)` | Indirect effect: value implicitly modified thro... |
| 5605 | `0x54a150` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x23c9, 4)` | Indirect effect: value implicitly modified thro... |
| 5606 | `0x54a150` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(unique, 0x10001738, 4), (const, 0x23c9, 4)` | Indirect effect: value implicitly modified thro... |
| 5607 | `0x54a150` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(unique, 0x10001748, 4), (const, 0x23c9, 4)` | Indirect effect: value implicitly modified thro... |
| 5608 | `0x54a150` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(unique, 0x10001754, 4), (const, 0x23c9, 4)` | Indirect effect: value implicitly modified thro... |
| 5609 | `0x54a150` | **INDIRECT** | `(stack, 0xffffffffffffff7f, 1)` | `(stack, 0xffffffffffffff7f, 1), (const, 0x23c9, 4)` | Indirect effect: value implicitly modified thro... |
| 5610 | `0x54a150` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x23c9, 4)` | Indirect effect: value implicitly modified thro... |
| 5611 | `0x54a150` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x23c9, 4)` | Indirect effect: value implicitly modified thro... |
| 5612 | `0x54a150` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x23c9, 4)` | Indirect effect: value implicitly modified thro... |
| 5613 | `0x54a150` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x23c9, 4)` | Indirect effect: value implicitly modified thro... |
| 5614 | `0x54a150` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x23c9, 4)` | Indirect effect: value implicitly modified thro... |
| 5615 | `0x54a150` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x23c9, 4)` | Indirect effect: value implicitly modified thro... |
| 5616 | `0x54a150` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x23c9, 4)` | Indirect effect: value implicitly modified thro... |
| 5617 | `0x54a150` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x23c9, 4)` | Indirect effect: value implicitly modified thro... |
| 5618 | `0x54a150` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x23c9, 4)` | Indirect effect: value implicitly modified thro... |
| 5619 | `0x54a150` | **INDIRECT** | `(stack, 0xffffffffffffffa7, 1)` | `(stack, 0xffffffffffffffa7, 1), (const, 0x23c9, 4)` | Indirect effect: value implicitly modified thro... |
| 5620 | `0x54a150` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x23c9, 4)` | Indirect effect: value implicitly modified thro... |
| 5621 | `0x54a150` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x23c9, 4)` | Indirect effect: value implicitly modified thro... |
| 5622 | `0x54a150` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x23c9, 4)` | Indirect effect: value implicitly modified thro... |
| 5623 | `0x54a150` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x23c9, 4)` | Indirect effect: value implicitly modified thro... |
| 5624 | `0x54a150` | **INDIRECT** | `(stack, 0xffffffffffffffbb, 1)` | `(stack, 0xffffffffffffffbb, 1), (const, 0x23c9, 4)` | Indirect effect: value implicitly modified thro... |
| 5625 | `0x54a150` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x23c9, 4)` | Indirect effect: value implicitly modified thro... |
| 5626 | `0x54a150` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x23c9, 4)` | Indirect effect: value implicitly modified thro... |
| 5627 | `0x54a150` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x23c9, 4)` | Indirect effect: value implicitly modified thro... |
| 5628 | `0x54a150` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x23c9, 4)` | Indirect effect: value implicitly modified thro... |
| 5629 | `0x54a150` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x23c9, 4)` | Indirect effect: value implicitly modified thro... |
| 5630 | `0x54a150` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x23c9, 4)` | Indirect effect: value implicitly modified thro... |
| 5631 | `0x54a150` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x23c9, 4)` | Indirect effect: value implicitly modified thro... |
| 5632 | `0x54a150` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x23c9, 4)` | Indirect effect: value implicitly modified thro... |
| 5633 | `0x54a150` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x23c9, 4)` | Indirect effect: value implicitly modified thro... |
| 5634 | `0x54a150` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x23c9, 4)` | Indirect effect: value implicitly modified thro... |
| 5635 | `0x54a150` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x23c9, 4)` | Indirect effect: value implicitly modified thro... |
| 5636 | `0x54a150` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x23c9, 4)` | Indirect effect: value implicitly modified thro... |
| 5637 | `0x54a150` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x23c9, 4)` | Indirect effect: value implicitly modified thro... |
| 5638 | `0x54a150` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x23c9, 4)` | Indirect effect: value implicitly modified thro... |
| 5639 | `0x54a150` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x23c9, 4)` | Indirect effect: value implicitly modified thro... |
| 5640 | `0x54a150` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x23c9, 4)` | Indirect effect: value implicitly modified thro... |
| 5641 | `0x54a150` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x23c9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 5642 | `0x54a155` | **MULTIEQUAL** | `(ram, 0x8cd548, 2)` | `(ram, 0x8cd548, 2), (ram, 0x8cd548, 2), (ram, 0x8cd548, 2...` | SSA phi-node: merge values from multiple contro... |
| 5643 | `0x54a155` | **MULTIEQUAL** | `(ram, 0x8cd54c, 2)` | `(ram, 0x8cd54c, 2), (ram, 0x8cd54c, 2), (ram, 0x8cd54c, 2...` | SSA phi-node: merge values from multiple contro... |
| 5644 | `0x54a155` | **MULTIEQUAL** | `(ram, 0x8cd594, 2)` | `(ram, 0x8cd594, 2), (ram, 0x8cd594, 2), (ram, 0x8cd594, 2...` | SSA phi-node: merge values from multiple contro... |
| 5645 | `0x54a155` | **MULTIEQUAL** | `(ram, 0x8cd7f8, 4)` | `(ram, 0x8cd7f8, 4), (ram, 0x8cd7f8, 4), (ram, 0x8cd7f8, 4...` | SSA phi-node: merge values from multiple contro... |
| 5646 | `0x54a155` | **MULTIEQUAL** | `(ram, 0x8cd7fc, 4)` | `(ram, 0x8cd7fc, 4), (ram, 0x8cd7fc, 4), (ram, 0x8cd7fc, 4...` | SSA phi-node: merge values from multiple contro... |
| 5647 | `0x54a155` | **MULTIEQUAL** | `(ram, 0x969166, 1)` | `(ram, 0x969166, 1), (ram, 0x969166, 1), (ram, 0x969166, 1...` | SSA phi-node: merge values from multiple contro... |
| 5648 | `0x54a155` | **MULTIEQUAL** | `(ram, 0xb7cd72, 1)` | `(ram, 0xb7cd72, 1), (ram, 0xb7cd72, 1), (ram, 0xb7cd72, 1...` | SSA phi-node: merge values from multiple contro... |
| 5649 | `0x54a155` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1...` | SSA phi-node: merge values from multiple contro... |
| 5650 | `0x54a155` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 5651 | `0x54a155` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 5652 | `0x54a155` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 5653 | `0x54a155` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7f, 1)` | `(stack, 0xffffffffffffff7f, 1), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 5654 | `0x54a155` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 5655 | `0x54a155` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 5656 | `0x54a155` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 5657 | `0x54a155` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 5658 | `0x54a155` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 5659 | `0x54a155` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 5660 | `0x54a155` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 5661 | `0x54a155` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 5662 | `0x54a155` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 5663 | `0x54a155` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa7, 1)` | `(stack, 0xffffffffffffffa7, 1), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 5664 | `0x54a155` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 5665 | `0x54a155` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 5666 | `0x54a155` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 5667 | `0x54a155` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 5668 | `0x54a155` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbb, 1)` | `(stack, 0xffffffffffffffbb, 1), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 5669 | `0x54a155` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 5670 | `0x54a155` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 5671 | `0x54a155` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 5672 | `0x54a155` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 5673 | `0x54a155` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 5674 | `0x54a155` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 5675 | `0x54a155` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 5676 | `0x54a155` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 5677 | `0x54a155` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 5678 | `0x54a155` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 5679 | `0x54a155` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 5680 | `0x54a155` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 5681 | `0x54a155` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 5682 | `0x54a155` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 5683 | `0x54a155` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 5684 | `0x54a155` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 5685 | `0x54a155` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 5686 | `0x54a15a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0x969166, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 5687 | `0x54a15c` | **CBRANCH** | `` | `(ram, 0x54a1ab, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5688 | `0x54a162` | **CALL** | `(unique, 0x100021ac, 4)` | `(ram, 0x56e0d0, 8), (const, 0xffffffff, 4), (const, 0x0, 4)` | Direct function call |
| 5689 | `0x54a162` | **INDIRECT** | `(ram, 0x8cd548, 2)` | `(ram, 0x8cd548, 2), (const, 0x23dd, 4)` | Indirect effect: value implicitly modified thro... |
| 5690 | `0x54a162` | **INDIRECT** | `(ram, 0x8cd54c, 2)` | `(ram, 0x8cd54c, 2), (const, 0x23dd, 4)` | Indirect effect: value implicitly modified thro... |
| 5691 | `0x54a162` | **INDIRECT** | `(ram, 0x8cd594, 2)` | `(ram, 0x8cd594, 2), (const, 0x23dd, 4)` | Indirect effect: value implicitly modified thro... |
| 5692 | `0x54a162` | **INDIRECT** | `(ram, 0x8cd7f8, 4)` | `(ram, 0x8cd7f8, 4), (const, 0x23dd, 4)` | Indirect effect: value implicitly modified thro... |
| 5693 | `0x54a162` | **INDIRECT** | `(ram, 0x8cd7fc, 4)` | `(ram, 0x8cd7fc, 4), (const, 0x23dd, 4)` | Indirect effect: value implicitly modified thro... |
| 5694 | `0x54a162` | **INDIRECT** | `(ram, 0x969166, 1)` | `(ram, 0x969166, 1), (const, 0x23dd, 4)` | Indirect effect: value implicitly modified thro... |
| 5695 | `0x54a162` | **INDIRECT** | `(ram, 0xb7cd72, 1)` | `(ram, 0xb7cd72, 1), (const, 0x23dd, 4)` | Indirect effect: value implicitly modified thro... |
| 5696 | `0x54a162` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x23dd, 4)` | Indirect effect: value implicitly modified thro... |
| 5697 | `0x54a162` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x23dd, 4)` | Indirect effect: value implicitly modified thro... |
| 5698 | `0x54a162` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x23dd, 4)` | Indirect effect: value implicitly modified thro... |
| 5699 | `0x54a162` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x23dd, 4)` | Indirect effect: value implicitly modified thro... |
| 5700 | `0x54a162` | **INDIRECT** | `(stack, 0xffffffffffffff7f, 1)` | `(stack, 0xffffffffffffff7f, 1), (const, 0x23dd, 4)` | Indirect effect: value implicitly modified thro... |
| 5701 | `0x54a162` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x23dd, 4)` | Indirect effect: value implicitly modified thro... |
| 5702 | `0x54a162` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x23dd, 4)` | Indirect effect: value implicitly modified thro... |
| 5703 | `0x54a162` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x23dd, 4)` | Indirect effect: value implicitly modified thro... |
| 5704 | `0x54a162` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x23dd, 4)` | Indirect effect: value implicitly modified thro... |
| 5705 | `0x54a162` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x23dd, 4)` | Indirect effect: value implicitly modified thro... |
| 5706 | `0x54a162` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x23dd, 4)` | Indirect effect: value implicitly modified thro... |
| 5707 | `0x54a162` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x23dd, 4)` | Indirect effect: value implicitly modified thro... |
| 5708 | `0x54a162` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x23dd, 4)` | Indirect effect: value implicitly modified thro... |
| 5709 | `0x54a162` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x23dd, 4)` | Indirect effect: value implicitly modified thro... |
| 5710 | `0x54a162` | **INDIRECT** | `(stack, 0xffffffffffffffa7, 1)` | `(stack, 0xffffffffffffffa7, 1), (const, 0x23dd, 4)` | Indirect effect: value implicitly modified thro... |
| 5711 | `0x54a162` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x23dd, 4)` | Indirect effect: value implicitly modified thro... |
| 5712 | `0x54a162` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x23dd, 4)` | Indirect effect: value implicitly modified thro... |
| 5713 | `0x54a162` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x23dd, 4)` | Indirect effect: value implicitly modified thro... |
| 5714 | `0x54a162` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x23dd, 4)` | Indirect effect: value implicitly modified thro... |
| 5715 | `0x54a162` | **INDIRECT** | `(stack, 0xffffffffffffffbb, 1)` | `(stack, 0xffffffffffffffbb, 1), (const, 0x23dd, 4)` | Indirect effect: value implicitly modified thro... |
| 5716 | `0x54a162` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x23dd, 4)` | Indirect effect: value implicitly modified thro... |
| 5717 | `0x54a162` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x23dd, 4)` | Indirect effect: value implicitly modified thro... |
| 5718 | `0x54a162` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x23dd, 4)` | Indirect effect: value implicitly modified thro... |
| 5719 | `0x54a162` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x23dd, 4)` | Indirect effect: value implicitly modified thro... |
| 5720 | `0x54a162` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x23dd, 4)` | Indirect effect: value implicitly modified thro... |
| 5721 | `0x54a162` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x23dd, 4)` | Indirect effect: value implicitly modified thro... |
| 5722 | `0x54a162` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x23dd, 4)` | Indirect effect: value implicitly modified thro... |
| 5723 | `0x54a162` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x23dd, 4)` | Indirect effect: value implicitly modified thro... |
| 5724 | `0x54a162` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x23dd, 4)` | Indirect effect: value implicitly modified thro... |
| 5725 | `0x54a162` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x23dd, 4)` | Indirect effect: value implicitly modified thro... |
| 5726 | `0x54a162` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x23dd, 4)` | Indirect effect: value implicitly modified thro... |
| 5727 | `0x54a162` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x23dd, 4)` | Indirect effect: value implicitly modified thro... |
| 5728 | `0x54a162` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x23dd, 4)` | Indirect effect: value implicitly modified thro... |
| 5729 | `0x54a162` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x23dd, 4)` | Indirect effect: value implicitly modified thro... |
| 5730 | `0x54a162` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x23dd, 4)` | Indirect effect: value implicitly modified thro... |
| 5731 | `0x54a162` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x23dd, 4)` | Indirect effect: value implicitly modified thro... |
| 5732 | `0x54a162` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x23dd, 4)` | Indirect effect: value implicitly modified thro... |
| 5733 | `0x54a162` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100021ac, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5734 | `0x54a16a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (register, 0x4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 5735 | `0x54a16c` | **CBRANCH** | `` | `(ram, 0x54a185, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5736 | `0x54a16e` | **INT_ADD** | `(unique, 0x100021b4, 4)` | `(unique, 0x100021b0, 4), (const, 0x36, 4)` | Integer addition |
| 5737 | `0x54a16e` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5738 | `0x54a16e` | **CAST** | `(unique, 0x100021b0, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 5739 | `0x54a16e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100021b4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5740 | `0x54a171` | **INT_AND** | `(register, 0x8, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 5741 | `0x54a174` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| | | | | | |
| 5742 | `0x54a177` | **CBRANCH** | `` | `(ram, 0x54a185, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5743 | `0x54a179` | **LOAD** | `(unique, 0x10001e42, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 5744 | `0x54a179` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Integer inequality comparison (!=) |
| 5745 | `0x54a179` | **PTRADD** | `(unique, 0x6800, 4)` | `(stack, 0x4, 4), (const, 0x129, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 5746 | `0x54a179` | **SUBPIECE** | `(unique, 0x17000, 1)` | `(unique, 0x10001e42, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 5747 | `0x54a17f` | **CBRANCH** | `` | `(ram, 0x54a185, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5748 | `0x54a181` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5749 | `0x54a181` | **INT_AND** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0xfffffffd, 4)` | Bitwise AND |
| 5750 | `0x54a181` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 5751 | `0x54a181` | **INDIRECT** | `(ram, 0x8cd548, 2)` | `(ram, 0x8cd548, 2), (const, 0x241d, 4)` | Indirect effect: value implicitly modified thro... |
| 5752 | `0x54a181` | **INDIRECT** | `(ram, 0x8cd54c, 2)` | `(ram, 0x8cd54c, 2), (const, 0x241d, 4)` | Indirect effect: value implicitly modified thro... |
| 5753 | `0x54a181` | **INDIRECT** | `(ram, 0x8cd594, 2)` | `(ram, 0x8cd594, 2), (const, 0x241d, 4)` | Indirect effect: value implicitly modified thro... |
| 5754 | `0x54a181` | **INDIRECT** | `(ram, 0x8cd7f8, 4)` | `(ram, 0x8cd7f8, 4), (const, 0x241d, 4)` | Indirect effect: value implicitly modified thro... |
| 5755 | `0x54a181` | **INDIRECT** | `(ram, 0x8cd7fc, 4)` | `(ram, 0x8cd7fc, 4), (const, 0x241d, 4)` | Indirect effect: value implicitly modified thro... |
| 5756 | `0x54a181` | **INDIRECT** | `(ram, 0x969166, 1)` | `(ram, 0x969166, 1), (const, 0x241d, 4)` | Indirect effect: value implicitly modified thro... |
| 5757 | `0x54a181` | **INDIRECT** | `(ram, 0xb7cd72, 1)` | `(ram, 0xb7cd72, 1), (const, 0x241d, 4)` | Indirect effect: value implicitly modified thro... |
| 5758 | `0x54a181` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x241d, 4)` | Indirect effect: value implicitly modified thro... |
| 5759 | `0x54a181` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x10, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 5760 | `0x54a185` | **MULTIEQUAL** | `(ram, 0x8cd548, 2)` | `(ram, 0x8cd548, 2), (ram, 0x8cd548, 2), (ram, 0x8cd548, 2...` | SSA phi-node: merge values from multiple contro... |
| 5761 | `0x54a185` | **MULTIEQUAL** | `(ram, 0x8cd54c, 2)` | `(ram, 0x8cd54c, 2), (ram, 0x8cd54c, 2), (ram, 0x8cd54c, 2...` | SSA phi-node: merge values from multiple contro... |
| 5762 | `0x54a185` | **MULTIEQUAL** | `(ram, 0x8cd594, 2)` | `(ram, 0x8cd594, 2), (ram, 0x8cd594, 2), (ram, 0x8cd594, 2...` | SSA phi-node: merge values from multiple contro... |
| 5763 | `0x54a185` | **MULTIEQUAL** | `(ram, 0x8cd7f8, 4)` | `(ram, 0x8cd7f8, 4), (ram, 0x8cd7f8, 4), (ram, 0x8cd7f8, 4...` | SSA phi-node: merge values from multiple contro... |
| 5764 | `0x54a185` | **MULTIEQUAL** | `(ram, 0x8cd7fc, 4)` | `(ram, 0x8cd7fc, 4), (ram, 0x8cd7fc, 4), (ram, 0x8cd7fc, 4...` | SSA phi-node: merge values from multiple contro... |
| 5765 | `0x54a185` | **MULTIEQUAL** | `(ram, 0x969166, 1)` | `(ram, 0x969166, 1), (ram, 0x969166, 1), (ram, 0x969166, 1...` | SSA phi-node: merge values from multiple contro... |
| 5766 | `0x54a185` | **MULTIEQUAL** | `(ram, 0xb7cd72, 1)` | `(ram, 0xb7cd72, 1), (ram, 0xb7cd72, 1), (ram, 0xb7cd72, 1...` | SSA phi-node: merge values from multiple contro... |
| 5767 | `0x54a185` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 5768 | `0x54a189` | **CALL** | `(unique, 0x100021b8, 4)` | `(ram, 0x56e0d0, 8), (const, 0xffffffff, 4), (const, 0x0, 4)` | Direct function call |
| 5769 | `0x54a189` | **INDIRECT** | `(ram, 0x8cd548, 2)` | `(ram, 0x8cd548, 2), (const, 0x242f, 4)` | Indirect effect: value implicitly modified thro... |
| 5770 | `0x54a189` | **INDIRECT** | `(ram, 0x8cd54c, 2)` | `(ram, 0x8cd54c, 2), (const, 0x242f, 4)` | Indirect effect: value implicitly modified thro... |
| 5771 | `0x54a189` | **INDIRECT** | `(ram, 0x8cd594, 2)` | `(ram, 0x8cd594, 2), (const, 0x242f, 4)` | Indirect effect: value implicitly modified thro... |
| 5772 | `0x54a189` | **INDIRECT** | `(ram, 0x8cd7f8, 4)` | `(ram, 0x8cd7f8, 4), (const, 0x242f, 4)` | Indirect effect: value implicitly modified thro... |
| 5773 | `0x54a189` | **INDIRECT** | `(ram, 0x8cd7fc, 4)` | `(ram, 0x8cd7fc, 4), (const, 0x242f, 4)` | Indirect effect: value implicitly modified thro... |
| 5774 | `0x54a189` | **INDIRECT** | `(ram, 0x969166, 1)` | `(ram, 0x969166, 1), (const, 0x242f, 4)` | Indirect effect: value implicitly modified thro... |
| 5775 | `0x54a189` | **INDIRECT** | `(ram, 0xb7cd72, 1)` | `(ram, 0xb7cd72, 1), (const, 0x242f, 4)` | Indirect effect: value implicitly modified thro... |
| 5776 | `0x54a189` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x242f, 4)` | Indirect effect: value implicitly modified thro... |
| 5777 | `0x54a189` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x242f, 4)` | Indirect effect: value implicitly modified thro... |
| 5778 | `0x54a189` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x242f, 4)` | Indirect effect: value implicitly modified thro... |
| 5779 | `0x54a189` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x242f, 4)` | Indirect effect: value implicitly modified thro... |
| 5780 | `0x54a189` | **INDIRECT** | `(stack, 0xffffffffffffff7f, 1)` | `(stack, 0xffffffffffffff7f, 1), (const, 0x242f, 4)` | Indirect effect: value implicitly modified thro... |
| 5781 | `0x54a189` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x242f, 4)` | Indirect effect: value implicitly modified thro... |
| 5782 | `0x54a189` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x242f, 4)` | Indirect effect: value implicitly modified thro... |
| 5783 | `0x54a189` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x242f, 4)` | Indirect effect: value implicitly modified thro... |
| 5784 | `0x54a189` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x242f, 4)` | Indirect effect: value implicitly modified thro... |
| 5785 | `0x54a189` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x242f, 4)` | Indirect effect: value implicitly modified thro... |
| 5786 | `0x54a189` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x242f, 4)` | Indirect effect: value implicitly modified thro... |
| 5787 | `0x54a189` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x242f, 4)` | Indirect effect: value implicitly modified thro... |
| 5788 | `0x54a189` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x242f, 4)` | Indirect effect: value implicitly modified thro... |
| 5789 | `0x54a189` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x242f, 4)` | Indirect effect: value implicitly modified thro... |
| 5790 | `0x54a189` | **INDIRECT** | `(stack, 0xffffffffffffffa7, 1)` | `(stack, 0xffffffffffffffa7, 1), (const, 0x242f, 4)` | Indirect effect: value implicitly modified thro... |
| 5791 | `0x54a189` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x242f, 4)` | Indirect effect: value implicitly modified thro... |
| 5792 | `0x54a189` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x242f, 4)` | Indirect effect: value implicitly modified thro... |
| 5793 | `0x54a189` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x242f, 4)` | Indirect effect: value implicitly modified thro... |
| 5794 | `0x54a189` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x242f, 4)` | Indirect effect: value implicitly modified thro... |
| 5795 | `0x54a189` | **INDIRECT** | `(stack, 0xffffffffffffffbb, 1)` | `(stack, 0xffffffffffffffbb, 1), (const, 0x242f, 4)` | Indirect effect: value implicitly modified thro... |
| 5796 | `0x54a189` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x242f, 4)` | Indirect effect: value implicitly modified thro... |
| 5797 | `0x54a189` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x242f, 4)` | Indirect effect: value implicitly modified thro... |

---

[Next part →](pcode_8.md)