_Part 5 of 5_ | [Previous part](pcode_4.md)

---

| 3249 | `0x5e3413` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3250 | `0x5e3413` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000eac, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3251 | `0x5e3416` | **INT_ADD** | `(unique, 0x10000eb0, 4)` | `(register, 0x4, 4), (const, 0x44, 4)` | Integer addition |
| 3252 | `0x5e3416` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3253 | `0x5e3416` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000eb0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3254 | `0x5e341b` | **FLOAT_MULT** | `(unique, 0x100006f3, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 3255 | `0x5e341f` | **FLOAT_MULT** | `(unique, 0x1000069f, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 3256 | `0x5e3421` | **FLOAT_ADD** | `(unique, 0x100006a3, 4)` | `(unique, 0x1000069f, 4), (unique, 0x100006f3, 4)` | Floating-point addition |
| | | | | | |
| 3257 | `0x5e3423` | **FLOAT_SQRT** | `(unique, 0x100006ab, 4)` | `(unique, 0x100006a3, 4)` | Floating-point square root |
| | | | | | |
| 3258 | `0x5e3429` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100006ab, 4), (const, 0x3a83126f, 4)` | Floating-point less-than |
| | | | | | |
| 3259 | `0x5e3434` | **CBRANCH** | `` | `(ram, 0x5e343e, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3260 | `0x5e3438` | **COPY** | `(unique, 0x100006e7, 4)` | `(const, 0x3a83126f, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3261 | `0x5e343e` | **MULTIEQUAL** | `(unique, 0x100006bb, 4)` | `(unique, 0x100006ab, 4), (unique, 0x100006e7, 4)` | SSA phi-node: merge values from multiple contro... |
| 3262 | `0x5e343e` | **FLOAT_DIV** | `(unique, 0x100006bf, 4)` | `(const, 0xbf800000, 4), (unique, 0x100006bb, 4)` | Floating-point division |
| | | | | | |
| 3263 | `0x5e3444` | **INT_ADD** | `(unique, 0x10000eb4, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 3264 | `0x5e3444` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3265 | `0x5e3444` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000eb4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3266 | `0x5e3449` | **INT_ADD** | `(unique, 0x10000eb8, 4)` | `(register, 0x4, 4), (const, 0x44, 4)` | Integer addition |
| 3267 | `0x5e3449` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3268 | `0x5e3449` | **FLOAT_MULT** | `(unique, 0x100006db, 4)` | `(unique, 0x100006bf, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 3269 | `0x5e3449` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000eb8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3270 | `0x5e3450` | **INT_ADD** | `(unique, 0x10000ebc, 4)` | `(register, 0x4, 4), (const, 0x48, 4)` | Integer addition |
| 3271 | `0x5e3450` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3272 | `0x5e3450` | **FLOAT_MULT** | `(unique, 0x100006cf, 4)` | `(unique, 0x100006bf, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 3273 | `0x5e3450` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000ebc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3274 | `0x5e3457` | **INT_ADD** | `(unique, 0x10000ec0, 4)` | `(unique, 0x17200, 4), (const, 0x38, 4)` | Integer addition |
| 3275 | `0x5e3457` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3276 | `0x5e3457` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000ec0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3277 | `0x5e345a` | **FLOAT_SUB** | `(unique, 0x1000070f, 4)` | `(unique, 0xa900, 4), (const, 0x3d4ccccd, 4)` | Floating-point subtraction |
| | | | | | |
| 3278 | `0x5e3460` | **INT_ADD** | `(unique, 0x10000ec4, 4)` | `(unique, 0x17200, 4), (const, 0x38, 4)` | Integer addition |
| 3279 | `0x5e3460` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100007...` | Store value to memory address |
| 3280 | `0x5e3460` | **INDIRECT** | `(ram, 0x8d12c0, 4)` | `(ram, 0x8d12c0, 4), (const, 0x13d5, 4)` | Indirect effect: value implicitly modified thro... |
| 3281 | `0x5e3460` | **INDIRECT** | `(ram, 0x8d21e4, 4)` | `(ram, 0x8d21e4, 4), (const, 0x13d5, 4)` | Indirect effect: value implicitly modified thro... |
| 3282 | `0x5e3460` | **INDIRECT** | `(ram, 0x968e4c, 4)` | `(ram, 0x968e4c, 4), (const, 0x13d5, 4)` | Indirect effect: value implicitly modified thro... |
| 3283 | `0x5e3460` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x13d5, 4)` | Indirect effect: value implicitly modified thro... |
| 3284 | `0x5e3460` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x13d5, 4)` | Indirect effect: value implicitly modified thro... |
| 3285 | `0x5e3460` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x13d5, 4)` | Indirect effect: value implicitly modified thro... |
| 3286 | `0x5e3460` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x13d5, 4)` | Indirect effect: value implicitly modified thro... |
| 3287 | `0x5e3460` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000ec4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3288 | `0x5e3463` | **INT_ADD** | `(unique, 0x10000ec8, 4)` | `(register, 0x4, 4), (const, 0x470, 4)` | Integer addition |
| 3289 | `0x5e3463` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 3290 | `0x5e3463` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000ec8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3291 | `0x5e3469` | **INT_OR** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x200020, 4)` | Bitwise OR |
| | | | | | |
| 3292 | `0x5e346e` | **INT_ADD** | `(unique, 0x10000ecc, 4)` | `(register, 0x4, 4), (const, 0x470, 4)` | Integer addition |
| 3293 | `0x5e346e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 4)` | Store value to memory address |
| 3294 | `0x5e346e` | **INDIRECT** | `(ram, 0x8d12c0, 4)` | `(ram, 0x8d12c0, 4), (const, 0x13eb, 4)` | Indirect effect: value implicitly modified thro... |
| 3295 | `0x5e346e` | **INDIRECT** | `(ram, 0x8d21e4, 4)` | `(ram, 0x8d21e4, 4), (const, 0x13eb, 4)` | Indirect effect: value implicitly modified thro... |
| 3296 | `0x5e346e` | **INDIRECT** | `(ram, 0x968e4c, 4)` | `(ram, 0x968e4c, 4), (const, 0x13eb, 4)` | Indirect effect: value implicitly modified thro... |
| 3297 | `0x5e346e` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x13eb, 4)` | Indirect effect: value implicitly modified thro... |
| 3298 | `0x5e346e` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x13eb, 4)` | Indirect effect: value implicitly modified thro... |
| 3299 | `0x5e346e` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x13eb, 4)` | Indirect effect: value implicitly modified thro... |
| 3300 | `0x5e346e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x13eb, 4)` | Indirect effect: value implicitly modified thro... |
| 3301 | `0x5e346e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000ecc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3302 | `0x5e3474` | **BRANCH** | `` | `(ram, 0x5e34b3, 1)` | Unconditional jump to target address |
| | | | | | |
| 3303 | `0x5e347a` | **FLOAT_MULT** | `(unique, 0x1000071b, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Floating-point multiplication |
| | | | | | |
| 3304 | `0x5e3482` | **FLOAT_MULT** | `(unique, 0x10000757, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Floating-point multiplication |
| | | | | | |
| 3305 | `0x5e3486` | **FLOAT_ADD** | `(unique, 0x10000723, 4)` | `(unique, 0x10000757, 4), (unique, 0x1000071b, 4)` | Floating-point addition |
| | | | | | |
| 3306 | `0x5e3488` | **FLOAT_SQRT** | `(unique, 0x1000072b, 4)` | `(unique, 0x10000723, 4)` | Floating-point square root |
| | | | | | |
| 3307 | `0x5e348a` | **FLOAT_NOTEQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x1000072b, 4), (const, 0x0, 4)` | Floating-point inequality comparison |
| | | | | | |
| 3308 | `0x5e3495` | **CBRANCH** | `` | `(ram, 0x5e34b1, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3309 | `0x5e3497` | **FLOAT_DIV** | `(unique, 0x1000072f, 4)` | `(const, 0x3f800000, 4), (unique, 0x1000072b, 4)` | Floating-point division |
| | | | | | |
| 3310 | `0x5e34a1` | **FLOAT_MULT** | `(unique, 0x10000737, 4)` | `(unique, 0x17200, 4), (unique, 0x1000072f, 4)` | Floating-point multiplication |
| | | | | | |
| 3311 | `0x5e34ab` | **FLOAT_MULT** | `(unique, 0x10000743, 4)` | `(unique, 0x17200, 4), (unique, 0x1000072f, 4)` | Floating-point multiplication |
| | | | | | |
| 3312 | `0x5e34b3` | **MULTIEQUAL** | `(ram, 0x8d12c0, 4)` | `(ram, 0x8d12c0, 4), (ram, 0x8d12c0, 4), (ram, 0x8d12c0, 4)` | SSA phi-node: merge values from multiple contro... |
| 3313 | `0x5e34b3` | **MULTIEQUAL** | `(ram, 0x8d21e4, 4)` | `(ram, 0x8d21e4, 4), (ram, 0x8d21e4, 4), (ram, 0x8d21e4, 4)` | SSA phi-node: merge values from multiple contro... |
| 3314 | `0x5e34b3` | **MULTIEQUAL** | `(ram, 0x968e4c, 4)` | `(ram, 0x968e4c, 4), (ram, 0x968e4c, 4), (ram, 0x968e4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 3315 | `0x5e34b3` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| 3316 | `0x5e34b3` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 3317 | `0x5e34b3` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 3318 | `0x5e34b3` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 3319 | `0x5e34b3` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 4)` | `(unique, 0x100006db, 4), (unique, 0x17200, 4), (unique, 0...` | SSA phi-node: merge values from multiple contro... |
| 3320 | `0x5e34b3` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(unique, 0x100006cf, 4), (unique, 0x17200, 4), (unique, 0...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 3321 | `0x5e34b7` | **CALL** | `` | `(ram, 0x59c910, 8)` | Direct function call |
| 3322 | `0x5e34b7` | **INDIRECT** | `(ram, 0x8d12c0, 4)` | `(ram, 0x8d12c0, 4), (const, 0x13f1, 4)` | Indirect effect: value implicitly modified thro... |
| 3323 | `0x5e34b7` | **INDIRECT** | `(ram, 0x8d21e4, 4)` | `(ram, 0x8d21e4, 4), (const, 0x13f1, 4)` | Indirect effect: value implicitly modified thro... |
| 3324 | `0x5e34b7` | **INDIRECT** | `(ram, 0x968e4c, 4)` | `(ram, 0x968e4c, 4), (const, 0x13f1, 4)` | Indirect effect: value implicitly modified thro... |
| 3325 | `0x5e34b7` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x13f1, 4)` | Indirect effect: value implicitly modified thro... |
| 3326 | `0x5e34b7` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x13f1, 4)` | Indirect effect: value implicitly modified thro... |
| 3327 | `0x5e34b7` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x13f1, 4)` | Indirect effect: value implicitly modified thro... |
| 3328 | `0x5e34b7` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x13f1, 4)` | Indirect effect: value implicitly modified thro... |
| 3329 | `0x5e34b7` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x13f1, 4)` | Indirect effect: value implicitly modified thro... |
| 3330 | `0x5e34b7` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x13f1, 4)` | Indirect effect: value implicitly modified thro... |
| 3331 | `0x5e34b7` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x13f1, 4)` | Indirect effect: value implicitly modified thro... |
| 3332 | `0x5e34b7` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x13f1, 4)` | Indirect effect: value implicitly modified thro... |
| 3333 | `0x5e34b7` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(unique, 0x17200, 4), (const, 0x13f1, 4)` | Indirect effect: value implicitly modified thro... |
| 3334 | `0x5e34b7` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x13f1, 4)` | Indirect effect: value implicitly modified thro... |
| 3335 | `0x5e34b7` | **INDIRECT** | `(stack, 0xffffffffffffff37, 1)` | `(stack, 0xffffffffffffff37, 1), (const, 0x13f1, 4)` | Indirect effect: value implicitly modified thro... |
| 3336 | `0x5e34b7` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x13f1, 4)` | Indirect effect: value implicitly modified thro... |
| 3337 | `0x5e34b7` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x13f1, 4)` | Indirect effect: value implicitly modified thro... |
| 3338 | `0x5e34b7` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x13f1, 4)` | Indirect effect: value implicitly modified thro... |
| 3339 | `0x5e34b7` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x13f1, 4)` | Indirect effect: value implicitly modified thro... |
| 3340 | `0x5e34b7` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x13f1, 4)` | Indirect effect: value implicitly modified thro... |
| 3341 | `0x5e34b7` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x13f1, 4)` | Indirect effect: value implicitly modified thro... |
| 3342 | `0x5e34b7` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x13f1, 4)` | Indirect effect: value implicitly modified thro... |
| 3343 | `0x5e34b7` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x13f1, 4)` | Indirect effect: value implicitly modified thro... |
| 3344 | `0x5e34b7` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x13f1, 4)` | Indirect effect: value implicitly modified thro... |
| 3345 | `0x5e34b7` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x13f1, 4)` | Indirect effect: value implicitly modified thro... |
| 3346 | `0x5e34b7` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x13f1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 3347 | `0x5e34c6` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (stack, 0xfffffff...` | Store value to memory address |
| 3348 | `0x5e34c6` | **INDIRECT** | `(ram, 0x8d12c0, 4)` | `(ram, 0x8d12c0, 4), (const, 0x13fa, 4)` | Indirect effect: value implicitly modified thro... |
| 3349 | `0x5e34c6` | **INDIRECT** | `(ram, 0x8d21e4, 4)` | `(ram, 0x8d21e4, 4), (const, 0x13fa, 4)` | Indirect effect: value implicitly modified thro... |
| 3350 | `0x5e34c6` | **INDIRECT** | `(ram, 0x968e4c, 4)` | `(ram, 0x968e4c, 4), (const, 0x13fa, 4)` | Indirect effect: value implicitly modified thro... |
| 3351 | `0x5e34c6` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x13fa, 4)` | Indirect effect: value implicitly modified thro... |
| 3352 | `0x5e34c6` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x13fa, 4)` | Indirect effect: value implicitly modified thro... |
| 3353 | `0x5e34c6` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x13fa, 4)` | Indirect effect: value implicitly modified thro... |
| 3354 | `0x5e34c6` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x13fa, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 3355 | `0x5e34cc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 3356 | `0x5e34cc` | **INDIRECT** | `(ram, 0x8d12c0, 4)` | `(ram, 0x8d12c0, 4), (const, 0x1400, 4)` | Indirect effect: value implicitly modified thro... |
| 3357 | `0x5e34cc` | **INDIRECT** | `(ram, 0x8d21e4, 4)` | `(ram, 0x8d21e4, 4), (const, 0x1400, 4)` | Indirect effect: value implicitly modified thro... |
| 3358 | `0x5e34cc` | **INDIRECT** | `(ram, 0x968e4c, 4)` | `(ram, 0x968e4c, 4), (const, 0x1400, 4)` | Indirect effect: value implicitly modified thro... |
| 3359 | `0x5e34cc` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x1400, 4)` | Indirect effect: value implicitly modified thro... |
| 3360 | `0x5e34cc` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1400, 4)` | Indirect effect: value implicitly modified thro... |
| 3361 | `0x5e34cc` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1400, 4)` | Indirect effect: value implicitly modified thro... |
| 3362 | `0x5e34cc` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1400, 4)` | Indirect effect: value implicitly modified thro... |
| 3363 | `0x5e34cc` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 3364 | `0x5e34cf` | **INT_ADD** | `(unique, 0x10000ed4, 4)` | `(unique, 0x10000ed0, 4), (const, 0x13, 4)` | Integer addition |
| 3365 | `0x5e34cf` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3366 | `0x5e34cf` | **CAST** | `(unique, 0x10000ed0, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 3367 | `0x5e34cf` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000ed4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3368 | `0x5e34d3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 3369 | `0x5e34d3` | **INDIRECT** | `(ram, 0x8d12c0, 4)` | `(ram, 0x8d12c0, 4), (const, 0x1406, 4)` | Indirect effect: value implicitly modified thro... |
| 3370 | `0x5e34d3` | **INDIRECT** | `(ram, 0x8d21e4, 4)` | `(ram, 0x8d21e4, 4), (const, 0x1406, 4)` | Indirect effect: value implicitly modified thro... |
| 3371 | `0x5e34d3` | **INDIRECT** | `(ram, 0x968e4c, 4)` | `(ram, 0x968e4c, 4), (const, 0x1406, 4)` | Indirect effect: value implicitly modified thro... |
| 3372 | `0x5e34d3` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x1406, 4)` | Indirect effect: value implicitly modified thro... |
| 3373 | `0x5e34d3` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1406, 4)` | Indirect effect: value implicitly modified thro... |
| 3374 | `0x5e34d3` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1406, 4)` | Indirect effect: value implicitly modified thro... |
| 3375 | `0x5e34d3` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1406, 4)` | Indirect effect: value implicitly modified thro... |
| 3376 | `0x5e34d3` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 3377 | `0x5e34dc` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x55e770, 8), (unique, 0x17000, 1)` | Direct function call |
| 3378 | `0x5e34dc` | **INDIRECT** | `(ram, 0x8d12c0, 4)` | `(ram, 0x8d12c0, 4), (const, 0x140d, 4)` | Indirect effect: value implicitly modified thro... |
| 3379 | `0x5e34dc` | **INDIRECT** | `(ram, 0x8d21e4, 4)` | `(ram, 0x8d21e4, 4), (const, 0x140d, 4)` | Indirect effect: value implicitly modified thro... |
| 3380 | `0x5e34dc` | **INDIRECT** | `(ram, 0x968e4c, 4)` | `(ram, 0x968e4c, 4), (const, 0x140d, 4)` | Indirect effect: value implicitly modified thro... |
| 3381 | `0x5e34dc` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x140d, 4)` | Indirect effect: value implicitly modified thro... |
| 3382 | `0x5e34dc` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x140d, 4)` | Indirect effect: value implicitly modified thro... |
| 3383 | `0x5e34dc` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x140d, 4)` | Indirect effect: value implicitly modified thro... |
| 3384 | `0x5e34dc` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x140d, 4)` | Indirect effect: value implicitly modified thro... |
| 3385 | `0x5e34dc` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x140d, 4)` | Indirect effect: value implicitly modified thro... |
| 3386 | `0x5e34dc` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x140d, 4)` | Indirect effect: value implicitly modified thro... |
| 3387 | `0x5e34dc` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x140d, 4)` | Indirect effect: value implicitly modified thro... |
| 3388 | `0x5e34dc` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x140d, 4)` | Indirect effect: value implicitly modified thro... |
| 3389 | `0x5e34dc` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x140d, 4)` | Indirect effect: value implicitly modified thro... |
| 3390 | `0x5e34dc` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x140d, 4)` | Indirect effect: value implicitly modified thro... |
| 3391 | `0x5e34dc` | **INDIRECT** | `(stack, 0xffffffffffffff37, 1)` | `(stack, 0xffffffffffffff37, 1), (const, 0x140d, 4)` | Indirect effect: value implicitly modified thro... |
| 3392 | `0x5e34dc` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x140d, 4)` | Indirect effect: value implicitly modified thro... |
| 3393 | `0x5e34dc` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x140d, 4)` | Indirect effect: value implicitly modified thro... |
| 3394 | `0x5e34dc` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x140d, 4)` | Indirect effect: value implicitly modified thro... |
| 3395 | `0x5e34dc` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x140d, 4)` | Indirect effect: value implicitly modified thro... |
| 3396 | `0x5e34dc` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x140d, 4)` | Indirect effect: value implicitly modified thro... |
| 3397 | `0x5e34dc` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x140d, 4)` | Indirect effect: value implicitly modified thro... |
| 3398 | `0x5e34dc` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x140d, 4)` | Indirect effect: value implicitly modified thro... |
| 3399 | `0x5e34dc` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x140d, 4)` | Indirect effect: value implicitly modified thro... |
| 3400 | `0x5e34dc` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x140d, 4)` | Indirect effect: value implicitly modified thro... |
| 3401 | `0x5e34dc` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x140d, 4)` | Indirect effect: value implicitly modified thro... |
| 3402 | `0x5e34dc` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x140d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 3403 | `0x5e34e1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 3404 | `0x5e34e3` | **CBRANCH** | `` | `(ram, 0x5e34ec, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3405 | `0x5e34e5` | **INT_ADD** | `(unique, 0x10000ed8, 4)` | `(register, 0x4, 4), (const, 0x470, 4)` | Integer addition |
| 3406 | `0x5e34e5` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 3407 | `0x5e34e5` | **INT_OR** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0x20, 4)` | Bitwise OR |
| 3408 | `0x5e34e5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 3409 | `0x5e34e5` | **INDIRECT** | `(ram, 0x8d12c0, 4)` | `(ram, 0x8d12c0, 4), (const, 0x141d, 4)` | Indirect effect: value implicitly modified thro... |
| 3410 | `0x5e34e5` | **INDIRECT** | `(ram, 0x8d21e4, 4)` | `(ram, 0x8d21e4, 4), (const, 0x141d, 4)` | Indirect effect: value implicitly modified thro... |
| 3411 | `0x5e34e5` | **INDIRECT** | `(ram, 0x968e4c, 4)` | `(ram, 0x968e4c, 4), (const, 0x141d, 4)` | Indirect effect: value implicitly modified thro... |
| 3412 | `0x5e34e5` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x141d, 4)` | Indirect effect: value implicitly modified thro... |
| 3413 | `0x5e34e5` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x141d, 4)` | Indirect effect: value implicitly modified thro... |
| 3414 | `0x5e34e5` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x141d, 4)` | Indirect effect: value implicitly modified thro... |
| 3415 | `0x5e34e5` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x141d, 4)` | Indirect effect: value implicitly modified thro... |
| 3416 | `0x5e34e5` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000ed8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3417 | `0x5e34ec` | **MULTIEQUAL** | `(ram, 0x8d12c0, 4)` | `(ram, 0x8d12c0, 4), (ram, 0x8d12c0, 4)` | SSA phi-node: merge values from multiple contro... |
| 3418 | `0x5e34ec` | **MULTIEQUAL** | `(ram, 0x8d21e4, 4)` | `(ram, 0x8d21e4, 4), (ram, 0x8d21e4, 4)` | SSA phi-node: merge values from multiple contro... |
| 3419 | `0x5e34ec` | **MULTIEQUAL** | `(ram, 0x968e4c, 4)` | `(ram, 0x968e4c, 4), (ram, 0x968e4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 3420 | `0x5e34ec` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| 3421 | `0x5e34ec` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 3422 | `0x5e34ec` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 3423 | `0x5e34ec` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 3424 | `0x5e34ec` | **PTRADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0xb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 3425 | `0x5e34ef` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0xffffffff, 4)` | Integer addition |
| 3426 | `0x5e34ef` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x14, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 3427 | `0x5e34f0` | **CBRANCH** | `` | `(ram, 0x5e33d7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3428 | `0x5e34f6` | **MULTIEQUAL** | `(ram, 0x8d12c0, 4)` | `(ram, 0x8d12c0, 4), (ram, 0x8d12c0, 4), (ram, 0x8d12c0, 4...` | SSA phi-node: merge values from multiple contro... |
| 3429 | `0x5e34f6` | **MULTIEQUAL** | `(ram, 0x8d21e4, 4)` | `(ram, 0x8d21e4, 4), (ram, 0x8d21e4, 4), (ram, 0x8d21e4, 4...` | SSA phi-node: merge values from multiple contro... |
| 3430 | `0x5e34f6` | **MULTIEQUAL** | `(ram, 0x968e4c, 4)` | `(ram, 0x968e4c, 4), (ram, 0x968e4c, 4), (ram, 0x968e4c, 4...` | SSA phi-node: merge values from multiple contro... |
| 3431 | `0x5e34f6` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1), (ram, 0xb6f081, 1...` | SSA phi-node: merge values from multiple contro... |
| 3432 | `0x5e34f6` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4...` | SSA phi-node: merge values from multiple contro... |
| 3433 | `0x5e34f6` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 3434 | `0x5e34f6` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 3435 | `0x5e34f6` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 3436 | `0x5e34f6` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 3437 | `0x5e34f6` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 3438 | `0x5e34f6` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 3439 | `0x5e34f6` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 3440 | `0x5e34f6` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 3441 | `0x5e34f6` | **MULTIEQUAL** | `(stack, 0xffffffffffffff37, 1)` | `(stack, 0xffffffffffffff37, 1), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 3442 | `0x5e34f6` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 3443 | `0x5e34f6` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 3444 | `0x5e34f6` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 3445 | `0x5e34f6` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 3446 | `0x5e34f6` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 3447 | `0x5e34f6` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 3448 | `0x5e34f6` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 3449 | `0x5e34f6` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 3450 | `0x5e34f6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 3451 | `0x5e34f6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 3452 | `0x5e34f6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 3453 | `0x5e34fa` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(stack, 0xffffffffffffff40, 4), (const, 0x3f800000, 4)` | Floating-point less-than |
| | | | | | |
| 3454 | `0x5e3505` | **CBRANCH** | `` | `(ram, 0x5e35b4, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3455 | `0x5e3516` | **INT_MULT** | `(register, 0x4, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x2c, 4)` | Integer multiplication |
| | | | | | |
| 3456 | `0x5e351d` | **INT_ADD** | `(unique, 0x10000edc, 4)` | `(register, 0x4, 4), (stack, 0x8, 4)` | Integer addition |
| 3457 | `0x5e351d` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000edc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3458 | `0x5e3524` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 3459 | `0x5e3527` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 3460 | `0x5e3527` | **INDIRECT** | `(ram, 0x8d12c0, 4)` | `(ram, 0x8d12c0, 4), (const, 0x1489, 4)` | Indirect effect: value implicitly modified thro... |
| 3461 | `0x5e3527` | **INDIRECT** | `(ram, 0x8d21e4, 4)` | `(ram, 0x8d21e4, 4), (const, 0x1489, 4)` | Indirect effect: value implicitly modified thro... |
| 3462 | `0x5e3527` | **INDIRECT** | `(ram, 0x968e4c, 4)` | `(ram, 0x968e4c, 4), (const, 0x1489, 4)` | Indirect effect: value implicitly modified thro... |
| 3463 | `0x5e3527` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x1489, 4)` | Indirect effect: value implicitly modified thro... |
| 3464 | `0x5e3527` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1489, 4)` | Indirect effect: value implicitly modified thro... |
| 3465 | `0x5e3527` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1489, 4)` | Indirect effect: value implicitly modified thro... |
| 3466 | `0x5e3527` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1489, 4)` | Indirect effect: value implicitly modified thro... |
| 3467 | `0x5e3527` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 3468 | `0x5e352c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 3469 | `0x5e352c` | **INDIRECT** | `(ram, 0x8d12c0, 4)` | `(ram, 0x8d12c0, 4), (const, 0x148c, 4)` | Indirect effect: value implicitly modified thro... |
| 3470 | `0x5e352c` | **INDIRECT** | `(ram, 0x8d21e4, 4)` | `(ram, 0x8d21e4, 4), (const, 0x148c, 4)` | Indirect effect: value implicitly modified thro... |
| 3471 | `0x5e352c` | **INDIRECT** | `(ram, 0x968e4c, 4)` | `(ram, 0x968e4c, 4), (const, 0x148c, 4)` | Indirect effect: value implicitly modified thro... |
| 3472 | `0x5e352c` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x148c, 4)` | Indirect effect: value implicitly modified thro... |
| 3473 | `0x5e352c` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x148c, 4)` | Indirect effect: value implicitly modified thro... |
| 3474 | `0x5e352c` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x148c, 4)` | Indirect effect: value implicitly modified thro... |
| 3475 | `0x5e352c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x148c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 3476 | `0x5e352e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 3477 | `0x5e352e` | **INDIRECT** | `(ram, 0x8d12c0, 4)` | `(ram, 0x8d12c0, 4), (const, 0x148f, 4)` | Indirect effect: value implicitly modified thro... |
| 3478 | `0x5e352e` | **INDIRECT** | `(ram, 0x8d21e4, 4)` | `(ram, 0x8d21e4, 4), (const, 0x148f, 4)` | Indirect effect: value implicitly modified thro... |
| 3479 | `0x5e352e` | **INDIRECT** | `(ram, 0x968e4c, 4)` | `(ram, 0x968e4c, 4), (const, 0x148f, 4)` | Indirect effect: value implicitly modified thro... |
| 3480 | `0x5e352e` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x148f, 4)` | Indirect effect: value implicitly modified thro... |
| 3481 | `0x5e352e` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x148f, 4)` | Indirect effect: value implicitly modified thro... |
| 3482 | `0x5e352e` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x148f, 4)` | Indirect effect: value implicitly modified thro... |
| 3483 | `0x5e352e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x148f, 4)` | Indirect effect: value implicitly modified thro... |
| 3484 | `0x5e352e` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 3485 | `0x5e3535` | **CALL** | `` | `(ram, 0x59c910, 8)` | Direct function call |
| 3486 | `0x5e3535` | **INDIRECT** | `(ram, 0x8d12c0, 4)` | `(ram, 0x8d12c0, 4), (const, 0x1492, 4)` | Indirect effect: value implicitly modified thro... |
| 3487 | `0x5e3535` | **INDIRECT** | `(ram, 0x8d21e4, 4)` | `(ram, 0x8d21e4, 4), (const, 0x1492, 4)` | Indirect effect: value implicitly modified thro... |
| 3488 | `0x5e3535` | **INDIRECT** | `(ram, 0x968e4c, 4)` | `(ram, 0x968e4c, 4), (const, 0x1492, 4)` | Indirect effect: value implicitly modified thro... |
| 3489 | `0x5e3535` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x1492, 4)` | Indirect effect: value implicitly modified thro... |
| 3490 | `0x5e3535` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1492, 4)` | Indirect effect: value implicitly modified thro... |
| 3491 | `0x5e3535` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1492, 4)` | Indirect effect: value implicitly modified thro... |
| 3492 | `0x5e3535` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1492, 4)` | Indirect effect: value implicitly modified thro... |
| 3493 | `0x5e3535` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x1492, 4)` | Indirect effect: value implicitly modified thro... |
| 3494 | `0x5e3535` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x1492, 4)` | Indirect effect: value implicitly modified thro... |
| 3495 | `0x5e3535` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x1492, 4)` | Indirect effect: value implicitly modified thro... |
| 3496 | `0x5e3535` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x1492, 4)` | Indirect effect: value implicitly modified thro... |
| 3497 | `0x5e3535` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x1492, 4)` | Indirect effect: value implicitly modified thro... |
| 3498 | `0x5e3535` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x1492, 4)` | Indirect effect: value implicitly modified thro... |
| 3499 | `0x5e3535` | **INDIRECT** | `(stack, 0xffffffffffffff37, 1)` | `(stack, 0xffffffffffffff37, 1), (const, 0x1492, 4)` | Indirect effect: value implicitly modified thro... |
| 3500 | `0x5e3535` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x1492, 4)` | Indirect effect: value implicitly modified thro... |
| 3501 | `0x5e3535` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x1492, 4)` | Indirect effect: value implicitly modified thro... |
| 3502 | `0x5e3535` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x1492, 4)` | Indirect effect: value implicitly modified thro... |
| 3503 | `0x5e3535` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x1492, 4)` | Indirect effect: value implicitly modified thro... |
| 3504 | `0x5e3535` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x1492, 4)` | Indirect effect: value implicitly modified thro... |
| 3505 | `0x5e3535` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x1492, 4)` | Indirect effect: value implicitly modified thro... |
| 3506 | `0x5e3535` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1492, 4)` | Indirect effect: value implicitly modified thro... |
| 3507 | `0x5e3535` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x1492, 4)` | Indirect effect: value implicitly modified thro... |
| 3508 | `0x5e3535` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1492, 4)` | Indirect effect: value implicitly modified thro... |
| 3509 | `0x5e3535` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1492, 4)` | Indirect effect: value implicitly modified thro... |
| 3510 | `0x5e3535` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1492, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 3511 | `0x5e353a` | **INT_ADD** | `(unique, 0x10000ee0, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 3512 | `0x5e353a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3513 | `0x5e353a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000ee0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3514 | `0x5e353d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 3515 | `0x5e353f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 3516 | `0x5e3541` | **FLOAT_MULT** | `(unique, 0x1000078f, 4)` | `(unique, 0xa900, 4), (const, 0x3eb33333, 4)` | Floating-point multiplication |
| | | | | | |
| 3517 | `0x5e3547` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3518 | `0x5e3547` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 3519 | `0x5e354a` | **FLOAT_MULT** | `(unique, 0x100007b3, 4)` | `(unique, 0xa900, 4), (const, 0x3eb33333, 4)` | Floating-point multiplication |
| | | | | | |
| 3520 | `0x5e3550` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3521 | `0x5e3550` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 3522 | `0x5e3553` | **FLOAT_MULT** | `(unique, 0x100007db, 4)` | `(unique, 0xa900, 4), (const, 0x3eb33333, 4)` | Floating-point multiplication |
| | | | | | |
| 3523 | `0x5e355d` | **CBRANCH** | `` | `(ram, 0x5e3564, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3524 | `0x5e355f` | **INT_ADD** | `(unique, 0x10000ee8, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 3525 | `0x5e355f` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000ee8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3526 | `0x5e3562` | **BRANCH** | `` | `(ram, 0x5e3567, 1)` | Unconditional jump to target address |
| | | | | | |
| 3527 | `0x5e3564` | **INT_ADD** | `(unique, 0x10000ee4, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 3528 | `0x5e3564` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000ee4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3529 | `0x5e3567` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 3530 | `0x5e3567` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 3531 | `0x5e3569` | **FLOAT_SUB** | `(unique, 0x100007a3, 4)` | `(unique, 0xa900, 4), (unique, 0x1000078f, 4)` | Floating-point subtraction |
| | | | | | |
| 3532 | `0x5e3573` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3533 | `0x5e3573` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 3534 | `0x5e3576` | **FLOAT_SUB** | `(unique, 0x100007cb, 4)` | `(unique, 0xa900, 4), (unique, 0x100007b3, 4)` | Floating-point subtraction |
| | | | | | |
| 3535 | `0x5e3580` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3536 | `0x5e3580` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 3537 | `0x5e3587` | **FLOAT_SUB** | `(unique, 0x100007e7, 4)` | `(unique, 0xa900, 4), (unique, 0x100007db, 4)` | Floating-point subtraction |
| | | | | | |
| 3538 | `0x5e358b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (unique, 0x100007...` | Store value to memory address |
| 3539 | `0x5e358b` | **INDIRECT** | `(ram, 0x8d12c0, 4)` | `(ram, 0x8d12c0, 4), (const, 0x1542, 4)` | Indirect effect: value implicitly modified thro... |
| 3540 | `0x5e358b` | **INDIRECT** | `(ram, 0x8d21e4, 4)` | `(ram, 0x8d21e4, 4), (const, 0x1542, 4)` | Indirect effect: value implicitly modified thro... |
| 3541 | `0x5e358b` | **INDIRECT** | `(ram, 0x968e4c, 4)` | `(ram, 0x968e4c, 4), (const, 0x1542, 4)` | Indirect effect: value implicitly modified thro... |
| 3542 | `0x5e358b` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x1542, 4)` | Indirect effect: value implicitly modified thro... |
| 3543 | `0x5e358b` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1542, 4)` | Indirect effect: value implicitly modified thro... |
| 3544 | `0x5e358b` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1542, 4)` | Indirect effect: value implicitly modified thro... |
| 3545 | `0x5e358b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1542, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 3546 | `0x5e358e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100007...` | Store value to memory address |
| 3547 | `0x5e358e` | **INDIRECT** | `(ram, 0x8d12c0, 4)` | `(ram, 0x8d12c0, 4), (const, 0x1545, 4)` | Indirect effect: value implicitly modified thro... |
| 3548 | `0x5e358e` | **INDIRECT** | `(ram, 0x8d21e4, 4)` | `(ram, 0x8d21e4, 4), (const, 0x1545, 4)` | Indirect effect: value implicitly modified thro... |
| 3549 | `0x5e358e` | **INDIRECT** | `(ram, 0x968e4c, 4)` | `(ram, 0x968e4c, 4), (const, 0x1545, 4)` | Indirect effect: value implicitly modified thro... |
| 3550 | `0x5e358e` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x1545, 4)` | Indirect effect: value implicitly modified thro... |
| 3551 | `0x5e358e` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1545, 4)` | Indirect effect: value implicitly modified thro... |
| 3552 | `0x5e358e` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1545, 4)` | Indirect effect: value implicitly modified thro... |
| 3553 | `0x5e358e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1545, 4)` | Indirect effect: value implicitly modified thro... |
| 3554 | `0x5e358e` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 3555 | `0x5e3599` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100007...` | Store value to memory address |
| 3556 | `0x5e3599` | **INDIRECT** | `(ram, 0x8d12c0, 4)` | `(ram, 0x8d12c0, 4), (const, 0x1556, 4)` | Indirect effect: value implicitly modified thro... |
| 3557 | `0x5e3599` | **INDIRECT** | `(ram, 0x8d21e4, 4)` | `(ram, 0x8d21e4, 4), (const, 0x1556, 4)` | Indirect effect: value implicitly modified thro... |
| 3558 | `0x5e3599` | **INDIRECT** | `(ram, 0x968e4c, 4)` | `(ram, 0x968e4c, 4), (const, 0x1556, 4)` | Indirect effect: value implicitly modified thro... |
| 3559 | `0x5e3599` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x1556, 4)` | Indirect effect: value implicitly modified thro... |
| 3560 | `0x5e3599` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1556, 4)` | Indirect effect: value implicitly modified thro... |
| 3561 | `0x5e3599` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1556, 4)` | Indirect effect: value implicitly modified thro... |
| 3562 | `0x5e3599` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1556, 4)` | Indirect effect: value implicitly modified thro... |
| 3563 | `0x5e3599` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 3564 | `0x5e35a0` | **INT_ADD** | `(unique, 0x10000eec, 4)` | `(register, 0x4, 4), (const, 0x470, 4)` | Integer addition |
| 3565 | `0x5e35a0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 3566 | `0x5e35a0` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000eec, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3567 | `0x5e35a6` | **INT_ADD** | `(register, 0x4, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 3568 | `0x5e35a7` | **INT_OR** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x20, 4)` | Bitwise OR |
| | | | | | |
| 3569 | `0x5e35ae` | **INT_ADD** | `(unique, 0x10000ef0, 4)` | `(register, 0x4, 4), (const, 0x470, 4)` | Integer addition |
| 3570 | `0x5e35ae` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 4)` | Store value to memory address |
| 3571 | `0x5e35ae` | **INDIRECT** | `(ram, 0x8d12c0, 4)` | `(ram, 0x8d12c0, 4), (const, 0x1573, 4)` | Indirect effect: value implicitly modified thro... |
| 3572 | `0x5e35ae` | **INDIRECT** | `(ram, 0x8d21e4, 4)` | `(ram, 0x8d21e4, 4), (const, 0x1573, 4)` | Indirect effect: value implicitly modified thro... |
| 3573 | `0x5e35ae` | **INDIRECT** | `(ram, 0x968e4c, 4)` | `(ram, 0x968e4c, 4), (const, 0x1573, 4)` | Indirect effect: value implicitly modified thro... |
| 3574 | `0x5e35ae` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x1573, 4)` | Indirect effect: value implicitly modified thro... |
| 3575 | `0x5e35ae` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1573, 4)` | Indirect effect: value implicitly modified thro... |
| 3576 | `0x5e35ae` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1573, 4)` | Indirect effect: value implicitly modified thro... |
| 3577 | `0x5e35ae` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1573, 4)` | Indirect effect: value implicitly modified thro... |
| 3578 | `0x5e35ae` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000ef0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3579 | `0x5e35b4` | **MULTIEQUAL** | `(ram, 0x8d12c0, 4)` | `(ram, 0x8d12c0, 4), (ram, 0x8d12c0, 4)` | SSA phi-node: merge values from multiple contro... |
| 3580 | `0x5e35b4` | **MULTIEQUAL** | `(ram, 0x8d21e4, 4)` | `(ram, 0x8d21e4, 4), (ram, 0x8d21e4, 4)` | SSA phi-node: merge values from multiple contro... |
| 3581 | `0x5e35b4` | **MULTIEQUAL** | `(ram, 0x968e4c, 4)` | `(ram, 0x968e4c, 4), (ram, 0x968e4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 3582 | `0x5e35b4` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| 3583 | `0x5e35b4` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 3584 | `0x5e35b4` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 3585 | `0x5e35b4` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 3586 | `0x5e35b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 3587 | `0x5e35b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 3588 | `0x5e35b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 3589 | `0x5e35b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 3590 | `0x5e35b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 3591 | `0x5e35b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (unique, 0x100007db, 4)` | SSA phi-node: merge values from multiple contro... |
| 3592 | `0x5e35b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 3593 | `0x5e35b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff37, 1)` | `(stack, 0xffffffffffffff37, 1), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 3594 | `0x5e35b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (unique, 0x100007a3, 4)` | SSA phi-node: merge values from multiple contro... |
| 3595 | `0x5e35b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (unique, 0x100007cb, 4)` | SSA phi-node: merge values from multiple contro... |
| 3596 | `0x5e35b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (unique, 0x100007e7, 4)` | SSA phi-node: merge values from multiple contro... |
| 3597 | `0x5e35b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 3598 | `0x5e35b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 3599 | `0x5e35b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 3600 | `0x5e35b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 3601 | `0x5e35b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 3602 | `0x5e35b4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 3603 | `0x5e35b4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 3604 | `0x5e35b4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 3605 | `0x5e35ba` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(const, 0x0, 4), (stack, 0xffffffffffffff10, 4)` | Signed integer less-than (<) |
| 3606 | `0x5e35ba` | **CBRANCH** | `` | `(ram, 0x5e35cd, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3607 | `0x5e35c0` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x3f800000, 4)` | Floating-point less-than |
| | | | | | |
| 3608 | `0x5e35cb` | **CBRANCH** | `` | `(ram, 0x5e360c, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3609 | `0x5e35d0` | **CALL** | `` | `(ram, 0x543490, 8), (stack, 0x4, 4)` | Direct function call |
| 3610 | `0x5e35d0` | **INDIRECT** | `(ram, 0x8d12c0, 4)` | `(ram, 0x8d12c0, 4), (const, 0x15be, 4)` | Indirect effect: value implicitly modified thro... |
| 3611 | `0x5e35d0` | **INDIRECT** | `(ram, 0x8d21e4, 4)` | `(ram, 0x8d21e4, 4), (const, 0x15be, 4)` | Indirect effect: value implicitly modified thro... |
| 3612 | `0x5e35d0` | **INDIRECT** | `(ram, 0x968e4c, 4)` | `(ram, 0x968e4c, 4), (const, 0x15be, 4)` | Indirect effect: value implicitly modified thro... |
| 3613 | `0x5e35d0` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x15be, 4)` | Indirect effect: value implicitly modified thro... |
| 3614 | `0x5e35d0` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x15be, 4)` | Indirect effect: value implicitly modified thro... |
| 3615 | `0x5e35d0` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x15be, 4)` | Indirect effect: value implicitly modified thro... |
| 3616 | `0x5e35d0` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x15be, 4)` | Indirect effect: value implicitly modified thro... |
| 3617 | `0x5e35d0` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x15be, 4)` | Indirect effect: value implicitly modified thro... |
| 3618 | `0x5e35d0` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x15be, 4)` | Indirect effect: value implicitly modified thro... |
| 3619 | `0x5e35d0` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x15be, 4)` | Indirect effect: value implicitly modified thro... |
| 3620 | `0x5e35d0` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x15be, 4)` | Indirect effect: value implicitly modified thro... |
| 3621 | `0x5e35d0` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x15be, 4)` | Indirect effect: value implicitly modified thro... |
| 3622 | `0x5e35d0` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x15be, 4)` | Indirect effect: value implicitly modified thro... |
| 3623 | `0x5e35d0` | **INDIRECT** | `(stack, 0xffffffffffffff37, 1)` | `(stack, 0xffffffffffffff37, 1), (const, 0x15be, 4)` | Indirect effect: value implicitly modified thro... |
| 3624 | `0x5e35d0` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x15be, 4)` | Indirect effect: value implicitly modified thro... |
| 3625 | `0x5e35d0` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x15be, 4)` | Indirect effect: value implicitly modified thro... |
| 3626 | `0x5e35d0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x15be, 4)` | Indirect effect: value implicitly modified thro... |
| 3627 | `0x5e35d0` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x15be, 4)` | Indirect effect: value implicitly modified thro... |
| 3628 | `0x5e35d0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x15be, 4)` | Indirect effect: value implicitly modified thro... |
| 3629 | `0x5e35d0` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x15be, 4)` | Indirect effect: value implicitly modified thro... |
| 3630 | `0x5e35d0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x15be, 4)` | Indirect effect: value implicitly modified thro... |
| 3631 | `0x5e35d0` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x15be, 4)` | Indirect effect: value implicitly modified thro... |
| 3632 | `0x5e35d0` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x15be, 4)` | Indirect effect: value implicitly modified thro... |
| 3633 | `0x5e35d0` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x15be, 4)` | Indirect effect: value implicitly modified thro... |
| 3634 | `0x5e35d0` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x15be, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 3635 | `0x5e35d5` | **INT_ADD** | `(unique, 0x10000ef4, 4)` | `(stack, 0x4, 4), (const, 0x36, 4)` | Integer addition |
| 3636 | `0x5e35d5` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3637 | `0x5e35d5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000ef4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3638 | `0x5e35d8` | **INT_AND** | `(register, 0x8, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 3639 | `0x5e35db` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 1), (const, 0x1, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 3640 | `0x5e35de` | **CBRANCH** | `` | `(ram, 0x5e35e8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3641 | `0x5e35e3` | **CALL** | `` | `(ram, 0x543490, 8), (register, 0x4, 4)` | Direct function call |
| 3642 | `0x5e35e3` | **INDIRECT** | `(ram, 0x8d12c0, 4)` | `(ram, 0x8d12c0, 4), (const, 0x15dc, 4)` | Indirect effect: value implicitly modified thro... |
| 3643 | `0x5e35e3` | **INDIRECT** | `(ram, 0x8d21e4, 4)` | `(ram, 0x8d21e4, 4), (const, 0x15dc, 4)` | Indirect effect: value implicitly modified thro... |
| 3644 | `0x5e35e3` | **INDIRECT** | `(ram, 0x968e4c, 4)` | `(ram, 0x968e4c, 4), (const, 0x15dc, 4)` | Indirect effect: value implicitly modified thro... |
| 3645 | `0x5e35e3` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x15dc, 4)` | Indirect effect: value implicitly modified thro... |
| 3646 | `0x5e35e3` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x15dc, 4)` | Indirect effect: value implicitly modified thro... |
| 3647 | `0x5e35e3` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x15dc, 4)` | Indirect effect: value implicitly modified thro... |
| 3648 | `0x5e35e3` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x15dc, 4)` | Indirect effect: value implicitly modified thro... |
| 3649 | `0x5e35e3` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x15dc, 4)` | Indirect effect: value implicitly modified thro... |
| 3650 | `0x5e35e3` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x15dc, 4)` | Indirect effect: value implicitly modified thro... |
| 3651 | `0x5e35e3` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x15dc, 4)` | Indirect effect: value implicitly modified thro... |
| 3652 | `0x5e35e3` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x15dc, 4)` | Indirect effect: value implicitly modified thro... |
| 3653 | `0x5e35e3` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x15dc, 4)` | Indirect effect: value implicitly modified thro... |
| 3654 | `0x5e35e3` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x15dc, 4)` | Indirect effect: value implicitly modified thro... |
| 3655 | `0x5e35e3` | **INDIRECT** | `(stack, 0xffffffffffffff37, 1)` | `(stack, 0xffffffffffffff37, 1), (const, 0x15dc, 4)` | Indirect effect: value implicitly modified thro... |
| 3656 | `0x5e35e3` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x15dc, 4)` | Indirect effect: value implicitly modified thro... |
| 3657 | `0x5e35e3` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x15dc, 4)` | Indirect effect: value implicitly modified thro... |
| 3658 | `0x5e35e3` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x15dc, 4)` | Indirect effect: value implicitly modified thro... |
| 3659 | `0x5e35e3` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x15dc, 4)` | Indirect effect: value implicitly modified thro... |
| 3660 | `0x5e35e3` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x15dc, 4)` | Indirect effect: value implicitly modified thro... |
| 3661 | `0x5e35e3` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x15dc, 4)` | Indirect effect: value implicitly modified thro... |
| 3662 | `0x5e35e3` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x15dc, 4)` | Indirect effect: value implicitly modified thro... |
| 3663 | `0x5e35e3` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x15dc, 4)` | Indirect effect: value implicitly modified thro... |
| 3664 | `0x5e35e3` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x15dc, 4)` | Indirect effect: value implicitly modified thro... |
| 3665 | `0x5e35e3` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x15dc, 4)` | Indirect effect: value implicitly modified thro... |
| 3666 | `0x5e35e3` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x15dc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 3667 | `0x5e35e8` | **MULTIEQUAL** | `(ram, 0x8d12c0, 4)` | `(ram, 0x8d12c0, 4), (ram, 0x8d12c0, 4)` | SSA phi-node: merge values from multiple contro... |
| 3668 | `0x5e35e8` | **MULTIEQUAL** | `(ram, 0x8d21e4, 4)` | `(ram, 0x8d21e4, 4), (ram, 0x8d21e4, 4)` | SSA phi-node: merge values from multiple contro... |
| 3669 | `0x5e35e8` | **MULTIEQUAL** | `(ram, 0x968e4c, 4)` | `(ram, 0x968e4c, 4), (ram, 0x968e4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 3670 | `0x5e35e8` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| 3671 | `0x5e35e8` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 3672 | `0x5e35e8` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 3673 | `0x5e35e8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 3674 | `0x5e35ea` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (stack, 0xffffffffffffff10, 4)` | Signed integer less-than (<) |
| 3675 | `0x5e35ea` | **CBRANCH** | `` | `(ram, 0x5e360c, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3676 | `0x5e35ec` | **INT_ADD** | `(unique, 0x10000ef8, 4)` | `(stack, 0x4, 4), (const, 0x36, 4)` | Integer addition |
| 3677 | `0x5e35ec` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3678 | `0x5e35ec` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000ef8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3679 | `0x5e35ef` | **INT_AND** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 3680 | `0x5e35f1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| | | | | | |
| 3681 | `0x5e35f3` | **CBRANCH** | `` | `(ram, 0x5e3605, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3682 | `0x5e35f5` | **INT_ADD** | `(unique, 0x10000efc, 4)` | `(stack, 0x4, 4), (const, 0x1c, 4)` | Integer addition |
| 3683 | `0x5e35f5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3684 | `0x5e35f5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000efc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3685 | `0x5e35f8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000809, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 3686 | `0x5e35f8` | **INT_AND** | `(unique, 0x10000809, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Bitwise AND |
| | | | | | |
| 3687 | `0x5e35fb` | **CBRANCH** | `` | `(ram, 0x5e3605, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3688 | `0x5e35fd` | **INT_AND** | `(unique, 0xade00, 4)` | `(unique, 0x17200, 4), (const, 0x40000, 4)` | Bitwise AND |
| 3689 | `0x5e35fd` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xade00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 3690 | `0x5e3603` | **CBRANCH** | `` | `(ram, 0x5e360c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3691 | `0x5e3605` | **INT_ADD** | `(unique, 0x10000f00, 4)` | `(register, 0x4, 4), (const, 0x1c, 4)` | Integer addition |
| 3692 | `0x5e3605` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3693 | `0x5e3605` | **INT_OR** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0x1000, 4)` | Bitwise OR |
| 3694 | `0x5e3605` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 3695 | `0x5e3605` | **INDIRECT** | `(ram, 0x8d12c0, 4)` | `(ram, 0x8d12c0, 4), (const, 0x161c, 4)` | Indirect effect: value implicitly modified thro... |
| 3696 | `0x5e3605` | **INDIRECT** | `(ram, 0x8d21e4, 4)` | `(ram, 0x8d21e4, 4), (const, 0x161c, 4)` | Indirect effect: value implicitly modified thro... |
| 3697 | `0x5e3605` | **INDIRECT** | `(ram, 0x968e4c, 4)` | `(ram, 0x968e4c, 4), (const, 0x161c, 4)` | Indirect effect: value implicitly modified thro... |
| 3698 | `0x5e3605` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x161c, 4)` | Indirect effect: value implicitly modified thro... |
| 3699 | `0x5e3605` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x161c, 4)` | Indirect effect: value implicitly modified thro... |
| 3700 | `0x5e3605` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x161c, 4)` | Indirect effect: value implicitly modified thro... |
| 3701 | `0x5e3605` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3702 | `0x5e360f` | **MULTIEQUAL** | `(ram, 0x8d12c0, 4)` | `(ram, 0x8d12c0, 4), (ram, 0x8d12c0, 4), (ram, 0x8d12c0, 4...` | SSA phi-node: merge values from multiple contro... |
| 3703 | `0x5e360f` | **MULTIEQUAL** | `(ram, 0x8d21e4, 4)` | `(ram, 0x8d21e4, 4), (ram, 0x8d21e4, 4), (ram, 0x8d21e4, 4...` | SSA phi-node: merge values from multiple contro... |
| 3704 | `0x5e360f` | **MULTIEQUAL** | `(ram, 0x968e4c, 4)` | `(ram, 0x968e4c, 4), (ram, 0x968e4c, 4), (ram, 0x968e4c, 4...` | SSA phi-node: merge values from multiple contro... |
| 3705 | `0x5e360f` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1), (ram, 0xb6f081, 1...` | SSA phi-node: merge values from multiple contro... |
| 3706 | `0x5e360f` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4...` | SSA phi-node: merge values from multiple contro... |
| 3707 | `0x5e360f` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 3708 | `0x5e360f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 3709 | `0x5e360f` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3710 | `0x5e3619` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3711 | `0x5e3626` | **RETURN** | `` | `(const, 0x0, 4), (stack, 0xffffffffffffff10, 4)` | Return from current function |
| 3712 | `0x5e3626` | **COPY** | `(ram, 0x8d12c0, 4)` | `(ram, 0x8d12c0, 4)` | Direct copy/assignment of a value |
| 3713 | `0x5e3626` | **COPY** | `(ram, 0x8d21e4, 4)` | `(ram, 0x8d21e4, 4)` | Direct copy/assignment of a value |
| 3714 | `0x5e3626` | **COPY** | `(ram, 0x968e4c, 4)` | `(ram, 0x968e4c, 4)` | Direct copy/assignment of a value |
| 3715 | `0x5e3626` | **COPY** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1)` | Direct copy/assignment of a value |
| 3716 | `0x5e3626` | **COPY** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4)` | Direct copy/assignment of a value |
| 3717 | `0x5e3626` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 3718 | `0x5e3626` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 3719 | `0x5e3626` | **COPY** | `(ram, 0x8d12c0, 4)` | `(ram, 0x8d12c0, 4)` | Direct copy/assignment of a value |
| 3720 | `0x5e3626` | **COPY** | `(ram, 0x8d21e4, 4)` | `(ram, 0x8d21e4, 4)` | Direct copy/assignment of a value |
| 3721 | `0x5e3626` | **COPY** | `(ram, 0x968e4c, 4)` | `(ram, 0x968e4c, 4)` | Direct copy/assignment of a value |
| 3722 | `0x5e3626` | **COPY** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1)` | Direct copy/assignment of a value |
| 3723 | `0x5e3626` | **COPY** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4)` | Direct copy/assignment of a value |
| 3724 | `0x5e3626` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 3725 | `0x5e3626` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| 3726 | `0x5e3626` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **FLOAT_MULT** | Floating-point multiplication |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **CAST** | Type cast without changing bit representation |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_SLESS** | Signed integer less-than (<) |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_AND** | Bitwise AND |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_MULT** | Integer multiplication |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **FLOAT2FLOAT** | P-code operation |
| **FLOAT_NEG** | Floating-point negation (unary minus) |
| **CALLOTHER** | Special/user-defined call (intrinsic, syscall, etc.) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_OR** | Bitwise OR |
| **STORE** | Store value to memory address |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_SUB** | Floating-point subtraction |
| **BRANCH** | Unconditional jump to target address |
| **FLOAT_ABS** | Floating-point absolute value |
| **PIECE** | Concatenate two values into a larger one |
| **BOOL_NEGATE** | Boolean NOT (logical negation) |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **FLOAT_LESS** | Floating-point less-than |
| **INT_SUB** | Integer subtraction |
| **INT2FLOAT** | P-code operation |
| **INT_LESS** | Unsigned integer less-than (<) |
| **FLOAT_SQRT** | Floating-point square root |
| **INT_LEFT** | Left bit shift |
| **FLOAT_DIV** | Floating-point division |
| **FLOAT_NOTEQUAL** | Floating-point inequality comparison |
| **RETURN** | Return from current function |