_Part 6 of 8_ | [Previous part](pcode_5.md) | [Next part](pcode_7.md)

---

| 4507 | `0x45fc6d` | **INDIRECT** | `(ram, 0xb6f9bc, 4)` | `(ram, 0xb6f9bc, 4), (const, 0xc6a, 4)` | Indirect effect: value implicitly modified thro... |
| 4508 | `0x45fc6d` | **INDIRECT** | `(ram, 0xb6f9c0, 4)` | `(ram, 0xb6f9c0, 4), (const, 0xc6a, 4)` | Indirect effect: value implicitly modified thro... |
| 4509 | `0x45fc6d` | **INDIRECT** | `(ram, 0xb6f9c4, 4)` | `(ram, 0xb6f9c4, 4), (const, 0xc6a, 4)` | Indirect effect: value implicitly modified thro... |
| 4510 | `0x45fc6d` | **INDIRECT** | `(ram, 0xb6f9cc, 4)` | `(ram, 0xb6f9cc, 4), (const, 0xc6a, 4)` | Indirect effect: value implicitly modified thro... |
| 4511 | `0x45fc6d` | **INDIRECT** | `(ram, 0xb6f9d0, 4)` | `(ram, 0xb6f9d0, 4), (const, 0xc6a, 4)` | Indirect effect: value implicitly modified thro... |
| 4512 | `0x45fc6d` | **INDIRECT** | `(ram, 0xb6f9d4, 4)` | `(ram, 0xb6f9d4, 4), (const, 0xc6a, 4)` | Indirect effect: value implicitly modified thro... |
| 4513 | `0x45fc6d` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0xc6a, 4)` | Indirect effect: value implicitly modified thro... |
| 4514 | `0x45fc6d` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0xc6a, 4)` | Indirect effect: value implicitly modified thro... |
| 4515 | `0x45fc6d` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0xc6a, 4)` | Indirect effect: value implicitly modified thro... |
| 4516 | `0x45fc6d` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xc6a, 4)` | Indirect effect: value implicitly modified thro... |
| 4517 | `0x45fc6d` | **INDIRECT** | `(ram, 0xc7c70c, 1)` | `(ram, 0xc7c70c, 1), (const, 0xc6a, 4)` | Indirect effect: value implicitly modified thro... |
| 4518 | `0x45fc6d` | **INDIRECT** | `(ram, 0xc7c70d, 1)` | `(ram, 0xc7c70d, 1), (const, 0xc6a, 4)` | Indirect effect: value implicitly modified thro... |
| 4519 | `0x45fc6d` | **INDIRECT** | `(ram, 0xc8130c, 4)` | `(ram, 0xc8130c, 4), (const, 0xc6a, 4)` | Indirect effect: value implicitly modified thro... |
| 4520 | `0x45fc6d` | **INDIRECT** | `(ram, 0xc8131c, 2)` | `(ram, 0xc8131c, 2), (const, 0xc6a, 4)` | Indirect effect: value implicitly modified thro... |
| 4521 | `0x45fc6d` | **INDIRECT** | `(ram, 0xc81320, 2)` | `(ram, 0xc81320, 2), (const, 0xc6a, 4)` | Indirect effect: value implicitly modified thro... |
| 4522 | `0x45fc6d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xc6a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 4523 | `0x45fc6f` | **BRANCH** | `` | `(ram, 0x45f3b0, 1)` | Unconditional jump to target address |
| | | | | | |
| 4524 | `0x45fc74` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 4525 | `0x45fc74` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4526 | `0x45fc74` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x10000a12, 1)` | Zero-extend integer to a larger bit-width |
| 4527 | `0x45fc74` | **CAST** | `(unique, 0x10000a12, 1)` | `(unique, 0x17000, 1)` | Type cast without changing bit representation |
| | | | | | |
| 4528 | `0x45fc78` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 4529 | `0x45fc78` | **PTRSUB** | `(unique, 0x1000060b, 4)` | `(const, 0x0, 4), (const, 0x97f838, 4)` | Pointer subtraction or struct field offset access |
| 4530 | `0x45fc78` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000060b, 4), (register, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 4531 | `0x45fc85` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4532 | `0x45fc85` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0xb74490, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 4533 | `0x45fc88` | **INT_ADD** | `(unique, 0x10000a13, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer addition |
| 4534 | `0x45fc88` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 4535 | `0x45fc88` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x80, 1)` | Bitwise AND |
| 4536 | `0x45fc88` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 4537 | `0x45fc88` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000a13, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4538 | `0x45fc8c` | **CBRANCH** | `` | `(ram, 0x45fca4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4539 | `0x45fc97` | **CALL** | `` | `(ram, 0x45ca70, 8), (const, 0x0, 4), (stack, 0x70, 4)` | Direct function call |
| 4540 | `0x45fc97` | **INDIRECT** | `(ram, 0x97f66d, 1)` | `(ram, 0x97f66d, 1), (const, 0xc12, 4)` | Indirect effect: value implicitly modified thro... |
| 4541 | `0x45fc97` | **INDIRECT** | `(ram, 0x97f670, 4)` | `(ram, 0x97f670, 4), (const, 0xc12, 4)` | Indirect effect: value implicitly modified thro... |
| 4542 | `0x45fc97` | **INDIRECT** | `(ram, 0x97f674, 4)` | `(ram, 0x97f674, 4), (const, 0xc12, 4)` | Indirect effect: value implicitly modified thro... |
| 4543 | `0x45fc97` | **INDIRECT** | `(ram, 0x97f678, 4)` | `(ram, 0x97f678, 4), (const, 0xc12, 4)` | Indirect effect: value implicitly modified thro... |
| 4544 | `0x45fc97` | **INDIRECT** | `(ram, 0xb6f084, 4)` | `(ram, 0xb6f084, 4), (const, 0xc12, 4)` | Indirect effect: value implicitly modified thro... |
| 4545 | `0x45fc97` | **INDIRECT** | `(ram, 0xb6f154, 4)` | `(ram, 0xb6f154, 4), (const, 0xc12, 4)` | Indirect effect: value implicitly modified thro... |
| 4546 | `0x45fc97` | **INDIRECT** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (const, 0xc12, 4)` | Indirect effect: value implicitly modified thro... |
| 4547 | `0x45fc97` | **INDIRECT** | `(ram, 0xb6f99c, 4)` | `(ram, 0xb6f99c, 4), (const, 0xc12, 4)` | Indirect effect: value implicitly modified thro... |
| 4548 | `0x45fc97` | **INDIRECT** | `(ram, 0xb6f9a0, 4)` | `(ram, 0xb6f9a0, 4), (const, 0xc12, 4)` | Indirect effect: value implicitly modified thro... |
| 4549 | `0x45fc97` | **INDIRECT** | `(ram, 0xb6f9a4, 4)` | `(ram, 0xb6f9a4, 4), (const, 0xc12, 4)` | Indirect effect: value implicitly modified thro... |
| 4550 | `0x45fc97` | **INDIRECT** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (const, 0xc12, 4)` | Indirect effect: value implicitly modified thro... |
| 4551 | `0x45fc97` | **INDIRECT** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (const, 0xc12, 4)` | Indirect effect: value implicitly modified thro... |
| 4552 | `0x45fc97` | **INDIRECT** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4), (const, 0xc12, 4)` | Indirect effect: value implicitly modified thro... |
| 4553 | `0x45fc97` | **INDIRECT** | `(ram, 0xb6f9bc, 4)` | `(ram, 0xb6f9bc, 4), (const, 0xc12, 4)` | Indirect effect: value implicitly modified thro... |
| 4554 | `0x45fc97` | **INDIRECT** | `(ram, 0xb6f9c0, 4)` | `(ram, 0xb6f9c0, 4), (const, 0xc12, 4)` | Indirect effect: value implicitly modified thro... |
| 4555 | `0x45fc97` | **INDIRECT** | `(ram, 0xb6f9c4, 4)` | `(ram, 0xb6f9c4, 4), (const, 0xc12, 4)` | Indirect effect: value implicitly modified thro... |
| 4556 | `0x45fc97` | **INDIRECT** | `(ram, 0xb6f9cc, 4)` | `(ram, 0xb6f9cc, 4), (const, 0xc12, 4)` | Indirect effect: value implicitly modified thro... |
| 4557 | `0x45fc97` | **INDIRECT** | `(ram, 0xb6f9d0, 4)` | `(ram, 0xb6f9d0, 4), (const, 0xc12, 4)` | Indirect effect: value implicitly modified thro... |
| 4558 | `0x45fc97` | **INDIRECT** | `(ram, 0xb6f9d4, 4)` | `(ram, 0xb6f9d4, 4), (const, 0xc12, 4)` | Indirect effect: value implicitly modified thro... |
| 4559 | `0x45fc97` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0xc12, 4)` | Indirect effect: value implicitly modified thro... |
| 4560 | `0x45fc97` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0xc12, 4)` | Indirect effect: value implicitly modified thro... |
| 4561 | `0x45fc97` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0xc12, 4)` | Indirect effect: value implicitly modified thro... |
| 4562 | `0x45fc97` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xc12, 4)` | Indirect effect: value implicitly modified thro... |
| 4563 | `0x45fc97` | **INDIRECT** | `(ram, 0xc7c70c, 1)` | `(ram, 0xc7c70c, 1), (const, 0xc12, 4)` | Indirect effect: value implicitly modified thro... |
| 4564 | `0x45fc97` | **INDIRECT** | `(ram, 0xc7c70d, 1)` | `(ram, 0xc7c70d, 1), (const, 0xc12, 4)` | Indirect effect: value implicitly modified thro... |
| 4565 | `0x45fc97` | **INDIRECT** | `(ram, 0xc8130c, 4)` | `(ram, 0xc8130c, 4), (const, 0xc12, 4)` | Indirect effect: value implicitly modified thro... |
| 4566 | `0x45fc97` | **INDIRECT** | `(ram, 0xc8131c, 2)` | `(ram, 0xc8131c, 2), (const, 0xc12, 4)` | Indirect effect: value implicitly modified thro... |
| 4567 | `0x45fc97` | **INDIRECT** | `(ram, 0xc81320, 2)` | `(ram, 0xc81320, 2), (const, 0xc12, 4)` | Indirect effect: value implicitly modified thro... |
| 4568 | `0x45fc97` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xc12, 4)` | Indirect effect: value implicitly modified thro... |
| 4569 | `0x45fc97` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0xc12, 4)` | Indirect effect: value implicitly modified thro... |
| 4570 | `0x45fc97` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0xc12, 4)` | Indirect effect: value implicitly modified thro... |
| 4571 | `0x45fc97` | **INDIRECT** | `(stack, 0x64, 4)` | `(stack, 0x64, 4), (const, 0xc12, 4)` | Indirect effect: value implicitly modified thro... |
| 4572 | `0x45fc97` | **INDIRECT** | `(stack, 0x6c, 4)` | `(stack, 0x6c, 4), (const, 0xc12, 4)` | Indirect effect: value implicitly modified thro... |
| 4573 | `0x45fc97` | **INDIRECT** | `(stack, 0x70, 4)` | `(stack, 0x70, 4), (const, 0xc12, 4)` | Indirect effect: value implicitly modified thro... |
| 4574 | `0x45fc97` | **INDIRECT** | `(stack, 0x74, 4)` | `(stack, 0x74, 4), (const, 0xc12, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 4575 | `0x45fc9f` | **BRANCH** | `` | `(ram, 0x45f3b0, 1)` | Unconditional jump to target address |
| | | | | | |
| 4576 | `0x45fca4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (ram, 0xb74490, 4)` | Load value from memory address |
| | | | | | |
| 4577 | `0x45fca6` | **INT_MULT** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x7c4, 4)` | Integer multiplication |
| | | | | | |
| 4578 | `0x45fcb1` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer addition |
| | | | | | |
| 4579 | `0x45fcb5` | **CALL** | `` | `(ram, 0x45ca70, 8), (register, 0x0, 4), (stack, 0x70, 4)` | Direct function call |
| 4580 | `0x45fcb5` | **INDIRECT** | `(ram, 0x97f66d, 1)` | `(ram, 0x97f66d, 1), (const, 0xc3e, 4)` | Indirect effect: value implicitly modified thro... |
| 4581 | `0x45fcb5` | **INDIRECT** | `(ram, 0x97f670, 4)` | `(ram, 0x97f670, 4), (const, 0xc3e, 4)` | Indirect effect: value implicitly modified thro... |
| 4582 | `0x45fcb5` | **INDIRECT** | `(ram, 0x97f674, 4)` | `(ram, 0x97f674, 4), (const, 0xc3e, 4)` | Indirect effect: value implicitly modified thro... |
| 4583 | `0x45fcb5` | **INDIRECT** | `(ram, 0x97f678, 4)` | `(ram, 0x97f678, 4), (const, 0xc3e, 4)` | Indirect effect: value implicitly modified thro... |
| 4584 | `0x45fcb5` | **INDIRECT** | `(ram, 0xb6f084, 4)` | `(ram, 0xb6f084, 4), (const, 0xc3e, 4)` | Indirect effect: value implicitly modified thro... |
| 4585 | `0x45fcb5` | **INDIRECT** | `(ram, 0xb6f154, 4)` | `(ram, 0xb6f154, 4), (const, 0xc3e, 4)` | Indirect effect: value implicitly modified thro... |
| 4586 | `0x45fcb5` | **INDIRECT** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (const, 0xc3e, 4)` | Indirect effect: value implicitly modified thro... |
| 4587 | `0x45fcb5` | **INDIRECT** | `(ram, 0xb6f99c, 4)` | `(ram, 0xb6f99c, 4), (const, 0xc3e, 4)` | Indirect effect: value implicitly modified thro... |
| 4588 | `0x45fcb5` | **INDIRECT** | `(ram, 0xb6f9a0, 4)` | `(ram, 0xb6f9a0, 4), (const, 0xc3e, 4)` | Indirect effect: value implicitly modified thro... |
| 4589 | `0x45fcb5` | **INDIRECT** | `(ram, 0xb6f9a4, 4)` | `(ram, 0xb6f9a4, 4), (const, 0xc3e, 4)` | Indirect effect: value implicitly modified thro... |
| 4590 | `0x45fcb5` | **INDIRECT** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (const, 0xc3e, 4)` | Indirect effect: value implicitly modified thro... |
| 4591 | `0x45fcb5` | **INDIRECT** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (const, 0xc3e, 4)` | Indirect effect: value implicitly modified thro... |
| 4592 | `0x45fcb5` | **INDIRECT** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4), (const, 0xc3e, 4)` | Indirect effect: value implicitly modified thro... |
| 4593 | `0x45fcb5` | **INDIRECT** | `(ram, 0xb6f9bc, 4)` | `(ram, 0xb6f9bc, 4), (const, 0xc3e, 4)` | Indirect effect: value implicitly modified thro... |
| 4594 | `0x45fcb5` | **INDIRECT** | `(ram, 0xb6f9c0, 4)` | `(ram, 0xb6f9c0, 4), (const, 0xc3e, 4)` | Indirect effect: value implicitly modified thro... |
| 4595 | `0x45fcb5` | **INDIRECT** | `(ram, 0xb6f9c4, 4)` | `(ram, 0xb6f9c4, 4), (const, 0xc3e, 4)` | Indirect effect: value implicitly modified thro... |
| 4596 | `0x45fcb5` | **INDIRECT** | `(ram, 0xb6f9cc, 4)` | `(ram, 0xb6f9cc, 4), (const, 0xc3e, 4)` | Indirect effect: value implicitly modified thro... |
| 4597 | `0x45fcb5` | **INDIRECT** | `(ram, 0xb6f9d0, 4)` | `(ram, 0xb6f9d0, 4), (const, 0xc3e, 4)` | Indirect effect: value implicitly modified thro... |
| 4598 | `0x45fcb5` | **INDIRECT** | `(ram, 0xb6f9d4, 4)` | `(ram, 0xb6f9d4, 4), (const, 0xc3e, 4)` | Indirect effect: value implicitly modified thro... |
| 4599 | `0x45fcb5` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0xc3e, 4)` | Indirect effect: value implicitly modified thro... |
| 4600 | `0x45fcb5` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0xc3e, 4)` | Indirect effect: value implicitly modified thro... |
| 4601 | `0x45fcb5` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0xc3e, 4)` | Indirect effect: value implicitly modified thro... |
| 4602 | `0x45fcb5` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xc3e, 4)` | Indirect effect: value implicitly modified thro... |
| 4603 | `0x45fcb5` | **INDIRECT** | `(ram, 0xc7c70c, 1)` | `(ram, 0xc7c70c, 1), (const, 0xc3e, 4)` | Indirect effect: value implicitly modified thro... |
| 4604 | `0x45fcb5` | **INDIRECT** | `(ram, 0xc7c70d, 1)` | `(ram, 0xc7c70d, 1), (const, 0xc3e, 4)` | Indirect effect: value implicitly modified thro... |
| 4605 | `0x45fcb5` | **INDIRECT** | `(ram, 0xc8130c, 4)` | `(ram, 0xc8130c, 4), (const, 0xc3e, 4)` | Indirect effect: value implicitly modified thro... |
| 4606 | `0x45fcb5` | **INDIRECT** | `(ram, 0xc8131c, 2)` | `(ram, 0xc8131c, 2), (const, 0xc3e, 4)` | Indirect effect: value implicitly modified thro... |
| 4607 | `0x45fcb5` | **INDIRECT** | `(ram, 0xc81320, 2)` | `(ram, 0xc81320, 2), (const, 0xc3e, 4)` | Indirect effect: value implicitly modified thro... |
| 4608 | `0x45fcb5` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xc3e, 4)` | Indirect effect: value implicitly modified thro... |
| 4609 | `0x45fcb5` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0xc3e, 4)` | Indirect effect: value implicitly modified thro... |
| 4610 | `0x45fcb5` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0xc3e, 4)` | Indirect effect: value implicitly modified thro... |
| 4611 | `0x45fcb5` | **INDIRECT** | `(stack, 0x64, 4)` | `(stack, 0x64, 4), (const, 0xc3e, 4)` | Indirect effect: value implicitly modified thro... |
| 4612 | `0x45fcb5` | **INDIRECT** | `(stack, 0x6c, 4)` | `(stack, 0x6c, 4), (const, 0xc3e, 4)` | Indirect effect: value implicitly modified thro... |
| 4613 | `0x45fcb5` | **INDIRECT** | `(stack, 0x70, 4)` | `(stack, 0x70, 4), (const, 0xc3e, 4)` | Indirect effect: value implicitly modified thro... |
| 4614 | `0x45fcb5` | **INDIRECT** | `(stack, 0x74, 4)` | `(stack, 0x74, 4), (const, 0xc3e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 4615 | `0x45fcbd` | **BRANCH** | `` | `(ram, 0x45f3b0, 1)` | Unconditional jump to target address |
| | | | | | |
| 4616 | `0x45fcc8` | **PTRSUB** | `(register, 0x0, 4)` | `(const, 0x0, 4), (const, 0xb6f9a4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4617 | `0x45fccd` | **FLOAT_SUB** | `(unique, 0x10000423, 4)` | `(const, 0x3f800000, 4), (stack, 0x70, 4)` | Floating-point subtraction |
| | | | | | |
| 4618 | `0x45fcd1` | **COPY** | `(unique, 0x100007c6, 4)` | `(unique, 0x100009b2, 4)` | Direct copy/assignment of a value |
| 4619 | `0x45fcd1` | **CAST** | `(unique, 0x100009b2, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4620 | `0x45fcd5` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x100007c6, 4), (unique, 0x100007ca, 4)` | SSA phi-node: merge values from multiple contro... |
| 4621 | `0x45fcd5` | **MULTIEQUAL** | `(ram, 0x97f66d, 1)` | `(ram, 0x97f66d, 1), (ram, 0x97f66d, 1)` | SSA phi-node: merge values from multiple contro... |
| 4622 | `0x45fcd5` | **MULTIEQUAL** | `(ram, 0x97f670, 4)` | `(ram, 0x97f670, 4), (ram, 0x97f670, 4)` | SSA phi-node: merge values from multiple contro... |
| 4623 | `0x45fcd5` | **MULTIEQUAL** | `(ram, 0x97f674, 4)` | `(ram, 0x97f674, 4), (ram, 0x97f674, 4)` | SSA phi-node: merge values from multiple contro... |
| 4624 | `0x45fcd5` | **MULTIEQUAL** | `(ram, 0x97f678, 4)` | `(ram, 0x97f678, 4), (ram, 0x97f678, 4)` | SSA phi-node: merge values from multiple contro... |
| 4625 | `0x45fcd5` | **MULTIEQUAL** | `(ram, 0xb6f084, 4)` | `(ram, 0xb6f084, 4), (ram, 0xb6f084, 4)` | SSA phi-node: merge values from multiple contro... |
| 4626 | `0x45fcd5` | **MULTIEQUAL** | `(ram, 0xb6f154, 4)` | `(ram, 0xb6f154, 4), (ram, 0xb6f154, 4)` | SSA phi-node: merge values from multiple contro... |
| 4627 | `0x45fcd5` | **MULTIEQUAL** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (ram, 0xb6f97c, 4)` | SSA phi-node: merge values from multiple contro... |
| 4628 | `0x45fcd5` | **MULTIEQUAL** | `(ram, 0xb6f99c, 4)` | `(ram, 0xb6f99c, 4), (ram, 0xb6f99c, 4)` | SSA phi-node: merge values from multiple contro... |
| 4629 | `0x45fcd5` | **MULTIEQUAL** | `(ram, 0xb6f9a0, 4)` | `(ram, 0xb6f9a0, 4), (ram, 0xb6f9a0, 4)` | SSA phi-node: merge values from multiple contro... |
| 4630 | `0x45fcd5` | **MULTIEQUAL** | `(ram, 0xb6f9a4, 4)` | `(ram, 0xb6f9a4, 4), (ram, 0xb6f9a4, 4)` | SSA phi-node: merge values from multiple contro... |
| 4631 | `0x45fcd5` | **MULTIEQUAL** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (ram, 0xb6f9ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 4632 | `0x45fcd5` | **MULTIEQUAL** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (ram, 0xb6f9b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 4633 | `0x45fcd5` | **MULTIEQUAL** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4), (ram, 0xb6f9b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 4634 | `0x45fcd5` | **MULTIEQUAL** | `(ram, 0xb6f9bc, 4)` | `(ram, 0xb6f9bc, 4), (ram, 0xb6f9bc, 4)` | SSA phi-node: merge values from multiple contro... |
| 4635 | `0x45fcd5` | **MULTIEQUAL** | `(ram, 0xb6f9c0, 4)` | `(ram, 0xb6f9c0, 4), (ram, 0xb6f9c0, 4)` | SSA phi-node: merge values from multiple contro... |
| 4636 | `0x45fcd5` | **MULTIEQUAL** | `(ram, 0xb6f9c4, 4)` | `(ram, 0xb6f9c4, 4), (ram, 0xb6f9c4, 4)` | SSA phi-node: merge values from multiple contro... |
| 4637 | `0x45fcd5` | **MULTIEQUAL** | `(ram, 0xb6f9cc, 4)` | `(ram, 0xb6f9cc, 4), (ram, 0xb6f9cc, 4)` | SSA phi-node: merge values from multiple contro... |
| 4638 | `0x45fcd5` | **MULTIEQUAL** | `(ram, 0xb6f9d0, 4)` | `(ram, 0xb6f9d0, 4), (ram, 0xb6f9d0, 4)` | SSA phi-node: merge values from multiple contro... |
| 4639 | `0x45fcd5` | **MULTIEQUAL** | `(ram, 0xb6f9d4, 4)` | `(ram, 0xb6f9d4, 4), (ram, 0xb6f9d4, 4)` | SSA phi-node: merge values from multiple contro... |
| 4640 | `0x45fcd5` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4)` | SSA phi-node: merge values from multiple contro... |
| 4641 | `0x45fcd5` | **MULTIEQUAL** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (ram, 0xb74490, 4)` | SSA phi-node: merge values from multiple contro... |
| 4642 | `0x45fcd5` | **MULTIEQUAL** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (ram, 0xb74494, 4)` | SSA phi-node: merge values from multiple contro... |
| 4643 | `0x45fcd5` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 4644 | `0x45fcd5` | **MULTIEQUAL** | `(ram, 0xc7c70c, 1)` | `(ram, 0xc7c70c, 1), (ram, 0xc7c70c, 1)` | SSA phi-node: merge values from multiple contro... |
| 4645 | `0x45fcd5` | **MULTIEQUAL** | `(ram, 0xc7c70d, 1)` | `(ram, 0xc7c70d, 1), (ram, 0xc7c70d, 1)` | SSA phi-node: merge values from multiple contro... |
| 4646 | `0x45fcd5` | **MULTIEQUAL** | `(ram, 0xc8130c, 4)` | `(ram, 0xc8130c, 4), (ram, 0xc8130c, 4)` | SSA phi-node: merge values from multiple contro... |
| 4647 | `0x45fcd5` | **MULTIEQUAL** | `(ram, 0xc8131c, 2)` | `(ram, 0xc8131c, 2), (ram, 0xc8131c, 2)` | SSA phi-node: merge values from multiple contro... |
| 4648 | `0x45fcd5` | **MULTIEQUAL** | `(ram, 0xc81320, 2)` | `(ram, 0xc81320, 2), (ram, 0xc81320, 2)` | SSA phi-node: merge values from multiple contro... |
| 4649 | `0x45fcd5` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 4650 | `0x45fcd7` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 4651 | `0x45fcdf` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4652 | `0x45fcdf` | **FLOAT_MULT** | `(unique, 0x10000467, 4)` | `(unique, 0x10000423, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 4653 | `0x45fcdf` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xfffffffe, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 4654 | `0x45fce2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100004...` | Store value to memory address |
| 4655 | `0x45fce2` | **INDIRECT** | `(ram, 0x97f66d, 1)` | `(ram, 0x97f66d, 1), (const, 0xa10, 4)` | Indirect effect: value implicitly modified thro... |
| 4656 | `0x45fce2` | **INDIRECT** | `(ram, 0x97f670, 4)` | `(ram, 0x97f670, 4), (const, 0xa10, 4)` | Indirect effect: value implicitly modified thro... |
| 4657 | `0x45fce2` | **INDIRECT** | `(ram, 0x97f674, 4)` | `(ram, 0x97f674, 4), (const, 0xa10, 4)` | Indirect effect: value implicitly modified thro... |
| 4658 | `0x45fce2` | **INDIRECT** | `(ram, 0x97f678, 4)` | `(ram, 0x97f678, 4), (const, 0xa10, 4)` | Indirect effect: value implicitly modified thro... |
| 4659 | `0x45fce2` | **INDIRECT** | `(ram, 0xb6f084, 4)` | `(ram, 0xb6f084, 4), (const, 0xa10, 4)` | Indirect effect: value implicitly modified thro... |
| 4660 | `0x45fce2` | **INDIRECT** | `(ram, 0xb6f154, 4)` | `(ram, 0xb6f154, 4), (const, 0xa10, 4)` | Indirect effect: value implicitly modified thro... |
| 4661 | `0x45fce2` | **INDIRECT** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (const, 0xa10, 4)` | Indirect effect: value implicitly modified thro... |
| 4662 | `0x45fce2` | **INDIRECT** | `(ram, 0xb6f99c, 4)` | `(ram, 0xb6f99c, 4), (const, 0xa10, 4)` | Indirect effect: value implicitly modified thro... |
| 4663 | `0x45fce2` | **INDIRECT** | `(ram, 0xb6f9a0, 4)` | `(ram, 0xb6f9a0, 4), (const, 0xa10, 4)` | Indirect effect: value implicitly modified thro... |
| 4664 | `0x45fce2` | **INDIRECT** | `(ram, 0xb6f9a4, 4)` | `(ram, 0xb6f9a4, 4), (const, 0xa10, 4)` | Indirect effect: value implicitly modified thro... |
| 4665 | `0x45fce2` | **INDIRECT** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (const, 0xa10, 4)` | Indirect effect: value implicitly modified thro... |
| 4666 | `0x45fce2` | **INDIRECT** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (const, 0xa10, 4)` | Indirect effect: value implicitly modified thro... |
| 4667 | `0x45fce2` | **INDIRECT** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4), (const, 0xa10, 4)` | Indirect effect: value implicitly modified thro... |
| 4668 | `0x45fce2` | **INDIRECT** | `(ram, 0xb6f9bc, 4)` | `(ram, 0xb6f9bc, 4), (const, 0xa10, 4)` | Indirect effect: value implicitly modified thro... |
| 4669 | `0x45fce2` | **INDIRECT** | `(ram, 0xb6f9c0, 4)` | `(ram, 0xb6f9c0, 4), (const, 0xa10, 4)` | Indirect effect: value implicitly modified thro... |
| 4670 | `0x45fce2` | **INDIRECT** | `(ram, 0xb6f9c4, 4)` | `(ram, 0xb6f9c4, 4), (const, 0xa10, 4)` | Indirect effect: value implicitly modified thro... |
| 4671 | `0x45fce2` | **INDIRECT** | `(ram, 0xb6f9cc, 4)` | `(ram, 0xb6f9cc, 4), (const, 0xa10, 4)` | Indirect effect: value implicitly modified thro... |
| 4672 | `0x45fce2` | **INDIRECT** | `(ram, 0xb6f9d0, 4)` | `(ram, 0xb6f9d0, 4), (const, 0xa10, 4)` | Indirect effect: value implicitly modified thro... |
| 4673 | `0x45fce2` | **INDIRECT** | `(ram, 0xb6f9d4, 4)` | `(ram, 0xb6f9d4, 4), (const, 0xa10, 4)` | Indirect effect: value implicitly modified thro... |
| 4674 | `0x45fce2` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0xa10, 4)` | Indirect effect: value implicitly modified thro... |
| 4675 | `0x45fce2` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0xa10, 4)` | Indirect effect: value implicitly modified thro... |
| 4676 | `0x45fce2` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0xa10, 4)` | Indirect effect: value implicitly modified thro... |
| 4677 | `0x45fce2` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xa10, 4)` | Indirect effect: value implicitly modified thro... |
| 4678 | `0x45fce2` | **INDIRECT** | `(ram, 0xc7c70c, 1)` | `(ram, 0xc7c70c, 1), (const, 0xa10, 4)` | Indirect effect: value implicitly modified thro... |
| 4679 | `0x45fce2` | **INDIRECT** | `(ram, 0xc7c70d, 1)` | `(ram, 0xc7c70d, 1), (const, 0xa10, 4)` | Indirect effect: value implicitly modified thro... |
| 4680 | `0x45fce2` | **INDIRECT** | `(ram, 0xc8130c, 4)` | `(ram, 0xc8130c, 4), (const, 0xa10, 4)` | Indirect effect: value implicitly modified thro... |
| 4681 | `0x45fce2` | **INDIRECT** | `(ram, 0xc8131c, 2)` | `(ram, 0xc8131c, 2), (const, 0xa10, 4)` | Indirect effect: value implicitly modified thro... |
| 4682 | `0x45fce2` | **INDIRECT** | `(ram, 0xc81320, 2)` | `(ram, 0xc81320, 2), (const, 0xa10, 4)` | Indirect effect: value implicitly modified thro... |
| 4683 | `0x45fce2` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xa10, 4)` | Indirect effect: value implicitly modified thro... |
| 4684 | `0x45fce2` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xfffffffe, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 4685 | `0x45fce7` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4686 | `0x45fce7` | **FLOAT_MULT** | `(unique, 0x1000045b, 4)` | `(unique, 0x10000423, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 4687 | `0x45fce7` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xffffffff, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 4688 | `0x45fcea` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100004...` | Store value to memory address |
| 4689 | `0x45fcea` | **INDIRECT** | `(ram, 0x97f66d, 1)` | `(ram, 0x97f66d, 1), (const, 0xa29, 4)` | Indirect effect: value implicitly modified thro... |
| 4690 | `0x45fcea` | **INDIRECT** | `(ram, 0x97f670, 4)` | `(ram, 0x97f670, 4), (const, 0xa29, 4)` | Indirect effect: value implicitly modified thro... |
| 4691 | `0x45fcea` | **INDIRECT** | `(ram, 0x97f674, 4)` | `(ram, 0x97f674, 4), (const, 0xa29, 4)` | Indirect effect: value implicitly modified thro... |
| 4692 | `0x45fcea` | **INDIRECT** | `(ram, 0x97f678, 4)` | `(ram, 0x97f678, 4), (const, 0xa29, 4)` | Indirect effect: value implicitly modified thro... |
| 4693 | `0x45fcea` | **INDIRECT** | `(ram, 0xb6f084, 4)` | `(ram, 0xb6f084, 4), (const, 0xa29, 4)` | Indirect effect: value implicitly modified thro... |
| 4694 | `0x45fcea` | **INDIRECT** | `(ram, 0xb6f154, 4)` | `(ram, 0xb6f154, 4), (const, 0xa29, 4)` | Indirect effect: value implicitly modified thro... |
| 4695 | `0x45fcea` | **INDIRECT** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (const, 0xa29, 4)` | Indirect effect: value implicitly modified thro... |
| 4696 | `0x45fcea` | **INDIRECT** | `(ram, 0xb6f99c, 4)` | `(ram, 0xb6f99c, 4), (const, 0xa29, 4)` | Indirect effect: value implicitly modified thro... |
| 4697 | `0x45fcea` | **INDIRECT** | `(ram, 0xb6f9a0, 4)` | `(ram, 0xb6f9a0, 4), (const, 0xa29, 4)` | Indirect effect: value implicitly modified thro... |
| 4698 | `0x45fcea` | **INDIRECT** | `(ram, 0xb6f9a4, 4)` | `(ram, 0xb6f9a4, 4), (const, 0xa29, 4)` | Indirect effect: value implicitly modified thro... |
| 4699 | `0x45fcea` | **INDIRECT** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (const, 0xa29, 4)` | Indirect effect: value implicitly modified thro... |
| 4700 | `0x45fcea` | **INDIRECT** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (const, 0xa29, 4)` | Indirect effect: value implicitly modified thro... |
| 4701 | `0x45fcea` | **INDIRECT** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4), (const, 0xa29, 4)` | Indirect effect: value implicitly modified thro... |
| 4702 | `0x45fcea` | **INDIRECT** | `(ram, 0xb6f9bc, 4)` | `(ram, 0xb6f9bc, 4), (const, 0xa29, 4)` | Indirect effect: value implicitly modified thro... |
| 4703 | `0x45fcea` | **INDIRECT** | `(ram, 0xb6f9c0, 4)` | `(ram, 0xb6f9c0, 4), (const, 0xa29, 4)` | Indirect effect: value implicitly modified thro... |
| 4704 | `0x45fcea` | **INDIRECT** | `(ram, 0xb6f9c4, 4)` | `(ram, 0xb6f9c4, 4), (const, 0xa29, 4)` | Indirect effect: value implicitly modified thro... |
| 4705 | `0x45fcea` | **INDIRECT** | `(ram, 0xb6f9cc, 4)` | `(ram, 0xb6f9cc, 4), (const, 0xa29, 4)` | Indirect effect: value implicitly modified thro... |
| 4706 | `0x45fcea` | **INDIRECT** | `(ram, 0xb6f9d0, 4)` | `(ram, 0xb6f9d0, 4), (const, 0xa29, 4)` | Indirect effect: value implicitly modified thro... |
| 4707 | `0x45fcea` | **INDIRECT** | `(ram, 0xb6f9d4, 4)` | `(ram, 0xb6f9d4, 4), (const, 0xa29, 4)` | Indirect effect: value implicitly modified thro... |
| 4708 | `0x45fcea` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0xa29, 4)` | Indirect effect: value implicitly modified thro... |
| 4709 | `0x45fcea` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0xa29, 4)` | Indirect effect: value implicitly modified thro... |
| 4710 | `0x45fcea` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0xa29, 4)` | Indirect effect: value implicitly modified thro... |
| 4711 | `0x45fcea` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xa29, 4)` | Indirect effect: value implicitly modified thro... |
| 4712 | `0x45fcea` | **INDIRECT** | `(ram, 0xc7c70c, 1)` | `(ram, 0xc7c70c, 1), (const, 0xa29, 4)` | Indirect effect: value implicitly modified thro... |
| 4713 | `0x45fcea` | **INDIRECT** | `(ram, 0xc7c70d, 1)` | `(ram, 0xc7c70d, 1), (const, 0xa29, 4)` | Indirect effect: value implicitly modified thro... |
| 4714 | `0x45fcea` | **INDIRECT** | `(ram, 0xc8130c, 4)` | `(ram, 0xc8130c, 4), (const, 0xa29, 4)` | Indirect effect: value implicitly modified thro... |
| 4715 | `0x45fcea` | **INDIRECT** | `(ram, 0xc8131c, 2)` | `(ram, 0xc8131c, 2), (const, 0xa29, 4)` | Indirect effect: value implicitly modified thro... |
| 4716 | `0x45fcea` | **INDIRECT** | `(ram, 0xc81320, 2)` | `(ram, 0xc81320, 2), (const, 0xa29, 4)` | Indirect effect: value implicitly modified thro... |
| 4717 | `0x45fcea` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xa29, 4)` | Indirect effect: value implicitly modified thro... |
| 4718 | `0x45fcea` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xffffffff, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 4719 | `0x45fcef` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 4720 | `0x45fcef` | **FLOAT_MULT** | `(unique, 0x1000044f, 4)` | `(unique, 0x10000423, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 4721 | `0x45fcf2` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (unique, 0x1000044...` | Store value to memory address |
| 4722 | `0x45fcf2` | **INDIRECT** | `(ram, 0x97f66d, 1)` | `(ram, 0x97f66d, 1), (const, 0xa42, 4)` | Indirect effect: value implicitly modified thro... |
| 4723 | `0x45fcf2` | **INDIRECT** | `(ram, 0x97f670, 4)` | `(ram, 0x97f670, 4), (const, 0xa42, 4)` | Indirect effect: value implicitly modified thro... |
| 4724 | `0x45fcf2` | **INDIRECT** | `(ram, 0x97f674, 4)` | `(ram, 0x97f674, 4), (const, 0xa42, 4)` | Indirect effect: value implicitly modified thro... |
| 4725 | `0x45fcf2` | **INDIRECT** | `(ram, 0x97f678, 4)` | `(ram, 0x97f678, 4), (const, 0xa42, 4)` | Indirect effect: value implicitly modified thro... |
| 4726 | `0x45fcf2` | **INDIRECT** | `(ram, 0xb6f084, 4)` | `(ram, 0xb6f084, 4), (const, 0xa42, 4)` | Indirect effect: value implicitly modified thro... |
| 4727 | `0x45fcf2` | **INDIRECT** | `(ram, 0xb6f154, 4)` | `(ram, 0xb6f154, 4), (const, 0xa42, 4)` | Indirect effect: value implicitly modified thro... |
| 4728 | `0x45fcf2` | **INDIRECT** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (const, 0xa42, 4)` | Indirect effect: value implicitly modified thro... |
| 4729 | `0x45fcf2` | **INDIRECT** | `(ram, 0xb6f99c, 4)` | `(ram, 0xb6f99c, 4), (const, 0xa42, 4)` | Indirect effect: value implicitly modified thro... |
| 4730 | `0x45fcf2` | **INDIRECT** | `(ram, 0xb6f9a0, 4)` | `(ram, 0xb6f9a0, 4), (const, 0xa42, 4)` | Indirect effect: value implicitly modified thro... |
| 4731 | `0x45fcf2` | **INDIRECT** | `(ram, 0xb6f9a4, 4)` | `(ram, 0xb6f9a4, 4), (const, 0xa42, 4)` | Indirect effect: value implicitly modified thro... |
| 4732 | `0x45fcf2` | **INDIRECT** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (const, 0xa42, 4)` | Indirect effect: value implicitly modified thro... |
| 4733 | `0x45fcf2` | **INDIRECT** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (const, 0xa42, 4)` | Indirect effect: value implicitly modified thro... |
| 4734 | `0x45fcf2` | **INDIRECT** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4), (const, 0xa42, 4)` | Indirect effect: value implicitly modified thro... |
| 4735 | `0x45fcf2` | **INDIRECT** | `(ram, 0xb6f9bc, 4)` | `(ram, 0xb6f9bc, 4), (const, 0xa42, 4)` | Indirect effect: value implicitly modified thro... |
| 4736 | `0x45fcf2` | **INDIRECT** | `(ram, 0xb6f9c0, 4)` | `(ram, 0xb6f9c0, 4), (const, 0xa42, 4)` | Indirect effect: value implicitly modified thro... |
| 4737 | `0x45fcf2` | **INDIRECT** | `(ram, 0xb6f9c4, 4)` | `(ram, 0xb6f9c4, 4), (const, 0xa42, 4)` | Indirect effect: value implicitly modified thro... |
| 4738 | `0x45fcf2` | **INDIRECT** | `(ram, 0xb6f9cc, 4)` | `(ram, 0xb6f9cc, 4), (const, 0xa42, 4)` | Indirect effect: value implicitly modified thro... |
| 4739 | `0x45fcf2` | **INDIRECT** | `(ram, 0xb6f9d0, 4)` | `(ram, 0xb6f9d0, 4), (const, 0xa42, 4)` | Indirect effect: value implicitly modified thro... |
| 4740 | `0x45fcf2` | **INDIRECT** | `(ram, 0xb6f9d4, 4)` | `(ram, 0xb6f9d4, 4), (const, 0xa42, 4)` | Indirect effect: value implicitly modified thro... |
| 4741 | `0x45fcf2` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0xa42, 4)` | Indirect effect: value implicitly modified thro... |
| 4742 | `0x45fcf2` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0xa42, 4)` | Indirect effect: value implicitly modified thro... |
| 4743 | `0x45fcf2` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0xa42, 4)` | Indirect effect: value implicitly modified thro... |
| 4744 | `0x45fcf2` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xa42, 4)` | Indirect effect: value implicitly modified thro... |
| 4745 | `0x45fcf2` | **INDIRECT** | `(ram, 0xc7c70c, 1)` | `(ram, 0xc7c70c, 1), (const, 0xa42, 4)` | Indirect effect: value implicitly modified thro... |
| 4746 | `0x45fcf2` | **INDIRECT** | `(ram, 0xc7c70d, 1)` | `(ram, 0xc7c70d, 1), (const, 0xa42, 4)` | Indirect effect: value implicitly modified thro... |
| 4747 | `0x45fcf2` | **INDIRECT** | `(ram, 0xc8130c, 4)` | `(ram, 0xc8130c, 4), (const, 0xa42, 4)` | Indirect effect: value implicitly modified thro... |
| 4748 | `0x45fcf2` | **INDIRECT** | `(ram, 0xc8131c, 2)` | `(ram, 0xc8131c, 2), (const, 0xa42, 4)` | Indirect effect: value implicitly modified thro... |
| 4749 | `0x45fcf2` | **INDIRECT** | `(ram, 0xc81320, 2)` | `(ram, 0xc81320, 2), (const, 0xa42, 4)` | Indirect effect: value implicitly modified thro... |
| 4750 | `0x45fcf2` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xa42, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 4751 | `0x45fcf5` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(unique, 0x100009b6, 4), (const, 0xb6f9d5, 4)` | Signed integer less-than (<) |
| 4752 | `0x45fcf5` | **CBRANCH** | `` | `(ram, 0x45fcd5, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 4753 | `0x45fcf5` | **COPY** | `(unique, 0x100007ca, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 4754 | `0x45fcf5` | **CAST** | `(unique, 0x100009b6, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4755 | `0x45fcf7` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 4756 | `0x45fd01` | **CALL** | `` | `(ram, 0x59bcf0, 8), (unique, 0x6600, 4)` | Direct function call |
| 4757 | `0x45fd01` | **INDIRECT** | `(ram, 0x97f66d, 1)` | `(ram, 0x97f66d, 1), (const, 0xa5f, 4)` | Indirect effect: value implicitly modified thro... |
| 4758 | `0x45fd01` | **INDIRECT** | `(ram, 0x97f670, 4)` | `(ram, 0x97f670, 4), (const, 0xa5f, 4)` | Indirect effect: value implicitly modified thro... |
| 4759 | `0x45fd01` | **INDIRECT** | `(ram, 0x97f674, 4)` | `(ram, 0x97f674, 4), (const, 0xa5f, 4)` | Indirect effect: value implicitly modified thro... |
| 4760 | `0x45fd01` | **INDIRECT** | `(ram, 0x97f678, 4)` | `(ram, 0x97f678, 4), (const, 0xa5f, 4)` | Indirect effect: value implicitly modified thro... |
| 4761 | `0x45fd01` | **INDIRECT** | `(ram, 0xb6f084, 4)` | `(ram, 0xb6f084, 4), (const, 0xa5f, 4)` | Indirect effect: value implicitly modified thro... |
| 4762 | `0x45fd01` | **INDIRECT** | `(ram, 0xb6f154, 4)` | `(ram, 0xb6f154, 4), (const, 0xa5f, 4)` | Indirect effect: value implicitly modified thro... |
| 4763 | `0x45fd01` | **INDIRECT** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (const, 0xa5f, 4)` | Indirect effect: value implicitly modified thro... |
| 4764 | `0x45fd01` | **INDIRECT** | `(ram, 0xb6f99c, 4)` | `(ram, 0xb6f99c, 4), (const, 0xa5f, 4)` | Indirect effect: value implicitly modified thro... |
| 4765 | `0x45fd01` | **INDIRECT** | `(ram, 0xb6f9a0, 4)` | `(ram, 0xb6f9a0, 4), (const, 0xa5f, 4)` | Indirect effect: value implicitly modified thro... |
| 4766 | `0x45fd01` | **INDIRECT** | `(ram, 0xb6f9a4, 4)` | `(ram, 0xb6f9a4, 4), (const, 0xa5f, 4)` | Indirect effect: value implicitly modified thro... |
| 4767 | `0x45fd01` | **INDIRECT** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (const, 0xa5f, 4)` | Indirect effect: value implicitly modified thro... |
| 4768 | `0x45fd01` | **INDIRECT** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (const, 0xa5f, 4)` | Indirect effect: value implicitly modified thro... |
| 4769 | `0x45fd01` | **INDIRECT** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4), (const, 0xa5f, 4)` | Indirect effect: value implicitly modified thro... |
| 4770 | `0x45fd01` | **INDIRECT** | `(ram, 0xb6f9bc, 4)` | `(ram, 0xb6f9bc, 4), (const, 0xa5f, 4)` | Indirect effect: value implicitly modified thro... |
| 4771 | `0x45fd01` | **INDIRECT** | `(ram, 0xb6f9c0, 4)` | `(ram, 0xb6f9c0, 4), (const, 0xa5f, 4)` | Indirect effect: value implicitly modified thro... |
| 4772 | `0x45fd01` | **INDIRECT** | `(ram, 0xb6f9c4, 4)` | `(ram, 0xb6f9c4, 4), (const, 0xa5f, 4)` | Indirect effect: value implicitly modified thro... |
| 4773 | `0x45fd01` | **INDIRECT** | `(ram, 0xb6f9cc, 4)` | `(ram, 0xb6f9cc, 4), (const, 0xa5f, 4)` | Indirect effect: value implicitly modified thro... |
| 4774 | `0x45fd01` | **INDIRECT** | `(ram, 0xb6f9d0, 4)` | `(ram, 0xb6f9d0, 4), (const, 0xa5f, 4)` | Indirect effect: value implicitly modified thro... |
| 4775 | `0x45fd01` | **INDIRECT** | `(ram, 0xb6f9d4, 4)` | `(ram, 0xb6f9d4, 4), (const, 0xa5f, 4)` | Indirect effect: value implicitly modified thro... |
| 4776 | `0x45fd01` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0xa5f, 4)` | Indirect effect: value implicitly modified thro... |
| 4777 | `0x45fd01` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0xa5f, 4)` | Indirect effect: value implicitly modified thro... |
| 4778 | `0x45fd01` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0xa5f, 4)` | Indirect effect: value implicitly modified thro... |
| 4779 | `0x45fd01` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xa5f, 4)` | Indirect effect: value implicitly modified thro... |
| 4780 | `0x45fd01` | **INDIRECT** | `(ram, 0xc7c70c, 1)` | `(ram, 0xc7c70c, 1), (const, 0xa5f, 4)` | Indirect effect: value implicitly modified thro... |
| 4781 | `0x45fd01` | **INDIRECT** | `(ram, 0xc7c70d, 1)` | `(ram, 0xc7c70d, 1), (const, 0xa5f, 4)` | Indirect effect: value implicitly modified thro... |
| 4782 | `0x45fd01` | **INDIRECT** | `(ram, 0xc8130c, 4)` | `(ram, 0xc8130c, 4), (const, 0xa5f, 4)` | Indirect effect: value implicitly modified thro... |
| 4783 | `0x45fd01` | **INDIRECT** | `(ram, 0xc8131c, 2)` | `(ram, 0xc8131c, 2), (const, 0xa5f, 4)` | Indirect effect: value implicitly modified thro... |
| 4784 | `0x45fd01` | **INDIRECT** | `(ram, 0xc81320, 2)` | `(ram, 0xc81320, 2), (const, 0xa5f, 4)` | Indirect effect: value implicitly modified thro... |
| 4785 | `0x45fd01` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xa5f, 4)` | Indirect effect: value implicitly modified thro... |
| 4786 | `0x45fd01` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0xa5f, 4)` | Indirect effect: value implicitly modified thro... |
| 4787 | `0x45fd01` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0xa5f, 4)` | Indirect effect: value implicitly modified thro... |
| 4788 | `0x45fd01` | **INDIRECT** | `(stack, 0x64, 4)` | `(stack, 0x64, 4), (const, 0xa5f, 4)` | Indirect effect: value implicitly modified thro... |
| 4789 | `0x45fd01` | **INDIRECT** | `(stack, 0x6c, 4)` | `(unique, 0x10000423, 4), (const, 0xa5f, 4)` | Indirect effect: value implicitly modified thro... |
| 4790 | `0x45fd01` | **INDIRECT** | `(stack, 0x70, 4)` | `(stack, 0x70, 4), (const, 0xa5f, 4)` | Indirect effect: value implicitly modified thro... |
| 4791 | `0x45fd01` | **INDIRECT** | `(stack, 0x74, 4)` | `(stack, 0x74, 4), (const, 0xa5f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 4792 | `0x45fd06` | **COPY** | `(stack, 0x64, 4)` | `(const, 0xb, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4793 | `0x45fd0e` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4794 | `0x45fd10` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 4795 | `0x45fd14` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 4796 | `0x45fd1a` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 4797 | `0x45fd1a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x100009ba, 4)` | Load value from memory address |
| 4798 | `0x45fd1a` | **FLOAT_MULT** | `(unique, 0x10000487, 4)` | `(stack, 0x70, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 4799 | `0x45fd1a` | **PTRSUB** | `(unique, 0x1000071b, 4)` | `(register, 0x10, 4), (const, 0x4, 4)` | Pointer subtraction or struct field offset access |
| 4800 | `0x45fd1a` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x1000071b, 4), (unique, 0x7200, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 4801 | `0x45fd1a` | **CAST** | `(unique, 0x100009ba, 4)` | `(unique, 0x7400, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4802 | `0x45fd1e` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 4803 | `0x45fd1e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100009be, 4), (unique, 0x10...` | Store value to memory address |
| 4804 | `0x45fd1e` | **PTRSUB** | `(unique, 0x1000072b, 4)` | `(register, 0x10, 4), (const, 0x4, 4)` | Pointer subtraction or struct field offset access |
| 4805 | `0x45fd1e` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x1000072b, 4), (unique, 0x7200, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 4806 | `0x45fd1e` | **CAST** | `(unique, 0x100009be, 4)` | `(unique, 0x7400, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4807 | `0x45fd26` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 4808 | `0x45fd26` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x100009c2, 4)` | Load value from memory address |
| 4809 | `0x45fd26` | **FLOAT_MULT** | `(unique, 0x10000497, 4)` | `(stack, 0x70, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 4810 | `0x45fd26` | **PTRSUB** | `(unique, 0x1000073b, 4)` | `(register, 0x10, 4), (const, 0x8, 4)` | Pointer subtraction or struct field offset access |
| 4811 | `0x45fd26` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x1000073b, 4), (unique, 0x7200, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 4812 | `0x45fd26` | **CAST** | `(unique, 0x100009c2, 4)` | `(unique, 0x7400, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4813 | `0x45fd2a` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 4814 | `0x45fd2a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100009c6, 4), (unique, 0x10...` | Store value to memory address |
| 4815 | `0x45fd2a` | **PTRSUB** | `(unique, 0x1000074b, 4)` | `(register, 0x10, 4), (const, 0x8, 4)` | Pointer subtraction or struct field offset access |
| 4816 | `0x45fd2a` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x1000074b, 4), (unique, 0x7200, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 4817 | `0x45fd2a` | **CAST** | `(unique, 0x100009c6, 4)` | `(unique, 0x7400, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4818 | `0x45fd32` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 4819 | `0x45fd32` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x100009ca, 4)` | Load value from memory address |
| 4820 | `0x45fd32` | **FLOAT_MULT** | `(unique, 0x100004a3, 4)` | `(stack, 0x70, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 4821 | `0x45fd32` | **PTRSUB** | `(unique, 0x1000075b, 4)` | `(register, 0x10, 4), (const, 0xc, 4)` | Pointer subtraction or struct field offset access |
| 4822 | `0x45fd32` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x1000075b, 4), (unique, 0x7200, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 4823 | `0x45fd32` | **CAST** | `(unique, 0x100009ca, 4)` | `(unique, 0x7400, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4824 | `0x45fd36` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 4825 | `0x45fd36` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100009ce, 4), (unique, 0x10...` | Store value to memory address |
| 4826 | `0x45fd36` | **PTRSUB** | `(unique, 0x1000076b, 4)` | `(register, 0x10, 4), (const, 0xc, 4)` | Pointer subtraction or struct field offset access |
| 4827 | `0x45fd36` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x1000076b, 4), (unique, 0x7200, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 4828 | `0x45fd36` | **CAST** | `(unique, 0x100009ce, 4)` | `(unique, 0x7400, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4829 | `0x45fd3a` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(register, 0x0, 4), (const, 0xd, 4)` | Signed integer less-than (<) |
| 4830 | `0x45fd3a` | **CBRANCH** | `` | `(ram, 0x45fd10, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4831 | `0x45fd3c` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x14, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4832 | `0x45fd46` | **CALL** | `` | `(ram, 0x59adf0, 8), (unique, 0x7600, 4)` | Direct function call |
| 4833 | `0x45fd46` | **INDIRECT** | `(ram, 0x97f66d, 1)` | `(ram, 0x97f66d, 1), (const, 0xaed, 4)` | Indirect effect: value implicitly modified thro... |
| 4834 | `0x45fd46` | **INDIRECT** | `(ram, 0x97f670, 4)` | `(ram, 0x97f670, 4), (const, 0xaed, 4)` | Indirect effect: value implicitly modified thro... |
| 4835 | `0x45fd46` | **INDIRECT** | `(ram, 0x97f674, 4)` | `(ram, 0x97f674, 4), (const, 0xaed, 4)` | Indirect effect: value implicitly modified thro... |
| 4836 | `0x45fd46` | **INDIRECT** | `(ram, 0x97f678, 4)` | `(ram, 0x97f678, 4), (const, 0xaed, 4)` | Indirect effect: value implicitly modified thro... |
| 4837 | `0x45fd46` | **INDIRECT** | `(ram, 0xb6f084, 4)` | `(ram, 0xb6f084, 4), (const, 0xaed, 4)` | Indirect effect: value implicitly modified thro... |
| 4838 | `0x45fd46` | **INDIRECT** | `(ram, 0xb6f154, 4)` | `(ram, 0xb6f154, 4), (const, 0xaed, 4)` | Indirect effect: value implicitly modified thro... |
| 4839 | `0x45fd46` | **INDIRECT** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (const, 0xaed, 4)` | Indirect effect: value implicitly modified thro... |
| 4840 | `0x45fd46` | **INDIRECT** | `(ram, 0xb6f99c, 4)` | `(ram, 0xb6f99c, 4), (const, 0xaed, 4)` | Indirect effect: value implicitly modified thro... |
| 4841 | `0x45fd46` | **INDIRECT** | `(ram, 0xb6f9a0, 4)` | `(ram, 0xb6f9a0, 4), (const, 0xaed, 4)` | Indirect effect: value implicitly modified thro... |
| 4842 | `0x45fd46` | **INDIRECT** | `(ram, 0xb6f9a4, 4)` | `(ram, 0xb6f9a4, 4), (const, 0xaed, 4)` | Indirect effect: value implicitly modified thro... |
| 4843 | `0x45fd46` | **INDIRECT** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (const, 0xaed, 4)` | Indirect effect: value implicitly modified thro... |
| 4844 | `0x45fd46` | **INDIRECT** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (const, 0xaed, 4)` | Indirect effect: value implicitly modified thro... |
| 4845 | `0x45fd46` | **INDIRECT** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4), (const, 0xaed, 4)` | Indirect effect: value implicitly modified thro... |
| 4846 | `0x45fd46` | **INDIRECT** | `(ram, 0xb6f9bc, 4)` | `(ram, 0xb6f9bc, 4), (const, 0xaed, 4)` | Indirect effect: value implicitly modified thro... |
| 4847 | `0x45fd46` | **INDIRECT** | `(ram, 0xb6f9c0, 4)` | `(ram, 0xb6f9c0, 4), (const, 0xaed, 4)` | Indirect effect: value implicitly modified thro... |
| 4848 | `0x45fd46` | **INDIRECT** | `(ram, 0xb6f9c4, 4)` | `(ram, 0xb6f9c4, 4), (const, 0xaed, 4)` | Indirect effect: value implicitly modified thro... |
| 4849 | `0x45fd46` | **INDIRECT** | `(ram, 0xb6f9cc, 4)` | `(ram, 0xb6f9cc, 4), (const, 0xaed, 4)` | Indirect effect: value implicitly modified thro... |
| 4850 | `0x45fd46` | **INDIRECT** | `(ram, 0xb6f9d0, 4)` | `(ram, 0xb6f9d0, 4), (const, 0xaed, 4)` | Indirect effect: value implicitly modified thro... |
| 4851 | `0x45fd46` | **INDIRECT** | `(ram, 0xb6f9d4, 4)` | `(ram, 0xb6f9d4, 4), (const, 0xaed, 4)` | Indirect effect: value implicitly modified thro... |
| 4852 | `0x45fd46` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0xaed, 4)` | Indirect effect: value implicitly modified thro... |
| 4853 | `0x45fd46` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0xaed, 4)` | Indirect effect: value implicitly modified thro... |
| 4854 | `0x45fd46` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0xaed, 4)` | Indirect effect: value implicitly modified thro... |
| 4855 | `0x45fd46` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xaed, 4)` | Indirect effect: value implicitly modified thro... |
| 4856 | `0x45fd46` | **INDIRECT** | `(ram, 0xc7c70c, 1)` | `(ram, 0xc7c70c, 1), (const, 0xaed, 4)` | Indirect effect: value implicitly modified thro... |
| 4857 | `0x45fd46` | **INDIRECT** | `(ram, 0xc7c70d, 1)` | `(ram, 0xc7c70d, 1), (const, 0xaed, 4)` | Indirect effect: value implicitly modified thro... |
| 4858 | `0x45fd46` | **INDIRECT** | `(ram, 0xc8130c, 4)` | `(ram, 0xc8130c, 4), (const, 0xaed, 4)` | Indirect effect: value implicitly modified thro... |
| 4859 | `0x45fd46` | **INDIRECT** | `(ram, 0xc8131c, 2)` | `(ram, 0xc8131c, 2), (const, 0xaed, 4)` | Indirect effect: value implicitly modified thro... |
| 4860 | `0x45fd46` | **INDIRECT** | `(ram, 0xc81320, 2)` | `(ram, 0xc81320, 2), (const, 0xaed, 4)` | Indirect effect: value implicitly modified thro... |
| 4861 | `0x45fd46` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xaed, 4)` | Indirect effect: value implicitly modified thro... |
| 4862 | `0x45fd46` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0xaed, 4)` | Indirect effect: value implicitly modified thro... |
| 4863 | `0x45fd46` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0xaed, 4)` | Indirect effect: value implicitly modified thro... |
| 4864 | `0x45fd46` | **INDIRECT** | `(stack, 0x64, 4)` | `(stack, 0x64, 4), (const, 0xaed, 4)` | Indirect effect: value implicitly modified thro... |
| 4865 | `0x45fd46` | **INDIRECT** | `(stack, 0x6c, 4)` | `(stack, 0x6c, 4), (const, 0xaed, 4)` | Indirect effect: value implicitly modified thro... |
| 4866 | `0x45fd46` | **INDIRECT** | `(stack, 0x70, 4)` | `(stack, 0x70, 4), (const, 0xaed, 4)` | Indirect effect: value implicitly modified thro... |
| 4867 | `0x45fd46` | **INDIRECT** | `(stack, 0x74, 4)` | `(stack, 0x74, 4), (const, 0xaed, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 4868 | `0x45fd55` | **INT_ADD** | `(unique, 0x100009d2, 4)` | `(ram, 0xb6f97c, 4), (const, 0x4, 4)` | Integer addition |
| 4869 | `0x45fd55` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4870 | `0x45fd55` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100009d2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4871 | `0x45fd5e` | **INT_ADD** | `(unique, 0x100009d6, 4)` | `(unique, 0x17200, 4), (const, 0x40, 4)` | Integer addition |
| 4872 | `0x45fd5e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (ram, 0xb6f9cc, 4)` | Store value to memory address |
| 4873 | `0x45fd5e` | **INDIRECT** | `(ram, 0x97f670, 4)` | `(ram, 0x97f670, 4), (const, 0xb02, 4)` | Indirect effect: value implicitly modified thro... |
| 4874 | `0x45fd5e` | **INDIRECT** | `(ram, 0x97f674, 4)` | `(ram, 0x97f674, 4), (const, 0xb02, 4)` | Indirect effect: value implicitly modified thro... |
| 4875 | `0x45fd5e` | **INDIRECT** | `(ram, 0x97f678, 4)` | `(ram, 0x97f678, 4), (const, 0xb02, 4)` | Indirect effect: value implicitly modified thro... |
| 4876 | `0x45fd5e` | **INDIRECT** | `(ram, 0xb6f084, 4)` | `(ram, 0xb6f084, 4), (const, 0xb02, 4)` | Indirect effect: value implicitly modified thro... |
| 4877 | `0x45fd5e` | **INDIRECT** | `(ram, 0xb6f154, 4)` | `(ram, 0xb6f154, 4), (const, 0xb02, 4)` | Indirect effect: value implicitly modified thro... |
| 4878 | `0x45fd5e` | **INDIRECT** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (const, 0xb02, 4)` | Indirect effect: value implicitly modified thro... |
| 4879 | `0x45fd5e` | **INDIRECT** | `(ram, 0xb6f99c, 4)` | `(ram, 0xb6f99c, 4), (const, 0xb02, 4)` | Indirect effect: value implicitly modified thro... |
| 4880 | `0x45fd5e` | **INDIRECT** | `(ram, 0xb6f9a0, 4)` | `(ram, 0xb6f9a0, 4), (const, 0xb02, 4)` | Indirect effect: value implicitly modified thro... |
| 4881 | `0x45fd5e` | **INDIRECT** | `(ram, 0xb6f9a4, 4)` | `(ram, 0xb6f9a4, 4), (const, 0xb02, 4)` | Indirect effect: value implicitly modified thro... |
| 4882 | `0x45fd5e` | **INDIRECT** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (const, 0xb02, 4)` | Indirect effect: value implicitly modified thro... |
| 4883 | `0x45fd5e` | **INDIRECT** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (const, 0xb02, 4)` | Indirect effect: value implicitly modified thro... |
| 4884 | `0x45fd5e` | **INDIRECT** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4), (const, 0xb02, 4)` | Indirect effect: value implicitly modified thro... |
| 4885 | `0x45fd5e` | **INDIRECT** | `(ram, 0xb6f9bc, 4)` | `(ram, 0xb6f9bc, 4), (const, 0xb02, 4)` | Indirect effect: value implicitly modified thro... |
| 4886 | `0x45fd5e` | **INDIRECT** | `(ram, 0xb6f9c0, 4)` | `(ram, 0xb6f9c0, 4), (const, 0xb02, 4)` | Indirect effect: value implicitly modified thro... |
| 4887 | `0x45fd5e` | **INDIRECT** | `(ram, 0xb6f9c4, 4)` | `(ram, 0xb6f9c4, 4), (const, 0xb02, 4)` | Indirect effect: value implicitly modified thro... |
| 4888 | `0x45fd5e` | **INDIRECT** | `(ram, 0xb6f9cc, 4)` | `(ram, 0xb6f9cc, 4), (const, 0xb02, 4)` | Indirect effect: value implicitly modified thro... |
| 4889 | `0x45fd5e` | **INDIRECT** | `(ram, 0xb6f9d0, 4)` | `(ram, 0xb6f9d0, 4), (const, 0xb02, 4)` | Indirect effect: value implicitly modified thro... |
| 4890 | `0x45fd5e` | **INDIRECT** | `(ram, 0xb6f9d4, 4)` | `(ram, 0xb6f9d4, 4), (const, 0xb02, 4)` | Indirect effect: value implicitly modified thro... |
| 4891 | `0x45fd5e` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0xb02, 4)` | Indirect effect: value implicitly modified thro... |
| 4892 | `0x45fd5e` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0xb02, 4)` | Indirect effect: value implicitly modified thro... |
| 4893 | `0x45fd5e` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0xb02, 4)` | Indirect effect: value implicitly modified thro... |
| 4894 | `0x45fd5e` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xb02, 4)` | Indirect effect: value implicitly modified thro... |
| 4895 | `0x45fd5e` | **INDIRECT** | `(ram, 0xc7c70c, 1)` | `(ram, 0xc7c70c, 1), (const, 0xb02, 4)` | Indirect effect: value implicitly modified thro... |
| 4896 | `0x45fd5e` | **INDIRECT** | `(ram, 0xc7c70d, 1)` | `(ram, 0xc7c70d, 1), (const, 0xb02, 4)` | Indirect effect: value implicitly modified thro... |
| 4897 | `0x45fd5e` | **INDIRECT** | `(ram, 0xc8130c, 4)` | `(ram, 0xc8130c, 4), (const, 0xb02, 4)` | Indirect effect: value implicitly modified thro... |
| 4898 | `0x45fd5e` | **INDIRECT** | `(ram, 0xc8131c, 2)` | `(ram, 0xc8131c, 2), (const, 0xb02, 4)` | Indirect effect: value implicitly modified thro... |
| 4899 | `0x45fd5e` | **INDIRECT** | `(ram, 0xc81320, 2)` | `(ram, 0xc81320, 2), (const, 0xb02, 4)` | Indirect effect: value implicitly modified thro... |
| 4900 | `0x45fd5e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xb02, 4)` | Indirect effect: value implicitly modified thro... |
| 4901 | `0x45fd5e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100009d6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4902 | `0x45fd67` | **INT_ADD** | `(unique, 0x100009da, 4)` | `(unique, 0x17200, 4), (const, 0x44, 4)` | Integer addition |
| 4903 | `0x45fd67` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (ram, 0xb6f9d0, 4)` | Store value to memory address |
| 4904 | `0x45fd67` | **INDIRECT** | `(ram, 0x97f670, 4)` | `(ram, 0x97f670, 4), (const, 0xb06, 4)` | Indirect effect: value implicitly modified thro... |
| 4905 | `0x45fd67` | **INDIRECT** | `(ram, 0x97f674, 4)` | `(ram, 0x97f674, 4), (const, 0xb06, 4)` | Indirect effect: value implicitly modified thro... |
| 4906 | `0x45fd67` | **INDIRECT** | `(ram, 0x97f678, 4)` | `(ram, 0x97f678, 4), (const, 0xb06, 4)` | Indirect effect: value implicitly modified thro... |
| 4907 | `0x45fd67` | **INDIRECT** | `(ram, 0xb6f084, 4)` | `(ram, 0xb6f084, 4), (const, 0xb06, 4)` | Indirect effect: value implicitly modified thro... |
| 4908 | `0x45fd67` | **INDIRECT** | `(ram, 0xb6f154, 4)` | `(ram, 0xb6f154, 4), (const, 0xb06, 4)` | Indirect effect: value implicitly modified thro... |
| 4909 | `0x45fd67` | **INDIRECT** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (const, 0xb06, 4)` | Indirect effect: value implicitly modified thro... |
| 4910 | `0x45fd67` | **INDIRECT** | `(ram, 0xb6f99c, 4)` | `(ram, 0xb6f99c, 4), (const, 0xb06, 4)` | Indirect effect: value implicitly modified thro... |
| 4911 | `0x45fd67` | **INDIRECT** | `(ram, 0xb6f9a0, 4)` | `(ram, 0xb6f9a0, 4), (const, 0xb06, 4)` | Indirect effect: value implicitly modified thro... |
| 4912 | `0x45fd67` | **INDIRECT** | `(ram, 0xb6f9a4, 4)` | `(ram, 0xb6f9a4, 4), (const, 0xb06, 4)` | Indirect effect: value implicitly modified thro... |
| 4913 | `0x45fd67` | **INDIRECT** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (const, 0xb06, 4)` | Indirect effect: value implicitly modified thro... |
| 4914 | `0x45fd67` | **INDIRECT** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (const, 0xb06, 4)` | Indirect effect: value implicitly modified thro... |
| 4915 | `0x45fd67` | **INDIRECT** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4), (const, 0xb06, 4)` | Indirect effect: value implicitly modified thro... |
| 4916 | `0x45fd67` | **INDIRECT** | `(ram, 0xb6f9bc, 4)` | `(ram, 0xb6f9bc, 4), (const, 0xb06, 4)` | Indirect effect: value implicitly modified thro... |
| 4917 | `0x45fd67` | **INDIRECT** | `(ram, 0xb6f9c0, 4)` | `(ram, 0xb6f9c0, 4), (const, 0xb06, 4)` | Indirect effect: value implicitly modified thro... |
| 4918 | `0x45fd67` | **INDIRECT** | `(ram, 0xb6f9c4, 4)` | `(ram, 0xb6f9c4, 4), (const, 0xb06, 4)` | Indirect effect: value implicitly modified thro... |
| 4919 | `0x45fd67` | **INDIRECT** | `(ram, 0xb6f9cc, 4)` | `(ram, 0xb6f9cc, 4), (const, 0xb06, 4)` | Indirect effect: value implicitly modified thro... |
| 4920 | `0x45fd67` | **INDIRECT** | `(ram, 0xb6f9d0, 4)` | `(ram, 0xb6f9d0, 4), (const, 0xb06, 4)` | Indirect effect: value implicitly modified thro... |
| 4921 | `0x45fd67` | **INDIRECT** | `(ram, 0xb6f9d4, 4)` | `(ram, 0xb6f9d4, 4), (const, 0xb06, 4)` | Indirect effect: value implicitly modified thro... |
| 4922 | `0x45fd67` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0xb06, 4)` | Indirect effect: value implicitly modified thro... |
| 4923 | `0x45fd67` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0xb06, 4)` | Indirect effect: value implicitly modified thro... |
| 4924 | `0x45fd67` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0xb06, 4)` | Indirect effect: value implicitly modified thro... |
| 4925 | `0x45fd67` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xb06, 4)` | Indirect effect: value implicitly modified thro... |
| 4926 | `0x45fd67` | **INDIRECT** | `(ram, 0xc7c70c, 1)` | `(ram, 0xc7c70c, 1), (const, 0xb06, 4)` | Indirect effect: value implicitly modified thro... |
| 4927 | `0x45fd67` | **INDIRECT** | `(ram, 0xc7c70d, 1)` | `(ram, 0xc7c70d, 1), (const, 0xb06, 4)` | Indirect effect: value implicitly modified thro... |
| 4928 | `0x45fd67` | **INDIRECT** | `(ram, 0xc8130c, 4)` | `(ram, 0xc8130c, 4), (const, 0xb06, 4)` | Indirect effect: value implicitly modified thro... |
| 4929 | `0x45fd67` | **INDIRECT** | `(ram, 0xc8131c, 2)` | `(ram, 0xc8131c, 2), (const, 0xb06, 4)` | Indirect effect: value implicitly modified thro... |
| 4930 | `0x45fd67` | **INDIRECT** | `(ram, 0xc81320, 2)` | `(ram, 0xc81320, 2), (const, 0xb06, 4)` | Indirect effect: value implicitly modified thro... |
| 4931 | `0x45fd67` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xb06, 4)` | Indirect effect: value implicitly modified thro... |
| 4932 | `0x45fd67` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100009da, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4933 | `0x45fd70` | **INT_ADD** | `(unique, 0x100009de, 4)` | `(unique, 0x17200, 4), (const, 0x48, 4)` | Integer addition |
| 4934 | `0x45fd70` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (ram, 0xb6f9d4, 4)` | Store value to memory address |
| 4935 | `0x45fd70` | **INDIRECT** | `(ram, 0x97f670, 4)` | `(ram, 0x97f670, 4), (const, 0xb0a, 4)` | Indirect effect: value implicitly modified thro... |
| 4936 | `0x45fd70` | **INDIRECT** | `(ram, 0x97f674, 4)` | `(ram, 0x97f674, 4), (const, 0xb0a, 4)` | Indirect effect: value implicitly modified thro... |
| 4937 | `0x45fd70` | **INDIRECT** | `(ram, 0x97f678, 4)` | `(ram, 0x97f678, 4), (const, 0xb0a, 4)` | Indirect effect: value implicitly modified thro... |
| 4938 | `0x45fd70` | **INDIRECT** | `(ram, 0xb6f084, 4)` | `(ram, 0xb6f084, 4), (const, 0xb0a, 4)` | Indirect effect: value implicitly modified thro... |
| 4939 | `0x45fd70` | **INDIRECT** | `(ram, 0xb6f154, 4)` | `(ram, 0xb6f154, 4), (const, 0xb0a, 4)` | Indirect effect: value implicitly modified thro... |
| 4940 | `0x45fd70` | **INDIRECT** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (const, 0xb0a, 4)` | Indirect effect: value implicitly modified thro... |
| 4941 | `0x45fd70` | **INDIRECT** | `(ram, 0xb6f99c, 4)` | `(ram, 0xb6f99c, 4), (const, 0xb0a, 4)` | Indirect effect: value implicitly modified thro... |
| 4942 | `0x45fd70` | **INDIRECT** | `(ram, 0xb6f9a0, 4)` | `(ram, 0xb6f9a0, 4), (const, 0xb0a, 4)` | Indirect effect: value implicitly modified thro... |
| 4943 | `0x45fd70` | **INDIRECT** | `(ram, 0xb6f9a4, 4)` | `(ram, 0xb6f9a4, 4), (const, 0xb0a, 4)` | Indirect effect: value implicitly modified thro... |
| 4944 | `0x45fd70` | **INDIRECT** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (const, 0xb0a, 4)` | Indirect effect: value implicitly modified thro... |
| 4945 | `0x45fd70` | **INDIRECT** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (const, 0xb0a, 4)` | Indirect effect: value implicitly modified thro... |
| 4946 | `0x45fd70` | **INDIRECT** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4), (const, 0xb0a, 4)` | Indirect effect: value implicitly modified thro... |
| 4947 | `0x45fd70` | **INDIRECT** | `(ram, 0xb6f9bc, 4)` | `(ram, 0xb6f9bc, 4), (const, 0xb0a, 4)` | Indirect effect: value implicitly modified thro... |
| 4948 | `0x45fd70` | **INDIRECT** | `(ram, 0xb6f9c0, 4)` | `(ram, 0xb6f9c0, 4), (const, 0xb0a, 4)` | Indirect effect: value implicitly modified thro... |
| 4949 | `0x45fd70` | **INDIRECT** | `(ram, 0xb6f9c4, 4)` | `(ram, 0xb6f9c4, 4), (const, 0xb0a, 4)` | Indirect effect: value implicitly modified thro... |
| 4950 | `0x45fd70` | **INDIRECT** | `(ram, 0xb6f9cc, 4)` | `(ram, 0xb6f9cc, 4), (const, 0xb0a, 4)` | Indirect effect: value implicitly modified thro... |
| 4951 | `0x45fd70` | **INDIRECT** | `(ram, 0xb6f9d0, 4)` | `(ram, 0xb6f9d0, 4), (const, 0xb0a, 4)` | Indirect effect: value implicitly modified thro... |
| 4952 | `0x45fd70` | **INDIRECT** | `(ram, 0xb6f9d4, 4)` | `(ram, 0xb6f9d4, 4), (const, 0xb0a, 4)` | Indirect effect: value implicitly modified thro... |
| 4953 | `0x45fd70` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0xb0a, 4)` | Indirect effect: value implicitly modified thro... |
| 4954 | `0x45fd70` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0xb0a, 4)` | Indirect effect: value implicitly modified thro... |
| 4955 | `0x45fd70` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0xb0a, 4)` | Indirect effect: value implicitly modified thro... |
| 4956 | `0x45fd70` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xb0a, 4)` | Indirect effect: value implicitly modified thro... |
| 4957 | `0x45fd70` | **INDIRECT** | `(ram, 0xc7c70c, 1)` | `(ram, 0xc7c70c, 1), (const, 0xb0a, 4)` | Indirect effect: value implicitly modified thro... |
| 4958 | `0x45fd70` | **INDIRECT** | `(ram, 0xc7c70d, 1)` | `(ram, 0xc7c70d, 1), (const, 0xb0a, 4)` | Indirect effect: value implicitly modified thro... |
| 4959 | `0x45fd70` | **INDIRECT** | `(ram, 0xc8130c, 4)` | `(ram, 0xc8130c, 4), (const, 0xb0a, 4)` | Indirect effect: value implicitly modified thro... |
| 4960 | `0x45fd70` | **INDIRECT** | `(ram, 0xc8131c, 2)` | `(ram, 0xc8131c, 2), (const, 0xb0a, 4)` | Indirect effect: value implicitly modified thro... |
| 4961 | `0x45fd70` | **INDIRECT** | `(ram, 0xc81320, 2)` | `(ram, 0xc81320, 2), (const, 0xb0a, 4)` | Indirect effect: value implicitly modified thro... |
| 4962 | `0x45fd70` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xb0a, 4)` | Indirect effect: value implicitly modified thro... |
| 4963 | `0x45fd70` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100009de, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4964 | `0x45fd79` | **INT_ADD** | `(unique, 0x100009e2, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 4965 | `0x45fd79` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (ram, 0xb6f9ac, 4)` | Store value to memory address |
| 4966 | `0x45fd79` | **INDIRECT** | `(ram, 0x97f670, 4)` | `(ram, 0x97f670, 4), (const, 0xb0e, 4)` | Indirect effect: value implicitly modified thro... |
| 4967 | `0x45fd79` | **INDIRECT** | `(ram, 0x97f674, 4)` | `(ram, 0x97f674, 4), (const, 0xb0e, 4)` | Indirect effect: value implicitly modified thro... |
| 4968 | `0x45fd79` | **INDIRECT** | `(ram, 0x97f678, 4)` | `(ram, 0x97f678, 4), (const, 0xb0e, 4)` | Indirect effect: value implicitly modified thro... |
| 4969 | `0x45fd79` | **INDIRECT** | `(ram, 0xb6f084, 4)` | `(ram, 0xb6f084, 4), (const, 0xb0e, 4)` | Indirect effect: value implicitly modified thro... |
| 4970 | `0x45fd79` | **INDIRECT** | `(ram, 0xb6f154, 4)` | `(ram, 0xb6f154, 4), (const, 0xb0e, 4)` | Indirect effect: value implicitly modified thro... |
| 4971 | `0x45fd79` | **INDIRECT** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (const, 0xb0e, 4)` | Indirect effect: value implicitly modified thro... |
| 4972 | `0x45fd79` | **INDIRECT** | `(ram, 0xb6f99c, 4)` | `(ram, 0xb6f99c, 4), (const, 0xb0e, 4)` | Indirect effect: value implicitly modified thro... |
| 4973 | `0x45fd79` | **INDIRECT** | `(ram, 0xb6f9a0, 4)` | `(ram, 0xb6f9a0, 4), (const, 0xb0e, 4)` | Indirect effect: value implicitly modified thro... |
| 4974 | `0x45fd79` | **INDIRECT** | `(ram, 0xb6f9a4, 4)` | `(ram, 0xb6f9a4, 4), (const, 0xb0e, 4)` | Indirect effect: value implicitly modified thro... |
| 4975 | `0x45fd79` | **INDIRECT** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (const, 0xb0e, 4)` | Indirect effect: value implicitly modified thro... |
| 4976 | `0x45fd79` | **INDIRECT** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (const, 0xb0e, 4)` | Indirect effect: value implicitly modified thro... |
| 4977 | `0x45fd79` | **INDIRECT** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4), (const, 0xb0e, 4)` | Indirect effect: value implicitly modified thro... |
| 4978 | `0x45fd79` | **INDIRECT** | `(ram, 0xb6f9bc, 4)` | `(ram, 0xb6f9bc, 4), (const, 0xb0e, 4)` | Indirect effect: value implicitly modified thro... |
| 4979 | `0x45fd79` | **INDIRECT** | `(ram, 0xb6f9c0, 4)` | `(ram, 0xb6f9c0, 4), (const, 0xb0e, 4)` | Indirect effect: value implicitly modified thro... |
| 4980 | `0x45fd79` | **INDIRECT** | `(ram, 0xb6f9c4, 4)` | `(ram, 0xb6f9c4, 4), (const, 0xb0e, 4)` | Indirect effect: value implicitly modified thro... |
| 4981 | `0x45fd79` | **INDIRECT** | `(ram, 0xb6f9cc, 4)` | `(ram, 0xb6f9cc, 4), (const, 0xb0e, 4)` | Indirect effect: value implicitly modified thro... |
| 4982 | `0x45fd79` | **INDIRECT** | `(ram, 0xb6f9d0, 4)` | `(ram, 0xb6f9d0, 4), (const, 0xb0e, 4)` | Indirect effect: value implicitly modified thro... |
| 4983 | `0x45fd79` | **INDIRECT** | `(ram, 0xb6f9d4, 4)` | `(ram, 0xb6f9d4, 4), (const, 0xb0e, 4)` | Indirect effect: value implicitly modified thro... |
| 4984 | `0x45fd79` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0xb0e, 4)` | Indirect effect: value implicitly modified thro... |
| 4985 | `0x45fd79` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0xb0e, 4)` | Indirect effect: value implicitly modified thro... |
| 4986 | `0x45fd79` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0xb0e, 4)` | Indirect effect: value implicitly modified thro... |
| 4987 | `0x45fd79` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xb0e, 4)` | Indirect effect: value implicitly modified thro... |
| 4988 | `0x45fd79` | **INDIRECT** | `(ram, 0xc7c70c, 1)` | `(ram, 0xc7c70c, 1), (const, 0xb0e, 4)` | Indirect effect: value implicitly modified thro... |
| 4989 | `0x45fd79` | **INDIRECT** | `(ram, 0xc7c70d, 1)` | `(ram, 0xc7c70d, 1), (const, 0xb0e, 4)` | Indirect effect: value implicitly modified thro... |
| 4990 | `0x45fd79` | **INDIRECT** | `(ram, 0xc8130c, 4)` | `(ram, 0xc8130c, 4), (const, 0xb0e, 4)` | Indirect effect: value implicitly modified thro... |
| 4991 | `0x45fd79` | **INDIRECT** | `(ram, 0xc8131c, 2)` | `(ram, 0xc8131c, 2), (const, 0xb0e, 4)` | Indirect effect: value implicitly modified thro... |
| 4992 | `0x45fd79` | **INDIRECT** | `(ram, 0xc81320, 2)` | `(ram, 0xc81320, 2), (const, 0xb0e, 4)` | Indirect effect: value implicitly modified thro... |
| 4993 | `0x45fd79` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xb0e, 4)` | Indirect effect: value implicitly modified thro... |
| 4994 | `0x45fd79` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100009e2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4995 | `0x45fd82` | **INT_ADD** | `(unique, 0x100009e6, 4)` | `(unique, 0x17200, 4), (const, 0x34, 4)` | Integer addition |
| 4996 | `0x45fd82` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (ram, 0xb6f9b0, 4)` | Store value to memory address |
| 4997 | `0x45fd82` | **INDIRECT** | `(ram, 0x97f670, 4)` | `(ram, 0x97f670, 4), (const, 0xb12, 4)` | Indirect effect: value implicitly modified thro... |
| 4998 | `0x45fd82` | **INDIRECT** | `(ram, 0x97f674, 4)` | `(ram, 0x97f674, 4), (const, 0xb12, 4)` | Indirect effect: value implicitly modified thro... |
| 4999 | `0x45fd82` | **INDIRECT** | `(ram, 0x97f678, 4)` | `(ram, 0x97f678, 4), (const, 0xb12, 4)` | Indirect effect: value implicitly modified thro... |
| 5000 | `0x45fd82` | **INDIRECT** | `(ram, 0xb6f084, 4)` | `(ram, 0xb6f084, 4), (const, 0xb12, 4)` | Indirect effect: value implicitly modified thro... |
| 5001 | `0x45fd82` | **INDIRECT** | `(ram, 0xb6f154, 4)` | `(ram, 0xb6f154, 4), (const, 0xb12, 4)` | Indirect effect: value implicitly modified thro... |
| 5002 | `0x45fd82` | **INDIRECT** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (const, 0xb12, 4)` | Indirect effect: value implicitly modified thro... |
| 5003 | `0x45fd82` | **INDIRECT** | `(ram, 0xb6f99c, 4)` | `(ram, 0xb6f99c, 4), (const, 0xb12, 4)` | Indirect effect: value implicitly modified thro... |
| 5004 | `0x45fd82` | **INDIRECT** | `(ram, 0xb6f9a0, 4)` | `(ram, 0xb6f9a0, 4), (const, 0xb12, 4)` | Indirect effect: value implicitly modified thro... |
| 5005 | `0x45fd82` | **INDIRECT** | `(ram, 0xb6f9a4, 4)` | `(ram, 0xb6f9a4, 4), (const, 0xb12, 4)` | Indirect effect: value implicitly modified thro... |
| 5006 | `0x45fd82` | **INDIRECT** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (const, 0xb12, 4)` | Indirect effect: value implicitly modified thro... |
| 5007 | `0x45fd82` | **INDIRECT** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (const, 0xb12, 4)` | Indirect effect: value implicitly modified thro... |
| 5008 | `0x45fd82` | **INDIRECT** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4), (const, 0xb12, 4)` | Indirect effect: value implicitly modified thro... |
| 5009 | `0x45fd82` | **INDIRECT** | `(ram, 0xb6f9bc, 4)` | `(ram, 0xb6f9bc, 4), (const, 0xb12, 4)` | Indirect effect: value implicitly modified thro... |
| 5010 | `0x45fd82` | **INDIRECT** | `(ram, 0xb6f9c0, 4)` | `(ram, 0xb6f9c0, 4), (const, 0xb12, 4)` | Indirect effect: value implicitly modified thro... |
| 5011 | `0x45fd82` | **INDIRECT** | `(ram, 0xb6f9c4, 4)` | `(ram, 0xb6f9c4, 4), (const, 0xb12, 4)` | Indirect effect: value implicitly modified thro... |
| 5012 | `0x45fd82` | **INDIRECT** | `(ram, 0xb6f9cc, 4)` | `(ram, 0xb6f9cc, 4), (const, 0xb12, 4)` | Indirect effect: value implicitly modified thro... |
| 5013 | `0x45fd82` | **INDIRECT** | `(ram, 0xb6f9d0, 4)` | `(ram, 0xb6f9d0, 4), (const, 0xb12, 4)` | Indirect effect: value implicitly modified thro... |
| 5014 | `0x45fd82` | **INDIRECT** | `(ram, 0xb6f9d4, 4)` | `(ram, 0xb6f9d4, 4), (const, 0xb12, 4)` | Indirect effect: value implicitly modified thro... |
| 5015 | `0x45fd82` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0xb12, 4)` | Indirect effect: value implicitly modified thro... |
| 5016 | `0x45fd82` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0xb12, 4)` | Indirect effect: value implicitly modified thro... |
| 5017 | `0x45fd82` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0xb12, 4)` | Indirect effect: value implicitly modified thro... |
| 5018 | `0x45fd82` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xb12, 4)` | Indirect effect: value implicitly modified thro... |
| 5019 | `0x45fd82` | **INDIRECT** | `(ram, 0xc7c70c, 1)` | `(ram, 0xc7c70c, 1), (const, 0xb12, 4)` | Indirect effect: value implicitly modified thro... |
| 5020 | `0x45fd82` | **INDIRECT** | `(ram, 0xc7c70d, 1)` | `(ram, 0xc7c70d, 1), (const, 0xb12, 4)` | Indirect effect: value implicitly modified thro... |
| 5021 | `0x45fd82` | **INDIRECT** | `(ram, 0xc8130c, 4)` | `(ram, 0xc8130c, 4), (const, 0xb12, 4)` | Indirect effect: value implicitly modified thro... |
| 5022 | `0x45fd82` | **INDIRECT** | `(ram, 0xc8131c, 2)` | `(ram, 0xc8131c, 2), (const, 0xb12, 4)` | Indirect effect: value implicitly modified thro... |
| 5023 | `0x45fd82` | **INDIRECT** | `(ram, 0xc81320, 2)` | `(ram, 0xc81320, 2), (const, 0xb12, 4)` | Indirect effect: value implicitly modified thro... |
| 5024 | `0x45fd82` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xb12, 4)` | Indirect effect: value implicitly modified thro... |
| 5025 | `0x45fd82` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100009e6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5026 | `0x45fd8b` | **INT_ADD** | `(unique, 0x100009ea, 4)` | `(unique, 0x17200, 4), (const, 0x38, 4)` | Integer addition |
| 5027 | `0x45fd8b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (ram, 0xb6f9b4, 4)` | Store value to memory address |
| 5028 | `0x45fd8b` | **INDIRECT** | `(ram, 0x97f670, 4)` | `(ram, 0x97f670, 4), (const, 0xb16, 4)` | Indirect effect: value implicitly modified thro... |
| 5029 | `0x45fd8b` | **INDIRECT** | `(ram, 0x97f674, 4)` | `(ram, 0x97f674, 4), (const, 0xb16, 4)` | Indirect effect: value implicitly modified thro... |
| 5030 | `0x45fd8b` | **INDIRECT** | `(ram, 0x97f678, 4)` | `(ram, 0x97f678, 4), (const, 0xb16, 4)` | Indirect effect: value implicitly modified thro... |
| 5031 | `0x45fd8b` | **INDIRECT** | `(ram, 0xb6f084, 4)` | `(ram, 0xb6f084, 4), (const, 0xb16, 4)` | Indirect effect: value implicitly modified thro... |
| 5032 | `0x45fd8b` | **INDIRECT** | `(ram, 0xb6f154, 4)` | `(ram, 0xb6f154, 4), (const, 0xb16, 4)` | Indirect effect: value implicitly modified thro... |
| 5033 | `0x45fd8b` | **INDIRECT** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (const, 0xb16, 4)` | Indirect effect: value implicitly modified thro... |
| 5034 | `0x45fd8b` | **INDIRECT** | `(ram, 0xb6f99c, 4)` | `(ram, 0xb6f99c, 4), (const, 0xb16, 4)` | Indirect effect: value implicitly modified thro... |
| 5035 | `0x45fd8b` | **INDIRECT** | `(ram, 0xb6f9a0, 4)` | `(ram, 0xb6f9a0, 4), (const, 0xb16, 4)` | Indirect effect: value implicitly modified thro... |
| 5036 | `0x45fd8b` | **INDIRECT** | `(ram, 0xb6f9a4, 4)` | `(ram, 0xb6f9a4, 4), (const, 0xb16, 4)` | Indirect effect: value implicitly modified thro... |
| 5037 | `0x45fd8b` | **INDIRECT** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (const, 0xb16, 4)` | Indirect effect: value implicitly modified thro... |
| 5038 | `0x45fd8b` | **INDIRECT** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (const, 0xb16, 4)` | Indirect effect: value implicitly modified thro... |
| 5039 | `0x45fd8b` | **INDIRECT** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4), (const, 0xb16, 4)` | Indirect effect: value implicitly modified thro... |
| 5040 | `0x45fd8b` | **INDIRECT** | `(ram, 0xb6f9bc, 4)` | `(ram, 0xb6f9bc, 4), (const, 0xb16, 4)` | Indirect effect: value implicitly modified thro... |
| 5041 | `0x45fd8b` | **INDIRECT** | `(ram, 0xb6f9c0, 4)` | `(ram, 0xb6f9c0, 4), (const, 0xb16, 4)` | Indirect effect: value implicitly modified thro... |
| 5042 | `0x45fd8b` | **INDIRECT** | `(ram, 0xb6f9c4, 4)` | `(ram, 0xb6f9c4, 4), (const, 0xb16, 4)` | Indirect effect: value implicitly modified thro... |
| 5043 | `0x45fd8b` | **INDIRECT** | `(ram, 0xb6f9cc, 4)` | `(ram, 0xb6f9cc, 4), (const, 0xb16, 4)` | Indirect effect: value implicitly modified thro... |
| 5044 | `0x45fd8b` | **INDIRECT** | `(ram, 0xb6f9d0, 4)` | `(ram, 0xb6f9d0, 4), (const, 0xb16, 4)` | Indirect effect: value implicitly modified thro... |
| 5045 | `0x45fd8b` | **INDIRECT** | `(ram, 0xb6f9d4, 4)` | `(ram, 0xb6f9d4, 4), (const, 0xb16, 4)` | Indirect effect: value implicitly modified thro... |
| 5046 | `0x45fd8b` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0xb16, 4)` | Indirect effect: value implicitly modified thro... |
| 5047 | `0x45fd8b` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0xb16, 4)` | Indirect effect: value implicitly modified thro... |
| 5048 | `0x45fd8b` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0xb16, 4)` | Indirect effect: value implicitly modified thro... |
| 5049 | `0x45fd8b` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xb16, 4)` | Indirect effect: value implicitly modified thro... |
| 5050 | `0x45fd8b` | **INDIRECT** | `(ram, 0xc7c70c, 1)` | `(ram, 0xc7c70c, 1), (const, 0xb16, 4)` | Indirect effect: value implicitly modified thro... |
| 5051 | `0x45fd8b` | **INDIRECT** | `(ram, 0xc7c70d, 1)` | `(ram, 0xc7c70d, 1), (const, 0xb16, 4)` | Indirect effect: value implicitly modified thro... |
| 5052 | `0x45fd8b` | **INDIRECT** | `(ram, 0xc8130c, 4)` | `(ram, 0xc8130c, 4), (const, 0xb16, 4)` | Indirect effect: value implicitly modified thro... |
| 5053 | `0x45fd8b` | **INDIRECT** | `(ram, 0xc8131c, 2)` | `(ram, 0xc8131c, 2), (const, 0xb16, 4)` | Indirect effect: value implicitly modified thro... |
| 5054 | `0x45fd8b` | **INDIRECT** | `(ram, 0xc81320, 2)` | `(ram, 0xc81320, 2), (const, 0xb16, 4)` | Indirect effect: value implicitly modified thro... |
| 5055 | `0x45fd8b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xb16, 4)` | Indirect effect: value implicitly modified thro... |
| 5056 | `0x45fd8b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100009ea, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5057 | `0x45fd94` | **INT_ADD** | `(unique, 0x100009ee, 4)` | `(unique, 0x17200, 4), (const, 0x20, 4)` | Integer addition |
| 5058 | `0x45fd94` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (ram, 0xb6f9bc, 4)` | Store value to memory address |
| 5059 | `0x45fd94` | **INDIRECT** | `(ram, 0x97f670, 4)` | `(ram, 0x97f670, 4), (const, 0xb1a, 4)` | Indirect effect: value implicitly modified thro... |
| 5060 | `0x45fd94` | **INDIRECT** | `(ram, 0x97f674, 4)` | `(ram, 0x97f674, 4), (const, 0xb1a, 4)` | Indirect effect: value implicitly modified thro... |
| 5061 | `0x45fd94` | **INDIRECT** | `(ram, 0x97f678, 4)` | `(ram, 0x97f678, 4), (const, 0xb1a, 4)` | Indirect effect: value implicitly modified thro... |
| 5062 | `0x45fd94` | **INDIRECT** | `(ram, 0xb6f084, 4)` | `(ram, 0xb6f084, 4), (const, 0xb1a, 4)` | Indirect effect: value implicitly modified thro... |
| 5063 | `0x45fd94` | **INDIRECT** | `(ram, 0xb6f154, 4)` | `(ram, 0xb6f154, 4), (const, 0xb1a, 4)` | Indirect effect: value implicitly modified thro... |
| 5064 | `0x45fd94` | **INDIRECT** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (const, 0xb1a, 4)` | Indirect effect: value implicitly modified thro... |
| 5065 | `0x45fd94` | **INDIRECT** | `(ram, 0xb6f99c, 4)` | `(ram, 0xb6f99c, 4), (const, 0xb1a, 4)` | Indirect effect: value implicitly modified thro... |
| 5066 | `0x45fd94` | **INDIRECT** | `(ram, 0xb6f9a0, 4)` | `(ram, 0xb6f9a0, 4), (const, 0xb1a, 4)` | Indirect effect: value implicitly modified thro... |
| 5067 | `0x45fd94` | **INDIRECT** | `(ram, 0xb6f9a4, 4)` | `(ram, 0xb6f9a4, 4), (const, 0xb1a, 4)` | Indirect effect: value implicitly modified thro... |
| 5068 | `0x45fd94` | **INDIRECT** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (const, 0xb1a, 4)` | Indirect effect: value implicitly modified thro... |
| 5069 | `0x45fd94` | **INDIRECT** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (const, 0xb1a, 4)` | Indirect effect: value implicitly modified thro... |
| 5070 | `0x45fd94` | **INDIRECT** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4), (const, 0xb1a, 4)` | Indirect effect: value implicitly modified thro... |
| 5071 | `0x45fd94` | **INDIRECT** | `(ram, 0xb6f9bc, 4)` | `(ram, 0xb6f9bc, 4), (const, 0xb1a, 4)` | Indirect effect: value implicitly modified thro... |
| 5072 | `0x45fd94` | **INDIRECT** | `(ram, 0xb6f9c0, 4)` | `(ram, 0xb6f9c0, 4), (const, 0xb1a, 4)` | Indirect effect: value implicitly modified thro... |
| 5073 | `0x45fd94` | **INDIRECT** | `(ram, 0xb6f9c4, 4)` | `(ram, 0xb6f9c4, 4), (const, 0xb1a, 4)` | Indirect effect: value implicitly modified thro... |
| 5074 | `0x45fd94` | **INDIRECT** | `(ram, 0xb6f9cc, 4)` | `(ram, 0xb6f9cc, 4), (const, 0xb1a, 4)` | Indirect effect: value implicitly modified thro... |
| 5075 | `0x45fd94` | **INDIRECT** | `(ram, 0xb6f9d0, 4)` | `(ram, 0xb6f9d0, 4), (const, 0xb1a, 4)` | Indirect effect: value implicitly modified thro... |
| 5076 | `0x45fd94` | **INDIRECT** | `(ram, 0xb6f9d4, 4)` | `(ram, 0xb6f9d4, 4), (const, 0xb1a, 4)` | Indirect effect: value implicitly modified thro... |
| 5077 | `0x45fd94` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0xb1a, 4)` | Indirect effect: value implicitly modified thro... |
| 5078 | `0x45fd94` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0xb1a, 4)` | Indirect effect: value implicitly modified thro... |
| 5079 | `0x45fd94` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0xb1a, 4)` | Indirect effect: value implicitly modified thro... |
| 5080 | `0x45fd94` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xb1a, 4)` | Indirect effect: value implicitly modified thro... |
| 5081 | `0x45fd94` | **INDIRECT** | `(ram, 0xc7c70c, 1)` | `(ram, 0xc7c70c, 1), (const, 0xb1a, 4)` | Indirect effect: value implicitly modified thro... |
| 5082 | `0x45fd94` | **INDIRECT** | `(ram, 0xc7c70d, 1)` | `(ram, 0xc7c70d, 1), (const, 0xb1a, 4)` | Indirect effect: value implicitly modified thro... |
| 5083 | `0x45fd94` | **INDIRECT** | `(ram, 0xc8130c, 4)` | `(ram, 0xc8130c, 4), (const, 0xb1a, 4)` | Indirect effect: value implicitly modified thro... |
| 5084 | `0x45fd94` | **INDIRECT** | `(ram, 0xc8131c, 2)` | `(ram, 0xc8131c, 2), (const, 0xb1a, 4)` | Indirect effect: value implicitly modified thro... |
| 5085 | `0x45fd94` | **INDIRECT** | `(ram, 0xc81320, 2)` | `(ram, 0xc81320, 2), (const, 0xb1a, 4)` | Indirect effect: value implicitly modified thro... |
| 5086 | `0x45fd94` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xb1a, 4)` | Indirect effect: value implicitly modified thro... |
| 5087 | `0x45fd94` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100009ee, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5088 | `0x45fd9d` | **INT_ADD** | `(unique, 0x100009f2, 4)` | `(unique, 0x17200, 4), (const, 0x24, 4)` | Integer addition |
| 5089 | `0x45fd9d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (ram, 0xb6f9c0, 4)` | Store value to memory address |
| 5090 | `0x45fd9d` | **INDIRECT** | `(ram, 0x97f670, 4)` | `(ram, 0x97f670, 4), (const, 0xb1e, 4)` | Indirect effect: value implicitly modified thro... |
| 5091 | `0x45fd9d` | **INDIRECT** | `(ram, 0x97f674, 4)` | `(ram, 0x97f674, 4), (const, 0xb1e, 4)` | Indirect effect: value implicitly modified thro... |
| 5092 | `0x45fd9d` | **INDIRECT** | `(ram, 0x97f678, 4)` | `(ram, 0x97f678, 4), (const, 0xb1e, 4)` | Indirect effect: value implicitly modified thro... |
| 5093 | `0x45fd9d` | **INDIRECT** | `(ram, 0xb6f084, 4)` | `(ram, 0xb6f084, 4), (const, 0xb1e, 4)` | Indirect effect: value implicitly modified thro... |
| 5094 | `0x45fd9d` | **INDIRECT** | `(ram, 0xb6f154, 4)` | `(ram, 0xb6f154, 4), (const, 0xb1e, 4)` | Indirect effect: value implicitly modified thro... |
| 5095 | `0x45fd9d` | **INDIRECT** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (const, 0xb1e, 4)` | Indirect effect: value implicitly modified thro... |
| 5096 | `0x45fd9d` | **INDIRECT** | `(ram, 0xb6f99c, 4)` | `(ram, 0xb6f99c, 4), (const, 0xb1e, 4)` | Indirect effect: value implicitly modified thro... |
| 5097 | `0x45fd9d` | **INDIRECT** | `(ram, 0xb6f9a0, 4)` | `(ram, 0xb6f9a0, 4), (const, 0xb1e, 4)` | Indirect effect: value implicitly modified thro... |
| 5098 | `0x45fd9d` | **INDIRECT** | `(ram, 0xb6f9a4, 4)` | `(ram, 0xb6f9a4, 4), (const, 0xb1e, 4)` | Indirect effect: value implicitly modified thro... |
| 5099 | `0x45fd9d` | **INDIRECT** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (const, 0xb1e, 4)` | Indirect effect: value implicitly modified thro... |
| 5100 | `0x45fd9d` | **INDIRECT** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (const, 0xb1e, 4)` | Indirect effect: value implicitly modified thro... |
| 5101 | `0x45fd9d` | **INDIRECT** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4), (const, 0xb1e, 4)` | Indirect effect: value implicitly modified thro... |
| 5102 | `0x45fd9d` | **INDIRECT** | `(ram, 0xb6f9bc, 4)` | `(ram, 0xb6f9bc, 4), (const, 0xb1e, 4)` | Indirect effect: value implicitly modified thro... |
| 5103 | `0x45fd9d` | **INDIRECT** | `(ram, 0xb6f9c0, 4)` | `(ram, 0xb6f9c0, 4), (const, 0xb1e, 4)` | Indirect effect: value implicitly modified thro... |
| 5104 | `0x45fd9d` | **INDIRECT** | `(ram, 0xb6f9c4, 4)` | `(ram, 0xb6f9c4, 4), (const, 0xb1e, 4)` | Indirect effect: value implicitly modified thro... |
| 5105 | `0x45fd9d` | **INDIRECT** | `(ram, 0xb6f9cc, 4)` | `(ram, 0xb6f9cc, 4), (const, 0xb1e, 4)` | Indirect effect: value implicitly modified thro... |
| 5106 | `0x45fd9d` | **INDIRECT** | `(ram, 0xb6f9d0, 4)` | `(ram, 0xb6f9d0, 4), (const, 0xb1e, 4)` | Indirect effect: value implicitly modified thro... |
| 5107 | `0x45fd9d` | **INDIRECT** | `(ram, 0xb6f9d4, 4)` | `(ram, 0xb6f9d4, 4), (const, 0xb1e, 4)` | Indirect effect: value implicitly modified thro... |
| 5108 | `0x45fd9d` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0xb1e, 4)` | Indirect effect: value implicitly modified thro... |
| 5109 | `0x45fd9d` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0xb1e, 4)` | Indirect effect: value implicitly modified thro... |
| 5110 | `0x45fd9d` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0xb1e, 4)` | Indirect effect: value implicitly modified thro... |
| 5111 | `0x45fd9d` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xb1e, 4)` | Indirect effect: value implicitly modified thro... |
| 5112 | `0x45fd9d` | **INDIRECT** | `(ram, 0xc7c70c, 1)` | `(ram, 0xc7c70c, 1), (const, 0xb1e, 4)` | Indirect effect: value implicitly modified thro... |
| 5113 | `0x45fd9d` | **INDIRECT** | `(ram, 0xc7c70d, 1)` | `(ram, 0xc7c70d, 1), (const, 0xb1e, 4)` | Indirect effect: value implicitly modified thro... |
| 5114 | `0x45fd9d` | **INDIRECT** | `(ram, 0xc8130c, 4)` | `(ram, 0xc8130c, 4), (const, 0xb1e, 4)` | Indirect effect: value implicitly modified thro... |
| 5115 | `0x45fd9d` | **INDIRECT** | `(ram, 0xc8131c, 2)` | `(ram, 0xc8131c, 2), (const, 0xb1e, 4)` | Indirect effect: value implicitly modified thro... |
| 5116 | `0x45fd9d` | **INDIRECT** | `(ram, 0xc81320, 2)` | `(ram, 0xc81320, 2), (const, 0xb1e, 4)` | Indirect effect: value implicitly modified thro... |
| 5117 | `0x45fd9d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xb1e, 4)` | Indirect effect: value implicitly modified thro... |
| 5118 | `0x45fd9d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100009f2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5119 | `0x45fda6` | **INT_ADD** | `(unique, 0x100009f6, 4)` | `(unique, 0x17200, 4), (const, 0x28, 4)` | Integer addition |
| 5120 | `0x45fda6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (ram, 0xb6f9c4, 4)` | Store value to memory address |
| 5121 | `0x45fda6` | **INDIRECT** | `(ram, 0x97f670, 4)` | `(ram, 0x97f670, 4), (const, 0xb22, 4)` | Indirect effect: value implicitly modified thro... |
| 5122 | `0x45fda6` | **INDIRECT** | `(ram, 0x97f674, 4)` | `(ram, 0x97f674, 4), (const, 0xb22, 4)` | Indirect effect: value implicitly modified thro... |
| 5123 | `0x45fda6` | **INDIRECT** | `(ram, 0x97f678, 4)` | `(ram, 0x97f678, 4), (const, 0xb22, 4)` | Indirect effect: value implicitly modified thro... |
| 5124 | `0x45fda6` | **INDIRECT** | `(ram, 0xb6f084, 4)` | `(ram, 0xb6f084, 4), (const, 0xb22, 4)` | Indirect effect: value implicitly modified thro... |
| 5125 | `0x45fda6` | **INDIRECT** | `(ram, 0xb6f154, 4)` | `(ram, 0xb6f154, 4), (const, 0xb22, 4)` | Indirect effect: value implicitly modified thro... |
| 5126 | `0x45fda6` | **INDIRECT** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (const, 0xb22, 4)` | Indirect effect: value implicitly modified thro... |
| 5127 | `0x45fda6` | **INDIRECT** | `(ram, 0xb6f99c, 4)` | `(ram, 0xb6f99c, 4), (const, 0xb22, 4)` | Indirect effect: value implicitly modified thro... |
| 5128 | `0x45fda6` | **INDIRECT** | `(ram, 0xb6f9a0, 4)` | `(ram, 0xb6f9a0, 4), (const, 0xb22, 4)` | Indirect effect: value implicitly modified thro... |
| 5129 | `0x45fda6` | **INDIRECT** | `(ram, 0xb6f9a4, 4)` | `(ram, 0xb6f9a4, 4), (const, 0xb22, 4)` | Indirect effect: value implicitly modified thro... |
| 5130 | `0x45fda6` | **INDIRECT** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (const, 0xb22, 4)` | Indirect effect: value implicitly modified thro... |
| 5131 | `0x45fda6` | **INDIRECT** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (const, 0xb22, 4)` | Indirect effect: value implicitly modified thro... |
| 5132 | `0x45fda6` | **INDIRECT** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4), (const, 0xb22, 4)` | Indirect effect: value implicitly modified thro... |
| 5133 | `0x45fda6` | **INDIRECT** | `(ram, 0xb6f9bc, 4)` | `(ram, 0xb6f9bc, 4), (const, 0xb22, 4)` | Indirect effect: value implicitly modified thro... |
| 5134 | `0x45fda6` | **INDIRECT** | `(ram, 0xb6f9c0, 4)` | `(ram, 0xb6f9c0, 4), (const, 0xb22, 4)` | Indirect effect: value implicitly modified thro... |
| 5135 | `0x45fda6` | **INDIRECT** | `(ram, 0xb6f9c4, 4)` | `(ram, 0xb6f9c4, 4), (const, 0xb22, 4)` | Indirect effect: value implicitly modified thro... |
| 5136 | `0x45fda6` | **INDIRECT** | `(ram, 0xb6f9cc, 4)` | `(ram, 0xb6f9cc, 4), (const, 0xb22, 4)` | Indirect effect: value implicitly modified thro... |
| 5137 | `0x45fda6` | **INDIRECT** | `(ram, 0xb6f9d0, 4)` | `(ram, 0xb6f9d0, 4), (const, 0xb22, 4)` | Indirect effect: value implicitly modified thro... |
| 5138 | `0x45fda6` | **INDIRECT** | `(ram, 0xb6f9d4, 4)` | `(ram, 0xb6f9d4, 4), (const, 0xb22, 4)` | Indirect effect: value implicitly modified thro... |
| 5139 | `0x45fda6` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0xb22, 4)` | Indirect effect: value implicitly modified thro... |
| 5140 | `0x45fda6` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0xb22, 4)` | Indirect effect: value implicitly modified thro... |
| 5141 | `0x45fda6` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0xb22, 4)` | Indirect effect: value implicitly modified thro... |
| 5142 | `0x45fda6` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xb22, 4)` | Indirect effect: value implicitly modified thro... |
| 5143 | `0x45fda6` | **INDIRECT** | `(ram, 0xc7c70c, 1)` | `(ram, 0xc7c70c, 1), (const, 0xb22, 4)` | Indirect effect: value implicitly modified thro... |
| 5144 | `0x45fda6` | **INDIRECT** | `(ram, 0xc7c70d, 1)` | `(ram, 0xc7c70d, 1), (const, 0xb22, 4)` | Indirect effect: value implicitly modified thro... |
| 5145 | `0x45fda6` | **INDIRECT** | `(ram, 0xc8130c, 4)` | `(ram, 0xc8130c, 4), (const, 0xb22, 4)` | Indirect effect: value implicitly modified thro... |
| 5146 | `0x45fda6` | **INDIRECT** | `(ram, 0xc8131c, 2)` | `(ram, 0xc8131c, 2), (const, 0xb22, 4)` | Indirect effect: value implicitly modified thro... |
| 5147 | `0x45fda6` | **INDIRECT** | `(ram, 0xc81320, 2)` | `(ram, 0xc81320, 2), (const, 0xb22, 4)` | Indirect effect: value implicitly modified thro... |
| 5148 | `0x45fda6` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xb22, 4)` | Indirect effect: value implicitly modified thro... |
| 5149 | `0x45fda6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100009f6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5150 | `0x45fdaf` | **INT_ADD** | `(unique, 0x100009fa, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 5151 | `0x45fdaf` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (ram, 0xb6f99c, 4)` | Store value to memory address |
| 5152 | `0x45fdaf` | **INDIRECT** | `(ram, 0x97f670, 4)` | `(ram, 0x97f670, 4), (const, 0xb26, 4)` | Indirect effect: value implicitly modified thro... |
| 5153 | `0x45fdaf` | **INDIRECT** | `(ram, 0x97f674, 4)` | `(ram, 0x97f674, 4), (const, 0xb26, 4)` | Indirect effect: value implicitly modified thro... |
| 5154 | `0x45fdaf` | **INDIRECT** | `(ram, 0x97f678, 4)` | `(ram, 0x97f678, 4), (const, 0xb26, 4)` | Indirect effect: value implicitly modified thro... |
| 5155 | `0x45fdaf` | **INDIRECT** | `(ram, 0xb6f084, 4)` | `(ram, 0xb6f084, 4), (const, 0xb26, 4)` | Indirect effect: value implicitly modified thro... |
| 5156 | `0x45fdaf` | **INDIRECT** | `(ram, 0xb6f154, 4)` | `(ram, 0xb6f154, 4), (const, 0xb26, 4)` | Indirect effect: value implicitly modified thro... |
| 5157 | `0x45fdaf` | **INDIRECT** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (const, 0xb26, 4)` | Indirect effect: value implicitly modified thro... |
| 5158 | `0x45fdaf` | **INDIRECT** | `(ram, 0xb6f99c, 4)` | `(ram, 0xb6f99c, 4), (const, 0xb26, 4)` | Indirect effect: value implicitly modified thro... |
| 5159 | `0x45fdaf` | **INDIRECT** | `(ram, 0xb6f9a0, 4)` | `(ram, 0xb6f9a0, 4), (const, 0xb26, 4)` | Indirect effect: value implicitly modified thro... |
| 5160 | `0x45fdaf` | **INDIRECT** | `(ram, 0xb6f9a4, 4)` | `(ram, 0xb6f9a4, 4), (const, 0xb26, 4)` | Indirect effect: value implicitly modified thro... |
| 5161 | `0x45fdaf` | **INDIRECT** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (const, 0xb26, 4)` | Indirect effect: value implicitly modified thro... |
| 5162 | `0x45fdaf` | **INDIRECT** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (const, 0xb26, 4)` | Indirect effect: value implicitly modified thro... |
| 5163 | `0x45fdaf` | **INDIRECT** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4), (const, 0xb26, 4)` | Indirect effect: value implicitly modified thro... |
| 5164 | `0x45fdaf` | **INDIRECT** | `(ram, 0xb6f9bc, 4)` | `(ram, 0xb6f9bc, 4), (const, 0xb26, 4)` | Indirect effect: value implicitly modified thro... |
| 5165 | `0x45fdaf` | **INDIRECT** | `(ram, 0xb6f9c0, 4)` | `(ram, 0xb6f9c0, 4), (const, 0xb26, 4)` | Indirect effect: value implicitly modified thro... |
| 5166 | `0x45fdaf` | **INDIRECT** | `(ram, 0xb6f9c4, 4)` | `(ram, 0xb6f9c4, 4), (const, 0xb26, 4)` | Indirect effect: value implicitly modified thro... |
| 5167 | `0x45fdaf` | **INDIRECT** | `(ram, 0xb6f9cc, 4)` | `(ram, 0xb6f9cc, 4), (const, 0xb26, 4)` | Indirect effect: value implicitly modified thro... |
| 5168 | `0x45fdaf` | **INDIRECT** | `(ram, 0xb6f9d0, 4)` | `(ram, 0xb6f9d0, 4), (const, 0xb26, 4)` | Indirect effect: value implicitly modified thro... |
| 5169 | `0x45fdaf` | **INDIRECT** | `(ram, 0xb6f9d4, 4)` | `(ram, 0xb6f9d4, 4), (const, 0xb26, 4)` | Indirect effect: value implicitly modified thro... |
| 5170 | `0x45fdaf` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0xb26, 4)` | Indirect effect: value implicitly modified thro... |
| 5171 | `0x45fdaf` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0xb26, 4)` | Indirect effect: value implicitly modified thro... |
| 5172 | `0x45fdaf` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0xb26, 4)` | Indirect effect: value implicitly modified thro... |
| 5173 | `0x45fdaf` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xb26, 4)` | Indirect effect: value implicitly modified thro... |
| 5174 | `0x45fdaf` | **INDIRECT** | `(ram, 0xc7c70c, 1)` | `(ram, 0xc7c70c, 1), (const, 0xb26, 4)` | Indirect effect: value implicitly modified thro... |
| 5175 | `0x45fdaf` | **INDIRECT** | `(ram, 0xc7c70d, 1)` | `(ram, 0xc7c70d, 1), (const, 0xb26, 4)` | Indirect effect: value implicitly modified thro... |
| 5176 | `0x45fdaf` | **INDIRECT** | `(ram, 0xc8130c, 4)` | `(ram, 0xc8130c, 4), (const, 0xb26, 4)` | Indirect effect: value implicitly modified thro... |
| 5177 | `0x45fdaf` | **INDIRECT** | `(ram, 0xc8131c, 2)` | `(ram, 0xc8131c, 2), (const, 0xb26, 4)` | Indirect effect: value implicitly modified thro... |
| 5178 | `0x45fdaf` | **INDIRECT** | `(ram, 0xc81320, 2)` | `(ram, 0xc81320, 2), (const, 0xb26, 4)` | Indirect effect: value implicitly modified thro... |
| 5179 | `0x45fdaf` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xb26, 4)` | Indirect effect: value implicitly modified thro... |
| 5180 | `0x45fdaf` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100009fa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5181 | `0x45fdb8` | **INT_ADD** | `(unique, 0x100009fe, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 5182 | `0x45fdb8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (ram, 0xb6f9a0, 4)` | Store value to memory address |
| 5183 | `0x45fdb8` | **INDIRECT** | `(ram, 0x97f670, 4)` | `(ram, 0x97f670, 4), (const, 0xb2a, 4)` | Indirect effect: value implicitly modified thro... |
| 5184 | `0x45fdb8` | **INDIRECT** | `(ram, 0x97f674, 4)` | `(ram, 0x97f674, 4), (const, 0xb2a, 4)` | Indirect effect: value implicitly modified thro... |
| 5185 | `0x45fdb8` | **INDIRECT** | `(ram, 0x97f678, 4)` | `(ram, 0x97f678, 4), (const, 0xb2a, 4)` | Indirect effect: value implicitly modified thro... |
| 5186 | `0x45fdb8` | **INDIRECT** | `(ram, 0xb6f084, 4)` | `(ram, 0xb6f084, 4), (const, 0xb2a, 4)` | Indirect effect: value implicitly modified thro... |
| 5187 | `0x45fdb8` | **INDIRECT** | `(ram, 0xb6f154, 4)` | `(ram, 0xb6f154, 4), (const, 0xb2a, 4)` | Indirect effect: value implicitly modified thro... |
| 5188 | `0x45fdb8` | **INDIRECT** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (const, 0xb2a, 4)` | Indirect effect: value implicitly modified thro... |
| 5189 | `0x45fdb8` | **INDIRECT** | `(ram, 0xb6f99c, 4)` | `(ram, 0xb6f99c, 4), (const, 0xb2a, 4)` | Indirect effect: value implicitly modified thro... |
| 5190 | `0x45fdb8` | **INDIRECT** | `(ram, 0xb6f9a0, 4)` | `(ram, 0xb6f9a0, 4), (const, 0xb2a, 4)` | Indirect effect: value implicitly modified thro... |
| 5191 | `0x45fdb8` | **INDIRECT** | `(ram, 0xb6f9a4, 4)` | `(ram, 0xb6f9a4, 4), (const, 0xb2a, 4)` | Indirect effect: value implicitly modified thro... |
| 5192 | `0x45fdb8` | **INDIRECT** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (const, 0xb2a, 4)` | Indirect effect: value implicitly modified thro... |
| 5193 | `0x45fdb8` | **INDIRECT** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (const, 0xb2a, 4)` | Indirect effect: value implicitly modified thro... |
| 5194 | `0x45fdb8` | **INDIRECT** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4), (const, 0xb2a, 4)` | Indirect effect: value implicitly modified thro... |
| 5195 | `0x45fdb8` | **INDIRECT** | `(ram, 0xb6f9bc, 4)` | `(ram, 0xb6f9bc, 4), (const, 0xb2a, 4)` | Indirect effect: value implicitly modified thro... |
| 5196 | `0x45fdb8` | **INDIRECT** | `(ram, 0xb6f9c0, 4)` | `(ram, 0xb6f9c0, 4), (const, 0xb2a, 4)` | Indirect effect: value implicitly modified thro... |
| 5197 | `0x45fdb8` | **INDIRECT** | `(ram, 0xb6f9c4, 4)` | `(ram, 0xb6f9c4, 4), (const, 0xb2a, 4)` | Indirect effect: value implicitly modified thro... |
| 5198 | `0x45fdb8` | **INDIRECT** | `(ram, 0xb6f9cc, 4)` | `(ram, 0xb6f9cc, 4), (const, 0xb2a, 4)` | Indirect effect: value implicitly modified thro... |
| 5199 | `0x45fdb8` | **INDIRECT** | `(ram, 0xb6f9d0, 4)` | `(ram, 0xb6f9d0, 4), (const, 0xb2a, 4)` | Indirect effect: value implicitly modified thro... |
| 5200 | `0x45fdb8` | **INDIRECT** | `(ram, 0xb6f9d4, 4)` | `(ram, 0xb6f9d4, 4), (const, 0xb2a, 4)` | Indirect effect: value implicitly modified thro... |
| 5201 | `0x45fdb8` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0xb2a, 4)` | Indirect effect: value implicitly modified thro... |
| 5202 | `0x45fdb8` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0xb2a, 4)` | Indirect effect: value implicitly modified thro... |
| 5203 | `0x45fdb8` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0xb2a, 4)` | Indirect effect: value implicitly modified thro... |
| 5204 | `0x45fdb8` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xb2a, 4)` | Indirect effect: value implicitly modified thro... |
| 5205 | `0x45fdb8` | **INDIRECT** | `(ram, 0xc7c70c, 1)` | `(ram, 0xc7c70c, 1), (const, 0xb2a, 4)` | Indirect effect: value implicitly modified thro... |
| 5206 | `0x45fdb8` | **INDIRECT** | `(ram, 0xc7c70d, 1)` | `(ram, 0xc7c70d, 1), (const, 0xb2a, 4)` | Indirect effect: value implicitly modified thro... |
| 5207 | `0x45fdb8` | **INDIRECT** | `(ram, 0xc8130c, 4)` | `(ram, 0xc8130c, 4), (const, 0xb2a, 4)` | Indirect effect: value implicitly modified thro... |
| 5208 | `0x45fdb8` | **INDIRECT** | `(ram, 0xc8131c, 2)` | `(ram, 0xc8131c, 2), (const, 0xb2a, 4)` | Indirect effect: value implicitly modified thro... |
| 5209 | `0x45fdb8` | **INDIRECT** | `(ram, 0xc81320, 2)` | `(ram, 0xc81320, 2), (const, 0xb2a, 4)` | Indirect effect: value implicitly modified thro... |
| 5210 | `0x45fdb8` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xb2a, 4)` | Indirect effect: value implicitly modified thro... |
| 5211 | `0x45fdb8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100009fe, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5212 | `0x45fdc1` | **INT_ADD** | `(unique, 0x10000a02, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 5213 | `0x45fdc1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (ram, 0xb6f9a4, 4)` | Store value to memory address |
| 5214 | `0x45fdc1` | **INDIRECT** | `(ram, 0x97f670, 4)` | `(ram, 0x97f670, 4), (const, 0xb2e, 4)` | Indirect effect: value implicitly modified thro... |
| 5215 | `0x45fdc1` | **INDIRECT** | `(ram, 0x97f674, 4)` | `(ram, 0x97f674, 4), (const, 0xb2e, 4)` | Indirect effect: value implicitly modified thro... |
| 5216 | `0x45fdc1` | **INDIRECT** | `(ram, 0x97f678, 4)` | `(ram, 0x97f678, 4), (const, 0xb2e, 4)` | Indirect effect: value implicitly modified thro... |
| 5217 | `0x45fdc1` | **INDIRECT** | `(ram, 0xb6f084, 4)` | `(ram, 0xb6f084, 4), (const, 0xb2e, 4)` | Indirect effect: value implicitly modified thro... |
| 5218 | `0x45fdc1` | **INDIRECT** | `(ram, 0xb6f154, 4)` | `(ram, 0xb6f154, 4), (const, 0xb2e, 4)` | Indirect effect: value implicitly modified thro... |
| 5219 | `0x45fdc1` | **INDIRECT** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (const, 0xb2e, 4)` | Indirect effect: value implicitly modified thro... |
| 5220 | `0x45fdc1` | **INDIRECT** | `(ram, 0xb6f99c, 4)` | `(ram, 0xb6f99c, 4), (const, 0xb2e, 4)` | Indirect effect: value implicitly modified thro... |
| 5221 | `0x45fdc1` | **INDIRECT** | `(ram, 0xb6f9a0, 4)` | `(ram, 0xb6f9a0, 4), (const, 0xb2e, 4)` | Indirect effect: value implicitly modified thro... |
| 5222 | `0x45fdc1` | **INDIRECT** | `(ram, 0xb6f9a4, 4)` | `(ram, 0xb6f9a4, 4), (const, 0xb2e, 4)` | Indirect effect: value implicitly modified thro... |
| 5223 | `0x45fdc1` | **INDIRECT** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (const, 0xb2e, 4)` | Indirect effect: value implicitly modified thro... |
| 5224 | `0x45fdc1` | **INDIRECT** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (const, 0xb2e, 4)` | Indirect effect: value implicitly modified thro... |
| 5225 | `0x45fdc1` | **INDIRECT** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4), (const, 0xb2e, 4)` | Indirect effect: value implicitly modified thro... |
| 5226 | `0x45fdc1` | **INDIRECT** | `(ram, 0xb6f9bc, 4)` | `(ram, 0xb6f9bc, 4), (const, 0xb2e, 4)` | Indirect effect: value implicitly modified thro... |
| 5227 | `0x45fdc1` | **INDIRECT** | `(ram, 0xb6f9c0, 4)` | `(ram, 0xb6f9c0, 4), (const, 0xb2e, 4)` | Indirect effect: value implicitly modified thro... |
| 5228 | `0x45fdc1` | **INDIRECT** | `(ram, 0xb6f9c4, 4)` | `(ram, 0xb6f9c4, 4), (const, 0xb2e, 4)` | Indirect effect: value implicitly modified thro... |
| 5229 | `0x45fdc1` | **INDIRECT** | `(ram, 0xb6f9cc, 4)` | `(ram, 0xb6f9cc, 4), (const, 0xb2e, 4)` | Indirect effect: value implicitly modified thro... |
| 5230 | `0x45fdc1` | **INDIRECT** | `(ram, 0xb6f9d0, 4)` | `(ram, 0xb6f9d0, 4), (const, 0xb2e, 4)` | Indirect effect: value implicitly modified thro... |
| 5231 | `0x45fdc1` | **INDIRECT** | `(ram, 0xb6f9d4, 4)` | `(ram, 0xb6f9d4, 4), (const, 0xb2e, 4)` | Indirect effect: value implicitly modified thro... |
| 5232 | `0x45fdc1` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0xb2e, 4)` | Indirect effect: value implicitly modified thro... |
| 5233 | `0x45fdc1` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0xb2e, 4)` | Indirect effect: value implicitly modified thro... |
| 5234 | `0x45fdc1` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0xb2e, 4)` | Indirect effect: value implicitly modified thro... |
| 5235 | `0x45fdc1` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xb2e, 4)` | Indirect effect: value implicitly modified thro... |
| 5236 | `0x45fdc1` | **INDIRECT** | `(ram, 0xc7c70c, 1)` | `(ram, 0xc7c70c, 1), (const, 0xb2e, 4)` | Indirect effect: value implicitly modified thro... |
| 5237 | `0x45fdc1` | **INDIRECT** | `(ram, 0xc7c70d, 1)` | `(ram, 0xc7c70d, 1), (const, 0xb2e, 4)` | Indirect effect: value implicitly modified thro... |
| 5238 | `0x45fdc1` | **INDIRECT** | `(ram, 0xc8130c, 4)` | `(ram, 0xc8130c, 4), (const, 0xb2e, 4)` | Indirect effect: value implicitly modified thro... |
| 5239 | `0x45fdc1` | **INDIRECT** | `(ram, 0xc8131c, 2)` | `(ram, 0xc8131c, 2), (const, 0xb2e, 4)` | Indirect effect: value implicitly modified thro... |
| 5240 | `0x45fdc1` | **INDIRECT** | `(ram, 0xc81320, 2)` | `(ram, 0xc81320, 2), (const, 0xb2e, 4)` | Indirect effect: value implicitly modified thro... |
| 5241 | `0x45fdc1` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xb2e, 4)` | Indirect effect: value implicitly modified thro... |
| 5242 | `0x45fdc1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a02, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5243 | `0x45fdc4` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x4c, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 5244 | `0x45fdc4` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x10000a06, 4)` | Load value from memory address |
| 5245 | `0x45fdc4` | **FLOAT_MULT** | `(unique, 0x10000564, 4)` | `(stack, 0x70, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 5246 | `0x45fdc4` | **CAST** | `(unique, 0x10000a06, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5247 | `0x45fdcd` | **COPY** | `(stack, 0x64, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5248 | `0x45fdd1` | **FLOAT_MULT** | `(unique, 0x1000056c, 4)` | `(ram, 0x97f678, 4), (stack, 0x6c, 4)` | Floating-point multiplication |
| | | | | | |
| 5249 | `0x45fdd5` | **FLOAT_ADD** | `(unique, 0x10000568, 4)` | `(unique, 0x1000056c, 4), (unique, 0x10000564, 4)` | Floating-point addition |
| | | | | | |
| 5250 | `0x45fde1` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x50, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 5251 | `0x45fde1` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x10000a0a, 4)` | Load value from memory address |
| 5252 | `0x45fde1` | **FLOAT_MULT** | `(unique, 0x10000580, 4)` | `(stack, 0x70, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 5253 | `0x45fde1` | **CAST** | `(unique, 0x10000a0a, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5254 | `0x45fdea` | **FLOAT_MULT** | `(unique, 0x10000588, 4)` | `(ram, 0x97f674, 4), (stack, 0x6c, 4)` | Floating-point multiplication |
| | | | | | |
| 5255 | `0x45fdee` | **FLOAT_ADD** | `(unique, 0x10000584, 4)` | `(unique, 0x10000588, 4), (unique, 0x10000580, 4)` | Floating-point addition |
| | | | | | |
| 5256 | `0x45fdfa` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x54, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 5257 | `0x45fdfa` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x10000a0e, 4)` | Load value from memory address |
| 5258 | `0x45fdfa` | **FLOAT_MULT** | `(unique, 0x1000059c, 4)` | `(stack, 0x70, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 5259 | `0x45fdfa` | **CAST** | `(unique, 0x10000a0e, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5260 | `0x45fe03` | **FLOAT_MULT** | `(unique, 0x100005a4, 4)` | `(ram, 0x97f670, 4), (stack, 0x6c, 4)` | Floating-point multiplication |
| | | | | | |
| 5261 | `0x45fe07` | **FLOAT_ADD** | `(unique, 0x100005a0, 4)` | `(unique, 0x100005a4, 4), (unique, 0x1000059c, 4)` | Floating-point addition |
| | | | | | |
| 5262 | `0x45fe0f` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 5263 | `0x45fe0f` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 5264 | `0x45fe12` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 5265 | `0x45fe1d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0xc, 4)` | Load value from memory address |
| | | | | | |
| 5266 | `0x45fe1f` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x58, 4)` | Integer addition |
| | | | | | |
| 5267 | `0x45fe26` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0xc, 4), (register, 0x0, 4)` | Store value to memory address |
| 5268 | `0x45fe26` | **INDIRECT** | `(ram, 0x97f66d, 1)` | `(register, 0x206, 1), (const, 0xbde, 4)` | Indirect effect: value implicitly modified thro... |
| 5269 | `0x45fe26` | **INDIRECT** | `(ram, 0x97f670, 4)` | `(unique, 0x100005a0, 4), (const, 0xbde, 4)` | Indirect effect: value implicitly modified thro... |
| 5270 | `0x45fe26` | **INDIRECT** | `(ram, 0x97f674, 4)` | `(unique, 0x10000584, 4), (const, 0xbde, 4)` | Indirect effect: value implicitly modified thro... |
| 5271 | `0x45fe26` | **INDIRECT** | `(ram, 0x97f678, 4)` | `(unique, 0x10000568, 4), (const, 0xbde, 4)` | Indirect effect: value implicitly modified thro... |
| 5272 | `0x45fe26` | **INDIRECT** | `(ram, 0xb6f084, 4)` | `(ram, 0xb6f084, 4), (const, 0xbde, 4)` | Indirect effect: value implicitly modified thro... |
| 5273 | `0x45fe26` | **INDIRECT** | `(ram, 0xb6f154, 4)` | `(ram, 0xb6f154, 4), (const, 0xbde, 4)` | Indirect effect: value implicitly modified thro... |
| 5274 | `0x45fe26` | **INDIRECT** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (const, 0xbde, 4)` | Indirect effect: value implicitly modified thro... |
| 5275 | `0x45fe26` | **INDIRECT** | `(ram, 0xb6f99c, 4)` | `(ram, 0xb6f99c, 4), (const, 0xbde, 4)` | Indirect effect: value implicitly modified thro... |
| 5276 | `0x45fe26` | **INDIRECT** | `(ram, 0xb6f9a0, 4)` | `(ram, 0xb6f9a0, 4), (const, 0xbde, 4)` | Indirect effect: value implicitly modified thro... |
| 5277 | `0x45fe26` | **INDIRECT** | `(ram, 0xb6f9a4, 4)` | `(ram, 0xb6f9a4, 4), (const, 0xbde, 4)` | Indirect effect: value implicitly modified thro... |
| 5278 | `0x45fe26` | **INDIRECT** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (const, 0xbde, 4)` | Indirect effect: value implicitly modified thro... |
| 5279 | `0x45fe26` | **INDIRECT** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (const, 0xbde, 4)` | Indirect effect: value implicitly modified thro... |
| 5280 | `0x45fe26` | **INDIRECT** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4), (const, 0xbde, 4)` | Indirect effect: value implicitly modified thro... |
| 5281 | `0x45fe26` | **INDIRECT** | `(ram, 0xb6f9bc, 4)` | `(ram, 0xb6f9bc, 4), (const, 0xbde, 4)` | Indirect effect: value implicitly modified thro... |
| 5282 | `0x45fe26` | **INDIRECT** | `(ram, 0xb6f9c0, 4)` | `(ram, 0xb6f9c0, 4), (const, 0xbde, 4)` | Indirect effect: value implicitly modified thro... |
| 5283 | `0x45fe26` | **INDIRECT** | `(ram, 0xb6f9c4, 4)` | `(ram, 0xb6f9c4, 4), (const, 0xbde, 4)` | Indirect effect: value implicitly modified thro... |
| 5284 | `0x45fe26` | **INDIRECT** | `(ram, 0xb6f9cc, 4)` | `(ram, 0xb6f9cc, 4), (const, 0xbde, 4)` | Indirect effect: value implicitly modified thro... |
| 5285 | `0x45fe26` | **INDIRECT** | `(ram, 0xb6f9d0, 4)` | `(ram, 0xb6f9d0, 4), (const, 0xbde, 4)` | Indirect effect: value implicitly modified thro... |
| 5286 | `0x45fe26` | **INDIRECT** | `(ram, 0xb6f9d4, 4)` | `(ram, 0xb6f9d4, 4), (const, 0xbde, 4)` | Indirect effect: value implicitly modified thro... |
| 5287 | `0x45fe26` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0xbde, 4)` | Indirect effect: value implicitly modified thro... |
| 5288 | `0x45fe26` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0xbde, 4)` | Indirect effect: value implicitly modified thro... |
| 5289 | `0x45fe26` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0xbde, 4)` | Indirect effect: value implicitly modified thro... |
| 5290 | `0x45fe26` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xbde, 4)` | Indirect effect: value implicitly modified thro... |
| 5291 | `0x45fe26` | **INDIRECT** | `(ram, 0xc7c70c, 1)` | `(ram, 0xc7c70c, 1), (const, 0xbde, 4)` | Indirect effect: value implicitly modified thro... |
| 5292 | `0x45fe26` | **INDIRECT** | `(ram, 0xc7c70d, 1)` | `(ram, 0xc7c70d, 1), (const, 0xbde, 4)` | Indirect effect: value implicitly modified thro... |
| 5293 | `0x45fe26` | **INDIRECT** | `(ram, 0xc8130c, 4)` | `(ram, 0xc8130c, 4), (const, 0xbde, 4)` | Indirect effect: value implicitly modified thro... |
| 5294 | `0x45fe26` | **INDIRECT** | `(ram, 0xc8131c, 2)` | `(ram, 0xc8131c, 2), (const, 0xbde, 4)` | Indirect effect: value implicitly modified thro... |
| 5295 | `0x45fe26` | **INDIRECT** | `(ram, 0xc81320, 2)` | `(ram, 0xc81320, 2), (const, 0xbde, 4)` | Indirect effect: value implicitly modified thro... |
| 5296 | `0x45fe26` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xbde, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 5297 | `0x45fe28` | **CALL** | `` | `(ram, 0x59acd0, 8)` | Direct function call |
| 5298 | `0x45fe28` | **INDIRECT** | `(ram, 0x97f66d, 1)` | `(ram, 0x97f66d, 1), (const, 0xbe1, 4)` | Indirect effect: value implicitly modified thro... |
| 5299 | `0x45fe28` | **INDIRECT** | `(ram, 0x97f670, 4)` | `(ram, 0x97f670, 4), (const, 0xbe1, 4)` | Indirect effect: value implicitly modified thro... |
| 5300 | `0x45fe28` | **INDIRECT** | `(ram, 0x97f674, 4)` | `(ram, 0x97f674, 4), (const, 0xbe1, 4)` | Indirect effect: value implicitly modified thro... |
| 5301 | `0x45fe28` | **INDIRECT** | `(ram, 0x97f678, 4)` | `(ram, 0x97f678, 4), (const, 0xbe1, 4)` | Indirect effect: value implicitly modified thro... |
| 5302 | `0x45fe28` | **INDIRECT** | `(ram, 0xb6f084, 4)` | `(ram, 0xb6f084, 4), (const, 0xbe1, 4)` | Indirect effect: value implicitly modified thro... |
| 5303 | `0x45fe28` | **INDIRECT** | `(ram, 0xb6f154, 4)` | `(ram, 0xb6f154, 4), (const, 0xbe1, 4)` | Indirect effect: value implicitly modified thro... |
| 5304 | `0x45fe28` | **INDIRECT** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (const, 0xbe1, 4)` | Indirect effect: value implicitly modified thro... |
| 5305 | `0x45fe28` | **INDIRECT** | `(ram, 0xb6f99c, 4)` | `(ram, 0xb6f99c, 4), (const, 0xbe1, 4)` | Indirect effect: value implicitly modified thro... |
| 5306 | `0x45fe28` | **INDIRECT** | `(ram, 0xb6f9a0, 4)` | `(ram, 0xb6f9a0, 4), (const, 0xbe1, 4)` | Indirect effect: value implicitly modified thro... |
| 5307 | `0x45fe28` | **INDIRECT** | `(ram, 0xb6f9a4, 4)` | `(ram, 0xb6f9a4, 4), (const, 0xbe1, 4)` | Indirect effect: value implicitly modified thro... |
| 5308 | `0x45fe28` | **INDIRECT** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (const, 0xbe1, 4)` | Indirect effect: value implicitly modified thro... |
| 5309 | `0x45fe28` | **INDIRECT** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (const, 0xbe1, 4)` | Indirect effect: value implicitly modified thro... |
| 5310 | `0x45fe28` | **INDIRECT** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4), (const, 0xbe1, 4)` | Indirect effect: value implicitly modified thro... |
| 5311 | `0x45fe28` | **INDIRECT** | `(ram, 0xb6f9bc, 4)` | `(ram, 0xb6f9bc, 4), (const, 0xbe1, 4)` | Indirect effect: value implicitly modified thro... |
| 5312 | `0x45fe28` | **INDIRECT** | `(ram, 0xb6f9c0, 4)` | `(ram, 0xb6f9c0, 4), (const, 0xbe1, 4)` | Indirect effect: value implicitly modified thro... |
| 5313 | `0x45fe28` | **INDIRECT** | `(ram, 0xb6f9c4, 4)` | `(ram, 0xb6f9c4, 4), (const, 0xbe1, 4)` | Indirect effect: value implicitly modified thro... |
| 5314 | `0x45fe28` | **INDIRECT** | `(ram, 0xb6f9cc, 4)` | `(ram, 0xb6f9cc, 4), (const, 0xbe1, 4)` | Indirect effect: value implicitly modified thro... |
| 5315 | `0x45fe28` | **INDIRECT** | `(ram, 0xb6f9d0, 4)` | `(ram, 0xb6f9d0, 4), (const, 0xbe1, 4)` | Indirect effect: value implicitly modified thro... |
| 5316 | `0x45fe28` | **INDIRECT** | `(ram, 0xb6f9d4, 4)` | `(ram, 0xb6f9d4, 4), (const, 0xbe1, 4)` | Indirect effect: value implicitly modified thro... |
| 5317 | `0x45fe28` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0xbe1, 4)` | Indirect effect: value implicitly modified thro... |
| 5318 | `0x45fe28` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0xbe1, 4)` | Indirect effect: value implicitly modified thro... |
| 5319 | `0x45fe28` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0xbe1, 4)` | Indirect effect: value implicitly modified thro... |
| 5320 | `0x45fe28` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xbe1, 4)` | Indirect effect: value implicitly modified thro... |
| 5321 | `0x45fe28` | **INDIRECT** | `(ram, 0xc7c70c, 1)` | `(ram, 0xc7c70c, 1), (const, 0xbe1, 4)` | Indirect effect: value implicitly modified thro... |
| 5322 | `0x45fe28` | **INDIRECT** | `(ram, 0xc7c70d, 1)` | `(ram, 0xc7c70d, 1), (const, 0xbe1, 4)` | Indirect effect: value implicitly modified thro... |
| 5323 | `0x45fe28` | **INDIRECT** | `(ram, 0xc8130c, 4)` | `(ram, 0xc8130c, 4), (const, 0xbe1, 4)` | Indirect effect: value implicitly modified thro... |
| 5324 | `0x45fe28` | **INDIRECT** | `(ram, 0xc8131c, 2)` | `(ram, 0xc8131c, 2), (const, 0xbe1, 4)` | Indirect effect: value implicitly modified thro... |
| 5325 | `0x45fe28` | **INDIRECT** | `(ram, 0xc81320, 2)` | `(ram, 0xc81320, 2), (const, 0xbe1, 4)` | Indirect effect: value implicitly modified thro... |
| 5326 | `0x45fe28` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xbe1, 4)` | Indirect effect: value implicitly modified thro... |
| 5327 | `0x45fe28` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0xbe1, 4)` | Indirect effect: value implicitly modified thro... |
| 5328 | `0x45fe28` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0xbe1, 4)` | Indirect effect: value implicitly modified thro... |
| 5329 | `0x45fe28` | **INDIRECT** | `(stack, 0x64, 4)` | `(stack, 0x64, 4), (const, 0xbe1, 4)` | Indirect effect: value implicitly modified thro... |
| 5330 | `0x45fe28` | **INDIRECT** | `(stack, 0x6c, 4)` | `(stack, 0x6c, 4), (const, 0xbe1, 4)` | Indirect effect: value implicitly modified thro... |
| 5331 | `0x45fe28` | **INDIRECT** | `(stack, 0x70, 4)` | `(stack, 0x70, 4), (const, 0xbe1, 4)` | Indirect effect: value implicitly modified thro... |
| 5332 | `0x45fe28` | **INDIRECT** | `(stack, 0x74, 4)` | `(stack, 0x74, 4), (const, 0xbe1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 5333 | `0x45fe2d` | **BRANCH** | `` | `(ram, 0x45f3b0, 1)` | Unconditional jump to target address |
| | | | | | |
| 5334 | `0x45fe34` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 5335 | `0x45fe34` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 5336 | `0x45fe39` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 5337 | `0x45fe39` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 5338 | `0x45fe40` | **CALL** | `` | `(ram, 0x52d150, 8), (unique, 0x17000, 1), (unique, 0x1700...` | Direct function call |
| 5339 | `0x45fe40` | **INDIRECT** | `(ram, 0x97f66d, 1)` | `(ram, 0x97f66d, 1), (const, 0x9c0, 4)` | Indirect effect: value implicitly modified thro... |
| 5340 | `0x45fe40` | **INDIRECT** | `(ram, 0x97f670, 4)` | `(ram, 0x97f670, 4), (const, 0x9c0, 4)` | Indirect effect: value implicitly modified thro... |
| 5341 | `0x45fe40` | **INDIRECT** | `(ram, 0x97f674, 4)` | `(ram, 0x97f674, 4), (const, 0x9c0, 4)` | Indirect effect: value implicitly modified thro... |
| 5342 | `0x45fe40` | **INDIRECT** | `(ram, 0x97f678, 4)` | `(ram, 0x97f678, 4), (const, 0x9c0, 4)` | Indirect effect: value implicitly modified thro... |
| 5343 | `0x45fe40` | **INDIRECT** | `(ram, 0xb6f084, 4)` | `(ram, 0xb6f084, 4), (const, 0x9c0, 4)` | Indirect effect: value implicitly modified thro... |
| 5344 | `0x45fe40` | **INDIRECT** | `(ram, 0xb6f154, 4)` | `(ram, 0xb6f154, 4), (const, 0x9c0, 4)` | Indirect effect: value implicitly modified thro... |
| 5345 | `0x45fe40` | **INDIRECT** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (const, 0x9c0, 4)` | Indirect effect: value implicitly modified thro... |
| 5346 | `0x45fe40` | **INDIRECT** | `(ram, 0xb6f99c, 4)` | `(ram, 0xb6f99c, 4), (const, 0x9c0, 4)` | Indirect effect: value implicitly modified thro... |
| 5347 | `0x45fe40` | **INDIRECT** | `(ram, 0xb6f9a0, 4)` | `(ram, 0xb6f9a0, 4), (const, 0x9c0, 4)` | Indirect effect: value implicitly modified thro... |
| 5348 | `0x45fe40` | **INDIRECT** | `(ram, 0xb6f9a4, 4)` | `(ram, 0xb6f9a4, 4), (const, 0x9c0, 4)` | Indirect effect: value implicitly modified thro... |
| 5349 | `0x45fe40` | **INDIRECT** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (const, 0x9c0, 4)` | Indirect effect: value implicitly modified thro... |
| 5350 | `0x45fe40` | **INDIRECT** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (const, 0x9c0, 4)` | Indirect effect: value implicitly modified thro... |
| 5351 | `0x45fe40` | **INDIRECT** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4), (const, 0x9c0, 4)` | Indirect effect: value implicitly modified thro... |
| 5352 | `0x45fe40` | **INDIRECT** | `(ram, 0xb6f9bc, 4)` | `(ram, 0xb6f9bc, 4), (const, 0x9c0, 4)` | Indirect effect: value implicitly modified thro... |
| 5353 | `0x45fe40` | **INDIRECT** | `(ram, 0xb6f9c0, 4)` | `(ram, 0xb6f9c0, 4), (const, 0x9c0, 4)` | Indirect effect: value implicitly modified thro... |
| 5354 | `0x45fe40` | **INDIRECT** | `(ram, 0xb6f9c4, 4)` | `(ram, 0xb6f9c4, 4), (const, 0x9c0, 4)` | Indirect effect: value implicitly modified thro... |
| 5355 | `0x45fe40` | **INDIRECT** | `(ram, 0xb6f9cc, 4)` | `(ram, 0xb6f9cc, 4), (const, 0x9c0, 4)` | Indirect effect: value implicitly modified thro... |
| 5356 | `0x45fe40` | **INDIRECT** | `(ram, 0xb6f9d0, 4)` | `(ram, 0xb6f9d0, 4), (const, 0x9c0, 4)` | Indirect effect: value implicitly modified thro... |
| 5357 | `0x45fe40` | **INDIRECT** | `(ram, 0xb6f9d4, 4)` | `(ram, 0xb6f9d4, 4), (const, 0x9c0, 4)` | Indirect effect: value implicitly modified thro... |
| 5358 | `0x45fe40` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x9c0, 4)` | Indirect effect: value implicitly modified thro... |
| 5359 | `0x45fe40` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x9c0, 4)` | Indirect effect: value implicitly modified thro... |
| 5360 | `0x45fe40` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x9c0, 4)` | Indirect effect: value implicitly modified thro... |
| 5361 | `0x45fe40` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x9c0, 4)` | Indirect effect: value implicitly modified thro... |
| 5362 | `0x45fe40` | **INDIRECT** | `(ram, 0xc7c70c, 1)` | `(ram, 0xc7c70c, 1), (const, 0x9c0, 4)` | Indirect effect: value implicitly modified thro... |
| 5363 | `0x45fe40` | **INDIRECT** | `(ram, 0xc7c70d, 1)` | `(ram, 0xc7c70d, 1), (const, 0x9c0, 4)` | Indirect effect: value implicitly modified thro... |
| 5364 | `0x45fe40` | **INDIRECT** | `(ram, 0xc8130c, 4)` | `(ram, 0xc8130c, 4), (const, 0x9c0, 4)` | Indirect effect: value implicitly modified thro... |
| 5365 | `0x45fe40` | **INDIRECT** | `(ram, 0xc8131c, 2)` | `(ram, 0xc8131c, 2), (const, 0x9c0, 4)` | Indirect effect: value implicitly modified thro... |
| 5366 | `0x45fe40` | **INDIRECT** | `(ram, 0xc81320, 2)` | `(ram, 0xc81320, 2), (const, 0x9c0, 4)` | Indirect effect: value implicitly modified thro... |
| 5367 | `0x45fe40` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x9c0, 4)` | Indirect effect: value implicitly modified thro... |
| 5368 | `0x45fe40` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x9c0, 4)` | Indirect effect: value implicitly modified thro... |
| 5369 | `0x45fe40` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0x9c0, 4)` | Indirect effect: value implicitly modified thro... |
| 5370 | `0x45fe40` | **INDIRECT** | `(stack, 0x64, 4)` | `(stack, 0x64, 4), (const, 0x9c0, 4)` | Indirect effect: value implicitly modified thro... |
| 5371 | `0x45fe40` | **INDIRECT** | `(stack, 0x6c, 4)` | `(stack, 0x6c, 4), (const, 0x9c0, 4)` | Indirect effect: value implicitly modified thro... |
| 5372 | `0x45fe40` | **INDIRECT** | `(stack, 0x70, 4)` | `(stack, 0x70, 4), (const, 0x9c0, 4)` | Indirect effect: value implicitly modified thro... |
| 5373 | `0x45fe40` | **INDIRECT** | `(stack, 0x74, 4)` | `(stack, 0x74, 4), (const, 0x9c0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 5374 | `0x45fe45` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0xc, 4)` | Load value from memory address |
| | | | | | |
| 5375 | `0x45fe4a` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 5376 | `0x45fe4d` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0xc, 4), (register, 0x0, 4)` | Store value to memory address |
| 5377 | `0x45fe4d` | **INDIRECT** | `(ram, 0x97f66d, 1)` | `(ram, 0x97f66d, 1), (const, 0x9d6, 4)` | Indirect effect: value implicitly modified thro... |
| 5378 | `0x45fe4d` | **INDIRECT** | `(ram, 0x97f670, 4)` | `(ram, 0x97f670, 4), (const, 0x9d6, 4)` | Indirect effect: value implicitly modified thro... |
| 5379 | `0x45fe4d` | **INDIRECT** | `(ram, 0x97f674, 4)` | `(ram, 0x97f674, 4), (const, 0x9d6, 4)` | Indirect effect: value implicitly modified thro... |
| 5380 | `0x45fe4d` | **INDIRECT** | `(ram, 0x97f678, 4)` | `(ram, 0x97f678, 4), (const, 0x9d6, 4)` | Indirect effect: value implicitly modified thro... |
| 5381 | `0x45fe4d` | **INDIRECT** | `(ram, 0xb6f084, 4)` | `(ram, 0xb6f084, 4), (const, 0x9d6, 4)` | Indirect effect: value implicitly modified thro... |
| 5382 | `0x45fe4d` | **INDIRECT** | `(ram, 0xb6f154, 4)` | `(ram, 0xb6f154, 4), (const, 0x9d6, 4)` | Indirect effect: value implicitly modified thro... |
| 5383 | `0x45fe4d` | **INDIRECT** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (const, 0x9d6, 4)` | Indirect effect: value implicitly modified thro... |
| 5384 | `0x45fe4d` | **INDIRECT** | `(ram, 0xb6f99c, 4)` | `(ram, 0xb6f99c, 4), (const, 0x9d6, 4)` | Indirect effect: value implicitly modified thro... |
| 5385 | `0x45fe4d` | **INDIRECT** | `(ram, 0xb6f9a0, 4)` | `(ram, 0xb6f9a0, 4), (const, 0x9d6, 4)` | Indirect effect: value implicitly modified thro... |
| 5386 | `0x45fe4d` | **INDIRECT** | `(ram, 0xb6f9a4, 4)` | `(ram, 0xb6f9a4, 4), (const, 0x9d6, 4)` | Indirect effect: value implicitly modified thro... |
| 5387 | `0x45fe4d` | **INDIRECT** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (const, 0x9d6, 4)` | Indirect effect: value implicitly modified thro... |
| 5388 | `0x45fe4d` | **INDIRECT** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (const, 0x9d6, 4)` | Indirect effect: value implicitly modified thro... |
| 5389 | `0x45fe4d` | **INDIRECT** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4), (const, 0x9d6, 4)` | Indirect effect: value implicitly modified thro... |
| 5390 | `0x45fe4d` | **INDIRECT** | `(ram, 0xb6f9bc, 4)` | `(ram, 0xb6f9bc, 4), (const, 0x9d6, 4)` | Indirect effect: value implicitly modified thro... |
| 5391 | `0x45fe4d` | **INDIRECT** | `(ram, 0xb6f9c0, 4)` | `(ram, 0xb6f9c0, 4), (const, 0x9d6, 4)` | Indirect effect: value implicitly modified thro... |
| 5392 | `0x45fe4d` | **INDIRECT** | `(ram, 0xb6f9c4, 4)` | `(ram, 0xb6f9c4, 4), (const, 0x9d6, 4)` | Indirect effect: value implicitly modified thro... |
| 5393 | `0x45fe4d` | **INDIRECT** | `(ram, 0xb6f9cc, 4)` | `(ram, 0xb6f9cc, 4), (const, 0x9d6, 4)` | Indirect effect: value implicitly modified thro... |
| 5394 | `0x45fe4d` | **INDIRECT** | `(ram, 0xb6f9d0, 4)` | `(ram, 0xb6f9d0, 4), (const, 0x9d6, 4)` | Indirect effect: value implicitly modified thro... |
| 5395 | `0x45fe4d` | **INDIRECT** | `(ram, 0xb6f9d4, 4)` | `(ram, 0xb6f9d4, 4), (const, 0x9d6, 4)` | Indirect effect: value implicitly modified thro... |
| 5396 | `0x45fe4d` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x9d6, 4)` | Indirect effect: value implicitly modified thro... |
| 5397 | `0x45fe4d` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x9d6, 4)` | Indirect effect: value implicitly modified thro... |
| 5398 | `0x45fe4d` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x9d6, 4)` | Indirect effect: value implicitly modified thro... |
| 5399 | `0x45fe4d` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x9d6, 4)` | Indirect effect: value implicitly modified thro... |
| 5400 | `0x45fe4d` | **INDIRECT** | `(ram, 0xc7c70c, 1)` | `(ram, 0xc7c70c, 1), (const, 0x9d6, 4)` | Indirect effect: value implicitly modified thro... |
| 5401 | `0x45fe4d` | **INDIRECT** | `(ram, 0xc7c70d, 1)` | `(ram, 0xc7c70d, 1), (const, 0x9d6, 4)` | Indirect effect: value implicitly modified thro... |
| 5402 | `0x45fe4d` | **INDIRECT** | `(ram, 0xc8130c, 4)` | `(ram, 0xc8130c, 4), (const, 0x9d6, 4)` | Indirect effect: value implicitly modified thro... |
| 5403 | `0x45fe4d` | **INDIRECT** | `(ram, 0xc8131c, 2)` | `(ram, 0xc8131c, 2), (const, 0x9d6, 4)` | Indirect effect: value implicitly modified thro... |
| 5404 | `0x45fe4d` | **INDIRECT** | `(ram, 0xc81320, 2)` | `(ram, 0xc81320, 2), (const, 0x9d6, 4)` | Indirect effect: value implicitly modified thro... |
| 5405 | `0x45fe4d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x9d6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 5406 | `0x45fe4f` | **BRANCH** | `` | `(ram, 0x45f3b0, 1)` | Unconditional jump to target address |
| | | | | | |
| 5407 | `0x45fe54` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 5408 | `0x45fe54` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 5409 | `0x45fe59` | **INT_ZEXT** | `(register, 0x8, 2)` | `(unique, 0x100009ac, 1)` | Zero-extend integer to a larger bit-width |
| 5410 | `0x45fe59` | **CAST** | `(unique, 0x100009ac, 1)` | `(unique, 0x17000, 1)` | Type cast without changing bit representation |
| | | | | | |
| 5411 | `0x45fe60` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 5412 | `0x45fe60` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 5413 | `0x45fe65` | **INT_ZEXT** | `(register, 0x0, 2)` | `(unique, 0x100009ad, 1)` | Zero-extend integer to a larger bit-width |
| 5414 | `0x45fe65` | **CAST** | `(unique, 0x100009ad, 1)` | `(unique, 0x17000, 1)` | Type cast without changing bit representation |
| | | | | | |
| 5415 | `0x45fe6b` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 5416 | `0x45fe6b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100009ae, 4)` | Load value from memory address |
| 5417 | `0x45fe6b` | **CAST** | `(unique, 0x100009ae, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5418 | `0x45fe74` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (register, 0xc, 4)` | Load value from memory address |
| 5419 | `0x45fe74` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0x8, 4)` | Integer addition |
| 5420 | `0x45fe74` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0xc, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 5421 | `0x45fe74` | **INDIRECT** | `(ram, 0x97f66d, 1)` | `(ram, 0x97f66d, 1), (const, 0x992, 4)` | Indirect effect: value implicitly modified thro... |
| 5422 | `0x45fe74` | **INDIRECT** | `(ram, 0x97f670, 4)` | `(ram, 0x97f670, 4), (const, 0x992, 4)` | Indirect effect: value implicitly modified thro... |
| 5423 | `0x45fe74` | **INDIRECT** | `(ram, 0x97f674, 4)` | `(ram, 0x97f674, 4), (const, 0x992, 4)` | Indirect effect: value implicitly modified thro... |

---

[Next part →](pcode_7.md)