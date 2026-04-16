_Part 4 of 4_ | [Previous part](pcode_3.md)

---

| | | | | | |
| 2096 | `0x109200b` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 2097 | `0x109201a` | **INT_RIGHT** | `(register, 0x0, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 2098 | `0x1092020` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x8, 4), (const, 0x10000000, 4)` | Integer multiplication |
| | | | | | |
| 2099 | `0x1092023` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 2100 | `0x109202b` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 2101 | `0x1092034` | **PTRADD** | `(register, 0x0, 4)` | `(unique, 0x10000084, 4), (register, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 2102 | `0x1092034` | **PTRSUB** | `(unique, 0x10000084, 4)` | `(const, 0x0, 4), (const, 0x153e828, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2103 | `0x109203d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100007dc, 4)` | Load value from memory address |
| 2104 | `0x109203d` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 2105 | `0x109203d` | **CAST** | `(unique, 0x100007dc, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2106 | `0x109204e` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000184, 4), (register, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 2107 | `0x109204e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100007e0, 4)` | Load value from memory address |
| 2108 | `0x109204e` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 2109 | `0x109204e` | **PTRSUB** | `(unique, 0x10000184, 4)` | `(const, 0x0, 4), (const, 0x153ea28, 4)` | Pointer subtraction or struct field offset access |
| 2110 | `0x109204e` | **CAST** | `(unique, 0x100007e0, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2111 | `0x109205a` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 2112 | `0x1092066` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 2113 | `0x1092078` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 2114 | `0x109208f` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000284, 4), (register, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 2115 | `0x109208f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100007e4, 4)` | Load value from memory address |
| 2116 | `0x109208f` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 2117 | `0x109208f` | **PTRSUB** | `(unique, 0x10000284, 4)` | `(const, 0x0, 4), (const, 0x153ec28, 4)` | Pointer subtraction or struct field offset access |
| 2118 | `0x109208f` | **CAST** | `(unique, 0x100007e4, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2119 | `0x10920a4` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000384, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 2120 | `0x10920a4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100007e8, 4)` | Load value from memory address |
| 2121 | `0x10920a4` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 2122 | `0x10920a4` | **PTRSUB** | `(unique, 0x10000384, 4)` | `(const, 0x0, 4), (const, 0x153ee28, 4)` | Pointer subtraction or struct field offset access |
| 2123 | `0x10920a4` | **CAST** | `(unique, 0x100007e8, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2124 | `0x10920b0` | **INT_SRIGHT** | `(register, 0x8, 4)` | `(unique, 0x100007ec, 4), (const, 0x8, 4)` | Signed (arithmetic) right bit shift |
| 2125 | `0x10920b0` | **CAST** | `(unique, 0x100007ec, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2126 | `0x10920bc` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 2127 | `0x10920cd` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x8, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 2128 | `0x10920dc` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 2129 | `0x10920ee` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000104, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 2130 | `0x10920ee` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100007f0, 4)` | Load value from memory address |
| 2131 | `0x10920ee` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 2132 | `0x10920ee` | **PTRSUB** | `(unique, 0x10000104, 4)` | `(const, 0x0, 4), (const, 0x153e928, 4)` | Pointer subtraction or struct field offset access |
| 2133 | `0x10920ee` | **CAST** | `(unique, 0x100007f0, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2134 | `0x1092103` | **INT_ADD** | `(unique, 0x100007f8, 4)` | `(unique, 0x100007f4, 4), (register, 0x4, 4)` | Integer addition |
| 2135 | `0x1092103` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2136 | `0x1092103` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 2137 | `0x1092103` | **PTRSUB** | `(unique, 0x10000204, 4)` | `(const, 0x0, 4), (const, 0x153eb28, 4)` | Pointer subtraction or struct field offset access |
| 2138 | `0x1092103` | **CAST** | `(unique, 0x100007f4, 4)` | `(unique, 0x10000204, 4)` | Type cast without changing bit representation |
| 2139 | `0x1092103` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100007f8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2140 | `0x109210f` | **INT_SRIGHT** | `(register, 0x4, 4)` | `(unique, 0x100007fc, 4), (const, 0x8, 4)` | Signed (arithmetic) right bit shift |
| 2141 | `0x109210f` | **CAST** | `(unique, 0x100007fc, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2142 | `0x109211b` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 2143 | `0x109212d` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 2144 | `0x1092144` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000304, 4), (register, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 2145 | `0x1092144` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000800, 4)` | Load value from memory address |
| 2146 | `0x1092144` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 2147 | `0x1092144` | **PTRSUB** | `(unique, 0x10000304, 4)` | `(const, 0x0, 4), (const, 0x153ed28, 4)` | Pointer subtraction or struct field offset access |
| 2148 | `0x1092144` | **CAST** | `(unique, 0x10000800, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2149 | `0x1092159` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000404, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 2150 | `0x1092159` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000804, 4)` | Load value from memory address |
| 2151 | `0x1092159` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 2152 | `0x1092159` | **PTRSUB** | `(unique, 0x10000404, 4)` | `(const, 0x0, 4), (const, 0x153ef28, 4)` | Pointer subtraction or struct field offset access |
| 2153 | `0x1092159` | **CAST** | `(unique, 0x10000804, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2154 | `0x1092162` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 2155 | `0x1092162` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2156 | `0x1092165` | **INT_RIGHT** | `(register, 0x8, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 2157 | `0x109216b` | **INT_MULT** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x20000000, 4)` | Integer multiplication |
| | | | | | |
| 2158 | `0x109216e` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 2159 | `0x1092173` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (register, 0x8, 4)` | Store value to memory address |
| | | | | | |
| 2160 | `0x1092178` | **INT_RIGHT** | `(register, 0x8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 2161 | `0x109217e` | **INT_MULT** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x20000000, 4)` | Integer multiplication |
| | | | | | |
| 2162 | `0x1092181` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 2163 | `0x1092186` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x8, 4)` | Store value to memory address |
| 2164 | `0x1092186` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2165 | `0x10921a5` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_MULT** | Integer multiplication |
| **INT_ADD** | Integer addition |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_XOR** | Bitwise exclusive OR |
| **INT_SRIGHT** | Signed (arithmetic) right bit shift |
| **CAST** | Type cast without changing bit representation |
| **INT_AND** | Bitwise AND |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |