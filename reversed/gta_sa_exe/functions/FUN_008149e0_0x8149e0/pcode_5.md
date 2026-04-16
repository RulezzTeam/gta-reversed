_Part 5 of 6_ | [Previous part](pcode_4.md) | [Next part](pcode_6.md)

---

| 3366 | `0x815719` | **INT_ADD** | `(unique, 0x10001135, 4)` | `(unique, 0x10001131, 4), (const, 0x2, 4)` | Integer addition |
| 3367 | `0x815719` | **CAST** | `(unique, 0x10001131, 4)` | `(stack, 0xfffffffffffffe04, 4)` | Type cast without changing bit representation |
| 3368 | `0x815719` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001135, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3369 | `0x81571c` | **BRANCH** | `` | `(ram, 0x81573c, 1)` | Unconditional jump to target address |
| 3370 | `0x81571c` | **COPY** | `(unique, 0x10000f5f, 4)` | `(stack, 0xfffffffffffffe04, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3371 | `0x815720` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x100010f9, 4), (const, 0x80000001, 4)` | Bitwise AND |
| 3372 | `0x815720` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x100010fd, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 3373 | `0x815720` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 3374 | `0x815720` | **CAST** | `(unique, 0x100010f9, 4)` | `(stack, 0xfffffffffffffe04, 4)` | Type cast without changing bit representation |
| 3375 | `0x815720` | **CAST** | `(unique, 0x100010fd, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3376 | `0x815725` | **CBRANCH** | `` | `(ram, 0x81572c, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3377 | `0x815727` | **INT_SUB** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 3378 | `0x815728` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xfffffffe, 4)` | Bitwise OR |
| | | | | | |
| 3379 | `0x81572b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| | | | | | |
| 3380 | `0x81572c` | **CBRANCH** | `` | `(ram, 0x815736, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 3381 | `0x81572c` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 3382 | `0x81572e` | **INT_ADD** | `(unique, 0x10001115, 4)` | `(unique, 0x10001111, 4), (const, 0xffffffff, 4)` | Integer addition |
| 3383 | `0x81572e` | **CAST** | `(unique, 0x10001111, 4)` | `(stack, 0xfffffffffffffe04, 4)` | Type cast without changing bit representation |
| 3384 | `0x81572e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001115, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3385 | `0x815731` | **INT_ADD** | `(unique, 0x1000111d, 4)` | `(unique, 0x10001119, 4), (const, 0xfffffffe, 4)` | Integer addition |
| 3386 | `0x815731` | **CAST** | `(unique, 0x10001119, 4)` | `(stack, 0xfffffffffffffe04, 4)` | Type cast without changing bit representation |
| 3387 | `0x815731` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000111d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3388 | `0x815734` | **BRANCH** | `` | `(ram, 0x81573c, 1)` | Unconditional jump to target address |
| 3389 | `0x815734` | **COPY** | `(unique, 0x10000f63, 4)` | `(stack, 0xfffffffffffffe04, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3390 | `0x815736` | **INT_ADD** | `(unique, 0x10001105, 4)` | `(unique, 0x10001101, 4), (const, 0xfffffffe, 4)` | Integer addition |
| 3391 | `0x815736` | **CAST** | `(unique, 0x10001101, 4)` | `(stack, 0xfffffffffffffe04, 4)` | Type cast without changing bit representation |
| 3392 | `0x815736` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001105, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3393 | `0x815739` | **INT_ADD** | `(unique, 0x1000110d, 4)` | `(unique, 0x10001109, 4), (const, 0xffffffff, 4)` | Integer addition |
| 3394 | `0x815739` | **COPY** | `(unique, 0x10000f67, 4)` | `(stack, 0xfffffffffffffe04, 4)` | Direct copy/assignment of a value |
| 3395 | `0x815739` | **CAST** | `(unique, 0x10001109, 4)` | `(stack, 0xfffffffffffffe04, 4)` | Type cast without changing bit representation |
| 3396 | `0x815739` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000110d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3397 | `0x81573c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 3398 | `0x81573c` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x10000f53, 4), (unique, 0x10000f57, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 3399 | `0x81573c` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(unique, 0x10000f77, 4), (register, 0x14, 4), (register, ...` | SSA phi-node: merge values from multiple contro... |
| 3400 | `0x81573c` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4), (unique, 0x6600...` | SSA phi-node: merge values from multiple contro... |
| 3401 | `0x81573c` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4), (unique, 0x6600...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 3402 | `0x815741` | **CBRANCH** | `` | `(ram, 0x8157b2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3403 | `0x815749` | **INT_MULT** | `(register, 0x4, 4)` | `(unique, 0x10001175, 4), (unique, 0x10001179, 4)` | Integer multiplication |
| 3404 | `0x815749` | **CAST** | `(unique, 0x10001175, 4)` | `(register, 0xc, 4)` | Type cast without changing bit representation |
| 3405 | `0x815749` | **CAST** | `(unique, 0x10001179, 4)` | `(stack, 0xfffffffffffffe2c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3406 | `0x81574e` | **INT_ADD** | `(unique, 0x1000117d, 4)` | `(register, 0x4, 4), (stack, 0xfffffffffffffe54, 4)` | Integer addition |
| 3407 | `0x81574e` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x1000117d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3408 | `0x815750` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 3409 | `0x815756` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3410 | `0x815756` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 3411 | `0x81575f` | **INT_MULT** | `(register, 0x8, 4)` | `(unique, 0x10001181, 4), (unique, 0x10001185, 4)` | Integer multiplication |
| 3412 | `0x81575f` | **CAST** | `(unique, 0x10001181, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 3413 | `0x81575f` | **CAST** | `(unique, 0x10001185, 4)` | `(stack, 0xfffffffffffffe2c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3414 | `0x815764` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3415 | `0x815764` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 3416 | `0x815767` | **INT_ADD** | `(unique, 0x10001189, 4)` | `(register, 0x8, 4), (stack, 0xfffffffffffffe54, 4)` | Integer addition |
| 3417 | `0x815767` | **CAST** | `(register, 0x8, 4)` | `(unique, 0x10001189, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3418 | `0x81576d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 3419 | `0x815776` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3420 | `0x815776` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 3421 | `0x815782` | **INT_MULT** | `(register, 0x4, 4)` | `(unique, 0x1000118d, 4), (unique, 0x10001191, 4)` | Integer multiplication |
| 3422 | `0x815782` | **CAST** | `(unique, 0x1000118d, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 3423 | `0x815782` | **CAST** | `(unique, 0x10001191, 4)` | `(stack, 0xfffffffffffffe2c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3424 | `0x815787` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3425 | `0x815787` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 3426 | `0x81578a` | **INT_ADD** | `(unique, 0x10001195, 4)` | `(register, 0x4, 4), (stack, 0xfffffffffffffe54, 4)` | Integer addition |
| 3427 | `0x81578a` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x10001195, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3428 | `0x815793` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 3429 | `0x81579c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3430 | `0x81579c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 3431 | `0x8157a6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3432 | `0x8157a6` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 3433 | `0x8157b0` | **BRANCH** | `` | `(ram, 0x815812, 1)` | Unconditional jump to target address |
| | | | | | |
| 3434 | `0x8157b8` | **INT_MULT** | `(register, 0x8, 4)` | `(unique, 0x1000115d, 4), (unique, 0x10001161, 4)` | Integer multiplication |
| 3435 | `0x8157b8` | **CAST** | `(unique, 0x1000115d, 4)` | `(register, 0xc, 4)` | Type cast without changing bit representation |
| 3436 | `0x8157b8` | **CAST** | `(unique, 0x10001161, 4)` | `(stack, 0xfffffffffffffe2c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3437 | `0x8157bd` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (stack, 0xfffffffffffffe54, 4)` | Integer addition |
| | | | | | |
| 3438 | `0x8157c3` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffe20, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 3439 | `0x8157ca` | **CALL** | `` | `(ram, 0x7551f0, 8), (stack, 0xfffffffffffffe48, 4), (uniq...` | Direct function call |
| 3440 | `0x8157ca` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1b2f, 4)` | Indirect effect: value implicitly modified thro... |
| 3441 | `0x8157ca` | **INDIRECT** | `(ram, 0xc9ab74, 4)` | `(ram, 0xc9ab74, 4), (const, 0x1b2f, 4)` | Indirect effect: value implicitly modified thro... |
| 3442 | `0x8157ca` | **INDIRECT** | `(stack, 0xfffffffffffffe10, 4)` | `(stack, 0xfffffffffffffe10, 4), (const, 0x1b2f, 4)` | Indirect effect: value implicitly modified thro... |
| 3443 | `0x8157ca` | **INDIRECT** | `(stack, 0xfffffffffffffe14, 4)` | `(stack, 0xfffffffffffffe14, 4), (const, 0x1b2f, 4)` | Indirect effect: value implicitly modified thro... |
| 3444 | `0x8157ca` | **INDIRECT** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (const, 0x1b2f, 4)` | Indirect effect: value implicitly modified thro... |
| 3445 | `0x8157ca` | **INDIRECT** | `(stack, 0xfffffffffffffe1c, 4)` | `(stack, 0xfffffffffffffe1c, 4), (const, 0x1b2f, 4)` | Indirect effect: value implicitly modified thro... |
| 3446 | `0x8157ca` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (const, 0x1b2f, 4)` | Indirect effect: value implicitly modified thro... |
| 3447 | `0x8157ca` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 4)` | `(stack, 0xfffffffffffffe24, 4), (const, 0x1b2f, 4)` | Indirect effect: value implicitly modified thro... |
| 3448 | `0x8157ca` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0x1b2f, 4)` | Indirect effect: value implicitly modified thro... |
| 3449 | `0x8157ca` | **INDIRECT** | `(stack, 0xfffffffffffffe2c, 4)` | `(stack, 0xfffffffffffffe2c, 4), (const, 0x1b2f, 4)` | Indirect effect: value implicitly modified thro... |
| 3450 | `0x8157ca` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (const, 0x1b2f, 4)` | Indirect effect: value implicitly modified thro... |
| 3451 | `0x8157ca` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0x1b2f, 4)` | Indirect effect: value implicitly modified thro... |
| 3452 | `0x8157ca` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x1b2f, 4)` | Indirect effect: value implicitly modified thro... |
| 3453 | `0x8157ca` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0x1b2f, 4)` | Indirect effect: value implicitly modified thro... |
| 3454 | `0x8157ca` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0x1b2f, 4)` | Indirect effect: value implicitly modified thro... |
| 3455 | `0x8157ca` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (const, 0x1b2f, 4)` | Indirect effect: value implicitly modified thro... |
| 3456 | `0x8157ca` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x1b2f, 4)` | Indirect effect: value implicitly modified thro... |
| 3457 | `0x8157ca` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0x1b2f, 4)` | Indirect effect: value implicitly modified thro... |
| 3458 | `0x8157ca` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0x1b2f, 4)` | Indirect effect: value implicitly modified thro... |
| 3459 | `0x8157ca` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (const, 0x1b2f, 4)` | Indirect effect: value implicitly modified thro... |
| 3460 | `0x8157ca` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x1b2f, 4)` | Indirect effect: value implicitly modified thro... |
| 3461 | `0x8157ca` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (const, 0x1b2f, 4)` | Indirect effect: value implicitly modified thro... |
| 3462 | `0x8157ca` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x1b2f, 4)` | Indirect effect: value implicitly modified thro... |
| 3463 | `0x8157ca` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x1b2f, 4)` | Indirect effect: value implicitly modified thro... |
| 3464 | `0x8157ca` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0x1b2f, 4)` | Indirect effect: value implicitly modified thro... |
| 3465 | `0x8157ca` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0x1b2f, 4)` | Indirect effect: value implicitly modified thro... |
| 3466 | `0x8157ca` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x1b2f, 4)` | Indirect effect: value implicitly modified thro... |
| 3467 | `0x8157ca` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 4)` | `(stack, 0xfffffffffffffe74, 4), (const, 0x1b2f, 4)` | Indirect effect: value implicitly modified thro... |
| 3468 | `0x8157ca` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x1b2f, 4)` | Indirect effect: value implicitly modified thro... |
| 3469 | `0x8157ca` | **INDIRECT** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (const, 0x1b2f, 4)` | Indirect effect: value implicitly modified thro... |
| 3470 | `0x8157ca` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x1b2f, 4)` | Indirect effect: value implicitly modified thro... |
| 3471 | `0x8157ca` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x1b2f, 4)` | Indirect effect: value implicitly modified thro... |
| 3472 | `0x8157ca` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x1b2f, 4)` | Indirect effect: value implicitly modified thro... |
| 3473 | `0x8157ca` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0x1b2f, 4)` | Indirect effect: value implicitly modified thro... |
| 3474 | `0x8157ca` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x1b2f, 4)` | Indirect effect: value implicitly modified thro... |
| 3475 | `0x8157ca` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x1b2f, 4)` | Indirect effect: value implicitly modified thro... |
| 3476 | `0x8157ca` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x1b2f, 4)` | Indirect effect: value implicitly modified thro... |
| 3477 | `0x8157ca` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0x1b2f, 4)` | Indirect effect: value implicitly modified thro... |
| 3478 | `0x8157ca` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x1b2f, 4)` | Indirect effect: value implicitly modified thro... |
| 3479 | `0x8157ca` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x1b2f, 4)` | Indirect effect: value implicitly modified thro... |
| 3480 | `0x8157ca` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x1b2f, 4)` | Indirect effect: value implicitly modified thro... |
| 3481 | `0x8157ca` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x1b2f, 4)` | Indirect effect: value implicitly modified thro... |
| 3482 | `0x8157ca` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x1b2f, 4)` | Indirect effect: value implicitly modified thro... |
| 3483 | `0x8157ca` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x1b2f, 4)` | Indirect effect: value implicitly modified thro... |
| 3484 | `0x8157ca` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x1b2f, 4)` | Indirect effect: value implicitly modified thro... |
| 3485 | `0x8157ca` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x1b2f, 4)` | Indirect effect: value implicitly modified thro... |
| 3486 | `0x8157ca` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x1b2f, 4)` | Indirect effect: value implicitly modified thro... |
| 3487 | `0x8157ca` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x1b2f, 4)` | Indirect effect: value implicitly modified thro... |
| 3488 | `0x8157ca` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x1b2f, 4)` | Indirect effect: value implicitly modified thro... |
| 3489 | `0x8157ca` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x1b2f, 4)` | Indirect effect: value implicitly modified thro... |
| 3490 | `0x8157ca` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x1b2f, 4)` | Indirect effect: value implicitly modified thro... |
| 3491 | `0x8157ca` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x1b2f, 4)` | Indirect effect: value implicitly modified thro... |
| 3492 | `0x8157ca` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1b2f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 3493 | `0x8157d5` | **INT_MULT** | `(register, 0x8, 4)` | `(unique, 0x10001165, 4), (unique, 0x10001169, 4)` | Integer multiplication |
| 3494 | `0x8157d5` | **CAST** | `(unique, 0x10001165, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 3495 | `0x8157d5` | **CAST** | `(unique, 0x10001169, 4)` | `(stack, 0xfffffffffffffe2c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3496 | `0x8157da` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (stack, 0xfffffffffffffe54, 4)` | Integer addition |
| | | | | | |
| 3497 | `0x8157e0` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xfffffe98, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 3498 | `0x8157ea` | **CALL** | `` | `(ram, 0x7551f0, 8), (stack, 0xfffffffffffffe48, 4), (uniq...` | Direct function call |
| 3499 | `0x8157ea` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1b57, 4)` | Indirect effect: value implicitly modified thro... |
| 3500 | `0x8157ea` | **INDIRECT** | `(ram, 0xc9ab74, 4)` | `(ram, 0xc9ab74, 4), (const, 0x1b57, 4)` | Indirect effect: value implicitly modified thro... |
| 3501 | `0x8157ea` | **INDIRECT** | `(stack, 0xfffffffffffffe10, 4)` | `(stack, 0xfffffffffffffe10, 4), (const, 0x1b57, 4)` | Indirect effect: value implicitly modified thro... |
| 3502 | `0x8157ea` | **INDIRECT** | `(stack, 0xfffffffffffffe14, 4)` | `(stack, 0xfffffffffffffe14, 4), (const, 0x1b57, 4)` | Indirect effect: value implicitly modified thro... |
| 3503 | `0x8157ea` | **INDIRECT** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (const, 0x1b57, 4)` | Indirect effect: value implicitly modified thro... |
| 3504 | `0x8157ea` | **INDIRECT** | `(stack, 0xfffffffffffffe1c, 4)` | `(stack, 0xfffffffffffffe1c, 4), (const, 0x1b57, 4)` | Indirect effect: value implicitly modified thro... |
| 3505 | `0x8157ea` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (const, 0x1b57, 4)` | Indirect effect: value implicitly modified thro... |
| 3506 | `0x8157ea` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 4)` | `(stack, 0xfffffffffffffe24, 4), (const, 0x1b57, 4)` | Indirect effect: value implicitly modified thro... |
| 3507 | `0x8157ea` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0x1b57, 4)` | Indirect effect: value implicitly modified thro... |
| 3508 | `0x8157ea` | **INDIRECT** | `(stack, 0xfffffffffffffe2c, 4)` | `(stack, 0xfffffffffffffe2c, 4), (const, 0x1b57, 4)` | Indirect effect: value implicitly modified thro... |
| 3509 | `0x8157ea` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (const, 0x1b57, 4)` | Indirect effect: value implicitly modified thro... |
| 3510 | `0x8157ea` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0x1b57, 4)` | Indirect effect: value implicitly modified thro... |
| 3511 | `0x8157ea` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x1b57, 4)` | Indirect effect: value implicitly modified thro... |
| 3512 | `0x8157ea` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0x1b57, 4)` | Indirect effect: value implicitly modified thro... |
| 3513 | `0x8157ea` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0x1b57, 4)` | Indirect effect: value implicitly modified thro... |
| 3514 | `0x8157ea` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (const, 0x1b57, 4)` | Indirect effect: value implicitly modified thro... |
| 3515 | `0x8157ea` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x1b57, 4)` | Indirect effect: value implicitly modified thro... |
| 3516 | `0x8157ea` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0x1b57, 4)` | Indirect effect: value implicitly modified thro... |
| 3517 | `0x8157ea` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0x1b57, 4)` | Indirect effect: value implicitly modified thro... |
| 3518 | `0x8157ea` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (const, 0x1b57, 4)` | Indirect effect: value implicitly modified thro... |
| 3519 | `0x8157ea` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x1b57, 4)` | Indirect effect: value implicitly modified thro... |
| 3520 | `0x8157ea` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (const, 0x1b57, 4)` | Indirect effect: value implicitly modified thro... |
| 3521 | `0x8157ea` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x1b57, 4)` | Indirect effect: value implicitly modified thro... |
| 3522 | `0x8157ea` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x1b57, 4)` | Indirect effect: value implicitly modified thro... |
| 3523 | `0x8157ea` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0x1b57, 4)` | Indirect effect: value implicitly modified thro... |
| 3524 | `0x8157ea` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0x1b57, 4)` | Indirect effect: value implicitly modified thro... |
| 3525 | `0x8157ea` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x1b57, 4)` | Indirect effect: value implicitly modified thro... |
| 3526 | `0x8157ea` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 4)` | `(stack, 0xfffffffffffffe74, 4), (const, 0x1b57, 4)` | Indirect effect: value implicitly modified thro... |
| 3527 | `0x8157ea` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x1b57, 4)` | Indirect effect: value implicitly modified thro... |
| 3528 | `0x8157ea` | **INDIRECT** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (const, 0x1b57, 4)` | Indirect effect: value implicitly modified thro... |
| 3529 | `0x8157ea` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x1b57, 4)` | Indirect effect: value implicitly modified thro... |
| 3530 | `0x8157ea` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x1b57, 4)` | Indirect effect: value implicitly modified thro... |
| 3531 | `0x8157ea` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x1b57, 4)` | Indirect effect: value implicitly modified thro... |
| 3532 | `0x8157ea` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0x1b57, 4)` | Indirect effect: value implicitly modified thro... |
| 3533 | `0x8157ea` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x1b57, 4)` | Indirect effect: value implicitly modified thro... |
| 3534 | `0x8157ea` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x1b57, 4)` | Indirect effect: value implicitly modified thro... |
| 3535 | `0x8157ea` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x1b57, 4)` | Indirect effect: value implicitly modified thro... |
| 3536 | `0x8157ea` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0x1b57, 4)` | Indirect effect: value implicitly modified thro... |
| 3537 | `0x8157ea` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x1b57, 4)` | Indirect effect: value implicitly modified thro... |
| 3538 | `0x8157ea` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x1b57, 4)` | Indirect effect: value implicitly modified thro... |
| 3539 | `0x8157ea` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x1b57, 4)` | Indirect effect: value implicitly modified thro... |
| 3540 | `0x8157ea` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x1b57, 4)` | Indirect effect: value implicitly modified thro... |
| 3541 | `0x8157ea` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x1b57, 4)` | Indirect effect: value implicitly modified thro... |
| 3542 | `0x8157ea` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x1b57, 4)` | Indirect effect: value implicitly modified thro... |
| 3543 | `0x8157ea` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x1b57, 4)` | Indirect effect: value implicitly modified thro... |
| 3544 | `0x8157ea` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x1b57, 4)` | Indirect effect: value implicitly modified thro... |
| 3545 | `0x8157ea` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x1b57, 4)` | Indirect effect: value implicitly modified thro... |
| 3546 | `0x8157ea` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x1b57, 4)` | Indirect effect: value implicitly modified thro... |
| 3547 | `0x8157ea` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x1b57, 4)` | Indirect effect: value implicitly modified thro... |
| 3548 | `0x8157ea` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x1b57, 4)` | Indirect effect: value implicitly modified thro... |
| 3549 | `0x8157ea` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x1b57, 4)` | Indirect effect: value implicitly modified thro... |
| 3550 | `0x8157ea` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x1b57, 4)` | Indirect effect: value implicitly modified thro... |
| 3551 | `0x8157ea` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1b57, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 3552 | `0x8157f5` | **INT_MULT** | `(register, 0x8, 4)` | `(unique, 0x1000116d, 4), (unique, 0x10001171, 4)` | Integer multiplication |
| 3553 | `0x8157f5` | **CAST** | `(unique, 0x1000116d, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 3554 | `0x8157f5` | **CAST** | `(unique, 0x10001171, 4)` | `(stack, 0xfffffffffffffe2c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3555 | `0x8157fa` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (stack, 0xfffffffffffffe54, 4)` | Integer addition |
| | | | | | |
| 3556 | `0x815800` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xfffffea4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 3557 | `0x81580a` | **CALL** | `` | `(ram, 0x7551f0, 8), (stack, 0xfffffffffffffe48, 4), (uniq...` | Direct function call |
| 3558 | `0x81580a` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1b7f, 4)` | Indirect effect: value implicitly modified thro... |
| 3559 | `0x81580a` | **INDIRECT** | `(ram, 0xc9ab74, 4)` | `(ram, 0xc9ab74, 4), (const, 0x1b7f, 4)` | Indirect effect: value implicitly modified thro... |
| 3560 | `0x81580a` | **INDIRECT** | `(stack, 0xfffffffffffffe10, 4)` | `(stack, 0xfffffffffffffe10, 4), (const, 0x1b7f, 4)` | Indirect effect: value implicitly modified thro... |
| 3561 | `0x81580a` | **INDIRECT** | `(stack, 0xfffffffffffffe14, 4)` | `(stack, 0xfffffffffffffe14, 4), (const, 0x1b7f, 4)` | Indirect effect: value implicitly modified thro... |
| 3562 | `0x81580a` | **INDIRECT** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (const, 0x1b7f, 4)` | Indirect effect: value implicitly modified thro... |
| 3563 | `0x81580a` | **INDIRECT** | `(stack, 0xfffffffffffffe1c, 4)` | `(stack, 0xfffffffffffffe1c, 4), (const, 0x1b7f, 4)` | Indirect effect: value implicitly modified thro... |
| 3564 | `0x81580a` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (const, 0x1b7f, 4)` | Indirect effect: value implicitly modified thro... |
| 3565 | `0x81580a` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 4)` | `(stack, 0xfffffffffffffe24, 4), (const, 0x1b7f, 4)` | Indirect effect: value implicitly modified thro... |
| 3566 | `0x81580a` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0x1b7f, 4)` | Indirect effect: value implicitly modified thro... |
| 3567 | `0x81580a` | **INDIRECT** | `(stack, 0xfffffffffffffe2c, 4)` | `(stack, 0xfffffffffffffe2c, 4), (const, 0x1b7f, 4)` | Indirect effect: value implicitly modified thro... |
| 3568 | `0x81580a` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (const, 0x1b7f, 4)` | Indirect effect: value implicitly modified thro... |
| 3569 | `0x81580a` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0x1b7f, 4)` | Indirect effect: value implicitly modified thro... |
| 3570 | `0x81580a` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x1b7f, 4)` | Indirect effect: value implicitly modified thro... |
| 3571 | `0x81580a` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0x1b7f, 4)` | Indirect effect: value implicitly modified thro... |
| 3572 | `0x81580a` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0x1b7f, 4)` | Indirect effect: value implicitly modified thro... |
| 3573 | `0x81580a` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (const, 0x1b7f, 4)` | Indirect effect: value implicitly modified thro... |
| 3574 | `0x81580a` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x1b7f, 4)` | Indirect effect: value implicitly modified thro... |
| 3575 | `0x81580a` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0x1b7f, 4)` | Indirect effect: value implicitly modified thro... |
| 3576 | `0x81580a` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0x1b7f, 4)` | Indirect effect: value implicitly modified thro... |
| 3577 | `0x81580a` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (const, 0x1b7f, 4)` | Indirect effect: value implicitly modified thro... |
| 3578 | `0x81580a` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x1b7f, 4)` | Indirect effect: value implicitly modified thro... |
| 3579 | `0x81580a` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (const, 0x1b7f, 4)` | Indirect effect: value implicitly modified thro... |
| 3580 | `0x81580a` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x1b7f, 4)` | Indirect effect: value implicitly modified thro... |
| 3581 | `0x81580a` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x1b7f, 4)` | Indirect effect: value implicitly modified thro... |
| 3582 | `0x81580a` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0x1b7f, 4)` | Indirect effect: value implicitly modified thro... |
| 3583 | `0x81580a` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0x1b7f, 4)` | Indirect effect: value implicitly modified thro... |
| 3584 | `0x81580a` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x1b7f, 4)` | Indirect effect: value implicitly modified thro... |
| 3585 | `0x81580a` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 4)` | `(stack, 0xfffffffffffffe74, 4), (const, 0x1b7f, 4)` | Indirect effect: value implicitly modified thro... |
| 3586 | `0x81580a` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x1b7f, 4)` | Indirect effect: value implicitly modified thro... |
| 3587 | `0x81580a` | **INDIRECT** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (const, 0x1b7f, 4)` | Indirect effect: value implicitly modified thro... |
| 3588 | `0x81580a` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x1b7f, 4)` | Indirect effect: value implicitly modified thro... |
| 3589 | `0x81580a` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x1b7f, 4)` | Indirect effect: value implicitly modified thro... |
| 3590 | `0x81580a` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x1b7f, 4)` | Indirect effect: value implicitly modified thro... |
| 3591 | `0x81580a` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0x1b7f, 4)` | Indirect effect: value implicitly modified thro... |
| 3592 | `0x81580a` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x1b7f, 4)` | Indirect effect: value implicitly modified thro... |
| 3593 | `0x81580a` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x1b7f, 4)` | Indirect effect: value implicitly modified thro... |
| 3594 | `0x81580a` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x1b7f, 4)` | Indirect effect: value implicitly modified thro... |
| 3595 | `0x81580a` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0x1b7f, 4)` | Indirect effect: value implicitly modified thro... |
| 3596 | `0x81580a` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x1b7f, 4)` | Indirect effect: value implicitly modified thro... |
| 3597 | `0x81580a` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x1b7f, 4)` | Indirect effect: value implicitly modified thro... |
| 3598 | `0x81580a` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x1b7f, 4)` | Indirect effect: value implicitly modified thro... |
| 3599 | `0x81580a` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x1b7f, 4)` | Indirect effect: value implicitly modified thro... |
| 3600 | `0x81580a` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x1b7f, 4)` | Indirect effect: value implicitly modified thro... |
| 3601 | `0x81580a` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x1b7f, 4)` | Indirect effect: value implicitly modified thro... |
| 3602 | `0x81580a` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x1b7f, 4)` | Indirect effect: value implicitly modified thro... |
| 3603 | `0x81580a` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x1b7f, 4)` | Indirect effect: value implicitly modified thro... |
| 3604 | `0x81580a` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x1b7f, 4)` | Indirect effect: value implicitly modified thro... |
| 3605 | `0x81580a` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x1b7f, 4)` | Indirect effect: value implicitly modified thro... |
| 3606 | `0x81580a` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x1b7f, 4)` | Indirect effect: value implicitly modified thro... |
| 3607 | `0x81580a` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x1b7f, 4)` | Indirect effect: value implicitly modified thro... |
| 3608 | `0x81580a` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x1b7f, 4)` | Indirect effect: value implicitly modified thro... |
| 3609 | `0x81580a` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x1b7f, 4)` | Indirect effect: value implicitly modified thro... |
| 3610 | `0x81580a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1b7f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 3611 | `0x815812` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 3612 | `0x815812` | **MULTIEQUAL** | `(ram, 0xc9ab74, 4)` | `(ram, 0xc9ab74, 4), (ram, 0xc9ab74, 4)` | SSA phi-node: merge values from multiple contro... |
| 3613 | `0x815812` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe10, 4)` | `(stack, 0xfffffffffffffe10, 4), (stack, 0xfffffffffffffe1...` | SSA phi-node: merge values from multiple contro... |
| 3614 | `0x815812` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe14, 4)` | `(stack, 0xfffffffffffffe14, 4), (stack, 0xfffffffffffffe1...` | SSA phi-node: merge values from multiple contro... |
| 3615 | `0x815812` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (stack, 0xfffffffffffffe1...` | SSA phi-node: merge values from multiple contro... |
| 3616 | `0x815812` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe1c, 4)` | `(stack, 0xfffffffffffffe1c, 4), (stack, 0xfffffffffffffe1...` | SSA phi-node: merge values from multiple contro... |
| 3617 | `0x815812` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe20, 4)` | `(unique, 0x17200, 4), (stack, 0xfffffffffffffe20, 4)` | SSA phi-node: merge values from multiple contro... |
| 3618 | `0x815812` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe24, 4)` | `(unique, 0x17200, 4), (stack, 0xfffffffffffffe24, 4)` | SSA phi-node: merge values from multiple contro... |
| 3619 | `0x815812` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe28, 4)` | `(unique, 0x17200, 4), (stack, 0xfffffffffffffe28, 4)` | SSA phi-node: merge values from multiple contro... |
| 3620 | `0x815812` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe2c, 4)` | `(stack, 0xfffffffffffffe2c, 4), (stack, 0xfffffffffffffe2...` | SSA phi-node: merge values from multiple contro... |
| 3621 | `0x815812` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 3622 | `0x815812` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 3623 | `0x815812` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 3624 | `0x815812` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 3625 | `0x815812` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (stack, 0xfffffffffffffe4...` | SSA phi-node: merge values from multiple contro... |
| 3626 | `0x815812` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (stack, 0xfffffffffffffe4...` | SSA phi-node: merge values from multiple contro... |
| 3627 | `0x815812` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (stack, 0xfffffffffffffe4...` | SSA phi-node: merge values from multiple contro... |
| 3628 | `0x815812` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (stack, 0xfffffffffffffe4...` | SSA phi-node: merge values from multiple contro... |
| 3629 | `0x815812` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (stack, 0xfffffffffffffe5...` | SSA phi-node: merge values from multiple contro... |
| 3630 | `0x815812` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (stack, 0xfffffffffffffe5...` | SSA phi-node: merge values from multiple contro... |
| 3631 | `0x815812` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (stack, 0xfffffffffffffe5...` | SSA phi-node: merge values from multiple contro... |
| 3632 | `0x815812` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (stack, 0xfffffffffffffe5...` | SSA phi-node: merge values from multiple contro... |
| 3633 | `0x815812` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 3634 | `0x815812` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 3635 | `0x815812` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 3636 | `0x815812` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 3637 | `0x815812` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (stack, 0xfffffffffffffe7...` | SSA phi-node: merge values from multiple contro... |
| 3638 | `0x815812` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe74, 4)` | `(stack, 0xfffffffffffffe74, 4), (stack, 0xfffffffffffffe7...` | SSA phi-node: merge values from multiple contro... |
| 3639 | `0x815812` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (stack, 0xfffffffffffffe7...` | SSA phi-node: merge values from multiple contro... |
| 3640 | `0x815812` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (stack, 0xfffffffffffffe7...` | SSA phi-node: merge values from multiple contro... |
| 3641 | `0x815812` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (stack, 0xfffffffffffffe8...` | SSA phi-node: merge values from multiple contro... |
| 3642 | `0x815812` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (stack, 0xfffffffffffffe8...` | SSA phi-node: merge values from multiple contro... |
| 3643 | `0x815812` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (stack, 0xfffffffffffffe8...` | SSA phi-node: merge values from multiple contro... |
| 3644 | `0x815812` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (stack, 0xfffffffffffffe8...` | SSA phi-node: merge values from multiple contro... |
| 3645 | `0x815812` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (stack, 0xfffffffffffffe9...` | SSA phi-node: merge values from multiple contro... |
| 3646 | `0x815812` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (stack, 0xfffffffffffffe9...` | SSA phi-node: merge values from multiple contro... |
| 3647 | `0x815812` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe98, 4)` | `(unique, 0x17200, 4), (stack, 0xfffffffffffffe98, 4)` | SSA phi-node: merge values from multiple contro... |
| 3648 | `0x815812` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe9c, 4)` | `(unique, 0x17200, 4), (stack, 0xfffffffffffffe9c, 4)` | SSA phi-node: merge values from multiple contro... |
| 3649 | `0x815812` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea0, 4)` | `(unique, 0x17200, 4), (stack, 0xfffffffffffffea0, 4)` | SSA phi-node: merge values from multiple contro... |
| 3650 | `0x815812` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea4, 4)` | `(unique, 0x17200, 4), (stack, 0xfffffffffffffea4, 4)` | SSA phi-node: merge values from multiple contro... |
| 3651 | `0x815812` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea8, 4)` | `(unique, 0x17200, 4), (stack, 0xfffffffffffffea8, 4)` | SSA phi-node: merge values from multiple contro... |
| 3652 | `0x815812` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeac, 4)` | `(unique, 0x17200, 4), (stack, 0xfffffffffffffeac, 4)` | SSA phi-node: merge values from multiple contro... |
| 3653 | `0x815812` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 3654 | `0x815812` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 3655 | `0x815812` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 3656 | `0x815812` | **MULTIEQUAL** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 3657 | `0x815812` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 3658 | `0x815812` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 3659 | `0x815812` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 3660 | `0x815812` | **MULTIEQUAL** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 3661 | `0x815812` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 3662 | `0x815812` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 3663 | `0x815812` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 3664 | `0x815818` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffe44, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 3665 | `0x81581b` | **CBRANCH** | `` | `(ram, 0x815869, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3666 | `0x815821` | **INT_MULT** | `(register, 0x8, 4)` | `(unique, 0x100011a5, 4), (stack, 0xfffffffffffffe4c, 4)` | Integer multiplication |
| 3667 | `0x815821` | **CAST** | `(unique, 0x100011a5, 4)` | `(register, 0xc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3668 | `0x815824` | **INT_ADD** | `(unique, 0x100011a9, 4)` | `(register, 0x8, 4), (register, 0x14, 4)` | Integer addition |
| 3669 | `0x815824` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 3670 | `0x815824` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100011a9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3671 | `0x81582d` | **INT_MULT** | `(register, 0x4, 4)` | `(unique, 0x100011ad, 4), (stack, 0xfffffffffffffe4c, 4)` | Integer multiplication |
| 3672 | `0x81582d` | **CAST** | `(unique, 0x100011ad, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3673 | `0x815830` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer addition |
| 3674 | `0x815830` | **INT_ADD** | `(unique, 0x100011b1, 4)` | `(unique, 0x7100, 4), (register, 0x14, 4)` | Integer addition |
| 3675 | `0x815830` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 3676 | `0x815830` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100011b1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3677 | `0x815838` | **INT_ADD** | `(unique, 0x100011b5, 4)` | `(register, 0x4, 4), (register, 0x14, 4)` | Integer addition |
| 3678 | `0x815838` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 3679 | `0x815838` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100011b5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3680 | `0x815844` | **INT_MULT** | `(register, 0x8, 4)` | `(unique, 0x100011b9, 4), (stack, 0xfffffffffffffe4c, 4)` | Integer multiplication |
| 3681 | `0x815844` | **CAST** | `(unique, 0x100011b9, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3682 | `0x815847` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 3683 | `0x815847` | **INT_ADD** | `(unique, 0x100011bd, 4)` | `(unique, 0x7100, 4), (register, 0x14, 4)` | Integer addition |
| 3684 | `0x815847` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 3685 | `0x815847` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100011bd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3686 | `0x815852` | **INT_ADD** | `(unique, 0x100011c1, 4)` | `(register, 0x8, 4), (register, 0x14, 4)` | Integer addition |
| 3687 | `0x815852` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 3688 | `0x815852` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100011c1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3689 | `0x81585c` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer addition |
| 3690 | `0x81585c` | **INT_ADD** | `(unique, 0x100011c5, 4)` | `(unique, 0x7100, 4), (register, 0x14, 4)` | Integer addition |
| 3691 | `0x81585c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 3692 | `0x81585c` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100011c5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3693 | `0x815867` | **BRANCH** | `` | `(ram, 0x8158bb, 1)` | Unconditional jump to target address |
| | | | | | |
| 3694 | `0x815869` | **INT_MULT** | `(register, 0x8, 4)` | `(unique, 0x10001199, 4), (stack, 0xfffffffffffffe4c, 4)` | Integer multiplication |
| 3695 | `0x815869` | **CAST** | `(unique, 0x10001199, 4)` | `(register, 0xc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3696 | `0x815872` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x14, 4)` | Integer addition |
| | | | | | |
| 3697 | `0x815874` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffe30, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 3698 | `0x81587b` | **CALL** | `` | `(ram, 0x7555e0, 8), (stack, 0xfffffffffffffe44, 4), (uniq...` | Direct function call |
| 3699 | `0x81587b` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1ab4, 4)` | Indirect effect: value implicitly modified thro... |
| 3700 | `0x81587b` | **INDIRECT** | `(ram, 0xc9ab74, 4)` | `(ram, 0xc9ab74, 4), (const, 0x1ab4, 4)` | Indirect effect: value implicitly modified thro... |
| 3701 | `0x81587b` | **INDIRECT** | `(stack, 0xfffffffffffffe10, 4)` | `(stack, 0xfffffffffffffe10, 4), (const, 0x1ab4, 4)` | Indirect effect: value implicitly modified thro... |
| 3702 | `0x81587b` | **INDIRECT** | `(stack, 0xfffffffffffffe14, 4)` | `(stack, 0xfffffffffffffe14, 4), (const, 0x1ab4, 4)` | Indirect effect: value implicitly modified thro... |
| 3703 | `0x81587b` | **INDIRECT** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (const, 0x1ab4, 4)` | Indirect effect: value implicitly modified thro... |
| 3704 | `0x81587b` | **INDIRECT** | `(stack, 0xfffffffffffffe1c, 4)` | `(stack, 0xfffffffffffffe1c, 4), (const, 0x1ab4, 4)` | Indirect effect: value implicitly modified thro... |
| 3705 | `0x81587b` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (const, 0x1ab4, 4)` | Indirect effect: value implicitly modified thro... |
| 3706 | `0x81587b` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 4)` | `(stack, 0xfffffffffffffe24, 4), (const, 0x1ab4, 4)` | Indirect effect: value implicitly modified thro... |
| 3707 | `0x81587b` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0x1ab4, 4)` | Indirect effect: value implicitly modified thro... |
| 3708 | `0x81587b` | **INDIRECT** | `(stack, 0xfffffffffffffe2c, 4)` | `(stack, 0xfffffffffffffe2c, 4), (const, 0x1ab4, 4)` | Indirect effect: value implicitly modified thro... |
| 3709 | `0x81587b` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (const, 0x1ab4, 4)` | Indirect effect: value implicitly modified thro... |
| 3710 | `0x81587b` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0x1ab4, 4)` | Indirect effect: value implicitly modified thro... |
| 3711 | `0x81587b` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x1ab4, 4)` | Indirect effect: value implicitly modified thro... |
| 3712 | `0x81587b` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0x1ab4, 4)` | Indirect effect: value implicitly modified thro... |
| 3713 | `0x81587b` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0x1ab4, 4)` | Indirect effect: value implicitly modified thro... |
| 3714 | `0x81587b` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (const, 0x1ab4, 4)` | Indirect effect: value implicitly modified thro... |
| 3715 | `0x81587b` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x1ab4, 4)` | Indirect effect: value implicitly modified thro... |
| 3716 | `0x81587b` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0x1ab4, 4)` | Indirect effect: value implicitly modified thro... |
| 3717 | `0x81587b` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0x1ab4, 4)` | Indirect effect: value implicitly modified thro... |
| 3718 | `0x81587b` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (const, 0x1ab4, 4)` | Indirect effect: value implicitly modified thro... |
| 3719 | `0x81587b` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x1ab4, 4)` | Indirect effect: value implicitly modified thro... |
| 3720 | `0x81587b` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (const, 0x1ab4, 4)` | Indirect effect: value implicitly modified thro... |
| 3721 | `0x81587b` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x1ab4, 4)` | Indirect effect: value implicitly modified thro... |
| 3722 | `0x81587b` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x1ab4, 4)` | Indirect effect: value implicitly modified thro... |
| 3723 | `0x81587b` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0x1ab4, 4)` | Indirect effect: value implicitly modified thro... |
| 3724 | `0x81587b` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0x1ab4, 4)` | Indirect effect: value implicitly modified thro... |
| 3725 | `0x81587b` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x1ab4, 4)` | Indirect effect: value implicitly modified thro... |
| 3726 | `0x81587b` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 4)` | `(stack, 0xfffffffffffffe74, 4), (const, 0x1ab4, 4)` | Indirect effect: value implicitly modified thro... |
| 3727 | `0x81587b` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x1ab4, 4)` | Indirect effect: value implicitly modified thro... |
| 3728 | `0x81587b` | **INDIRECT** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (const, 0x1ab4, 4)` | Indirect effect: value implicitly modified thro... |
| 3729 | `0x81587b` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x1ab4, 4)` | Indirect effect: value implicitly modified thro... |
| 3730 | `0x81587b` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x1ab4, 4)` | Indirect effect: value implicitly modified thro... |
| 3731 | `0x81587b` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x1ab4, 4)` | Indirect effect: value implicitly modified thro... |
| 3732 | `0x81587b` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0x1ab4, 4)` | Indirect effect: value implicitly modified thro... |
| 3733 | `0x81587b` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x1ab4, 4)` | Indirect effect: value implicitly modified thro... |
| 3734 | `0x81587b` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x1ab4, 4)` | Indirect effect: value implicitly modified thro... |
| 3735 | `0x81587b` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x1ab4, 4)` | Indirect effect: value implicitly modified thro... |
| 3736 | `0x81587b` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0x1ab4, 4)` | Indirect effect: value implicitly modified thro... |
| 3737 | `0x81587b` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x1ab4, 4)` | Indirect effect: value implicitly modified thro... |
| 3738 | `0x81587b` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x1ab4, 4)` | Indirect effect: value implicitly modified thro... |
| 3739 | `0x81587b` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x1ab4, 4)` | Indirect effect: value implicitly modified thro... |
| 3740 | `0x81587b` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x1ab4, 4)` | Indirect effect: value implicitly modified thro... |
| 3741 | `0x81587b` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x1ab4, 4)` | Indirect effect: value implicitly modified thro... |
| 3742 | `0x81587b` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x1ab4, 4)` | Indirect effect: value implicitly modified thro... |
| 3743 | `0x81587b` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x1ab4, 4)` | Indirect effect: value implicitly modified thro... |
| 3744 | `0x81587b` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x1ab4, 4)` | Indirect effect: value implicitly modified thro... |
| 3745 | `0x81587b` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x1ab4, 4)` | Indirect effect: value implicitly modified thro... |
| 3746 | `0x81587b` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x1ab4, 4)` | Indirect effect: value implicitly modified thro... |
| 3747 | `0x81587b` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x1ab4, 4)` | Indirect effect: value implicitly modified thro... |
| 3748 | `0x81587b` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x1ab4, 4)` | Indirect effect: value implicitly modified thro... |
| 3749 | `0x81587b` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x1ab4, 4)` | Indirect effect: value implicitly modified thro... |
| 3750 | `0x81587b` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x1ab4, 4)` | Indirect effect: value implicitly modified thro... |
| 3751 | `0x81587b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1ab4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 3752 | `0x815886` | **INT_MULT** | `(register, 0x8, 4)` | `(unique, 0x1000119d, 4), (stack, 0xfffffffffffffe4c, 4)` | Integer multiplication |
| 3753 | `0x815886` | **CAST** | `(unique, 0x1000119d, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3754 | `0x81588b` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x14, 4)` | Integer addition |
| | | | | | |
| 3755 | `0x81588d` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xfffffeb0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 3756 | `0x815897` | **CALL** | `` | `(ram, 0x7555e0, 8), (stack, 0xfffffffffffffe44, 4), (uniq...` | Direct function call |
| 3757 | `0x815897` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1ad9, 4)` | Indirect effect: value implicitly modified thro... |
| 3758 | `0x815897` | **INDIRECT** | `(ram, 0xc9ab74, 4)` | `(ram, 0xc9ab74, 4), (const, 0x1ad9, 4)` | Indirect effect: value implicitly modified thro... |
| 3759 | `0x815897` | **INDIRECT** | `(stack, 0xfffffffffffffe10, 4)` | `(stack, 0xfffffffffffffe10, 4), (const, 0x1ad9, 4)` | Indirect effect: value implicitly modified thro... |
| 3760 | `0x815897` | **INDIRECT** | `(stack, 0xfffffffffffffe14, 4)` | `(stack, 0xfffffffffffffe14, 4), (const, 0x1ad9, 4)` | Indirect effect: value implicitly modified thro... |
| 3761 | `0x815897` | **INDIRECT** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (const, 0x1ad9, 4)` | Indirect effect: value implicitly modified thro... |
| 3762 | `0x815897` | **INDIRECT** | `(stack, 0xfffffffffffffe1c, 4)` | `(stack, 0xfffffffffffffe1c, 4), (const, 0x1ad9, 4)` | Indirect effect: value implicitly modified thro... |
| 3763 | `0x815897` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (const, 0x1ad9, 4)` | Indirect effect: value implicitly modified thro... |
| 3764 | `0x815897` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 4)` | `(stack, 0xfffffffffffffe24, 4), (const, 0x1ad9, 4)` | Indirect effect: value implicitly modified thro... |
| 3765 | `0x815897` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0x1ad9, 4)` | Indirect effect: value implicitly modified thro... |
| 3766 | `0x815897` | **INDIRECT** | `(stack, 0xfffffffffffffe2c, 4)` | `(stack, 0xfffffffffffffe2c, 4), (const, 0x1ad9, 4)` | Indirect effect: value implicitly modified thro... |
| 3767 | `0x815897` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (const, 0x1ad9, 4)` | Indirect effect: value implicitly modified thro... |
| 3768 | `0x815897` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0x1ad9, 4)` | Indirect effect: value implicitly modified thro... |
| 3769 | `0x815897` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x1ad9, 4)` | Indirect effect: value implicitly modified thro... |
| 3770 | `0x815897` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0x1ad9, 4)` | Indirect effect: value implicitly modified thro... |
| 3771 | `0x815897` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0x1ad9, 4)` | Indirect effect: value implicitly modified thro... |
| 3772 | `0x815897` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (const, 0x1ad9, 4)` | Indirect effect: value implicitly modified thro... |
| 3773 | `0x815897` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x1ad9, 4)` | Indirect effect: value implicitly modified thro... |
| 3774 | `0x815897` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0x1ad9, 4)` | Indirect effect: value implicitly modified thro... |
| 3775 | `0x815897` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0x1ad9, 4)` | Indirect effect: value implicitly modified thro... |
| 3776 | `0x815897` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (const, 0x1ad9, 4)` | Indirect effect: value implicitly modified thro... |
| 3777 | `0x815897` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x1ad9, 4)` | Indirect effect: value implicitly modified thro... |
| 3778 | `0x815897` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (const, 0x1ad9, 4)` | Indirect effect: value implicitly modified thro... |
| 3779 | `0x815897` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x1ad9, 4)` | Indirect effect: value implicitly modified thro... |
| 3780 | `0x815897` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x1ad9, 4)` | Indirect effect: value implicitly modified thro... |
| 3781 | `0x815897` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0x1ad9, 4)` | Indirect effect: value implicitly modified thro... |
| 3782 | `0x815897` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0x1ad9, 4)` | Indirect effect: value implicitly modified thro... |
| 3783 | `0x815897` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x1ad9, 4)` | Indirect effect: value implicitly modified thro... |
| 3784 | `0x815897` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 4)` | `(stack, 0xfffffffffffffe74, 4), (const, 0x1ad9, 4)` | Indirect effect: value implicitly modified thro... |
| 3785 | `0x815897` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x1ad9, 4)` | Indirect effect: value implicitly modified thro... |
| 3786 | `0x815897` | **INDIRECT** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (const, 0x1ad9, 4)` | Indirect effect: value implicitly modified thro... |
| 3787 | `0x815897` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x1ad9, 4)` | Indirect effect: value implicitly modified thro... |
| 3788 | `0x815897` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x1ad9, 4)` | Indirect effect: value implicitly modified thro... |
| 3789 | `0x815897` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x1ad9, 4)` | Indirect effect: value implicitly modified thro... |
| 3790 | `0x815897` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0x1ad9, 4)` | Indirect effect: value implicitly modified thro... |
| 3791 | `0x815897` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x1ad9, 4)` | Indirect effect: value implicitly modified thro... |
| 3792 | `0x815897` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x1ad9, 4)` | Indirect effect: value implicitly modified thro... |
| 3793 | `0x815897` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x1ad9, 4)` | Indirect effect: value implicitly modified thro... |
| 3794 | `0x815897` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0x1ad9, 4)` | Indirect effect: value implicitly modified thro... |
| 3795 | `0x815897` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x1ad9, 4)` | Indirect effect: value implicitly modified thro... |
| 3796 | `0x815897` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x1ad9, 4)` | Indirect effect: value implicitly modified thro... |
| 3797 | `0x815897` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x1ad9, 4)` | Indirect effect: value implicitly modified thro... |
| 3798 | `0x815897` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x1ad9, 4)` | Indirect effect: value implicitly modified thro... |
| 3799 | `0x815897` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x1ad9, 4)` | Indirect effect: value implicitly modified thro... |
| 3800 | `0x815897` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x1ad9, 4)` | Indirect effect: value implicitly modified thro... |
| 3801 | `0x815897` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x1ad9, 4)` | Indirect effect: value implicitly modified thro... |
| 3802 | `0x815897` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x1ad9, 4)` | Indirect effect: value implicitly modified thro... |
| 3803 | `0x815897` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x1ad9, 4)` | Indirect effect: value implicitly modified thro... |
| 3804 | `0x815897` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x1ad9, 4)` | Indirect effect: value implicitly modified thro... |
| 3805 | `0x815897` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x1ad9, 4)` | Indirect effect: value implicitly modified thro... |
| 3806 | `0x815897` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x1ad9, 4)` | Indirect effect: value implicitly modified thro... |
| 3807 | `0x815897` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x1ad9, 4)` | Indirect effect: value implicitly modified thro... |
| 3808 | `0x815897` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x1ad9, 4)` | Indirect effect: value implicitly modified thro... |
| 3809 | `0x815897` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1ad9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 3810 | `0x8158a2` | **INT_MULT** | `(register, 0x8, 4)` | `(unique, 0x100011a1, 4), (stack, 0xfffffffffffffe4c, 4)` | Integer multiplication |
| 3811 | `0x8158a2` | **CAST** | `(unique, 0x100011a1, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3812 | `0x8158a7` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x14, 4)` | Integer addition |
| | | | | | |
| 3813 | `0x8158a9` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xfffffebc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 3814 | `0x8158b3` | **CALL** | `` | `(ram, 0x7555e0, 8), (stack, 0xfffffffffffffe44, 4), (uniq...` | Direct function call |
| 3815 | `0x8158b3` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1afe, 4)` | Indirect effect: value implicitly modified thro... |
| 3816 | `0x8158b3` | **INDIRECT** | `(ram, 0xc9ab74, 4)` | `(ram, 0xc9ab74, 4), (const, 0x1afe, 4)` | Indirect effect: value implicitly modified thro... |
| 3817 | `0x8158b3` | **INDIRECT** | `(stack, 0xfffffffffffffe10, 4)` | `(stack, 0xfffffffffffffe10, 4), (const, 0x1afe, 4)` | Indirect effect: value implicitly modified thro... |
| 3818 | `0x8158b3` | **INDIRECT** | `(stack, 0xfffffffffffffe14, 4)` | `(stack, 0xfffffffffffffe14, 4), (const, 0x1afe, 4)` | Indirect effect: value implicitly modified thro... |
| 3819 | `0x8158b3` | **INDIRECT** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (const, 0x1afe, 4)` | Indirect effect: value implicitly modified thro... |
| 3820 | `0x8158b3` | **INDIRECT** | `(stack, 0xfffffffffffffe1c, 4)` | `(stack, 0xfffffffffffffe1c, 4), (const, 0x1afe, 4)` | Indirect effect: value implicitly modified thro... |
| 3821 | `0x8158b3` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (const, 0x1afe, 4)` | Indirect effect: value implicitly modified thro... |
| 3822 | `0x8158b3` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 4)` | `(stack, 0xfffffffffffffe24, 4), (const, 0x1afe, 4)` | Indirect effect: value implicitly modified thro... |
| 3823 | `0x8158b3` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0x1afe, 4)` | Indirect effect: value implicitly modified thro... |
| 3824 | `0x8158b3` | **INDIRECT** | `(stack, 0xfffffffffffffe2c, 4)` | `(stack, 0xfffffffffffffe2c, 4), (const, 0x1afe, 4)` | Indirect effect: value implicitly modified thro... |
| 3825 | `0x8158b3` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (const, 0x1afe, 4)` | Indirect effect: value implicitly modified thro... |
| 3826 | `0x8158b3` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0x1afe, 4)` | Indirect effect: value implicitly modified thro... |
| 3827 | `0x8158b3` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x1afe, 4)` | Indirect effect: value implicitly modified thro... |
| 3828 | `0x8158b3` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0x1afe, 4)` | Indirect effect: value implicitly modified thro... |
| 3829 | `0x8158b3` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0x1afe, 4)` | Indirect effect: value implicitly modified thro... |
| 3830 | `0x8158b3` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (const, 0x1afe, 4)` | Indirect effect: value implicitly modified thro... |
| 3831 | `0x8158b3` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x1afe, 4)` | Indirect effect: value implicitly modified thro... |
| 3832 | `0x8158b3` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0x1afe, 4)` | Indirect effect: value implicitly modified thro... |
| 3833 | `0x8158b3` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0x1afe, 4)` | Indirect effect: value implicitly modified thro... |
| 3834 | `0x8158b3` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (const, 0x1afe, 4)` | Indirect effect: value implicitly modified thro... |
| 3835 | `0x8158b3` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x1afe, 4)` | Indirect effect: value implicitly modified thro... |
| 3836 | `0x8158b3` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (const, 0x1afe, 4)` | Indirect effect: value implicitly modified thro... |
| 3837 | `0x8158b3` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x1afe, 4)` | Indirect effect: value implicitly modified thro... |
| 3838 | `0x8158b3` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x1afe, 4)` | Indirect effect: value implicitly modified thro... |
| 3839 | `0x8158b3` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0x1afe, 4)` | Indirect effect: value implicitly modified thro... |
| 3840 | `0x8158b3` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0x1afe, 4)` | Indirect effect: value implicitly modified thro... |
| 3841 | `0x8158b3` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x1afe, 4)` | Indirect effect: value implicitly modified thro... |
| 3842 | `0x8158b3` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 4)` | `(stack, 0xfffffffffffffe74, 4), (const, 0x1afe, 4)` | Indirect effect: value implicitly modified thro... |
| 3843 | `0x8158b3` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x1afe, 4)` | Indirect effect: value implicitly modified thro... |
| 3844 | `0x8158b3` | **INDIRECT** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (const, 0x1afe, 4)` | Indirect effect: value implicitly modified thro... |
| 3845 | `0x8158b3` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x1afe, 4)` | Indirect effect: value implicitly modified thro... |
| 3846 | `0x8158b3` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x1afe, 4)` | Indirect effect: value implicitly modified thro... |
| 3847 | `0x8158b3` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x1afe, 4)` | Indirect effect: value implicitly modified thro... |
| 3848 | `0x8158b3` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0x1afe, 4)` | Indirect effect: value implicitly modified thro... |
| 3849 | `0x8158b3` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x1afe, 4)` | Indirect effect: value implicitly modified thro... |
| 3850 | `0x8158b3` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x1afe, 4)` | Indirect effect: value implicitly modified thro... |
| 3851 | `0x8158b3` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x1afe, 4)` | Indirect effect: value implicitly modified thro... |
| 3852 | `0x8158b3` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0x1afe, 4)` | Indirect effect: value implicitly modified thro... |
| 3853 | `0x8158b3` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x1afe, 4)` | Indirect effect: value implicitly modified thro... |
| 3854 | `0x8158b3` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x1afe, 4)` | Indirect effect: value implicitly modified thro... |
| 3855 | `0x8158b3` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x1afe, 4)` | Indirect effect: value implicitly modified thro... |
| 3856 | `0x8158b3` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x1afe, 4)` | Indirect effect: value implicitly modified thro... |
| 3857 | `0x8158b3` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x1afe, 4)` | Indirect effect: value implicitly modified thro... |
| 3858 | `0x8158b3` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x1afe, 4)` | Indirect effect: value implicitly modified thro... |
| 3859 | `0x8158b3` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x1afe, 4)` | Indirect effect: value implicitly modified thro... |
| 3860 | `0x8158b3` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x1afe, 4)` | Indirect effect: value implicitly modified thro... |
| 3861 | `0x8158b3` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x1afe, 4)` | Indirect effect: value implicitly modified thro... |
| 3862 | `0x8158b3` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x1afe, 4)` | Indirect effect: value implicitly modified thro... |
| 3863 | `0x8158b3` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x1afe, 4)` | Indirect effect: value implicitly modified thro... |
| 3864 | `0x8158b3` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x1afe, 4)` | Indirect effect: value implicitly modified thro... |
| 3865 | `0x8158b3` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x1afe, 4)` | Indirect effect: value implicitly modified thro... |
| 3866 | `0x8158b3` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x1afe, 4)` | Indirect effect: value implicitly modified thro... |
| 3867 | `0x8158b3` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1afe, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 3868 | `0x8158bb` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 3869 | `0x8158bb` | **MULTIEQUAL** | `(ram, 0xc9ab74, 4)` | `(ram, 0xc9ab74, 4), (ram, 0xc9ab74, 4)` | SSA phi-node: merge values from multiple contro... |
| 3870 | `0x8158bb` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe10, 4)` | `(stack, 0xfffffffffffffe10, 4), (stack, 0xfffffffffffffe1...` | SSA phi-node: merge values from multiple contro... |
| 3871 | `0x8158bb` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe14, 4)` | `(stack, 0xfffffffffffffe14, 4), (stack, 0xfffffffffffffe1...` | SSA phi-node: merge values from multiple contro... |
| 3872 | `0x8158bb` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (stack, 0xfffffffffffffe1...` | SSA phi-node: merge values from multiple contro... |
| 3873 | `0x8158bb` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe1c, 4)` | `(stack, 0xfffffffffffffe1c, 4), (stack, 0xfffffffffffffe1...` | SSA phi-node: merge values from multiple contro... |
| 3874 | `0x8158bb` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (stack, 0xfffffffffffffe2...` | SSA phi-node: merge values from multiple contro... |
| 3875 | `0x8158bb` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe24, 4)` | `(stack, 0xfffffffffffffe24, 4), (stack, 0xfffffffffffffe2...` | SSA phi-node: merge values from multiple contro... |
| 3876 | `0x8158bb` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (stack, 0xfffffffffffffe2...` | SSA phi-node: merge values from multiple contro... |
| 3877 | `0x8158bb` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe2c, 4)` | `(stack, 0xfffffffffffffe2c, 4), (stack, 0xfffffffffffffe2...` | SSA phi-node: merge values from multiple contro... |
| 3878 | `0x8158bb` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe30, 4)` | `(unique, 0x17200, 4), (stack, 0xfffffffffffffe30, 4)` | SSA phi-node: merge values from multiple contro... |
| 3879 | `0x8158bb` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe34, 4)` | `(unique, 0x17200, 4), (stack, 0xfffffffffffffe34, 4)` | SSA phi-node: merge values from multiple contro... |
| 3880 | `0x8158bb` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 3881 | `0x8158bb` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 3882 | `0x8158bb` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (stack, 0xfffffffffffffe4...` | SSA phi-node: merge values from multiple contro... |
| 3883 | `0x8158bb` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (stack, 0xfffffffffffffe4...` | SSA phi-node: merge values from multiple contro... |
| 3884 | `0x8158bb` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (stack, 0xfffffffffffffe4...` | SSA phi-node: merge values from multiple contro... |
| 3885 | `0x8158bb` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (stack, 0xfffffffffffffe4...` | SSA phi-node: merge values from multiple contro... |
| 3886 | `0x8158bb` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (stack, 0xfffffffffffffe5...` | SSA phi-node: merge values from multiple contro... |
| 3887 | `0x8158bb` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (stack, 0xfffffffffffffe5...` | SSA phi-node: merge values from multiple contro... |
| 3888 | `0x8158bb` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (stack, 0xfffffffffffffe5...` | SSA phi-node: merge values from multiple contro... |
| 3889 | `0x8158bb` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (stack, 0xfffffffffffffe5...` | SSA phi-node: merge values from multiple contro... |
| 3890 | `0x8158bb` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 3891 | `0x8158bb` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 3892 | `0x8158bb` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 3893 | `0x8158bb` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 3894 | `0x8158bb` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (stack, 0xfffffffffffffe7...` | SSA phi-node: merge values from multiple contro... |
| 3895 | `0x8158bb` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe74, 4)` | `(stack, 0xfffffffffffffe74, 4), (stack, 0xfffffffffffffe7...` | SSA phi-node: merge values from multiple contro... |
| 3896 | `0x8158bb` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (stack, 0xfffffffffffffe7...` | SSA phi-node: merge values from multiple contro... |
| 3897 | `0x8158bb` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (stack, 0xfffffffffffffe7...` | SSA phi-node: merge values from multiple contro... |
| 3898 | `0x8158bb` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (stack, 0xfffffffffffffe8...` | SSA phi-node: merge values from multiple contro... |
| 3899 | `0x8158bb` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (stack, 0xfffffffffffffe8...` | SSA phi-node: merge values from multiple contro... |
| 3900 | `0x8158bb` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (stack, 0xfffffffffffffe8...` | SSA phi-node: merge values from multiple contro... |
| 3901 | `0x8158bb` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (stack, 0xfffffffffffffe8...` | SSA phi-node: merge values from multiple contro... |
| 3902 | `0x8158bb` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (stack, 0xfffffffffffffe9...` | SSA phi-node: merge values from multiple contro... |
| 3903 | `0x8158bb` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (stack, 0xfffffffffffffe9...` | SSA phi-node: merge values from multiple contro... |
| 3904 | `0x8158bb` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (stack, 0xfffffffffffffe9...` | SSA phi-node: merge values from multiple contro... |
| 3905 | `0x8158bb` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (stack, 0xfffffffffffffe9...` | SSA phi-node: merge values from multiple contro... |
| 3906 | `0x8158bb` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (stack, 0xfffffffffffffea...` | SSA phi-node: merge values from multiple contro... |
| 3907 | `0x8158bb` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (stack, 0xfffffffffffffea...` | SSA phi-node: merge values from multiple contro... |
| 3908 | `0x8158bb` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (stack, 0xfffffffffffffea...` | SSA phi-node: merge values from multiple contro... |
| 3909 | `0x8158bb` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (stack, 0xfffffffffffffea...` | SSA phi-node: merge values from multiple contro... |
| 3910 | `0x8158bb` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 4)` | `(unique, 0x17200, 4), (stack, 0xfffffffffffffeb0, 4)` | SSA phi-node: merge values from multiple contro... |
| 3911 | `0x8158bb` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb4, 4)` | `(unique, 0x17200, 4), (stack, 0xfffffffffffffeb4, 4)` | SSA phi-node: merge values from multiple contro... |
| 3912 | `0x8158bb` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 3913 | `0x8158bb` | **MULTIEQUAL** | `(stack, 0xfffffffffffffebc, 4)` | `(unique, 0x17200, 4), (stack, 0xfffffffffffffebc, 4)` | SSA phi-node: merge values from multiple contro... |
| 3914 | `0x8158bb` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 4)` | `(unique, 0x17200, 4), (stack, 0xfffffffffffffec0, 4)` | SSA phi-node: merge values from multiple contro... |
| 3915 | `0x8158bb` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 3916 | `0x8158bb` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 3917 | `0x8158bb` | **MULTIEQUAL** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 3918 | `0x8158bb` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 3919 | `0x8158bb` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 3920 | `0x8158bb` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 3921 | `0x8158bf` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffe50, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 3922 | `0x8158c1` | **CBRANCH** | `` | `(ram, 0x81590b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3923 | `0x8158c3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| | | | | | |
| 3924 | `0x8158c8` | **CBRANCH** | `` | `(ram, 0x8158e9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3925 | `0x8158cc` | **INT_MULT** | `(register, 0x8, 4)` | `(unique, 0x100011d5, 4), (unique, 0x100011d9, 4)` | Integer multiplication |
| 3926 | `0x8158cc` | **CAST** | `(unique, 0x100011d5, 4)` | `(register, 0xc, 4)` | Type cast without changing bit representation |
| 3927 | `0x8158cc` | **CAST** | `(unique, 0x100011d9, 4)` | `(stack, 0xfffffffffffffe68, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3928 | `0x8158d1` | **INT_ADD** | `(unique, 0x100011e1, 4)` | `(register, 0x8, 4), (unique, 0x100011dd, 4)` | Integer addition |
| 3929 | `0x8158d1` | **CAST** | `(unique, 0x100011dd, 4)` | `(stack, 0xfffffffffffffe50, 4)` | Type cast without changing bit representation |
| 3930 | `0x8158d1` | **CAST** | `(register, 0x8, 4)` | `(unique, 0x100011e1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3931 | `0x8158d3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 3932 | `0x8158d9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3933 | `0x8158d9` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 3934 | `0x8158e0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3935 | `0x8158e0` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 3936 | `0x8158e7` | **BRANCH** | `` | `(ram, 0x815923, 1)` | Unconditional jump to target address |
| | | | | | |
| 3937 | `0x8158ef` | **INT_MULT** | `(register, 0x0, 4)` | `(unique, 0x100011c9, 4), (unique, 0x100011cd, 4)` | Integer multiplication |
| 3938 | `0x8158ef` | **CAST** | `(unique, 0x100011c9, 4)` | `(register, 0xc, 4)` | Type cast without changing bit representation |
| 3939 | `0x8158ef` | **CAST** | `(unique, 0x100011cd, 4)` | `(stack, 0xfffffffffffffe68, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3940 | `0x8158f4` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x100011d1, 4)` | Integer addition |
| 3941 | `0x8158f4` | **CAST** | `(unique, 0x100011d1, 4)` | `(stack, 0xfffffffffffffe50, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3942 | `0x8158fa` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffe14, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 3943 | `0x815901` | **CALL** | `` | `(ram, 0x7551f0, 8), (stack, 0xfffffffffffffe70, 4), (uniq...` | Direct function call |
| 3944 | `0x815901` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1a7d, 4)` | Indirect effect: value implicitly modified thro... |
| 3945 | `0x815901` | **INDIRECT** | `(ram, 0xc9ab74, 4)` | `(ram, 0xc9ab74, 4), (const, 0x1a7d, 4)` | Indirect effect: value implicitly modified thro... |
| 3946 | `0x815901` | **INDIRECT** | `(stack, 0xfffffffffffffe10, 4)` | `(stack, 0xfffffffffffffe10, 4), (const, 0x1a7d, 4)` | Indirect effect: value implicitly modified thro... |
| 3947 | `0x815901` | **INDIRECT** | `(stack, 0xfffffffffffffe14, 4)` | `(stack, 0xfffffffffffffe14, 4), (const, 0x1a7d, 4)` | Indirect effect: value implicitly modified thro... |
| 3948 | `0x815901` | **INDIRECT** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (const, 0x1a7d, 4)` | Indirect effect: value implicitly modified thro... |
| 3949 | `0x815901` | **INDIRECT** | `(stack, 0xfffffffffffffe1c, 4)` | `(stack, 0xfffffffffffffe1c, 4), (const, 0x1a7d, 4)` | Indirect effect: value implicitly modified thro... |
| 3950 | `0x815901` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (const, 0x1a7d, 4)` | Indirect effect: value implicitly modified thro... |
| 3951 | `0x815901` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 4)` | `(stack, 0xfffffffffffffe24, 4), (const, 0x1a7d, 4)` | Indirect effect: value implicitly modified thro... |
| 3952 | `0x815901` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0x1a7d, 4)` | Indirect effect: value implicitly modified thro... |
| 3953 | `0x815901` | **INDIRECT** | `(stack, 0xfffffffffffffe2c, 4)` | `(stack, 0xfffffffffffffe2c, 4), (const, 0x1a7d, 4)` | Indirect effect: value implicitly modified thro... |
| 3954 | `0x815901` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (const, 0x1a7d, 4)` | Indirect effect: value implicitly modified thro... |
| 3955 | `0x815901` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0x1a7d, 4)` | Indirect effect: value implicitly modified thro... |
| 3956 | `0x815901` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x1a7d, 4)` | Indirect effect: value implicitly modified thro... |
| 3957 | `0x815901` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0x1a7d, 4)` | Indirect effect: value implicitly modified thro... |
| 3958 | `0x815901` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0x1a7d, 4)` | Indirect effect: value implicitly modified thro... |
| 3959 | `0x815901` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (const, 0x1a7d, 4)` | Indirect effect: value implicitly modified thro... |
| 3960 | `0x815901` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x1a7d, 4)` | Indirect effect: value implicitly modified thro... |
| 3961 | `0x815901` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0x1a7d, 4)` | Indirect effect: value implicitly modified thro... |
| 3962 | `0x815901` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0x1a7d, 4)` | Indirect effect: value implicitly modified thro... |
| 3963 | `0x815901` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (const, 0x1a7d, 4)` | Indirect effect: value implicitly modified thro... |
| 3964 | `0x815901` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x1a7d, 4)` | Indirect effect: value implicitly modified thro... |
| 3965 | `0x815901` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (const, 0x1a7d, 4)` | Indirect effect: value implicitly modified thro... |
| 3966 | `0x815901` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x1a7d, 4)` | Indirect effect: value implicitly modified thro... |
| 3967 | `0x815901` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x1a7d, 4)` | Indirect effect: value implicitly modified thro... |
| 3968 | `0x815901` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0x1a7d, 4)` | Indirect effect: value implicitly modified thro... |
| 3969 | `0x815901` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0x1a7d, 4)` | Indirect effect: value implicitly modified thro... |
| 3970 | `0x815901` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x1a7d, 4)` | Indirect effect: value implicitly modified thro... |
| 3971 | `0x815901` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 4)` | `(stack, 0xfffffffffffffe74, 4), (const, 0x1a7d, 4)` | Indirect effect: value implicitly modified thro... |
| 3972 | `0x815901` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x1a7d, 4)` | Indirect effect: value implicitly modified thro... |
| 3973 | `0x815901` | **INDIRECT** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (const, 0x1a7d, 4)` | Indirect effect: value implicitly modified thro... |
| 3974 | `0x815901` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x1a7d, 4)` | Indirect effect: value implicitly modified thro... |
| 3975 | `0x815901` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x1a7d, 4)` | Indirect effect: value implicitly modified thro... |
| 3976 | `0x815901` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x1a7d, 4)` | Indirect effect: value implicitly modified thro... |
| 3977 | `0x815901` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0x1a7d, 4)` | Indirect effect: value implicitly modified thro... |
| 3978 | `0x815901` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x1a7d, 4)` | Indirect effect: value implicitly modified thro... |
| 3979 | `0x815901` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x1a7d, 4)` | Indirect effect: value implicitly modified thro... |
| 3980 | `0x815901` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x1a7d, 4)` | Indirect effect: value implicitly modified thro... |
| 3981 | `0x815901` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0x1a7d, 4)` | Indirect effect: value implicitly modified thro... |
| 3982 | `0x815901` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x1a7d, 4)` | Indirect effect: value implicitly modified thro... |
| 3983 | `0x815901` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x1a7d, 4)` | Indirect effect: value implicitly modified thro... |
| 3984 | `0x815901` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x1a7d, 4)` | Indirect effect: value implicitly modified thro... |
| 3985 | `0x815901` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x1a7d, 4)` | Indirect effect: value implicitly modified thro... |
| 3986 | `0x815901` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x1a7d, 4)` | Indirect effect: value implicitly modified thro... |
| 3987 | `0x815901` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x1a7d, 4)` | Indirect effect: value implicitly modified thro... |
| 3988 | `0x815901` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x1a7d, 4)` | Indirect effect: value implicitly modified thro... |
| 3989 | `0x815901` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x1a7d, 4)` | Indirect effect: value implicitly modified thro... |
| 3990 | `0x815901` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x1a7d, 4)` | Indirect effect: value implicitly modified thro... |
| 3991 | `0x815901` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x1a7d, 4)` | Indirect effect: value implicitly modified thro... |
| 3992 | `0x815901` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x1a7d, 4)` | Indirect effect: value implicitly modified thro... |
| 3993 | `0x815901` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x1a7d, 4)` | Indirect effect: value implicitly modified thro... |
| 3994 | `0x815901` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x1a7d, 4)` | Indirect effect: value implicitly modified thro... |
| 3995 | `0x815901` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x1a7d, 4)` | Indirect effect: value implicitly modified thro... |
| 3996 | `0x815901` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1a7d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 3997 | `0x815909` | **BRANCH** | `` | `(ram, 0x815923, 1)` | Unconditional jump to target address |
| | | | | | |
| 3998 | `0x81590b` | **COPY** | `(stack, 0xfffffffffffffe14, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3999 | `0x815913` | **COPY** | `(stack, 0xfffffffffffffe18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4000 | `0x81591b` | **COPY** | `(stack, 0xfffffffffffffe1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4001 | `0x815923` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 4002 | `0x815923` | **MULTIEQUAL** | `(ram, 0xc9ab74, 4)` | `(ram, 0xc9ab74, 4), (ram, 0xc9ab74, 4), (ram, 0xc9ab74, 4)` | SSA phi-node: merge values from multiple contro... |
| 4003 | `0x815923` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe14, 4)` | `(unique, 0x17200, 4), (stack, 0xfffffffffffffe14, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 4004 | `0x815923` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe18, 4)` | `(unique, 0x17200, 4), (stack, 0xfffffffffffffe18, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 4005 | `0x815923` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe1c, 4)` | `(unique, 0x17200, 4), (stack, 0xfffffffffffffe1c, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 4006 | `0x815923` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (stack, 0xfffffffffffffe2...` | SSA phi-node: merge values from multiple contro... |
| 4007 | `0x815923` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe24, 4)` | `(stack, 0xfffffffffffffe24, 4), (stack, 0xfffffffffffffe2...` | SSA phi-node: merge values from multiple contro... |
| 4008 | `0x815923` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (stack, 0xfffffffffffffe2...` | SSA phi-node: merge values from multiple contro... |
| 4009 | `0x815923` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe2c, 4)` | `(stack, 0xfffffffffffffe2c, 4), (stack, 0xfffffffffffffe2...` | SSA phi-node: merge values from multiple contro... |
| 4010 | `0x815923` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 4011 | `0x815923` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 4012 | `0x815923` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 4013 | `0x815923` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 4014 | `0x815923` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (stack, 0xfffffffffffffe4...` | SSA phi-node: merge values from multiple contro... |
| 4015 | `0x815923` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (stack, 0xfffffffffffffe4...` | SSA phi-node: merge values from multiple contro... |
| 4016 | `0x815923` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (stack, 0xfffffffffffffe4...` | SSA phi-node: merge values from multiple contro... |
| 4017 | `0x815923` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (stack, 0xfffffffffffffe4...` | SSA phi-node: merge values from multiple contro... |
| 4018 | `0x815923` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (stack, 0xfffffffffffffe5...` | SSA phi-node: merge values from multiple contro... |
| 4019 | `0x815923` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (stack, 0xfffffffffffffe5...` | SSA phi-node: merge values from multiple contro... |
| 4020 | `0x815923` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (stack, 0xfffffffffffffe5...` | SSA phi-node: merge values from multiple contro... |
| 4021 | `0x815923` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (stack, 0xfffffffffffffe5...` | SSA phi-node: merge values from multiple contro... |
| 4022 | `0x815923` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 4023 | `0x815923` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 4024 | `0x815923` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 4025 | `0x815923` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 4026 | `0x815923` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (stack, 0xfffffffffffffe7...` | SSA phi-node: merge values from multiple contro... |
| 4027 | `0x815923` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe74, 4)` | `(stack, 0xfffffffffffffe74, 4), (stack, 0xfffffffffffffe7...` | SSA phi-node: merge values from multiple contro... |
| 4028 | `0x815923` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (stack, 0xfffffffffffffe7...` | SSA phi-node: merge values from multiple contro... |
| 4029 | `0x815923` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (stack, 0xfffffffffffffe7...` | SSA phi-node: merge values from multiple contro... |
| 4030 | `0x815923` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (stack, 0xfffffffffffffe8...` | SSA phi-node: merge values from multiple contro... |
| 4031 | `0x815923` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (stack, 0xfffffffffffffe8...` | SSA phi-node: merge values from multiple contro... |
| 4032 | `0x815923` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (stack, 0xfffffffffffffe8...` | SSA phi-node: merge values from multiple contro... |
| 4033 | `0x815923` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (stack, 0xfffffffffffffe8...` | SSA phi-node: merge values from multiple contro... |
| 4034 | `0x815923` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (stack, 0xfffffffffffffe9...` | SSA phi-node: merge values from multiple contro... |
| 4035 | `0x815923` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (stack, 0xfffffffffffffe9...` | SSA phi-node: merge values from multiple contro... |
| 4036 | `0x815923` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (stack, 0xfffffffffffffe9...` | SSA phi-node: merge values from multiple contro... |
| 4037 | `0x815923` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (stack, 0xfffffffffffffe9...` | SSA phi-node: merge values from multiple contro... |
| 4038 | `0x815923` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (stack, 0xfffffffffffffea...` | SSA phi-node: merge values from multiple contro... |
| 4039 | `0x815923` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (stack, 0xfffffffffffffea...` | SSA phi-node: merge values from multiple contro... |
| 4040 | `0x815923` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (stack, 0xfffffffffffffea...` | SSA phi-node: merge values from multiple contro... |
| 4041 | `0x815923` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (stack, 0xfffffffffffffea...` | SSA phi-node: merge values from multiple contro... |
| 4042 | `0x815923` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 4043 | `0x815923` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 4044 | `0x815923` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 4045 | `0x815923` | **MULTIEQUAL** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 4046 | `0x815923` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 4047 | `0x815923` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 4048 | `0x815923` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 4049 | `0x815923` | **MULTIEQUAL** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 4050 | `0x815923` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 4051 | `0x815923` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 4052 | `0x815923` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 4053 | `0x81592a` | **FLOAT_SUB** | `(unique, 0x100007ff, 4)` | `(stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffe2...` | Floating-point subtraction |
| | | | | | |
| 4054 | `0x81593a` | **FLOAT_SUB** | `(unique, 0x1000080f, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffe2...` | Floating-point subtraction |
| | | | | | |
| 4055 | `0x815949` | **FLOAT_SUB** | `(unique, 0x1000081b, 4)` | `(stack, 0xfffffffffffffecc, 4), (stack, 0xfffffffffffffe2...` | Floating-point subtraction |
| | | | | | |
| 4056 | `0x815955` | **FLOAT_MULT** | `(unique, 0x10000827, 4)` | `(unique, 0x1000080f, 4), (unique, 0x1000080f, 4)` | Floating-point multiplication |
| | | | | | |
| 4057 | `0x81595d` | **FLOAT_MULT** | `(unique, 0x1000084f, 4)` | `(unique, 0x100007ff, 4), (unique, 0x100007ff, 4)` | Floating-point multiplication |
| | | | | | |
| 4058 | `0x815961` | **FLOAT_ADD** | `(unique, 0x1000082f, 4)` | `(unique, 0x1000084f, 4), (unique, 0x10000827, 4)` | Floating-point addition |
| | | | | | |
| 4059 | `0x815967` | **FLOAT_MULT** | `(unique, 0x10000843, 4)` | `(unique, 0x1000081b, 4), (unique, 0x1000081b, 4)` | Floating-point multiplication |
| | | | | | |
| 4060 | `0x81596b` | **FLOAT_ADD** | `(unique, 0x1000083b, 4)` | `(unique, 0x10000843, 4), (unique, 0x1000082f, 4)` | Floating-point addition |
| | | | | | |
| 4061 | `0x815970` | **CALL** | `(unique, 0x100011e5, 10)` | `(ram, 0x7edb90, 8), (unique, 0x1000083b, 4)` | Direct function call |
| 4062 | `0x815970` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x162d, 4)` | Indirect effect: value implicitly modified thro... |
| 4063 | `0x815970` | **INDIRECT** | `(ram, 0xc9ab74, 4)` | `(ram, 0xc9ab74, 4), (const, 0x162d, 4)` | Indirect effect: value implicitly modified thro... |
| 4064 | `0x815970` | **INDIRECT** | `(stack, 0xfffffffffffffe10, 4)` | `(unique, 0x1000081b, 4), (const, 0x162d, 4)` | Indirect effect: value implicitly modified thro... |
| 4065 | `0x815970` | **INDIRECT** | `(stack, 0xfffffffffffffe14, 4)` | `(stack, 0xfffffffffffffe14, 4), (const, 0x162d, 4)` | Indirect effect: value implicitly modified thro... |
| 4066 | `0x815970` | **INDIRECT** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (const, 0x162d, 4)` | Indirect effect: value implicitly modified thro... |
| 4067 | `0x815970` | **INDIRECT** | `(stack, 0xfffffffffffffe1c, 4)` | `(stack, 0xfffffffffffffe1c, 4), (const, 0x162d, 4)` | Indirect effect: value implicitly modified thro... |
| 4068 | `0x815970` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (const, 0x162d, 4)` | Indirect effect: value implicitly modified thro... |
| 4069 | `0x815970` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 4)` | `(stack, 0xfffffffffffffe24, 4), (const, 0x162d, 4)` | Indirect effect: value implicitly modified thro... |
| 4070 | `0x815970` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0x162d, 4)` | Indirect effect: value implicitly modified thro... |
| 4071 | `0x815970` | **INDIRECT** | `(stack, 0xfffffffffffffe2c, 4)` | `(stack, 0xfffffffffffffe2c, 4), (const, 0x162d, 4)` | Indirect effect: value implicitly modified thro... |
| 4072 | `0x815970` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (const, 0x162d, 4)` | Indirect effect: value implicitly modified thro... |
| 4073 | `0x815970` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0x162d, 4)` | Indirect effect: value implicitly modified thro... |
| 4074 | `0x815970` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x162d, 4)` | Indirect effect: value implicitly modified thro... |
| 4075 | `0x815970` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0x162d, 4)` | Indirect effect: value implicitly modified thro... |
| 4076 | `0x815970` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0x162d, 4)` | Indirect effect: value implicitly modified thro... |
| 4077 | `0x815970` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (const, 0x162d, 4)` | Indirect effect: value implicitly modified thro... |
| 4078 | `0x815970` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x162d, 4)` | Indirect effect: value implicitly modified thro... |
| 4079 | `0x815970` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0x162d, 4)` | Indirect effect: value implicitly modified thro... |
| 4080 | `0x815970` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0x162d, 4)` | Indirect effect: value implicitly modified thro... |
| 4081 | `0x815970` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (const, 0x162d, 4)` | Indirect effect: value implicitly modified thro... |
| 4082 | `0x815970` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x162d, 4)` | Indirect effect: value implicitly modified thro... |
| 4083 | `0x815970` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (const, 0x162d, 4)` | Indirect effect: value implicitly modified thro... |
| 4084 | `0x815970` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x162d, 4)` | Indirect effect: value implicitly modified thro... |
| 4085 | `0x815970` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x162d, 4)` | Indirect effect: value implicitly modified thro... |
| 4086 | `0x815970` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0x162d, 4)` | Indirect effect: value implicitly modified thro... |
| 4087 | `0x815970` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0x162d, 4)` | Indirect effect: value implicitly modified thro... |
| 4088 | `0x815970` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x162d, 4)` | Indirect effect: value implicitly modified thro... |
| 4089 | `0x815970` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 4)` | `(stack, 0xfffffffffffffe74, 4), (const, 0x162d, 4)` | Indirect effect: value implicitly modified thro... |
| 4090 | `0x815970` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x162d, 4)` | Indirect effect: value implicitly modified thro... |
| 4091 | `0x815970` | **INDIRECT** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (const, 0x162d, 4)` | Indirect effect: value implicitly modified thro... |
| 4092 | `0x815970` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x162d, 4)` | Indirect effect: value implicitly modified thro... |
| 4093 | `0x815970` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x162d, 4)` | Indirect effect: value implicitly modified thro... |
| 4094 | `0x815970` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x162d, 4)` | Indirect effect: value implicitly modified thro... |
| 4095 | `0x815970` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0x162d, 4)` | Indirect effect: value implicitly modified thro... |
| 4096 | `0x815970` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x162d, 4)` | Indirect effect: value implicitly modified thro... |
| 4097 | `0x815970` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x162d, 4)` | Indirect effect: value implicitly modified thro... |
| 4098 | `0x815970` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x162d, 4)` | Indirect effect: value implicitly modified thro... |
| 4099 | `0x815970` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0x162d, 4)` | Indirect effect: value implicitly modified thro... |
| 4100 | `0x815970` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x162d, 4)` | Indirect effect: value implicitly modified thro... |
| 4101 | `0x815970` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x162d, 4)` | Indirect effect: value implicitly modified thro... |
| 4102 | `0x815970` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x162d, 4)` | Indirect effect: value implicitly modified thro... |
| 4103 | `0x815970` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x162d, 4)` | Indirect effect: value implicitly modified thro... |
| 4104 | `0x815970` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x162d, 4)` | Indirect effect: value implicitly modified thro... |
| 4105 | `0x815970` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x162d, 4)` | Indirect effect: value implicitly modified thro... |
| 4106 | `0x815970` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x162d, 4)` | Indirect effect: value implicitly modified thro... |
| 4107 | `0x815970` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x162d, 4)` | Indirect effect: value implicitly modified thro... |
| 4108 | `0x815970` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x162d, 4)` | Indirect effect: value implicitly modified thro... |
| 4109 | `0x815970` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x162d, 4)` | Indirect effect: value implicitly modified thro... |
| 4110 | `0x815970` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x162d, 4)` | Indirect effect: value implicitly modified thro... |
| 4111 | `0x815970` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x162d, 4)` | Indirect effect: value implicitly modified thro... |
| 4112 | `0x815970` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x162d, 4)` | Indirect effect: value implicitly modified thro... |
| 4113 | `0x815970` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x162d, 4)` | Indirect effect: value implicitly modified thro... |
| 4114 | `0x815970` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x162d, 4)` | Indirect effect: value implicitly modified thro... |
| 4115 | `0x815970` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100011e5, 10)` | Type cast without changing bit representation |
| | | | | | |
| 4116 | `0x815975` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0x100007ff, 4)` | P-code operation |
| | | | | | |
| 4117 | `0x815979` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point multiplication |
| | | | | | |
| 4118 | `0x81597b` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 4119 | `0x81597f` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0x1000080f, 4)` | P-code operation |
| | | | | | |
| 4120 | `0x815983` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point multiplication |
| | | | | | |
| 4121 | `0x815985` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 4122 | `0x815989` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(stack, 0xfffffffffffffe10, 4)` | P-code operation |
| 4123 | `0x815989` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 4124 | `0x81598d` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 4125 | `0x815998` | **FLOAT_SUB** | `(unique, 0x10000867, 4)` | `(stack, 0xfffffffffffffe98, 4), (stack, 0xfffffffffffffe2...` | Floating-point subtraction |
| | | | | | |
| 4126 | `0x8159a3` | **FLOAT_SUB** | `(unique, 0x100008ab, 4)` | `(stack, 0xfffffffffffffe9c, 4), (stack, 0xfffffffffffffe2...` | Floating-point subtraction |
| | | | | | |
| 4127 | `0x8159ae` | **FLOAT_SUB** | `(unique, 0x1000092b, 4)` | `(stack, 0xfffffffffffffea0, 4), (stack, 0xfffffffffffffe2...` | Floating-point subtraction |
| | | | | | |
| 4128 | `0x8159c0` | **FLOAT_SUB** | `(unique, 0x10000937, 4)` | `(stack, 0xfffffffffffffea4, 4), (stack, 0xfffffffffffffe2...` | Floating-point subtraction |
| | | | | | |
| 4129 | `0x8159d2` | **FLOAT_SUB** | `(unique, 0x10000943, 4)` | `(stack, 0xfffffffffffffea8, 4), (stack, 0xfffffffffffffe2...` | Floating-point subtraction |
| | | | | | |
| 4130 | `0x8159e4` | **FLOAT_SUB** | `(unique, 0x1000094f, 4)` | `(stack, 0xfffffffffffffeac, 4), (stack, 0xfffffffffffffe2...` | Floating-point subtraction |
| | | | | | |
| 4131 | `0x8159f6` | **FLOAT_SUB** | `(unique, 0x100011ef, 4)` | `(stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffe3...` | Floating-point subtraction |
| 4132 | `0x8159f6` | **CAST** | `(unique, 0x1000095b, 4)` | `(unique, 0x100011ef, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4133 | `0x815a00` | **FLOAT_MULT** | `(unique, 0x1000089b, 4)` | `(unique, 0x10000867, 4), (unique, 0x100011f3, 4)` | Floating-point multiplication |
| 4134 | `0x815a00` | **CAST** | `(unique, 0x100011f3, 4)` | `(unique, 0x1000095b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4135 | `0x815a0b` | **FLOAT_MULT** | `(unique, 0x100008e3, 4)` | `(unique, 0x100008ab, 4), (unique, 0x100011f7, 4)` | Floating-point multiplication |
| 4136 | `0x815a0b` | **CAST** | `(unique, 0x100011f7, 4)` | `(unique, 0x1000095b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4137 | `0x815a16` | **FLOAT_MULT** | `(unique, 0x10000967, 4)` | `(unique, 0x1000092b, 4), (unique, 0x100011fb, 4)` | Floating-point multiplication |
| 4138 | `0x815a16` | **CAST** | `(unique, 0x100011fb, 4)` | `(unique, 0x1000095b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4139 | `0x815a21` | **FLOAT_SUB** | `(unique, 0x100009af, 4)` | `(stack, 0xfffffffffffffeb4, 4), (stack, 0xfffffffffffffe3...` | Floating-point subtraction |
| | | | | | |
| 4140 | `0x815a2c` | **FLOAT_MULT** | `(unique, 0x100009b7, 4)` | `(unique, 0x10000937, 4), (unique, 0x100009af, 4)` | Floating-point multiplication |
| | | | | | |
| 4141 | `0x815a35` | **FLOAT_MULT** | `(unique, 0x100009bf, 4)` | `(unique, 0x10000943, 4), (unique, 0x100009af, 4)` | Floating-point multiplication |
| | | | | | |
| 4142 | `0x815a45` | **FLOAT_MULT** | `(unique, 0x100009cb, 4)` | `(unique, 0x1000094f, 4), (unique, 0x100009af, 4)` | Floating-point multiplication |
| | | | | | |
| 4143 | `0x815a55` | **FLOAT_SUB** | `(unique, 0x100009eb, 4)` | `(unique, 0x1000089b, 4), (unique, 0x100009b7, 4)` | Floating-point subtraction |
| | | | | | |
| 4144 | `0x815a61` | **FLOAT_SUB** | `(unique, 0x10000917, 4)` | `(unique, 0x100008e3, 4), (unique, 0x100009bf, 4)` | Floating-point subtraction |
| | | | | | |
| 4145 | `0x815a6c` | **FLOAT_SUB** | `(unique, 0x1000099f, 4)` | `(unique, 0x10000967, 4), (unique, 0x100009cb, 4)` | Floating-point subtraction |
| | | | | | |
| 4146 | `0x815a7b` | **FLOAT_MULT** | `(unique, 0x100009ff, 4)` | `(unique, 0x10000917, 4), (unique, 0x10000917, 4)` | Floating-point multiplication |
| | | | | | |
| 4147 | `0x815a83` | **FLOAT_MULT** | `(unique, 0x10000a27, 4)` | `(unique, 0x100009eb, 4), (unique, 0x100009eb, 4)` | Floating-point multiplication |
| | | | | | |
| 4148 | `0x815a87` | **FLOAT_ADD** | `(unique, 0x10000a07, 4)` | `(unique, 0x10000a27, 4), (unique, 0x100009ff, 4)` | Floating-point addition |
| | | | | | |
| 4149 | `0x815a8d` | **FLOAT_MULT** | `(unique, 0x10000a1b, 4)` | `(unique, 0x1000099f, 4), (unique, 0x1000099f, 4)` | Floating-point multiplication |
| | | | | | |
| 4150 | `0x815a91` | **FLOAT_ADD** | `(unique, 0x10000a13, 4)` | `(unique, 0x10000a1b, 4), (unique, 0x10000a07, 4)` | Floating-point addition |
| | | | | | |
| 4151 | `0x815a96` | **CALL** | `(unique, 0x100011ff, 10)` | `(ram, 0x7edb90, 8), (unique, 0x10000a13, 4)` | Direct function call |
| 4152 | `0x815a96` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x184b, 4)` | Indirect effect: value implicitly modified thro... |
| 4153 | `0x815a96` | **INDIRECT** | `(ram, 0xc9ab74, 4)` | `(ram, 0xc9ab74, 4), (const, 0x184b, 4)` | Indirect effect: value implicitly modified thro... |
| 4154 | `0x815a96` | **INDIRECT** | `(stack, 0xfffffffffffffe10, 4)` | `(unique, 0xa900, 4), (const, 0x184b, 4)` | Indirect effect: value implicitly modified thro... |
| 4155 | `0x815a96` | **INDIRECT** | `(stack, 0xfffffffffffffe14, 4)` | `(stack, 0xfffffffffffffe14, 4), (const, 0x184b, 4)` | Indirect effect: value implicitly modified thro... |
| 4156 | `0x815a96` | **INDIRECT** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (const, 0x184b, 4)` | Indirect effect: value implicitly modified thro... |
| 4157 | `0x815a96` | **INDIRECT** | `(stack, 0xfffffffffffffe1c, 4)` | `(stack, 0xfffffffffffffe1c, 4), (const, 0x184b, 4)` | Indirect effect: value implicitly modified thro... |
| 4158 | `0x815a96` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (const, 0x184b, 4)` | Indirect effect: value implicitly modified thro... |
| 4159 | `0x815a96` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 4)` | `(stack, 0xfffffffffffffe24, 4), (const, 0x184b, 4)` | Indirect effect: value implicitly modified thro... |
| 4160 | `0x815a96` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0x184b, 4)` | Indirect effect: value implicitly modified thro... |
| 4161 | `0x815a96` | **INDIRECT** | `(stack, 0xfffffffffffffe2c, 4)` | `(stack, 0xfffffffffffffe2c, 4), (const, 0x184b, 4)` | Indirect effect: value implicitly modified thro... |
| 4162 | `0x815a96` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (const, 0x184b, 4)` | Indirect effect: value implicitly modified thro... |
| 4163 | `0x815a96` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0x184b, 4)` | Indirect effect: value implicitly modified thro... |
| 4164 | `0x815a96` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(unique, 0x100009eb, 4), (const, 0x184b, 4)` | Indirect effect: value implicitly modified thro... |
| 4165 | `0x815a96` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(unique, 0x10000917, 4), (const, 0x184b, 4)` | Indirect effect: value implicitly modified thro... |
| 4166 | `0x815a96` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(unique, 0x1000099f, 4), (const, 0x184b, 4)` | Indirect effect: value implicitly modified thro... |
| 4167 | `0x815a96` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (const, 0x184b, 4)` | Indirect effect: value implicitly modified thro... |
| 4168 | `0x815a96` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x184b, 4)` | Indirect effect: value implicitly modified thro... |
| 4169 | `0x815a96` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0x184b, 4)` | Indirect effect: value implicitly modified thro... |
| 4170 | `0x815a96` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0x184b, 4)` | Indirect effect: value implicitly modified thro... |
| 4171 | `0x815a96` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (const, 0x184b, 4)` | Indirect effect: value implicitly modified thro... |
| 4172 | `0x815a96` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(unique, 0x1000095b, 4), (const, 0x184b, 4)` | Indirect effect: value implicitly modified thro... |
| 4173 | `0x815a96` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (const, 0x184b, 4)` | Indirect effect: value implicitly modified thro... |
| 4174 | `0x815a96` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x184b, 4)` | Indirect effect: value implicitly modified thro... |
| 4175 | `0x815a96` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x184b, 4)` | Indirect effect: value implicitly modified thro... |
| 4176 | `0x815a96` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0x184b, 4)` | Indirect effect: value implicitly modified thro... |
| 4177 | `0x815a96` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0x184b, 4)` | Indirect effect: value implicitly modified thro... |
| 4178 | `0x815a96` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x184b, 4)` | Indirect effect: value implicitly modified thro... |
| 4179 | `0x815a96` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 4)` | `(unique, 0x10000937, 4), (const, 0x184b, 4)` | Indirect effect: value implicitly modified thro... |
| 4180 | `0x815a96` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(unique, 0x100009bf, 4), (const, 0x184b, 4)` | Indirect effect: value implicitly modified thro... |
| 4181 | `0x815a96` | **INDIRECT** | `(stack, 0xfffffffffffffe7c, 4)` | `(unique, 0x100009cb, 4), (const, 0x184b, 4)` | Indirect effect: value implicitly modified thro... |
| 4182 | `0x815a96` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x184b, 4)` | Indirect effect: value implicitly modified thro... |
| 4183 | `0x815a96` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x184b, 4)` | Indirect effect: value implicitly modified thro... |
| 4184 | `0x815a96` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x184b, 4)` | Indirect effect: value implicitly modified thro... |
| 4185 | `0x815a96` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0x184b, 4)` | Indirect effect: value implicitly modified thro... |
| 4186 | `0x815a96` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x184b, 4)` | Indirect effect: value implicitly modified thro... |
| 4187 | `0x815a96` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x184b, 4)` | Indirect effect: value implicitly modified thro... |
| 4188 | `0x815a96` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x184b, 4)` | Indirect effect: value implicitly modified thro... |
| 4189 | `0x815a96` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0x184b, 4)` | Indirect effect: value implicitly modified thro... |
| 4190 | `0x815a96` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x184b, 4)` | Indirect effect: value implicitly modified thro... |
| 4191 | `0x815a96` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x184b, 4)` | Indirect effect: value implicitly modified thro... |
| 4192 | `0x815a96` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x184b, 4)` | Indirect effect: value implicitly modified thro... |
| 4193 | `0x815a96` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x184b, 4)` | Indirect effect: value implicitly modified thro... |
| 4194 | `0x815a96` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x184b, 4)` | Indirect effect: value implicitly modified thro... |
| 4195 | `0x815a96` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x184b, 4)` | Indirect effect: value implicitly modified thro... |
| 4196 | `0x815a96` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x184b, 4)` | Indirect effect: value implicitly modified thro... |
| 4197 | `0x815a96` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x184b, 4)` | Indirect effect: value implicitly modified thro... |
| 4198 | `0x815a96` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x184b, 4)` | Indirect effect: value implicitly modified thro... |
| 4199 | `0x815a96` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x184b, 4)` | Indirect effect: value implicitly modified thro... |
| 4200 | `0x815a96` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x184b, 4)` | Indirect effect: value implicitly modified thro... |
| 4201 | `0x815a96` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x184b, 4)` | Indirect effect: value implicitly modified thro... |
| 4202 | `0x815a96` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(unique, 0x1000089b, 4), (const, 0x184b, 4)` | Indirect effect: value implicitly modified thro... |
| 4203 | `0x815a96` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(unique, 0x1000092b, 4), (const, 0x184b, 4)` | Indirect effect: value implicitly modified thro... |
| 4204 | `0x815a96` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x184b, 4)` | Indirect effect: value implicitly modified thro... |
| 4205 | `0x815a96` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100011ff, 10)` | Type cast without changing bit representation |
| | | | | | |
| 4206 | `0x815a9b` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(stack, 0xfffffffffffffe38, 4)` | P-code operation |
| | | | | | |
| 4207 | `0x815a9f` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point multiplication |
| | | | | | |
| 4208 | `0x815aa1` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(stack, 0xfffffffffffffe3c, 4)` | P-code operation |
| | | | | | |
| 4209 | `0x815aa5` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point multiplication |
| | | | | | |
| 4210 | `0x815aa7` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(stack, 0xfffffffffffffe40, 4)` | P-code operation |
| | | | | | |
| 4211 | `0x815aab` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point multiplication |
| | | | | | |
| 4212 | `0x815aaf` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(stack, 0xfffffffffffffe1c, 4)` | P-code operation |
| 4213 | `0x815aaf` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 4214 | `0x815ab8` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(stack, 0xfffffffffffffe18, 4)` | P-code operation |
| 4215 | `0x815ab8` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 4216 | `0x815abc` | **FLOAT_SUB** | `(register, 0x1110, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point subtraction |
| | | | | | |
| 4217 | `0x815abe` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1110, 10)` | P-code operation |
| | | | | | |
| 4218 | `0x815ac5` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(stack, 0xfffffffffffffe14, 4)` | P-code operation |
| | | | | | |
| 4219 | `0x815ac9` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point multiplication |
| | | | | | |
| 4220 | `0x815acd` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(stack, 0xfffffffffffffe1c, 4)` | P-code operation |
| 4221 | `0x815acd` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 4222 | `0x815ad1` | **FLOAT_SUB** | `(register, 0x1110, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point subtraction |
| | | | | | |
| 4223 | `0x815ad3` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1110, 10)` | P-code operation |

---

[Next part →](pcode_6.md)