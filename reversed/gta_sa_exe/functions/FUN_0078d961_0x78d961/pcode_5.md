_Part 5 of 8_ | [Previous part](pcode_4.md) | [Next part](pcode_6.md)

---

| 3243 | `0x78e3f3` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(unique, 0x1000100b, 4), (const, 0x11d7, 4)` | Indirect effect: value implicitly modified thro... |
| 3244 | `0x78e3f3` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(unique, 0x10000fe3, 4), (const, 0x11d7, 4)` | Indirect effect: value implicitly modified thro... |
| 3245 | `0x78e3f3` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(unique, 0x1000100f, 4), (const, 0x11d7, 4)` | Indirect effect: value implicitly modified thro... |
| 3246 | `0x78e3f3` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(unique, 0x10001013, 4), (const, 0x11d7, 4)` | Indirect effect: value implicitly modified thro... |
| 3247 | `0x78e3f3` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(unique, 0x10001017, 4), (const, 0x11d7, 4)` | Indirect effect: value implicitly modified thro... |
| 3248 | `0x78e3f3` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(unique, 0x1000101b, 4), (const, 0x11d7, 4)` | Indirect effect: value implicitly modified thro... |
| 3249 | `0x78e3f3` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(unique, 0x1000101f, 4), (const, 0x11d7, 4)` | Indirect effect: value implicitly modified thro... |
| 3250 | `0x78e3f3` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(unique, 0x10001023, 4), (const, 0x11d7, 4)` | Indirect effect: value implicitly modified thro... |
| 3251 | `0x78e3f3` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(unique, 0x10001027, 4), (const, 0x11d7, 4)` | Indirect effect: value implicitly modified thro... |
| 3252 | `0x78e3f3` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x1000102b, 4), (const, 0x11d7, 4)` | Indirect effect: value implicitly modified thro... |
| 3253 | `0x78e3f3` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(register, 0x0, 4), (const, 0x11d7, 4)` | Indirect effect: value implicitly modified thro... |
| 3254 | `0x78e3f3` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x10001033, 4), (const, 0x11d7, 4)` | Indirect effect: value implicitly modified thro... |
| 3255 | `0x78e3f3` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0x10001037, 4), (const, 0x11d7, 4)` | Indirect effect: value implicitly modified thro... |
| 3256 | `0x78e3f3` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x1000103b, 4), (const, 0x11d7, 4)` | Indirect effect: value implicitly modified thro... |
| 3257 | `0x78e3f3` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x1000103f, 4), (const, 0x11d7, 4)` | Indirect effect: value implicitly modified thro... |
| 3258 | `0x78e3f3` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x10001043, 4), (const, 0x11d7, 4)` | Indirect effect: value implicitly modified thro... |
| 3259 | `0x78e3f3` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x10001047, 4), (const, 0x11d7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 3260 | `0x78e3f8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 3261 | `0x78e3fa` | **CBRANCH** | `` | `(ram, 0x78ed09, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 3262 | `0x78e3fa` | **COPY** | `(unique, 0x10001137, 4)` | `(stack, 0xffffffffffffffe0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3263 | `0x78e400` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 3264 | `0x78e402` | **INT_AND** | `(register, 0x1c, 4)` | `(unique, 0x17200, 4), (const, 0xffffff, 4)` | Bitwise AND |
| | | | | | |
| 3265 | `0x78e408` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3266 | `0x78e408` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 3267 | `0x78e408` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 3268 | `0x78e40b` | **CBRANCH** | `` | `(ram, 0x78e4f2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3269 | `0x78e413` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x78557b, 8)` | Direct function call |
| 3270 | `0x78e413` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x11fe, 4)` | Indirect effect: value implicitly modified thro... |
| 3271 | `0x78e413` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x11fe, 4)` | Indirect effect: value implicitly modified thro... |
| 3272 | `0x78e413` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x11fe, 4)` | Indirect effect: value implicitly modified thro... |
| 3273 | `0x78e413` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x11fe, 4)` | Indirect effect: value implicitly modified thro... |
| 3274 | `0x78e413` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x11fe, 4)` | Indirect effect: value implicitly modified thro... |
| 3275 | `0x78e413` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x11fe, 4)` | Indirect effect: value implicitly modified thro... |
| 3276 | `0x78e413` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x11fe, 4)` | Indirect effect: value implicitly modified thro... |
| 3277 | `0x78e413` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x11fe, 4)` | Indirect effect: value implicitly modified thro... |
| 3278 | `0x78e413` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x11fe, 4)` | Indirect effect: value implicitly modified thro... |
| 3279 | `0x78e413` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x11fe, 4)` | Indirect effect: value implicitly modified thro... |
| 3280 | `0x78e413` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x11fe, 4)` | Indirect effect: value implicitly modified thro... |
| 3281 | `0x78e413` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x11fe, 4)` | Indirect effect: value implicitly modified thro... |
| 3282 | `0x78e413` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x11fe, 4)` | Indirect effect: value implicitly modified thro... |
| 3283 | `0x78e413` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x11fe, 4)` | Indirect effect: value implicitly modified thro... |
| 3284 | `0x78e413` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x11fe, 4)` | Indirect effect: value implicitly modified thro... |
| 3285 | `0x78e413` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x11fe, 4)` | Indirect effect: value implicitly modified thro... |
| 3286 | `0x78e413` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x11fe, 4)` | Indirect effect: value implicitly modified thro... |
| 3287 | `0x78e413` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x11fe, 4)` | Indirect effect: value implicitly modified thro... |
| 3288 | `0x78e413` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x11fe, 4)` | Indirect effect: value implicitly modified thro... |
| 3289 | `0x78e413` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x11fe, 4)` | Indirect effect: value implicitly modified thro... |
| 3290 | `0x78e413` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x11fe, 4)` | Indirect effect: value implicitly modified thro... |
| 3291 | `0x78e413` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x11fe, 4)` | Indirect effect: value implicitly modified thro... |
| 3292 | `0x78e413` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x11fe, 4)` | Indirect effect: value implicitly modified thro... |
| 3293 | `0x78e413` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x11fe, 4)` | Indirect effect: value implicitly modified thro... |
| 3294 | `0x78e413` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x11fe, 4)` | Indirect effect: value implicitly modified thro... |
| 3295 | `0x78e413` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x11fe, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 3296 | `0x78e418` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 3297 | `0x78e41a` | **CBRANCH** | `` | `(ram, 0x78e42b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3298 | `0x78e41e` | **INT_AND** | `(stack, 0xffffffffffffff20, 8)` | `(unique, 0x10000809, 8), (const, 0xffffffff00ffffff, 8)` | Bitwise AND |
| 3299 | `0x78e41e` | **PIECE** | `(unique, 0x10000809, 8)` | `(const, 0x1, 4), (unique, 0x17200, 4)` | Concatenate two values into a larger one |
| | | | | | |
| 3300 | `0x78e423` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3301 | `0x78e423` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 3302 | `0x78e426` | **BRANCH** | `` | `(ram, 0x78e4eb, 1)` | Unconditional jump to target address |
| | | | | | |
| 3303 | `0x78e42d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7855b1, 8)` | Direct function call |
| 3304 | `0x78e42d` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x20c4, 4)` | Indirect effect: value implicitly modified thro... |
| 3305 | `0x78e42d` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x20c4, 4)` | Indirect effect: value implicitly modified thro... |
| 3306 | `0x78e42d` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x20c4, 4)` | Indirect effect: value implicitly modified thro... |
| 3307 | `0x78e42d` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x20c4, 4)` | Indirect effect: value implicitly modified thro... |
| 3308 | `0x78e42d` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x20c4, 4)` | Indirect effect: value implicitly modified thro... |
| 3309 | `0x78e42d` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x20c4, 4)` | Indirect effect: value implicitly modified thro... |
| 3310 | `0x78e42d` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x20c4, 4)` | Indirect effect: value implicitly modified thro... |
| 3311 | `0x78e42d` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x20c4, 4)` | Indirect effect: value implicitly modified thro... |
| 3312 | `0x78e42d` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x20c4, 4)` | Indirect effect: value implicitly modified thro... |
| 3313 | `0x78e42d` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x20c4, 4)` | Indirect effect: value implicitly modified thro... |
| 3314 | `0x78e42d` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x20c4, 4)` | Indirect effect: value implicitly modified thro... |
| 3315 | `0x78e42d` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x20c4, 4)` | Indirect effect: value implicitly modified thro... |
| 3316 | `0x78e42d` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x20c4, 4)` | Indirect effect: value implicitly modified thro... |
| 3317 | `0x78e42d` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x20c4, 4)` | Indirect effect: value implicitly modified thro... |
| 3318 | `0x78e42d` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x20c4, 4)` | Indirect effect: value implicitly modified thro... |
| 3319 | `0x78e42d` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x20c4, 4)` | Indirect effect: value implicitly modified thro... |
| 3320 | `0x78e42d` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x20c4, 4)` | Indirect effect: value implicitly modified thro... |
| 3321 | `0x78e42d` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x20c4, 4)` | Indirect effect: value implicitly modified thro... |
| 3322 | `0x78e42d` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x20c4, 4)` | Indirect effect: value implicitly modified thro... |
| 3323 | `0x78e42d` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x20c4, 4)` | Indirect effect: value implicitly modified thro... |
| 3324 | `0x78e42d` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x20c4, 4)` | Indirect effect: value implicitly modified thro... |
| 3325 | `0x78e42d` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x20c4, 4)` | Indirect effect: value implicitly modified thro... |
| 3326 | `0x78e42d` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x20c4, 4)` | Indirect effect: value implicitly modified thro... |
| 3327 | `0x78e42d` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x20c4, 4)` | Indirect effect: value implicitly modified thro... |
| 3328 | `0x78e42d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x20c4, 4)` | Indirect effect: value implicitly modified thro... |
| 3329 | `0x78e42d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x20c4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 3330 | `0x78e432` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 3331 | `0x78e434` | **CBRANCH** | `` | `(ram, 0x78e456, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3332 | `0x78e439` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffa4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 3333 | `0x78e43d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3334 | `0x78e43d` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 3335 | `0x78e442` | **CALL** | `` | `(ram, 0x7892a0, 8), (unique, 0x17200, 4), (unique, 0x6600...` | Direct function call |
| 3336 | `0x78e442` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x20e2, 4)` | Indirect effect: value implicitly modified thro... |
| 3337 | `0x78e442` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x20e2, 4)` | Indirect effect: value implicitly modified thro... |
| 3338 | `0x78e442` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x20e2, 4)` | Indirect effect: value implicitly modified thro... |
| 3339 | `0x78e442` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x20e2, 4)` | Indirect effect: value implicitly modified thro... |
| 3340 | `0x78e442` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x20e2, 4)` | Indirect effect: value implicitly modified thro... |
| 3341 | `0x78e442` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x20e2, 4)` | Indirect effect: value implicitly modified thro... |
| 3342 | `0x78e442` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x20e2, 4)` | Indirect effect: value implicitly modified thro... |
| 3343 | `0x78e442` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x20e2, 4)` | Indirect effect: value implicitly modified thro... |
| 3344 | `0x78e442` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x20e2, 4)` | Indirect effect: value implicitly modified thro... |
| 3345 | `0x78e442` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x20e2, 4)` | Indirect effect: value implicitly modified thro... |
| 3346 | `0x78e442` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x20e2, 4)` | Indirect effect: value implicitly modified thro... |
| 3347 | `0x78e442` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x20e2, 4)` | Indirect effect: value implicitly modified thro... |
| 3348 | `0x78e442` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x20e2, 4)` | Indirect effect: value implicitly modified thro... |
| 3349 | `0x78e442` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x20e2, 4)` | Indirect effect: value implicitly modified thro... |
| 3350 | `0x78e442` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x20e2, 4)` | Indirect effect: value implicitly modified thro... |
| 3351 | `0x78e442` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x20e2, 4)` | Indirect effect: value implicitly modified thro... |
| 3352 | `0x78e442` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x20e2, 4)` | Indirect effect: value implicitly modified thro... |
| 3353 | `0x78e442` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x20e2, 4)` | Indirect effect: value implicitly modified thro... |
| 3354 | `0x78e442` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x20e2, 4)` | Indirect effect: value implicitly modified thro... |
| 3355 | `0x78e442` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x20e2, 4)` | Indirect effect: value implicitly modified thro... |
| 3356 | `0x78e442` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x20e2, 4)` | Indirect effect: value implicitly modified thro... |
| 3357 | `0x78e442` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x20e2, 4)` | Indirect effect: value implicitly modified thro... |
| 3358 | `0x78e442` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x20e2, 4)` | Indirect effect: value implicitly modified thro... |
| 3359 | `0x78e442` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x20e2, 4)` | Indirect effect: value implicitly modified thro... |
| 3360 | `0x78e442` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x20e2, 4)` | Indirect effect: value implicitly modified thro... |
| 3361 | `0x78e442` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x20e2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 3362 | `0x78e449` | **INT_AND** | `(stack, 0xffffffffffffff20, 8)` | `(unique, 0x10000831, 8), (const, 0xffffffff00ffffff, 8)` | Bitwise AND |
| 3363 | `0x78e449` | **INT_ZEXT** | `(unique, 0x10000831, 8)` | `(unique, 0x17200, 4)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 3364 | `0x78e44e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3365 | `0x78e44e` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 3366 | `0x78e451` | **BRANCH** | `` | `(ram, 0x78e4eb, 1)` | Unconditional jump to target address |
| | | | | | |
| 3367 | `0x78e458` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7855c3, 8)` | Direct function call |
| 3368 | `0x78e458` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x20f7, 4)` | Indirect effect: value implicitly modified thro... |
| 3369 | `0x78e458` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x20f7, 4)` | Indirect effect: value implicitly modified thro... |
| 3370 | `0x78e458` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x20f7, 4)` | Indirect effect: value implicitly modified thro... |
| 3371 | `0x78e458` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x20f7, 4)` | Indirect effect: value implicitly modified thro... |
| 3372 | `0x78e458` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x20f7, 4)` | Indirect effect: value implicitly modified thro... |
| 3373 | `0x78e458` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x20f7, 4)` | Indirect effect: value implicitly modified thro... |
| 3374 | `0x78e458` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x20f7, 4)` | Indirect effect: value implicitly modified thro... |
| 3375 | `0x78e458` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x20f7, 4)` | Indirect effect: value implicitly modified thro... |
| 3376 | `0x78e458` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x20f7, 4)` | Indirect effect: value implicitly modified thro... |
| 3377 | `0x78e458` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x20f7, 4)` | Indirect effect: value implicitly modified thro... |
| 3378 | `0x78e458` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x20f7, 4)` | Indirect effect: value implicitly modified thro... |
| 3379 | `0x78e458` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x20f7, 4)` | Indirect effect: value implicitly modified thro... |
| 3380 | `0x78e458` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x20f7, 4)` | Indirect effect: value implicitly modified thro... |
| 3381 | `0x78e458` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x20f7, 4)` | Indirect effect: value implicitly modified thro... |
| 3382 | `0x78e458` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x20f7, 4)` | Indirect effect: value implicitly modified thro... |
| 3383 | `0x78e458` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x20f7, 4)` | Indirect effect: value implicitly modified thro... |
| 3384 | `0x78e458` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x20f7, 4)` | Indirect effect: value implicitly modified thro... |
| 3385 | `0x78e458` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x20f7, 4)` | Indirect effect: value implicitly modified thro... |
| 3386 | `0x78e458` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x20f7, 4)` | Indirect effect: value implicitly modified thro... |
| 3387 | `0x78e458` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x20f7, 4)` | Indirect effect: value implicitly modified thro... |
| 3388 | `0x78e458` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x20f7, 4)` | Indirect effect: value implicitly modified thro... |
| 3389 | `0x78e458` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x20f7, 4)` | Indirect effect: value implicitly modified thro... |
| 3390 | `0x78e458` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x20f7, 4)` | Indirect effect: value implicitly modified thro... |
| 3391 | `0x78e458` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x20f7, 4)` | Indirect effect: value implicitly modified thro... |
| 3392 | `0x78e458` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x20f7, 4)` | Indirect effect: value implicitly modified thro... |
| 3393 | `0x78e458` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x20f7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 3394 | `0x78e45d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 3395 | `0x78e45f` | **CBRANCH** | `` | `(ram, 0x78e495, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3396 | `0x78e464` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffa4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 3397 | `0x78e468` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3398 | `0x78e468` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 3399 | `0x78e46d` | **CALL** | `` | `(ram, 0x7892a0, 8), (unique, 0x17200, 4), (unique, 0x6600...` | Direct function call |
| 3400 | `0x78e46d` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x2115, 4)` | Indirect effect: value implicitly modified thro... |
| 3401 | `0x78e46d` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x2115, 4)` | Indirect effect: value implicitly modified thro... |
| 3402 | `0x78e46d` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x2115, 4)` | Indirect effect: value implicitly modified thro... |
| 3403 | `0x78e46d` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x2115, 4)` | Indirect effect: value implicitly modified thro... |
| 3404 | `0x78e46d` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x2115, 4)` | Indirect effect: value implicitly modified thro... |
| 3405 | `0x78e46d` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x2115, 4)` | Indirect effect: value implicitly modified thro... |
| 3406 | `0x78e46d` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x2115, 4)` | Indirect effect: value implicitly modified thro... |
| 3407 | `0x78e46d` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x2115, 4)` | Indirect effect: value implicitly modified thro... |
| 3408 | `0x78e46d` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x2115, 4)` | Indirect effect: value implicitly modified thro... |
| 3409 | `0x78e46d` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x2115, 4)` | Indirect effect: value implicitly modified thro... |
| 3410 | `0x78e46d` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x2115, 4)` | Indirect effect: value implicitly modified thro... |
| 3411 | `0x78e46d` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x2115, 4)` | Indirect effect: value implicitly modified thro... |
| 3412 | `0x78e46d` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x2115, 4)` | Indirect effect: value implicitly modified thro... |
| 3413 | `0x78e46d` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x2115, 4)` | Indirect effect: value implicitly modified thro... |
| 3414 | `0x78e46d` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x2115, 4)` | Indirect effect: value implicitly modified thro... |
| 3415 | `0x78e46d` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x2115, 4)` | Indirect effect: value implicitly modified thro... |
| 3416 | `0x78e46d` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x2115, 4)` | Indirect effect: value implicitly modified thro... |
| 3417 | `0x78e46d` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x2115, 4)` | Indirect effect: value implicitly modified thro... |
| 3418 | `0x78e46d` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x2115, 4)` | Indirect effect: value implicitly modified thro... |
| 3419 | `0x78e46d` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x2115, 4)` | Indirect effect: value implicitly modified thro... |
| 3420 | `0x78e46d` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x2115, 4)` | Indirect effect: value implicitly modified thro... |
| 3421 | `0x78e46d` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x2115, 4)` | Indirect effect: value implicitly modified thro... |
| 3422 | `0x78e46d` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x2115, 4)` | Indirect effect: value implicitly modified thro... |
| 3423 | `0x78e46d` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2115, 4)` | Indirect effect: value implicitly modified thro... |
| 3424 | `0x78e46d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2115, 4)` | Indirect effect: value implicitly modified thro... |
| 3425 | `0x78e46d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2115, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 3426 | `0x78e475` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffa4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 3427 | `0x78e479` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3428 | `0x78e479` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 3429 | `0x78e47e` | **CALL** | `` | `(ram, 0x7892a0, 8), (unique, 0x17200, 4), (unique, 0x6600...` | Direct function call |
| 3430 | `0x78e47e` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x2129, 4)` | Indirect effect: value implicitly modified thro... |
| 3431 | `0x78e47e` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x2129, 4)` | Indirect effect: value implicitly modified thro... |
| 3432 | `0x78e47e` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x2129, 4)` | Indirect effect: value implicitly modified thro... |
| 3433 | `0x78e47e` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x2129, 4)` | Indirect effect: value implicitly modified thro... |
| 3434 | `0x78e47e` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x2129, 4)` | Indirect effect: value implicitly modified thro... |
| 3435 | `0x78e47e` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x2129, 4)` | Indirect effect: value implicitly modified thro... |
| 3436 | `0x78e47e` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x2129, 4)` | Indirect effect: value implicitly modified thro... |
| 3437 | `0x78e47e` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x2129, 4)` | Indirect effect: value implicitly modified thro... |
| 3438 | `0x78e47e` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x2129, 4)` | Indirect effect: value implicitly modified thro... |
| 3439 | `0x78e47e` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x2129, 4)` | Indirect effect: value implicitly modified thro... |
| 3440 | `0x78e47e` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x2129, 4)` | Indirect effect: value implicitly modified thro... |
| 3441 | `0x78e47e` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x2129, 4)` | Indirect effect: value implicitly modified thro... |
| 3442 | `0x78e47e` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x2129, 4)` | Indirect effect: value implicitly modified thro... |
| 3443 | `0x78e47e` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x2129, 4)` | Indirect effect: value implicitly modified thro... |
| 3444 | `0x78e47e` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x2129, 4)` | Indirect effect: value implicitly modified thro... |
| 3445 | `0x78e47e` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x2129, 4)` | Indirect effect: value implicitly modified thro... |
| 3446 | `0x78e47e` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x2129, 4)` | Indirect effect: value implicitly modified thro... |
| 3447 | `0x78e47e` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x2129, 4)` | Indirect effect: value implicitly modified thro... |
| 3448 | `0x78e47e` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x2129, 4)` | Indirect effect: value implicitly modified thro... |
| 3449 | `0x78e47e` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x2129, 4)` | Indirect effect: value implicitly modified thro... |
| 3450 | `0x78e47e` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x2129, 4)` | Indirect effect: value implicitly modified thro... |
| 3451 | `0x78e47e` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x2129, 4)` | Indirect effect: value implicitly modified thro... |
| 3452 | `0x78e47e` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x2129, 4)` | Indirect effect: value implicitly modified thro... |
| 3453 | `0x78e47e` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2129, 4)` | Indirect effect: value implicitly modified thro... |
| 3454 | `0x78e47e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2129, 4)` | Indirect effect: value implicitly modified thro... |
| 3455 | `0x78e47e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2129, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 3456 | `0x78e483` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3457 | `0x78e483` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 3458 | `0x78e48b` | **INT_AND** | `(stack, 0xffffffffffffff20, 8)` | `(unique, 0x100008d1, 8), (const, 0xffffffff00ffffff, 8)` | Bitwise AND |
| 3459 | `0x78e48b` | **INT_ZEXT** | `(unique, 0x100008d1, 8)` | `(unique, 0x17200, 4)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 3460 | `0x78e48d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3461 | `0x78e48d` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 3462 | `0x78e490` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 3463 | `0x78e490` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| | | | | | |
| 3464 | `0x78e493` | **BRANCH** | `` | `(ram, 0x78e4ea, 1)` | Unconditional jump to target address |
| | | | | | |
| 3465 | `0x78e497` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7855d5, 8)` | Direct function call |
| 3466 | `0x78e497` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x2145, 4)` | Indirect effect: value implicitly modified thro... |
| 3467 | `0x78e497` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x2145, 4)` | Indirect effect: value implicitly modified thro... |
| 3468 | `0x78e497` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x2145, 4)` | Indirect effect: value implicitly modified thro... |
| 3469 | `0x78e497` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x2145, 4)` | Indirect effect: value implicitly modified thro... |
| 3470 | `0x78e497` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x2145, 4)` | Indirect effect: value implicitly modified thro... |
| 3471 | `0x78e497` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x2145, 4)` | Indirect effect: value implicitly modified thro... |
| 3472 | `0x78e497` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x2145, 4)` | Indirect effect: value implicitly modified thro... |
| 3473 | `0x78e497` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x2145, 4)` | Indirect effect: value implicitly modified thro... |
| 3474 | `0x78e497` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x2145, 4)` | Indirect effect: value implicitly modified thro... |
| 3475 | `0x78e497` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x2145, 4)` | Indirect effect: value implicitly modified thro... |
| 3476 | `0x78e497` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x2145, 4)` | Indirect effect: value implicitly modified thro... |
| 3477 | `0x78e497` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x2145, 4)` | Indirect effect: value implicitly modified thro... |
| 3478 | `0x78e497` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x2145, 4)` | Indirect effect: value implicitly modified thro... |
| 3479 | `0x78e497` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x2145, 4)` | Indirect effect: value implicitly modified thro... |
| 3480 | `0x78e497` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x2145, 4)` | Indirect effect: value implicitly modified thro... |
| 3481 | `0x78e497` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x2145, 4)` | Indirect effect: value implicitly modified thro... |
| 3482 | `0x78e497` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x2145, 4)` | Indirect effect: value implicitly modified thro... |
| 3483 | `0x78e497` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x2145, 4)` | Indirect effect: value implicitly modified thro... |
| 3484 | `0x78e497` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x2145, 4)` | Indirect effect: value implicitly modified thro... |
| 3485 | `0x78e497` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x2145, 4)` | Indirect effect: value implicitly modified thro... |
| 3486 | `0x78e497` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x2145, 4)` | Indirect effect: value implicitly modified thro... |
| 3487 | `0x78e497` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x2145, 4)` | Indirect effect: value implicitly modified thro... |
| 3488 | `0x78e497` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x2145, 4)` | Indirect effect: value implicitly modified thro... |
| 3489 | `0x78e497` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2145, 4)` | Indirect effect: value implicitly modified thro... |
| 3490 | `0x78e497` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2145, 4)` | Indirect effect: value implicitly modified thro... |
| 3491 | `0x78e497` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2145, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 3492 | `0x78e49c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 3493 | `0x78e49e` | **CBRANCH** | `` | `(ram, 0x78e4f2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3494 | `0x78e4a3` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffa4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 3495 | `0x78e4a7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3496 | `0x78e4a7` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 3497 | `0x78e4ac` | **CALL** | `` | `(ram, 0x7892a0, 8), (unique, 0x17200, 4), (unique, 0x6600...` | Direct function call |
| 3498 | `0x78e4ac` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x2163, 4)` | Indirect effect: value implicitly modified thro... |
| 3499 | `0x78e4ac` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x2163, 4)` | Indirect effect: value implicitly modified thro... |
| 3500 | `0x78e4ac` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x2163, 4)` | Indirect effect: value implicitly modified thro... |
| 3501 | `0x78e4ac` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x2163, 4)` | Indirect effect: value implicitly modified thro... |
| 3502 | `0x78e4ac` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x2163, 4)` | Indirect effect: value implicitly modified thro... |
| 3503 | `0x78e4ac` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x2163, 4)` | Indirect effect: value implicitly modified thro... |
| 3504 | `0x78e4ac` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x2163, 4)` | Indirect effect: value implicitly modified thro... |
| 3505 | `0x78e4ac` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x2163, 4)` | Indirect effect: value implicitly modified thro... |
| 3506 | `0x78e4ac` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x2163, 4)` | Indirect effect: value implicitly modified thro... |
| 3507 | `0x78e4ac` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x2163, 4)` | Indirect effect: value implicitly modified thro... |
| 3508 | `0x78e4ac` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x2163, 4)` | Indirect effect: value implicitly modified thro... |
| 3509 | `0x78e4ac` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x2163, 4)` | Indirect effect: value implicitly modified thro... |
| 3510 | `0x78e4ac` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x2163, 4)` | Indirect effect: value implicitly modified thro... |
| 3511 | `0x78e4ac` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x2163, 4)` | Indirect effect: value implicitly modified thro... |
| 3512 | `0x78e4ac` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x2163, 4)` | Indirect effect: value implicitly modified thro... |
| 3513 | `0x78e4ac` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x2163, 4)` | Indirect effect: value implicitly modified thro... |
| 3514 | `0x78e4ac` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x2163, 4)` | Indirect effect: value implicitly modified thro... |
| 3515 | `0x78e4ac` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x2163, 4)` | Indirect effect: value implicitly modified thro... |
| 3516 | `0x78e4ac` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x2163, 4)` | Indirect effect: value implicitly modified thro... |
| 3517 | `0x78e4ac` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x2163, 4)` | Indirect effect: value implicitly modified thro... |
| 3518 | `0x78e4ac` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x2163, 4)` | Indirect effect: value implicitly modified thro... |
| 3519 | `0x78e4ac` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x2163, 4)` | Indirect effect: value implicitly modified thro... |
| 3520 | `0x78e4ac` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x2163, 4)` | Indirect effect: value implicitly modified thro... |
| 3521 | `0x78e4ac` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2163, 4)` | Indirect effect: value implicitly modified thro... |
| 3522 | `0x78e4ac` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2163, 4)` | Indirect effect: value implicitly modified thro... |
| 3523 | `0x78e4ac` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2163, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 3524 | `0x78e4b4` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffa4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 3525 | `0x78e4b8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3526 | `0x78e4b8` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 3527 | `0x78e4bd` | **CALL** | `` | `(ram, 0x7892a0, 8), (unique, 0x17200, 4), (unique, 0x6600...` | Direct function call |
| 3528 | `0x78e4bd` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x2177, 4)` | Indirect effect: value implicitly modified thro... |
| 3529 | `0x78e4bd` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x2177, 4)` | Indirect effect: value implicitly modified thro... |
| 3530 | `0x78e4bd` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x2177, 4)` | Indirect effect: value implicitly modified thro... |
| 3531 | `0x78e4bd` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x2177, 4)` | Indirect effect: value implicitly modified thro... |
| 3532 | `0x78e4bd` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x2177, 4)` | Indirect effect: value implicitly modified thro... |
| 3533 | `0x78e4bd` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x2177, 4)` | Indirect effect: value implicitly modified thro... |
| 3534 | `0x78e4bd` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x2177, 4)` | Indirect effect: value implicitly modified thro... |
| 3535 | `0x78e4bd` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x2177, 4)` | Indirect effect: value implicitly modified thro... |
| 3536 | `0x78e4bd` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x2177, 4)` | Indirect effect: value implicitly modified thro... |
| 3537 | `0x78e4bd` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x2177, 4)` | Indirect effect: value implicitly modified thro... |
| 3538 | `0x78e4bd` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x2177, 4)` | Indirect effect: value implicitly modified thro... |
| 3539 | `0x78e4bd` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x2177, 4)` | Indirect effect: value implicitly modified thro... |
| 3540 | `0x78e4bd` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x2177, 4)` | Indirect effect: value implicitly modified thro... |
| 3541 | `0x78e4bd` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x2177, 4)` | Indirect effect: value implicitly modified thro... |
| 3542 | `0x78e4bd` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x2177, 4)` | Indirect effect: value implicitly modified thro... |
| 3543 | `0x78e4bd` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x2177, 4)` | Indirect effect: value implicitly modified thro... |
| 3544 | `0x78e4bd` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x2177, 4)` | Indirect effect: value implicitly modified thro... |
| 3545 | `0x78e4bd` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x2177, 4)` | Indirect effect: value implicitly modified thro... |
| 3546 | `0x78e4bd` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x2177, 4)` | Indirect effect: value implicitly modified thro... |
| 3547 | `0x78e4bd` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x2177, 4)` | Indirect effect: value implicitly modified thro... |
| 3548 | `0x78e4bd` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x2177, 4)` | Indirect effect: value implicitly modified thro... |
| 3549 | `0x78e4bd` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x2177, 4)` | Indirect effect: value implicitly modified thro... |
| 3550 | `0x78e4bd` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x2177, 4)` | Indirect effect: value implicitly modified thro... |
| 3551 | `0x78e4bd` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2177, 4)` | Indirect effect: value implicitly modified thro... |
| 3552 | `0x78e4bd` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2177, 4)` | Indirect effect: value implicitly modified thro... |
| 3553 | `0x78e4bd` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2177, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 3554 | `0x78e4c2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3555 | `0x78e4c2` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 3556 | `0x78e4c8` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffa4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 3557 | `0x78e4cc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3558 | `0x78e4cc` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 3559 | `0x78e4cf` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 3560 | `0x78e4cf` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| | | | | | |
| 3561 | `0x78e4d5` | **CALL** | `` | `(ram, 0x7892a0, 8), (unique, 0x6c00, 4), (unique, 0x6600,...` | Direct function call |
| 3562 | `0x78e4d5` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x2192, 4)` | Indirect effect: value implicitly modified thro... |
| 3563 | `0x78e4d5` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x2192, 4)` | Indirect effect: value implicitly modified thro... |
| 3564 | `0x78e4d5` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x2192, 4)` | Indirect effect: value implicitly modified thro... |
| 3565 | `0x78e4d5` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x2192, 4)` | Indirect effect: value implicitly modified thro... |
| 3566 | `0x78e4d5` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x2192, 4)` | Indirect effect: value implicitly modified thro... |
| 3567 | `0x78e4d5` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x2192, 4)` | Indirect effect: value implicitly modified thro... |
| 3568 | `0x78e4d5` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x2192, 4)` | Indirect effect: value implicitly modified thro... |
| 3569 | `0x78e4d5` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x2192, 4)` | Indirect effect: value implicitly modified thro... |
| 3570 | `0x78e4d5` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x2192, 4)` | Indirect effect: value implicitly modified thro... |
| 3571 | `0x78e4d5` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x2192, 4)` | Indirect effect: value implicitly modified thro... |
| 3572 | `0x78e4d5` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x2192, 4)` | Indirect effect: value implicitly modified thro... |
| 3573 | `0x78e4d5` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x2192, 4)` | Indirect effect: value implicitly modified thro... |
| 3574 | `0x78e4d5` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x2192, 4)` | Indirect effect: value implicitly modified thro... |
| 3575 | `0x78e4d5` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x2192, 4)` | Indirect effect: value implicitly modified thro... |
| 3576 | `0x78e4d5` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x2192, 4)` | Indirect effect: value implicitly modified thro... |
| 3577 | `0x78e4d5` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x2192, 4)` | Indirect effect: value implicitly modified thro... |
| 3578 | `0x78e4d5` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x2192, 4)` | Indirect effect: value implicitly modified thro... |
| 3579 | `0x78e4d5` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x2192, 4)` | Indirect effect: value implicitly modified thro... |
| 3580 | `0x78e4d5` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x2192, 4)` | Indirect effect: value implicitly modified thro... |
| 3581 | `0x78e4d5` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x2192, 4)` | Indirect effect: value implicitly modified thro... |
| 3582 | `0x78e4d5` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x2192, 4)` | Indirect effect: value implicitly modified thro... |
| 3583 | `0x78e4d5` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x2192, 4)` | Indirect effect: value implicitly modified thro... |
| 3584 | `0x78e4d5` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x2192, 4)` | Indirect effect: value implicitly modified thro... |
| 3585 | `0x78e4d5` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2192, 4)` | Indirect effect: value implicitly modified thro... |
| 3586 | `0x78e4d5` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2192, 4)` | Indirect effect: value implicitly modified thro... |
| 3587 | `0x78e4d5` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2192, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 3588 | `0x78e4da` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3589 | `0x78e4da` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 3590 | `0x78e4e4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3591 | `0x78e4e4` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 3592 | `0x78e4e7` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer multiplication |
| 3593 | `0x78e4e7` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| | | | | | |
| 3594 | `0x78e4ea` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6c00, 4), (unique, 0x6c00, 4)` | SSA phi-node: merge values from multiple contro... |
| 3595 | `0x78e4ea` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 3596 | `0x78e4ea` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 3597 | `0x78e4ea` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 3598 | `0x78e4ea` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 3599 | `0x78e4ea` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 3600 | `0x78e4ea` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 3601 | `0x78e4ea` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 3602 | `0x78e4ea` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 3603 | `0x78e4ea` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 3604 | `0x78e4ea` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 3605 | `0x78e4ea` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 3606 | `0x78e4ea` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 3607 | `0x78e4ea` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 3608 | `0x78e4ea` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 3609 | `0x78e4ea` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 3610 | `0x78e4ea` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 3611 | `0x78e4ea` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 3612 | `0x78e4ea` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 3613 | `0x78e4ea` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 3614 | `0x78e4ea` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 3615 | `0x78e4ea` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 3616 | `0x78e4ea` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 3617 | `0x78e4ea` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 3618 | `0x78e4ea` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 3619 | `0x78e4ea` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 3620 | `0x78e4ea` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 3621 | `0x78e4eb` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (register, 0x...` | SSA phi-node: merge values from multiple contro... |
| 3622 | `0x78e4eb` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 3623 | `0x78e4eb` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 3624 | `0x78e4eb` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 3625 | `0x78e4eb` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 3626 | `0x78e4eb` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 3627 | `0x78e4eb` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 3628 | `0x78e4eb` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 3629 | `0x78e4eb` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 3630 | `0x78e4eb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 3631 | `0x78e4eb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 3632 | `0x78e4eb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 3633 | `0x78e4eb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 3634 | `0x78e4eb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 3635 | `0x78e4eb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 3636 | `0x78e4eb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 3637 | `0x78e4eb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 3638 | `0x78e4eb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 3639 | `0x78e4eb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 3640 | `0x78e4eb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 3641 | `0x78e4eb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 3642 | `0x78e4eb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 3643 | `0x78e4eb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 3644 | `0x78e4eb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 3645 | `0x78e4eb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 3646 | `0x78e4eb` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 3647 | `0x78e4eb` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 3648 | `0x78e4eb` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 3649 | `0x78e4eb` | **PTRSUB** | `(stack, 0xffffffffffffff1c, 4)` | `(register, 0x10, 4), (const, 0xffffffa4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 3650 | `0x78e4ed` | **CALL** | `` | `(ram, 0x7892a0, 8), (stack, 0xffffffffffffff18, 4), (stac...` | Direct function call |
| 3651 | `0x78e4ed` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x121d, 4)` | Indirect effect: value implicitly modified thro... |
| 3652 | `0x78e4ed` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x121d, 4)` | Indirect effect: value implicitly modified thro... |
| 3653 | `0x78e4ed` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x121d, 4)` | Indirect effect: value implicitly modified thro... |
| 3654 | `0x78e4ed` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x121d, 4)` | Indirect effect: value implicitly modified thro... |
| 3655 | `0x78e4ed` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x121d, 4)` | Indirect effect: value implicitly modified thro... |
| 3656 | `0x78e4ed` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x121d, 4)` | Indirect effect: value implicitly modified thro... |
| 3657 | `0x78e4ed` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x121d, 4)` | Indirect effect: value implicitly modified thro... |
| 3658 | `0x78e4ed` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x121d, 4)` | Indirect effect: value implicitly modified thro... |
| 3659 | `0x78e4ed` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x121d, 4)` | Indirect effect: value implicitly modified thro... |
| 3660 | `0x78e4ed` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x121d, 4)` | Indirect effect: value implicitly modified thro... |
| 3661 | `0x78e4ed` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x121d, 4)` | Indirect effect: value implicitly modified thro... |
| 3662 | `0x78e4ed` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x121d, 4)` | Indirect effect: value implicitly modified thro... |
| 3663 | `0x78e4ed` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x121d, 4)` | Indirect effect: value implicitly modified thro... |
| 3664 | `0x78e4ed` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x121d, 4)` | Indirect effect: value implicitly modified thro... |
| 3665 | `0x78e4ed` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x121d, 4)` | Indirect effect: value implicitly modified thro... |
| 3666 | `0x78e4ed` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x121d, 4)` | Indirect effect: value implicitly modified thro... |
| 3667 | `0x78e4ed` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x121d, 4)` | Indirect effect: value implicitly modified thro... |
| 3668 | `0x78e4ed` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x121d, 4)` | Indirect effect: value implicitly modified thro... |
| 3669 | `0x78e4ed` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x121d, 4)` | Indirect effect: value implicitly modified thro... |
| 3670 | `0x78e4ed` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x121d, 4)` | Indirect effect: value implicitly modified thro... |
| 3671 | `0x78e4ed` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x121d, 4)` | Indirect effect: value implicitly modified thro... |
| 3672 | `0x78e4ed` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x121d, 4)` | Indirect effect: value implicitly modified thro... |
| 3673 | `0x78e4ed` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x121d, 4)` | Indirect effect: value implicitly modified thro... |
| 3674 | `0x78e4ed` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x121d, 4)` | Indirect effect: value implicitly modified thro... |
| 3675 | `0x78e4ed` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x121d, 4)` | Indirect effect: value implicitly modified thro... |
| 3676 | `0x78e4ed` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x121d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 3677 | `0x78e4f2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 3678 | `0x78e4f2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 3679 | `0x78e4f2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 3680 | `0x78e4f2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 3681 | `0x78e4f2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 3682 | `0x78e4f2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 3683 | `0x78e4f2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 3684 | `0x78e4f2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 3685 | `0x78e4f2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 3686 | `0x78e4f2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 3687 | `0x78e4f2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 3688 | `0x78e4f2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 3689 | `0x78e4f2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 3690 | `0x78e4f2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 3691 | `0x78e4f2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 3692 | `0x78e4f2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 3693 | `0x78e4f2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 3694 | `0x78e4f2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 3695 | `0x78e4f2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 3696 | `0x78e4f2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 3697 | `0x78e4f2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 3698 | `0x78e4f2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 3699 | `0x78e4f7` | **COPY** | `(stack, 0xffffffffffffff94, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3700 | `0x78e4f8` | **COPY** | `(stack, 0xffffffffffffff98, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3701 | `0x78e4f9` | **COPY** | `(stack, 0xffffffffffffff9c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3702 | `0x78e4fc` | **COPY** | `(stack, 0xffffffffffffffa0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3703 | `0x78e4fd` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x785545, 8)` | Direct function call |
| 3704 | `0x78e4fd` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x1248, 4)` | Indirect effect: value implicitly modified thro... |
| 3705 | `0x78e4fd` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x1248, 4)` | Indirect effect: value implicitly modified thro... |
| 3706 | `0x78e4fd` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x1248, 4)` | Indirect effect: value implicitly modified thro... |
| 3707 | `0x78e4fd` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x1248, 4)` | Indirect effect: value implicitly modified thro... |
| 3708 | `0x78e4fd` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x1248, 4)` | Indirect effect: value implicitly modified thro... |
| 3709 | `0x78e4fd` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1248, 4)` | Indirect effect: value implicitly modified thro... |
| 3710 | `0x78e4fd` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x1248, 4)` | Indirect effect: value implicitly modified thro... |
| 3711 | `0x78e4fd` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x1248, 4)` | Indirect effect: value implicitly modified thro... |
| 3712 | `0x78e4fd` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x1248, 4)` | Indirect effect: value implicitly modified thro... |
| 3713 | `0x78e4fd` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1248, 4)` | Indirect effect: value implicitly modified thro... |
| 3714 | `0x78e4fd` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x1248, 4)` | Indirect effect: value implicitly modified thro... |
| 3715 | `0x78e4fd` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x1248, 4)` | Indirect effect: value implicitly modified thro... |
| 3716 | `0x78e4fd` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x1248, 4)` | Indirect effect: value implicitly modified thro... |
| 3717 | `0x78e4fd` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x1248, 4)` | Indirect effect: value implicitly modified thro... |
| 3718 | `0x78e4fd` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x1248, 4)` | Indirect effect: value implicitly modified thro... |
| 3719 | `0x78e4fd` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x1248, 4)` | Indirect effect: value implicitly modified thro... |
| 3720 | `0x78e4fd` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x1248, 4)` | Indirect effect: value implicitly modified thro... |
| 3721 | `0x78e4fd` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1248, 4)` | Indirect effect: value implicitly modified thro... |
| 3722 | `0x78e4fd` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1248, 4)` | Indirect effect: value implicitly modified thro... |
| 3723 | `0x78e4fd` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1248, 4)` | Indirect effect: value implicitly modified thro... |
| 3724 | `0x78e4fd` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1248, 4)` | Indirect effect: value implicitly modified thro... |
| 3725 | `0x78e4fd` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1248, 4)` | Indirect effect: value implicitly modified thro... |
| 3726 | `0x78e4fd` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1248, 4)` | Indirect effect: value implicitly modified thro... |
| 3727 | `0x78e4fd` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1248, 4)` | Indirect effect: value implicitly modified thro... |
| 3728 | `0x78e4fd` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1248, 4)` | Indirect effect: value implicitly modified thro... |
| 3729 | `0x78e4fd` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1248, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 3730 | `0x78e502` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 3731 | `0x78e504` | **CBRANCH** | `` | `(ram, 0x78e5f6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3732 | `0x78e50a` | **LOAD** | `(unique, 0x10001683, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3733 | `0x78e50a` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 3734 | `0x78e50a` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10001683, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3735 | `0x78e50d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 3736 | `0x78e50f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3737 | `0x78e50f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 3738 | `0x78e512` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 3739 | `0x78e512` | **INT_ADD** | `(unique, 0x10001687, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 3740 | `0x78e512` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 3741 | `0x78e512` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10001687, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3742 | `0x78e515` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3743 | `0x78e515` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 3744 | `0x78e518` | **COPY** | `(stack, 0xffffffffffffffd0, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3745 | `0x78e51b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 3746 | `0x78e51d` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 3747 | `0x78e51d` | **INT_ADD** | `(unique, 0x1000168b, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 3748 | `0x78e51d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 3749 | `0x78e51d` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000168b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3750 | `0x78e520` | **INT_ADD** | `(unique, 0x1000168f, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 3751 | `0x78e520` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3752 | `0x78e520` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000168f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3753 | `0x78e523` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000538, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 3754 | `0x78e523` | **INT_AND** | `(unique, 0x10000538, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Bitwise AND |
| | | | | | |
| 3755 | `0x78e525` | **CBRANCH** | `` | `(ram, 0x78e5f6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3756 | `0x78e52b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x10001693, 4)` | Load value from memory address |
| 3757 | `0x78e52b` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise AND |
| 3758 | `0x78e52b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 3759 | `0x78e52b` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x24, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 3760 | `0x78e52b` | **CAST** | `(unique, 0x10001693, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3761 | `0x78e532` | **CBRANCH** | `` | `(ram, 0x78e53c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3762 | `0x78e534` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000053c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 3763 | `0x78e534` | **INT_AND** | `(unique, 0x1000053c, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Bitwise AND |
| | | | | | |
| 3764 | `0x78e536` | **CBRANCH** | `` | `(ram, 0x78e5f6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3765 | `0x78e53c` | **LOAD** | `(unique, 0x10001697, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3766 | `0x78e53c` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 3767 | `0x78e53c` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10001697, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3768 | `0x78e53f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 3769 | `0x78e541` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 3770 | `0x78e541` | **INT_ADD** | `(unique, 0x1000169b, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 3771 | `0x78e541` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 3772 | `0x78e541` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000169b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3773 | `0x78e544` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3774 | `0x78e544` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x18, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 3775 | `0x78e547` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 3776 | `0x78e547` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| | | | | | |
| 3777 | `0x78e549` | **CBRANCH** | `` | `(ram, 0x78e5f6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3778 | `0x78e54f` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3779 | `0x78e553` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3780 | `0x78e553` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 3781 | `0x78e553` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 3782 | `0x78e557` | **CBRANCH** | `` | `(ram, 0x78e5f6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3783 | `0x78e55d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3784 | `0x78e55d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xd, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 3785 | `0x78e563` | **INT_AND** | `(unique, 0x1000169f, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Bitwise AND |
| 3786 | `0x78e563` | **CAST** | `(register, 0x8, 4)` | `(unique, 0x1000169f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3787 | `0x78e566` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffff94, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 3788 | `0x78e569` | **INT_SUB** | `(unique, 0x100016ab, 4)` | `(unique, 0x100016a3, 4), (unique, 0x100016a7, 4)` | Integer subtraction |
| 3789 | `0x78e569` | **COPY** | `(stack, 0xffffffffffffffcc, 4)` | `(unique, 0xa300, 4)` | Direct copy/assignment of a value |
| 3790 | `0x78e569` | **CAST** | `(unique, 0x100016a3, 4)` | `(unique, 0x10001697, 4)` | Type cast without changing bit representation |
| 3791 | `0x78e569` | **CAST** | `(unique, 0x100016a7, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| 3792 | `0x78e569` | **CAST** | `(unique, 0xa300, 4)` | `(unique, 0x100016ab, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3793 | `0x78e56c` | **COPY** | `(stack, 0xffffffffffffffd4, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3794 | `0x78e56f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 3795 | `0x78e56f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 3796 | `0x78e56f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 3797 | `0x78e56f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 3798 | `0x78e56f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 3799 | `0x78e56f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 3800 | `0x78e56f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 3801 | `0x78e56f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 3802 | `0x78e56f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 3803 | `0x78e56f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 3804 | `0x78e56f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 3805 | `0x78e56f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 3806 | `0x78e56f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 3807 | `0x78e56f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 3808 | `0x78e56f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 3809 | `0x78e56f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 3810 | `0x78e56f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 3811 | `0x78e56f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 3812 | `0x78e56f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 3813 | `0x78e56f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 3814 | `0x78e56f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 3815 | `0x78e56f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 3816 | `0x78e56f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 3817 | `0x78e579` | **PTRADD** | `(unique, 0x6c00, 4)` | `(stack, 0xffffffffffffffcc, 4), (unique, 0x100016af, 4), ...` | Pointer arithmetic with element-size scaling |
| 3818 | `0x78e579` | **CAST** | `(unique, 0x100016af, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3819 | `0x78e57c` | **INT_ADD** | `(unique, 0x100016bb, 4)` | `(unique, 0x100016b3, 4), (unique, 0x100016b7, 4)` | Integer addition |
| 3820 | `0x78e57c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 3821 | `0x78e57c` | **PTRSUB** | `(unique, 0x7100, 4)` | `(register, 0x10, 4), (const, 0xffffff94, 4)` | Pointer subtraction or struct field offset access |
| 3822 | `0x78e57c` | **CAST** | `(unique, 0x100016b3, 4)` | `(unique, 0x7100, 4)` | Type cast without changing bit representation |
| 3823 | `0x78e57c` | **CAST** | `(unique, 0x100016b7, 4)` | `(unique, 0x6c00, 4)` | Type cast without changing bit representation |
| 3824 | `0x78e57c` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100016bb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3825 | `0x78e580` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 3826 | `0x78e580` | **INT_ADD** | `(unique, 0x100016bf, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 3827 | `0x78e580` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 3828 | `0x78e580` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100016bf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3829 | `0x78e583` | **INT_ADD** | `(unique, 0x100016c3, 4)` | `(unique, 0x17200, 4), (const, 0x2c, 4)` | Integer addition |
| 3830 | `0x78e583` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3831 | `0x78e583` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100016c3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3832 | `0x78e586` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3833 | `0x78e586` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 3834 | `0x78e589` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 3835 | `0x78e589` | **INT_ADD** | `(unique, 0x100016c7, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 3836 | `0x78e589` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 3837 | `0x78e589` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100016c7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3838 | `0x78e58c` | **CBRANCH** | `` | `(ram, 0x78e5a3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3839 | `0x78e591` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3840 | `0x78e591` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x11, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 3841 | `0x78e594` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 3842 | `0x78e596` | **CBRANCH** | `` | `(ram, 0x78e5a3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3843 | `0x78e598` | **INT_ADD** | `(unique, 0x100016cb, 4)` | `(unique, 0x17200, 4), (const, 0x44, 4)` | Integer addition |
| 3844 | `0x78e598` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3845 | `0x78e598` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100016cb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3846 | `0x78e59b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 3847 | `0x78e59d` | **CBRANCH** | `` | `(ram, 0x78e5a3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3848 | `0x78e59f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 3849 | `0x78e5a1` | **CBRANCH** | `` | `(ram, 0x78e5f6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3850 | `0x78e5a3` | **INT_ADD** | `(unique, 0x100016cf, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer addition |
| 3851 | `0x78e5a3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3852 | `0x78e5a3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100016cf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3853 | `0x78e5a6` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3854 | `0x78e5aa` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 3855 | `0x78e5ac` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3856 | `0x78e5af` | **CBRANCH** | `` | `(ram, 0x78e5d4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3857 | `0x78e5b1` | **INT_ADD** | `(unique, 0x100016d3, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 3858 | `0x78e5b1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3859 | `0x78e5b1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100016d3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3860 | `0x78e5b4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x8, 4)` | Load value from memory address |
| 3861 | `0x78e5b4` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 3862 | `0x78e5b4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 3863 | `0x78e5b6` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 3864 | `0x78e5b6` | **INT_ADD** | `(unique, 0x100016d7, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 3865 | `0x78e5b6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 3866 | `0x78e5b6` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100016d7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3867 | `0x78e5bc` | **INT_ADD** | `(unique, 0x100016db, 4)` | `(unique, 0x17200, 4), (const, 0x38, 4)` | Integer addition |
| 3868 | `0x78e5bc` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3869 | `0x78e5bc` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffe0, 4), (unique, 0xa300, 4)` | Integer inequality comparison (!=) |
| 3870 | `0x78e5bc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100016db, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3871 | `0x78e5bf` | **CBRANCH** | `` | `(ram, 0x78e5d4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3872 | `0x78e5c1` | **INT_ADD** | `(unique, 0x100016df, 4)` | `(unique, 0x17200, 4), (const, 0x3c, 4)` | Integer addition |
| 3873 | `0x78e5c1` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3874 | `0x78e5c1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffe0, 4), (unique, 0xa300, 4)` | Integer inequality comparison (!=) |
| 3875 | `0x78e5c1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100016df, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3876 | `0x78e5c4` | **CBRANCH** | `` | `(ram, 0x78e5d4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3877 | `0x78e5c6` | **INT_ADD** | `(unique, 0x100016e7, 4)` | `(unique, 0x100016e3, 4), (const, 0x1, 4)` | Integer addition |
| 3878 | `0x78e5c6` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0xa300, 4)` | Direct copy/assignment of a value |
| 3879 | `0x78e5c6` | **CAST** | `(unique, 0x100016e3, 4)` | `(stack, 0xfffffffffffffff0, 4)` | Type cast without changing bit representation |
| 3880 | `0x78e5c6` | **CAST** | `(unique, 0xa300, 4)` | `(unique, 0x100016e7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3881 | `0x78e5cc` | **PTRADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 3882 | `0x78e5cf` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0xa300, 4), (unique, 0x17200, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 3883 | `0x78e5d2` | **CBRANCH** | `` | `(ram, 0x78e5b4, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3884 | `0x78e5d4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 3885 | `0x78e5d7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff0, 4), (unique, 0x17200, 4)` | Integer equality comparison (==) |
| | | | | | |
| 3886 | `0x78e5da` | **CBRANCH** | `` | `(ram, 0x78e5e7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3887 | `0x78e5df` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (const, 0x1, 4)` | Store value to memory address |
| 3888 | `0x78e5df` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x13c5, 4)` | Indirect effect: value implicitly modified thro... |
| 3889 | `0x78e5df` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x13c5, 4)` | Indirect effect: value implicitly modified thro... |
| 3890 | `0x78e5df` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x13c5, 4)` | Indirect effect: value implicitly modified thro... |
| 3891 | `0x78e5df` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x13c5, 4)` | Indirect effect: value implicitly modified thro... |
| 3892 | `0x78e5df` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x13c5, 4)` | Indirect effect: value implicitly modified thro... |
| 3893 | `0x78e5df` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x13c5, 4)` | Indirect effect: value implicitly modified thro... |
| 3894 | `0x78e5df` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x13c5, 4)` | Indirect effect: value implicitly modified thro... |
| 3895 | `0x78e5df` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x13c5, 4)` | Indirect effect: value implicitly modified thro... |
| 3896 | `0x78e5df` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x13c5, 4)` | Indirect effect: value implicitly modified thro... |
| 3897 | `0x78e5df` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x13c5, 4)` | Indirect effect: value implicitly modified thro... |
| 3898 | `0x78e5df` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x13c5, 4)` | Indirect effect: value implicitly modified thro... |
| 3899 | `0x78e5df` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x13c5, 4)` | Indirect effect: value implicitly modified thro... |
| 3900 | `0x78e5df` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x13c5, 4)` | Indirect effect: value implicitly modified thro... |
| 3901 | `0x78e5df` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x13c5, 4)` | Indirect effect: value implicitly modified thro... |
| 3902 | `0x78e5df` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x13c5, 4)` | Indirect effect: value implicitly modified thro... |
| 3903 | `0x78e5df` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x13c5, 4)` | Indirect effect: value implicitly modified thro... |
| 3904 | `0x78e5df` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x13c5, 4)` | Indirect effect: value implicitly modified thro... |
| 3905 | `0x78e5df` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x13c5, 4)` | Indirect effect: value implicitly modified thro... |
| 3906 | `0x78e5df` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x13c5, 4)` | Indirect effect: value implicitly modified thro... |
| 3907 | `0x78e5df` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x13c5, 4)` | Indirect effect: value implicitly modified thro... |
| 3908 | `0x78e5df` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x13c5, 4)` | Indirect effect: value implicitly modified thro... |
| 3909 | `0x78e5df` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x13c5, 4)` | Indirect effect: value implicitly modified thro... |
| 3910 | `0x78e5df` | **PTRSUB** | `(unique, 0x10000c69, 4)` | `(register, 0x10, 4), (const, 0xffffff94, 4)` | Pointer subtraction or struct field offset access |
| 3911 | `0x78e5df` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x10000c69, 4), (unique, 0x100016eb, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 3912 | `0x78e5df` | **CAST** | `(unique, 0x100016eb, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3913 | `0x78e5e7` | **INT_ADD** | `(unique, 0x100016f3, 4)` | `(unique, 0x100016ef, 4), (const, 0x1, 4)` | Integer addition |
| 3914 | `0x78e5e7` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0xa300, 4)` | Direct copy/assignment of a value |
| 3915 | `0x78e5e7` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 3916 | `0x78e5e7` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 3917 | `0x78e5e7` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 3918 | `0x78e5e7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 3919 | `0x78e5e7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 3920 | `0x78e5e7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 3921 | `0x78e5e7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 3922 | `0x78e5e7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 3923 | `0x78e5e7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 3924 | `0x78e5e7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 3925 | `0x78e5e7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 3926 | `0x78e5e7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 3927 | `0x78e5e7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 3928 | `0x78e5e7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 3929 | `0x78e5e7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 3930 | `0x78e5e7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 3931 | `0x78e5e7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 3932 | `0x78e5e7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 3933 | `0x78e5e7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 3934 | `0x78e5e7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 3935 | `0x78e5e7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 3936 | `0x78e5e7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 3937 | `0x78e5e7` | **CAST** | `(unique, 0x100016ef, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Type cast without changing bit representation |
| 3938 | `0x78e5e7` | **CAST** | `(unique, 0xa300, 4)` | `(unique, 0x100016f3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3939 | `0x78e5ed` | **LOAD** | `(unique, 0x100016f7, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3940 | `0x78e5ed` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0xa300, 4), (unique, 0xa300, 4)` | Unsigned integer less-than (<) |
| 3941 | `0x78e5ed` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 3942 | `0x78e5ed` | **CAST** | `(unique, 0xa300, 4)` | `(unique, 0x100016f7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3943 | `0x78e5f0` | **CBRANCH** | `` | `(ram, 0x78e56f, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3944 | `0x78e5f6` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 3945 | `0x78e5f6` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 3946 | `0x78e5f6` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 3947 | `0x78e5f6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 3948 | `0x78e5f6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 3949 | `0x78e5f6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 3950 | `0x78e5f6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 3951 | `0x78e5f6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 3952 | `0x78e5f6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 3953 | `0x78e5f6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 3954 | `0x78e5f6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 3955 | `0x78e5f6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 3956 | `0x78e5f6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 3957 | `0x78e5f6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 3958 | `0x78e5f6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 3959 | `0x78e5f6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 3960 | `0x78e5f6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 3961 | `0x78e5f6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 3962 | `0x78e5f6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 3963 | `0x78e5f6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 3964 | `0x78e5f6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 3965 | `0x78e5f6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 3966 | `0x78e5f8` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7855b1, 8)` | Direct function call |
| 3967 | `0x78e5f8` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x13e8, 4)` | Indirect effect: value implicitly modified thro... |
| 3968 | `0x78e5f8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x13e8, 4)` | Indirect effect: value implicitly modified thro... |
| 3969 | `0x78e5f8` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x13e8, 4)` | Indirect effect: value implicitly modified thro... |
| 3970 | `0x78e5f8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x13e8, 4)` | Indirect effect: value implicitly modified thro... |
| 3971 | `0x78e5f8` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x13e8, 4)` | Indirect effect: value implicitly modified thro... |
| 3972 | `0x78e5f8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x13e8, 4)` | Indirect effect: value implicitly modified thro... |
| 3973 | `0x78e5f8` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x13e8, 4)` | Indirect effect: value implicitly modified thro... |
| 3974 | `0x78e5f8` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x13e8, 4)` | Indirect effect: value implicitly modified thro... |
| 3975 | `0x78e5f8` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x13e8, 4)` | Indirect effect: value implicitly modified thro... |
| 3976 | `0x78e5f8` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x13e8, 4)` | Indirect effect: value implicitly modified thro... |
| 3977 | `0x78e5f8` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x13e8, 4)` | Indirect effect: value implicitly modified thro... |
| 3978 | `0x78e5f8` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x13e8, 4)` | Indirect effect: value implicitly modified thro... |
| 3979 | `0x78e5f8` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x13e8, 4)` | Indirect effect: value implicitly modified thro... |
| 3980 | `0x78e5f8` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x13e8, 4)` | Indirect effect: value implicitly modified thro... |
| 3981 | `0x78e5f8` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x13e8, 4)` | Indirect effect: value implicitly modified thro... |
| 3982 | `0x78e5f8` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x13e8, 4)` | Indirect effect: value implicitly modified thro... |
| 3983 | `0x78e5f8` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x13e8, 4)` | Indirect effect: value implicitly modified thro... |
| 3984 | `0x78e5f8` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x13e8, 4)` | Indirect effect: value implicitly modified thro... |
| 3985 | `0x78e5f8` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x13e8, 4)` | Indirect effect: value implicitly modified thro... |
| 3986 | `0x78e5f8` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x13e8, 4)` | Indirect effect: value implicitly modified thro... |
| 3987 | `0x78e5f8` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x13e8, 4)` | Indirect effect: value implicitly modified thro... |
| 3988 | `0x78e5f8` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x13e8, 4)` | Indirect effect: value implicitly modified thro... |
| 3989 | `0x78e5f8` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x13e8, 4)` | Indirect effect: value implicitly modified thro... |
| 3990 | `0x78e5f8` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x13e8, 4)` | Indirect effect: value implicitly modified thro... |
| 3991 | `0x78e5f8` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x13e8, 4)` | Indirect effect: value implicitly modified thro... |
| 3992 | `0x78e5f8` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x13e8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 3993 | `0x78e5fd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 3994 | `0x78e5ff` | **CBRANCH** | `` | `(ram, 0x78e623, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3995 | `0x78e603` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7855c3, 8)` | Direct function call |
| 3996 | `0x78e603` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x13f7, 4)` | Indirect effect: value implicitly modified thro... |
| 3997 | `0x78e603` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x13f7, 4)` | Indirect effect: value implicitly modified thro... |
| 3998 | `0x78e603` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x13f7, 4)` | Indirect effect: value implicitly modified thro... |
| 3999 | `0x78e603` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x13f7, 4)` | Indirect effect: value implicitly modified thro... |
| 4000 | `0x78e603` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x13f7, 4)` | Indirect effect: value implicitly modified thro... |
| 4001 | `0x78e603` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x13f7, 4)` | Indirect effect: value implicitly modified thro... |
| 4002 | `0x78e603` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x13f7, 4)` | Indirect effect: value implicitly modified thro... |
| 4003 | `0x78e603` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x13f7, 4)` | Indirect effect: value implicitly modified thro... |
| 4004 | `0x78e603` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x13f7, 4)` | Indirect effect: value implicitly modified thro... |
| 4005 | `0x78e603` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x13f7, 4)` | Indirect effect: value implicitly modified thro... |
| 4006 | `0x78e603` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x13f7, 4)` | Indirect effect: value implicitly modified thro... |
| 4007 | `0x78e603` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x13f7, 4)` | Indirect effect: value implicitly modified thro... |
| 4008 | `0x78e603` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x13f7, 4)` | Indirect effect: value implicitly modified thro... |
| 4009 | `0x78e603` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x13f7, 4)` | Indirect effect: value implicitly modified thro... |
| 4010 | `0x78e603` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x13f7, 4)` | Indirect effect: value implicitly modified thro... |
| 4011 | `0x78e603` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x13f7, 4)` | Indirect effect: value implicitly modified thro... |
| 4012 | `0x78e603` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x13f7, 4)` | Indirect effect: value implicitly modified thro... |
| 4013 | `0x78e603` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x13f7, 4)` | Indirect effect: value implicitly modified thro... |
| 4014 | `0x78e603` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x13f7, 4)` | Indirect effect: value implicitly modified thro... |
| 4015 | `0x78e603` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x13f7, 4)` | Indirect effect: value implicitly modified thro... |
| 4016 | `0x78e603` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x13f7, 4)` | Indirect effect: value implicitly modified thro... |
| 4017 | `0x78e603` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x13f7, 4)` | Indirect effect: value implicitly modified thro... |
| 4018 | `0x78e603` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x13f7, 4)` | Indirect effect: value implicitly modified thro... |
| 4019 | `0x78e603` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x13f7, 4)` | Indirect effect: value implicitly modified thro... |
| 4020 | `0x78e603` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x13f7, 4)` | Indirect effect: value implicitly modified thro... |
| 4021 | `0x78e603` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x13f7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 4022 | `0x78e608` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 4023 | `0x78e60a` | **CBRANCH** | `` | `(ram, 0x78e623, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4024 | `0x78e60e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7855d5, 8)` | Direct function call |
| 4025 | `0x78e60e` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x1406, 4)` | Indirect effect: value implicitly modified thro... |
| 4026 | `0x78e60e` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x1406, 4)` | Indirect effect: value implicitly modified thro... |
| 4027 | `0x78e60e` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x1406, 4)` | Indirect effect: value implicitly modified thro... |
| 4028 | `0x78e60e` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x1406, 4)` | Indirect effect: value implicitly modified thro... |
| 4029 | `0x78e60e` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x1406, 4)` | Indirect effect: value implicitly modified thro... |
| 4030 | `0x78e60e` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1406, 4)` | Indirect effect: value implicitly modified thro... |
| 4031 | `0x78e60e` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x1406, 4)` | Indirect effect: value implicitly modified thro... |
| 4032 | `0x78e60e` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x1406, 4)` | Indirect effect: value implicitly modified thro... |
| 4033 | `0x78e60e` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x1406, 4)` | Indirect effect: value implicitly modified thro... |
| 4034 | `0x78e60e` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1406, 4)` | Indirect effect: value implicitly modified thro... |
| 4035 | `0x78e60e` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x1406, 4)` | Indirect effect: value implicitly modified thro... |
| 4036 | `0x78e60e` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x1406, 4)` | Indirect effect: value implicitly modified thro... |
| 4037 | `0x78e60e` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x1406, 4)` | Indirect effect: value implicitly modified thro... |
| 4038 | `0x78e60e` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x1406, 4)` | Indirect effect: value implicitly modified thro... |
| 4039 | `0x78e60e` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x1406, 4)` | Indirect effect: value implicitly modified thro... |
| 4040 | `0x78e60e` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x1406, 4)` | Indirect effect: value implicitly modified thro... |
| 4041 | `0x78e60e` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x1406, 4)` | Indirect effect: value implicitly modified thro... |
| 4042 | `0x78e60e` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1406, 4)` | Indirect effect: value implicitly modified thro... |
| 4043 | `0x78e60e` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1406, 4)` | Indirect effect: value implicitly modified thro... |
| 4044 | `0x78e60e` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1406, 4)` | Indirect effect: value implicitly modified thro... |
| 4045 | `0x78e60e` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1406, 4)` | Indirect effect: value implicitly modified thro... |
| 4046 | `0x78e60e` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1406, 4)` | Indirect effect: value implicitly modified thro... |
| 4047 | `0x78e60e` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1406, 4)` | Indirect effect: value implicitly modified thro... |
| 4048 | `0x78e60e` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1406, 4)` | Indirect effect: value implicitly modified thro... |
| 4049 | `0x78e60e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1406, 4)` | Indirect effect: value implicitly modified thro... |
| 4050 | `0x78e60e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1406, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 4051 | `0x78e613` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 4052 | `0x78e615` | **CBRANCH** | `` | `(ram, 0x78e623, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 4053 | `0x78e615` | **COPY** | `(unique, 0x10000965, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4054 | `0x78e617` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (register, 0x0, 4)` | Store value to memory address |
| 4055 | `0x78e617` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x10000965, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 4056 | `0x78e617` | **PTRSUB** | `(unique, 0x10000c7d, 4)` | `(register, 0x10, 4), (const, 0xffffff64, 4)` | Pointer subtraction or struct field offset access |
| 4057 | `0x78e617` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x10000c7d, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 4058 | `0x78e61b` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 4059 | `0x78e61c` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x0, 4), (const, 0x4, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 4060 | `0x78e61f` | **CBRANCH** | `` | `(ram, 0x78e617, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4061 | `0x78e623` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 4062 | `0x78e623` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 4063 | `0x78e623` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 4064 | `0x78e623` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 4065 | `0x78e623` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 4066 | `0x78e623` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 4067 | `0x78e623` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 4068 | `0x78e623` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 4069 | `0x78e623` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 4070 | `0x78e623` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 4071 | `0x78e623` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 4072 | `0x78e623` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 4073 | `0x78e623` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 4074 | `0x78e623` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 4075 | `0x78e623` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 4076 | `0x78e623` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 4077 | `0x78e623` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 4078 | `0x78e623` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 4079 | `0x78e623` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 4080 | `0x78e623` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 4081 | `0x78e623` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 4082 | `0x78e623` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 4083 | `0x78e623` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 4084 | `0x78e623` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 4085 | `0x78e623` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 4086 | `0x78e627` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4087 | `0x78e627` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 4088 | `0x78e627` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 4089 | `0x78e62b` | **CBRANCH** | `` | `(ram, 0x78e65a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4090 | `0x78e62d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4091 | `0x78e62d` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 4092 | `0x78e630` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |

---

[Next part →](pcode_6.md)