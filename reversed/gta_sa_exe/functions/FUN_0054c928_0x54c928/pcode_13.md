_Part 13 of 14_ | [Previous part](pcode_12.md) | [Next part](pcode_14.md)

---

| 11092 | `0x54cd60` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x13, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 11093 | `0x54cd60` | **CAST** | `(unique, 0x1000116e, 4)` | `(unique, 0x100008ce, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11094 | `0x54cd67` | **FLOAT_MULT** | `(unique, 0x10000822, 4)` | `(stack, 0x44, 4), (unique, 0x100007ee, 4)` | Floating-point multiplication |
| | | | | | |
| 11095 | `0x54cd6b` | **FLOAT_MULT** | `(unique, 0x10000842, 4)` | `(unique, 0x100007ee, 4), (stack, 0x48, 4)` | Floating-point multiplication |
| | | | | | |
| 11096 | `0x54cd78` | **FLOAT_MULT** | `(unique, 0x10000836, 4)` | `(unique, 0x100007ee, 4), (stack, 0x4c, 4)` | Floating-point multiplication |
| | | | | | |
| 11097 | `0x54cd83` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 11098 | `0x54cd83` | **FLOAT_ADD** | `(unique, 0x1000085e, 4)` | `(unique, 0x10000822, 4), (unique, 0x10001172, 4)` | Floating-point addition |
| 11099 | `0x54cd83` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x14, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 11100 | `0x54cd83` | **CAST** | `(unique, 0x10001172, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11101 | `0x54cd86` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100011...` | Store value to memory address |
| 11102 | `0x54cd86` | **INDIRECT** | `(ram, 0x8cd7a8, 4)` | `(ram, 0x8cd7a8, 4), (const, 0x151d, 4)` | Indirect effect: value implicitly modified thro... |
| 11103 | `0x54cd86` | **INDIRECT** | `(ram, 0x8cd7ac, 4)` | `(ram, 0x8cd7ac, 4), (const, 0x151d, 4)` | Indirect effect: value implicitly modified thro... |
| 11104 | `0x54cd86` | **INDIRECT** | `(ram, 0x8cd7b0, 4)` | `(ram, 0x8cd7b0, 4), (const, 0x151d, 4)` | Indirect effect: value implicitly modified thro... |
| 11105 | `0x54cd86` | **INDIRECT** | `(ram, 0x8cd7b4, 4)` | `(ram, 0x8cd7b4, 4), (const, 0x151d, 4)` | Indirect effect: value implicitly modified thro... |
| 11106 | `0x54cd86` | **INDIRECT** | `(ram, 0xb7cd6c, 1)` | `(ram, 0xb7cd6c, 1), (const, 0x151d, 4)` | Indirect effect: value implicitly modified thro... |
| 11107 | `0x54cd86` | **INDIRECT** | `(ram, 0xb7cd72, 1)` | `(ram, 0xb7cd72, 1), (const, 0x151d, 4)` | Indirect effect: value implicitly modified thro... |
| 11108 | `0x54cd86` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x151d, 4)` | Indirect effect: value implicitly modified thro... |
| 11109 | `0x54cd86` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x151d, 4)` | Indirect effect: value implicitly modified thro... |
| 11110 | `0x54cd86` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x14, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 11111 | `0x54cd86` | **CAST** | `(unique, 0x10001176, 4)` | `(unique, 0x1000085e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11112 | `0x54cd90` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 11113 | `0x54cd90` | **FLOAT_ADD** | `(unique, 0x100008da, 4)` | `(unique, 0x10000842, 4), (unique, 0x1000117a, 4)` | Floating-point addition |
| 11114 | `0x54cd90` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x15, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 11115 | `0x54cd90` | **CAST** | `(unique, 0x1000117a, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11116 | `0x54cd93` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100011...` | Store value to memory address |
| 11117 | `0x54cd93` | **INDIRECT** | `(ram, 0x8cd7a8, 4)` | `(ram, 0x8cd7a8, 4), (const, 0x153a, 4)` | Indirect effect: value implicitly modified thro... |
| 11118 | `0x54cd93` | **INDIRECT** | `(ram, 0x8cd7ac, 4)` | `(ram, 0x8cd7ac, 4), (const, 0x153a, 4)` | Indirect effect: value implicitly modified thro... |
| 11119 | `0x54cd93` | **INDIRECT** | `(ram, 0x8cd7b0, 4)` | `(ram, 0x8cd7b0, 4), (const, 0x153a, 4)` | Indirect effect: value implicitly modified thro... |
| 11120 | `0x54cd93` | **INDIRECT** | `(ram, 0x8cd7b4, 4)` | `(ram, 0x8cd7b4, 4), (const, 0x153a, 4)` | Indirect effect: value implicitly modified thro... |
| 11121 | `0x54cd93` | **INDIRECT** | `(ram, 0xb7cd6c, 1)` | `(ram, 0xb7cd6c, 1), (const, 0x153a, 4)` | Indirect effect: value implicitly modified thro... |
| 11122 | `0x54cd93` | **INDIRECT** | `(ram, 0xb7cd72, 1)` | `(ram, 0xb7cd72, 1), (const, 0x153a, 4)` | Indirect effect: value implicitly modified thro... |
| 11123 | `0x54cd93` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x153a, 4)` | Indirect effect: value implicitly modified thro... |
| 11124 | `0x54cd93` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x153a, 4)` | Indirect effect: value implicitly modified thro... |
| 11125 | `0x54cd93` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x15, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 11126 | `0x54cd93` | **CAST** | `(unique, 0x1000117e, 4)` | `(unique, 0x100008da, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11127 | `0x54cd9d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 11128 | `0x54cd9d` | **FLOAT_ADD** | `(unique, 0x100008e6, 4)` | `(unique, 0x10000836, 4), (unique, 0x10001182, 4)` | Floating-point addition |
| 11129 | `0x54cd9d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x16, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 11130 | `0x54cd9d` | **CAST** | `(unique, 0x10001182, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11131 | `0x54cda0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100011...` | Store value to memory address |
| 11132 | `0x54cda0` | **INDIRECT** | `(ram, 0x8cd7a8, 4)` | `(ram, 0x8cd7a8, 4), (const, 0x1557, 4)` | Indirect effect: value implicitly modified thro... |
| 11133 | `0x54cda0` | **INDIRECT** | `(ram, 0x8cd7ac, 4)` | `(ram, 0x8cd7ac, 4), (const, 0x1557, 4)` | Indirect effect: value implicitly modified thro... |
| 11134 | `0x54cda0` | **INDIRECT** | `(ram, 0x8cd7b0, 4)` | `(ram, 0x8cd7b0, 4), (const, 0x1557, 4)` | Indirect effect: value implicitly modified thro... |
| 11135 | `0x54cda0` | **INDIRECT** | `(ram, 0x8cd7b4, 4)` | `(ram, 0x8cd7b4, 4), (const, 0x1557, 4)` | Indirect effect: value implicitly modified thro... |
| 11136 | `0x54cda0` | **INDIRECT** | `(ram, 0xb7cd6c, 1)` | `(ram, 0xb7cd6c, 1), (const, 0x1557, 4)` | Indirect effect: value implicitly modified thro... |
| 11137 | `0x54cda0` | **INDIRECT** | `(ram, 0xb7cd72, 1)` | `(ram, 0xb7cd72, 1), (const, 0x1557, 4)` | Indirect effect: value implicitly modified thro... |
| 11138 | `0x54cda0` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x1557, 4)` | Indirect effect: value implicitly modified thro... |
| 11139 | `0x54cda0` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1557, 4)` | Indirect effect: value implicitly modified thro... |
| 11140 | `0x54cda0` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x16, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 11141 | `0x54cda0` | **CAST** | `(unique, 0x10001186, 4)` | `(unique, 0x100008e6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11142 | `0x54cda8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb7cd72, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 11143 | `0x54cdaa` | **CBRANCH** | `` | `(ram, 0x54cea6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11144 | `0x54cdb0` | **INT_ADD** | `(unique, 0x1000118e, 4)` | `(unique, 0x1000118a, 4), (const, 0x36, 4)` | Integer addition |
| 11145 | `0x54cdb0` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 11146 | `0x54cdb0` | **CAST** | `(unique, 0x1000118a, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 11147 | `0x54cdb0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000118e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11148 | `0x54cdb3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000af5, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 11149 | `0x54cdb3` | **INT_AND** | `(unique, 0x10000af5, 1)` | `(unique, 0x17000, 1), (const, 0xf8, 1)` | Bitwise AND |
| | | | | | |
| 11150 | `0x54cdb5` | **CBRANCH** | `` | `(ram, 0x54cea6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11151 | `0x54cdbb` | **INT_AND** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 11152 | `0x54cdbd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| | | | | | |
| 11153 | `0x54cdbf` | **CBRANCH** | `` | `(ram, 0x54cea6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11154 | `0x54cdc5` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 11155 | `0x54cdc5` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x11, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 11156 | `0x54cdc8` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10001192, 4), (const, 0x0, 4)` | Floating-point less-than |
| 11157 | `0x54cdc8` | **CAST** | `(unique, 0x10001192, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11158 | `0x54cdce` | **LOAD** | `(unique, 0x10001196, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 11159 | `0x54cdce` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x11, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 11160 | `0x54cdce` | **CAST** | `(unique, 0xa900, 4)` | `(unique, 0x10001196, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11161 | `0x54cdd6` | **CBRANCH** | `` | `(ram, 0x54cdda, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11162 | `0x54cdd8` | **FLOAT_NEG** | `(unique, 0x1000090b, 4)` | `(unique, 0xa900, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 11163 | `0x54cdda` | **MULTIEQUAL** | `(unique, 0x10000907, 4)` | `(unique, 0xa900, 4), (unique, 0x1000090b, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 11164 | `0x54cde5` | **CBRANCH** | `` | `(ram, 0x54cea6, 1), (unique, 0x10000c85, 1)` | Conditional branch based on boolean condition |
| 11165 | `0x54cde5` | **FLOAT_LESS** | `(unique, 0x10000c85, 1)` | `(const, 0x3e4ccccd, 4), (unique, 0x10000907, 4)` | Floating-point less-than |
| | | | | | |
| 11166 | `0x54cdeb` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 11167 | `0x54cdeb` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x12, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 11168 | `0x54cdee` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x1000119a, 4), (const, 0x0, 4)` | Floating-point less-than |
| 11169 | `0x54cdee` | **CAST** | `(unique, 0x1000119a, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11170 | `0x54cdf4` | **LOAD** | `(unique, 0x1000119e, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 11171 | `0x54cdf4` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x12, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 11172 | `0x54cdf4` | **CAST** | `(unique, 0xa900, 4)` | `(unique, 0x1000119e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11173 | `0x54cdfc` | **CBRANCH** | `` | `(ram, 0x54ce00, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11174 | `0x54cdfe` | **FLOAT_NEG** | `(unique, 0x1000092b, 4)` | `(unique, 0xa900, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 11175 | `0x54ce00` | **MULTIEQUAL** | `(unique, 0x10000927, 4)` | `(unique, 0xa900, 4), (unique, 0x1000092b, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 11176 | `0x54ce0b` | **CBRANCH** | `` | `(ram, 0x54cea6, 1), (unique, 0x10000c89, 1)` | Conditional branch based on boolean condition |
| 11177 | `0x54ce0b` | **FLOAT_LESS** | `(unique, 0x10000c89, 1)` | `(const, 0x3e4ccccd, 4), (unique, 0x10000927, 4)` | Floating-point less-than |
| | | | | | |
| 11178 | `0x54ce11` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 11179 | `0x54ce11` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x10, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 11180 | `0x54ce14` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000093b, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 11181 | `0x54ce14` | **INT_AND** | `(unique, 0x1000093b, 4)` | `(unique, 0x17200, 4), (const, 0x100, 4)` | Bitwise AND |
| | | | | | |
| 11182 | `0x54ce17` | **CBRANCH** | `` | `(ram, 0x54cea6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11183 | `0x54ce1d` | **INT2FLOAT** | `(unique, 0x1000093f, 4)` | `(unique, 0x100011a2, 4)` | P-code operation |
| 11184 | `0x54ce1d` | **CAST** | `(unique, 0x100011a2, 4)` | `(stack, 0x38, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11185 | `0x54ce21` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xf4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 11186 | `0x54ce28` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0x130, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 11187 | `0x54ce3b` | **FLOAT_MULT** | `(unique, 0x10000947, 4)` | `(stack, 0x50, 4), (const, 0x3e99999a, 4)` | Floating-point multiplication |
| | | | | | |
| 11188 | `0x54ce44` | **FLOAT_DIV** | `(unique, 0x1000094b, 4)` | `(unique, 0x10000947, 4), (unique, 0x1000093f, 4)` | Floating-point division |
| | | | | | |
| 11189 | `0x54ce48` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 11190 | `0x54ce48` | **FLOAT_SUB** | `(unique, 0x1000094f, 4)` | `(unique, 0x100011a6, 4), (unique, 0x1000094b, 4)` | Floating-point subtraction |
| 11191 | `0x54ce48` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x17, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 11192 | `0x54ce48` | **CAST** | `(unique, 0x100011a6, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11193 | `0x54ce4b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100011...` | Store value to memory address |
| 11194 | `0x54ce4b` | **INDIRECT** | `(ram, 0x8cd7a8, 4)` | `(ram, 0x8cd7a8, 4), (const, 0x16b6, 4)` | Indirect effect: value implicitly modified thro... |
| 11195 | `0x54ce4b` | **INDIRECT** | `(ram, 0x8cd7ac, 4)` | `(ram, 0x8cd7ac, 4), (const, 0x16b6, 4)` | Indirect effect: value implicitly modified thro... |
| 11196 | `0x54ce4b` | **INDIRECT** | `(ram, 0x8cd7b0, 4)` | `(ram, 0x8cd7b0, 4), (const, 0x16b6, 4)` | Indirect effect: value implicitly modified thro... |
| 11197 | `0x54ce4b` | **INDIRECT** | `(ram, 0x8cd7b4, 4)` | `(ram, 0x8cd7b4, 4), (const, 0x16b6, 4)` | Indirect effect: value implicitly modified thro... |
| 11198 | `0x54ce4b` | **INDIRECT** | `(ram, 0xb7cd6c, 1)` | `(ram, 0xb7cd6c, 1), (const, 0x16b6, 4)` | Indirect effect: value implicitly modified thro... |
| 11199 | `0x54ce4b` | **INDIRECT** | `(ram, 0xb7cd72, 1)` | `(ram, 0xb7cd72, 1), (const, 0x16b6, 4)` | Indirect effect: value implicitly modified thro... |
| 11200 | `0x54ce4b` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x16b6, 4)` | Indirect effect: value implicitly modified thro... |
| 11201 | `0x54ce4b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x16b6, 4)` | Indirect effect: value implicitly modified thro... |
| 11202 | `0x54ce4b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x17, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 11203 | `0x54ce4b` | **CAST** | `(unique, 0x100011aa, 4)` | `(unique, 0x1000094f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11204 | `0x54ce52` | **FLOAT_MULT** | `(unique, 0x1000096f, 4)` | `(stack, 0x54, 4), (const, 0x3e99999a, 4)` | Floating-point multiplication |
| | | | | | |
| 11205 | `0x54ce58` | **FLOAT_DIV** | `(unique, 0x10000973, 4)` | `(unique, 0x1000096f, 4), (unique, 0x1000093f, 4)` | Floating-point division |
| | | | | | |
| 11206 | `0x54ce5c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 11207 | `0x54ce5c` | **FLOAT_SUB** | `(unique, 0x10000977, 4)` | `(unique, 0x100011ae, 4), (unique, 0x10000973, 4)` | Floating-point subtraction |
| 11208 | `0x54ce5c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x18, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 11209 | `0x54ce5c` | **CAST** | `(unique, 0x100011ae, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11210 | `0x54ce5f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100011...` | Store value to memory address |
| 11211 | `0x54ce5f` | **INDIRECT** | `(ram, 0x8cd7a8, 4)` | `(ram, 0x8cd7a8, 4), (const, 0x16db, 4)` | Indirect effect: value implicitly modified thro... |
| 11212 | `0x54ce5f` | **INDIRECT** | `(ram, 0x8cd7ac, 4)` | `(ram, 0x8cd7ac, 4), (const, 0x16db, 4)` | Indirect effect: value implicitly modified thro... |
| 11213 | `0x54ce5f` | **INDIRECT** | `(ram, 0x8cd7b0, 4)` | `(ram, 0x8cd7b0, 4), (const, 0x16db, 4)` | Indirect effect: value implicitly modified thro... |
| 11214 | `0x54ce5f` | **INDIRECT** | `(ram, 0x8cd7b4, 4)` | `(ram, 0x8cd7b4, 4), (const, 0x16db, 4)` | Indirect effect: value implicitly modified thro... |
| 11215 | `0x54ce5f` | **INDIRECT** | `(ram, 0xb7cd6c, 1)` | `(ram, 0xb7cd6c, 1), (const, 0x16db, 4)` | Indirect effect: value implicitly modified thro... |
| 11216 | `0x54ce5f` | **INDIRECT** | `(ram, 0xb7cd72, 1)` | `(ram, 0xb7cd72, 1), (const, 0x16db, 4)` | Indirect effect: value implicitly modified thro... |
| 11217 | `0x54ce5f` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x16db, 4)` | Indirect effect: value implicitly modified thro... |
| 11218 | `0x54ce5f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x16db, 4)` | Indirect effect: value implicitly modified thro... |
| 11219 | `0x54ce5f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x18, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 11220 | `0x54ce5f` | **CAST** | `(unique, 0x100011b2, 4)` | `(unique, 0x10000977, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11221 | `0x54ce66` | **FLOAT_MULT** | `(unique, 0x1000098b, 4)` | `(stack, 0x44, 4), (const, 0xbe99999a, 4)` | Floating-point multiplication |
| | | | | | |
| 11222 | `0x54ce77` | **FLOAT_MULT** | `(unique, 0x10000997, 4)` | `(stack, 0x48, 4), (const, 0xbe99999a, 4)` | Floating-point multiplication |
| | | | | | |
| 11223 | `0x54ce88` | **FLOAT_MULT** | `(unique, 0x100009a3, 4)` | `(stack, 0x4c, 4), (const, 0xbe99999a, 4)` | Floating-point multiplication |
| | | | | | |
| 11224 | `0x54ce95` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4119d0, 8), (unique, 0x7f00, 4), (unique, 0x7f00,...` | Direct function call |
| 11225 | `0x54ce95` | **INDIRECT** | `(ram, 0x8cd7a8, 4)` | `(ram, 0x8cd7a8, 4), (const, 0x1736, 4)` | Indirect effect: value implicitly modified thro... |
| 11226 | `0x54ce95` | **INDIRECT** | `(ram, 0x8cd7ac, 4)` | `(ram, 0x8cd7ac, 4), (const, 0x1736, 4)` | Indirect effect: value implicitly modified thro... |
| 11227 | `0x54ce95` | **INDIRECT** | `(ram, 0x8cd7b0, 4)` | `(ram, 0x8cd7b0, 4), (const, 0x1736, 4)` | Indirect effect: value implicitly modified thro... |
| 11228 | `0x54ce95` | **INDIRECT** | `(ram, 0x8cd7b4, 4)` | `(ram, 0x8cd7b4, 4), (const, 0x1736, 4)` | Indirect effect: value implicitly modified thro... |
| 11229 | `0x54ce95` | **INDIRECT** | `(ram, 0xb7cd6c, 1)` | `(ram, 0xb7cd6c, 1), (const, 0x1736, 4)` | Indirect effect: value implicitly modified thro... |
| 11230 | `0x54ce95` | **INDIRECT** | `(ram, 0xb7cd72, 1)` | `(ram, 0xb7cd72, 1), (const, 0x1736, 4)` | Indirect effect: value implicitly modified thro... |
| 11231 | `0x54ce95` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x1736, 4)` | Indirect effect: value implicitly modified thro... |
| 11232 | `0x54ce95` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1736, 4)` | Indirect effect: value implicitly modified thro... |
| 11233 | `0x54ce95` | **INDIRECT** | `(stack, 0x12, 1)` | `(stack, 0x12, 1), (const, 0x1736, 4)` | Indirect effect: value implicitly modified thro... |
| 11234 | `0x54ce95` | **INDIRECT** | `(stack, 0x13, 1)` | `(stack, 0x13, 1), (const, 0x1736, 4)` | Indirect effect: value implicitly modified thro... |
| 11235 | `0x54ce95` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x1736, 4)` | Indirect effect: value implicitly modified thro... |
| 11236 | `0x54ce95` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x1736, 4)` | Indirect effect: value implicitly modified thro... |
| 11237 | `0x54ce95` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x1736, 4)` | Indirect effect: value implicitly modified thro... |
| 11238 | `0x54ce95` | **INDIRECT** | `(stack, 0x23, 1)` | `(stack, 0x23, 1), (const, 0x1736, 4)` | Indirect effect: value implicitly modified thro... |
| 11239 | `0x54ce95` | **INDIRECT** | `(stack, 0x24, 4)` | `(unique, 0x1000093f, 4), (const, 0x1736, 4)` | Indirect effect: value implicitly modified thro... |
| 11240 | `0x54ce95` | **INDIRECT** | `(stack, 0x29, 1)` | `(stack, 0x29, 1), (const, 0x1736, 4)` | Indirect effect: value implicitly modified thro... |
| 11241 | `0x54ce95` | **INDIRECT** | `(stack, 0x2a, 1)` | `(stack, 0x2a, 1), (const, 0x1736, 4)` | Indirect effect: value implicitly modified thro... |
| 11242 | `0x54ce95` | **INDIRECT** | `(stack, 0x2b, 1)` | `(stack, 0x2b, 1), (const, 0x1736, 4)` | Indirect effect: value implicitly modified thro... |
| 11243 | `0x54ce95` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x1736, 4)` | Indirect effect: value implicitly modified thro... |
| 11244 | `0x54ce95` | **INDIRECT** | `(stack, 0x30, 4)` | `(unique, 0x100007e6, 4), (const, 0x1736, 4)` | Indirect effect: value implicitly modified thro... |
| 11245 | `0x54ce95` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x1736, 4)` | Indirect effect: value implicitly modified thro... |
| 11246 | `0x54ce95` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x1736, 4)` | Indirect effect: value implicitly modified thro... |
| 11247 | `0x54ce95` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0x1736, 4)` | Indirect effect: value implicitly modified thro... |
| 11248 | `0x54ce95` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x1736, 4)` | Indirect effect: value implicitly modified thro... |
| 11249 | `0x54ce95` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x1736, 4)` | Indirect effect: value implicitly modified thro... |
| 11250 | `0x54ce95` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x1736, 4)` | Indirect effect: value implicitly modified thro... |
| 11251 | `0x54ce95` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0x1736, 4)` | Indirect effect: value implicitly modified thro... |
| 11252 | `0x54ce95` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x1736, 4)` | Indirect effect: value implicitly modified thro... |
| 11253 | `0x54ce95` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0x1736, 4)` | Indirect effect: value implicitly modified thro... |
| 11254 | `0x54ce95` | **INDIRECT** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (const, 0x1736, 4)` | Indirect effect: value implicitly modified thro... |
| 11255 | `0x54ce95` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0x1736, 4)` | Indirect effect: value implicitly modified thro... |
| 11256 | `0x54ce95` | **INDIRECT** | `(stack, 0x60, 4)` | `(stack, 0x60, 4), (const, 0x1736, 4)` | Indirect effect: value implicitly modified thro... |
| 11257 | `0x54ce95` | **INDIRECT** | `(stack, 0x64, 4)` | `(stack, 0x64, 4), (const, 0x1736, 4)` | Indirect effect: value implicitly modified thro... |
| 11258 | `0x54ce95` | **INDIRECT** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (const, 0x1736, 4)` | Indirect effect: value implicitly modified thro... |
| 11259 | `0x54ce95` | **INDIRECT** | `(stack, 0x6c, 4)` | `(stack, 0x6c, 4), (const, 0x1736, 4)` | Indirect effect: value implicitly modified thro... |
| 11260 | `0x54ce95` | **INDIRECT** | `(stack, 0x70, 4)` | `(stack, 0x70, 4), (const, 0x1736, 4)` | Indirect effect: value implicitly modified thro... |
| 11261 | `0x54ce95` | **INDIRECT** | `(stack, 0x74, 4)` | `(stack, 0x74, 4), (const, 0x1736, 4)` | Indirect effect: value implicitly modified thro... |
| 11262 | `0x54ce95` | **INDIRECT** | `(stack, 0x78, 4)` | `(stack, 0x78, 4), (const, 0x1736, 4)` | Indirect effect: value implicitly modified thro... |
| 11263 | `0x54ce95` | **INDIRECT** | `(stack, 0x7c, 4)` | `(stack, 0x7c, 4), (const, 0x1736, 4)` | Indirect effect: value implicitly modified thro... |
| 11264 | `0x54ce95` | **INDIRECT** | `(stack, 0x80, 4)` | `(stack, 0x80, 4), (const, 0x1736, 4)` | Indirect effect: value implicitly modified thro... |
| 11265 | `0x54ce95` | **INDIRECT** | `(stack, 0x84, 4)` | `(stack, 0x84, 4), (const, 0x1736, 4)` | Indirect effect: value implicitly modified thro... |
| 11266 | `0x54ce95` | **INDIRECT** | `(stack, 0x88, 4)` | `(stack, 0x88, 4), (const, 0x1736, 4)` | Indirect effect: value implicitly modified thro... |
| 11267 | `0x54ce95` | **INDIRECT** | `(stack, 0x8c, 4)` | `(stack, 0x8c, 4), (const, 0x1736, 4)` | Indirect effect: value implicitly modified thro... |
| 11268 | `0x54ce95` | **INDIRECT** | `(stack, 0x90, 4)` | `(stack, 0x90, 4), (const, 0x1736, 4)` | Indirect effect: value implicitly modified thro... |
| 11269 | `0x54ce95` | **INDIRECT** | `(stack, 0x94, 4)` | `(stack, 0x94, 4), (const, 0x1736, 4)` | Indirect effect: value implicitly modified thro... |
| 11270 | `0x54ce95` | **INDIRECT** | `(stack, 0x98, 4)` | `(stack, 0x98, 4), (const, 0x1736, 4)` | Indirect effect: value implicitly modified thro... |
| 11271 | `0x54ce95` | **INDIRECT** | `(stack, 0x9c, 4)` | `(stack, 0x9c, 4), (const, 0x1736, 4)` | Indirect effect: value implicitly modified thro... |
| 11272 | `0x54ce95` | **INDIRECT** | `(stack, 0xa0, 4)` | `(stack, 0xa0, 4), (const, 0x1736, 4)` | Indirect effect: value implicitly modified thro... |
| 11273 | `0x54ce95` | **INDIRECT** | `(stack, 0xa4, 4)` | `(stack, 0xa4, 4), (const, 0x1736, 4)` | Indirect effect: value implicitly modified thro... |
| 11274 | `0x54ce95` | **INDIRECT** | `(stack, 0xa8, 4)` | `(stack, 0xa8, 4), (const, 0x1736, 4)` | Indirect effect: value implicitly modified thro... |
| 11275 | `0x54ce95` | **INDIRECT** | `(stack, 0xac, 4)` | `(stack, 0xac, 4), (const, 0x1736, 4)` | Indirect effect: value implicitly modified thro... |
| 11276 | `0x54ce95` | **INDIRECT** | `(stack, 0xb0, 4)` | `(stack, 0xb0, 4), (const, 0x1736, 4)` | Indirect effect: value implicitly modified thro... |
| 11277 | `0x54ce95` | **INDIRECT** | `(stack, 0xb4, 4)` | `(stack, 0xb4, 4), (const, 0x1736, 4)` | Indirect effect: value implicitly modified thro... |
| 11278 | `0x54ce95` | **INDIRECT** | `(stack, 0xb8, 4)` | `(stack, 0xb8, 4), (const, 0x1736, 4)` | Indirect effect: value implicitly modified thro... |
| 11279 | `0x54ce95` | **INDIRECT** | `(stack, 0xbc, 4)` | `(stack, 0xbc, 4), (const, 0x1736, 4)` | Indirect effect: value implicitly modified thro... |
| 11280 | `0x54ce95` | **INDIRECT** | `(stack, 0xc0, 4)` | `(stack, 0xc0, 4), (const, 0x1736, 4)` | Indirect effect: value implicitly modified thro... |
| 11281 | `0x54ce95` | **INDIRECT** | `(stack, 0xc4, 4)` | `(stack, 0xc4, 4), (const, 0x1736, 4)` | Indirect effect: value implicitly modified thro... |
| 11282 | `0x54ce95` | **INDIRECT** | `(stack, 0xc8, 4)` | `(stack, 0xc8, 4), (const, 0x1736, 4)` | Indirect effect: value implicitly modified thro... |
| 11283 | `0x54ce95` | **INDIRECT** | `(stack, 0xcc, 4)` | `(stack, 0xcc, 4), (const, 0x1736, 4)` | Indirect effect: value implicitly modified thro... |
| 11284 | `0x54ce95` | **INDIRECT** | `(stack, 0xd0, 4)` | `(stack, 0xd0, 4), (const, 0x1736, 4)` | Indirect effect: value implicitly modified thro... |
| 11285 | `0x54ce95` | **INDIRECT** | `(stack, 0xd4, 4)` | `(stack, 0xd4, 4), (const, 0x1736, 4)` | Indirect effect: value implicitly modified thro... |
| 11286 | `0x54ce95` | **INDIRECT** | `(stack, 0xd8, 4)` | `(stack, 0xd8, 4), (const, 0x1736, 4)` | Indirect effect: value implicitly modified thro... |
| 11287 | `0x54ce95` | **INDIRECT** | `(stack, 0xdc, 4)` | `(stack, 0xdc, 4), (const, 0x1736, 4)` | Indirect effect: value implicitly modified thro... |
| 11288 | `0x54ce95` | **INDIRECT** | `(stack, 0xe0, 4)` | `(stack, 0xe0, 4), (const, 0x1736, 4)` | Indirect effect: value implicitly modified thro... |
| 11289 | `0x54ce95` | **INDIRECT** | `(stack, 0xe4, 4)` | `(stack, 0xe4, 4), (const, 0x1736, 4)` | Indirect effect: value implicitly modified thro... |
| 11290 | `0x54ce95` | **INDIRECT** | `(stack, 0xec, 4)` | `(unique, 0x10000892, 4), (const, 0x1736, 4)` | Indirect effect: value implicitly modified thro... |
| 11291 | `0x54ce95` | **INDIRECT** | `(stack, 0xf0, 4)` | `(unique, 0x10000886, 4), (const, 0x1736, 4)` | Indirect effect: value implicitly modified thro... |
| 11292 | `0x54ce95` | **INDIRECT** | `(stack, 0xf4, 4)` | `(unique, 0x1000098b, 4), (const, 0x1736, 4)` | Indirect effect: value implicitly modified thro... |
| 11293 | `0x54ce95` | **INDIRECT** | `(stack, 0xf8, 4)` | `(unique, 0x10000997, 4), (const, 0x1736, 4)` | Indirect effect: value implicitly modified thro... |
| 11294 | `0x54ce95` | **INDIRECT** | `(stack, 0xfc, 4)` | `(unique, 0x100009a3, 4), (const, 0x1736, 4)` | Indirect effect: value implicitly modified thro... |
| 11295 | `0x54ce95` | **INDIRECT** | `(stack, 0x104, 4)` | `(unique, 0x10000842, 4), (const, 0x1736, 4)` | Indirect effect: value implicitly modified thro... |
| 11296 | `0x54ce95` | **INDIRECT** | `(stack, 0x108, 4)` | `(unique, 0x10000836, 4), (const, 0x1736, 4)` | Indirect effect: value implicitly modified thro... |
| 11297 | `0x54ce95` | **INDIRECT** | `(stack, 0x188, 4)` | `(stack, 0x188, 4), (const, 0x1736, 4)` | Indirect effect: value implicitly modified thro... |
| 11298 | `0x54ce95` | **INDIRECT** | `(stack, 0x18c, 4)` | `(stack, 0x18c, 4), (const, 0x1736, 4)` | Indirect effect: value implicitly modified thro... |
| 11299 | `0x54ce95` | **INDIRECT** | `(stack, 0x1dc, 4)` | `(stack, 0x1dc, 4), (const, 0x1736, 4)` | Indirect effect: value implicitly modified thro... |
| 11300 | `0x54ce95` | **INDIRECT** | `(stack, 0x1e0, 4)` | `(stack, 0x1e0, 4), (const, 0x1736, 4)` | Indirect effect: value implicitly modified thro... |
| 11301 | `0x54ce95` | **INDIRECT** | `(stack, 0x1e4, 4)` | `(stack, 0x1e4, 4), (const, 0x1736, 4)` | Indirect effect: value implicitly modified thro... |
| 11302 | `0x54ce95` | **INDIRECT** | `(stack, 0x1ec, 4)` | `(stack, 0x1ec, 4), (const, 0x1736, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 11303 | `0x54cea1` | **CALL** | `` | `(ram, 0x411a00, 8), (register, 0x0, 4)` | Direct function call |
| 11304 | `0x54cea1` | **INDIRECT** | `(ram, 0x8cd7a8, 4)` | `(ram, 0x8cd7a8, 4), (const, 0x1747, 4)` | Indirect effect: value implicitly modified thro... |
| 11305 | `0x54cea1` | **INDIRECT** | `(ram, 0x8cd7ac, 4)` | `(ram, 0x8cd7ac, 4), (const, 0x1747, 4)` | Indirect effect: value implicitly modified thro... |
| 11306 | `0x54cea1` | **INDIRECT** | `(ram, 0x8cd7b0, 4)` | `(ram, 0x8cd7b0, 4), (const, 0x1747, 4)` | Indirect effect: value implicitly modified thro... |
| 11307 | `0x54cea1` | **INDIRECT** | `(ram, 0x8cd7b4, 4)` | `(ram, 0x8cd7b4, 4), (const, 0x1747, 4)` | Indirect effect: value implicitly modified thro... |
| 11308 | `0x54cea1` | **INDIRECT** | `(ram, 0xb7cd6c, 1)` | `(ram, 0xb7cd6c, 1), (const, 0x1747, 4)` | Indirect effect: value implicitly modified thro... |
| 11309 | `0x54cea1` | **INDIRECT** | `(ram, 0xb7cd72, 1)` | `(ram, 0xb7cd72, 1), (const, 0x1747, 4)` | Indirect effect: value implicitly modified thro... |
| 11310 | `0x54cea1` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x1747, 4)` | Indirect effect: value implicitly modified thro... |
| 11311 | `0x54cea1` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1747, 4)` | Indirect effect: value implicitly modified thro... |
| 11312 | `0x54cea1` | **INDIRECT** | `(stack, 0x12, 1)` | `(stack, 0x12, 1), (const, 0x1747, 4)` | Indirect effect: value implicitly modified thro... |
| 11313 | `0x54cea1` | **INDIRECT** | `(stack, 0x13, 1)` | `(stack, 0x13, 1), (const, 0x1747, 4)` | Indirect effect: value implicitly modified thro... |
| 11314 | `0x54cea1` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x1747, 4)` | Indirect effect: value implicitly modified thro... |
| 11315 | `0x54cea1` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x1747, 4)` | Indirect effect: value implicitly modified thro... |
| 11316 | `0x54cea1` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x1747, 4)` | Indirect effect: value implicitly modified thro... |
| 11317 | `0x54cea1` | **INDIRECT** | `(stack, 0x23, 1)` | `(stack, 0x23, 1), (const, 0x1747, 4)` | Indirect effect: value implicitly modified thro... |
| 11318 | `0x54cea1` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x1747, 4)` | Indirect effect: value implicitly modified thro... |
| 11319 | `0x54cea1` | **INDIRECT** | `(stack, 0x29, 1)` | `(stack, 0x29, 1), (const, 0x1747, 4)` | Indirect effect: value implicitly modified thro... |
| 11320 | `0x54cea1` | **INDIRECT** | `(stack, 0x2a, 1)` | `(stack, 0x2a, 1), (const, 0x1747, 4)` | Indirect effect: value implicitly modified thro... |
| 11321 | `0x54cea1` | **INDIRECT** | `(stack, 0x2b, 1)` | `(stack, 0x2b, 1), (const, 0x1747, 4)` | Indirect effect: value implicitly modified thro... |
| 11322 | `0x54cea1` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x1747, 4)` | Indirect effect: value implicitly modified thro... |
| 11323 | `0x54cea1` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x1747, 4)` | Indirect effect: value implicitly modified thro... |
| 11324 | `0x54cea1` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x1747, 4)` | Indirect effect: value implicitly modified thro... |
| 11325 | `0x54cea1` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x1747, 4)` | Indirect effect: value implicitly modified thro... |
| 11326 | `0x54cea1` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0x1747, 4)` | Indirect effect: value implicitly modified thro... |
| 11327 | `0x54cea1` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x1747, 4)` | Indirect effect: value implicitly modified thro... |
| 11328 | `0x54cea1` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x1747, 4)` | Indirect effect: value implicitly modified thro... |
| 11329 | `0x54cea1` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x1747, 4)` | Indirect effect: value implicitly modified thro... |
| 11330 | `0x54cea1` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0x1747, 4)` | Indirect effect: value implicitly modified thro... |
| 11331 | `0x54cea1` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x1747, 4)` | Indirect effect: value implicitly modified thro... |
| 11332 | `0x54cea1` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0x1747, 4)` | Indirect effect: value implicitly modified thro... |
| 11333 | `0x54cea1` | **INDIRECT** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (const, 0x1747, 4)` | Indirect effect: value implicitly modified thro... |
| 11334 | `0x54cea1` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0x1747, 4)` | Indirect effect: value implicitly modified thro... |
| 11335 | `0x54cea1` | **INDIRECT** | `(stack, 0x60, 4)` | `(stack, 0x60, 4), (const, 0x1747, 4)` | Indirect effect: value implicitly modified thro... |
| 11336 | `0x54cea1` | **INDIRECT** | `(stack, 0x64, 4)` | `(stack, 0x64, 4), (const, 0x1747, 4)` | Indirect effect: value implicitly modified thro... |
| 11337 | `0x54cea1` | **INDIRECT** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (const, 0x1747, 4)` | Indirect effect: value implicitly modified thro... |
| 11338 | `0x54cea1` | **INDIRECT** | `(stack, 0x6c, 4)` | `(stack, 0x6c, 4), (const, 0x1747, 4)` | Indirect effect: value implicitly modified thro... |
| 11339 | `0x54cea1` | **INDIRECT** | `(stack, 0x70, 4)` | `(stack, 0x70, 4), (const, 0x1747, 4)` | Indirect effect: value implicitly modified thro... |
| 11340 | `0x54cea1` | **INDIRECT** | `(stack, 0x74, 4)` | `(stack, 0x74, 4), (const, 0x1747, 4)` | Indirect effect: value implicitly modified thro... |
| 11341 | `0x54cea1` | **INDIRECT** | `(stack, 0x78, 4)` | `(stack, 0x78, 4), (const, 0x1747, 4)` | Indirect effect: value implicitly modified thro... |
| 11342 | `0x54cea1` | **INDIRECT** | `(stack, 0x7c, 4)` | `(stack, 0x7c, 4), (const, 0x1747, 4)` | Indirect effect: value implicitly modified thro... |
| 11343 | `0x54cea1` | **INDIRECT** | `(stack, 0x80, 4)` | `(stack, 0x80, 4), (const, 0x1747, 4)` | Indirect effect: value implicitly modified thro... |
| 11344 | `0x54cea1` | **INDIRECT** | `(stack, 0x84, 4)` | `(stack, 0x84, 4), (const, 0x1747, 4)` | Indirect effect: value implicitly modified thro... |
| 11345 | `0x54cea1` | **INDIRECT** | `(stack, 0x88, 4)` | `(stack, 0x88, 4), (const, 0x1747, 4)` | Indirect effect: value implicitly modified thro... |
| 11346 | `0x54cea1` | **INDIRECT** | `(stack, 0x8c, 4)` | `(stack, 0x8c, 4), (const, 0x1747, 4)` | Indirect effect: value implicitly modified thro... |
| 11347 | `0x54cea1` | **INDIRECT** | `(stack, 0x90, 4)` | `(stack, 0x90, 4), (const, 0x1747, 4)` | Indirect effect: value implicitly modified thro... |
| 11348 | `0x54cea1` | **INDIRECT** | `(stack, 0x94, 4)` | `(stack, 0x94, 4), (const, 0x1747, 4)` | Indirect effect: value implicitly modified thro... |
| 11349 | `0x54cea1` | **INDIRECT** | `(stack, 0x98, 4)` | `(stack, 0x98, 4), (const, 0x1747, 4)` | Indirect effect: value implicitly modified thro... |
| 11350 | `0x54cea1` | **INDIRECT** | `(stack, 0x9c, 4)` | `(stack, 0x9c, 4), (const, 0x1747, 4)` | Indirect effect: value implicitly modified thro... |
| 11351 | `0x54cea1` | **INDIRECT** | `(stack, 0xa0, 4)` | `(stack, 0xa0, 4), (const, 0x1747, 4)` | Indirect effect: value implicitly modified thro... |
| 11352 | `0x54cea1` | **INDIRECT** | `(stack, 0xa4, 4)` | `(stack, 0xa4, 4), (const, 0x1747, 4)` | Indirect effect: value implicitly modified thro... |
| 11353 | `0x54cea1` | **INDIRECT** | `(stack, 0xa8, 4)` | `(stack, 0xa8, 4), (const, 0x1747, 4)` | Indirect effect: value implicitly modified thro... |
| 11354 | `0x54cea1` | **INDIRECT** | `(stack, 0xac, 4)` | `(stack, 0xac, 4), (const, 0x1747, 4)` | Indirect effect: value implicitly modified thro... |
| 11355 | `0x54cea1` | **INDIRECT** | `(stack, 0xb0, 4)` | `(stack, 0xb0, 4), (const, 0x1747, 4)` | Indirect effect: value implicitly modified thro... |
| 11356 | `0x54cea1` | **INDIRECT** | `(stack, 0xb4, 4)` | `(stack, 0xb4, 4), (const, 0x1747, 4)` | Indirect effect: value implicitly modified thro... |
| 11357 | `0x54cea1` | **INDIRECT** | `(stack, 0xb8, 4)` | `(stack, 0xb8, 4), (const, 0x1747, 4)` | Indirect effect: value implicitly modified thro... |
| 11358 | `0x54cea1` | **INDIRECT** | `(stack, 0xbc, 4)` | `(stack, 0xbc, 4), (const, 0x1747, 4)` | Indirect effect: value implicitly modified thro... |
| 11359 | `0x54cea1` | **INDIRECT** | `(stack, 0xc0, 4)` | `(stack, 0xc0, 4), (const, 0x1747, 4)` | Indirect effect: value implicitly modified thro... |
| 11360 | `0x54cea1` | **INDIRECT** | `(stack, 0xc4, 4)` | `(stack, 0xc4, 4), (const, 0x1747, 4)` | Indirect effect: value implicitly modified thro... |
| 11361 | `0x54cea1` | **INDIRECT** | `(stack, 0xc8, 4)` | `(stack, 0xc8, 4), (const, 0x1747, 4)` | Indirect effect: value implicitly modified thro... |
| 11362 | `0x54cea1` | **INDIRECT** | `(stack, 0xcc, 4)` | `(stack, 0xcc, 4), (const, 0x1747, 4)` | Indirect effect: value implicitly modified thro... |
| 11363 | `0x54cea1` | **INDIRECT** | `(stack, 0xd0, 4)` | `(stack, 0xd0, 4), (const, 0x1747, 4)` | Indirect effect: value implicitly modified thro... |
| 11364 | `0x54cea1` | **INDIRECT** | `(stack, 0xd4, 4)` | `(stack, 0xd4, 4), (const, 0x1747, 4)` | Indirect effect: value implicitly modified thro... |
| 11365 | `0x54cea1` | **INDIRECT** | `(stack, 0xd8, 4)` | `(stack, 0xd8, 4), (const, 0x1747, 4)` | Indirect effect: value implicitly modified thro... |
| 11366 | `0x54cea1` | **INDIRECT** | `(stack, 0xdc, 4)` | `(stack, 0xdc, 4), (const, 0x1747, 4)` | Indirect effect: value implicitly modified thro... |
| 11367 | `0x54cea1` | **INDIRECT** | `(stack, 0xe0, 4)` | `(stack, 0xe0, 4), (const, 0x1747, 4)` | Indirect effect: value implicitly modified thro... |
| 11368 | `0x54cea1` | **INDIRECT** | `(stack, 0xe4, 4)` | `(stack, 0xe4, 4), (const, 0x1747, 4)` | Indirect effect: value implicitly modified thro... |
| 11369 | `0x54cea1` | **INDIRECT** | `(stack, 0xec, 4)` | `(stack, 0xec, 4), (const, 0x1747, 4)` | Indirect effect: value implicitly modified thro... |
| 11370 | `0x54cea1` | **INDIRECT** | `(stack, 0xf0, 4)` | `(stack, 0xf0, 4), (const, 0x1747, 4)` | Indirect effect: value implicitly modified thro... |
| 11371 | `0x54cea1` | **INDIRECT** | `(stack, 0xf4, 4)` | `(stack, 0xf4, 4), (const, 0x1747, 4)` | Indirect effect: value implicitly modified thro... |
| 11372 | `0x54cea1` | **INDIRECT** | `(stack, 0xf8, 4)` | `(stack, 0xf8, 4), (const, 0x1747, 4)` | Indirect effect: value implicitly modified thro... |
| 11373 | `0x54cea1` | **INDIRECT** | `(stack, 0xfc, 4)` | `(stack, 0xfc, 4), (const, 0x1747, 4)` | Indirect effect: value implicitly modified thro... |
| 11374 | `0x54cea1` | **INDIRECT** | `(stack, 0x104, 4)` | `(stack, 0x104, 4), (const, 0x1747, 4)` | Indirect effect: value implicitly modified thro... |
| 11375 | `0x54cea1` | **INDIRECT** | `(stack, 0x108, 4)` | `(stack, 0x108, 4), (const, 0x1747, 4)` | Indirect effect: value implicitly modified thro... |
| 11376 | `0x54cea1` | **INDIRECT** | `(stack, 0x188, 4)` | `(stack, 0x188, 4), (const, 0x1747, 4)` | Indirect effect: value implicitly modified thro... |
| 11377 | `0x54cea1` | **INDIRECT** | `(stack, 0x18c, 4)` | `(stack, 0x18c, 4), (const, 0x1747, 4)` | Indirect effect: value implicitly modified thro... |
| 11378 | `0x54cea1` | **INDIRECT** | `(stack, 0x1dc, 4)` | `(stack, 0x1dc, 4), (const, 0x1747, 4)` | Indirect effect: value implicitly modified thro... |
| 11379 | `0x54cea1` | **INDIRECT** | `(stack, 0x1e0, 4)` | `(stack, 0x1e0, 4), (const, 0x1747, 4)` | Indirect effect: value implicitly modified thro... |
| 11380 | `0x54cea1` | **INDIRECT** | `(stack, 0x1e4, 4)` | `(stack, 0x1e4, 4), (const, 0x1747, 4)` | Indirect effect: value implicitly modified thro... |
| 11381 | `0x54cea1` | **INDIRECT** | `(stack, 0x1ec, 4)` | `(stack, 0x1ec, 4), (const, 0x1747, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 11382 | `0x54cea6` | **INT_ADD** | `(unique, 0x100011ba, 4)` | `(unique, 0x100011b6, 4), (const, 0x36, 4)` | Integer addition |
| 11383 | `0x54cea6` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 11384 | `0x54cea6` | **MULTIEQUAL** | `(ram, 0x8cd7a8, 4)` | `(ram, 0x8cd7a8, 4), (ram, 0x8cd7a8, 4), (ram, 0x8cd7a8, 4...` | SSA phi-node: merge values from multiple contro... |
| 11385 | `0x54cea6` | **MULTIEQUAL** | `(ram, 0x8cd7ac, 4)` | `(ram, 0x8cd7ac, 4), (ram, 0x8cd7ac, 4), (ram, 0x8cd7ac, 4...` | SSA phi-node: merge values from multiple contro... |
| 11386 | `0x54cea6` | **MULTIEQUAL** | `(ram, 0x8cd7b0, 4)` | `(ram, 0x8cd7b0, 4), (ram, 0x8cd7b0, 4), (ram, 0x8cd7b0, 4...` | SSA phi-node: merge values from multiple contro... |
| 11387 | `0x54cea6` | **MULTIEQUAL** | `(ram, 0x8cd7b4, 4)` | `(ram, 0x8cd7b4, 4), (ram, 0x8cd7b4, 4), (ram, 0x8cd7b4, 4...` | SSA phi-node: merge values from multiple contro... |
| 11388 | `0x54cea6` | **MULTIEQUAL** | `(ram, 0xb7cd6c, 1)` | `(ram, 0xb7cd6c, 1), (ram, 0xb7cd6c, 1), (ram, 0xb7cd6c, 1...` | SSA phi-node: merge values from multiple contro... |
| 11389 | `0x54cea6` | **MULTIEQUAL** | `(ram, 0xb7cd72, 1)` | `(ram, 0xb7cd72, 1), (ram, 0xb7cd72, 1), (ram, 0xb7cd72, 1...` | SSA phi-node: merge values from multiple contro... |
| 11390 | `0x54cea6` | **MULTIEQUAL** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (ram, 0xb7cd78, 2), (ram, 0xb7cd78, 2...` | SSA phi-node: merge values from multiple contro... |
| 11391 | `0x54cea6` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 11392 | `0x54cea6` | **MULTIEQUAL** | `(stack, 0x12, 1)` | `(stack, 0x12, 1), (stack, 0x12, 1), (stack, 0x12, 1), (st...` | SSA phi-node: merge values from multiple contro... |
| 11393 | `0x54cea6` | **MULTIEQUAL** | `(stack, 0x13, 1)` | `(stack, 0x13, 1), (stack, 0x13, 1), (stack, 0x13, 1), (st...` | SSA phi-node: merge values from multiple contro... |
| 11394 | `0x54cea6` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4), (stack, 0x14, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 11395 | `0x54cea6` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (stack, 0x18, 4), (stack, 0x18, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 11396 | `0x54cea6` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4), (stack, 0x1c, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 11397 | `0x54cea6` | **MULTIEQUAL** | `(stack, 0x23, 1)` | `(stack, 0x23, 1), (stack, 0x23, 1), (stack, 0x23, 1), (st...` | SSA phi-node: merge values from multiple contro... |
| 11398 | `0x54cea6` | **MULTIEQUAL** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (stack, 0x24, 4), (stack, 0x24, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 11399 | `0x54cea6` | **MULTIEQUAL** | `(stack, 0x29, 1)` | `(stack, 0x29, 1), (stack, 0x29, 1), (stack, 0x29, 1), (st...` | SSA phi-node: merge values from multiple contro... |
| 11400 | `0x54cea6` | **MULTIEQUAL** | `(stack, 0x2a, 1)` | `(stack, 0x2a, 1), (stack, 0x2a, 1), (stack, 0x2a, 1), (st...` | SSA phi-node: merge values from multiple contro... |
| 11401 | `0x54cea6` | **MULTIEQUAL** | `(stack, 0x2b, 1)` | `(stack, 0x2b, 1), (stack, 0x2b, 1), (stack, 0x2b, 1), (st...` | SSA phi-node: merge values from multiple contro... |
| 11402 | `0x54cea6` | **MULTIEQUAL** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (stack, 0x2c, 4), (stack, 0x2c, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 11403 | `0x54cea6` | **MULTIEQUAL** | `(stack, 0x30, 4)` | `(unique, 0x100007e6, 4), (unique, 0x100007e6, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 11404 | `0x54cea6` | **MULTIEQUAL** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (stack, 0x34, 4), (stack, 0x34, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 11405 | `0x54cea6` | **MULTIEQUAL** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (stack, 0x38, 4), (stack, 0x38, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 11406 | `0x54cea6` | **MULTIEQUAL** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (stack, 0x3c, 4), (stack, 0x3c, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 11407 | `0x54cea6` | **MULTIEQUAL** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (stack, 0x40, 4), (stack, 0x40, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 11408 | `0x54cea6` | **MULTIEQUAL** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (stack, 0x44, 4), (stack, 0x44, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 11409 | `0x54cea6` | **MULTIEQUAL** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (stack, 0x48, 4), (stack, 0x48, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 11410 | `0x54cea6` | **MULTIEQUAL** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (stack, 0x4c, 4), (stack, 0x4c, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 11411 | `0x54cea6` | **MULTIEQUAL** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (stack, 0x50, 4), (stack, 0x50, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 11412 | `0x54cea6` | **MULTIEQUAL** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (stack, 0x54, 4), (stack, 0x54, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 11413 | `0x54cea6` | **MULTIEQUAL** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (stack, 0x58, 4), (stack, 0x58, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 11414 | `0x54cea6` | **MULTIEQUAL** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (stack, 0x5c, 4), (stack, 0x5c, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 11415 | `0x54cea6` | **MULTIEQUAL** | `(stack, 0x60, 4)` | `(stack, 0x60, 4), (stack, 0x60, 4), (stack, 0x60, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 11416 | `0x54cea6` | **MULTIEQUAL** | `(stack, 0x64, 4)` | `(stack, 0x64, 4), (stack, 0x64, 4), (stack, 0x64, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 11417 | `0x54cea6` | **MULTIEQUAL** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (stack, 0x68, 4), (stack, 0x68, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 11418 | `0x54cea6` | **MULTIEQUAL** | `(stack, 0x6c, 4)` | `(stack, 0x6c, 4), (stack, 0x6c, 4), (stack, 0x6c, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 11419 | `0x54cea6` | **MULTIEQUAL** | `(stack, 0x70, 4)` | `(stack, 0x70, 4), (stack, 0x70, 4), (stack, 0x70, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 11420 | `0x54cea6` | **MULTIEQUAL** | `(stack, 0x74, 4)` | `(stack, 0x74, 4), (stack, 0x74, 4), (stack, 0x74, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 11421 | `0x54cea6` | **MULTIEQUAL** | `(stack, 0x78, 4)` | `(stack, 0x78, 4), (stack, 0x78, 4), (stack, 0x78, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 11422 | `0x54cea6` | **MULTIEQUAL** | `(stack, 0x7c, 4)` | `(stack, 0x7c, 4), (stack, 0x7c, 4), (stack, 0x7c, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 11423 | `0x54cea6` | **MULTIEQUAL** | `(stack, 0x80, 4)` | `(stack, 0x80, 4), (stack, 0x80, 4), (stack, 0x80, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 11424 | `0x54cea6` | **MULTIEQUAL** | `(stack, 0x84, 4)` | `(stack, 0x84, 4), (stack, 0x84, 4), (stack, 0x84, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 11425 | `0x54cea6` | **MULTIEQUAL** | `(stack, 0x88, 4)` | `(stack, 0x88, 4), (stack, 0x88, 4), (stack, 0x88, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 11426 | `0x54cea6` | **MULTIEQUAL** | `(stack, 0x8c, 4)` | `(stack, 0x8c, 4), (stack, 0x8c, 4), (stack, 0x8c, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 11427 | `0x54cea6` | **MULTIEQUAL** | `(stack, 0x90, 4)` | `(stack, 0x90, 4), (stack, 0x90, 4), (stack, 0x90, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 11428 | `0x54cea6` | **MULTIEQUAL** | `(stack, 0x94, 4)` | `(stack, 0x94, 4), (stack, 0x94, 4), (stack, 0x94, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 11429 | `0x54cea6` | **MULTIEQUAL** | `(stack, 0x98, 4)` | `(stack, 0x98, 4), (stack, 0x98, 4), (stack, 0x98, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 11430 | `0x54cea6` | **MULTIEQUAL** | `(stack, 0x9c, 4)` | `(stack, 0x9c, 4), (stack, 0x9c, 4), (stack, 0x9c, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 11431 | `0x54cea6` | **MULTIEQUAL** | `(stack, 0xa0, 4)` | `(stack, 0xa0, 4), (stack, 0xa0, 4), (stack, 0xa0, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 11432 | `0x54cea6` | **MULTIEQUAL** | `(stack, 0xa4, 4)` | `(stack, 0xa4, 4), (stack, 0xa4, 4), (stack, 0xa4, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 11433 | `0x54cea6` | **MULTIEQUAL** | `(stack, 0xa8, 4)` | `(stack, 0xa8, 4), (stack, 0xa8, 4), (stack, 0xa8, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 11434 | `0x54cea6` | **MULTIEQUAL** | `(stack, 0xac, 4)` | `(stack, 0xac, 4), (stack, 0xac, 4), (stack, 0xac, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 11435 | `0x54cea6` | **MULTIEQUAL** | `(stack, 0xb0, 4)` | `(stack, 0xb0, 4), (stack, 0xb0, 4), (stack, 0xb0, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 11436 | `0x54cea6` | **MULTIEQUAL** | `(stack, 0xb4, 4)` | `(stack, 0xb4, 4), (stack, 0xb4, 4), (stack, 0xb4, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 11437 | `0x54cea6` | **MULTIEQUAL** | `(stack, 0xb8, 4)` | `(stack, 0xb8, 4), (stack, 0xb8, 4), (stack, 0xb8, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 11438 | `0x54cea6` | **MULTIEQUAL** | `(stack, 0xbc, 4)` | `(stack, 0xbc, 4), (stack, 0xbc, 4), (stack, 0xbc, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 11439 | `0x54cea6` | **MULTIEQUAL** | `(stack, 0xc0, 4)` | `(stack, 0xc0, 4), (stack, 0xc0, 4), (stack, 0xc0, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 11440 | `0x54cea6` | **MULTIEQUAL** | `(stack, 0xc4, 4)` | `(stack, 0xc4, 4), (stack, 0xc4, 4), (stack, 0xc4, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 11441 | `0x54cea6` | **MULTIEQUAL** | `(stack, 0xc8, 4)` | `(stack, 0xc8, 4), (stack, 0xc8, 4), (stack, 0xc8, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 11442 | `0x54cea6` | **MULTIEQUAL** | `(stack, 0xcc, 4)` | `(stack, 0xcc, 4), (stack, 0xcc, 4), (stack, 0xcc, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 11443 | `0x54cea6` | **MULTIEQUAL** | `(stack, 0xd0, 4)` | `(stack, 0xd0, 4), (stack, 0xd0, 4), (stack, 0xd0, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 11444 | `0x54cea6` | **MULTIEQUAL** | `(stack, 0xd4, 4)` | `(stack, 0xd4, 4), (stack, 0xd4, 4), (stack, 0xd4, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 11445 | `0x54cea6` | **MULTIEQUAL** | `(stack, 0xd8, 4)` | `(stack, 0xd8, 4), (stack, 0xd8, 4), (stack, 0xd8, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 11446 | `0x54cea6` | **MULTIEQUAL** | `(stack, 0xdc, 4)` | `(stack, 0xdc, 4), (stack, 0xdc, 4), (stack, 0xdc, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 11447 | `0x54cea6` | **MULTIEQUAL** | `(stack, 0xe0, 4)` | `(stack, 0xe0, 4), (stack, 0xe0, 4), (stack, 0xe0, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 11448 | `0x54cea6` | **MULTIEQUAL** | `(stack, 0xe4, 4)` | `(stack, 0xe4, 4), (stack, 0xe4, 4), (stack, 0xe4, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 11449 | `0x54cea6` | **MULTIEQUAL** | `(stack, 0xec, 4)` | `(unique, 0x10000892, 4), (unique, 0x10000892, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 11450 | `0x54cea6` | **MULTIEQUAL** | `(stack, 0xf0, 4)` | `(unique, 0x10000886, 4), (unique, 0x10000886, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 11451 | `0x54cea6` | **MULTIEQUAL** | `(stack, 0xf4, 4)` | `(stack, 0xf4, 4), (stack, 0xf4, 4), (stack, 0xf4, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 11452 | `0x54cea6` | **MULTIEQUAL** | `(stack, 0xf8, 4)` | `(stack, 0xf8, 4), (stack, 0xf8, 4), (stack, 0xf8, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 11453 | `0x54cea6` | **MULTIEQUAL** | `(stack, 0xfc, 4)` | `(stack, 0xfc, 4), (stack, 0xfc, 4), (stack, 0xfc, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 11454 | `0x54cea6` | **MULTIEQUAL** | `(stack, 0x104, 4)` | `(unique, 0x10000842, 4), (unique, 0x10000842, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 11455 | `0x54cea6` | **MULTIEQUAL** | `(stack, 0x108, 4)` | `(unique, 0x10000836, 4), (unique, 0x10000836, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 11456 | `0x54cea6` | **MULTIEQUAL** | `(stack, 0x188, 4)` | `(stack, 0x188, 4), (stack, 0x188, 4), (stack, 0x188, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 11457 | `0x54cea6` | **MULTIEQUAL** | `(stack, 0x18c, 4)` | `(stack, 0x18c, 4), (stack, 0x18c, 4), (stack, 0x18c, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 11458 | `0x54cea6` | **MULTIEQUAL** | `(stack, 0x1dc, 4)` | `(stack, 0x1dc, 4), (stack, 0x1dc, 4), (stack, 0x1dc, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 11459 | `0x54cea6` | **MULTIEQUAL** | `(stack, 0x1e0, 4)` | `(stack, 0x1e0, 4), (stack, 0x1e0, 4), (stack, 0x1e0, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 11460 | `0x54cea6` | **MULTIEQUAL** | `(stack, 0x1e4, 4)` | `(stack, 0x1e4, 4), (stack, 0x1e4, 4), (stack, 0x1e4, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 11461 | `0x54cea6` | **MULTIEQUAL** | `(stack, 0x1ec, 4)` | `(stack, 0x1ec, 4), (stack, 0x1ec, 4), (stack, 0x1ec, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 11462 | `0x54cea6` | **CAST** | `(unique, 0x100011b6, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| 11463 | `0x54cea6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100011ba, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11464 | `0x54cea9` | **INT_AND** | `(register, 0x8, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 11465 | `0x54ceac` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 1), (const, 0x4, 1)` | Integer equality comparison (==) |
| | | | | | |
| 11466 | `0x54ceaf` | **CBRANCH** | `` | `(ram, 0x54cee5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11467 | `0x54ceb1` | **LOAD** | `(unique, 0x10000fe4, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 11468 | `0x54ceb1` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x17200, 4), (const, 0x51, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 11469 | `0x54ceb1` | **SUBPIECE** | `(unique, 0x17000, 1)` | `(unique, 0x10000fe4, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 11470 | `0x54ceb7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 11471 | `0x54ceb9` | **CBRANCH** | `` | `(ram, 0x54cee5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11472 | `0x54ceca` | **CBRANCH** | `` | `(ram, 0x54cee5, 1), (unique, 0x10000c8f, 1)` | Conditional branch based on boolean condition |
| 11473 | `0x54ceca` | **FLOAT_LESS** | `(unique, 0x10000c8f, 1)` | `(const, 0x41a00000, 4), (stack, 0x40, 4)` | Floating-point less-than |
| | | | | | |
| 11474 | `0x54cee0` | **CALL** | `` | `(ram, 0x5a0d90, 8), (stack, 0x40, 4), (unique, 0x10000cc9...` | Direct function call |
| 11475 | `0x54cee0` | **INDIRECT** | `(ram, 0x8cd7a8, 4)` | `(ram, 0x8cd7a8, 4), (const, 0x17b7, 4)` | Indirect effect: value implicitly modified thro... |
| 11476 | `0x54cee0` | **INDIRECT** | `(ram, 0x8cd7ac, 4)` | `(ram, 0x8cd7ac, 4), (const, 0x17b7, 4)` | Indirect effect: value implicitly modified thro... |
| 11477 | `0x54cee0` | **INDIRECT** | `(ram, 0x8cd7b0, 4)` | `(ram, 0x8cd7b0, 4), (const, 0x17b7, 4)` | Indirect effect: value implicitly modified thro... |
| 11478 | `0x54cee0` | **INDIRECT** | `(ram, 0x8cd7b4, 4)` | `(ram, 0x8cd7b4, 4), (const, 0x17b7, 4)` | Indirect effect: value implicitly modified thro... |
| 11479 | `0x54cee0` | **INDIRECT** | `(ram, 0xb7cd6c, 1)` | `(ram, 0xb7cd6c, 1), (const, 0x17b7, 4)` | Indirect effect: value implicitly modified thro... |
| 11480 | `0x54cee0` | **INDIRECT** | `(ram, 0xb7cd72, 1)` | `(ram, 0xb7cd72, 1), (const, 0x17b7, 4)` | Indirect effect: value implicitly modified thro... |
| 11481 | `0x54cee0` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x17b7, 4)` | Indirect effect: value implicitly modified thro... |
| 11482 | `0x54cee0` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x17b7, 4)` | Indirect effect: value implicitly modified thro... |
| 11483 | `0x54cee0` | **INDIRECT** | `(stack, 0x12, 1)` | `(stack, 0x12, 1), (const, 0x17b7, 4)` | Indirect effect: value implicitly modified thro... |
| 11484 | `0x54cee0` | **INDIRECT** | `(stack, 0x13, 1)` | `(stack, 0x13, 1), (const, 0x17b7, 4)` | Indirect effect: value implicitly modified thro... |
| 11485 | `0x54cee0` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x17b7, 4)` | Indirect effect: value implicitly modified thro... |
| 11486 | `0x54cee0` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x17b7, 4)` | Indirect effect: value implicitly modified thro... |
| 11487 | `0x54cee0` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x17b7, 4)` | Indirect effect: value implicitly modified thro... |
| 11488 | `0x54cee0` | **INDIRECT** | `(stack, 0x23, 1)` | `(stack, 0x23, 1), (const, 0x17b7, 4)` | Indirect effect: value implicitly modified thro... |
| 11489 | `0x54cee0` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x17b7, 4)` | Indirect effect: value implicitly modified thro... |
| 11490 | `0x54cee0` | **INDIRECT** | `(stack, 0x29, 1)` | `(stack, 0x29, 1), (const, 0x17b7, 4)` | Indirect effect: value implicitly modified thro... |
| 11491 | `0x54cee0` | **INDIRECT** | `(stack, 0x2a, 1)` | `(stack, 0x2a, 1), (const, 0x17b7, 4)` | Indirect effect: value implicitly modified thro... |
| 11492 | `0x54cee0` | **INDIRECT** | `(stack, 0x2b, 1)` | `(stack, 0x2b, 1), (const, 0x17b7, 4)` | Indirect effect: value implicitly modified thro... |
| 11493 | `0x54cee0` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x17b7, 4)` | Indirect effect: value implicitly modified thro... |
| 11494 | `0x54cee0` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x17b7, 4)` | Indirect effect: value implicitly modified thro... |
| 11495 | `0x54cee0` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x17b7, 4)` | Indirect effect: value implicitly modified thro... |
| 11496 | `0x54cee0` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x17b7, 4)` | Indirect effect: value implicitly modified thro... |
| 11497 | `0x54cee0` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0x17b7, 4)` | Indirect effect: value implicitly modified thro... |
| 11498 | `0x54cee0` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x17b7, 4)` | Indirect effect: value implicitly modified thro... |
| 11499 | `0x54cee0` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x17b7, 4)` | Indirect effect: value implicitly modified thro... |
| 11500 | `0x54cee0` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x17b7, 4)` | Indirect effect: value implicitly modified thro... |
| 11501 | `0x54cee0` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0x17b7, 4)` | Indirect effect: value implicitly modified thro... |
| 11502 | `0x54cee0` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x17b7, 4)` | Indirect effect: value implicitly modified thro... |
| 11503 | `0x54cee0` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0x17b7, 4)` | Indirect effect: value implicitly modified thro... |
| 11504 | `0x54cee0` | **INDIRECT** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (const, 0x17b7, 4)` | Indirect effect: value implicitly modified thro... |
| 11505 | `0x54cee0` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0x17b7, 4)` | Indirect effect: value implicitly modified thro... |
| 11506 | `0x54cee0` | **INDIRECT** | `(stack, 0x60, 4)` | `(stack, 0x60, 4), (const, 0x17b7, 4)` | Indirect effect: value implicitly modified thro... |
| 11507 | `0x54cee0` | **INDIRECT** | `(stack, 0x64, 4)` | `(stack, 0x64, 4), (const, 0x17b7, 4)` | Indirect effect: value implicitly modified thro... |
| 11508 | `0x54cee0` | **INDIRECT** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (const, 0x17b7, 4)` | Indirect effect: value implicitly modified thro... |
| 11509 | `0x54cee0` | **INDIRECT** | `(stack, 0x6c, 4)` | `(stack, 0x6c, 4), (const, 0x17b7, 4)` | Indirect effect: value implicitly modified thro... |
| 11510 | `0x54cee0` | **INDIRECT** | `(stack, 0x70, 4)` | `(stack, 0x70, 4), (const, 0x17b7, 4)` | Indirect effect: value implicitly modified thro... |
| 11511 | `0x54cee0` | **INDIRECT** | `(stack, 0x74, 4)` | `(stack, 0x74, 4), (const, 0x17b7, 4)` | Indirect effect: value implicitly modified thro... |
| 11512 | `0x54cee0` | **INDIRECT** | `(stack, 0x78, 4)` | `(stack, 0x78, 4), (const, 0x17b7, 4)` | Indirect effect: value implicitly modified thro... |
| 11513 | `0x54cee0` | **INDIRECT** | `(stack, 0x7c, 4)` | `(stack, 0x7c, 4), (const, 0x17b7, 4)` | Indirect effect: value implicitly modified thro... |
| 11514 | `0x54cee0` | **INDIRECT** | `(stack, 0x80, 4)` | `(stack, 0x80, 4), (const, 0x17b7, 4)` | Indirect effect: value implicitly modified thro... |
| 11515 | `0x54cee0` | **INDIRECT** | `(stack, 0x84, 4)` | `(stack, 0x84, 4), (const, 0x17b7, 4)` | Indirect effect: value implicitly modified thro... |
| 11516 | `0x54cee0` | **INDIRECT** | `(stack, 0x88, 4)` | `(stack, 0x88, 4), (const, 0x17b7, 4)` | Indirect effect: value implicitly modified thro... |
| 11517 | `0x54cee0` | **INDIRECT** | `(stack, 0x8c, 4)` | `(stack, 0x8c, 4), (const, 0x17b7, 4)` | Indirect effect: value implicitly modified thro... |
| 11518 | `0x54cee0` | **INDIRECT** | `(stack, 0x90, 4)` | `(stack, 0x90, 4), (const, 0x17b7, 4)` | Indirect effect: value implicitly modified thro... |
| 11519 | `0x54cee0` | **INDIRECT** | `(stack, 0x94, 4)` | `(stack, 0x94, 4), (const, 0x17b7, 4)` | Indirect effect: value implicitly modified thro... |
| 11520 | `0x54cee0` | **INDIRECT** | `(stack, 0x98, 4)` | `(stack, 0x98, 4), (const, 0x17b7, 4)` | Indirect effect: value implicitly modified thro... |
| 11521 | `0x54cee0` | **INDIRECT** | `(stack, 0x9c, 4)` | `(stack, 0x9c, 4), (const, 0x17b7, 4)` | Indirect effect: value implicitly modified thro... |
| 11522 | `0x54cee0` | **INDIRECT** | `(stack, 0xa0, 4)` | `(stack, 0xa0, 4), (const, 0x17b7, 4)` | Indirect effect: value implicitly modified thro... |
| 11523 | `0x54cee0` | **INDIRECT** | `(stack, 0xa4, 4)` | `(stack, 0xa4, 4), (const, 0x17b7, 4)` | Indirect effect: value implicitly modified thro... |
| 11524 | `0x54cee0` | **INDIRECT** | `(stack, 0xa8, 4)` | `(stack, 0xa8, 4), (const, 0x17b7, 4)` | Indirect effect: value implicitly modified thro... |
| 11525 | `0x54cee0` | **INDIRECT** | `(stack, 0xac, 4)` | `(stack, 0xac, 4), (const, 0x17b7, 4)` | Indirect effect: value implicitly modified thro... |
| 11526 | `0x54cee0` | **INDIRECT** | `(stack, 0xb0, 4)` | `(stack, 0xb0, 4), (const, 0x17b7, 4)` | Indirect effect: value implicitly modified thro... |
| 11527 | `0x54cee0` | **INDIRECT** | `(stack, 0xb4, 4)` | `(stack, 0xb4, 4), (const, 0x17b7, 4)` | Indirect effect: value implicitly modified thro... |
| 11528 | `0x54cee0` | **INDIRECT** | `(stack, 0xb8, 4)` | `(stack, 0xb8, 4), (const, 0x17b7, 4)` | Indirect effect: value implicitly modified thro... |
| 11529 | `0x54cee0` | **INDIRECT** | `(stack, 0xbc, 4)` | `(stack, 0xbc, 4), (const, 0x17b7, 4)` | Indirect effect: value implicitly modified thro... |
| 11530 | `0x54cee0` | **INDIRECT** | `(stack, 0xc0, 4)` | `(stack, 0xc0, 4), (const, 0x17b7, 4)` | Indirect effect: value implicitly modified thro... |
| 11531 | `0x54cee0` | **INDIRECT** | `(stack, 0xc4, 4)` | `(stack, 0xc4, 4), (const, 0x17b7, 4)` | Indirect effect: value implicitly modified thro... |
| 11532 | `0x54cee0` | **INDIRECT** | `(stack, 0xc8, 4)` | `(stack, 0xc8, 4), (const, 0x17b7, 4)` | Indirect effect: value implicitly modified thro... |
| 11533 | `0x54cee0` | **INDIRECT** | `(stack, 0xcc, 4)` | `(stack, 0xcc, 4), (const, 0x17b7, 4)` | Indirect effect: value implicitly modified thro... |
| 11534 | `0x54cee0` | **INDIRECT** | `(stack, 0xd0, 4)` | `(stack, 0xd0, 4), (const, 0x17b7, 4)` | Indirect effect: value implicitly modified thro... |
| 11535 | `0x54cee0` | **INDIRECT** | `(stack, 0xd4, 4)` | `(stack, 0xd4, 4), (const, 0x17b7, 4)` | Indirect effect: value implicitly modified thro... |
| 11536 | `0x54cee0` | **INDIRECT** | `(stack, 0xd8, 4)` | `(stack, 0xd8, 4), (const, 0x17b7, 4)` | Indirect effect: value implicitly modified thro... |
| 11537 | `0x54cee0` | **INDIRECT** | `(stack, 0xdc, 4)` | `(stack, 0xdc, 4), (const, 0x17b7, 4)` | Indirect effect: value implicitly modified thro... |
| 11538 | `0x54cee0` | **INDIRECT** | `(stack, 0xe0, 4)` | `(stack, 0xe0, 4), (const, 0x17b7, 4)` | Indirect effect: value implicitly modified thro... |
| 11539 | `0x54cee0` | **INDIRECT** | `(stack, 0xe4, 4)` | `(stack, 0xe4, 4), (const, 0x17b7, 4)` | Indirect effect: value implicitly modified thro... |
| 11540 | `0x54cee0` | **INDIRECT** | `(stack, 0xec, 4)` | `(stack, 0xec, 4), (const, 0x17b7, 4)` | Indirect effect: value implicitly modified thro... |
| 11541 | `0x54cee0` | **INDIRECT** | `(stack, 0xf0, 4)` | `(stack, 0xf0, 4), (const, 0x17b7, 4)` | Indirect effect: value implicitly modified thro... |
| 11542 | `0x54cee0` | **INDIRECT** | `(stack, 0xf4, 4)` | `(stack, 0xf4, 4), (const, 0x17b7, 4)` | Indirect effect: value implicitly modified thro... |
| 11543 | `0x54cee0` | **INDIRECT** | `(stack, 0xf8, 4)` | `(stack, 0xf8, 4), (const, 0x17b7, 4)` | Indirect effect: value implicitly modified thro... |
| 11544 | `0x54cee0` | **INDIRECT** | `(stack, 0xfc, 4)` | `(stack, 0xfc, 4), (const, 0x17b7, 4)` | Indirect effect: value implicitly modified thro... |
| 11545 | `0x54cee0` | **INDIRECT** | `(stack, 0x104, 4)` | `(stack, 0x104, 4), (const, 0x17b7, 4)` | Indirect effect: value implicitly modified thro... |
| 11546 | `0x54cee0` | **INDIRECT** | `(stack, 0x108, 4)` | `(stack, 0x108, 4), (const, 0x17b7, 4)` | Indirect effect: value implicitly modified thro... |
| 11547 | `0x54cee0` | **INDIRECT** | `(stack, 0x188, 4)` | `(stack, 0x188, 4), (const, 0x17b7, 4)` | Indirect effect: value implicitly modified thro... |
| 11548 | `0x54cee0` | **INDIRECT** | `(stack, 0x18c, 4)` | `(stack, 0x18c, 4), (const, 0x17b7, 4)` | Indirect effect: value implicitly modified thro... |
| 11549 | `0x54cee0` | **INDIRECT** | `(stack, 0x1dc, 4)` | `(stack, 0x1dc, 4), (const, 0x17b7, 4)` | Indirect effect: value implicitly modified thro... |
| 11550 | `0x54cee0` | **INDIRECT** | `(stack, 0x1e0, 4)` | `(stack, 0x1e0, 4), (const, 0x17b7, 4)` | Indirect effect: value implicitly modified thro... |
| 11551 | `0x54cee0` | **INDIRECT** | `(stack, 0x1e4, 4)` | `(stack, 0x1e4, 4), (const, 0x17b7, 4)` | Indirect effect: value implicitly modified thro... |
| 11552 | `0x54cee0` | **INDIRECT** | `(stack, 0x1ec, 4)` | `(stack, 0x1ec, 4), (const, 0x17b7, 4)` | Indirect effect: value implicitly modified thro... |
| 11553 | `0x54cee0` | **PTRSUB** | `(unique, 0x10000cc9, 4)` | `(const, 0x0, 4), (const, 0xb73710, 4)` | Pointer subtraction or struct field offset access |
| 11554 | `0x54cee0` | **PTRSUB** | `(unique, 0x10000ce1, 4)` | `(const, 0x0, 4), (const, 0xb73720, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 11555 | `0x54cee5` | **MULTIEQUAL** | `(ram, 0x8cd7a8, 4)` | `(ram, 0x8cd7a8, 4), (ram, 0x8cd7a8, 4), (ram, 0x8cd7a8, 4...` | SSA phi-node: merge values from multiple contro... |
| 11556 | `0x54cee5` | **MULTIEQUAL** | `(ram, 0x8cd7ac, 4)` | `(ram, 0x8cd7ac, 4), (ram, 0x8cd7ac, 4), (ram, 0x8cd7ac, 4...` | SSA phi-node: merge values from multiple contro... |
| 11557 | `0x54cee5` | **MULTIEQUAL** | `(ram, 0x8cd7b0, 4)` | `(ram, 0x8cd7b0, 4), (ram, 0x8cd7b0, 4), (ram, 0x8cd7b0, 4...` | SSA phi-node: merge values from multiple contro... |
| 11558 | `0x54cee5` | **MULTIEQUAL** | `(ram, 0x8cd7b4, 4)` | `(ram, 0x8cd7b4, 4), (ram, 0x8cd7b4, 4), (ram, 0x8cd7b4, 4...` | SSA phi-node: merge values from multiple contro... |
| 11559 | `0x54cee5` | **MULTIEQUAL** | `(ram, 0xb7cd6c, 1)` | `(ram, 0xb7cd6c, 1), (ram, 0xb7cd6c, 1), (ram, 0xb7cd6c, 1...` | SSA phi-node: merge values from multiple contro... |
| 11560 | `0x54cee5` | **MULTIEQUAL** | `(ram, 0xb7cd72, 1)` | `(ram, 0xb7cd72, 1), (ram, 0xb7cd72, 1), (ram, 0xb7cd72, 1...` | SSA phi-node: merge values from multiple contro... |
| 11561 | `0x54cee5` | **MULTIEQUAL** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (ram, 0xb7cd78, 2), (ram, 0xb7cd78, 2...` | SSA phi-node: merge values from multiple contro... |
| 11562 | `0x54cee5` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 11563 | `0x54cee5` | **MULTIEQUAL** | `(stack, 0x12, 1)` | `(stack, 0x12, 1), (stack, 0x12, 1), (stack, 0x12, 1), (st...` | SSA phi-node: merge values from multiple contro... |
| 11564 | `0x54cee5` | **MULTIEQUAL** | `(stack, 0x13, 1)` | `(stack, 0x13, 1), (stack, 0x13, 1), (stack, 0x13, 1), (st...` | SSA phi-node: merge values from multiple contro... |
| 11565 | `0x54cee5` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4), (stack, 0x14, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 11566 | `0x54cee5` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (stack, 0x18, 4), (stack, 0x18, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 11567 | `0x54cee5` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4), (stack, 0x1c, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 11568 | `0x54cee5` | **MULTIEQUAL** | `(stack, 0x23, 1)` | `(stack, 0x23, 1), (stack, 0x23, 1), (stack, 0x23, 1), (st...` | SSA phi-node: merge values from multiple contro... |
| 11569 | `0x54cee5` | **MULTIEQUAL** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (stack, 0x24, 4), (stack, 0x24, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 11570 | `0x54cee5` | **MULTIEQUAL** | `(stack, 0x29, 1)` | `(stack, 0x29, 1), (stack, 0x29, 1), (stack, 0x29, 1), (st...` | SSA phi-node: merge values from multiple contro... |
| 11571 | `0x54cee5` | **MULTIEQUAL** | `(stack, 0x2a, 1)` | `(stack, 0x2a, 1), (stack, 0x2a, 1), (stack, 0x2a, 1), (st...` | SSA phi-node: merge values from multiple contro... |
| 11572 | `0x54cee5` | **MULTIEQUAL** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (stack, 0x2c, 4), (stack, 0x2c, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 11573 | `0x54cee5` | **MULTIEQUAL** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (stack, 0x30, 4), (stack, 0x30, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 11574 | `0x54cee5` | **MULTIEQUAL** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (stack, 0x34, 4), (stack, 0x34, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 11575 | `0x54cee5` | **MULTIEQUAL** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (stack, 0x38, 4), (stack, 0x38, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 11576 | `0x54cee5` | **MULTIEQUAL** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (stack, 0x3c, 4), (stack, 0x3c, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 11577 | `0x54cee5` | **MULTIEQUAL** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (stack, 0x40, 4), (stack, 0x40, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 11578 | `0x54cee5` | **MULTIEQUAL** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (stack, 0x44, 4), (stack, 0x44, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 11579 | `0x54cee5` | **MULTIEQUAL** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (stack, 0x48, 4), (stack, 0x48, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 11580 | `0x54cee5` | **MULTIEQUAL** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (stack, 0x4c, 4), (stack, 0x4c, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 11581 | `0x54cee5` | **MULTIEQUAL** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (stack, 0x50, 4), (stack, 0x50, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 11582 | `0x54cee5` | **MULTIEQUAL** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (stack, 0x54, 4), (stack, 0x54, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 11583 | `0x54cee5` | **MULTIEQUAL** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (stack, 0x58, 4), (stack, 0x58, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 11584 | `0x54cee5` | **MULTIEQUAL** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (stack, 0x5c, 4), (stack, 0x5c, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 11585 | `0x54cee5` | **MULTIEQUAL** | `(stack, 0x60, 4)` | `(stack, 0x60, 4), (stack, 0x60, 4), (stack, 0x60, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 11586 | `0x54cee5` | **MULTIEQUAL** | `(stack, 0x64, 4)` | `(stack, 0x64, 4), (stack, 0x64, 4), (stack, 0x64, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 11587 | `0x54cee5` | **MULTIEQUAL** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (stack, 0x68, 4), (stack, 0x68, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 11588 | `0x54cee5` | **MULTIEQUAL** | `(stack, 0x6c, 4)` | `(stack, 0x6c, 4), (stack, 0x6c, 4), (stack, 0x6c, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 11589 | `0x54cee5` | **MULTIEQUAL** | `(stack, 0x70, 4)` | `(stack, 0x70, 4), (stack, 0x70, 4), (stack, 0x70, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 11590 | `0x54cee5` | **MULTIEQUAL** | `(stack, 0x74, 4)` | `(stack, 0x74, 4), (stack, 0x74, 4), (stack, 0x74, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 11591 | `0x54cee5` | **MULTIEQUAL** | `(stack, 0x78, 4)` | `(stack, 0x78, 4), (stack, 0x78, 4), (stack, 0x78, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 11592 | `0x54cee5` | **MULTIEQUAL** | `(stack, 0x7c, 4)` | `(stack, 0x7c, 4), (stack, 0x7c, 4), (stack, 0x7c, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 11593 | `0x54cee5` | **MULTIEQUAL** | `(stack, 0x80, 4)` | `(stack, 0x80, 4), (stack, 0x80, 4), (stack, 0x80, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 11594 | `0x54cee5` | **MULTIEQUAL** | `(stack, 0x84, 4)` | `(stack, 0x84, 4), (stack, 0x84, 4), (stack, 0x84, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 11595 | `0x54cee5` | **MULTIEQUAL** | `(stack, 0x88, 4)` | `(stack, 0x88, 4), (stack, 0x88, 4), (stack, 0x88, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 11596 | `0x54cee5` | **MULTIEQUAL** | `(stack, 0x8c, 4)` | `(stack, 0x8c, 4), (stack, 0x8c, 4), (stack, 0x8c, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 11597 | `0x54cee5` | **MULTIEQUAL** | `(stack, 0x90, 4)` | `(stack, 0x90, 4), (stack, 0x90, 4), (stack, 0x90, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 11598 | `0x54cee5` | **MULTIEQUAL** | `(stack, 0x94, 4)` | `(stack, 0x94, 4), (stack, 0x94, 4), (stack, 0x94, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 11599 | `0x54cee5` | **MULTIEQUAL** | `(stack, 0x98, 4)` | `(stack, 0x98, 4), (stack, 0x98, 4), (stack, 0x98, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 11600 | `0x54cee5` | **MULTIEQUAL** | `(stack, 0x9c, 4)` | `(stack, 0x9c, 4), (stack, 0x9c, 4), (stack, 0x9c, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 11601 | `0x54cee5` | **MULTIEQUAL** | `(stack, 0xa0, 4)` | `(stack, 0xa0, 4), (stack, 0xa0, 4), (stack, 0xa0, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 11602 | `0x54cee5` | **MULTIEQUAL** | `(stack, 0xa4, 4)` | `(stack, 0xa4, 4), (stack, 0xa4, 4), (stack, 0xa4, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 11603 | `0x54cee5` | **MULTIEQUAL** | `(stack, 0xa8, 4)` | `(stack, 0xa8, 4), (stack, 0xa8, 4), (stack, 0xa8, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 11604 | `0x54cee5` | **MULTIEQUAL** | `(stack, 0xac, 4)` | `(stack, 0xac, 4), (stack, 0xac, 4), (stack, 0xac, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 11605 | `0x54cee5` | **MULTIEQUAL** | `(stack, 0xb0, 4)` | `(stack, 0xb0, 4), (stack, 0xb0, 4), (stack, 0xb0, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 11606 | `0x54cee5` | **MULTIEQUAL** | `(stack, 0xb4, 4)` | `(stack, 0xb4, 4), (stack, 0xb4, 4), (stack, 0xb4, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 11607 | `0x54cee5` | **MULTIEQUAL** | `(stack, 0xb8, 4)` | `(stack, 0xb8, 4), (stack, 0xb8, 4), (stack, 0xb8, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 11608 | `0x54cee5` | **MULTIEQUAL** | `(stack, 0xbc, 4)` | `(stack, 0xbc, 4), (stack, 0xbc, 4), (stack, 0xbc, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 11609 | `0x54cee5` | **MULTIEQUAL** | `(stack, 0xc0, 4)` | `(stack, 0xc0, 4), (stack, 0xc0, 4), (stack, 0xc0, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 11610 | `0x54cee5` | **MULTIEQUAL** | `(stack, 0xc4, 4)` | `(stack, 0xc4, 4), (stack, 0xc4, 4), (stack, 0xc4, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 11611 | `0x54cee5` | **MULTIEQUAL** | `(stack, 0xc8, 4)` | `(stack, 0xc8, 4), (stack, 0xc8, 4), (stack, 0xc8, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 11612 | `0x54cee5` | **MULTIEQUAL** | `(stack, 0xcc, 4)` | `(stack, 0xcc, 4), (stack, 0xcc, 4), (stack, 0xcc, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 11613 | `0x54cee5` | **MULTIEQUAL** | `(stack, 0xd0, 4)` | `(stack, 0xd0, 4), (stack, 0xd0, 4), (stack, 0xd0, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 11614 | `0x54cee5` | **MULTIEQUAL** | `(stack, 0xd4, 4)` | `(stack, 0xd4, 4), (stack, 0xd4, 4), (stack, 0xd4, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 11615 | `0x54cee5` | **MULTIEQUAL** | `(stack, 0xd8, 4)` | `(stack, 0xd8, 4), (stack, 0xd8, 4), (stack, 0xd8, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 11616 | `0x54cee5` | **MULTIEQUAL** | `(stack, 0xdc, 4)` | `(stack, 0xdc, 4), (stack, 0xdc, 4), (stack, 0xdc, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 11617 | `0x54cee5` | **MULTIEQUAL** | `(stack, 0xe0, 4)` | `(stack, 0xe0, 4), (stack, 0xe0, 4), (stack, 0xe0, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 11618 | `0x54cee5` | **MULTIEQUAL** | `(stack, 0xe4, 4)` | `(stack, 0xe4, 4), (stack, 0xe4, 4), (stack, 0xe4, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 11619 | `0x54cee5` | **MULTIEQUAL** | `(stack, 0xec, 4)` | `(stack, 0xec, 4), (stack, 0xec, 4), (stack, 0xec, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 11620 | `0x54cee5` | **MULTIEQUAL** | `(stack, 0xf0, 4)` | `(stack, 0xf0, 4), (stack, 0xf0, 4), (stack, 0xf0, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 11621 | `0x54cee5` | **MULTIEQUAL** | `(stack, 0xf4, 4)` | `(stack, 0xf4, 4), (stack, 0xf4, 4), (stack, 0xf4, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 11622 | `0x54cee5` | **MULTIEQUAL** | `(stack, 0xf8, 4)` | `(stack, 0xf8, 4), (stack, 0xf8, 4), (stack, 0xf8, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 11623 | `0x54cee5` | **MULTIEQUAL** | `(stack, 0xfc, 4)` | `(stack, 0xfc, 4), (stack, 0xfc, 4), (stack, 0xfc, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 11624 | `0x54cee5` | **MULTIEQUAL** | `(stack, 0x104, 4)` | `(stack, 0x104, 4), (stack, 0x104, 4), (stack, 0x104, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 11625 | `0x54cee5` | **MULTIEQUAL** | `(stack, 0x108, 4)` | `(stack, 0x108, 4), (stack, 0x108, 4), (stack, 0x108, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 11626 | `0x54cee5` | **MULTIEQUAL** | `(stack, 0x188, 4)` | `(stack, 0x188, 4), (stack, 0x188, 4), (stack, 0x188, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 11627 | `0x54cee5` | **MULTIEQUAL** | `(stack, 0x18c, 4)` | `(stack, 0x18c, 4), (stack, 0x18c, 4), (stack, 0x18c, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 11628 | `0x54cee5` | **MULTIEQUAL** | `(stack, 0x1dc, 4)` | `(stack, 0x1dc, 4), (stack, 0x1dc, 4), (stack, 0x1dc, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 11629 | `0x54cee5` | **MULTIEQUAL** | `(stack, 0x1e0, 4)` | `(stack, 0x1e0, 4), (stack, 0x1e0, 4), (stack, 0x1e0, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 11630 | `0x54cee5` | **MULTIEQUAL** | `(stack, 0x1e4, 4)` | `(stack, 0x1e4, 4), (stack, 0x1e4, 4), (stack, 0x1e4, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 11631 | `0x54cee5` | **MULTIEQUAL** | `(stack, 0x1ec, 4)` | `(stack, 0x1ec, 4), (stack, 0x1ec, 4), (stack, 0x1ec, 4), ...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 11632 | `0x54ceea` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb7cd6c, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 11633 | `0x54ceec` | **CBRANCH** | `` | `(ram, 0x54c944, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11634 | `0x54cef2` | **COPY** | `(stack, 0x2b, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 11635 | `0x54cef7` | **BRANCH** | `` | `(ram, 0x54cf8d, 1)` | Unconditional jump to target address |
| 11636 | `0x54cef7` | **COPY** | `(unique, 0x10001064, 4)` | `(stack, 0x38, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 11637 | `0x54cf03` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10001364, 4), (ram, 0xb7cd7...` | Store value to memory address |
| 11638 | `0x54cf03` | **INDIRECT** | `(ram, 0x8cd7a8, 4)` | `(ram, 0x8cd7a8, 4), (const, 0x1bff, 4)` | Indirect effect: value implicitly modified thro... |
| 11639 | `0x54cf03` | **INDIRECT** | `(ram, 0x8cd7ac, 4)` | `(ram, 0x8cd7ac, 4), (const, 0x1bff, 4)` | Indirect effect: value implicitly modified thro... |
| 11640 | `0x54cf03` | **INDIRECT** | `(ram, 0x8cd7b0, 4)` | `(ram, 0x8cd7b0, 4), (const, 0x1bff, 4)` | Indirect effect: value implicitly modified thro... |
| 11641 | `0x54cf03` | **INDIRECT** | `(ram, 0x8cd7b4, 4)` | `(ram, 0x8cd7b4, 4), (const, 0x1bff, 4)` | Indirect effect: value implicitly modified thro... |
| 11642 | `0x54cf03` | **INDIRECT** | `(ram, 0xb7cd6c, 1)` | `(ram, 0xb7cd6c, 1), (const, 0x1bff, 4)` | Indirect effect: value implicitly modified thro... |
| 11643 | `0x54cf03` | **INDIRECT** | `(ram, 0xb7cd72, 1)` | `(ram, 0xb7cd72, 1), (const, 0x1bff, 4)` | Indirect effect: value implicitly modified thro... |
| 11644 | `0x54cf03` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x1bff, 4)` | Indirect effect: value implicitly modified thro... |
| 11645 | `0x54cf03` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1bff, 4)` | Indirect effect: value implicitly modified thro... |
| 11646 | `0x54cf03` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0xb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 11647 | `0x54cf03` | **CAST** | `(unique, 0x10001364, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11648 | `0x54cf0b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x12, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 11649 | `0x54cf0d` | **CBRANCH** | `` | `(ram, 0x54cf8d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11650 | `0x54cf0f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 11651 | `0x54cf19` | **INT_ADD** | `(unique, 0x10001368, 4)` | `(unique, 0x17200, 4), (const, 0x58, 4)` | Integer addition |
| 11652 | `0x54cf19` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 11653 | `0x54cf19` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (unique, 0x10...` | Indirect (virtual/computed) function call |
| 11654 | `0x54cf19` | **INDIRECT** | `(ram, 0x8cd7a8, 4)` | `(ram, 0x8cd7a8, 4), (const, 0x1c1c, 4)` | Indirect effect: value implicitly modified thro... |
| 11655 | `0x54cf19` | **INDIRECT** | `(ram, 0x8cd7ac, 4)` | `(ram, 0x8cd7ac, 4), (const, 0x1c1c, 4)` | Indirect effect: value implicitly modified thro... |
| 11656 | `0x54cf19` | **INDIRECT** | `(ram, 0x8cd7b0, 4)` | `(ram, 0x8cd7b0, 4), (const, 0x1c1c, 4)` | Indirect effect: value implicitly modified thro... |
| 11657 | `0x54cf19` | **INDIRECT** | `(ram, 0x8cd7b4, 4)` | `(ram, 0x8cd7b4, 4), (const, 0x1c1c, 4)` | Indirect effect: value implicitly modified thro... |
| 11658 | `0x54cf19` | **INDIRECT** | `(ram, 0xb7cd6c, 1)` | `(ram, 0xb7cd6c, 1), (const, 0x1c1c, 4)` | Indirect effect: value implicitly modified thro... |
| 11659 | `0x54cf19` | **INDIRECT** | `(ram, 0xb7cd72, 1)` | `(ram, 0xb7cd72, 1), (const, 0x1c1c, 4)` | Indirect effect: value implicitly modified thro... |
| 11660 | `0x54cf19` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x1c1c, 4)` | Indirect effect: value implicitly modified thro... |
| 11661 | `0x54cf19` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1c1c, 4)` | Indirect effect: value implicitly modified thro... |
| 11662 | `0x54cf19` | **INDIRECT** | `(stack, 0x12, 1)` | `(stack, 0x12, 1), (const, 0x1c1c, 4)` | Indirect effect: value implicitly modified thro... |
| 11663 | `0x54cf19` | **INDIRECT** | `(stack, 0x13, 1)` | `(stack, 0x13, 1), (const, 0x1c1c, 4)` | Indirect effect: value implicitly modified thro... |
| 11664 | `0x54cf19` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x1c1c, 4)` | Indirect effect: value implicitly modified thro... |
| 11665 | `0x54cf19` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x1c1c, 4)` | Indirect effect: value implicitly modified thro... |
| 11666 | `0x54cf19` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x1c1c, 4)` | Indirect effect: value implicitly modified thro... |
| 11667 | `0x54cf19` | **INDIRECT** | `(stack, 0x23, 1)` | `(stack, 0x23, 1), (const, 0x1c1c, 4)` | Indirect effect: value implicitly modified thro... |
| 11668 | `0x54cf19` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x1c1c, 4)` | Indirect effect: value implicitly modified thro... |
| 11669 | `0x54cf19` | **INDIRECT** | `(stack, 0x29, 1)` | `(stack, 0x29, 1), (const, 0x1c1c, 4)` | Indirect effect: value implicitly modified thro... |
| 11670 | `0x54cf19` | **INDIRECT** | `(stack, 0x2a, 1)` | `(stack, 0x2a, 1), (const, 0x1c1c, 4)` | Indirect effect: value implicitly modified thro... |
| 11671 | `0x54cf19` | **INDIRECT** | `(stack, 0x2b, 1)` | `(stack, 0x2b, 1), (const, 0x1c1c, 4)` | Indirect effect: value implicitly modified thro... |
| 11672 | `0x54cf19` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x1c1c, 4)` | Indirect effect: value implicitly modified thro... |
| 11673 | `0x54cf19` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x1c1c, 4)` | Indirect effect: value implicitly modified thro... |
| 11674 | `0x54cf19` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x1c1c, 4)` | Indirect effect: value implicitly modified thro... |
| 11675 | `0x54cf19` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x1c1c, 4)` | Indirect effect: value implicitly modified thro... |
| 11676 | `0x54cf19` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0x1c1c, 4)` | Indirect effect: value implicitly modified thro... |
| 11677 | `0x54cf19` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x1c1c, 4)` | Indirect effect: value implicitly modified thro... |
| 11678 | `0x54cf19` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x1c1c, 4)` | Indirect effect: value implicitly modified thro... |
| 11679 | `0x54cf19` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x1c1c, 4)` | Indirect effect: value implicitly modified thro... |
| 11680 | `0x54cf19` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0x1c1c, 4)` | Indirect effect: value implicitly modified thro... |
| 11681 | `0x54cf19` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x1c1c, 4)` | Indirect effect: value implicitly modified thro... |
| 11682 | `0x54cf19` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0x1c1c, 4)` | Indirect effect: value implicitly modified thro... |
| 11683 | `0x54cf19` | **INDIRECT** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (const, 0x1c1c, 4)` | Indirect effect: value implicitly modified thro... |
| 11684 | `0x54cf19` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0x1c1c, 4)` | Indirect effect: value implicitly modified thro... |
| 11685 | `0x54cf19` | **INDIRECT** | `(stack, 0x60, 4)` | `(stack, 0x60, 4), (const, 0x1c1c, 4)` | Indirect effect: value implicitly modified thro... |
| 11686 | `0x54cf19` | **INDIRECT** | `(stack, 0x64, 4)` | `(stack, 0x64, 4), (const, 0x1c1c, 4)` | Indirect effect: value implicitly modified thro... |
| 11687 | `0x54cf19` | **INDIRECT** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (const, 0x1c1c, 4)` | Indirect effect: value implicitly modified thro... |
| 11688 | `0x54cf19` | **INDIRECT** | `(stack, 0x6c, 4)` | `(stack, 0x6c, 4), (const, 0x1c1c, 4)` | Indirect effect: value implicitly modified thro... |
| 11689 | `0x54cf19` | **INDIRECT** | `(stack, 0x70, 4)` | `(stack, 0x70, 4), (const, 0x1c1c, 4)` | Indirect effect: value implicitly modified thro... |
| 11690 | `0x54cf19` | **INDIRECT** | `(stack, 0x74, 4)` | `(stack, 0x74, 4), (const, 0x1c1c, 4)` | Indirect effect: value implicitly modified thro... |
| 11691 | `0x54cf19` | **INDIRECT** | `(stack, 0x78, 4)` | `(stack, 0x78, 4), (const, 0x1c1c, 4)` | Indirect effect: value implicitly modified thro... |
| 11692 | `0x54cf19` | **INDIRECT** | `(stack, 0x7c, 4)` | `(stack, 0x7c, 4), (const, 0x1c1c, 4)` | Indirect effect: value implicitly modified thro... |
| 11693 | `0x54cf19` | **INDIRECT** | `(stack, 0x80, 4)` | `(stack, 0x80, 4), (const, 0x1c1c, 4)` | Indirect effect: value implicitly modified thro... |
| 11694 | `0x54cf19` | **INDIRECT** | `(stack, 0x84, 4)` | `(stack, 0x84, 4), (const, 0x1c1c, 4)` | Indirect effect: value implicitly modified thro... |
| 11695 | `0x54cf19` | **INDIRECT** | `(stack, 0x88, 4)` | `(stack, 0x88, 4), (const, 0x1c1c, 4)` | Indirect effect: value implicitly modified thro... |
| 11696 | `0x54cf19` | **INDIRECT** | `(stack, 0x8c, 4)` | `(stack, 0x8c, 4), (const, 0x1c1c, 4)` | Indirect effect: value implicitly modified thro... |
| 11697 | `0x54cf19` | **INDIRECT** | `(stack, 0x90, 4)` | `(stack, 0x90, 4), (const, 0x1c1c, 4)` | Indirect effect: value implicitly modified thro... |
| 11698 | `0x54cf19` | **INDIRECT** | `(stack, 0x94, 4)` | `(stack, 0x94, 4), (const, 0x1c1c, 4)` | Indirect effect: value implicitly modified thro... |
| 11699 | `0x54cf19` | **INDIRECT** | `(stack, 0x98, 4)` | `(stack, 0x98, 4), (const, 0x1c1c, 4)` | Indirect effect: value implicitly modified thro... |
| 11700 | `0x54cf19` | **INDIRECT** | `(stack, 0x9c, 4)` | `(stack, 0x9c, 4), (const, 0x1c1c, 4)` | Indirect effect: value implicitly modified thro... |
| 11701 | `0x54cf19` | **INDIRECT** | `(stack, 0xa0, 4)` | `(stack, 0xa0, 4), (const, 0x1c1c, 4)` | Indirect effect: value implicitly modified thro... |
| 11702 | `0x54cf19` | **INDIRECT** | `(stack, 0xa4, 4)` | `(stack, 0xa4, 4), (const, 0x1c1c, 4)` | Indirect effect: value implicitly modified thro... |
| 11703 | `0x54cf19` | **INDIRECT** | `(stack, 0xa8, 4)` | `(stack, 0xa8, 4), (const, 0x1c1c, 4)` | Indirect effect: value implicitly modified thro... |
| 11704 | `0x54cf19` | **INDIRECT** | `(stack, 0xac, 4)` | `(stack, 0xac, 4), (const, 0x1c1c, 4)` | Indirect effect: value implicitly modified thro... |
| 11705 | `0x54cf19` | **INDIRECT** | `(stack, 0xb0, 4)` | `(stack, 0xb0, 4), (const, 0x1c1c, 4)` | Indirect effect: value implicitly modified thro... |
| 11706 | `0x54cf19` | **INDIRECT** | `(stack, 0xb4, 4)` | `(stack, 0xb4, 4), (const, 0x1c1c, 4)` | Indirect effect: value implicitly modified thro... |
| 11707 | `0x54cf19` | **INDIRECT** | `(stack, 0xb8, 4)` | `(stack, 0xb8, 4), (const, 0x1c1c, 4)` | Indirect effect: value implicitly modified thro... |
| 11708 | `0x54cf19` | **INDIRECT** | `(stack, 0xbc, 4)` | `(stack, 0xbc, 4), (const, 0x1c1c, 4)` | Indirect effect: value implicitly modified thro... |
| 11709 | `0x54cf19` | **INDIRECT** | `(stack, 0xc0, 4)` | `(stack, 0xc0, 4), (const, 0x1c1c, 4)` | Indirect effect: value implicitly modified thro... |
| 11710 | `0x54cf19` | **INDIRECT** | `(stack, 0xc4, 4)` | `(stack, 0xc4, 4), (const, 0x1c1c, 4)` | Indirect effect: value implicitly modified thro... |
| 11711 | `0x54cf19` | **INDIRECT** | `(stack, 0xc8, 4)` | `(stack, 0xc8, 4), (const, 0x1c1c, 4)` | Indirect effect: value implicitly modified thro... |
| 11712 | `0x54cf19` | **INDIRECT** | `(stack, 0xcc, 4)` | `(stack, 0xcc, 4), (const, 0x1c1c, 4)` | Indirect effect: value implicitly modified thro... |
| 11713 | `0x54cf19` | **INDIRECT** | `(stack, 0xd0, 4)` | `(stack, 0xd0, 4), (const, 0x1c1c, 4)` | Indirect effect: value implicitly modified thro... |
| 11714 | `0x54cf19` | **INDIRECT** | `(stack, 0xd4, 4)` | `(stack, 0xd4, 4), (const, 0x1c1c, 4)` | Indirect effect: value implicitly modified thro... |
| 11715 | `0x54cf19` | **INDIRECT** | `(stack, 0xd8, 4)` | `(stack, 0xd8, 4), (const, 0x1c1c, 4)` | Indirect effect: value implicitly modified thro... |
| 11716 | `0x54cf19` | **INDIRECT** | `(stack, 0xdc, 4)` | `(stack, 0xdc, 4), (const, 0x1c1c, 4)` | Indirect effect: value implicitly modified thro... |
| 11717 | `0x54cf19` | **INDIRECT** | `(stack, 0xe0, 4)` | `(stack, 0xe0, 4), (const, 0x1c1c, 4)` | Indirect effect: value implicitly modified thro... |
| 11718 | `0x54cf19` | **INDIRECT** | `(stack, 0xe4, 4)` | `(stack, 0xe4, 4), (const, 0x1c1c, 4)` | Indirect effect: value implicitly modified thro... |
| 11719 | `0x54cf19` | **INDIRECT** | `(stack, 0xec, 4)` | `(stack, 0xec, 4), (const, 0x1c1c, 4)` | Indirect effect: value implicitly modified thro... |
| 11720 | `0x54cf19` | **INDIRECT** | `(stack, 0xf0, 4)` | `(stack, 0xf0, 4), (const, 0x1c1c, 4)` | Indirect effect: value implicitly modified thro... |
| 11721 | `0x54cf19` | **INDIRECT** | `(stack, 0xf4, 4)` | `(stack, 0xf4, 4), (const, 0x1c1c, 4)` | Indirect effect: value implicitly modified thro... |
| 11722 | `0x54cf19` | **INDIRECT** | `(stack, 0xf8, 4)` | `(stack, 0xf8, 4), (const, 0x1c1c, 4)` | Indirect effect: value implicitly modified thro... |
| 11723 | `0x54cf19` | **INDIRECT** | `(stack, 0xfc, 4)` | `(stack, 0xfc, 4), (const, 0x1c1c, 4)` | Indirect effect: value implicitly modified thro... |
| 11724 | `0x54cf19` | **INDIRECT** | `(stack, 0x104, 4)` | `(stack, 0x104, 4), (const, 0x1c1c, 4)` | Indirect effect: value implicitly modified thro... |
| 11725 | `0x54cf19` | **INDIRECT** | `(stack, 0x108, 4)` | `(stack, 0x108, 4), (const, 0x1c1c, 4)` | Indirect effect: value implicitly modified thro... |
| 11726 | `0x54cf19` | **INDIRECT** | `(stack, 0x188, 4)` | `(stack, 0x188, 4), (const, 0x1c1c, 4)` | Indirect effect: value implicitly modified thro... |
| 11727 | `0x54cf19` | **INDIRECT** | `(stack, 0x18c, 4)` | `(stack, 0x18c, 4), (const, 0x1c1c, 4)` | Indirect effect: value implicitly modified thro... |
| 11728 | `0x54cf19` | **INDIRECT** | `(stack, 0x1dc, 4)` | `(stack, 0x1dc, 4), (const, 0x1c1c, 4)` | Indirect effect: value implicitly modified thro... |
| 11729 | `0x54cf19` | **INDIRECT** | `(stack, 0x1e0, 4)` | `(stack, 0x1e0, 4), (const, 0x1c1c, 4)` | Indirect effect: value implicitly modified thro... |
| 11730 | `0x54cf19` | **INDIRECT** | `(stack, 0x1e4, 4)` | `(stack, 0x1e4, 4), (const, 0x1c1c, 4)` | Indirect effect: value implicitly modified thro... |
| 11731 | `0x54cf19` | **INDIRECT** | `(stack, 0x1ec, 4)` | `(stack, 0x1ec, 4), (const, 0x1c1c, 4)` | Indirect effect: value implicitly modified thro... |
| 11732 | `0x54cf19` | **PTRSUB** | `(unique, 0x10000ccd, 4)` | `(const, 0x0, 4), (const, 0xb73710, 4)` | Pointer subtraction or struct field offset access |
| 11733 | `0x54cf19` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001368, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11734 | `0x54cf1c` | **INT_ADD** | `(unique, 0x10001370, 4)` | `(unique, 0x1000136c, 4), (const, 0x42, 4)` | Integer addition |
| 11735 | `0x54cf1c` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 11736 | `0x54cf1c` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise AND |
| 11737 | `0x54cf1c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 11738 | `0x54cf1c` | **CAST** | `(unique, 0x1000136c, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 11739 | `0x54cf1c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001370, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11740 | `0x54cf20` | **CBRANCH** | `` | `(ram, 0x54cf32, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11741 | `0x54cf26` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x29, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 11742 | `0x54cf28` | **CBRANCH** | `` | `(ram, 0x54cf32, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11743 | `0x54cf2c` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(const, 0x0, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| 11744 | `0x54cf2c` | **CBRANCH** | `` | `(ram, 0x54c944, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11745 | `0x54cf32` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 11746 | `0x54cf34` | **CBRANCH** | `` | `(ram, 0x54cf8d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11747 | `0x54cf36` | **LOAD** | `(unique, 0x10001374, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 11748 | `0x54cf36` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer equality comparison (==) |
| 11749 | `0x54cf36` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x18, 4), (const, 0x4a, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 11750 | `0x54cf36` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10001374, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11751 | `0x54cf3c` | **CBRANCH** | `` | `(ram, 0x54cf8d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11752 | `0x54cf40` | **CALL** | `(unique, 0x10001378, 4)` | `(ram, 0x56e210, 8), (const, 0xffffffff, 4)` | Direct function call |
| 11753 | `0x54cf40` | **INDIRECT** | `(ram, 0x8cd7a8, 4)` | `(ram, 0x8cd7a8, 4), (const, 0x1c64, 4)` | Indirect effect: value implicitly modified thro... |
| 11754 | `0x54cf40` | **INDIRECT** | `(ram, 0x8cd7ac, 4)` | `(ram, 0x8cd7ac, 4), (const, 0x1c64, 4)` | Indirect effect: value implicitly modified thro... |
| 11755 | `0x54cf40` | **INDIRECT** | `(ram, 0x8cd7b0, 4)` | `(ram, 0x8cd7b0, 4), (const, 0x1c64, 4)` | Indirect effect: value implicitly modified thro... |
| 11756 | `0x54cf40` | **INDIRECT** | `(ram, 0x8cd7b4, 4)` | `(ram, 0x8cd7b4, 4), (const, 0x1c64, 4)` | Indirect effect: value implicitly modified thro... |
| 11757 | `0x54cf40` | **INDIRECT** | `(ram, 0xb7cd6c, 1)` | `(ram, 0xb7cd6c, 1), (const, 0x1c64, 4)` | Indirect effect: value implicitly modified thro... |
| 11758 | `0x54cf40` | **INDIRECT** | `(ram, 0xb7cd72, 1)` | `(ram, 0xb7cd72, 1), (const, 0x1c64, 4)` | Indirect effect: value implicitly modified thro... |
| 11759 | `0x54cf40` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x1c64, 4)` | Indirect effect: value implicitly modified thro... |
| 11760 | `0x54cf40` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1c64, 4)` | Indirect effect: value implicitly modified thro... |
| 11761 | `0x54cf40` | **INDIRECT** | `(stack, 0x12, 1)` | `(stack, 0x12, 1), (const, 0x1c64, 4)` | Indirect effect: value implicitly modified thro... |
| 11762 | `0x54cf40` | **INDIRECT** | `(stack, 0x13, 1)` | `(stack, 0x13, 1), (const, 0x1c64, 4)` | Indirect effect: value implicitly modified thro... |
| 11763 | `0x54cf40` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x1c64, 4)` | Indirect effect: value implicitly modified thro... |
| 11764 | `0x54cf40` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x1c64, 4)` | Indirect effect: value implicitly modified thro... |
| 11765 | `0x54cf40` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x1c64, 4)` | Indirect effect: value implicitly modified thro... |
| 11766 | `0x54cf40` | **INDIRECT** | `(stack, 0x23, 1)` | `(stack, 0x23, 1), (const, 0x1c64, 4)` | Indirect effect: value implicitly modified thro... |
| 11767 | `0x54cf40` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x1c64, 4)` | Indirect effect: value implicitly modified thro... |
| 11768 | `0x54cf40` | **INDIRECT** | `(stack, 0x29, 1)` | `(stack, 0x29, 1), (const, 0x1c64, 4)` | Indirect effect: value implicitly modified thro... |
| 11769 | `0x54cf40` | **INDIRECT** | `(stack, 0x2a, 1)` | `(stack, 0x2a, 1), (const, 0x1c64, 4)` | Indirect effect: value implicitly modified thro... |
| 11770 | `0x54cf40` | **INDIRECT** | `(stack, 0x2b, 1)` | `(stack, 0x2b, 1), (const, 0x1c64, 4)` | Indirect effect: value implicitly modified thro... |
| 11771 | `0x54cf40` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x1c64, 4)` | Indirect effect: value implicitly modified thro... |
| 11772 | `0x54cf40` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x1c64, 4)` | Indirect effect: value implicitly modified thro... |
| 11773 | `0x54cf40` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x1c64, 4)` | Indirect effect: value implicitly modified thro... |
| 11774 | `0x54cf40` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x1c64, 4)` | Indirect effect: value implicitly modified thro... |
| 11775 | `0x54cf40` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0x1c64, 4)` | Indirect effect: value implicitly modified thro... |
| 11776 | `0x54cf40` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x1c64, 4)` | Indirect effect: value implicitly modified thro... |
| 11777 | `0x54cf40` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x1c64, 4)` | Indirect effect: value implicitly modified thro... |
| 11778 | `0x54cf40` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x1c64, 4)` | Indirect effect: value implicitly modified thro... |
| 11779 | `0x54cf40` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0x1c64, 4)` | Indirect effect: value implicitly modified thro... |
| 11780 | `0x54cf40` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x1c64, 4)` | Indirect effect: value implicitly modified thro... |
| 11781 | `0x54cf40` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0x1c64, 4)` | Indirect effect: value implicitly modified thro... |
| 11782 | `0x54cf40` | **INDIRECT** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (const, 0x1c64, 4)` | Indirect effect: value implicitly modified thro... |
| 11783 | `0x54cf40` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0x1c64, 4)` | Indirect effect: value implicitly modified thro... |
| 11784 | `0x54cf40` | **INDIRECT** | `(stack, 0x60, 4)` | `(stack, 0x60, 4), (const, 0x1c64, 4)` | Indirect effect: value implicitly modified thro... |
| 11785 | `0x54cf40` | **INDIRECT** | `(stack, 0x64, 4)` | `(stack, 0x64, 4), (const, 0x1c64, 4)` | Indirect effect: value implicitly modified thro... |
| 11786 | `0x54cf40` | **INDIRECT** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (const, 0x1c64, 4)` | Indirect effect: value implicitly modified thro... |
| 11787 | `0x54cf40` | **INDIRECT** | `(stack, 0x6c, 4)` | `(stack, 0x6c, 4), (const, 0x1c64, 4)` | Indirect effect: value implicitly modified thro... |
| 11788 | `0x54cf40` | **INDIRECT** | `(stack, 0x70, 4)` | `(stack, 0x70, 4), (const, 0x1c64, 4)` | Indirect effect: value implicitly modified thro... |
| 11789 | `0x54cf40` | **INDIRECT** | `(stack, 0x74, 4)` | `(stack, 0x74, 4), (const, 0x1c64, 4)` | Indirect effect: value implicitly modified thro... |
| 11790 | `0x54cf40` | **INDIRECT** | `(stack, 0x78, 4)` | `(stack, 0x78, 4), (const, 0x1c64, 4)` | Indirect effect: value implicitly modified thro... |
| 11791 | `0x54cf40` | **INDIRECT** | `(stack, 0x7c, 4)` | `(stack, 0x7c, 4), (const, 0x1c64, 4)` | Indirect effect: value implicitly modified thro... |
| 11792 | `0x54cf40` | **INDIRECT** | `(stack, 0x80, 4)` | `(stack, 0x80, 4), (const, 0x1c64, 4)` | Indirect effect: value implicitly modified thro... |
| 11793 | `0x54cf40` | **INDIRECT** | `(stack, 0x84, 4)` | `(stack, 0x84, 4), (const, 0x1c64, 4)` | Indirect effect: value implicitly modified thro... |
| 11794 | `0x54cf40` | **INDIRECT** | `(stack, 0x88, 4)` | `(stack, 0x88, 4), (const, 0x1c64, 4)` | Indirect effect: value implicitly modified thro... |
| 11795 | `0x54cf40` | **INDIRECT** | `(stack, 0x8c, 4)` | `(stack, 0x8c, 4), (const, 0x1c64, 4)` | Indirect effect: value implicitly modified thro... |
| 11796 | `0x54cf40` | **INDIRECT** | `(stack, 0x90, 4)` | `(stack, 0x90, 4), (const, 0x1c64, 4)` | Indirect effect: value implicitly modified thro... |
| 11797 | `0x54cf40` | **INDIRECT** | `(stack, 0x94, 4)` | `(stack, 0x94, 4), (const, 0x1c64, 4)` | Indirect effect: value implicitly modified thro... |
| 11798 | `0x54cf40` | **INDIRECT** | `(stack, 0x98, 4)` | `(stack, 0x98, 4), (const, 0x1c64, 4)` | Indirect effect: value implicitly modified thro... |
| 11799 | `0x54cf40` | **INDIRECT** | `(stack, 0x9c, 4)` | `(stack, 0x9c, 4), (const, 0x1c64, 4)` | Indirect effect: value implicitly modified thro... |
| 11800 | `0x54cf40` | **INDIRECT** | `(stack, 0xa0, 4)` | `(stack, 0xa0, 4), (const, 0x1c64, 4)` | Indirect effect: value implicitly modified thro... |
| 11801 | `0x54cf40` | **INDIRECT** | `(stack, 0xa4, 4)` | `(stack, 0xa4, 4), (const, 0x1c64, 4)` | Indirect effect: value implicitly modified thro... |
| 11802 | `0x54cf40` | **INDIRECT** | `(stack, 0xa8, 4)` | `(stack, 0xa8, 4), (const, 0x1c64, 4)` | Indirect effect: value implicitly modified thro... |
| 11803 | `0x54cf40` | **INDIRECT** | `(stack, 0xac, 4)` | `(stack, 0xac, 4), (const, 0x1c64, 4)` | Indirect effect: value implicitly modified thro... |
| 11804 | `0x54cf40` | **INDIRECT** | `(stack, 0xb0, 4)` | `(stack, 0xb0, 4), (const, 0x1c64, 4)` | Indirect effect: value implicitly modified thro... |
| 11805 | `0x54cf40` | **INDIRECT** | `(stack, 0xb4, 4)` | `(stack, 0xb4, 4), (const, 0x1c64, 4)` | Indirect effect: value implicitly modified thro... |
| 11806 | `0x54cf40` | **INDIRECT** | `(stack, 0xb8, 4)` | `(stack, 0xb8, 4), (const, 0x1c64, 4)` | Indirect effect: value implicitly modified thro... |
| 11807 | `0x54cf40` | **INDIRECT** | `(stack, 0xbc, 4)` | `(stack, 0xbc, 4), (const, 0x1c64, 4)` | Indirect effect: value implicitly modified thro... |
| 11808 | `0x54cf40` | **INDIRECT** | `(stack, 0xc0, 4)` | `(stack, 0xc0, 4), (const, 0x1c64, 4)` | Indirect effect: value implicitly modified thro... |
| 11809 | `0x54cf40` | **INDIRECT** | `(stack, 0xc4, 4)` | `(stack, 0xc4, 4), (const, 0x1c64, 4)` | Indirect effect: value implicitly modified thro... |
| 11810 | `0x54cf40` | **INDIRECT** | `(stack, 0xc8, 4)` | `(stack, 0xc8, 4), (const, 0x1c64, 4)` | Indirect effect: value implicitly modified thro... |
| 11811 | `0x54cf40` | **INDIRECT** | `(stack, 0xcc, 4)` | `(stack, 0xcc, 4), (const, 0x1c64, 4)` | Indirect effect: value implicitly modified thro... |
| 11812 | `0x54cf40` | **INDIRECT** | `(stack, 0xd0, 4)` | `(stack, 0xd0, 4), (const, 0x1c64, 4)` | Indirect effect: value implicitly modified thro... |
| 11813 | `0x54cf40` | **INDIRECT** | `(stack, 0xd4, 4)` | `(stack, 0xd4, 4), (const, 0x1c64, 4)` | Indirect effect: value implicitly modified thro... |
| 11814 | `0x54cf40` | **INDIRECT** | `(stack, 0xd8, 4)` | `(stack, 0xd8, 4), (const, 0x1c64, 4)` | Indirect effect: value implicitly modified thro... |
| 11815 | `0x54cf40` | **INDIRECT** | `(stack, 0xdc, 4)` | `(stack, 0xdc, 4), (const, 0x1c64, 4)` | Indirect effect: value implicitly modified thro... |
| 11816 | `0x54cf40` | **INDIRECT** | `(stack, 0xe0, 4)` | `(stack, 0xe0, 4), (const, 0x1c64, 4)` | Indirect effect: value implicitly modified thro... |
| 11817 | `0x54cf40` | **INDIRECT** | `(stack, 0xe4, 4)` | `(stack, 0xe4, 4), (const, 0x1c64, 4)` | Indirect effect: value implicitly modified thro... |
| 11818 | `0x54cf40` | **INDIRECT** | `(stack, 0xec, 4)` | `(stack, 0xec, 4), (const, 0x1c64, 4)` | Indirect effect: value implicitly modified thro... |
| 11819 | `0x54cf40` | **INDIRECT** | `(stack, 0xf0, 4)` | `(stack, 0xf0, 4), (const, 0x1c64, 4)` | Indirect effect: value implicitly modified thro... |
| 11820 | `0x54cf40` | **INDIRECT** | `(stack, 0xf4, 4)` | `(stack, 0xf4, 4), (const, 0x1c64, 4)` | Indirect effect: value implicitly modified thro... |
| 11821 | `0x54cf40` | **INDIRECT** | `(stack, 0xf8, 4)` | `(stack, 0xf8, 4), (const, 0x1c64, 4)` | Indirect effect: value implicitly modified thro... |
| 11822 | `0x54cf40` | **INDIRECT** | `(stack, 0xfc, 4)` | `(stack, 0xfc, 4), (const, 0x1c64, 4)` | Indirect effect: value implicitly modified thro... |
| 11823 | `0x54cf40` | **INDIRECT** | `(stack, 0x104, 4)` | `(stack, 0x104, 4), (const, 0x1c64, 4)` | Indirect effect: value implicitly modified thro... |
| 11824 | `0x54cf40` | **INDIRECT** | `(stack, 0x108, 4)` | `(stack, 0x108, 4), (const, 0x1c64, 4)` | Indirect effect: value implicitly modified thro... |
| 11825 | `0x54cf40` | **INDIRECT** | `(stack, 0x188, 4)` | `(stack, 0x188, 4), (const, 0x1c64, 4)` | Indirect effect: value implicitly modified thro... |
| 11826 | `0x54cf40` | **INDIRECT** | `(stack, 0x18c, 4)` | `(stack, 0x18c, 4), (const, 0x1c64, 4)` | Indirect effect: value implicitly modified thro... |
| 11827 | `0x54cf40` | **INDIRECT** | `(stack, 0x1dc, 4)` | `(stack, 0x1dc, 4), (const, 0x1c64, 4)` | Indirect effect: value implicitly modified thro... |
| 11828 | `0x54cf40` | **INDIRECT** | `(stack, 0x1e0, 4)` | `(stack, 0x1e0, 4), (const, 0x1c64, 4)` | Indirect effect: value implicitly modified thro... |
| 11829 | `0x54cf40` | **INDIRECT** | `(stack, 0x1e4, 4)` | `(stack, 0x1e4, 4), (const, 0x1c64, 4)` | Indirect effect: value implicitly modified thro... |
| 11830 | `0x54cf40` | **INDIRECT** | `(stack, 0x1ec, 4)` | `(stack, 0x1ec, 4), (const, 0x1c64, 4)` | Indirect effect: value implicitly modified thro... |
| 11831 | `0x54cf40` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10001378, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11832 | `0x54cf48` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (register, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 11833 | `0x54cf4a` | **CBRANCH** | `` | `(ram, 0x54cf8d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11834 | `0x54cf4c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 11835 | `0x54cf4c` | **INDIRECT** | `(ram, 0x8cd7a8, 4)` | `(ram, 0x8cd7a8, 4), (const, 0x1c7c, 4)` | Indirect effect: value implicitly modified thro... |
| 11836 | `0x54cf4c` | **INDIRECT** | `(ram, 0x8cd7ac, 4)` | `(ram, 0x8cd7ac, 4), (const, 0x1c7c, 4)` | Indirect effect: value implicitly modified thro... |
| 11837 | `0x54cf4c` | **INDIRECT** | `(ram, 0x8cd7b0, 4)` | `(ram, 0x8cd7b0, 4), (const, 0x1c7c, 4)` | Indirect effect: value implicitly modified thro... |
| 11838 | `0x54cf4c` | **INDIRECT** | `(ram, 0x8cd7b4, 4)` | `(ram, 0x8cd7b4, 4), (const, 0x1c7c, 4)` | Indirect effect: value implicitly modified thro... |
| 11839 | `0x54cf4c` | **INDIRECT** | `(ram, 0xb7cd6c, 1)` | `(ram, 0xb7cd6c, 1), (const, 0x1c7c, 4)` | Indirect effect: value implicitly modified thro... |
| 11840 | `0x54cf4c` | **INDIRECT** | `(ram, 0xb7cd72, 1)` | `(ram, 0xb7cd72, 1), (const, 0x1c7c, 4)` | Indirect effect: value implicitly modified thro... |
| 11841 | `0x54cf4c` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x1c7c, 4)` | Indirect effect: value implicitly modified thro... |
| 11842 | `0x54cf4c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1c7c, 4)` | Indirect effect: value implicitly modified thro... |
| 11843 | `0x54cf4c` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x18, 4), (const, 0x4a, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 11844 | `0x54cf52` | **BRANCH** | `` | `(ram, 0x54cf8d, 1)` | Unconditional jump to target address |
| | | | | | |
| 11845 | `0x54cf54` | **LOAD** | `(unique, 0x1000137c, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 11846 | `0x54cf54` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer equality comparison (==) |
| 11847 | `0x54cf54` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x18, 4), (const, 0x4a, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 11848 | `0x54cf54` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000137c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11849 | `0x54cf5a` | **CBRANCH** | `` | `(ram, 0x54cf6a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11850 | `0x54cf5c` | **LOAD** | `(unique, 0x10001380, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 11851 | `0x54cf5c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer inequality comparison (!=) |
| 11852 | `0x54cf5c` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x18, 4), (const, 0x3f, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 11853 | `0x54cf5c` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10001380, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11854 | `0x54cf62` | **CBRANCH** | `` | `(ram, 0x54cf6a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11855 | `0x54cf64` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 11856 | `0x54cf64` | **INDIRECT** | `(ram, 0x8cd7a8, 4)` | `(ram, 0x8cd7a8, 4), (const, 0x1d82, 4)` | Indirect effect: value implicitly modified thro... |
| 11857 | `0x54cf64` | **INDIRECT** | `(ram, 0x8cd7ac, 4)` | `(ram, 0x8cd7ac, 4), (const, 0x1d82, 4)` | Indirect effect: value implicitly modified thro... |
| 11858 | `0x54cf64` | **INDIRECT** | `(ram, 0x8cd7b0, 4)` | `(ram, 0x8cd7b0, 4), (const, 0x1d82, 4)` | Indirect effect: value implicitly modified thro... |
| 11859 | `0x54cf64` | **INDIRECT** | `(ram, 0x8cd7b4, 4)` | `(ram, 0x8cd7b4, 4), (const, 0x1d82, 4)` | Indirect effect: value implicitly modified thro... |
| 11860 | `0x54cf64` | **INDIRECT** | `(ram, 0xb7cd6c, 1)` | `(ram, 0xb7cd6c, 1), (const, 0x1d82, 4)` | Indirect effect: value implicitly modified thro... |
| 11861 | `0x54cf64` | **INDIRECT** | `(ram, 0xb7cd72, 1)` | `(ram, 0xb7cd72, 1), (const, 0x1d82, 4)` | Indirect effect: value implicitly modified thro... |
| 11862 | `0x54cf64` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x1d82, 4)` | Indirect effect: value implicitly modified thro... |
| 11863 | `0x54cf64` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1d82, 4)` | Indirect effect: value implicitly modified thro... |
| 11864 | `0x54cf64` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x18, 4), (const, 0x4a, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 11865 | `0x54cf6a` | **INT_ADD** | `(unique, 0x10001388, 4)` | `(unique, 0x10001384, 4), (const, 0x36, 4)` | Integer addition |
| 11866 | `0x54cf6a` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 11867 | `0x54cf6a` | **MULTIEQUAL** | `(ram, 0x8cd7a8, 4)` | `(ram, 0x8cd7a8, 4), (ram, 0x8cd7a8, 4), (ram, 0x8cd7a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 11868 | `0x54cf6a` | **MULTIEQUAL** | `(ram, 0x8cd7ac, 4)` | `(ram, 0x8cd7ac, 4), (ram, 0x8cd7ac, 4), (ram, 0x8cd7ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 11869 | `0x54cf6a` | **MULTIEQUAL** | `(ram, 0x8cd7b0, 4)` | `(ram, 0x8cd7b0, 4), (ram, 0x8cd7b0, 4), (ram, 0x8cd7b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 11870 | `0x54cf6a` | **MULTIEQUAL** | `(ram, 0x8cd7b4, 4)` | `(ram, 0x8cd7b4, 4), (ram, 0x8cd7b4, 4), (ram, 0x8cd7b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 11871 | `0x54cf6a` | **MULTIEQUAL** | `(ram, 0xb7cd6c, 1)` | `(ram, 0xb7cd6c, 1), (ram, 0xb7cd6c, 1), (ram, 0xb7cd6c, 1)` | SSA phi-node: merge values from multiple contro... |
| 11872 | `0x54cf6a` | **MULTIEQUAL** | `(ram, 0xb7cd72, 1)` | `(ram, 0xb7cd72, 1), (ram, 0xb7cd72, 1), (ram, 0xb7cd72, 1)` | SSA phi-node: merge values from multiple contro... |
| 11873 | `0x54cf6a` | **MULTIEQUAL** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (ram, 0xb7cd78, 2), (ram, 0xb7cd78, 2)` | SSA phi-node: merge values from multiple contro... |
| 11874 | `0x54cf6a` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 11875 | `0x54cf6a` | **CAST** | `(unique, 0x10001384, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| 11876 | `0x54cf6a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001388, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11877 | `0x54cf6d` | **INT_AND** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 11878 | `0x54cf71` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(const, 0x1, 1), (register, 0x0, 1)` | Unsigned integer less-than (<) |
| 11879 | `0x54cf71` | **CBRANCH** | `` | `(ram, 0x54cf8d, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11880 | `0x54cf73` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x0, 1), (const, 0x5, 1)` | Unsigned integer less-than (<) |
| | | | | | |
| 11881 | `0x54cf75` | **CBRANCH** | `` | `(ram, 0x54cf8d, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11882 | `0x54cf77` | **LOAD** | `(unique, 0x1000138c, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 11883 | `0x54cf77` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (register, 0x18, 4)` | Integer equality comparison (==) |
| 11884 | `0x54cf77` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x17200, 4), (const, 0x4a, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 11885 | `0x54cf77` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000138c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11886 | `0x54cf7d` | **CBRANCH** | `` | `(ram, 0x54cf8d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11887 | `0x54cf7f` | **LOAD** | `(unique, 0x10001390, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 11888 | `0x54cf7f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (register, 0x18, 4)` | Integer inequality comparison (!=) |
| 11889 | `0x54cf7f` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x17200, 4), (const, 0x3f, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 11890 | `0x54cf7f` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10001390, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11891 | `0x54cf85` | **CBRANCH** | `` | `(ram, 0x54cf8d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11892 | `0x54cf87` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 11893 | `0x54cf87` | **INDIRECT** | `(ram, 0x8cd7a8, 4)` | `(ram, 0x8cd7a8, 4), (const, 0x1dc2, 4)` | Indirect effect: value implicitly modified thro... |
| 11894 | `0x54cf87` | **INDIRECT** | `(ram, 0x8cd7ac, 4)` | `(ram, 0x8cd7ac, 4), (const, 0x1dc2, 4)` | Indirect effect: value implicitly modified thro... |
| 11895 | `0x54cf87` | **INDIRECT** | `(ram, 0x8cd7b0, 4)` | `(ram, 0x8cd7b0, 4), (const, 0x1dc2, 4)` | Indirect effect: value implicitly modified thro... |
| 11896 | `0x54cf87` | **INDIRECT** | `(ram, 0x8cd7b4, 4)` | `(ram, 0x8cd7b4, 4), (const, 0x1dc2, 4)` | Indirect effect: value implicitly modified thro... |
| 11897 | `0x54cf87` | **INDIRECT** | `(ram, 0xb7cd6c, 1)` | `(ram, 0xb7cd6c, 1), (const, 0x1dc2, 4)` | Indirect effect: value implicitly modified thro... |
| 11898 | `0x54cf87` | **INDIRECT** | `(ram, 0xb7cd72, 1)` | `(ram, 0xb7cd72, 1), (const, 0x1dc2, 4)` | Indirect effect: value implicitly modified thro... |
| 11899 | `0x54cf87` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x1dc2, 4)` | Indirect effect: value implicitly modified thro... |
| 11900 | `0x54cf87` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1dc2, 4)` | Indirect effect: value implicitly modified thro... |
| 11901 | `0x54cf87` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x17200, 4), (const, 0x4a, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 11902 | `0x54cf96` | **INT_EQUAL** | `(unique, 0x10000fbd, 1)` | `(unique, 0x10000fc6, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 11903 | `0x54cf98` | **CBRANCH** | `` | `(ram, 0x54bb91, 1), (unique, 0x10000fbd, 1)` | Conditional branch based on boolean condition |
| 11904 | `0x54cf98` | **MULTIEQUAL** | `(unique, 0x10000fbe, 4)` | `(stack, 0x3c, 4), (stack, 0x3c, 4), (unique, 0x10000fbe, ...` | SSA phi-node: merge values from multiple contro... |
| 11905 | `0x54cf98` | **MULTIEQUAL** | `(unique, 0x10000fc2, 4)` | `(register, 0x14, 4), (stack, 0xa8, 4), (unique, 0x10000fc...` | SSA phi-node: merge values from multiple contro... |
| 11906 | `0x54cf98` | **MULTIEQUAL** | `(unique, 0x10000fc6, 4)` | `(unique, 0x17200, 4), (stack, 0xe4, 4), (unique, 0x17200,...` | SSA phi-node: merge values from multiple contro... |
| 11907 | `0x54cf98` | **MULTIEQUAL** | `(stack, 0x1ec, 4)` | `(stack, 0x1ec, 4), (stack, 0x1ec, 4), (stack, 0x1ec, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 11908 | `0x54cf98` | **MULTIEQUAL** | `(stack, 0x1e4, 4)` | `(stack, 0x1e4, 4), (stack, 0x1e4, 4), (stack, 0x1e4, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 11909 | `0x54cf98` | **MULTIEQUAL** | `(stack, 0x1e0, 4)` | `(stack, 0x1e0, 4), (stack, 0x1e0, 4), (stack, 0x1e0, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 11910 | `0x54cf98` | **MULTIEQUAL** | `(stack, 0x1dc, 4)` | `(stack, 0x1dc, 4), (stack, 0x1dc, 4), (stack, 0x1dc, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 11911 | `0x54cf98` | **MULTIEQUAL** | `(stack, 0x18c, 4)` | `(stack, 0x18c, 4), (stack, 0x18c, 4), (stack, 0x18c, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 11912 | `0x54cf98` | **MULTIEQUAL** | `(stack, 0x188, 4)` | `(stack, 0x188, 4), (stack, 0x188, 4), (stack, 0x188, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 11913 | `0x54cf98` | **MULTIEQUAL** | `(stack, 0x108, 4)` | `(stack, 0x108, 4), (stack, 0x108, 4), (stack, 0x108, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 11914 | `0x54cf98` | **MULTIEQUAL** | `(stack, 0x104, 4)` | `(stack, 0x104, 4), (stack, 0x104, 4), (stack, 0x104, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 11915 | `0x54cf98` | **MULTIEQUAL** | `(stack, 0xfc, 4)` | `(stack, 0xfc, 4), (stack, 0xfc, 4), (stack, 0xfc, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 11916 | `0x54cf98` | **MULTIEQUAL** | `(stack, 0xf8, 4)` | `(stack, 0xf8, 4), (stack, 0xf8, 4), (stack, 0xf8, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 11917 | `0x54cf98` | **MULTIEQUAL** | `(stack, 0xf4, 4)` | `(stack, 0xf4, 4), (stack, 0xf4, 4), (stack, 0xf4, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 11918 | `0x54cf98` | **MULTIEQUAL** | `(stack, 0xf0, 4)` | `(stack, 0xf0, 4), (stack, 0xf0, 4), (stack, 0xf0, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 11919 | `0x54cf98` | **MULTIEQUAL** | `(stack, 0xec, 4)` | `(stack, 0xec, 4), (stack, 0xec, 4), (stack, 0xec, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 11920 | `0x54cf98` | **MULTIEQUAL** | `(stack, 0xe0, 4)` | `(stack, 0xe0, 4), (stack, 0xe0, 4), (stack, 0xe0, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 11921 | `0x54cf98` | **MULTIEQUAL** | `(stack, 0xdc, 4)` | `(stack, 0xdc, 4), (stack, 0xdc, 4), (stack, 0xdc, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 11922 | `0x54cf98` | **MULTIEQUAL** | `(stack, 0xd8, 4)` | `(stack, 0xd8, 4), (stack, 0xd8, 4), (stack, 0xd8, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 11923 | `0x54cf98` | **MULTIEQUAL** | `(stack, 0xd4, 4)` | `(stack, 0xd4, 4), (stack, 0xd4, 4), (stack, 0xd4, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 11924 | `0x54cf98` | **MULTIEQUAL** | `(stack, 0xd0, 4)` | `(stack, 0xd0, 4), (stack, 0xd0, 4), (stack, 0xd0, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 11925 | `0x54cf98` | **MULTIEQUAL** | `(stack, 0xcc, 4)` | `(stack, 0xcc, 4), (stack, 0xcc, 4), (stack, 0xcc, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 11926 | `0x54cf98` | **MULTIEQUAL** | `(stack, 0xc8, 4)` | `(stack, 0xc8, 4), (stack, 0xc8, 4), (stack, 0xc8, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 11927 | `0x54cf98` | **MULTIEQUAL** | `(stack, 0xc4, 4)` | `(stack, 0xc4, 4), (stack, 0xc4, 4), (stack, 0xc4, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 11928 | `0x54cf98` | **MULTIEQUAL** | `(stack, 0xc0, 4)` | `(stack, 0xc0, 4), (stack, 0xc0, 4), (stack, 0xc0, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 11929 | `0x54cf98` | **MULTIEQUAL** | `(stack, 0xbc, 4)` | `(stack, 0xbc, 4), (stack, 0xbc, 4), (stack, 0xbc, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 11930 | `0x54cf98` | **MULTIEQUAL** | `(stack, 0xb8, 4)` | `(stack, 0xb8, 4), (stack, 0xb8, 4), (stack, 0xb8, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 11931 | `0x54cf98` | **MULTIEQUAL** | `(stack, 0xb4, 4)` | `(stack, 0xb4, 4), (stack, 0xb4, 4), (stack, 0xb4, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 11932 | `0x54cf98` | **MULTIEQUAL** | `(stack, 0xb0, 4)` | `(stack, 0xb0, 4), (stack, 0xb0, 4), (stack, 0xb0, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 11933 | `0x54cf98` | **MULTIEQUAL** | `(stack, 0xac, 4)` | `(stack, 0xac, 4), (stack, 0xac, 4), (stack, 0xac, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 11934 | `0x54cf98` | **MULTIEQUAL** | `(stack, 0xa4, 4)` | `(stack, 0xa4, 4), (stack, 0xa4, 4), (stack, 0xa4, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 11935 | `0x54cf98` | **MULTIEQUAL** | `(stack, 0xa0, 4)` | `(stack, 0xa0, 4), (stack, 0xa0, 4), (stack, 0xa0, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 11936 | `0x54cf98` | **MULTIEQUAL** | `(stack, 0x9c, 4)` | `(stack, 0x9c, 4), (stack, 0x9c, 4), (stack, 0x9c, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 11937 | `0x54cf98` | **MULTIEQUAL** | `(stack, 0x98, 4)` | `(stack, 0x98, 4), (stack, 0x98, 4), (stack, 0x98, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 11938 | `0x54cf98` | **MULTIEQUAL** | `(stack, 0x94, 4)` | `(stack, 0x94, 4), (stack, 0x94, 4), (stack, 0x94, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 11939 | `0x54cf98` | **MULTIEQUAL** | `(stack, 0x90, 4)` | `(stack, 0x90, 4), (stack, 0x90, 4), (stack, 0x90, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 11940 | `0x54cf98` | **MULTIEQUAL** | `(stack, 0x8c, 4)` | `(stack, 0x8c, 4), (stack, 0x8c, 4), (stack, 0x8c, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 11941 | `0x54cf98` | **MULTIEQUAL** | `(stack, 0x88, 4)` | `(stack, 0x88, 4), (stack, 0x88, 4), (stack, 0x88, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 11942 | `0x54cf98` | **MULTIEQUAL** | `(stack, 0x84, 4)` | `(stack, 0x84, 4), (stack, 0x84, 4), (stack, 0x84, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 11943 | `0x54cf98` | **MULTIEQUAL** | `(stack, 0x80, 4)` | `(stack, 0x80, 4), (stack, 0x80, 4), (stack, 0x80, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 11944 | `0x54cf98` | **MULTIEQUAL** | `(stack, 0x7c, 4)` | `(stack, 0x7c, 4), (stack, 0x7c, 4), (stack, 0x7c, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 11945 | `0x54cf98` | **MULTIEQUAL** | `(stack, 0x78, 4)` | `(stack, 0x78, 4), (stack, 0x78, 4), (stack, 0x78, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 11946 | `0x54cf98` | **MULTIEQUAL** | `(stack, 0x74, 4)` | `(stack, 0x74, 4), (stack, 0x74, 4), (stack, 0x74, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 11947 | `0x54cf98` | **MULTIEQUAL** | `(stack, 0x70, 4)` | `(stack, 0x70, 4), (stack, 0x70, 4), (stack, 0x70, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 11948 | `0x54cf98` | **MULTIEQUAL** | `(stack, 0x6c, 4)` | `(stack, 0x6c, 4), (stack, 0x6c, 4), (stack, 0x6c, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 11949 | `0x54cf98` | **MULTIEQUAL** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (stack, 0x68, 4), (stack, 0x68, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 11950 | `0x54cf98` | **MULTIEQUAL** | `(stack, 0x64, 4)` | `(stack, 0x64, 4), (stack, 0x64, 4), (stack, 0x64, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 11951 | `0x54cf98` | **MULTIEQUAL** | `(stack, 0x60, 4)` | `(stack, 0x60, 4), (stack, 0x60, 4), (stack, 0x60, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 11952 | `0x54cf98` | **MULTIEQUAL** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (stack, 0x5c, 4), (stack, 0x5c, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 11953 | `0x54cf98` | **MULTIEQUAL** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (stack, 0x58, 4), (stack, 0x58, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 11954 | `0x54cf98` | **MULTIEQUAL** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (stack, 0x54, 4), (stack, 0x54, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 11955 | `0x54cf98` | **MULTIEQUAL** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (stack, 0x50, 4), (stack, 0x50, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 11956 | `0x54cf98` | **MULTIEQUAL** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (stack, 0x4c, 4), (stack, 0x4c, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 11957 | `0x54cf98` | **MULTIEQUAL** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (stack, 0x48, 4), (stack, 0x48, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 11958 | `0x54cf98` | **MULTIEQUAL** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (stack, 0x44, 4), (stack, 0x44, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 11959 | `0x54cf98` | **MULTIEQUAL** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (stack, 0x40, 4), (stack, 0x40, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 11960 | `0x54cf98` | **MULTIEQUAL** | `(stack, 0x38, 4)` | `(unique, 0x10001040, 4), (unique, 0x10001044, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 11961 | `0x54cf98` | **MULTIEQUAL** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (stack, 0x34, 4), (stack, 0x34, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 11962 | `0x54cf98` | **MULTIEQUAL** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (stack, 0x30, 4), (stack, 0x30, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 11963 | `0x54cf98` | **MULTIEQUAL** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (stack, 0x2c, 4), (stack, 0x2c, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 11964 | `0x54cf98` | **MULTIEQUAL** | `(stack, 0x2b, 1)` | `(stack, 0x2b, 1), (stack, 0x2b, 1), (stack, 0x2b, 1), (st...` | SSA phi-node: merge values from multiple contro... |
| 11965 | `0x54cf98` | **MULTIEQUAL** | `(stack, 0x2a, 1)` | `(stack, 0x2a, 1), (stack, 0x2a, 1), (stack, 0x2a, 1), (st...` | SSA phi-node: merge values from multiple contro... |
| 11966 | `0x54cf98` | **MULTIEQUAL** | `(stack, 0x29, 1)` | `(stack, 0x29, 1), (stack, 0x29, 1), (stack, 0x29, 1), (st...` | SSA phi-node: merge values from multiple contro... |
| 11967 | `0x54cf98` | **MULTIEQUAL** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (stack, 0x24, 4), (stack, 0x24, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 11968 | `0x54cf98` | **MULTIEQUAL** | `(stack, 0x23, 1)` | `(stack, 0x23, 1), (stack, 0x23, 1), (stack, 0x23, 1), (st...` | SSA phi-node: merge values from multiple contro... |
| 11969 | `0x54cf98` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4), (stack, 0x1c, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 11970 | `0x54cf98` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (stack, 0x18, 4), (stack, 0x18, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 11971 | `0x54cf98` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4), (stack, 0x14, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 11972 | `0x54cf98` | **MULTIEQUAL** | `(stack, 0x13, 1)` | `(stack, 0x13, 1), (stack, 0x13, 1), (stack, 0x13, 1), (st...` | SSA phi-node: merge values from multiple contro... |
| 11973 | `0x54cf98` | **MULTIEQUAL** | `(stack, 0x12, 1)` | `(stack, 0x12, 1), (stack, 0x12, 1), (stack, 0x12, 1), (st...` | SSA phi-node: merge values from multiple contro... |
| 11974 | `0x54cf98` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 11975 | `0x54cf98` | **MULTIEQUAL** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (ram, 0xb7cd78, 2), (ram, 0xb7cd78, 2...` | SSA phi-node: merge values from multiple contro... |
| 11976 | `0x54cf98` | **MULTIEQUAL** | `(ram, 0xb7cd72, 1)` | `(ram, 0xb7cd72, 1), (ram, 0xb7cd72, 1), (ram, 0xb7cd72, 1...` | SSA phi-node: merge values from multiple contro... |
| 11977 | `0x54cf98` | **MULTIEQUAL** | `(ram, 0xb7cd6c, 1)` | `(ram, 0xb7cd6c, 1), (ram, 0xb7cd6c, 1), (ram, 0xb7cd6c, 1...` | SSA phi-node: merge values from multiple contro... |
| 11978 | `0x54cf98` | **MULTIEQUAL** | `(ram, 0x8cd7b4, 4)` | `(ram, 0x8cd7b4, 4), (ram, 0x8cd7b4, 4), (ram, 0x8cd7b4, 4...` | SSA phi-node: merge values from multiple contro... |
| 11979 | `0x54cf98` | **MULTIEQUAL** | `(ram, 0x8cd7b0, 4)` | `(ram, 0x8cd7b0, 4), (ram, 0x8cd7b0, 4), (ram, 0x8cd7b0, 4...` | SSA phi-node: merge values from multiple contro... |
| 11980 | `0x54cf98` | **MULTIEQUAL** | `(ram, 0x8cd7ac, 4)` | `(ram, 0x8cd7ac, 4), (ram, 0x8cd7ac, 4), (ram, 0x8cd7ac, 4...` | SSA phi-node: merge values from multiple contro... |
| 11981 | `0x54cf98` | **MULTIEQUAL** | `(ram, 0x8cd7a8, 4)` | `(ram, 0x8cd7a8, 4), (ram, 0x8cd7a8, 4), (ram, 0x8cd7a8, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 11982 | `0x54cfb0` | **PTRADD** | `(register, 0x8, 4)` | `(unique, 0x10000fbe, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 11983 | `0x54cfb3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000fc2, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 11984 | `0x54cfb9` | **CBRANCH** | `` | `(ram, 0x54bb50, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11985 | `0x54cfc3` | **COPY** | `(ram, 0x8cd7a8, 4)` | `(ram, 0x8cd7a8, 4)` | Direct copy/assignment of a value |
| 11986 | `0x54cfc3` | **COPY** | `(ram, 0x8cd7ac, 4)` | `(ram, 0x8cd7ac, 4)` | Direct copy/assignment of a value |
| 11987 | `0x54cfc3` | **COPY** | `(ram, 0x8cd7b0, 4)` | `(ram, 0x8cd7b0, 4)` | Direct copy/assignment of a value |

---

[Next part →](pcode_14.md)