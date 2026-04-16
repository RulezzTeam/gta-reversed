_Part 5 of 9_ | [Previous part](pcode_4.md) | [Next part](pcode_6.md)

---

| 3462 | `0x52c21d` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x1a4e, 4)` | Indirect effect: value implicitly modified thro... |
| 3463 | `0x52c21d` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x1a4e, 4)` | Indirect effect: value implicitly modified thro... |
| 3464 | `0x52c21d` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x1a4e, 4)` | Indirect effect: value implicitly modified thro... |
| 3465 | `0x52c21d` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1a4e, 4)` | Indirect effect: value implicitly modified thro... |
| 3466 | `0x52c21d` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x1a4e, 4)` | Indirect effect: value implicitly modified thro... |
| 3467 | `0x52c21d` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x1a4e, 4)` | Indirect effect: value implicitly modified thro... |
| 3468 | `0x52c21d` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x1a4e, 4)` | Indirect effect: value implicitly modified thro... |
| 3469 | `0x52c21d` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x1a4e, 4)` | Indirect effect: value implicitly modified thro... |
| 3470 | `0x52c21d` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1a4e, 4)` | Indirect effect: value implicitly modified thro... |
| 3471 | `0x52c21d` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x1a4e, 4)` | Indirect effect: value implicitly modified thro... |
| 3472 | `0x52c21d` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x1a4e, 4)` | Indirect effect: value implicitly modified thro... |
| 3473 | `0x52c21d` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1a4e, 4)` | Indirect effect: value implicitly modified thro... |
| 3474 | `0x52c21d` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1a4e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 3475 | `0x52c222` | **INT_ADD** | `(unique, 0x100010c2, 4)` | `(register, 0x4, 4), (const, 0x2b, 4)` | Integer addition |
| 3476 | `0x52c222` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3477 | `0x52c222` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 3478 | `0x52c222` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100010c2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3479 | `0x52c226` | **CBRANCH** | `` | `(ram, 0x52c258, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3480 | `0x52c228` | **COPY** | `(stack, 0xffffffffffffff60, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3481 | `0x52c234` | **COPY** | `(stack, 0xffffffffffffff64, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3482 | `0x52c240` | **COPY** | `(stack, 0xffffffffffffff68, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3483 | `0x52c24c` | **COPY** | `(stack, 0xffffffffffffff74, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3484 | `0x52c250` | **COPY** | `(stack, 0xffffffffffffff78, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3485 | `0x52c254` | **COPY** | `(stack, 0xffffffffffffff7c, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3486 | `0x52c258` | **INT_ADD** | `(unique, 0x100010c6, 4)` | `(register, 0x4, 4), (const, 0x59, 4)` | Integer addition |
| 3487 | `0x52c258` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3488 | `0x52c258` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 3489 | `0x52c258` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 3490 | `0x52c258` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 3491 | `0x52c258` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 3492 | `0x52c258` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 3493 | `0x52c258` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 3494 | `0x52c258` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 3495 | `0x52c258` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100010c6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3496 | `0x52c25c` | **INT_MULT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x238, 4)` | Integer multiplication |
| | | | | | |
| 3497 | `0x52c262` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x8, 4), (const, 0x180, 4)` | Integer addition |
| 3498 | `0x52c262` | **INT_ADD** | `(unique, 0x100010ca, 4)` | `(unique, 0x7a00, 4), (register, 0x4, 4)` | Integer addition |
| 3499 | `0x52c262` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 3500 | `0x52c262` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x100010ca, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3501 | `0x52c26a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x1, 2)` | Integer equality comparison (==) |
| | | | | | |
| 3502 | `0x52c26e` | **CBRANCH** | `` | `(ram, 0x52c2c9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3503 | `0x52c270` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x25, 2)` | Integer equality comparison (==) |
| | | | | | |
| 3504 | `0x52c274` | **CBRANCH** | `` | `(ram, 0x52c2c9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3505 | `0x52c27a` | **CALL** | `` | `(ram, 0x59c910, 8)` | Direct function call |
| 3506 | `0x52c27a` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1aa0, 4)` | Indirect effect: value implicitly modified thro... |
| 3507 | `0x52c27a` | **INDIRECT** | `(ram, 0x8ccf20, 4)` | `(ram, 0x8ccf20, 4), (const, 0x1aa0, 4)` | Indirect effect: value implicitly modified thro... |
| 3508 | `0x52c27a` | **INDIRECT** | `(ram, 0x8cd800, 4)` | `(ram, 0x8cd800, 4), (const, 0x1aa0, 4)` | Indirect effect: value implicitly modified thro... |
| 3509 | `0x52c27a` | **INDIRECT** | `(ram, 0x8d5038, 4)` | `(ram, 0x8d5038, 4), (const, 0x1aa0, 4)` | Indirect effect: value implicitly modified thro... |
| 3510 | `0x52c27a` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0x1aa0, 4)` | Indirect effect: value implicitly modified thro... |
| 3511 | `0x52c27a` | **INDIRECT** | `(ram, 0xb5f853, 1)` | `(ram, 0xb5f853, 1), (const, 0x1aa0, 4)` | Indirect effect: value implicitly modified thro... |
| 3512 | `0x52c27a` | **INDIRECT** | `(ram, 0xb6ec30, 4)` | `(ram, 0xb6ec30, 4), (const, 0x1aa0, 4)` | Indirect effect: value implicitly modified thro... |
| 3513 | `0x52c27a` | **INDIRECT** | `(ram, 0xb70142, 1)` | `(ram, 0xb70142, 1), (const, 0x1aa0, 4)` | Indirect effect: value implicitly modified thro... |
| 3514 | `0x52c27a` | **INDIRECT** | `(ram, 0xb70143, 1)` | `(ram, 0xb70143, 1), (const, 0x1aa0, 4)` | Indirect effect: value implicitly modified thro... |
| 3515 | `0x52c27a` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1aa0, 4)` | Indirect effect: value implicitly modified thro... |
| 3516 | `0x52c27a` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x1aa0, 4)` | Indirect effect: value implicitly modified thro... |
| 3517 | `0x52c27a` | **INDIRECT** | `(ram, 0xc3ef9c, 4)` | `(ram, 0xc3ef9c, 4), (const, 0x1aa0, 4)` | Indirect effect: value implicitly modified thro... |
| 3518 | `0x52c27a` | **INDIRECT** | `(ram, 0xc3efa0, 4)` | `(ram, 0xc3efa0, 4), (const, 0x1aa0, 4)` | Indirect effect: value implicitly modified thro... |
| 3519 | `0x52c27a` | **INDIRECT** | `(ram, 0xc73c58, 4)` | `(ram, 0xc73c58, 4), (const, 0x1aa0, 4)` | Indirect effect: value implicitly modified thro... |
| 3520 | `0x52c27a` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0x1aa0, 4)` | Indirect effect: value implicitly modified thro... |
| 3521 | `0x52c27a` | **INDIRECT** | `(ram, 0xc81330, 4)` | `(ram, 0xc81330, 4), (const, 0x1aa0, 4)` | Indirect effect: value implicitly modified thro... |
| 3522 | `0x52c27a` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x1aa0, 4)` | Indirect effect: value implicitly modified thro... |
| 3523 | `0x52c27a` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x1aa0, 4)` | Indirect effect: value implicitly modified thro... |
| 3524 | `0x52c27a` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x1aa0, 4)` | Indirect effect: value implicitly modified thro... |
| 3525 | `0x52c27a` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x1aa0, 4)` | Indirect effect: value implicitly modified thro... |
| 3526 | `0x52c27a` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x1aa0, 4)` | Indirect effect: value implicitly modified thro... |
| 3527 | `0x52c27a` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x1aa0, 4)` | Indirect effect: value implicitly modified thro... |
| 3528 | `0x52c27a` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x1aa0, 4)` | Indirect effect: value implicitly modified thro... |
| 3529 | `0x52c27a` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x1aa0, 4)` | Indirect effect: value implicitly modified thro... |
| 3530 | `0x52c27a` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x1aa0, 4)` | Indirect effect: value implicitly modified thro... |
| 3531 | `0x52c27a` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x1aa0, 4)` | Indirect effect: value implicitly modified thro... |
| 3532 | `0x52c27a` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x1aa0, 4)` | Indirect effect: value implicitly modified thro... |
| 3533 | `0x52c27a` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x1aa0, 4)` | Indirect effect: value implicitly modified thro... |
| 3534 | `0x52c27a` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x1aa0, 4)` | Indirect effect: value implicitly modified thro... |
| 3535 | `0x52c27a` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x1aa0, 4)` | Indirect effect: value implicitly modified thro... |
| 3536 | `0x52c27a` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1aa0, 4)` | Indirect effect: value implicitly modified thro... |
| 3537 | `0x52c27a` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x1aa0, 4)` | Indirect effect: value implicitly modified thro... |
| 3538 | `0x52c27a` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x1aa0, 4)` | Indirect effect: value implicitly modified thro... |
| 3539 | `0x52c27a` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x1aa0, 4)` | Indirect effect: value implicitly modified thro... |
| 3540 | `0x52c27a` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x1aa0, 4)` | Indirect effect: value implicitly modified thro... |
| 3541 | `0x52c27a` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1aa0, 4)` | Indirect effect: value implicitly modified thro... |
| 3542 | `0x52c27a` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x1aa0, 4)` | Indirect effect: value implicitly modified thro... |
| 3543 | `0x52c27a` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x1aa0, 4)` | Indirect effect: value implicitly modified thro... |
| 3544 | `0x52c27a` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1aa0, 4)` | Indirect effect: value implicitly modified thro... |
| 3545 | `0x52c27a` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1aa0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 3546 | `0x52c283` | **CALL** | `` | `(ram, 0x59c910, 8)` | Direct function call |
| 3547 | `0x52c283` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1aa5, 4)` | Indirect effect: value implicitly modified thro... |
| 3548 | `0x52c283` | **INDIRECT** | `(ram, 0x8ccf20, 4)` | `(ram, 0x8ccf20, 4), (const, 0x1aa5, 4)` | Indirect effect: value implicitly modified thro... |
| 3549 | `0x52c283` | **INDIRECT** | `(ram, 0x8cd800, 4)` | `(ram, 0x8cd800, 4), (const, 0x1aa5, 4)` | Indirect effect: value implicitly modified thro... |
| 3550 | `0x52c283` | **INDIRECT** | `(ram, 0x8d5038, 4)` | `(ram, 0x8d5038, 4), (const, 0x1aa5, 4)` | Indirect effect: value implicitly modified thro... |
| 3551 | `0x52c283` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0x1aa5, 4)` | Indirect effect: value implicitly modified thro... |
| 3552 | `0x52c283` | **INDIRECT** | `(ram, 0xb5f853, 1)` | `(ram, 0xb5f853, 1), (const, 0x1aa5, 4)` | Indirect effect: value implicitly modified thro... |
| 3553 | `0x52c283` | **INDIRECT** | `(ram, 0xb6ec30, 4)` | `(ram, 0xb6ec30, 4), (const, 0x1aa5, 4)` | Indirect effect: value implicitly modified thro... |
| 3554 | `0x52c283` | **INDIRECT** | `(ram, 0xb70142, 1)` | `(ram, 0xb70142, 1), (const, 0x1aa5, 4)` | Indirect effect: value implicitly modified thro... |
| 3555 | `0x52c283` | **INDIRECT** | `(ram, 0xb70143, 1)` | `(ram, 0xb70143, 1), (const, 0x1aa5, 4)` | Indirect effect: value implicitly modified thro... |
| 3556 | `0x52c283` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1aa5, 4)` | Indirect effect: value implicitly modified thro... |
| 3557 | `0x52c283` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x1aa5, 4)` | Indirect effect: value implicitly modified thro... |
| 3558 | `0x52c283` | **INDIRECT** | `(ram, 0xc3ef9c, 4)` | `(ram, 0xc3ef9c, 4), (const, 0x1aa5, 4)` | Indirect effect: value implicitly modified thro... |
| 3559 | `0x52c283` | **INDIRECT** | `(ram, 0xc3efa0, 4)` | `(ram, 0xc3efa0, 4), (const, 0x1aa5, 4)` | Indirect effect: value implicitly modified thro... |
| 3560 | `0x52c283` | **INDIRECT** | `(ram, 0xc73c58, 4)` | `(ram, 0xc73c58, 4), (const, 0x1aa5, 4)` | Indirect effect: value implicitly modified thro... |
| 3561 | `0x52c283` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0x1aa5, 4)` | Indirect effect: value implicitly modified thro... |
| 3562 | `0x52c283` | **INDIRECT** | `(ram, 0xc81330, 4)` | `(ram, 0xc81330, 4), (const, 0x1aa5, 4)` | Indirect effect: value implicitly modified thro... |
| 3563 | `0x52c283` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x1aa5, 4)` | Indirect effect: value implicitly modified thro... |
| 3564 | `0x52c283` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x1aa5, 4)` | Indirect effect: value implicitly modified thro... |
| 3565 | `0x52c283` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x1aa5, 4)` | Indirect effect: value implicitly modified thro... |
| 3566 | `0x52c283` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x1aa5, 4)` | Indirect effect: value implicitly modified thro... |
| 3567 | `0x52c283` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x1aa5, 4)` | Indirect effect: value implicitly modified thro... |
| 3568 | `0x52c283` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x1aa5, 4)` | Indirect effect: value implicitly modified thro... |
| 3569 | `0x52c283` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x1aa5, 4)` | Indirect effect: value implicitly modified thro... |
| 3570 | `0x52c283` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x1aa5, 4)` | Indirect effect: value implicitly modified thro... |
| 3571 | `0x52c283` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x1aa5, 4)` | Indirect effect: value implicitly modified thro... |
| 3572 | `0x52c283` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x1aa5, 4)` | Indirect effect: value implicitly modified thro... |
| 3573 | `0x52c283` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x1aa5, 4)` | Indirect effect: value implicitly modified thro... |
| 3574 | `0x52c283` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x1aa5, 4)` | Indirect effect: value implicitly modified thro... |
| 3575 | `0x52c283` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x1aa5, 4)` | Indirect effect: value implicitly modified thro... |
| 3576 | `0x52c283` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x1aa5, 4)` | Indirect effect: value implicitly modified thro... |
| 3577 | `0x52c283` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1aa5, 4)` | Indirect effect: value implicitly modified thro... |
| 3578 | `0x52c283` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x1aa5, 4)` | Indirect effect: value implicitly modified thro... |
| 3579 | `0x52c283` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x1aa5, 4)` | Indirect effect: value implicitly modified thro... |
| 3580 | `0x52c283` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x1aa5, 4)` | Indirect effect: value implicitly modified thro... |
| 3581 | `0x52c283` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x1aa5, 4)` | Indirect effect: value implicitly modified thro... |
| 3582 | `0x52c283` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1aa5, 4)` | Indirect effect: value implicitly modified thro... |
| 3583 | `0x52c283` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x1aa5, 4)` | Indirect effect: value implicitly modified thro... |
| 3584 | `0x52c283` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x1aa5, 4)` | Indirect effect: value implicitly modified thro... |
| 3585 | `0x52c283` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1aa5, 4)` | Indirect effect: value implicitly modified thro... |
| 3586 | `0x52c283` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1aa5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 3587 | `0x52c288` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff74, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 3588 | `0x52c28d` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff8c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 3589 | `0x52c292` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffffc8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 3590 | `0x52c29a` | **CALL** | `(unique, 0x100010ce, 4)` | `(ram, 0x59c730, 8), (unique, 0x7f00, 4), (unique, 0x7600,...` | Direct function call |
| 3591 | `0x52c29a` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1ab7, 4)` | Indirect effect: value implicitly modified thro... |
| 3592 | `0x52c29a` | **INDIRECT** | `(ram, 0x8ccf20, 4)` | `(ram, 0x8ccf20, 4), (const, 0x1ab7, 4)` | Indirect effect: value implicitly modified thro... |
| 3593 | `0x52c29a` | **INDIRECT** | `(ram, 0x8cd800, 4)` | `(ram, 0x8cd800, 4), (const, 0x1ab7, 4)` | Indirect effect: value implicitly modified thro... |
| 3594 | `0x52c29a` | **INDIRECT** | `(ram, 0x8d5038, 4)` | `(ram, 0x8d5038, 4), (const, 0x1ab7, 4)` | Indirect effect: value implicitly modified thro... |
| 3595 | `0x52c29a` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0x1ab7, 4)` | Indirect effect: value implicitly modified thro... |
| 3596 | `0x52c29a` | **INDIRECT** | `(ram, 0xb5f853, 1)` | `(ram, 0xb5f853, 1), (const, 0x1ab7, 4)` | Indirect effect: value implicitly modified thro... |
| 3597 | `0x52c29a` | **INDIRECT** | `(ram, 0xb6ec30, 4)` | `(ram, 0xb6ec30, 4), (const, 0x1ab7, 4)` | Indirect effect: value implicitly modified thro... |
| 3598 | `0x52c29a` | **INDIRECT** | `(ram, 0xb70142, 1)` | `(ram, 0xb70142, 1), (const, 0x1ab7, 4)` | Indirect effect: value implicitly modified thro... |
| 3599 | `0x52c29a` | **INDIRECT** | `(ram, 0xb70143, 1)` | `(ram, 0xb70143, 1), (const, 0x1ab7, 4)` | Indirect effect: value implicitly modified thro... |
| 3600 | `0x52c29a` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1ab7, 4)` | Indirect effect: value implicitly modified thro... |
| 3601 | `0x52c29a` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x1ab7, 4)` | Indirect effect: value implicitly modified thro... |
| 3602 | `0x52c29a` | **INDIRECT** | `(ram, 0xc3ef9c, 4)` | `(ram, 0xc3ef9c, 4), (const, 0x1ab7, 4)` | Indirect effect: value implicitly modified thro... |
| 3603 | `0x52c29a` | **INDIRECT** | `(ram, 0xc3efa0, 4)` | `(ram, 0xc3efa0, 4), (const, 0x1ab7, 4)` | Indirect effect: value implicitly modified thro... |
| 3604 | `0x52c29a` | **INDIRECT** | `(ram, 0xc73c58, 4)` | `(ram, 0xc73c58, 4), (const, 0x1ab7, 4)` | Indirect effect: value implicitly modified thro... |
| 3605 | `0x52c29a` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0x1ab7, 4)` | Indirect effect: value implicitly modified thro... |
| 3606 | `0x52c29a` | **INDIRECT** | `(ram, 0xc81330, 4)` | `(ram, 0xc81330, 4), (const, 0x1ab7, 4)` | Indirect effect: value implicitly modified thro... |
| 3607 | `0x52c29a` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x1ab7, 4)` | Indirect effect: value implicitly modified thro... |
| 3608 | `0x52c29a` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x1ab7, 4)` | Indirect effect: value implicitly modified thro... |
| 3609 | `0x52c29a` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x1ab7, 4)` | Indirect effect: value implicitly modified thro... |
| 3610 | `0x52c29a` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x1ab7, 4)` | Indirect effect: value implicitly modified thro... |
| 3611 | `0x52c29a` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x1ab7, 4)` | Indirect effect: value implicitly modified thro... |
| 3612 | `0x52c29a` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x1ab7, 4)` | Indirect effect: value implicitly modified thro... |
| 3613 | `0x52c29a` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x1ab7, 4)` | Indirect effect: value implicitly modified thro... |
| 3614 | `0x52c29a` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x1ab7, 4)` | Indirect effect: value implicitly modified thro... |
| 3615 | `0x52c29a` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x1ab7, 4)` | Indirect effect: value implicitly modified thro... |
| 3616 | `0x52c29a` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x1ab7, 4)` | Indirect effect: value implicitly modified thro... |
| 3617 | `0x52c29a` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x1ab7, 4)` | Indirect effect: value implicitly modified thro... |
| 3618 | `0x52c29a` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x1ab7, 4)` | Indirect effect: value implicitly modified thro... |
| 3619 | `0x52c29a` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x1ab7, 4)` | Indirect effect: value implicitly modified thro... |
| 3620 | `0x52c29a` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x1ab7, 4)` | Indirect effect: value implicitly modified thro... |
| 3621 | `0x52c29a` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1ab7, 4)` | Indirect effect: value implicitly modified thro... |
| 3622 | `0x52c29a` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x1ab7, 4)` | Indirect effect: value implicitly modified thro... |
| 3623 | `0x52c29a` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x1ab7, 4)` | Indirect effect: value implicitly modified thro... |
| 3624 | `0x52c29a` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x1ab7, 4)` | Indirect effect: value implicitly modified thro... |
| 3625 | `0x52c29a` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x1ab7, 4)` | Indirect effect: value implicitly modified thro... |
| 3626 | `0x52c29a` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1ab7, 4)` | Indirect effect: value implicitly modified thro... |
| 3627 | `0x52c29a` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x1ab7, 4)` | Indirect effect: value implicitly modified thro... |
| 3628 | `0x52c29a` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x1ab7, 4)` | Indirect effect: value implicitly modified thro... |
| 3629 | `0x52c29a` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1ab7, 4)` | Indirect effect: value implicitly modified thro... |
| 3630 | `0x52c29a` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1ab7, 4)` | Indirect effect: value implicitly modified thro... |
| 3631 | `0x52c29a` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100010ce, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3632 | `0x52c29f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 3633 | `0x52c2a5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3634 | `0x52c2a5` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 3635 | `0x52c2ac` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3636 | `0x52c2ac` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 3637 | `0x52c2ba` | **CALL** | `` | `(ram, 0x59c910, 8)` | Direct function call |
| 3638 | `0x52c2ba` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1ad6, 4)` | Indirect effect: value implicitly modified thro... |
| 3639 | `0x52c2ba` | **INDIRECT** | `(ram, 0x8ccf20, 4)` | `(ram, 0x8ccf20, 4), (const, 0x1ad6, 4)` | Indirect effect: value implicitly modified thro... |
| 3640 | `0x52c2ba` | **INDIRECT** | `(ram, 0x8cd800, 4)` | `(ram, 0x8cd800, 4), (const, 0x1ad6, 4)` | Indirect effect: value implicitly modified thro... |
| 3641 | `0x52c2ba` | **INDIRECT** | `(ram, 0x8d5038, 4)` | `(ram, 0x8d5038, 4), (const, 0x1ad6, 4)` | Indirect effect: value implicitly modified thro... |
| 3642 | `0x52c2ba` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0x1ad6, 4)` | Indirect effect: value implicitly modified thro... |
| 3643 | `0x52c2ba` | **INDIRECT** | `(ram, 0xb5f853, 1)` | `(ram, 0xb5f853, 1), (const, 0x1ad6, 4)` | Indirect effect: value implicitly modified thro... |
| 3644 | `0x52c2ba` | **INDIRECT** | `(ram, 0xb6ec30, 4)` | `(ram, 0xb6ec30, 4), (const, 0x1ad6, 4)` | Indirect effect: value implicitly modified thro... |
| 3645 | `0x52c2ba` | **INDIRECT** | `(ram, 0xb70142, 1)` | `(ram, 0xb70142, 1), (const, 0x1ad6, 4)` | Indirect effect: value implicitly modified thro... |
| 3646 | `0x52c2ba` | **INDIRECT** | `(ram, 0xb70143, 1)` | `(ram, 0xb70143, 1), (const, 0x1ad6, 4)` | Indirect effect: value implicitly modified thro... |
| 3647 | `0x52c2ba` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1ad6, 4)` | Indirect effect: value implicitly modified thro... |
| 3648 | `0x52c2ba` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x1ad6, 4)` | Indirect effect: value implicitly modified thro... |
| 3649 | `0x52c2ba` | **INDIRECT** | `(ram, 0xc3ef9c, 4)` | `(ram, 0xc3ef9c, 4), (const, 0x1ad6, 4)` | Indirect effect: value implicitly modified thro... |
| 3650 | `0x52c2ba` | **INDIRECT** | `(ram, 0xc3efa0, 4)` | `(ram, 0xc3efa0, 4), (const, 0x1ad6, 4)` | Indirect effect: value implicitly modified thro... |
| 3651 | `0x52c2ba` | **INDIRECT** | `(ram, 0xc73c58, 4)` | `(ram, 0xc73c58, 4), (const, 0x1ad6, 4)` | Indirect effect: value implicitly modified thro... |
| 3652 | `0x52c2ba` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0x1ad6, 4)` | Indirect effect: value implicitly modified thro... |
| 3653 | `0x52c2ba` | **INDIRECT** | `(ram, 0xc81330, 4)` | `(ram, 0xc81330, 4), (const, 0x1ad6, 4)` | Indirect effect: value implicitly modified thro... |
| 3654 | `0x52c2ba` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x1ad6, 4)` | Indirect effect: value implicitly modified thro... |
| 3655 | `0x52c2ba` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x1ad6, 4)` | Indirect effect: value implicitly modified thro... |
| 3656 | `0x52c2ba` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x1ad6, 4)` | Indirect effect: value implicitly modified thro... |
| 3657 | `0x52c2ba` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x1ad6, 4)` | Indirect effect: value implicitly modified thro... |
| 3658 | `0x52c2ba` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x1ad6, 4)` | Indirect effect: value implicitly modified thro... |
| 3659 | `0x52c2ba` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x1ad6, 4)` | Indirect effect: value implicitly modified thro... |
| 3660 | `0x52c2ba` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x1ad6, 4)` | Indirect effect: value implicitly modified thro... |
| 3661 | `0x52c2ba` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x1ad6, 4)` | Indirect effect: value implicitly modified thro... |
| 3662 | `0x52c2ba` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x1ad6, 4)` | Indirect effect: value implicitly modified thro... |
| 3663 | `0x52c2ba` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x1ad6, 4)` | Indirect effect: value implicitly modified thro... |
| 3664 | `0x52c2ba` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x1ad6, 4)` | Indirect effect: value implicitly modified thro... |
| 3665 | `0x52c2ba` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x1ad6, 4)` | Indirect effect: value implicitly modified thro... |
| 3666 | `0x52c2ba` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x1ad6, 4)` | Indirect effect: value implicitly modified thro... |
| 3667 | `0x52c2ba` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x1ad6, 4)` | Indirect effect: value implicitly modified thro... |
| 3668 | `0x52c2ba` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1ad6, 4)` | Indirect effect: value implicitly modified thro... |
| 3669 | `0x52c2ba` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x1ad6, 4)` | Indirect effect: value implicitly modified thro... |
| 3670 | `0x52c2ba` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x1ad6, 4)` | Indirect effect: value implicitly modified thro... |
| 3671 | `0x52c2ba` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x1ad6, 4)` | Indirect effect: value implicitly modified thro... |
| 3672 | `0x52c2ba` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x1ad6, 4)` | Indirect effect: value implicitly modified thro... |
| 3673 | `0x52c2ba` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(unique, 0x17200, 4), (const, 0x1ad6, 4)` | Indirect effect: value implicitly modified thro... |
| 3674 | `0x52c2ba` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(unique, 0x17200, 4), (const, 0x1ad6, 4)` | Indirect effect: value implicitly modified thro... |
| 3675 | `0x52c2ba` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(unique, 0x17200, 4), (const, 0x1ad6, 4)` | Indirect effect: value implicitly modified thro... |
| 3676 | `0x52c2ba` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1ad6, 4)` | Indirect effect: value implicitly modified thro... |
| 3677 | `0x52c2ba` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x1ad6, 4)` | Indirect effect: value implicitly modified thro... |
| 3678 | `0x52c2ba` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x1ad6, 4)` | Indirect effect: value implicitly modified thro... |
| 3679 | `0x52c2ba` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1ad6, 4)` | Indirect effect: value implicitly modified thro... |
| 3680 | `0x52c2ba` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1ad6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 3681 | `0x52c2bf` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff8c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 3682 | `0x52c2c3` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffac, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 3683 | `0x52c2c7` | **BRANCH** | `` | `(ram, 0x52c30a, 1)` | Unconditional jump to target address |
| | | | | | |
| 3684 | `0x52c2cd` | **CALL** | `` | `(ram, 0x59c910, 8)` | Direct function call |
| 3685 | `0x52c2cd` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1b10, 4)` | Indirect effect: value implicitly modified thro... |
| 3686 | `0x52c2cd` | **INDIRECT** | `(ram, 0x8ccf20, 4)` | `(ram, 0x8ccf20, 4), (const, 0x1b10, 4)` | Indirect effect: value implicitly modified thro... |
| 3687 | `0x52c2cd` | **INDIRECT** | `(ram, 0x8cd800, 4)` | `(ram, 0x8cd800, 4), (const, 0x1b10, 4)` | Indirect effect: value implicitly modified thro... |
| 3688 | `0x52c2cd` | **INDIRECT** | `(ram, 0x8d5038, 4)` | `(ram, 0x8d5038, 4), (const, 0x1b10, 4)` | Indirect effect: value implicitly modified thro... |
| 3689 | `0x52c2cd` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0x1b10, 4)` | Indirect effect: value implicitly modified thro... |
| 3690 | `0x52c2cd` | **INDIRECT** | `(ram, 0xb5f853, 1)` | `(ram, 0xb5f853, 1), (const, 0x1b10, 4)` | Indirect effect: value implicitly modified thro... |
| 3691 | `0x52c2cd` | **INDIRECT** | `(ram, 0xb6ec30, 4)` | `(ram, 0xb6ec30, 4), (const, 0x1b10, 4)` | Indirect effect: value implicitly modified thro... |
| 3692 | `0x52c2cd` | **INDIRECT** | `(ram, 0xb70142, 1)` | `(ram, 0xb70142, 1), (const, 0x1b10, 4)` | Indirect effect: value implicitly modified thro... |
| 3693 | `0x52c2cd` | **INDIRECT** | `(ram, 0xb70143, 1)` | `(ram, 0xb70143, 1), (const, 0x1b10, 4)` | Indirect effect: value implicitly modified thro... |
| 3694 | `0x52c2cd` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1b10, 4)` | Indirect effect: value implicitly modified thro... |
| 3695 | `0x52c2cd` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x1b10, 4)` | Indirect effect: value implicitly modified thro... |
| 3696 | `0x52c2cd` | **INDIRECT** | `(ram, 0xc3ef9c, 4)` | `(ram, 0xc3ef9c, 4), (const, 0x1b10, 4)` | Indirect effect: value implicitly modified thro... |
| 3697 | `0x52c2cd` | **INDIRECT** | `(ram, 0xc3efa0, 4)` | `(ram, 0xc3efa0, 4), (const, 0x1b10, 4)` | Indirect effect: value implicitly modified thro... |
| 3698 | `0x52c2cd` | **INDIRECT** | `(ram, 0xc73c58, 4)` | `(ram, 0xc73c58, 4), (const, 0x1b10, 4)` | Indirect effect: value implicitly modified thro... |
| 3699 | `0x52c2cd` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0x1b10, 4)` | Indirect effect: value implicitly modified thro... |
| 3700 | `0x52c2cd` | **INDIRECT** | `(ram, 0xc81330, 4)` | `(ram, 0xc81330, 4), (const, 0x1b10, 4)` | Indirect effect: value implicitly modified thro... |
| 3701 | `0x52c2cd` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x1b10, 4)` | Indirect effect: value implicitly modified thro... |
| 3702 | `0x52c2cd` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x1b10, 4)` | Indirect effect: value implicitly modified thro... |
| 3703 | `0x52c2cd` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x1b10, 4)` | Indirect effect: value implicitly modified thro... |
| 3704 | `0x52c2cd` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x1b10, 4)` | Indirect effect: value implicitly modified thro... |
| 3705 | `0x52c2cd` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x1b10, 4)` | Indirect effect: value implicitly modified thro... |
| 3706 | `0x52c2cd` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x1b10, 4)` | Indirect effect: value implicitly modified thro... |
| 3707 | `0x52c2cd` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x1b10, 4)` | Indirect effect: value implicitly modified thro... |
| 3708 | `0x52c2cd` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x1b10, 4)` | Indirect effect: value implicitly modified thro... |
| 3709 | `0x52c2cd` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x1b10, 4)` | Indirect effect: value implicitly modified thro... |
| 3710 | `0x52c2cd` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x1b10, 4)` | Indirect effect: value implicitly modified thro... |
| 3711 | `0x52c2cd` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x1b10, 4)` | Indirect effect: value implicitly modified thro... |
| 3712 | `0x52c2cd` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x1b10, 4)` | Indirect effect: value implicitly modified thro... |
| 3713 | `0x52c2cd` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x1b10, 4)` | Indirect effect: value implicitly modified thro... |
| 3714 | `0x52c2cd` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x1b10, 4)` | Indirect effect: value implicitly modified thro... |
| 3715 | `0x52c2cd` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1b10, 4)` | Indirect effect: value implicitly modified thro... |
| 3716 | `0x52c2cd` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x1b10, 4)` | Indirect effect: value implicitly modified thro... |
| 3717 | `0x52c2cd` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x1b10, 4)` | Indirect effect: value implicitly modified thro... |
| 3718 | `0x52c2cd` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x1b10, 4)` | Indirect effect: value implicitly modified thro... |
| 3719 | `0x52c2cd` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x1b10, 4)` | Indirect effect: value implicitly modified thro... |
| 3720 | `0x52c2cd` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1b10, 4)` | Indirect effect: value implicitly modified thro... |
| 3721 | `0x52c2cd` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x1b10, 4)` | Indirect effect: value implicitly modified thro... |
| 3722 | `0x52c2cd` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x1b10, 4)` | Indirect effect: value implicitly modified thro... |
| 3723 | `0x52c2cd` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1b10, 4)` | Indirect effect: value implicitly modified thro... |
| 3724 | `0x52c2cd` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1b10, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 3725 | `0x52c2d2` | **COPY** | `(stack, 0xffffffffffffff60, 4)` | `(const, 0xbf800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3726 | `0x52c2de` | **COPY** | `(stack, 0xffffffffffffff64, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3727 | `0x52c2ea` | **COPY** | `(stack, 0xffffffffffffff68, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3728 | `0x52c2f6` | **COPY** | `(stack, 0xffffffffffffffac, 4)` | `(const, 0xbf800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3729 | `0x52c2fa` | **COPY** | `(stack, 0xffffffffffffffb0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3730 | `0x52c2fe` | **COPY** | `(stack, 0xffffffffffffffb4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3731 | `0x52c302` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffac, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 3732 | `0x52c306` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff8c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 3733 | `0x52c30a` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x7600, 4), (unique, 0x7600, 4)` | SSA phi-node: merge values from multiple contro... |
| 3734 | `0x52c30a` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x7600, 4), (unique, 0x7600, 4)` | SSA phi-node: merge values from multiple contro... |
| 3735 | `0x52c30a` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 3736 | `0x52c30a` | **MULTIEQUAL** | `(ram, 0x8ccf20, 4)` | `(ram, 0x8ccf20, 4), (ram, 0x8ccf20, 4)` | SSA phi-node: merge values from multiple contro... |
| 3737 | `0x52c30a` | **MULTIEQUAL** | `(ram, 0x8cd800, 4)` | `(ram, 0x8cd800, 4), (ram, 0x8cd800, 4)` | SSA phi-node: merge values from multiple contro... |
| 3738 | `0x52c30a` | **MULTIEQUAL** | `(ram, 0x8d5038, 4)` | `(ram, 0x8d5038, 4), (ram, 0x8d5038, 4)` | SSA phi-node: merge values from multiple contro... |
| 3739 | `0x52c30a` | **MULTIEQUAL** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (ram, 0xb5f851, 1)` | SSA phi-node: merge values from multiple contro... |
| 3740 | `0x52c30a` | **MULTIEQUAL** | `(ram, 0xb5f853, 1)` | `(ram, 0xb5f853, 1), (ram, 0xb5f853, 1)` | SSA phi-node: merge values from multiple contro... |
| 3741 | `0x52c30a` | **MULTIEQUAL** | `(ram, 0xb6ec30, 4)` | `(ram, 0xb6ec30, 4), (ram, 0xb6ec30, 4)` | SSA phi-node: merge values from multiple contro... |
| 3742 | `0x52c30a` | **MULTIEQUAL** | `(ram, 0xb70142, 1)` | `(ram, 0xb70142, 1), (ram, 0xb70142, 1)` | SSA phi-node: merge values from multiple contro... |
| 3743 | `0x52c30a` | **MULTIEQUAL** | `(ram, 0xb70143, 1)` | `(ram, 0xb70143, 1), (ram, 0xb70143, 1)` | SSA phi-node: merge values from multiple contro... |
| 3744 | `0x52c30a` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 3745 | `0x52c30a` | **MULTIEQUAL** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (ram, 0xc1703c, 4)` | SSA phi-node: merge values from multiple contro... |
| 3746 | `0x52c30a` | **MULTIEQUAL** | `(ram, 0xc3ef9c, 4)` | `(ram, 0xc3ef9c, 4), (ram, 0xc3ef9c, 4)` | SSA phi-node: merge values from multiple contro... |
| 3747 | `0x52c30a` | **MULTIEQUAL** | `(ram, 0xc3efa0, 4)` | `(ram, 0xc3efa0, 4), (ram, 0xc3efa0, 4)` | SSA phi-node: merge values from multiple contro... |
| 3748 | `0x52c30a` | **MULTIEQUAL** | `(ram, 0xc73c58, 4)` | `(ram, 0xc73c58, 4), (ram, 0xc73c58, 4)` | SSA phi-node: merge values from multiple contro... |
| 3749 | `0x52c30a` | **MULTIEQUAL** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (ram, 0xc8132c, 4)` | SSA phi-node: merge values from multiple contro... |
| 3750 | `0x52c30a` | **MULTIEQUAL** | `(ram, 0xc81330, 4)` | `(ram, 0xc81330, 4), (ram, 0xc81330, 4)` | SSA phi-node: merge values from multiple contro... |
| 3751 | `0x52c30a` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 3752 | `0x52c30a` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 3753 | `0x52c30a` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 3754 | `0x52c30a` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 3755 | `0x52c30a` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 3756 | `0x52c30a` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 3757 | `0x52c30a` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 3758 | `0x52c30a` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 3759 | `0x52c30a` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 3760 | `0x52c30a` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 3761 | `0x52c30a` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 3762 | `0x52c30a` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 3763 | `0x52c30a` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 3764 | `0x52c30a` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 3765 | `0x52c30a` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 3766 | `0x52c30a` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 3767 | `0x52c30a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 3768 | `0x52c30a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 3769 | `0x52c30a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 3770 | `0x52c30a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 3771 | `0x52c30a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 3772 | `0x52c30a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 3773 | `0x52c30a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 3774 | `0x52c30a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 3775 | `0x52c30a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 3776 | `0x52c30a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 3777 | `0x52c30a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 3778 | `0x52c30b` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffc8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 3779 | `0x52c311` | **CALL** | `(unique, 0x100010d2, 4)` | `(ram, 0x59c730, 8), (unique, 0x7600, 4), (register, 0x8, ...` | Direct function call |
| 3780 | `0x52c311` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1ae9, 4)` | Indirect effect: value implicitly modified thro... |
| 3781 | `0x52c311` | **INDIRECT** | `(ram, 0x8ccf20, 4)` | `(ram, 0x8ccf20, 4), (const, 0x1ae9, 4)` | Indirect effect: value implicitly modified thro... |
| 3782 | `0x52c311` | **INDIRECT** | `(ram, 0x8cd800, 4)` | `(ram, 0x8cd800, 4), (const, 0x1ae9, 4)` | Indirect effect: value implicitly modified thro... |
| 3783 | `0x52c311` | **INDIRECT** | `(ram, 0x8d5038, 4)` | `(ram, 0x8d5038, 4), (const, 0x1ae9, 4)` | Indirect effect: value implicitly modified thro... |
| 3784 | `0x52c311` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0x1ae9, 4)` | Indirect effect: value implicitly modified thro... |
| 3785 | `0x52c311` | **INDIRECT** | `(ram, 0xb5f853, 1)` | `(ram, 0xb5f853, 1), (const, 0x1ae9, 4)` | Indirect effect: value implicitly modified thro... |
| 3786 | `0x52c311` | **INDIRECT** | `(ram, 0xb6ec30, 4)` | `(ram, 0xb6ec30, 4), (const, 0x1ae9, 4)` | Indirect effect: value implicitly modified thro... |
| 3787 | `0x52c311` | **INDIRECT** | `(ram, 0xb70142, 1)` | `(ram, 0xb70142, 1), (const, 0x1ae9, 4)` | Indirect effect: value implicitly modified thro... |
| 3788 | `0x52c311` | **INDIRECT** | `(ram, 0xb70143, 1)` | `(ram, 0xb70143, 1), (const, 0x1ae9, 4)` | Indirect effect: value implicitly modified thro... |
| 3789 | `0x52c311` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1ae9, 4)` | Indirect effect: value implicitly modified thro... |
| 3790 | `0x52c311` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x1ae9, 4)` | Indirect effect: value implicitly modified thro... |
| 3791 | `0x52c311` | **INDIRECT** | `(ram, 0xc3ef9c, 4)` | `(ram, 0xc3ef9c, 4), (const, 0x1ae9, 4)` | Indirect effect: value implicitly modified thro... |
| 3792 | `0x52c311` | **INDIRECT** | `(ram, 0xc3efa0, 4)` | `(ram, 0xc3efa0, 4), (const, 0x1ae9, 4)` | Indirect effect: value implicitly modified thro... |
| 3793 | `0x52c311` | **INDIRECT** | `(ram, 0xc73c58, 4)` | `(ram, 0xc73c58, 4), (const, 0x1ae9, 4)` | Indirect effect: value implicitly modified thro... |
| 3794 | `0x52c311` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0x1ae9, 4)` | Indirect effect: value implicitly modified thro... |
| 3795 | `0x52c311` | **INDIRECT** | `(ram, 0xc81330, 4)` | `(ram, 0xc81330, 4), (const, 0x1ae9, 4)` | Indirect effect: value implicitly modified thro... |
| 3796 | `0x52c311` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x1ae9, 4)` | Indirect effect: value implicitly modified thro... |
| 3797 | `0x52c311` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x1ae9, 4)` | Indirect effect: value implicitly modified thro... |
| 3798 | `0x52c311` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x1ae9, 4)` | Indirect effect: value implicitly modified thro... |
| 3799 | `0x52c311` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x1ae9, 4)` | Indirect effect: value implicitly modified thro... |
| 3800 | `0x52c311` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x1ae9, 4)` | Indirect effect: value implicitly modified thro... |
| 3801 | `0x52c311` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x1ae9, 4)` | Indirect effect: value implicitly modified thro... |
| 3802 | `0x52c311` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x1ae9, 4)` | Indirect effect: value implicitly modified thro... |
| 3803 | `0x52c311` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x1ae9, 4)` | Indirect effect: value implicitly modified thro... |
| 3804 | `0x52c311` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x1ae9, 4)` | Indirect effect: value implicitly modified thro... |
| 3805 | `0x52c311` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x1ae9, 4)` | Indirect effect: value implicitly modified thro... |
| 3806 | `0x52c311` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x1ae9, 4)` | Indirect effect: value implicitly modified thro... |
| 3807 | `0x52c311` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x1ae9, 4)` | Indirect effect: value implicitly modified thro... |
| 3808 | `0x52c311` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x1ae9, 4)` | Indirect effect: value implicitly modified thro... |
| 3809 | `0x52c311` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x1ae9, 4)` | Indirect effect: value implicitly modified thro... |
| 3810 | `0x52c311` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1ae9, 4)` | Indirect effect: value implicitly modified thro... |
| 3811 | `0x52c311` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x1ae9, 4)` | Indirect effect: value implicitly modified thro... |
| 3812 | `0x52c311` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x1ae9, 4)` | Indirect effect: value implicitly modified thro... |
| 3813 | `0x52c311` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x1ae9, 4)` | Indirect effect: value implicitly modified thro... |
| 3814 | `0x52c311` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x1ae9, 4)` | Indirect effect: value implicitly modified thro... |
| 3815 | `0x52c311` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x1ae9, 4)` | Indirect effect: value implicitly modified thro... |
| 3816 | `0x52c311` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x1ae9, 4)` | Indirect effect: value implicitly modified thro... |
| 3817 | `0x52c311` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x1ae9, 4)` | Indirect effect: value implicitly modified thro... |
| 3818 | `0x52c311` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1ae9, 4)` | Indirect effect: value implicitly modified thro... |
| 3819 | `0x52c311` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x1ae9, 4)` | Indirect effect: value implicitly modified thro... |
| 3820 | `0x52c311` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x1ae9, 4)` | Indirect effect: value implicitly modified thro... |
| 3821 | `0x52c311` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1ae9, 4)` | Indirect effect: value implicitly modified thro... |
| 3822 | `0x52c311` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1ae9, 4)` | Indirect effect: value implicitly modified thro... |
| 3823 | `0x52c311` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100010d2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3824 | `0x52c316` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 3825 | `0x52c31c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3826 | `0x52c31c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 3827 | `0x52c323` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3828 | `0x52c323` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 3829 | `0x52c331` | **CALL** | `` | `(ram, 0x59c910, 8)` | Direct function call |
| 3830 | `0x52c331` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1b08, 4)` | Indirect effect: value implicitly modified thro... |
| 3831 | `0x52c331` | **INDIRECT** | `(ram, 0x8ccf20, 4)` | `(ram, 0x8ccf20, 4), (const, 0x1b08, 4)` | Indirect effect: value implicitly modified thro... |
| 3832 | `0x52c331` | **INDIRECT** | `(ram, 0x8cd800, 4)` | `(ram, 0x8cd800, 4), (const, 0x1b08, 4)` | Indirect effect: value implicitly modified thro... |
| 3833 | `0x52c331` | **INDIRECT** | `(ram, 0x8d5038, 4)` | `(ram, 0x8d5038, 4), (const, 0x1b08, 4)` | Indirect effect: value implicitly modified thro... |
| 3834 | `0x52c331` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0x1b08, 4)` | Indirect effect: value implicitly modified thro... |
| 3835 | `0x52c331` | **INDIRECT** | `(ram, 0xb5f853, 1)` | `(ram, 0xb5f853, 1), (const, 0x1b08, 4)` | Indirect effect: value implicitly modified thro... |
| 3836 | `0x52c331` | **INDIRECT** | `(ram, 0xb6ec30, 4)` | `(ram, 0xb6ec30, 4), (const, 0x1b08, 4)` | Indirect effect: value implicitly modified thro... |
| 3837 | `0x52c331` | **INDIRECT** | `(ram, 0xb70142, 1)` | `(ram, 0xb70142, 1), (const, 0x1b08, 4)` | Indirect effect: value implicitly modified thro... |
| 3838 | `0x52c331` | **INDIRECT** | `(ram, 0xb70143, 1)` | `(ram, 0xb70143, 1), (const, 0x1b08, 4)` | Indirect effect: value implicitly modified thro... |
| 3839 | `0x52c331` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1b08, 4)` | Indirect effect: value implicitly modified thro... |
| 3840 | `0x52c331` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x1b08, 4)` | Indirect effect: value implicitly modified thro... |
| 3841 | `0x52c331` | **INDIRECT** | `(ram, 0xc3ef9c, 4)` | `(ram, 0xc3ef9c, 4), (const, 0x1b08, 4)` | Indirect effect: value implicitly modified thro... |
| 3842 | `0x52c331` | **INDIRECT** | `(ram, 0xc3efa0, 4)` | `(ram, 0xc3efa0, 4), (const, 0x1b08, 4)` | Indirect effect: value implicitly modified thro... |
| 3843 | `0x52c331` | **INDIRECT** | `(ram, 0xc73c58, 4)` | `(ram, 0xc73c58, 4), (const, 0x1b08, 4)` | Indirect effect: value implicitly modified thro... |
| 3844 | `0x52c331` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0x1b08, 4)` | Indirect effect: value implicitly modified thro... |
| 3845 | `0x52c331` | **INDIRECT** | `(ram, 0xc81330, 4)` | `(ram, 0xc81330, 4), (const, 0x1b08, 4)` | Indirect effect: value implicitly modified thro... |
| 3846 | `0x52c331` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x1b08, 4)` | Indirect effect: value implicitly modified thro... |
| 3847 | `0x52c331` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x1b08, 4)` | Indirect effect: value implicitly modified thro... |
| 3848 | `0x52c331` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x1b08, 4)` | Indirect effect: value implicitly modified thro... |
| 3849 | `0x52c331` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x1b08, 4)` | Indirect effect: value implicitly modified thro... |
| 3850 | `0x52c331` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x1b08, 4)` | Indirect effect: value implicitly modified thro... |
| 3851 | `0x52c331` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(unique, 0x17200, 4), (const, 0x1b08, 4)` | Indirect effect: value implicitly modified thro... |
| 3852 | `0x52c331` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(unique, 0x17200, 4), (const, 0x1b08, 4)` | Indirect effect: value implicitly modified thro... |
| 3853 | `0x52c331` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(unique, 0x17200, 4), (const, 0x1b08, 4)` | Indirect effect: value implicitly modified thro... |
| 3854 | `0x52c331` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x1b08, 4)` | Indirect effect: value implicitly modified thro... |
| 3855 | `0x52c331` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x1b08, 4)` | Indirect effect: value implicitly modified thro... |
| 3856 | `0x52c331` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x1b08, 4)` | Indirect effect: value implicitly modified thro... |
| 3857 | `0x52c331` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x1b08, 4)` | Indirect effect: value implicitly modified thro... |
| 3858 | `0x52c331` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x1b08, 4)` | Indirect effect: value implicitly modified thro... |
| 3859 | `0x52c331` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x1b08, 4)` | Indirect effect: value implicitly modified thro... |
| 3860 | `0x52c331` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1b08, 4)` | Indirect effect: value implicitly modified thro... |
| 3861 | `0x52c331` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x1b08, 4)` | Indirect effect: value implicitly modified thro... |
| 3862 | `0x52c331` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x1b08, 4)` | Indirect effect: value implicitly modified thro... |
| 3863 | `0x52c331` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x1b08, 4)` | Indirect effect: value implicitly modified thro... |
| 3864 | `0x52c331` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x1b08, 4)` | Indirect effect: value implicitly modified thro... |
| 3865 | `0x52c331` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x1b08, 4)` | Indirect effect: value implicitly modified thro... |
| 3866 | `0x52c331` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x1b08, 4)` | Indirect effect: value implicitly modified thro... |
| 3867 | `0x52c331` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x1b08, 4)` | Indirect effect: value implicitly modified thro... |
| 3868 | `0x52c331` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1b08, 4)` | Indirect effect: value implicitly modified thro... |
| 3869 | `0x52c331` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x1b08, 4)` | Indirect effect: value implicitly modified thro... |
| 3870 | `0x52c331` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x1b08, 4)` | Indirect effect: value implicitly modified thro... |
| 3871 | `0x52c331` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1b08, 4)` | Indirect effect: value implicitly modified thro... |
| 3872 | `0x52c331` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1b08, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 3873 | `0x52c336` | **INT_ADD** | `(unique, 0x100010d6, 4)` | `(register, 0x4, 4), (const, 0x110, 4)` | Integer addition |
| 3874 | `0x52c336` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 3875 | `0x52c336` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100010d6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3876 | `0x52c340` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4), (ram, 0x858ca0, 4...` | SSA phi-node: merge values from multiple contro... |
| 3877 | `0x52c340` | **MULTIEQUAL** | `(ram, 0x8ccf20, 4)` | `(ram, 0x8ccf20, 4), (ram, 0x8ccf20, 4), (ram, 0x8ccf20, 4...` | SSA phi-node: merge values from multiple contro... |
| 3878 | `0x52c340` | **MULTIEQUAL** | `(ram, 0x8cd800, 4)` | `(ram, 0x8cd800, 4), (ram, 0x8cd800, 4), (ram, 0x8cd800, 4...` | SSA phi-node: merge values from multiple contro... |
| 3879 | `0x52c340` | **MULTIEQUAL** | `(ram, 0x8d5038, 4)` | `(ram, 0x8d5038, 4), (ram, 0x8d5038, 4), (ram, 0x8d5038, 4...` | SSA phi-node: merge values from multiple contro... |
| 3880 | `0x52c340` | **MULTIEQUAL** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (ram, 0xb5f851, 1), (ram, 0xb5f851, 1...` | SSA phi-node: merge values from multiple contro... |
| 3881 | `0x52c340` | **MULTIEQUAL** | `(ram, 0xb5f853, 1)` | `(ram, 0xb5f853, 1), (ram, 0xb5f853, 1), (ram, 0xb5f853, 1...` | SSA phi-node: merge values from multiple contro... |
| 3882 | `0x52c340` | **MULTIEQUAL** | `(ram, 0xb6ec30, 4)` | `(ram, 0xb6ec30, 4), (ram, 0xb6ec30, 4), (ram, 0xb6ec30, 4...` | SSA phi-node: merge values from multiple contro... |
| 3883 | `0x52c340` | **MULTIEQUAL** | `(ram, 0xb70142, 1)` | `(ram, 0xb70142, 1), (ram, 0xb70142, 1), (ram, 0xb70142, 1...` | SSA phi-node: merge values from multiple contro... |
| 3884 | `0x52c340` | **MULTIEQUAL** | `(ram, 0xb70143, 1)` | `(ram, 0xb70143, 1), (ram, 0xb70143, 1), (ram, 0xb70143, 1...` | SSA phi-node: merge values from multiple contro... |
| 3885 | `0x52c340` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 3886 | `0x52c340` | **MULTIEQUAL** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (ram, 0xc1703c, 4), (ram, 0xc1703c, 4...` | SSA phi-node: merge values from multiple contro... |
| 3887 | `0x52c340` | **MULTIEQUAL** | `(ram, 0xc3ef9c, 4)` | `(ram, 0xc3ef9c, 4), (ram, 0xc3ef9c, 4), (ram, 0xc3ef9c, 4...` | SSA phi-node: merge values from multiple contro... |
| 3888 | `0x52c340` | **MULTIEQUAL** | `(ram, 0xc3efa0, 4)` | `(ram, 0xc3efa0, 4), (ram, 0xc3efa0, 4), (ram, 0xc3efa0, 4...` | SSA phi-node: merge values from multiple contro... |
| 3889 | `0x52c340` | **MULTIEQUAL** | `(ram, 0xc73c58, 4)` | `(ram, 0xc73c58, 4), (ram, 0xc73c58, 4), (ram, 0xc73c58, 4...` | SSA phi-node: merge values from multiple contro... |
| 3890 | `0x52c340` | **MULTIEQUAL** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (ram, 0xc8132c, 4), (ram, 0xc8132c, 4...` | SSA phi-node: merge values from multiple contro... |
| 3891 | `0x52c340` | **MULTIEQUAL** | `(ram, 0xc81330, 4)` | `(ram, 0xc81330, 4), (ram, 0xc81330, 4), (ram, 0xc81330, 4...` | SSA phi-node: merge values from multiple contro... |
| 3892 | `0x52c340` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4), (stack, 0xfffff...` | SSA phi-node: merge values from multiple contro... |
| 3893 | `0x52c340` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 3894 | `0x52c340` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 3895 | `0x52c340` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 3896 | `0x52c340` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 3897 | `0x52c340` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 3898 | `0x52c340` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 3899 | `0x52c340` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 3900 | `0x52c340` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 3901 | `0x52c340` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 3902 | `0x52c340` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 3903 | `0x52c340` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (stack, 0xfff...` | SSA phi-node: merge values from multiple contro... |
| 3904 | `0x52c340` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 3905 | `0x52c340` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 3906 | `0x52c340` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 3907 | `0x52c340` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 3908 | `0x52c340` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 3909 | `0x52c340` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 3910 | `0x52c340` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 3911 | `0x52c340` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 3912 | `0x52c340` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 3913 | `0x52c340` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 3914 | `0x52c340` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 3915 | `0x52c340` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 3916 | `0x52c344` | **FLOAT_SUB** | `(unique, 0x10000686, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff9...` | Floating-point subtraction |
| | | | | | |
| 3917 | `0x52c350` | **FLOAT_SUB** | `(unique, 0x10000692, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffffa...` | Floating-point subtraction |
| | | | | | |
| 3918 | `0x52c35c` | **FLOAT_SUB** | `(unique, 0x1000069e, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffffa...` | Floating-point subtraction |
| | | | | | |
| 3919 | `0x52c36c` | **FLOAT_MULT** | `(unique, 0x100006aa, 4)` | `(unique, 0x10000692, 4), (unique, 0x10000692, 4)` | Floating-point multiplication |
| | | | | | |
| 3920 | `0x52c376` | **FLOAT_MULT** | `(unique, 0x100006be, 4)` | `(unique, 0x10000686, 4), (unique, 0x10000686, 4)` | Floating-point multiplication |
| | | | | | |
| 3921 | `0x52c37a` | **FLOAT_ADD** | `(unique, 0x100006b2, 4)` | `(unique, 0x100006be, 4), (unique, 0x100006aa, 4)` | Floating-point addition |
| | | | | | |
| 3922 | `0x52c37c` | **FLOAT_SQRT** | `(unique, 0x100006ba, 4)` | `(unique, 0x100006b2, 4)` | Floating-point square root |
| | | | | | |
| 3923 | `0x52c381` | **CALL** | `(unique, 0x10001188, 10)` | `(ram, 0x53cc70, 8), (unique, 0x100006ba, 4), (unique, 0x1...` | Direct function call |
| 3924 | `0x52c381` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xb38, 4)` | Indirect effect: value implicitly modified thro... |
| 3925 | `0x52c381` | **INDIRECT** | `(ram, 0x8ccf20, 4)` | `(ram, 0x8ccf20, 4), (const, 0xb38, 4)` | Indirect effect: value implicitly modified thro... |
| 3926 | `0x52c381` | **INDIRECT** | `(ram, 0x8cd800, 4)` | `(ram, 0x8cd800, 4), (const, 0xb38, 4)` | Indirect effect: value implicitly modified thro... |
| 3927 | `0x52c381` | **INDIRECT** | `(ram, 0x8d5038, 4)` | `(ram, 0x8d5038, 4), (const, 0xb38, 4)` | Indirect effect: value implicitly modified thro... |
| 3928 | `0x52c381` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0xb38, 4)` | Indirect effect: value implicitly modified thro... |
| 3929 | `0x52c381` | **INDIRECT** | `(ram, 0xb5f853, 1)` | `(ram, 0xb5f853, 1), (const, 0xb38, 4)` | Indirect effect: value implicitly modified thro... |
| 3930 | `0x52c381` | **INDIRECT** | `(ram, 0xb6ec30, 4)` | `(ram, 0xb6ec30, 4), (const, 0xb38, 4)` | Indirect effect: value implicitly modified thro... |
| 3931 | `0x52c381` | **INDIRECT** | `(ram, 0xb70142, 1)` | `(ram, 0xb70142, 1), (const, 0xb38, 4)` | Indirect effect: value implicitly modified thro... |
| 3932 | `0x52c381` | **INDIRECT** | `(ram, 0xb70143, 1)` | `(ram, 0xb70143, 1), (const, 0xb38, 4)` | Indirect effect: value implicitly modified thro... |
| 3933 | `0x52c381` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xb38, 4)` | Indirect effect: value implicitly modified thro... |
| 3934 | `0x52c381` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0xb38, 4)` | Indirect effect: value implicitly modified thro... |
| 3935 | `0x52c381` | **INDIRECT** | `(ram, 0xc3ef9c, 4)` | `(ram, 0xc3ef9c, 4), (const, 0xb38, 4)` | Indirect effect: value implicitly modified thro... |
| 3936 | `0x52c381` | **INDIRECT** | `(ram, 0xc3efa0, 4)` | `(ram, 0xc3efa0, 4), (const, 0xb38, 4)` | Indirect effect: value implicitly modified thro... |
| 3937 | `0x52c381` | **INDIRECT** | `(ram, 0xc73c58, 4)` | `(ram, 0xc73c58, 4), (const, 0xb38, 4)` | Indirect effect: value implicitly modified thro... |
| 3938 | `0x52c381` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0xb38, 4)` | Indirect effect: value implicitly modified thro... |
| 3939 | `0x52c381` | **INDIRECT** | `(ram, 0xc81330, 4)` | `(ram, 0xc81330, 4), (const, 0xb38, 4)` | Indirect effect: value implicitly modified thro... |
| 3940 | `0x52c381` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(unique, 0x10000686, 4), (const, 0xb38, 4)` | Indirect effect: value implicitly modified thro... |
| 3941 | `0x52c381` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(unique, 0x10000692, 4), (const, 0xb38, 4)` | Indirect effect: value implicitly modified thro... |
| 3942 | `0x52c381` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(unique, 0x1000069e, 4), (const, 0xb38, 4)` | Indirect effect: value implicitly modified thro... |
| 3943 | `0x52c381` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0xb38, 4)` | Indirect effect: value implicitly modified thro... |
| 3944 | `0x52c381` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xb38, 4)` | Indirect effect: value implicitly modified thro... |
| 3945 | `0x52c381` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xb38, 4)` | Indirect effect: value implicitly modified thro... |
| 3946 | `0x52c381` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xb38, 4)` | Indirect effect: value implicitly modified thro... |
| 3947 | `0x52c381` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xb38, 4)` | Indirect effect: value implicitly modified thro... |
| 3948 | `0x52c381` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xb38, 4)` | Indirect effect: value implicitly modified thro... |
| 3949 | `0x52c381` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0xb38, 4)` | Indirect effect: value implicitly modified thro... |
| 3950 | `0x52c381` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xb38, 4)` | Indirect effect: value implicitly modified thro... |
| 3951 | `0x52c381` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0xb38, 4)` | Indirect effect: value implicitly modified thro... |
| 3952 | `0x52c381` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xb38, 4)` | Indirect effect: value implicitly modified thro... |
| 3953 | `0x52c381` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xb38, 4)` | Indirect effect: value implicitly modified thro... |
| 3954 | `0x52c381` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xb38, 4)` | Indirect effect: value implicitly modified thro... |
| 3955 | `0x52c381` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xb38, 4)` | Indirect effect: value implicitly modified thro... |
| 3956 | `0x52c381` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xb38, 4)` | Indirect effect: value implicitly modified thro... |
| 3957 | `0x52c381` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xb38, 4)` | Indirect effect: value implicitly modified thro... |
| 3958 | `0x52c381` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xb38, 4)` | Indirect effect: value implicitly modified thro... |
| 3959 | `0x52c381` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xb38, 4)` | Indirect effect: value implicitly modified thro... |
| 3960 | `0x52c381` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xb38, 4)` | Indirect effect: value implicitly modified thro... |
| 3961 | `0x52c381` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xb38, 4)` | Indirect effect: value implicitly modified thro... |
| 3962 | `0x52c381` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xb38, 4)` | Indirect effect: value implicitly modified thro... |
| 3963 | `0x52c381` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xb38, 4)` | Indirect effect: value implicitly modified thro... |
| 3964 | `0x52c381` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xb38, 4)` | Indirect effect: value implicitly modified thro... |
| 3965 | `0x52c381` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xb38, 4)` | Indirect effect: value implicitly modified thro... |
| 3966 | `0x52c381` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xb38, 4)` | Indirect effect: value implicitly modified thro... |
| 3967 | `0x52c381` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10001188, 10)` | Type cast without changing bit representation |
| | | | | | |
| 3968 | `0x52c386` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 3969 | `0x52c394` | **CALL** | `(unique, 0x10001192, 10)` | `(ram, 0x53cc70, 8), (stack, 0xffffffffffffff60, 4), (stac...` | Direct function call |
| 3970 | `0x52c394` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xb52, 4)` | Indirect effect: value implicitly modified thro... |
| 3971 | `0x52c394` | **INDIRECT** | `(ram, 0x8ccf20, 4)` | `(ram, 0x8ccf20, 4), (const, 0xb52, 4)` | Indirect effect: value implicitly modified thro... |
| 3972 | `0x52c394` | **INDIRECT** | `(ram, 0x8cd800, 4)` | `(ram, 0x8cd800, 4), (const, 0xb52, 4)` | Indirect effect: value implicitly modified thro... |
| 3973 | `0x52c394` | **INDIRECT** | `(ram, 0x8d5038, 4)` | `(ram, 0x8d5038, 4), (const, 0xb52, 4)` | Indirect effect: value implicitly modified thro... |
| 3974 | `0x52c394` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0xb52, 4)` | Indirect effect: value implicitly modified thro... |
| 3975 | `0x52c394` | **INDIRECT** | `(ram, 0xb5f853, 1)` | `(ram, 0xb5f853, 1), (const, 0xb52, 4)` | Indirect effect: value implicitly modified thro... |
| 3976 | `0x52c394` | **INDIRECT** | `(ram, 0xb6ec30, 4)` | `(ram, 0xb6ec30, 4), (const, 0xb52, 4)` | Indirect effect: value implicitly modified thro... |
| 3977 | `0x52c394` | **INDIRECT** | `(ram, 0xb70142, 1)` | `(ram, 0xb70142, 1), (const, 0xb52, 4)` | Indirect effect: value implicitly modified thro... |
| 3978 | `0x52c394` | **INDIRECT** | `(ram, 0xb70143, 1)` | `(ram, 0xb70143, 1), (const, 0xb52, 4)` | Indirect effect: value implicitly modified thro... |
| 3979 | `0x52c394` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xb52, 4)` | Indirect effect: value implicitly modified thro... |
| 3980 | `0x52c394` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0xb52, 4)` | Indirect effect: value implicitly modified thro... |
| 3981 | `0x52c394` | **INDIRECT** | `(ram, 0xc3ef9c, 4)` | `(ram, 0xc3ef9c, 4), (const, 0xb52, 4)` | Indirect effect: value implicitly modified thro... |
| 3982 | `0x52c394` | **INDIRECT** | `(ram, 0xc3efa0, 4)` | `(ram, 0xc3efa0, 4), (const, 0xb52, 4)` | Indirect effect: value implicitly modified thro... |
| 3983 | `0x52c394` | **INDIRECT** | `(ram, 0xc73c58, 4)` | `(ram, 0xc73c58, 4), (const, 0xb52, 4)` | Indirect effect: value implicitly modified thro... |
| 3984 | `0x52c394` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0xb52, 4)` | Indirect effect: value implicitly modified thro... |
| 3985 | `0x52c394` | **INDIRECT** | `(ram, 0xc81330, 4)` | `(ram, 0xc81330, 4), (const, 0xb52, 4)` | Indirect effect: value implicitly modified thro... |
| 3986 | `0x52c394` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xb52, 4)` | Indirect effect: value implicitly modified thro... |
| 3987 | `0x52c394` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xb52, 4)` | Indirect effect: value implicitly modified thro... |
| 3988 | `0x52c394` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xb52, 4)` | Indirect effect: value implicitly modified thro... |
| 3989 | `0x52c394` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(unique, 0xa900, 4), (const, 0xb52, 4)` | Indirect effect: value implicitly modified thro... |
| 3990 | `0x52c394` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xb52, 4)` | Indirect effect: value implicitly modified thro... |
| 3991 | `0x52c394` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xb52, 4)` | Indirect effect: value implicitly modified thro... |
| 3992 | `0x52c394` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xb52, 4)` | Indirect effect: value implicitly modified thro... |
| 3993 | `0x52c394` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xb52, 4)` | Indirect effect: value implicitly modified thro... |
| 3994 | `0x52c394` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xb52, 4)` | Indirect effect: value implicitly modified thro... |
| 3995 | `0x52c394` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0xb52, 4)` | Indirect effect: value implicitly modified thro... |
| 3996 | `0x52c394` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xb52, 4)` | Indirect effect: value implicitly modified thro... |
| 3997 | `0x52c394` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0xb52, 4)` | Indirect effect: value implicitly modified thro... |
| 3998 | `0x52c394` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xb52, 4)` | Indirect effect: value implicitly modified thro... |
| 3999 | `0x52c394` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xb52, 4)` | Indirect effect: value implicitly modified thro... |
| 4000 | `0x52c394` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xb52, 4)` | Indirect effect: value implicitly modified thro... |
| 4001 | `0x52c394` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xb52, 4)` | Indirect effect: value implicitly modified thro... |
| 4002 | `0x52c394` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xb52, 4)` | Indirect effect: value implicitly modified thro... |
| 4003 | `0x52c394` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xb52, 4)` | Indirect effect: value implicitly modified thro... |
| 4004 | `0x52c394` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xb52, 4)` | Indirect effect: value implicitly modified thro... |
| 4005 | `0x52c394` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xb52, 4)` | Indirect effect: value implicitly modified thro... |
| 4006 | `0x52c394` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xb52, 4)` | Indirect effect: value implicitly modified thro... |
| 4007 | `0x52c394` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xb52, 4)` | Indirect effect: value implicitly modified thro... |
| 4008 | `0x52c394` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xb52, 4)` | Indirect effect: value implicitly modified thro... |
| 4009 | `0x52c394` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xb52, 4)` | Indirect effect: value implicitly modified thro... |
| 4010 | `0x52c394` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xb52, 4)` | Indirect effect: value implicitly modified thro... |
| 4011 | `0x52c394` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xb52, 4)` | Indirect effect: value implicitly modified thro... |
| 4012 | `0x52c394` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xb52, 4)` | Indirect effect: value implicitly modified thro... |
| 4013 | `0x52c394` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10001192, 10)` | Type cast without changing bit representation |
| | | | | | |
| 4014 | `0x52c399` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 4015 | `0x52c3a0` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffa8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4016 | `0x52c3a5` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff70, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4017 | `0x52c3aa` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff6c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4018 | `0x52c3af` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff74, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4019 | `0x52c3be` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff9c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4020 | `0x52c3c3` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff80, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4021 | `0x52c3cf` | **CALL** | `` | `(ram, 0x509df0, 8), (unique, 0x7600, 4), (unique, 0x7600,...` | Direct function call |
| 4022 | `0x52c3cf` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xb96, 4)` | Indirect effect: value implicitly modified thro... |
| 4023 | `0x52c3cf` | **INDIRECT** | `(ram, 0x8ccf20, 4)` | `(ram, 0x8ccf20, 4), (const, 0xb96, 4)` | Indirect effect: value implicitly modified thro... |
| 4024 | `0x52c3cf` | **INDIRECT** | `(ram, 0x8cd800, 4)` | `(ram, 0x8cd800, 4), (const, 0xb96, 4)` | Indirect effect: value implicitly modified thro... |
| 4025 | `0x52c3cf` | **INDIRECT** | `(ram, 0x8d5038, 4)` | `(ram, 0x8d5038, 4), (const, 0xb96, 4)` | Indirect effect: value implicitly modified thro... |
| 4026 | `0x52c3cf` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0xb96, 4)` | Indirect effect: value implicitly modified thro... |
| 4027 | `0x52c3cf` | **INDIRECT** | `(ram, 0xb5f853, 1)` | `(ram, 0xb5f853, 1), (const, 0xb96, 4)` | Indirect effect: value implicitly modified thro... |
| 4028 | `0x52c3cf` | **INDIRECT** | `(ram, 0xb6ec30, 4)` | `(ram, 0xb6ec30, 4), (const, 0xb96, 4)` | Indirect effect: value implicitly modified thro... |
| 4029 | `0x52c3cf` | **INDIRECT** | `(ram, 0xb70142, 1)` | `(ram, 0xb70142, 1), (const, 0xb96, 4)` | Indirect effect: value implicitly modified thro... |
| 4030 | `0x52c3cf` | **INDIRECT** | `(ram, 0xb70143, 1)` | `(ram, 0xb70143, 1), (const, 0xb96, 4)` | Indirect effect: value implicitly modified thro... |
| 4031 | `0x52c3cf` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xb96, 4)` | Indirect effect: value implicitly modified thro... |
| 4032 | `0x52c3cf` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0xb96, 4)` | Indirect effect: value implicitly modified thro... |
| 4033 | `0x52c3cf` | **INDIRECT** | `(ram, 0xc3ef9c, 4)` | `(ram, 0xc3ef9c, 4), (const, 0xb96, 4)` | Indirect effect: value implicitly modified thro... |
| 4034 | `0x52c3cf` | **INDIRECT** | `(ram, 0xc3efa0, 4)` | `(ram, 0xc3efa0, 4), (const, 0xb96, 4)` | Indirect effect: value implicitly modified thro... |
| 4035 | `0x52c3cf` | **INDIRECT** | `(ram, 0xc73c58, 4)` | `(ram, 0xc73c58, 4), (const, 0xb96, 4)` | Indirect effect: value implicitly modified thro... |
| 4036 | `0x52c3cf` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0xb96, 4)` | Indirect effect: value implicitly modified thro... |
| 4037 | `0x52c3cf` | **INDIRECT** | `(ram, 0xc81330, 4)` | `(ram, 0xc81330, 4), (const, 0xb96, 4)` | Indirect effect: value implicitly modified thro... |
| 4038 | `0x52c3cf` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xb96, 4)` | Indirect effect: value implicitly modified thro... |
| 4039 | `0x52c3cf` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xb96, 4)` | Indirect effect: value implicitly modified thro... |
| 4040 | `0x52c3cf` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xb96, 4)` | Indirect effect: value implicitly modified thro... |
| 4041 | `0x52c3cf` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0xb96, 4)` | Indirect effect: value implicitly modified thro... |
| 4042 | `0x52c3cf` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(unique, 0xa900, 4), (const, 0xb96, 4)` | Indirect effect: value implicitly modified thro... |
| 4043 | `0x52c3cf` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xb96, 4)` | Indirect effect: value implicitly modified thro... |
| 4044 | `0x52c3cf` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xb96, 4)` | Indirect effect: value implicitly modified thro... |
| 4045 | `0x52c3cf` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xb96, 4)` | Indirect effect: value implicitly modified thro... |
| 4046 | `0x52c3cf` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xb96, 4)` | Indirect effect: value implicitly modified thro... |
| 4047 | `0x52c3cf` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0xb96, 4)` | Indirect effect: value implicitly modified thro... |
| 4048 | `0x52c3cf` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xb96, 4)` | Indirect effect: value implicitly modified thro... |
| 4049 | `0x52c3cf` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0xb96, 4)` | Indirect effect: value implicitly modified thro... |
| 4050 | `0x52c3cf` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xb96, 4)` | Indirect effect: value implicitly modified thro... |
| 4051 | `0x52c3cf` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xb96, 4)` | Indirect effect: value implicitly modified thro... |
| 4052 | `0x52c3cf` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xb96, 4)` | Indirect effect: value implicitly modified thro... |
| 4053 | `0x52c3cf` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xb96, 4)` | Indirect effect: value implicitly modified thro... |
| 4054 | `0x52c3cf` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xb96, 4)` | Indirect effect: value implicitly modified thro... |
| 4055 | `0x52c3cf` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xb96, 4)` | Indirect effect: value implicitly modified thro... |
| 4056 | `0x52c3cf` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xb96, 4)` | Indirect effect: value implicitly modified thro... |
| 4057 | `0x52c3cf` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xb96, 4)` | Indirect effect: value implicitly modified thro... |
| 4058 | `0x52c3cf` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xb96, 4)` | Indirect effect: value implicitly modified thro... |
| 4059 | `0x52c3cf` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xb96, 4)` | Indirect effect: value implicitly modified thro... |
| 4060 | `0x52c3cf` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xb96, 4)` | Indirect effect: value implicitly modified thro... |
| 4061 | `0x52c3cf` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xb96, 4)` | Indirect effect: value implicitly modified thro... |
| 4062 | `0x52c3cf` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xb96, 4)` | Indirect effect: value implicitly modified thro... |
| 4063 | `0x52c3cf` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xb96, 4)` | Indirect effect: value implicitly modified thro... |
| 4064 | `0x52c3cf` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xb96, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 4065 | `0x52c3d4` | **BRANCH** | `` | `(ram, 0x52c53d, 1)` | Unconditional jump to target address |
| | | | | | |
| 4066 | `0x52c3d9` | **INT_ADD** | `(unique, 0x10000f54, 4)` | `(register, 0x4, 4), (const, 0x59, 4)` | Integer addition |
| 4067 | `0x52c3d9` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4068 | `0x52c3d9` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 4069 | `0x52c3d9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000f54, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4070 | `0x52c3dd` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x238, 4)` | Integer multiplication |
| | | | | | |
| 4071 | `0x52c3e3` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 4072 | `0x52c3e5` | **INT_ADD** | `(unique, 0x10000f58, 4)` | `(register, 0x0, 4), (const, 0x310, 4)` | Integer addition |
| 4073 | `0x52c3e5` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000f58, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4074 | `0x52c3eb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| | | | | | |
| 4075 | `0x52c3f1` | **INT_ADD** | `(unique, 0x10000f5c, 4)` | `(register, 0x0, 4), (const, 0x314, 4)` | Integer addition |
| 4076 | `0x52c3f1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4077 | `0x52c3f1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000f5c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4078 | `0x52c3f8` | **INT_ADD** | `(unique, 0x10000f60, 4)` | `(register, 0x0, 4), (const, 0x318, 4)` | Integer addition |
| 4079 | `0x52c3f8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4080 | `0x52c3f8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000f60, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4081 | `0x52c3ff` | **INT_ADD** | `(unique, 0x10000f64, 4)` | `(register, 0x0, 4), (const, 0x328, 4)` | Integer addition |
| 4082 | `0x52c3ff` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000f64, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4083 | `0x52c407` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| | | | | | |
| 4084 | `0x52c40d` | **INT_ADD** | `(unique, 0x10000f68, 4)` | `(register, 0x0, 4), (const, 0x32c, 4)` | Integer addition |
| 4085 | `0x52c40d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4086 | `0x52c40d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000f68, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4087 | `0x52c414` | **INT_ADD** | `(unique, 0x10000f6c, 4)` | `(register, 0x0, 4), (const, 0x330, 4)` | Integer addition |
| 4088 | `0x52c414` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4089 | `0x52c414` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000f6c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4090 | `0x52c41b` | **INT_ADD** | `(unique, 0x10000f70, 4)` | `(register, 0x4, 4), (const, 0x2d, 4)` | Integer addition |
| 4091 | `0x52c41b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4092 | `0x52c41b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000f70, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4093 | `0x52c41e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 4094 | `0x52c420` | **CBRANCH** | `` | `(ram, 0x52c4f4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4095 | `0x52c42a` | **INT_ADD** | `(unique, 0x10000f88, 4)` | `(register, 0x4, 4), (const, 0x8fc, 4)` | Integer addition |
| 4096 | `0x52c42a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 4097 | `0x52c42a` | **FLOAT_ADD** | `(unique, 0x1000070e, 4)` | `(unique, 0x17200, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 4098 | `0x52c42a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000f88, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4099 | `0x52c438` | **INT_ADD** | `(unique, 0x10000f8c, 4)` | `(register, 0x4, 4), (const, 0x900, 4)` | Integer addition |
| 4100 | `0x52c438` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 4101 | `0x52c438` | **FLOAT_ADD** | `(unique, 0x1000071a, 4)` | `(unique, 0x17200, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 4102 | `0x52c438` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000f8c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4103 | `0x52c446` | **INT_ADD** | `(unique, 0x10000f90, 4)` | `(register, 0x4, 4), (const, 0x904, 4)` | Integer addition |
| 4104 | `0x52c446` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 4105 | `0x52c446` | **FLOAT_ADD** | `(unique, 0x10000726, 4)` | `(unique, 0x17200, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 4106 | `0x52c446` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000f90, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4107 | `0x52c450` | **INT_ADD** | `(unique, 0x10000f94, 4)` | `(register, 0x0, 4), (const, 0x2bc, 4)` | Integer addition |
| 4108 | `0x52c450` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 4109 | `0x52c450` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000f94, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4110 | `0x52c456` | **FLOAT_SUB** | `(unique, 0x10000732, 4)` | `(unique, 0xa900, 4), (unique, 0x1000070e, 4)` | Floating-point subtraction |
| | | | | | |
| 4111 | `0x52c45e` | **INT_ADD** | `(unique, 0x10000f98, 4)` | `(register, 0x0, 4), (const, 0x2c0, 4)` | Integer addition |
| 4112 | `0x52c45e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 4113 | `0x52c45e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000f98, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4114 | `0x52c464` | **FLOAT_SUB** | `(unique, 0x1000073e, 4)` | `(unique, 0xa900, 4), (unique, 0x1000071a, 4)` | Floating-point subtraction |
| | | | | | |
| 4115 | `0x52c46c` | **INT_ADD** | `(unique, 0x10000f9c, 4)` | `(register, 0x0, 4), (const, 0x2c4, 4)` | Integer addition |
| 4116 | `0x52c46c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 4117 | `0x52c46c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000f9c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4118 | `0x52c476` | **FLOAT_SUB** | `(unique, 0x1000074a, 4)` | `(unique, 0xa900, 4), (unique, 0x10000726, 4)` | Floating-point subtraction |
| | | | | | |
| 4119 | `0x52c496` | **CALL** | `` | `(ram, 0x59c910, 8)` | Direct function call |
| 4120 | `0x52c496` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1e44, 4)` | Indirect effect: value implicitly modified thro... |
| 4121 | `0x52c496` | **INDIRECT** | `(ram, 0x8ccf20, 4)` | `(ram, 0x8ccf20, 4), (const, 0x1e44, 4)` | Indirect effect: value implicitly modified thro... |
| 4122 | `0x52c496` | **INDIRECT** | `(ram, 0x8cd800, 4)` | `(ram, 0x8cd800, 4), (const, 0x1e44, 4)` | Indirect effect: value implicitly modified thro... |
| 4123 | `0x52c496` | **INDIRECT** | `(ram, 0x8d5038, 4)` | `(ram, 0x8d5038, 4), (const, 0x1e44, 4)` | Indirect effect: value implicitly modified thro... |
| 4124 | `0x52c496` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0x1e44, 4)` | Indirect effect: value implicitly modified thro... |
| 4125 | `0x52c496` | **INDIRECT** | `(ram, 0xb5f853, 1)` | `(ram, 0xb5f853, 1), (const, 0x1e44, 4)` | Indirect effect: value implicitly modified thro... |
| 4126 | `0x52c496` | **INDIRECT** | `(ram, 0xb6ec30, 4)` | `(ram, 0xb6ec30, 4), (const, 0x1e44, 4)` | Indirect effect: value implicitly modified thro... |
| 4127 | `0x52c496` | **INDIRECT** | `(ram, 0xb70142, 1)` | `(ram, 0xb70142, 1), (const, 0x1e44, 4)` | Indirect effect: value implicitly modified thro... |
| 4128 | `0x52c496` | **INDIRECT** | `(ram, 0xb70143, 1)` | `(ram, 0xb70143, 1), (const, 0x1e44, 4)` | Indirect effect: value implicitly modified thro... |
| 4129 | `0x52c496` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1e44, 4)` | Indirect effect: value implicitly modified thro... |
| 4130 | `0x52c496` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x1e44, 4)` | Indirect effect: value implicitly modified thro... |
| 4131 | `0x52c496` | **INDIRECT** | `(ram, 0xc3ef9c, 4)` | `(ram, 0xc3ef9c, 4), (const, 0x1e44, 4)` | Indirect effect: value implicitly modified thro... |
| 4132 | `0x52c496` | **INDIRECT** | `(ram, 0xc3efa0, 4)` | `(ram, 0xc3efa0, 4), (const, 0x1e44, 4)` | Indirect effect: value implicitly modified thro... |
| 4133 | `0x52c496` | **INDIRECT** | `(ram, 0xc73c58, 4)` | `(ram, 0xc73c58, 4), (const, 0x1e44, 4)` | Indirect effect: value implicitly modified thro... |
| 4134 | `0x52c496` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0x1e44, 4)` | Indirect effect: value implicitly modified thro... |
| 4135 | `0x52c496` | **INDIRECT** | `(ram, 0xc81330, 4)` | `(ram, 0xc81330, 4), (const, 0x1e44, 4)` | Indirect effect: value implicitly modified thro... |
| 4136 | `0x52c496` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(unique, 0x10000732, 4), (const, 0x1e44, 4)` | Indirect effect: value implicitly modified thro... |
| 4137 | `0x52c496` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(unique, 0x1000073e, 4), (const, 0x1e44, 4)` | Indirect effect: value implicitly modified thro... |
| 4138 | `0x52c496` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(unique, 0x1000074a, 4), (const, 0x1e44, 4)` | Indirect effect: value implicitly modified thro... |
| 4139 | `0x52c496` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x1e44, 4)` | Indirect effect: value implicitly modified thro... |
| 4140 | `0x52c496` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x1e44, 4)` | Indirect effect: value implicitly modified thro... |
| 4141 | `0x52c496` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(unique, 0x17200, 4), (const, 0x1e44, 4)` | Indirect effect: value implicitly modified thro... |
| 4142 | `0x52c496` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(unique, 0x17200, 4), (const, 0x1e44, 4)` | Indirect effect: value implicitly modified thro... |
| 4143 | `0x52c496` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(unique, 0x17200, 4), (const, 0x1e44, 4)` | Indirect effect: value implicitly modified thro... |
| 4144 | `0x52c496` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(unique, 0x1000070e, 4), (const, 0x1e44, 4)` | Indirect effect: value implicitly modified thro... |
| 4145 | `0x52c496` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(unique, 0x1000071a, 4), (const, 0x1e44, 4)` | Indirect effect: value implicitly modified thro... |
| 4146 | `0x52c496` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(unique, 0x10000726, 4), (const, 0x1e44, 4)` | Indirect effect: value implicitly modified thro... |
| 4147 | `0x52c496` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(unique, 0x10000e34, 4), (const, 0x1e44, 4)` | Indirect effect: value implicitly modified thro... |
| 4148 | `0x52c496` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(unique, 0x10000e40, 4), (const, 0x1e44, 4)` | Indirect effect: value implicitly modified thro... |
| 4149 | `0x52c496` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(unique, 0x10000e4c, 4), (const, 0x1e44, 4)` | Indirect effect: value implicitly modified thro... |
| 4150 | `0x52c496` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1e44, 4)` | Indirect effect: value implicitly modified thro... |
| 4151 | `0x52c496` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x1e44, 4)` | Indirect effect: value implicitly modified thro... |
| 4152 | `0x52c496` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x1e44, 4)` | Indirect effect: value implicitly modified thro... |
| 4153 | `0x52c496` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x1e44, 4)` | Indirect effect: value implicitly modified thro... |
| 4154 | `0x52c496` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x1e44, 4)` | Indirect effect: value implicitly modified thro... |
| 4155 | `0x52c496` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x1e44, 4)` | Indirect effect: value implicitly modified thro... |
| 4156 | `0x52c496` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x1e44, 4)` | Indirect effect: value implicitly modified thro... |
| 4157 | `0x52c496` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x1e44, 4)` | Indirect effect: value implicitly modified thro... |
| 4158 | `0x52c496` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1e44, 4)` | Indirect effect: value implicitly modified thro... |
| 4159 | `0x52c496` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x1e44, 4)` | Indirect effect: value implicitly modified thro... |
| 4160 | `0x52c496` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x1e44, 4)` | Indirect effect: value implicitly modified thro... |
| 4161 | `0x52c496` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1e44, 4)` | Indirect effect: value implicitly modified thro... |
| 4162 | `0x52c496` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1e44, 4)` | Indirect effect: value implicitly modified thro... |
| 4163 | `0x52c496` | **COPY** | `(unique, 0x10000e34, 4)` | `(unique, 0x10000732, 4)` | Direct copy/assignment of a value |
| 4164 | `0x52c496` | **COPY** | `(unique, 0x10000e40, 4)` | `(unique, 0x1000073e, 4)` | Direct copy/assignment of a value |
| 4165 | `0x52c496` | **COPY** | `(unique, 0x10000e4c, 4)` | `(unique, 0x1000074a, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4166 | `0x52c49b` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff74, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4167 | `0x52c4a0` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff8c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4168 | `0x52c4a5` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff60, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4169 | `0x52c4aa` | **CALL** | `` | `(ram, 0x59c730, 8), (unique, 0x7600, 4), (unique, 0x7600,...` | Direct function call |
| 4170 | `0x52c4aa` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1e56, 4)` | Indirect effect: value implicitly modified thro... |
| 4171 | `0x52c4aa` | **INDIRECT** | `(ram, 0x8ccf20, 4)` | `(ram, 0x8ccf20, 4), (const, 0x1e56, 4)` | Indirect effect: value implicitly modified thro... |
| 4172 | `0x52c4aa` | **INDIRECT** | `(ram, 0x8cd800, 4)` | `(ram, 0x8cd800, 4), (const, 0x1e56, 4)` | Indirect effect: value implicitly modified thro... |
| 4173 | `0x52c4aa` | **INDIRECT** | `(ram, 0x8d5038, 4)` | `(ram, 0x8d5038, 4), (const, 0x1e56, 4)` | Indirect effect: value implicitly modified thro... |
| 4174 | `0x52c4aa` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0x1e56, 4)` | Indirect effect: value implicitly modified thro... |
| 4175 | `0x52c4aa` | **INDIRECT** | `(ram, 0xb5f853, 1)` | `(ram, 0xb5f853, 1), (const, 0x1e56, 4)` | Indirect effect: value implicitly modified thro... |
| 4176 | `0x52c4aa` | **INDIRECT** | `(ram, 0xb6ec30, 4)` | `(ram, 0xb6ec30, 4), (const, 0x1e56, 4)` | Indirect effect: value implicitly modified thro... |
| 4177 | `0x52c4aa` | **INDIRECT** | `(ram, 0xb70142, 1)` | `(ram, 0xb70142, 1), (const, 0x1e56, 4)` | Indirect effect: value implicitly modified thro... |
| 4178 | `0x52c4aa` | **INDIRECT** | `(ram, 0xb70143, 1)` | `(ram, 0xb70143, 1), (const, 0x1e56, 4)` | Indirect effect: value implicitly modified thro... |
| 4179 | `0x52c4aa` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1e56, 4)` | Indirect effect: value implicitly modified thro... |
| 4180 | `0x52c4aa` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x1e56, 4)` | Indirect effect: value implicitly modified thro... |
| 4181 | `0x52c4aa` | **INDIRECT** | `(ram, 0xc3ef9c, 4)` | `(ram, 0xc3ef9c, 4), (const, 0x1e56, 4)` | Indirect effect: value implicitly modified thro... |
| 4182 | `0x52c4aa` | **INDIRECT** | `(ram, 0xc3efa0, 4)` | `(ram, 0xc3efa0, 4), (const, 0x1e56, 4)` | Indirect effect: value implicitly modified thro... |
| 4183 | `0x52c4aa` | **INDIRECT** | `(ram, 0xc73c58, 4)` | `(ram, 0xc73c58, 4), (const, 0x1e56, 4)` | Indirect effect: value implicitly modified thro... |
| 4184 | `0x52c4aa` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0x1e56, 4)` | Indirect effect: value implicitly modified thro... |
| 4185 | `0x52c4aa` | **INDIRECT** | `(ram, 0xc81330, 4)` | `(ram, 0xc81330, 4), (const, 0x1e56, 4)` | Indirect effect: value implicitly modified thro... |
| 4186 | `0x52c4aa` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x1e56, 4)` | Indirect effect: value implicitly modified thro... |
| 4187 | `0x52c4aa` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x1e56, 4)` | Indirect effect: value implicitly modified thro... |
| 4188 | `0x52c4aa` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x1e56, 4)` | Indirect effect: value implicitly modified thro... |
| 4189 | `0x52c4aa` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x1e56, 4)` | Indirect effect: value implicitly modified thro... |
| 4190 | `0x52c4aa` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x1e56, 4)` | Indirect effect: value implicitly modified thro... |
| 4191 | `0x52c4aa` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x1e56, 4)` | Indirect effect: value implicitly modified thro... |
| 4192 | `0x52c4aa` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x1e56, 4)` | Indirect effect: value implicitly modified thro... |
| 4193 | `0x52c4aa` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x1e56, 4)` | Indirect effect: value implicitly modified thro... |
| 4194 | `0x52c4aa` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x1e56, 4)` | Indirect effect: value implicitly modified thro... |
| 4195 | `0x52c4aa` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x1e56, 4)` | Indirect effect: value implicitly modified thro... |
| 4196 | `0x52c4aa` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x1e56, 4)` | Indirect effect: value implicitly modified thro... |
| 4197 | `0x52c4aa` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x1e56, 4)` | Indirect effect: value implicitly modified thro... |
| 4198 | `0x52c4aa` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x1e56, 4)` | Indirect effect: value implicitly modified thro... |
| 4199 | `0x52c4aa` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x1e56, 4)` | Indirect effect: value implicitly modified thro... |
| 4200 | `0x52c4aa` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1e56, 4)` | Indirect effect: value implicitly modified thro... |
| 4201 | `0x52c4aa` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x1e56, 4)` | Indirect effect: value implicitly modified thro... |
| 4202 | `0x52c4aa` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x1e56, 4)` | Indirect effect: value implicitly modified thro... |
| 4203 | `0x52c4aa` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x1e56, 4)` | Indirect effect: value implicitly modified thro... |
| 4204 | `0x52c4aa` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x1e56, 4)` | Indirect effect: value implicitly modified thro... |
| 4205 | `0x52c4aa` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x1e56, 4)` | Indirect effect: value implicitly modified thro... |
| 4206 | `0x52c4aa` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x1e56, 4)` | Indirect effect: value implicitly modified thro... |
| 4207 | `0x52c4aa` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x1e56, 4)` | Indirect effect: value implicitly modified thro... |
| 4208 | `0x52c4aa` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1e56, 4)` | Indirect effect: value implicitly modified thro... |
| 4209 | `0x52c4aa` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x1e56, 4)` | Indirect effect: value implicitly modified thro... |
| 4210 | `0x52c4aa` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x1e56, 4)` | Indirect effect: value implicitly modified thro... |
| 4211 | `0x52c4aa` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1e56, 4)` | Indirect effect: value implicitly modified thro... |
| 4212 | `0x52c4aa` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1e56, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 4213 | `0x52c4b6` | **CALL** | `` | `(ram, 0x59c910, 8)` | Direct function call |
| 4214 | `0x52c4b6` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1e64, 4)` | Indirect effect: value implicitly modified thro... |
| 4215 | `0x52c4b6` | **INDIRECT** | `(ram, 0x8ccf20, 4)` | `(ram, 0x8ccf20, 4), (const, 0x1e64, 4)` | Indirect effect: value implicitly modified thro... |
| 4216 | `0x52c4b6` | **INDIRECT** | `(ram, 0x8cd800, 4)` | `(ram, 0x8cd800, 4), (const, 0x1e64, 4)` | Indirect effect: value implicitly modified thro... |
| 4217 | `0x52c4b6` | **INDIRECT** | `(ram, 0x8d5038, 4)` | `(ram, 0x8d5038, 4), (const, 0x1e64, 4)` | Indirect effect: value implicitly modified thro... |
| 4218 | `0x52c4b6` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0x1e64, 4)` | Indirect effect: value implicitly modified thro... |
| 4219 | `0x52c4b6` | **INDIRECT** | `(ram, 0xb5f853, 1)` | `(ram, 0xb5f853, 1), (const, 0x1e64, 4)` | Indirect effect: value implicitly modified thro... |
| 4220 | `0x52c4b6` | **INDIRECT** | `(ram, 0xb6ec30, 4)` | `(ram, 0xb6ec30, 4), (const, 0x1e64, 4)` | Indirect effect: value implicitly modified thro... |
| 4221 | `0x52c4b6` | **INDIRECT** | `(ram, 0xb70142, 1)` | `(ram, 0xb70142, 1), (const, 0x1e64, 4)` | Indirect effect: value implicitly modified thro... |
| 4222 | `0x52c4b6` | **INDIRECT** | `(ram, 0xb70143, 1)` | `(ram, 0xb70143, 1), (const, 0x1e64, 4)` | Indirect effect: value implicitly modified thro... |
| 4223 | `0x52c4b6` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1e64, 4)` | Indirect effect: value implicitly modified thro... |
| 4224 | `0x52c4b6` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x1e64, 4)` | Indirect effect: value implicitly modified thro... |
| 4225 | `0x52c4b6` | **INDIRECT** | `(ram, 0xc3ef9c, 4)` | `(ram, 0xc3ef9c, 4), (const, 0x1e64, 4)` | Indirect effect: value implicitly modified thro... |
| 4226 | `0x52c4b6` | **INDIRECT** | `(ram, 0xc3efa0, 4)` | `(ram, 0xc3efa0, 4), (const, 0x1e64, 4)` | Indirect effect: value implicitly modified thro... |
| 4227 | `0x52c4b6` | **INDIRECT** | `(ram, 0xc73c58, 4)` | `(ram, 0xc73c58, 4), (const, 0x1e64, 4)` | Indirect effect: value implicitly modified thro... |
| 4228 | `0x52c4b6` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0x1e64, 4)` | Indirect effect: value implicitly modified thro... |
| 4229 | `0x52c4b6` | **INDIRECT** | `(ram, 0xc81330, 4)` | `(ram, 0xc81330, 4), (const, 0x1e64, 4)` | Indirect effect: value implicitly modified thro... |
| 4230 | `0x52c4b6` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x1e64, 4)` | Indirect effect: value implicitly modified thro... |
| 4231 | `0x52c4b6` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x1e64, 4)` | Indirect effect: value implicitly modified thro... |
| 4232 | `0x52c4b6` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x1e64, 4)` | Indirect effect: value implicitly modified thro... |
| 4233 | `0x52c4b6` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x1e64, 4)` | Indirect effect: value implicitly modified thro... |
| 4234 | `0x52c4b6` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x1e64, 4)` | Indirect effect: value implicitly modified thro... |
| 4235 | `0x52c4b6` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x1e64, 4)` | Indirect effect: value implicitly modified thro... |
| 4236 | `0x52c4b6` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x1e64, 4)` | Indirect effect: value implicitly modified thro... |
| 4237 | `0x52c4b6` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x1e64, 4)` | Indirect effect: value implicitly modified thro... |
| 4238 | `0x52c4b6` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x1e64, 4)` | Indirect effect: value implicitly modified thro... |
| 4239 | `0x52c4b6` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x1e64, 4)` | Indirect effect: value implicitly modified thro... |
| 4240 | `0x52c4b6` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x1e64, 4)` | Indirect effect: value implicitly modified thro... |
| 4241 | `0x52c4b6` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x1e64, 4)` | Indirect effect: value implicitly modified thro... |
| 4242 | `0x52c4b6` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x1e64, 4)` | Indirect effect: value implicitly modified thro... |
| 4243 | `0x52c4b6` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x1e64, 4)` | Indirect effect: value implicitly modified thro... |
| 4244 | `0x52c4b6` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1e64, 4)` | Indirect effect: value implicitly modified thro... |
| 4245 | `0x52c4b6` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x1e64, 4)` | Indirect effect: value implicitly modified thro... |
| 4246 | `0x52c4b6` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x1e64, 4)` | Indirect effect: value implicitly modified thro... |
| 4247 | `0x52c4b6` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x1e64, 4)` | Indirect effect: value implicitly modified thro... |
| 4248 | `0x52c4b6` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x1e64, 4)` | Indirect effect: value implicitly modified thro... |
| 4249 | `0x52c4b6` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x1e64, 4)` | Indirect effect: value implicitly modified thro... |
| 4250 | `0x52c4b6` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x1e64, 4)` | Indirect effect: value implicitly modified thro... |
| 4251 | `0x52c4b6` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x1e64, 4)` | Indirect effect: value implicitly modified thro... |
| 4252 | `0x52c4b6` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1e64, 4)` | Indirect effect: value implicitly modified thro... |
| 4253 | `0x52c4b6` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x1e64, 4)` | Indirect effect: value implicitly modified thro... |
| 4254 | `0x52c4b6` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x1e64, 4)` | Indirect effect: value implicitly modified thro... |
| 4255 | `0x52c4b6` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1e64, 4)` | Indirect effect: value implicitly modified thro... |
| 4256 | `0x52c4b6` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1e64, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 4257 | `0x52c4bb` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff8c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4258 | `0x52c4c0` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff60, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4259 | `0x52c4c5` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffffc8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4260 | `0x52c4cd` | **CALL** | `(unique, 0x10000fa0, 4)` | `(ram, 0x59c730, 8), (unique, 0x7f00, 4), (unique, 0x7600,...` | Direct function call |
| 4261 | `0x52c4cd` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1e76, 4)` | Indirect effect: value implicitly modified thro... |
| 4262 | `0x52c4cd` | **INDIRECT** | `(ram, 0x8ccf20, 4)` | `(ram, 0x8ccf20, 4), (const, 0x1e76, 4)` | Indirect effect: value implicitly modified thro... |
| 4263 | `0x52c4cd` | **INDIRECT** | `(ram, 0x8cd800, 4)` | `(ram, 0x8cd800, 4), (const, 0x1e76, 4)` | Indirect effect: value implicitly modified thro... |
| 4264 | `0x52c4cd` | **INDIRECT** | `(ram, 0x8d5038, 4)` | `(ram, 0x8d5038, 4), (const, 0x1e76, 4)` | Indirect effect: value implicitly modified thro... |
| 4265 | `0x52c4cd` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0x1e76, 4)` | Indirect effect: value implicitly modified thro... |
| 4266 | `0x52c4cd` | **INDIRECT** | `(ram, 0xb5f853, 1)` | `(ram, 0xb5f853, 1), (const, 0x1e76, 4)` | Indirect effect: value implicitly modified thro... |
| 4267 | `0x52c4cd` | **INDIRECT** | `(ram, 0xb6ec30, 4)` | `(ram, 0xb6ec30, 4), (const, 0x1e76, 4)` | Indirect effect: value implicitly modified thro... |
| 4268 | `0x52c4cd` | **INDIRECT** | `(ram, 0xb70142, 1)` | `(ram, 0xb70142, 1), (const, 0x1e76, 4)` | Indirect effect: value implicitly modified thro... |
| 4269 | `0x52c4cd` | **INDIRECT** | `(ram, 0xb70143, 1)` | `(ram, 0xb70143, 1), (const, 0x1e76, 4)` | Indirect effect: value implicitly modified thro... |
| 4270 | `0x52c4cd` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1e76, 4)` | Indirect effect: value implicitly modified thro... |
| 4271 | `0x52c4cd` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x1e76, 4)` | Indirect effect: value implicitly modified thro... |
| 4272 | `0x52c4cd` | **INDIRECT** | `(ram, 0xc3ef9c, 4)` | `(ram, 0xc3ef9c, 4), (const, 0x1e76, 4)` | Indirect effect: value implicitly modified thro... |
| 4273 | `0x52c4cd` | **INDIRECT** | `(ram, 0xc3efa0, 4)` | `(ram, 0xc3efa0, 4), (const, 0x1e76, 4)` | Indirect effect: value implicitly modified thro... |
| 4274 | `0x52c4cd` | **INDIRECT** | `(ram, 0xc73c58, 4)` | `(ram, 0xc73c58, 4), (const, 0x1e76, 4)` | Indirect effect: value implicitly modified thro... |
| 4275 | `0x52c4cd` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0x1e76, 4)` | Indirect effect: value implicitly modified thro... |
| 4276 | `0x52c4cd` | **INDIRECT** | `(ram, 0xc81330, 4)` | `(ram, 0xc81330, 4), (const, 0x1e76, 4)` | Indirect effect: value implicitly modified thro... |
| 4277 | `0x52c4cd` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x1e76, 4)` | Indirect effect: value implicitly modified thro... |
| 4278 | `0x52c4cd` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x1e76, 4)` | Indirect effect: value implicitly modified thro... |
| 4279 | `0x52c4cd` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x1e76, 4)` | Indirect effect: value implicitly modified thro... |
| 4280 | `0x52c4cd` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x1e76, 4)` | Indirect effect: value implicitly modified thro... |
| 4281 | `0x52c4cd` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x1e76, 4)` | Indirect effect: value implicitly modified thro... |
| 4282 | `0x52c4cd` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x1e76, 4)` | Indirect effect: value implicitly modified thro... |
| 4283 | `0x52c4cd` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x1e76, 4)` | Indirect effect: value implicitly modified thro... |
| 4284 | `0x52c4cd` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x1e76, 4)` | Indirect effect: value implicitly modified thro... |
| 4285 | `0x52c4cd` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x1e76, 4)` | Indirect effect: value implicitly modified thro... |
| 4286 | `0x52c4cd` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x1e76, 4)` | Indirect effect: value implicitly modified thro... |
| 4287 | `0x52c4cd` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x1e76, 4)` | Indirect effect: value implicitly modified thro... |
| 4288 | `0x52c4cd` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x1e76, 4)` | Indirect effect: value implicitly modified thro... |
| 4289 | `0x52c4cd` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x1e76, 4)` | Indirect effect: value implicitly modified thro... |
| 4290 | `0x52c4cd` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x1e76, 4)` | Indirect effect: value implicitly modified thro... |
| 4291 | `0x52c4cd` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1e76, 4)` | Indirect effect: value implicitly modified thro... |
| 4292 | `0x52c4cd` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x1e76, 4)` | Indirect effect: value implicitly modified thro... |
| 4293 | `0x52c4cd` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x1e76, 4)` | Indirect effect: value implicitly modified thro... |
| 4294 | `0x52c4cd` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x1e76, 4)` | Indirect effect: value implicitly modified thro... |
| 4295 | `0x52c4cd` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x1e76, 4)` | Indirect effect: value implicitly modified thro... |
| 4296 | `0x52c4cd` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x1e76, 4)` | Indirect effect: value implicitly modified thro... |
| 4297 | `0x52c4cd` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x1e76, 4)` | Indirect effect: value implicitly modified thro... |
| 4298 | `0x52c4cd` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x1e76, 4)` | Indirect effect: value implicitly modified thro... |
| 4299 | `0x52c4cd` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1e76, 4)` | Indirect effect: value implicitly modified thro... |
| 4300 | `0x52c4cd` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x1e76, 4)` | Indirect effect: value implicitly modified thro... |
| 4301 | `0x52c4cd` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x1e76, 4)` | Indirect effect: value implicitly modified thro... |
| 4302 | `0x52c4cd` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1e76, 4)` | Indirect effect: value implicitly modified thro... |
| 4303 | `0x52c4cd` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1e76, 4)` | Indirect effect: value implicitly modified thro... |
| 4304 | `0x52c4cd` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000fa0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4305 | `0x52c4d2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 4306 | `0x52c4d8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4307 | `0x52c4d8` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 4308 | `0x52c4df` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4309 | `0x52c4df` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 4310 | `0x52c4ed` | **CALL** | `` | `(ram, 0x59c910, 8)` | Direct function call |
| 4311 | `0x52c4ed` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1e95, 4)` | Indirect effect: value implicitly modified thro... |
| 4312 | `0x52c4ed` | **INDIRECT** | `(ram, 0x8ccf20, 4)` | `(ram, 0x8ccf20, 4), (const, 0x1e95, 4)` | Indirect effect: value implicitly modified thro... |
| 4313 | `0x52c4ed` | **INDIRECT** | `(ram, 0x8cd800, 4)` | `(ram, 0x8cd800, 4), (const, 0x1e95, 4)` | Indirect effect: value implicitly modified thro... |
| 4314 | `0x52c4ed` | **INDIRECT** | `(ram, 0x8d5038, 4)` | `(ram, 0x8d5038, 4), (const, 0x1e95, 4)` | Indirect effect: value implicitly modified thro... |
| 4315 | `0x52c4ed` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0x1e95, 4)` | Indirect effect: value implicitly modified thro... |
| 4316 | `0x52c4ed` | **INDIRECT** | `(ram, 0xb5f853, 1)` | `(ram, 0xb5f853, 1), (const, 0x1e95, 4)` | Indirect effect: value implicitly modified thro... |
| 4317 | `0x52c4ed` | **INDIRECT** | `(ram, 0xb6ec30, 4)` | `(ram, 0xb6ec30, 4), (const, 0x1e95, 4)` | Indirect effect: value implicitly modified thro... |
| 4318 | `0x52c4ed` | **INDIRECT** | `(ram, 0xb70142, 1)` | `(ram, 0xb70142, 1), (const, 0x1e95, 4)` | Indirect effect: value implicitly modified thro... |
| 4319 | `0x52c4ed` | **INDIRECT** | `(ram, 0xb70143, 1)` | `(ram, 0xb70143, 1), (const, 0x1e95, 4)` | Indirect effect: value implicitly modified thro... |
| 4320 | `0x52c4ed` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1e95, 4)` | Indirect effect: value implicitly modified thro... |
| 4321 | `0x52c4ed` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x1e95, 4)` | Indirect effect: value implicitly modified thro... |
| 4322 | `0x52c4ed` | **INDIRECT** | `(ram, 0xc3ef9c, 4)` | `(ram, 0xc3ef9c, 4), (const, 0x1e95, 4)` | Indirect effect: value implicitly modified thro... |
| 4323 | `0x52c4ed` | **INDIRECT** | `(ram, 0xc3efa0, 4)` | `(ram, 0xc3efa0, 4), (const, 0x1e95, 4)` | Indirect effect: value implicitly modified thro... |
| 4324 | `0x52c4ed` | **INDIRECT** | `(ram, 0xc73c58, 4)` | `(ram, 0xc73c58, 4), (const, 0x1e95, 4)` | Indirect effect: value implicitly modified thro... |
| 4325 | `0x52c4ed` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0x1e95, 4)` | Indirect effect: value implicitly modified thro... |
| 4326 | `0x52c4ed` | **INDIRECT** | `(ram, 0xc81330, 4)` | `(ram, 0xc81330, 4), (const, 0x1e95, 4)` | Indirect effect: value implicitly modified thro... |
| 4327 | `0x52c4ed` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x1e95, 4)` | Indirect effect: value implicitly modified thro... |
| 4328 | `0x52c4ed` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x1e95, 4)` | Indirect effect: value implicitly modified thro... |
| 4329 | `0x52c4ed` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x1e95, 4)` | Indirect effect: value implicitly modified thro... |
| 4330 | `0x52c4ed` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x1e95, 4)` | Indirect effect: value implicitly modified thro... |
| 4331 | `0x52c4ed` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x1e95, 4)` | Indirect effect: value implicitly modified thro... |
| 4332 | `0x52c4ed` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(unique, 0x17200, 4), (const, 0x1e95, 4)` | Indirect effect: value implicitly modified thro... |
| 4333 | `0x52c4ed` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(unique, 0x17200, 4), (const, 0x1e95, 4)` | Indirect effect: value implicitly modified thro... |
| 4334 | `0x52c4ed` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(unique, 0x17200, 4), (const, 0x1e95, 4)` | Indirect effect: value implicitly modified thro... |
| 4335 | `0x52c4ed` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x1e95, 4)` | Indirect effect: value implicitly modified thro... |
| 4336 | `0x52c4ed` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x1e95, 4)` | Indirect effect: value implicitly modified thro... |
| 4337 | `0x52c4ed` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x1e95, 4)` | Indirect effect: value implicitly modified thro... |
| 4338 | `0x52c4ed` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x1e95, 4)` | Indirect effect: value implicitly modified thro... |
| 4339 | `0x52c4ed` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x1e95, 4)` | Indirect effect: value implicitly modified thro... |
| 4340 | `0x52c4ed` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x1e95, 4)` | Indirect effect: value implicitly modified thro... |
| 4341 | `0x52c4ed` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1e95, 4)` | Indirect effect: value implicitly modified thro... |
| 4342 | `0x52c4ed` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x1e95, 4)` | Indirect effect: value implicitly modified thro... |
| 4343 | `0x52c4ed` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x1e95, 4)` | Indirect effect: value implicitly modified thro... |
| 4344 | `0x52c4ed` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x1e95, 4)` | Indirect effect: value implicitly modified thro... |
| 4345 | `0x52c4ed` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x1e95, 4)` | Indirect effect: value implicitly modified thro... |
| 4346 | `0x52c4ed` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x1e95, 4)` | Indirect effect: value implicitly modified thro... |
| 4347 | `0x52c4ed` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x1e95, 4)` | Indirect effect: value implicitly modified thro... |
| 4348 | `0x52c4ed` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x1e95, 4)` | Indirect effect: value implicitly modified thro... |
| 4349 | `0x52c4ed` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1e95, 4)` | Indirect effect: value implicitly modified thro... |
| 4350 | `0x52c4ed` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x1e95, 4)` | Indirect effect: value implicitly modified thro... |
| 4351 | `0x52c4ed` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x1e95, 4)` | Indirect effect: value implicitly modified thro... |
| 4352 | `0x52c4ed` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1e95, 4)` | Indirect effect: value implicitly modified thro... |
| 4353 | `0x52c4ed` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1e95, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 4354 | `0x52c4f2` | **BRANCH** | `` | `(ram, 0x52c521, 1)` | Unconditional jump to target address |
| | | | | | |
| 4355 | `0x52c4f4` | **INT_ADD** | `(unique, 0x10000f74, 4)` | `(register, 0x0, 4), (const, 0x304, 4)` | Integer addition |
| 4356 | `0x52c4f4` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000f74, 4)` | Type cast without changing bit representation |
| | | | | | |

---

[Next part →](pcode_6.md)