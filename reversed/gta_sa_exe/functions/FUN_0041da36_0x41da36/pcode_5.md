_Part 5 of 12_ | [Previous part](pcode_4.md) | [Next part](pcode_6.md)

---

| | | | | | |
| 3149 | `0x41e90c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 3150 | `0x41e90c` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 3151 | `0x41e90e` | **INT_ADD** | `(unique, 0x10002a5d, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 3152 | `0x41e90e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10002a5d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3153 | `0x41e911` | **CBRANCH** | `` | `(ram, 0x41e916, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3154 | `0x41e913` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 3155 | `0x41e916` | **INT_ADD** | `(unique, 0x10002a61, 4)` | `(register, 0xc, 4), (const, 0x4, 4)` | Integer addition |
| 3156 | `0x41e916` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3157 | `0x41e916` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 3158 | `0x41e916` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10002a61, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3159 | `0x41e91a` | **LOAD** | `(unique, 0x10002a65, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3160 | `0x41e91a` | **FLOAT_SUB** | `(unique, 0x10000cc4, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 3161 | `0x41e91a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 3162 | `0x41e91a` | **CAST** | `(unique, 0xa900, 4)` | `(unique, 0x10002a65, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3163 | `0x41e921` | **INT_ADD** | `(unique, 0x10002a69, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 3164 | `0x41e921` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3165 | `0x41e921` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10002a69, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3166 | `0x41e928` | **LOAD** | `(unique, 0x10002a6d, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3167 | `0x41e928` | **FLOAT_SUB** | `(unique, 0x10000d10, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 3168 | `0x41e928` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 3169 | `0x41e928` | **CAST** | `(unique, 0xa900, 4)` | `(unique, 0x10002a6d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3170 | `0x41e92f` | **FLOAT_MULT** | `(unique, 0x10000ccc, 4)` | `(unique, 0x10000d10, 4), (unique, 0x10000cc4, 4)` | Floating-point multiplication |
| | | | | | |
| 3171 | `0x41e931` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0xfffffffffffffd7c, 4)` | Load value from memory address |
| | | | | | |
| 3172 | `0x41e933` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x14, 4)` | Load value from memory address |
| 3173 | `0x41e933` | **FLOAT_SUB** | `(unique, 0x10000cf8, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 3174 | `0x41e936` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 3175 | `0x41e938` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0xfffffffffffffd80, 4)` | Load value from memory address |
| 3176 | `0x41e938` | **FLOAT_SUB** | `(unique, 0x10000d04, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 3177 | `0x41e93a` | **FLOAT_MULT** | `(unique, 0x10000cf0, 4)` | `(unique, 0x10000d04, 4), (unique, 0x10000cf8, 4)` | Floating-point multiplication |
| | | | | | |
| 3178 | `0x41e93c` | **FLOAT_ADD** | `(unique, 0x10000ce0, 4)` | `(unique, 0x10000cf0, 4), (unique, 0x10000ccc, 4)` | Floating-point addition |
| | | | | | |
| 3179 | `0x41e93e` | **FLOAT_SQRT** | `(unique, 0x10000ce8, 4)` | `(unique, 0x10000ce0, 4)` | Floating-point square root |
| | | | | | |
| 3180 | `0x41e944` | **CALL** | `(unique, 0x10002a71, 10)` | `(ram, 0x41bf70, 8), (stack, 0x4, 4)` | Direct function call |
| 3181 | `0x41e944` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x24c1, 4)` | Indirect effect: value implicitly modified thro... |
| 3182 | `0x41e944` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x24c1, 4)` | Indirect effect: value implicitly modified thro... |
| 3183 | `0x41e944` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x24c1, 4)` | Indirect effect: value implicitly modified thro... |
| 3184 | `0x41e944` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x24c1, 4)` | Indirect effect: value implicitly modified thro... |
| 3185 | `0x41e944` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x24c1, 4)` | Indirect effect: value implicitly modified thro... |
| 3186 | `0x41e944` | **INDIRECT** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (const, 0x24c1, 4)` | Indirect effect: value implicitly modified thro... |
| 3187 | `0x41e944` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x24c1, 4)` | Indirect effect: value implicitly modified thro... |
| 3188 | `0x41e944` | **INDIRECT** | `(stack, 0xfffffffffffffd90, 4)` | `(stack, 0xfffffffffffffd90, 4), (const, 0x24c1, 4)` | Indirect effect: value implicitly modified thro... |
| 3189 | `0x41e944` | **INDIRECT** | `(stack, 0xfffffffffffffd94, 4)` | `(stack, 0xfffffffffffffd94, 4), (const, 0x24c1, 4)` | Indirect effect: value implicitly modified thro... |
| 3190 | `0x41e944` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0x24c1, 4)` | Indirect effect: value implicitly modified thro... |
| 3191 | `0x41e944` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x24c1, 4)` | Indirect effect: value implicitly modified thro... |
| 3192 | `0x41e944` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x24c1, 4)` | Indirect effect: value implicitly modified thro... |
| 3193 | `0x41e944` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10002a71, 10)` | Type cast without changing bit representation |
| | | | | | |
| 3194 | `0x41e949` | **FLOAT2FLOAT** | `(unique, 0xb4600, 10)` | `(unique, 0x10000ce8, 4)` | P-code operation |
| 3195 | `0x41e949` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(register, 0x1100, 10), (unique, 0xb4600, 10)` | Floating-point less-than |
| | | | | | |
| 3196 | `0x41e955` | **CBRANCH** | `` | `(ram, 0x41fa92, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3197 | `0x41e95b` | **INT_ADD** | `(unique, 0x10002a7f, 4)` | `(unique, 0x10002a7b, 4), (const, 0x42d, 4)` | Integer addition |
| 3198 | `0x41e95b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 3199 | `0x41e95b` | **CAST** | `(unique, 0x10002a7b, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 3200 | `0x41e95b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10002a7f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3201 | `0x41e961` | **INT_AND** | `(register, 0x8, 1)` | `(unique, 0x17000, 1), (const, 0x7f, 1)` | Bitwise AND |
| | | | | | |
| 3202 | `0x41e965` | **INT_ADD** | `(unique, 0x10002a87, 4)` | `(unique, 0x10002a83, 4), (const, 0x3ba, 4)` | Integer addition |
| 3203 | `0x41e965` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x11, 1)` | Store value to memory address |
| 3204 | `0x41e965` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x2505, 4)` | Indirect effect: value implicitly modified thro... |
| 3205 | `0x41e965` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x2505, 4)` | Indirect effect: value implicitly modified thro... |
| 3206 | `0x41e965` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x2505, 4)` | Indirect effect: value implicitly modified thro... |
| 3207 | `0x41e965` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x2505, 4)` | Indirect effect: value implicitly modified thro... |
| 3208 | `0x41e965` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2505, 4)` | Indirect effect: value implicitly modified thro... |
| 3209 | `0x41e965` | **INDIRECT** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (const, 0x2505, 4)` | Indirect effect: value implicitly modified thro... |
| 3210 | `0x41e965` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2505, 4)` | Indirect effect: value implicitly modified thro... |
| 3211 | `0x41e965` | **CAST** | `(unique, 0x10002a83, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 3212 | `0x41e965` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10002a87, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3213 | `0x41e96c` | **INT_ADD** | `(unique, 0x10002a8f, 4)` | `(unique, 0x10002a8b, 4), (const, 0x42d, 4)` | Integer addition |
| 3214 | `0x41e96c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x8, 1)` | Store value to memory address |
| 3215 | `0x41e96c` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x2508, 4)` | Indirect effect: value implicitly modified thro... |
| 3216 | `0x41e96c` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x2508, 4)` | Indirect effect: value implicitly modified thro... |
| 3217 | `0x41e96c` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x2508, 4)` | Indirect effect: value implicitly modified thro... |
| 3218 | `0x41e96c` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x2508, 4)` | Indirect effect: value implicitly modified thro... |
| 3219 | `0x41e96c` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2508, 4)` | Indirect effect: value implicitly modified thro... |
| 3220 | `0x41e96c` | **INDIRECT** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (const, 0x2508, 4)` | Indirect effect: value implicitly modified thro... |
| 3221 | `0x41e96c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2508, 4)` | Indirect effect: value implicitly modified thro... |
| 3222 | `0x41e96c` | **CAST** | `(unique, 0x10002a8b, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 3223 | `0x41e96c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10002a8f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3224 | `0x41e972` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 3225 | `0x41e972` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x250b, 4)` | Indirect effect: value implicitly modified thro... |
| 3226 | `0x41e972` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x250b, 4)` | Indirect effect: value implicitly modified thro... |
| 3227 | `0x41e972` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x250b, 4)` | Indirect effect: value implicitly modified thro... |
| 3228 | `0x41e972` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x250b, 4)` | Indirect effect: value implicitly modified thro... |
| 3229 | `0x41e972` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x250b, 4)` | Indirect effect: value implicitly modified thro... |
| 3230 | `0x41e972` | **INDIRECT** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (const, 0x250b, 4)` | Indirect effect: value implicitly modified thro... |
| 3231 | `0x41e972` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x250b, 4)` | Indirect effect: value implicitly modified thro... |
| 3232 | `0x41e972` | **PTRADD** | `(unique, 0x6800, 4)` | `(stack, 0x4, 4), (const, 0x145, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 3233 | `0x41e97c` | **CALL** | `` | `(ram, 0x42f5a0, 8), (stack, 0x4, 4)` | Direct function call |
| 3234 | `0x41e97c` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x250e, 4)` | Indirect effect: value implicitly modified thro... |
| 3235 | `0x41e97c` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x250e, 4)` | Indirect effect: value implicitly modified thro... |
| 3236 | `0x41e97c` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x250e, 4)` | Indirect effect: value implicitly modified thro... |
| 3237 | `0x41e97c` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x250e, 4)` | Indirect effect: value implicitly modified thro... |
| 3238 | `0x41e97c` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x250e, 4)` | Indirect effect: value implicitly modified thro... |
| 3239 | `0x41e97c` | **INDIRECT** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (const, 0x250e, 4)` | Indirect effect: value implicitly modified thro... |
| 3240 | `0x41e97c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x250e, 4)` | Indirect effect: value implicitly modified thro... |
| 3241 | `0x41e97c` | **INDIRECT** | `(stack, 0xfffffffffffffd90, 4)` | `(stack, 0xfffffffffffffd90, 4), (const, 0x250e, 4)` | Indirect effect: value implicitly modified thro... |
| 3242 | `0x41e97c` | **INDIRECT** | `(stack, 0xfffffffffffffd94, 4)` | `(stack, 0xfffffffffffffd94, 4), (const, 0x250e, 4)` | Indirect effect: value implicitly modified thro... |
| 3243 | `0x41e97c` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0x250e, 4)` | Indirect effect: value implicitly modified thro... |
| 3244 | `0x41e97c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x250e, 4)` | Indirect effect: value implicitly modified thro... |
| 3245 | `0x41e97c` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x250e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 3246 | `0x41e984` | **BRANCH** | `` | `(ram, 0x41fa92, 1)` | Unconditional jump to target address |
| | | | | | |
| 3247 | `0x41e989` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 3248 | `0x41e989` | **PTRADD** | `(unique, 0x6800, 4)` | `(stack, 0x4, 4), (const, 0x107, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 3249 | `0x41e98f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 3250 | `0x41e991` | **CBRANCH** | `` | `(ram, 0x41fa8b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3251 | `0x41e997` | **INT_ADD** | `(unique, 0x100027cf, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 3252 | `0x41e997` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3253 | `0x41e997` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100027cf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3254 | `0x41e99a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 3255 | `0x41e99c` | **CBRANCH** | `` | `(ram, 0x41e9a3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3256 | `0x41e99e` | **INT_ADD** | `(unique, 0x100027d7, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 3257 | `0x41e99e` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x100027d7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3258 | `0x41e9a1` | **BRANCH** | `` | `(ram, 0x41e9a6, 1)` | Unconditional jump to target address |
| | | | | | |
| 3259 | `0x41e9a3` | **INT_ADD** | `(unique, 0x100027d3, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 3260 | `0x41e9a3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100027d3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3261 | `0x41e9a6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3262 | `0x41e9a6` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 3263 | `0x41e9a6` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 3264 | `0x41e9a9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 3265 | `0x41e9af` | **CBRANCH** | `` | `(ram, 0x41e9ba, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3266 | `0x41e9b1` | **INT_ADD** | `(unique, 0x100027df, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 3267 | `0x41e9b1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100027df, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3268 | `0x41e9b8` | **BRANCH** | `` | `(ram, 0x41e9c1, 1)` | Unconditional jump to target address |
| | | | | | |
| 3269 | `0x41e9ba` | **PTRADD** | `(unique, 0x100027db, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 3270 | `0x41e9ba` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100027db, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3271 | `0x41e9c1` | **INT_ADD** | `(unique, 0x100027e3, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 3272 | `0x41e9c1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3273 | `0x41e9c1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd80, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 3274 | `0x41e9c1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100027e3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3275 | `0x41e9c4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 3276 | `0x41e9c6` | **CBRANCH** | `` | `(ram, 0x41e9d1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3277 | `0x41e9c8` | **INT_ADD** | `(unique, 0x100027eb, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 3278 | `0x41e9c8` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x100027eb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3279 | `0x41e9cf` | **BRANCH** | `` | `(ram, 0x41e9d8, 1)` | Unconditional jump to target address |
| | | | | | |
| 3280 | `0x41e9d1` | **INT_ADD** | `(unique, 0x100027e7, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 3281 | `0x41e9d1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100027e7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3282 | `0x41e9d8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 3283 | `0x41e9d8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd7c, 4)` | `(register, 0x4, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 3284 | `0x41e9da` | **INT_ADD** | `(unique, 0x100027ef, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 3285 | `0x41e9da` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100027ef, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3286 | `0x41e9dd` | **CBRANCH** | `` | `(ram, 0x41e9e2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3287 | `0x41e9df` | **PTRADD** | `(unique, 0x100027f3, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 3288 | `0x41e9df` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100027f3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3289 | `0x41e9e2` | **INT_ADD** | `(unique, 0x100027f7, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 3290 | `0x41e9e2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3291 | `0x41e9e2` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 3292 | `0x41e9e2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100027f7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3293 | `0x41e9e5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 3294 | `0x41e9e7` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 3295 | `0x41e9ea` | **CBRANCH** | `` | `(ram, 0x41e9ef, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3296 | `0x41e9ec` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 3297 | `0x41e9ef` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 3298 | `0x41e9ef` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 3299 | `0x41e9f1` | **INT_ADD** | `(unique, 0x100027fb, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 3300 | `0x41e9f1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100027fb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3301 | `0x41e9f4` | **CBRANCH** | `` | `(ram, 0x41e9f9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3302 | `0x41e9f6` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 3303 | `0x41e9f9` | **INT_ADD** | `(unique, 0x100027ff, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 3304 | `0x41e9f9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3305 | `0x41e9f9` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 3306 | `0x41e9f9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100027ff, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3307 | `0x41e9fc` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 3308 | `0x41e9fe` | **CBRANCH** | `` | `(ram, 0x41ea05, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3309 | `0x41ea00` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 3310 | `0x41ea03` | **BRANCH** | `` | `(ram, 0x41ea08, 1)` | Unconditional jump to target address |
| | | | | | |
| 3311 | `0x41ea05` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 3312 | `0x41ea08` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 3313 | `0x41ea08` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 3314 | `0x41ea0a` | **INT_ADD** | `(unique, 0x10002803, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 3315 | `0x41ea0a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10002803, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3316 | `0x41ea0d` | **CBRANCH** | `` | `(ram, 0x41ea12, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3317 | `0x41ea0f` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 3318 | `0x41ea12` | **INT_ADD** | `(unique, 0x10002807, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 3319 | `0x41ea12` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3320 | `0x41ea12` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 3321 | `0x41ea12` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10002807, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3322 | `0x41ea19` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3323 | `0x41ea19` | **FLOAT_SUB** | `(unique, 0x10000d34, 4)` | `(unique, 0xa900, 4), (unique, 0x1000280b, 4)` | Floating-point subtraction |
| 3324 | `0x41ea19` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 3325 | `0x41ea19` | **CAST** | `(unique, 0x1000280b, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3326 | `0x41ea20` | **INT_ADD** | `(unique, 0x1000280f, 4)` | `(register, 0xc, 4), (const, 0x4, 4)` | Integer addition |
| 3327 | `0x41ea20` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3328 | `0x41ea20` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000280f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3329 | `0x41ea23` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3330 | `0x41ea23` | **FLOAT_SUB** | `(unique, 0x10000d88, 4)` | `(unique, 0xa900, 4), (unique, 0x10002813, 4)` | Floating-point subtraction |
| 3331 | `0x41ea23` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 3332 | `0x41ea23` | **CAST** | `(unique, 0x10002813, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3333 | `0x41ea2a` | **FLOAT_MULT** | `(unique, 0x10000d3c, 4)` | `(unique, 0x10000d88, 4), (unique, 0x10000d34, 4)` | Floating-point multiplication |
| | | | | | |
| 3334 | `0x41ea2c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0xfffffffffffffd7c, 4)` | Load value from memory address |
| | | | | | |
| 3335 | `0x41ea2e` | **INT_ADD** | `(unique, 0x1000281b, 4)` | `(unique, 0x10002817, 4), (const, 0x3dd, 4)` | Integer addition |
| 3336 | `0x41ea2e` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 3337 | `0x41ea2e` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 3338 | `0x41ea2e` | **CAST** | `(unique, 0x10002817, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 3339 | `0x41ea2e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000281b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3340 | `0x41ea35` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x14, 4)` | Load value from memory address |
| 3341 | `0x41ea35` | **FLOAT_SUB** | `(unique, 0x10000d70, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 3342 | `0x41ea3c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 3343 | `0x41ea3e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0xfffffffffffffd80, 4)` | Load value from memory address |
| 3344 | `0x41ea3e` | **FLOAT_SUB** | `(unique, 0x10000d7c, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 3345 | `0x41ea40` | **FLOAT_MULT** | `(unique, 0x10000d68, 4)` | `(unique, 0x10000d7c, 4), (unique, 0x10000d70, 4)` | Floating-point multiplication |
| | | | | | |
| 3346 | `0x41ea42` | **FLOAT_ADD** | `(unique, 0x10000d50, 4)` | `(unique, 0x10000d68, 4), (unique, 0x10000d3c, 4)` | Floating-point addition |
| | | | | | |
| 3347 | `0x41ea44` | **FLOAT_SQRT** | `(unique, 0x10000d58, 4)` | `(unique, 0x10000d50, 4)` | Floating-point square root |
| | | | | | |
| 3348 | `0x41ea46` | **INT2FLOAT** | `(unique, 0x10000d60, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 3349 | `0x41ea4e` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0x10000d58, 4), (unique, 0x10000d60, 4)` | Floating-point less-than |
| | | | | | |
| 3350 | `0x41ea51` | **CBRANCH** | `` | `(ram, 0x41fa92, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3351 | `0x41ea57` | **INT_ADD** | `(unique, 0x10002823, 4)` | `(unique, 0x1000281f, 4), (const, 0x3ba, 4)` | Integer addition |
| 3352 | `0x41ea57` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x35, 1)` | Store value to memory address |
| 3353 | `0x41ea57` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x1742, 4)` | Indirect effect: value implicitly modified thro... |
| 3354 | `0x41ea57` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x1742, 4)` | Indirect effect: value implicitly modified thro... |
| 3355 | `0x41ea57` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1742, 4)` | Indirect effect: value implicitly modified thro... |
| 3356 | `0x41ea57` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x1742, 4)` | Indirect effect: value implicitly modified thro... |
| 3357 | `0x41ea57` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1742, 4)` | Indirect effect: value implicitly modified thro... |
| 3358 | `0x41ea57` | **INDIRECT** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (const, 0x1742, 4)` | Indirect effect: value implicitly modified thro... |
| 3359 | `0x41ea57` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1742, 4)` | Indirect effect: value implicitly modified thro... |
| 3360 | `0x41ea57` | **CAST** | `(unique, 0x1000281f, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 3361 | `0x41ea57` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10002823, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3362 | `0x41ea5e` | **BRANCH** | `` | `(ram, 0x41fa92, 1)` | Unconditional jump to target address |
| | | | | | |
| 3363 | `0x41ea63` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 3364 | `0x41ea63` | **PTRADD** | `(unique, 0x6800, 4)` | `(stack, 0x4, 4), (const, 0x107, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 3365 | `0x41ea69` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 3366 | `0x41ea6b` | **CBRANCH** | `` | `(ram, 0x41fa8b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3367 | `0x41ea71` | **INT_ADD** | `(unique, 0x10002775, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 3368 | `0x41ea71` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3369 | `0x41ea71` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10002775, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3370 | `0x41ea74` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 3371 | `0x41ea76` | **CBRANCH** | `` | `(ram, 0x41ea7d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3372 | `0x41ea78` | **INT_ADD** | `(unique, 0x1000277d, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 3373 | `0x41ea78` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x1000277d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3374 | `0x41ea7b` | **BRANCH** | `` | `(ram, 0x41ea80, 1)` | Unconditional jump to target address |
| | | | | | |
| 3375 | `0x41ea7d` | **INT_ADD** | `(unique, 0x10002779, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 3376 | `0x41ea7d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10002779, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3377 | `0x41ea80` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3378 | `0x41ea80` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 3379 | `0x41ea80` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 3380 | `0x41ea83` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 3381 | `0x41ea89` | **CBRANCH** | `` | `(ram, 0x41ea94, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3382 | `0x41ea8b` | **INT_ADD** | `(unique, 0x10002785, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 3383 | `0x41ea8b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10002785, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3384 | `0x41ea92` | **BRANCH** | `` | `(ram, 0x41ea9b, 1)` | Unconditional jump to target address |
| | | | | | |
| 3385 | `0x41ea94` | **PTRADD** | `(unique, 0x10002781, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 3386 | `0x41ea94` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10002781, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3387 | `0x41ea9b` | **INT_ADD** | `(unique, 0x10002789, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 3388 | `0x41ea9b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3389 | `0x41ea9b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd80, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 3390 | `0x41ea9b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10002789, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3391 | `0x41ea9e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 3392 | `0x41eaa0` | **CBRANCH** | `` | `(ram, 0x41eaab, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3393 | `0x41eaa2` | **INT_ADD** | `(unique, 0x10002791, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 3394 | `0x41eaa2` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x10002791, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3395 | `0x41eaa9` | **BRANCH** | `` | `(ram, 0x41eab2, 1)` | Unconditional jump to target address |
| | | | | | |
| 3396 | `0x41eaab` | **INT_ADD** | `(unique, 0x1000278d, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 3397 | `0x41eaab` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000278d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3398 | `0x41eab2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 3399 | `0x41eab2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd7c, 4)` | `(register, 0x4, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 3400 | `0x41eab4` | **INT_ADD** | `(unique, 0x10002795, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 3401 | `0x41eab4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10002795, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3402 | `0x41eab7` | **CBRANCH** | `` | `(ram, 0x41eabc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3403 | `0x41eab9` | **PTRADD** | `(unique, 0x10002799, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 3404 | `0x41eab9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10002799, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3405 | `0x41eabc` | **INT_ADD** | `(unique, 0x1000279d, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 3406 | `0x41eabc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3407 | `0x41eabc` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 3408 | `0x41eabc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000279d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3409 | `0x41eabf` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 3410 | `0x41eac1` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 3411 | `0x41eac4` | **CBRANCH** | `` | `(ram, 0x41eac9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3412 | `0x41eac6` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 3413 | `0x41eac9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 3414 | `0x41eac9` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 3415 | `0x41eacb` | **INT_ADD** | `(unique, 0x100027a1, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 3416 | `0x41eacb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100027a1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3417 | `0x41eace` | **CBRANCH** | `` | `(ram, 0x41ead3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3418 | `0x41ead0` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 3419 | `0x41ead3` | **INT_ADD** | `(unique, 0x100027a5, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 3420 | `0x41ead3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3421 | `0x41ead3` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 3422 | `0x41ead3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100027a5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3423 | `0x41ead6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 3424 | `0x41ead8` | **CBRANCH** | `` | `(ram, 0x41eadf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3425 | `0x41eada` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 3426 | `0x41eadd` | **BRANCH** | `` | `(ram, 0x41eae2, 1)` | Unconditional jump to target address |
| | | | | | |
| 3427 | `0x41eadf` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 3428 | `0x41eae2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 3429 | `0x41eae2` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 3430 | `0x41eae4` | **INT_ADD** | `(unique, 0x100027a9, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 3431 | `0x41eae4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100027a9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3432 | `0x41eae7` | **CBRANCH** | `` | `(ram, 0x41eaec, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3433 | `0x41eae9` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 3434 | `0x41eaec` | **INT_ADD** | `(unique, 0x100027ad, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 3435 | `0x41eaec` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3436 | `0x41eaec` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 3437 | `0x41eaec` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100027ad, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3438 | `0x41eaf3` | **LOAD** | `(unique, 0x100027b1, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3439 | `0x41eaf3` | **FLOAT_SUB** | `(unique, 0x10000da0, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 3440 | `0x41eaf3` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 3441 | `0x41eaf3` | **CAST** | `(unique, 0xa900, 4)` | `(unique, 0x100027b1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3442 | `0x41eafa` | **INT_ADD** | `(unique, 0x100027b5, 4)` | `(register, 0xc, 4), (const, 0x4, 4)` | Integer addition |
| 3443 | `0x41eafa` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3444 | `0x41eafa` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100027b5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3445 | `0x41eafe` | **LOAD** | `(unique, 0x100027b9, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3446 | `0x41eafe` | **FLOAT_SUB** | `(unique, 0x10000dec, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 3447 | `0x41eafe` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 3448 | `0x41eafe` | **CAST** | `(unique, 0xa900, 4)` | `(unique, 0x100027b9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3449 | `0x41eb05` | **FLOAT_MULT** | `(unique, 0x10000da8, 4)` | `(unique, 0x10000dec, 4), (unique, 0x10000da0, 4)` | Floating-point multiplication |
| | | | | | |
| 3450 | `0x41eb07` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0xfffffffffffffd7c, 4)` | Load value from memory address |
| | | | | | |
| 3451 | `0x41eb09` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x14, 4)` | Load value from memory address |
| 3452 | `0x41eb09` | **FLOAT_SUB** | `(unique, 0x10000dd4, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 3453 | `0x41eb0c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 3454 | `0x41eb0e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0xfffffffffffffd80, 4)` | Load value from memory address |
| 3455 | `0x41eb0e` | **FLOAT_SUB** | `(unique, 0x10000de0, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 3456 | `0x41eb10` | **FLOAT_MULT** | `(unique, 0x10000dcc, 4)` | `(unique, 0x10000de0, 4), (unique, 0x10000dd4, 4)` | Floating-point multiplication |
| | | | | | |
| 3457 | `0x41eb12` | **FLOAT_ADD** | `(unique, 0x10000dbc, 4)` | `(unique, 0x10000dcc, 4), (unique, 0x10000da8, 4)` | Floating-point addition |
| | | | | | |
| 3458 | `0x41eb14` | **FLOAT_SQRT** | `(unique, 0x10000dc4, 4)` | `(unique, 0x10000dbc, 4)` | Floating-point square root |
| | | | | | |
| 3459 | `0x41eb1a` | **CALL** | `(unique, 0x100027bd, 10)` | `(ram, 0x41bf70, 8), (stack, 0x4, 4)` | Direct function call |
| 3460 | `0x41eb1a` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x1597, 4)` | Indirect effect: value implicitly modified thro... |
| 3461 | `0x41eb1a` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x1597, 4)` | Indirect effect: value implicitly modified thro... |
| 3462 | `0x41eb1a` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1597, 4)` | Indirect effect: value implicitly modified thro... |
| 3463 | `0x41eb1a` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x1597, 4)` | Indirect effect: value implicitly modified thro... |
| 3464 | `0x41eb1a` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1597, 4)` | Indirect effect: value implicitly modified thro... |
| 3465 | `0x41eb1a` | **INDIRECT** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (const, 0x1597, 4)` | Indirect effect: value implicitly modified thro... |
| 3466 | `0x41eb1a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1597, 4)` | Indirect effect: value implicitly modified thro... |
| 3467 | `0x41eb1a` | **INDIRECT** | `(stack, 0xfffffffffffffd90, 4)` | `(stack, 0xfffffffffffffd90, 4), (const, 0x1597, 4)` | Indirect effect: value implicitly modified thro... |
| 3468 | `0x41eb1a` | **INDIRECT** | `(stack, 0xfffffffffffffd94, 4)` | `(stack, 0xfffffffffffffd94, 4), (const, 0x1597, 4)` | Indirect effect: value implicitly modified thro... |
| 3469 | `0x41eb1a` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0x1597, 4)` | Indirect effect: value implicitly modified thro... |
| 3470 | `0x41eb1a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1597, 4)` | Indirect effect: value implicitly modified thro... |
| 3471 | `0x41eb1a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1597, 4)` | Indirect effect: value implicitly modified thro... |
| 3472 | `0x41eb1a` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100027bd, 10)` | Type cast without changing bit representation |
| | | | | | |
| 3473 | `0x41eb1f` | **FLOAT2FLOAT** | `(unique, 0xb4600, 10)` | `(unique, 0x10000dc4, 4)` | P-code operation |
| 3474 | `0x41eb1f` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(register, 0x1100, 10), (unique, 0xb4600, 10)` | Floating-point less-than |
| | | | | | |
| 3475 | `0x41eb2b` | **CBRANCH** | `` | `(ram, 0x41fa92, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3476 | `0x41eb32` | **INT_ADD** | `(unique, 0x100027cb, 4)` | `(unique, 0x100027c7, 4), (const, 0x3ba, 4)` | Integer addition |
| 3477 | `0x41eb32` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x34, 1)` | Store value to memory address |
| 3478 | `0x41eb32` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x15cf, 4)` | Indirect effect: value implicitly modified thro... |
| 3479 | `0x41eb32` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x15cf, 4)` | Indirect effect: value implicitly modified thro... |
| 3480 | `0x41eb32` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x15cf, 4)` | Indirect effect: value implicitly modified thro... |
| 3481 | `0x41eb32` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x15cf, 4)` | Indirect effect: value implicitly modified thro... |
| 3482 | `0x41eb32` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x15cf, 4)` | Indirect effect: value implicitly modified thro... |
| 3483 | `0x41eb32` | **INDIRECT** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (const, 0x15cf, 4)` | Indirect effect: value implicitly modified thro... |
| 3484 | `0x41eb32` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x15cf, 4)` | Indirect effect: value implicitly modified thro... |
| 3485 | `0x41eb32` | **CAST** | `(unique, 0x100027c7, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 3486 | `0x41eb32` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100027cb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3487 | `0x41eb39` | **CALL** | `` | `(ram, 0x42f5a0, 8), (stack, 0x4, 4)` | Direct function call |
| 3488 | `0x41eb39` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x15d2, 4)` | Indirect effect: value implicitly modified thro... |
| 3489 | `0x41eb39` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x15d2, 4)` | Indirect effect: value implicitly modified thro... |
| 3490 | `0x41eb39` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x15d2, 4)` | Indirect effect: value implicitly modified thro... |
| 3491 | `0x41eb39` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x15d2, 4)` | Indirect effect: value implicitly modified thro... |
| 3492 | `0x41eb39` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x15d2, 4)` | Indirect effect: value implicitly modified thro... |
| 3493 | `0x41eb39` | **INDIRECT** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (const, 0x15d2, 4)` | Indirect effect: value implicitly modified thro... |
| 3494 | `0x41eb39` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x15d2, 4)` | Indirect effect: value implicitly modified thro... |
| 3495 | `0x41eb39` | **INDIRECT** | `(stack, 0xfffffffffffffd90, 4)` | `(stack, 0xfffffffffffffd90, 4), (const, 0x15d2, 4)` | Indirect effect: value implicitly modified thro... |
| 3496 | `0x41eb39` | **INDIRECT** | `(stack, 0xfffffffffffffd94, 4)` | `(stack, 0xfffffffffffffd94, 4), (const, 0x15d2, 4)` | Indirect effect: value implicitly modified thro... |
| 3497 | `0x41eb39` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0x15d2, 4)` | Indirect effect: value implicitly modified thro... |
| 3498 | `0x41eb39` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x15d2, 4)` | Indirect effect: value implicitly modified thro... |
| 3499 | `0x41eb39` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x15d2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 3500 | `0x41eb41` | **BRANCH** | `` | `(ram, 0x41fa92, 1)` | Unconditional jump to target address |
| | | | | | |
| 3501 | `0x41eb46` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3502 | `0x41eb46` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 3503 | `0x41eb49` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 3504 | `0x41eb4b` | **INT_ADD** | `(unique, 0x100029e5, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 3505 | `0x41eb4b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100029e5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3506 | `0x41eb4e` | **CBRANCH** | `` | `(ram, 0x41ebaf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3507 | `0x41eb50` | **PTRADD** | `(unique, 0x100029f5, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 3508 | `0x41eb50` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100029f5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3509 | `0x41eb53` | **PTRADD** | `(unique, 0x100029f9, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 3510 | `0x41eb53` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100029f9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3511 | `0x41eb58` | **INT_ADD** | `(unique, 0x100029e9, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 3512 | `0x41eb58` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100029e9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3513 | `0x41eb5d` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 3514 | `0x41eb60` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 3515 | `0x41eb63` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 3516 | `0x41eb63` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 3517 | `0x41eb63` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 3518 | `0x41eb63` | **MULTIEQUAL** | `(unique, 0x10001dd9, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 3519 | `0x41eb63` | **MULTIEQUAL** | `(unique, 0x10001ddd, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 3520 | `0x41eb63` | **PTRADD** | `(unique, 0x6800, 4)` | `(stack, 0x4, 4), (const, 0xfc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 3521 | `0x41eb69` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3522 | `0x41eb69` | **FLOAT_SUB** | `(unique, 0x10000e10, 4)` | `(unique, 0x100029fd, 4), (unique, 0x10002a01, 4)` | Floating-point subtraction |
| 3523 | `0x41eb69` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 3524 | `0x41eb69` | **CAST** | `(unique, 0x100029fd, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| 3525 | `0x41eb69` | **CAST** | `(unique, 0x10002a01, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3526 | `0x41eb6c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 3527 | `0x41eb6c` | **PTRADD** | `(unique, 0x6800, 4)` | `(stack, 0x4, 4), (const, 0xfc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 3528 | `0x41eb72` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3529 | `0x41eb72` | **FLOAT_SUB** | `(unique, 0x10000e60, 4)` | `(unique, 0x10002a05, 4), (unique, 0x10002a09, 4)` | Floating-point subtraction |
| 3530 | `0x41eb72` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 3531 | `0x41eb72` | **CAST** | `(unique, 0x10002a05, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| 3532 | `0x41eb72` | **CAST** | `(unique, 0x10002a09, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3533 | `0x41eb75` | **FLOAT_MULT** | `(unique, 0x10000e18, 4)` | `(unique, 0x10000e60, 4), (unique, 0x10000e10, 4)` | Floating-point multiplication |
| | | | | | |
| 3534 | `0x41eb77` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 3535 | `0x41eb77` | **PTRADD** | `(unique, 0x6800, 4)` | `(stack, 0x4, 4), (const, 0xfb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 3536 | `0x41eb7d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x10001ddd, 4)` | Load value from memory address |
| 3537 | `0x41eb7d` | **FLOAT_SUB** | `(unique, 0x10000e48, 4)` | `(unique, 0x10002a0d, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 3538 | `0x41eb7d` | **CAST** | `(unique, 0x10002a0d, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3539 | `0x41eb7f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 3540 | `0x41eb7f` | **PTRADD** | `(unique, 0x6800, 4)` | `(stack, 0x4, 4), (const, 0xfb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 3541 | `0x41eb85` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x10001dd9, 4)` | Load value from memory address |
| 3542 | `0x41eb85` | **FLOAT_SUB** | `(unique, 0x10000e54, 4)` | `(unique, 0x10002a11, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 3543 | `0x41eb85` | **CAST** | `(unique, 0x10002a11, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3544 | `0x41eb87` | **FLOAT_MULT** | `(unique, 0x10000e40, 4)` | `(unique, 0x10000e54, 4), (unique, 0x10000e48, 4)` | Floating-point multiplication |
| | | | | | |
| 3545 | `0x41eb89` | **FLOAT_ADD** | `(unique, 0x10000e2c, 4)` | `(unique, 0x10000e40, 4), (unique, 0x10000e18, 4)` | Floating-point addition |
| | | | | | |
| 3546 | `0x41eb8b` | **FLOAT_SQRT** | `(unique, 0x10000e34, 4)` | `(unique, 0x10000e2c, 4)` | Floating-point square root |
| | | | | | |
| 3547 | `0x41eb8d` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000e34, 4), (const, 0x3fc00000, 4)` | Floating-point less-than |
| | | | | | |
| 3548 | `0x41eb98` | **CBRANCH** | `` | `(ram, 0x41eba1, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3549 | `0x41eb9a` | **INT_ADD** | `(unique, 0x10002a19, 4)` | `(unique, 0x10002a15, 4), (const, 0x3ba, 4)` | Integer addition |
| 3550 | `0x41eb9a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x19, 1)` | Store value to memory address |
| 3551 | `0x41eb9a` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x233d, 4)` | Indirect effect: value implicitly modified thro... |
| 3552 | `0x41eb9a` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x233d, 4)` | Indirect effect: value implicitly modified thro... |
| 3553 | `0x41eb9a` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x233d, 4)` | Indirect effect: value implicitly modified thro... |
| 3554 | `0x41eb9a` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x233d, 4)` | Indirect effect: value implicitly modified thro... |
| 3555 | `0x41eb9a` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x233d, 4)` | Indirect effect: value implicitly modified thro... |
| 3556 | `0x41eb9a` | **INDIRECT** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (const, 0x233d, 4)` | Indirect effect: value implicitly modified thro... |
| 3557 | `0x41eb9a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x233d, 4)` | Indirect effect: value implicitly modified thro... |
| 3558 | `0x41eb9a` | **CAST** | `(unique, 0x10002a15, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 3559 | `0x41eb9a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10002a19, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3560 | `0x41eba1` | **MULTIEQUAL** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (ram, 0xb74490, 4)` | SSA phi-node: merge values from multiple contro... |
| 3561 | `0x41eba1` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 3562 | `0x41eba1` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 3563 | `0x41eba1` | **MULTIEQUAL** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (ram, 0xb7cb78, 4)` | SSA phi-node: merge values from multiple contro... |
| 3564 | `0x41eba1` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 3565 | `0x41eba1` | **MULTIEQUAL** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (ram, 0xc0bc5c, 1)` | SSA phi-node: merge values from multiple contro... |
| 3566 | `0x41eba1` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 3567 | `0x41eba2` | **CALL** | `` | `(ram, 0x41bfa0, 8), (stack, 0x4, 4)` | Direct function call |
| 3568 | `0x41eba2` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x2343, 4)` | Indirect effect: value implicitly modified thro... |
| 3569 | `0x41eba2` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x2343, 4)` | Indirect effect: value implicitly modified thro... |
| 3570 | `0x41eba2` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x2343, 4)` | Indirect effect: value implicitly modified thro... |
| 3571 | `0x41eba2` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x2343, 4)` | Indirect effect: value implicitly modified thro... |
| 3572 | `0x41eba2` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2343, 4)` | Indirect effect: value implicitly modified thro... |
| 3573 | `0x41eba2` | **INDIRECT** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (const, 0x2343, 4)` | Indirect effect: value implicitly modified thro... |
| 3574 | `0x41eba2` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2343, 4)` | Indirect effect: value implicitly modified thro... |
| 3575 | `0x41eba2` | **INDIRECT** | `(stack, 0xfffffffffffffd90, 4)` | `(stack, 0xfffffffffffffd90, 4), (const, 0x2343, 4)` | Indirect effect: value implicitly modified thro... |
| 3576 | `0x41eba2` | **INDIRECT** | `(stack, 0xfffffffffffffd94, 4)` | `(stack, 0xfffffffffffffd94, 4), (const, 0x2343, 4)` | Indirect effect: value implicitly modified thro... |
| 3577 | `0x41eba2` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0x2343, 4)` | Indirect effect: value implicitly modified thro... |
| 3578 | `0x41eba2` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2343, 4)` | Indirect effect: value implicitly modified thro... |
| 3579 | `0x41eba2` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2343, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 3580 | `0x41ebaa` | **BRANCH** | `` | `(ram, 0x41fa92, 1)` | Unconditional jump to target address |
| | | | | | |
| 3581 | `0x41ebaf` | **INT_ADD** | `(unique, 0x100029ed, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 3582 | `0x41ebaf` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100029ed, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3583 | `0x41ebb4` | **INT_ADD** | `(unique, 0x100029f1, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 3584 | `0x41ebb4` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100029f1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3585 | `0x41ebb7` | **BRANCH** | `` | `(ram, 0x41eb63, 1)` | Unconditional jump to target address |
| | | | | | |
| 3586 | `0x41ebb9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3587 | `0x41ebb9` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 3588 | `0x41ebbc` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 3589 | `0x41ebbe` | **CBRANCH** | `` | `(ram, 0x41ebc9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3590 | `0x41ebc0` | **INT_ADD** | `(unique, 0x100029a1, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 3591 | `0x41ebc0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100029a1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3592 | `0x41ebc9` | **PTRADD** | `(unique, 0x10002995, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 3593 | `0x41ebc9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10002995, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3594 | `0x41ebd4` | **INT_ADD** | `(unique, 0x100029a5, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 3595 | `0x41ebd4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100029a5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3596 | `0x41ebdd` | **PTRADD** | `(unique, 0x10002999, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 3597 | `0x41ebdd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10002999, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3598 | `0x41ebe8` | **INT_ADD** | `(unique, 0x100029a9, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 3599 | `0x41ebe8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100029a9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3600 | `0x41ebef` | **BRANCH** | `` | `(ram, 0x41ebf8, 1)` | Unconditional jump to target address |
| | | | | | |
| 3601 | `0x41ebf1` | **PTRADD** | `(unique, 0x1000299d, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 3602 | `0x41ebf1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000299d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3603 | `0x41ebfa` | **INT_ADD** | `(unique, 0x10002991, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 3604 | `0x41ebfa` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10002991, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3605 | `0x41ebff` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 3606 | `0x41ec02` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 3607 | `0x41ec02` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd7c, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 3608 | `0x41ec02` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd80, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 3609 | `0x41ec02` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd88, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 3610 | `0x41ec02` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff34, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 3611 | `0x41ec0c` | **CALL** | `(unique, 0x100029ad, 4)` | `(ram, 0x56e010, 8), (unique, 0x7f00, 4), (const, 0xffffff...` | Direct function call |
| 3612 | `0x41ec0c` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x20e5, 4)` | Indirect effect: value implicitly modified thro... |
| 3613 | `0x41ec0c` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x20e5, 4)` | Indirect effect: value implicitly modified thro... |
| 3614 | `0x41ec0c` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x20e5, 4)` | Indirect effect: value implicitly modified thro... |
| 3615 | `0x41ec0c` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x20e5, 4)` | Indirect effect: value implicitly modified thro... |
| 3616 | `0x41ec0c` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x20e5, 4)` | Indirect effect: value implicitly modified thro... |
| 3617 | `0x41ec0c` | **INDIRECT** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (const, 0x20e5, 4)` | Indirect effect: value implicitly modified thro... |
| 3618 | `0x41ec0c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x20e5, 4)` | Indirect effect: value implicitly modified thro... |
| 3619 | `0x41ec0c` | **INDIRECT** | `(stack, 0xfffffffffffffd90, 4)` | `(stack, 0xfffffffffffffd90, 4), (const, 0x20e5, 4)` | Indirect effect: value implicitly modified thro... |
| 3620 | `0x41ec0c` | **INDIRECT** | `(stack, 0xfffffffffffffd94, 4)` | `(stack, 0xfffffffffffffd94, 4), (const, 0x20e5, 4)` | Indirect effect: value implicitly modified thro... |
| 3621 | `0x41ec0c` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0x20e5, 4)` | Indirect effect: value implicitly modified thro... |
| 3622 | `0x41ec0c` | **INDIRECT** | `(stack, 0xfffffffffffffd9c, 4)` | `(stack, 0xfffffffffffffd9c, 4), (const, 0x20e5, 4)` | Indirect effect: value implicitly modified thro... |
| 3623 | `0x41ec0c` | **INDIRECT** | `(stack, 0xfffffffffffffda0, 4)` | `(stack, 0xfffffffffffffda0, 4), (const, 0x20e5, 4)` | Indirect effect: value implicitly modified thro... |
| 3624 | `0x41ec0c` | **INDIRECT** | `(stack, 0xfffffffffffffda4, 4)` | `(stack, 0xfffffffffffffda4, 4), (const, 0x20e5, 4)` | Indirect effect: value implicitly modified thro... |
| 3625 | `0x41ec0c` | **INDIRECT** | `(stack, 0xfffffffffffffda8, 4)` | `(stack, 0xfffffffffffffda8, 4), (const, 0x20e5, 4)` | Indirect effect: value implicitly modified thro... |
| 3626 | `0x41ec0c` | **INDIRECT** | `(stack, 0xfffffffffffffdac, 4)` | `(stack, 0xfffffffffffffdac, 4), (const, 0x20e5, 4)` | Indirect effect: value implicitly modified thro... |
| 3627 | `0x41ec0c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x20e5, 4)` | Indirect effect: value implicitly modified thro... |
| 3628 | `0x41ec0c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x20e5, 4)` | Indirect effect: value implicitly modified thro... |
| 3629 | `0x41ec0c` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x20e5, 4)` | Indirect effect: value implicitly modified thro... |
| 3630 | `0x41ec0c` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100029ad, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3631 | `0x41ec11` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xfffffe8c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 3632 | `0x41ec1d` | **CALL** | `(unique, 0x100029b1, 4)` | `(ram, 0x56e010, 8), (unique, 0x7f00, 4), (const, 0xffffff...` | Direct function call |
| 3633 | `0x41ec1d` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x20f1, 4)` | Indirect effect: value implicitly modified thro... |
| 3634 | `0x41ec1d` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x20f1, 4)` | Indirect effect: value implicitly modified thro... |
| 3635 | `0x41ec1d` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x20f1, 4)` | Indirect effect: value implicitly modified thro... |
| 3636 | `0x41ec1d` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x20f1, 4)` | Indirect effect: value implicitly modified thro... |
| 3637 | `0x41ec1d` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x20f1, 4)` | Indirect effect: value implicitly modified thro... |
| 3638 | `0x41ec1d` | **INDIRECT** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (const, 0x20f1, 4)` | Indirect effect: value implicitly modified thro... |
| 3639 | `0x41ec1d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x20f1, 4)` | Indirect effect: value implicitly modified thro... |
| 3640 | `0x41ec1d` | **INDIRECT** | `(stack, 0xfffffffffffffd90, 4)` | `(stack, 0xfffffffffffffd90, 4), (const, 0x20f1, 4)` | Indirect effect: value implicitly modified thro... |
| 3641 | `0x41ec1d` | **INDIRECT** | `(stack, 0xfffffffffffffd94, 4)` | `(stack, 0xfffffffffffffd94, 4), (const, 0x20f1, 4)` | Indirect effect: value implicitly modified thro... |
| 3642 | `0x41ec1d` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0x20f1, 4)` | Indirect effect: value implicitly modified thro... |
| 3643 | `0x41ec1d` | **INDIRECT** | `(stack, 0xfffffffffffffd9c, 4)` | `(stack, 0xfffffffffffffd9c, 4), (const, 0x20f1, 4)` | Indirect effect: value implicitly modified thro... |
| 3644 | `0x41ec1d` | **INDIRECT** | `(stack, 0xfffffffffffffda0, 4)` | `(stack, 0xfffffffffffffda0, 4), (const, 0x20f1, 4)` | Indirect effect: value implicitly modified thro... |
| 3645 | `0x41ec1d` | **INDIRECT** | `(stack, 0xfffffffffffffda4, 4)` | `(stack, 0xfffffffffffffda4, 4), (const, 0x20f1, 4)` | Indirect effect: value implicitly modified thro... |
| 3646 | `0x41ec1d` | **INDIRECT** | `(stack, 0xfffffffffffffda8, 4)` | `(stack, 0xfffffffffffffda8, 4), (const, 0x20f1, 4)` | Indirect effect: value implicitly modified thro... |
| 3647 | `0x41ec1d` | **INDIRECT** | `(stack, 0xfffffffffffffdac, 4)` | `(stack, 0xfffffffffffffdac, 4), (const, 0x20f1, 4)` | Indirect effect: value implicitly modified thro... |
| 3648 | `0x41ec1d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x20f1, 4)` | Indirect effect: value implicitly modified thro... |
| 3649 | `0x41ec1d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x20f1, 4)` | Indirect effect: value implicitly modified thro... |
| 3650 | `0x41ec1d` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x20f1, 4)` | Indirect effect: value implicitly modified thro... |
| 3651 | `0x41ec1d` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100029b1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3652 | `0x41ec22` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff94, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 3653 | `0x41ec2e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e010, 8), (unique, 0x7f00, 4), (const, 0xffffff...` | Direct function call |
| 3654 | `0x41ec2e` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x20fd, 4)` | Indirect effect: value implicitly modified thro... |
| 3655 | `0x41ec2e` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x20fd, 4)` | Indirect effect: value implicitly modified thro... |
| 3656 | `0x41ec2e` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x20fd, 4)` | Indirect effect: value implicitly modified thro... |
| 3657 | `0x41ec2e` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x20fd, 4)` | Indirect effect: value implicitly modified thro... |
| 3658 | `0x41ec2e` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x20fd, 4)` | Indirect effect: value implicitly modified thro... |
| 3659 | `0x41ec2e` | **INDIRECT** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (const, 0x20fd, 4)` | Indirect effect: value implicitly modified thro... |
| 3660 | `0x41ec2e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x20fd, 4)` | Indirect effect: value implicitly modified thro... |
| 3661 | `0x41ec2e` | **INDIRECT** | `(stack, 0xfffffffffffffd90, 4)` | `(stack, 0xfffffffffffffd90, 4), (const, 0x20fd, 4)` | Indirect effect: value implicitly modified thro... |
| 3662 | `0x41ec2e` | **INDIRECT** | `(stack, 0xfffffffffffffd94, 4)` | `(stack, 0xfffffffffffffd94, 4), (const, 0x20fd, 4)` | Indirect effect: value implicitly modified thro... |
| 3663 | `0x41ec2e` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0x20fd, 4)` | Indirect effect: value implicitly modified thro... |
| 3664 | `0x41ec2e` | **INDIRECT** | `(stack, 0xfffffffffffffd9c, 4)` | `(stack, 0xfffffffffffffd9c, 4), (const, 0x20fd, 4)` | Indirect effect: value implicitly modified thro... |
| 3665 | `0x41ec2e` | **INDIRECT** | `(stack, 0xfffffffffffffda0, 4)` | `(stack, 0xfffffffffffffda0, 4), (const, 0x20fd, 4)` | Indirect effect: value implicitly modified thro... |
| 3666 | `0x41ec2e` | **INDIRECT** | `(stack, 0xfffffffffffffda4, 4)` | `(stack, 0xfffffffffffffda4, 4), (const, 0x20fd, 4)` | Indirect effect: value implicitly modified thro... |
| 3667 | `0x41ec2e` | **INDIRECT** | `(stack, 0xfffffffffffffda8, 4)` | `(stack, 0xfffffffffffffda8, 4), (const, 0x20fd, 4)` | Indirect effect: value implicitly modified thro... |
| 3668 | `0x41ec2e` | **INDIRECT** | `(stack, 0xfffffffffffffdac, 4)` | `(stack, 0xfffffffffffffdac, 4), (const, 0x20fd, 4)` | Indirect effect: value implicitly modified thro... |
| 3669 | `0x41ec2e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x20fd, 4)` | Indirect effect: value implicitly modified thro... |
| 3670 | `0x41ec2e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x20fd, 4)` | Indirect effect: value implicitly modified thro... |
| 3671 | `0x41ec2e` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x20fd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 3672 | `0x41ec33` | **INT_ADD** | `(unique, 0x100029b5, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| 3673 | `0x41ec33` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3674 | `0x41ec33` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100029b5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3675 | `0x41ec36` | **LOAD** | `(unique, 0x100029b9, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3676 | `0x41ec36` | **FLOAT_SUB** | `(unique, 0x10000ea0, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 3677 | `0x41ec36` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0xc, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 3678 | `0x41ec36` | **CAST** | `(unique, 0xa900, 4)` | `(unique, 0x100029b9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3679 | `0x41ec39` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xfffffea4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 3680 | `0x41ec47` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e010, 8), (unique, 0x7f00, 4), (const, 0xffffff...` | Direct function call |
| 3681 | `0x41ec47` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x2125, 4)` | Indirect effect: value implicitly modified thro... |
| 3682 | `0x41ec47` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x2125, 4)` | Indirect effect: value implicitly modified thro... |
| 3683 | `0x41ec47` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x2125, 4)` | Indirect effect: value implicitly modified thro... |
| 3684 | `0x41ec47` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x2125, 4)` | Indirect effect: value implicitly modified thro... |
| 3685 | `0x41ec47` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2125, 4)` | Indirect effect: value implicitly modified thro... |
| 3686 | `0x41ec47` | **INDIRECT** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (const, 0x2125, 4)` | Indirect effect: value implicitly modified thro... |
| 3687 | `0x41ec47` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2125, 4)` | Indirect effect: value implicitly modified thro... |
| 3688 | `0x41ec47` | **INDIRECT** | `(stack, 0xfffffffffffffd90, 4)` | `(stack, 0xfffffffffffffd90, 4), (const, 0x2125, 4)` | Indirect effect: value implicitly modified thro... |
| 3689 | `0x41ec47` | **INDIRECT** | `(stack, 0xfffffffffffffd94, 4)` | `(stack, 0xfffffffffffffd94, 4), (const, 0x2125, 4)` | Indirect effect: value implicitly modified thro... |
| 3690 | `0x41ec47` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0x2125, 4)` | Indirect effect: value implicitly modified thro... |
| 3691 | `0x41ec47` | **INDIRECT** | `(stack, 0xfffffffffffffd9c, 4)` | `(stack, 0xfffffffffffffd9c, 4), (const, 0x2125, 4)` | Indirect effect: value implicitly modified thro... |
| 3692 | `0x41ec47` | **INDIRECT** | `(stack, 0xfffffffffffffda0, 4)` | `(stack, 0xfffffffffffffda0, 4), (const, 0x2125, 4)` | Indirect effect: value implicitly modified thro... |
| 3693 | `0x41ec47` | **INDIRECT** | `(stack, 0xfffffffffffffda4, 4)` | `(stack, 0xfffffffffffffda4, 4), (const, 0x2125, 4)` | Indirect effect: value implicitly modified thro... |
| 3694 | `0x41ec47` | **INDIRECT** | `(stack, 0xfffffffffffffda8, 4)` | `(stack, 0xfffffffffffffda8, 4), (const, 0x2125, 4)` | Indirect effect: value implicitly modified thro... |
| 3695 | `0x41ec47` | **INDIRECT** | `(stack, 0xfffffffffffffdac, 4)` | `(stack, 0xfffffffffffffdac, 4), (const, 0x2125, 4)` | Indirect effect: value implicitly modified thro... |
| 3696 | `0x41ec47` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2125, 4)` | Indirect effect: value implicitly modified thro... |
| 3697 | `0x41ec47` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2125, 4)` | Indirect effect: value implicitly modified thro... |
| 3698 | `0x41ec47` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2125, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 3699 | `0x41ec4c` | **INT_ADD** | `(unique, 0x100029bd, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| 3700 | `0x41ec4c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3701 | `0x41ec4c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100029bd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3702 | `0x41ec53` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3703 | `0x41ec53` | **FLOAT_SUB** | `(unique, 0x10000eb8, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 3704 | `0x41ec53` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xfffffffffffffd7c, 4), (const, 0x1, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 3705 | `0x41ec61` | **FLOAT_MULT** | `(unique, 0x10000ebc, 4)` | `(unique, 0x10000eb8, 4), (unique, 0x10000ea0, 4)` | Floating-point multiplication |
| | | | | | |
| 3706 | `0x41ec65` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 3707 | `0x41ec67` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0xfffffffffffffd88, 4)` | Load value from memory address |
| 3708 | `0x41ec67` | **FLOAT_SUB** | `(unique, 0x10000ee8, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 3709 | `0x41ec69` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 3710 | `0x41ec6c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0xfffffffffffffd80, 4)` | Load value from memory address |
| 3711 | `0x41ec6c` | **FLOAT_SUB** | `(unique, 0x10000ef4, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 3712 | `0x41ec6e` | **FLOAT_MULT** | `(unique, 0x10000ee0, 4)` | `(unique, 0x10000ef4, 4), (unique, 0x10000ee8, 4)` | Floating-point multiplication |
| | | | | | |
| 3713 | `0x41ec70` | **FLOAT_ADD** | `(unique, 0x10000ecc, 4)` | `(unique, 0x10000ee0, 4), (unique, 0x10000ebc, 4)` | Floating-point addition |
| | | | | | |
| 3714 | `0x41ec72` | **FLOAT_SQRT** | `(unique, 0x10000ed4, 4)` | `(unique, 0x10000ecc, 4)` | Floating-point square root |
| | | | | | |
| 3715 | `0x41ec78` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000ed4, 4), (const, 0x41500000, 4)` | Floating-point less-than |
| | | | | | |
| 3716 | `0x41ec83` | **CBRANCH** | `` | `(ram, 0x41ec9c, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3717 | `0x41ec86` | **CALL** | `` | `(ram, 0x41c760, 8), (stack, 0x4, 4)` | Direct function call |
| 3718 | `0x41ec86` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x21b3, 4)` | Indirect effect: value implicitly modified thro... |
| 3719 | `0x41ec86` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x21b3, 4)` | Indirect effect: value implicitly modified thro... |
| 3720 | `0x41ec86` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x21b3, 4)` | Indirect effect: value implicitly modified thro... |
| 3721 | `0x41ec86` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x21b3, 4)` | Indirect effect: value implicitly modified thro... |
| 3722 | `0x41ec86` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x21b3, 4)` | Indirect effect: value implicitly modified thro... |
| 3723 | `0x41ec86` | **INDIRECT** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (const, 0x21b3, 4)` | Indirect effect: value implicitly modified thro... |
| 3724 | `0x41ec86` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x21b3, 4)` | Indirect effect: value implicitly modified thro... |
| 3725 | `0x41ec86` | **INDIRECT** | `(stack, 0xfffffffffffffd90, 4)` | `(stack, 0xfffffffffffffd90, 4), (const, 0x21b3, 4)` | Indirect effect: value implicitly modified thro... |
| 3726 | `0x41ec86` | **INDIRECT** | `(stack, 0xfffffffffffffd94, 4)` | `(stack, 0xfffffffffffffd94, 4), (const, 0x21b3, 4)` | Indirect effect: value implicitly modified thro... |
| 3727 | `0x41ec86` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0x21b3, 4)` | Indirect effect: value implicitly modified thro... |
| 3728 | `0x41ec86` | **INDIRECT** | `(stack, 0xfffffffffffffd9c, 4)` | `(stack, 0xfffffffffffffd9c, 4), (const, 0x21b3, 4)` | Indirect effect: value implicitly modified thro... |
| 3729 | `0x41ec86` | **INDIRECT** | `(stack, 0xfffffffffffffda0, 4)` | `(stack, 0xfffffffffffffda0, 4), (const, 0x21b3, 4)` | Indirect effect: value implicitly modified thro... |
| 3730 | `0x41ec86` | **INDIRECT** | `(stack, 0xfffffffffffffda4, 4)` | `(stack, 0xfffffffffffffda4, 4), (const, 0x21b3, 4)` | Indirect effect: value implicitly modified thro... |
| 3731 | `0x41ec86` | **INDIRECT** | `(stack, 0xfffffffffffffda8, 4)` | `(stack, 0xfffffffffffffda8, 4), (const, 0x21b3, 4)` | Indirect effect: value implicitly modified thro... |
| 3732 | `0x41ec86` | **INDIRECT** | `(stack, 0xfffffffffffffdac, 4)` | `(stack, 0xfffffffffffffdac, 4), (const, 0x21b3, 4)` | Indirect effect: value implicitly modified thro... |
| 3733 | `0x41ec86` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x21b3, 4)` | Indirect effect: value implicitly modified thro... |
| 3734 | `0x41ec86` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x21b3, 4)` | Indirect effect: value implicitly modified thro... |
| 3735 | `0x41ec86` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x21b3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 3736 | `0x41ec8e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100029c1, 4), (const, 0x0, 1)` | Store value to memory address |
| 3737 | `0x41ec8e` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x21bf, 4)` | Indirect effect: value implicitly modified thro... |
| 3738 | `0x41ec8e` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x21bf, 4)` | Indirect effect: value implicitly modified thro... |
| 3739 | `0x41ec8e` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x21bf, 4)` | Indirect effect: value implicitly modified thro... |
| 3740 | `0x41ec8e` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x21bf, 4)` | Indirect effect: value implicitly modified thro... |
| 3741 | `0x41ec8e` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x21bf, 4)` | Indirect effect: value implicitly modified thro... |
| 3742 | `0x41ec8e` | **INDIRECT** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (const, 0x21bf, 4)` | Indirect effect: value implicitly modified thro... |
| 3743 | `0x41ec8e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x21bf, 4)` | Indirect effect: value implicitly modified thro... |
| 3744 | `0x41ec8e` | **PTRADD** | `(unique, 0x6800, 4)` | `(stack, 0x4, 4), (const, 0xf4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 3745 | `0x41ec8e` | **CAST** | `(unique, 0x100029c1, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3746 | `0x41ec95` | **INT_ADD** | `(unique, 0x100029c9, 4)` | `(unique, 0x100029c5, 4), (const, 0x3ba, 4)` | Integer addition |
| 3747 | `0x41ec95` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0xb, 1)` | Store value to memory address |
| 3748 | `0x41ec95` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x21c2, 4)` | Indirect effect: value implicitly modified thro... |
| 3749 | `0x41ec95` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x21c2, 4)` | Indirect effect: value implicitly modified thro... |
| 3750 | `0x41ec95` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x21c2, 4)` | Indirect effect: value implicitly modified thro... |
| 3751 | `0x41ec95` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x21c2, 4)` | Indirect effect: value implicitly modified thro... |
| 3752 | `0x41ec95` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x21c2, 4)` | Indirect effect: value implicitly modified thro... |
| 3753 | `0x41ec95` | **INDIRECT** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (const, 0x21c2, 4)` | Indirect effect: value implicitly modified thro... |
| 3754 | `0x41ec95` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x21c2, 4)` | Indirect effect: value implicitly modified thro... |
| 3755 | `0x41ec95` | **CAST** | `(unique, 0x100029c5, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 3756 | `0x41ec95` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100029c9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3757 | `0x41ec9c` | **MULTIEQUAL** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (ram, 0xb74490, 4)` | SSA phi-node: merge values from multiple contro... |
| 3758 | `0x41ec9c` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 3759 | `0x41ec9c` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 3760 | `0x41ec9c` | **MULTIEQUAL** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (ram, 0xb7cb78, 4)` | SSA phi-node: merge values from multiple contro... |
| 3761 | `0x41ec9c` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 3762 | `0x41ec9c` | **MULTIEQUAL** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (ram, 0xc0bc5c, 1)` | SSA phi-node: merge values from multiple contro... |
| 3763 | `0x41ec9c` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 3764 | `0x41ec9c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd90, 4)` | `(stack, 0xfffffffffffffd90, 4), (stack, 0xfffffffffffffd9...` | SSA phi-node: merge values from multiple contro... |
| 3765 | `0x41ec9c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd94, 4)` | `(stack, 0xfffffffffffffd94, 4), (stack, 0xfffffffffffffd9...` | SSA phi-node: merge values from multiple contro... |
| 3766 | `0x41ec9c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (stack, 0xfffffffffffffd9...` | SSA phi-node: merge values from multiple contro... |
| 3767 | `0x41ec9c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd9c, 4)` | `(stack, 0xfffffffffffffd9c, 4), (stack, 0xfffffffffffffd9...` | SSA phi-node: merge values from multiple contro... |
| 3768 | `0x41ec9c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffda0, 4)` | `(stack, 0xfffffffffffffda0, 4), (stack, 0xfffffffffffffda...` | SSA phi-node: merge values from multiple contro... |
| 3769 | `0x41ec9c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffda4, 4)` | `(stack, 0xfffffffffffffda4, 4), (stack, 0xfffffffffffffda...` | SSA phi-node: merge values from multiple contro... |
| 3770 | `0x41ec9c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffda8, 4)` | `(stack, 0xfffffffffffffda8, 4), (stack, 0xfffffffffffffda...` | SSA phi-node: merge values from multiple contro... |
| 3771 | `0x41ec9c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdac, 4)` | `(stack, 0xfffffffffffffdac, 4), (stack, 0xfffffffffffffda...` | SSA phi-node: merge values from multiple contro... |
| 3772 | `0x41ec9c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 3773 | `0x41ec9c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 3774 | `0x41ec9c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 3775 | `0x41eca8` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000ed4, 4), (const, 0x428c0000, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 3776 | `0x41ecab` | **CBRANCH** | `` | `(ram, 0x41ed00, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3777 | `0x41ecaf` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e230, 8), (const, 0xffffffff, 4)` | Direct function call |
| 3778 | `0x41ecaf` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x21fc, 4)` | Indirect effect: value implicitly modified thro... |
| 3779 | `0x41ecaf` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x21fc, 4)` | Indirect effect: value implicitly modified thro... |
| 3780 | `0x41ecaf` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x21fc, 4)` | Indirect effect: value implicitly modified thro... |
| 3781 | `0x41ecaf` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x21fc, 4)` | Indirect effect: value implicitly modified thro... |
| 3782 | `0x41ecaf` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x21fc, 4)` | Indirect effect: value implicitly modified thro... |
| 3783 | `0x41ecaf` | **INDIRECT** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (const, 0x21fc, 4)` | Indirect effect: value implicitly modified thro... |
| 3784 | `0x41ecaf` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x21fc, 4)` | Indirect effect: value implicitly modified thro... |
| 3785 | `0x41ecaf` | **INDIRECT** | `(stack, 0xfffffffffffffd90, 4)` | `(stack, 0xfffffffffffffd90, 4), (const, 0x21fc, 4)` | Indirect effect: value implicitly modified thro... |
| 3786 | `0x41ecaf` | **INDIRECT** | `(stack, 0xfffffffffffffd94, 4)` | `(stack, 0xfffffffffffffd94, 4), (const, 0x21fc, 4)` | Indirect effect: value implicitly modified thro... |
| 3787 | `0x41ecaf` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0x21fc, 4)` | Indirect effect: value implicitly modified thro... |
| 3788 | `0x41ecaf` | **INDIRECT** | `(stack, 0xfffffffffffffd9c, 4)` | `(stack, 0xfffffffffffffd9c, 4), (const, 0x21fc, 4)` | Indirect effect: value implicitly modified thro... |
| 3789 | `0x41ecaf` | **INDIRECT** | `(stack, 0xfffffffffffffda0, 4)` | `(stack, 0xfffffffffffffda0, 4), (const, 0x21fc, 4)` | Indirect effect: value implicitly modified thro... |
| 3790 | `0x41ecaf` | **INDIRECT** | `(stack, 0xfffffffffffffda4, 4)` | `(stack, 0xfffffffffffffda4, 4), (const, 0x21fc, 4)` | Indirect effect: value implicitly modified thro... |
| 3791 | `0x41ecaf` | **INDIRECT** | `(stack, 0xfffffffffffffda8, 4)` | `(stack, 0xfffffffffffffda8, 4), (const, 0x21fc, 4)` | Indirect effect: value implicitly modified thro... |
| 3792 | `0x41ecaf` | **INDIRECT** | `(stack, 0xfffffffffffffdac, 4)` | `(stack, 0xfffffffffffffdac, 4), (const, 0x21fc, 4)` | Indirect effect: value implicitly modified thro... |
| 3793 | `0x41ecaf` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x21fc, 4)` | Indirect effect: value implicitly modified thro... |
| 3794 | `0x41ecaf` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x21fc, 4)` | Indirect effect: value implicitly modified thro... |
| 3795 | `0x41ecaf` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x21fc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 3796 | `0x41ecb4` | **INT_ADD** | `(unique, 0x100029cd, 4)` | `(register, 0x0, 4), (const, 0x1e, 4)` | Integer addition |
| 3797 | `0x41ecb4` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3798 | `0x41ecb4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100029cd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3799 | `0x41ecba` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x4, 1)` | Bitwise AND |
| 3800 | `0x41ecba` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 3801 | `0x41ecbd` | **CBRANCH** | `` | `(ram, 0x41ed00, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3802 | `0x41ecbf` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x100029d1, 4)` | Load value from memory address |
| 3803 | `0x41ecbf` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise AND |
| 3804 | `0x41ecbf` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 3805 | `0x41ecbf` | **PTRADD** | `(unique, 0x6800, 4)` | `(stack, 0x4, 4), (const, 0x10a, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 3806 | `0x41ecbf` | **CAST** | `(unique, 0x100029d1, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3807 | `0x41ecc6` | **CBRANCH** | `` | `(ram, 0x41fadb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3808 | `0x41ecce` | **CALL** | `` | `(ram, 0x56e210, 8), (const, 0xffffffff, 4)` | Direct function call |
| 3809 | `0x41ecce` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x2225, 4)` | Indirect effect: value implicitly modified thro... |
| 3810 | `0x41ecce` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x2225, 4)` | Indirect effect: value implicitly modified thro... |
| 3811 | `0x41ecce` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x2225, 4)` | Indirect effect: value implicitly modified thro... |
| 3812 | `0x41ecce` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x2225, 4)` | Indirect effect: value implicitly modified thro... |
| 3813 | `0x41ecce` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2225, 4)` | Indirect effect: value implicitly modified thro... |
| 3814 | `0x41ecce` | **INDIRECT** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (const, 0x2225, 4)` | Indirect effect: value implicitly modified thro... |
| 3815 | `0x41ecce` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2225, 4)` | Indirect effect: value implicitly modified thro... |
| 3816 | `0x41ecce` | **INDIRECT** | `(stack, 0xfffffffffffffd90, 4)` | `(stack, 0xfffffffffffffd90, 4), (const, 0x2225, 4)` | Indirect effect: value implicitly modified thro... |
| 3817 | `0x41ecce` | **INDIRECT** | `(stack, 0xfffffffffffffd94, 4)` | `(stack, 0xfffffffffffffd94, 4), (const, 0x2225, 4)` | Indirect effect: value implicitly modified thro... |
| 3818 | `0x41ecce` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0x2225, 4)` | Indirect effect: value implicitly modified thro... |
| 3819 | `0x41ecce` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2225, 4)` | Indirect effect: value implicitly modified thro... |
| 3820 | `0x41ecce` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2225, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 3821 | `0x41ecd8` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x41be60, 8)` | Direct function call |
| 3822 | `0x41ecd8` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x2232, 4)` | Indirect effect: value implicitly modified thro... |
| 3823 | `0x41ecd8` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x2232, 4)` | Indirect effect: value implicitly modified thro... |
| 3824 | `0x41ecd8` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x2232, 4)` | Indirect effect: value implicitly modified thro... |
| 3825 | `0x41ecd8` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x2232, 4)` | Indirect effect: value implicitly modified thro... |
| 3826 | `0x41ecd8` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2232, 4)` | Indirect effect: value implicitly modified thro... |
| 3827 | `0x41ecd8` | **INDIRECT** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (const, 0x2232, 4)` | Indirect effect: value implicitly modified thro... |
| 3828 | `0x41ecd8` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2232, 4)` | Indirect effect: value implicitly modified thro... |
| 3829 | `0x41ecd8` | **INDIRECT** | `(stack, 0xfffffffffffffd90, 4)` | `(stack, 0xfffffffffffffd90, 4), (const, 0x2232, 4)` | Indirect effect: value implicitly modified thro... |
| 3830 | `0x41ecd8` | **INDIRECT** | `(stack, 0xfffffffffffffd94, 4)` | `(stack, 0xfffffffffffffd94, 4), (const, 0x2232, 4)` | Indirect effect: value implicitly modified thro... |
| 3831 | `0x41ecd8` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0x2232, 4)` | Indirect effect: value implicitly modified thro... |
| 3832 | `0x41ecd8` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2232, 4)` | Indirect effect: value implicitly modified thro... |
| 3833 | `0x41ecd8` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2232, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 3834 | `0x41ecdd` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 3835 | `0x41ecdf` | **CBRANCH** | `` | `(ram, 0x41ed00, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3836 | `0x41ece3` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e230, 8), (const, 0xffffffff, 4)` | Direct function call |
| 3837 | `0x41ece3` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x2242, 4)` | Indirect effect: value implicitly modified thro... |
| 3838 | `0x41ece3` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x2242, 4)` | Indirect effect: value implicitly modified thro... |
| 3839 | `0x41ece3` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x2242, 4)` | Indirect effect: value implicitly modified thro... |
| 3840 | `0x41ece3` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x2242, 4)` | Indirect effect: value implicitly modified thro... |
| 3841 | `0x41ece3` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2242, 4)` | Indirect effect: value implicitly modified thro... |
| 3842 | `0x41ece3` | **INDIRECT** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (const, 0x2242, 4)` | Indirect effect: value implicitly modified thro... |
| 3843 | `0x41ece3` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2242, 4)` | Indirect effect: value implicitly modified thro... |
| 3844 | `0x41ece3` | **INDIRECT** | `(stack, 0xfffffffffffffd90, 4)` | `(stack, 0xfffffffffffffd90, 4), (const, 0x2242, 4)` | Indirect effect: value implicitly modified thro... |
| 3845 | `0x41ece3` | **INDIRECT** | `(stack, 0xfffffffffffffd94, 4)` | `(stack, 0xfffffffffffffd94, 4), (const, 0x2242, 4)` | Indirect effect: value implicitly modified thro... |
| 3846 | `0x41ece3` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0x2242, 4)` | Indirect effect: value implicitly modified thro... |
| 3847 | `0x41ece3` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2242, 4)` | Indirect effect: value implicitly modified thro... |
| 3848 | `0x41ece3` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2242, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 3849 | `0x41ece8` | **INT_ADD** | `(unique, 0x100029d5, 4)` | `(register, 0x0, 4), (const, 0x1e, 4)` | Integer addition |
| 3850 | `0x41ece8` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3851 | `0x41ece8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100029d5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3852 | `0x41ecee` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| 3853 | `0x41ecee` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 3854 | `0x41ecf1` | **CBRANCH** | `` | `(ram, 0x41ed00, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3855 | `0x41ecf3` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x72dd50, 8)` | Direct function call |
| 3856 | `0x41ecf3` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x225c, 4)` | Indirect effect: value implicitly modified thro... |
| 3857 | `0x41ecf3` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x225c, 4)` | Indirect effect: value implicitly modified thro... |
| 3858 | `0x41ecf3` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x225c, 4)` | Indirect effect: value implicitly modified thro... |
| 3859 | `0x41ecf3` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x225c, 4)` | Indirect effect: value implicitly modified thro... |
| 3860 | `0x41ecf3` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x225c, 4)` | Indirect effect: value implicitly modified thro... |
| 3861 | `0x41ecf3` | **INDIRECT** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (const, 0x225c, 4)` | Indirect effect: value implicitly modified thro... |
| 3862 | `0x41ecf3` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x225c, 4)` | Indirect effect: value implicitly modified thro... |
| 3863 | `0x41ecf3` | **INDIRECT** | `(stack, 0xfffffffffffffd90, 4)` | `(stack, 0xfffffffffffffd90, 4), (const, 0x225c, 4)` | Indirect effect: value implicitly modified thro... |
| 3864 | `0x41ecf3` | **INDIRECT** | `(stack, 0xfffffffffffffd94, 4)` | `(stack, 0xfffffffffffffd94, 4), (const, 0x225c, 4)` | Indirect effect: value implicitly modified thro... |
| 3865 | `0x41ecf3` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0x225c, 4)` | Indirect effect: value implicitly modified thro... |
| 3866 | `0x41ecf3` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x225c, 4)` | Indirect effect: value implicitly modified thro... |
| 3867 | `0x41ecf3` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x225c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 3868 | `0x41ecf8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 3869 | `0x41ecfa` | **CBRANCH** | `` | `(ram, 0x41fa92, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3870 | `0x41ed00` | **MULTIEQUAL** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (ram, 0xb74490, 4), (ram, 0xb74490, 4...` | SSA phi-node: merge values from multiple contro... |
| 3871 | `0x41ed00` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4...` | SSA phi-node: merge values from multiple contro... |
| 3872 | `0x41ed00` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4...` | SSA phi-node: merge values from multiple contro... |
| 3873 | `0x41ed00` | **MULTIEQUAL** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (ram, 0xb7cb78, 4), (ram, 0xb7cb78, 4...` | SSA phi-node: merge values from multiple contro... |
| 3874 | `0x41ed00` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 3875 | `0x41ed00` | **MULTIEQUAL** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (ram, 0xc0bc5c, 1), (ram, 0xc0bc5c, 1...` | SSA phi-node: merge values from multiple contro... |
| 3876 | `0x41ed00` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 3877 | `0x41ed00` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd90, 4)` | `(stack, 0xfffffffffffffd90, 4), (stack, 0xfffffffffffffd9...` | SSA phi-node: merge values from multiple contro... |
| 3878 | `0x41ed00` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd94, 4)` | `(stack, 0xfffffffffffffd94, 4), (stack, 0xfffffffffffffd9...` | SSA phi-node: merge values from multiple contro... |
| 3879 | `0x41ed00` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (stack, 0xfffffffffffffd9...` | SSA phi-node: merge values from multiple contro... |
| 3880 | `0x41ed00` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 3881 | `0x41ed00` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 3882 | `0x41ed01` | **CALL** | `` | `(ram, 0x41c760, 8), (stack, 0x4, 4)` | Direct function call |
| 3883 | `0x41ed01` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x226c, 4)` | Indirect effect: value implicitly modified thro... |
| 3884 | `0x41ed01` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x226c, 4)` | Indirect effect: value implicitly modified thro... |
| 3885 | `0x41ed01` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x226c, 4)` | Indirect effect: value implicitly modified thro... |
| 3886 | `0x41ed01` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x226c, 4)` | Indirect effect: value implicitly modified thro... |
| 3887 | `0x41ed01` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x226c, 4)` | Indirect effect: value implicitly modified thro... |
| 3888 | `0x41ed01` | **INDIRECT** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (const, 0x226c, 4)` | Indirect effect: value implicitly modified thro... |
| 3889 | `0x41ed01` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x226c, 4)` | Indirect effect: value implicitly modified thro... |
| 3890 | `0x41ed01` | **INDIRECT** | `(stack, 0xfffffffffffffd90, 4)` | `(stack, 0xfffffffffffffd90, 4), (const, 0x226c, 4)` | Indirect effect: value implicitly modified thro... |
| 3891 | `0x41ed01` | **INDIRECT** | `(stack, 0xfffffffffffffd94, 4)` | `(stack, 0xfffffffffffffd94, 4), (const, 0x226c, 4)` | Indirect effect: value implicitly modified thro... |
| 3892 | `0x41ed01` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0x226c, 4)` | Indirect effect: value implicitly modified thro... |
| 3893 | `0x41ed01` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x226c, 4)` | Indirect effect: value implicitly modified thro... |
| 3894 | `0x41ed01` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x226c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 3895 | `0x41ed09` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100029d9, 4), (const, 0x0, 1)` | Store value to memory address |
| 3896 | `0x41ed09` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x2278, 4)` | Indirect effect: value implicitly modified thro... |
| 3897 | `0x41ed09` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x2278, 4)` | Indirect effect: value implicitly modified thro... |
| 3898 | `0x41ed09` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x2278, 4)` | Indirect effect: value implicitly modified thro... |
| 3899 | `0x41ed09` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x2278, 4)` | Indirect effect: value implicitly modified thro... |
| 3900 | `0x41ed09` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2278, 4)` | Indirect effect: value implicitly modified thro... |
| 3901 | `0x41ed09` | **INDIRECT** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (const, 0x2278, 4)` | Indirect effect: value implicitly modified thro... |
| 3902 | `0x41ed09` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2278, 4)` | Indirect effect: value implicitly modified thro... |
| 3903 | `0x41ed09` | **PTRADD** | `(unique, 0x6800, 4)` | `(stack, 0x4, 4), (const, 0xf4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 3904 | `0x41ed09` | **CAST** | `(unique, 0x100029d9, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3905 | `0x41ed10` | **INT_ADD** | `(unique, 0x100029e1, 4)` | `(unique, 0x100029dd, 4), (const, 0x3ba, 4)` | Integer addition |
| 3906 | `0x41ed10` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0xb, 1)` | Store value to memory address |
| 3907 | `0x41ed10` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x227b, 4)` | Indirect effect: value implicitly modified thro... |

---

[Next part →](pcode_6.md)