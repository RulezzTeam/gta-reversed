_Part 2 of 3_ | [Previous part](CPlayerInfo_Process_0x5ed8b0.md) | [Next part](CPlayerInfo_Process_0x5ed8b0_3.md)

---

| 4480 | `0x5ee71c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10003728, 8), (unique, 0x10003730, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4481 | `0x5ee71c` | **COPY** | `(unique, 0x10003728, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 4482 | `0x5ee71c` | **COPY** | `(unique, 0x10003730, 8)` | `(unique, 0x10003b46, 8)` | Direct copy/assignment of a value |
| 4483 | `0x5ee71c` | **CAST** | `(unique, 0x10003b46, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 4484 | `0x5ee720` | **PTRSUB** | `(unique, 0x100035e8, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4485 | `0x5ee720` | **PTRSUB** | `(unique, 0x100035f0, 8)` | `(unique, 0x100035e8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4486 | `0x5ee720` | **PTRSUB** | `(unique, 0x100035f8, 8)` | `(unique, 0x100035f0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4487 | `0x5ee720` | **PTRSUB** | `(unique, 0x10003600, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4488 | `0x5ee720` | **PTRSUB** | `(unique, 0x10003608, 8)` | `(unique, 0x10003600, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4489 | `0x5ee720` | **PTRSUB** | `(unique, 0x10003610, 8)` | `(unique, 0x10003608, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 4490 | `0x5ee720` | **LOAD** | `(register, 0x4058, 4)` | `(const, 0x1b1, 4), (unique, 0x100035f8, 8)` | Load value from memory address |
| 4491 | `0x5ee720` | **LOAD** | `(register, 0x405c, 4)` | `(const, 0x1b1, 4), (unique, 0x10003610, 8)` | Load value from memory address |
| 4492 | `0x5ee724` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 4493 | `0x5ee724` | **PTRSUB** | `(unique, 0x10002cf7, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4494 | `0x5ee724` | **PTRSUB** | `(unique, 0x10002d07, 8)` | `(unique, 0x10002cf7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4495 | `0x5ee724` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10002d07, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 4496 | `0x5ee730` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 4497 | `0x5ee730` | **PTRSUB** | `(unique, 0x10002d1f, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4498 | `0x5ee730` | **PTRSUB** | `(unique, 0x10002d2f, 8)` | `(unique, 0x10002d1f, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 4499 | `0x5ee730` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10002d2f, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 4500 | `0x5ee734` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000877, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 4501 | `0x5ee734` | **CBRANCH** | `` | `(ram, 0x5ee744, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 4502 | `0x5ee734` | **INT_AND** | `(unique, 0x10000877, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 4503 | `0x5ee734` | **COPY** | `(unique, 0x100037b0, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 4504 | `0x5ee738` | **LOAD** | `(unique, 0x10003b4e, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4505 | `0x5ee738` | **PTRSUB** | `(unique, 0x10002d47, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4506 | `0x5ee738` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10002d47, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 4507 | `0x5ee738` | **CAST** | `(register, 0x4048, 8)` | `(unique, 0x10003b4e, 8)` | Type cast without changing bit representation |
| 4508 | `0x5ee73c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 4509 | `0x5ee740` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4510 | `0x5ee740` | **COPY** | `(unique, 0x100037b8, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 4511 | `0x5ee740` | **COPY** | `(unique, 0x100037c0, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 4512 | `0x5ee744` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4513 | `0x5ee744` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x100037b0, 8), (unique, 0x100037b8, 8), (unique, 0x100037c0...` | SSA phi-node: merge values from multiple control-flow paths |
| 4514 | `0x5ee744` | **PTRSUB** | `(unique, 0x10002d5f, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4515 | `0x5ee744` | **PTRSUB** | `(unique, 0x10002d6f, 8)` | `(unique, 0x10002d5f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4516 | `0x5ee744` | **PTRSUB** | `(unique, 0x10002d7f, 8)` | `(unique, 0x10002d6f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4517 | `0x5ee744` | **PTRSUB** | `(unique, 0x10002d8f, 8)` | `(unique, 0x10002d7f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4518 | `0x5ee744` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10002d8f, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 4519 | `0x5ee748` | **PTRSUB** | `(unique, 0x10002da7, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4520 | `0x5ee748` | **PTRSUB** | `(unique, 0x10002db7, 8)` | `(unique, 0x10002da7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4521 | `0x5ee748` | **PTRSUB** | `(unique, 0x10002dc7, 8)` | `(unique, 0x10002db7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4522 | `0x5ee748` | **PTRSUB** | `(unique, 0x10002dd7, 8)` | `(unique, 0x10002dc7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4523 | `0x5ee748` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10002dd7, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 4524 | `0x5ee74c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 4525 | `0x5ee750` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 4526 | `0x5ee754` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4527 | `0x5ee754` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10003718, 8), (unique, 0x10003720, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4528 | `0x5ee754` | **COPY** | `(unique, 0x10003718, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 4529 | `0x5ee754` | **COPY** | `(unique, 0x10003720, 8)` | `(unique, 0x10003b56, 8)` | Direct copy/assignment of a value |
| 4530 | `0x5ee754` | **CAST** | `(unique, 0x10003b56, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 4531 | `0x5ee758` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10003582, 8)` | Load value from memory address |
| 4532 | `0x5ee758` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 4533 | `0x5ee758` | **PTRSUB** | `(unique, 0x10002df7, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4534 | `0x5ee758` | **PTRSUB** | `(unique, 0x10002dff, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4535 | `0x5ee758` | **PTRSUB** | `(unique, 0x10002e0f, 8)` | `(unique, 0x10002dff, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4536 | `0x5ee758` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10002e0f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 4537 | `0x5ee758` | **PTRSUB** | `(unique, 0x100034e5, 8)` | `(unique, 0x10002df7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4538 | `0x5ee758` | **PTRSUB** | `(unique, 0x10003582, 8)` | `(unique, 0x100034e5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4539 | `0x5ee75c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 4540 | `0x5ee75c` | **PTRSUB** | `(unique, 0x10002e27, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4541 | `0x5ee75c` | **PTRSUB** | `(unique, 0x10002e37, 8)` | `(unique, 0x10002e27, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4542 | `0x5ee75c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10002e37, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 4543 | `0x5ee760` | **BRANCH** | `` | `(ram, 0x5ee778, 1)` | Unconditional jump to target address |
| 4544 | `0x5ee760` | **COPY** | `(unique, 0x10003830, 4)` | `(unique, 0x10003b5e, 4)` | Direct copy/assignment of a value |
| 4545 | `0x5ee760` | **COPY** | `(unique, 0x10003834, 4)` | `(unique, 0x10003b62, 4)` | Direct copy/assignment of a value |
| 4546 | `0x5ee760` | **CAST** | `(unique, 0x10003b5e, 4)` | `(register, 0x4058, 4)` | Type cast without changing bit representation |
| 4547 | `0x5ee760` | **CAST** | `(unique, 0x10003b62, 4)` | `(register, 0x405c, 4)` | Type cast without changing bit representation |
| 4548 | `0x5ee764` | **COPY** | `(ram, 0xcc3ae8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 4549 | `0x5ee764` | **COPY** | `(ram, 0xcc3aec, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 4550 | `0x5ee768` | **COPY** | `(ram, 0xcc3af0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 4551 | `0x5ee76c` | **COPY** | `(register, 0x5040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 4552 | `0x5ee770` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 4553 | `0x5ee774` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 4554 | `0x5ee778` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4555 | `0x5ee778` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4556 | `0x5ee778` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4557 | `0x5ee778` | **MULTIEQUAL** | `(ram, 0xcc3ae8, 4)` | `(unique, 0x10003830, 4), (ram, 0xcc3ae8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4558 | `0x5ee778` | **MULTIEQUAL** | `(ram, 0xcc3aec, 4)` | `(unique, 0x10003834, 4), (ram, 0xcc3aec, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4559 | `0x5ee778` | **MULTIEQUAL** | `(ram, 0xcc3af0, 4)` | `(unique, 0x48f00, 4), (ram, 0xcc3af0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4560 | `0x5ee7a0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31ed20, 8), (unique, 0x1000099f, 8), (VARIABLE, 0x0, 12), (co...` | Direct function call |
| 4561 | `0x5ee7a0` | **PIECE** | `(VARIABLE, 0x0, 12)` | `(register, 0x5040, 4), (VARIABLE, 0x10, 8)` | Concatenate two values into a larger one |
| 4562 | `0x5ee7a0` | **PIECE** | `(VARIABLE, 0x10, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 4563 | `0x5ee7a0` | **INDIRECT** | `(ram, 0x98635c, 1)` | `(register, 0x100, 1), (const, 0x7a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4564 | `0x5ee7a0` | **INDIRECT** | `(ram, 0x986360, 1)` | `(ram, 0x986360, 1), (const, 0x7a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4565 | `0x5ee7a0` | **INDIRECT** | `(ram, 0xcc3ae8, 4)` | `(ram, 0xcc3ae8, 4), (const, 0x7a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4566 | `0x5ee7a0` | **INDIRECT** | `(ram, 0xcc3aec, 4)` | `(ram, 0xcc3aec, 4), (const, 0x7a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4567 | `0x5ee7a0` | **INDIRECT** | `(ram, 0xcc3af0, 4)` | `(ram, 0xcc3af0, 4), (const, 0x7a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4568 | `0x5ee7a0` | **INDIRECT** | `(ram, 0xcc3af8, 1)` | `(ram, 0xcc3af8, 1), (const, 0x7a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4569 | `0x5ee7a0` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x7a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4570 | `0x5ee7a0` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x7a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4571 | `0x5ee7a0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x7a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4572 | `0x5ee7a0` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x7a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4573 | `0x5ee7a0` | **INDIRECT** | `(ram, 0x9d2010, 8)` | `(ram, 0x9d2010, 8), (const, 0x7a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4574 | `0x5ee7a0` | **INDIRECT** | `(ram, 0x9f3e90, 1)` | `(ram, 0x9f3e90, 1), (const, 0x7a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4575 | `0x5ee7a0` | **INDIRECT** | `(ram, 0xa8225a, 1)` | `(ram, 0xa8225a, 1), (const, 0x7a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4576 | `0x5ee7a0` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x7a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4577 | `0x5ee7a0` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x7a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4578 | `0x5ee7a0` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x7a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4579 | `0x5ee7a0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x7a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4580 | `0x5ee7a0` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x7a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4581 | `0x5ee7a0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x7a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4582 | `0x5ee7a0` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x7a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4583 | `0x5ee7a0` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x7a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4584 | `0x5ee7a0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x7a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4585 | `0x5ee7a0` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x7a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4586 | `0x5ee7a0` | **INDIRECT** | `(ram, 0xd9f590, 4)` | `(ram, 0xd9f590, 4), (const, 0x7a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4587 | `0x5ee7a0` | **PTRSUB** | `(unique, 0x1000099f, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 4588 | `0x5ee7a0` | **COPY** | `(register, 0x5040, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 4589 | `0x5ee7a0` | **COPY** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 4590 | `0x5ee7a0` | **COPY** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 4591 | `0x5ee7a8` | **INT_XOR** | `(unique, 0x2c400, 4)` | `(unique, 0x10003b66, 4), (const, 0xffffffff, 4)` | Bitwise exclusive OR |
| 4592 | `0x5ee7a8` | **INT_AND** | `(unique, 0x2c600, 4)` | `(unique, 0x2c400, 4), (const, 0xffff, 4)` | Bitwise AND |
| 4593 | `0x5ee7a8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x2c600, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 4594 | `0x5ee7a8` | **CAST** | `(unique, 0x10003b66, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 4595 | `0x5ee7b8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10001027, 8)` | Load value from memory address |
| 4596 | `0x5ee7b8` | **MULTIEQUAL** | `(ram, 0x98635c, 1)` | `(ram, 0x98635c, 1), (ram, 0x98635c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4597 | `0x5ee7b8` | **MULTIEQUAL** | `(ram, 0x986360, 1)` | `(ram, 0x986360, 1), (register, 0x108, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4598 | `0x5ee7b8` | **MULTIEQUAL** | `(ram, 0xcc3ae8, 4)` | `(ram, 0xcc3ae8, 4), (ram, 0xcc3ae8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4599 | `0x5ee7b8` | **MULTIEQUAL** | `(ram, 0xcc3aec, 4)` | `(ram, 0xcc3aec, 4), (ram, 0xcc3aec, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4600 | `0x5ee7b8` | **MULTIEQUAL** | `(ram, 0xcc3af0, 4)` | `(ram, 0xcc3af0, 4), (ram, 0xcc3af0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4601 | `0x5ee7b8` | **MULTIEQUAL** | `(ram, 0xcc3af8, 1)` | `(ram, 0xcc3af8, 1), (ram, 0xcc3af8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4602 | `0x5ee7b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4603 | `0x5ee7b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4604 | `0x5ee7b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4605 | `0x5ee7b8` | **MULTIEQUAL** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (ram, 0x9be728, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4606 | `0x5ee7b8` | **MULTIEQUAL** | `(ram, 0x9d2010, 8)` | `(ram, 0x9d2010, 8), (ram, 0x9d2010, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4607 | `0x5ee7b8` | **MULTIEQUAL** | `(ram, 0x9f3e90, 1)` | `(ram, 0x9f3e90, 1), (ram, 0x9f3e90, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4608 | `0x5ee7b8` | **MULTIEQUAL** | `(ram, 0xa8225a, 1)` | `(ram, 0xa8225a, 1), (ram, 0xa8225a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4609 | `0x5ee7b8` | **MULTIEQUAL** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (ram, 0xca8925, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4610 | `0x5ee7b8` | **MULTIEQUAL** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (ram, 0xcba913, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4611 | `0x5ee7b8` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4612 | `0x5ee7b8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4613 | `0x5ee7b8` | **MULTIEQUAL** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (ram, 0xcdc564, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4614 | `0x5ee7b8` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4615 | `0x5ee7b8` | **MULTIEQUAL** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (ram, 0xcdc590, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4616 | `0x5ee7b8` | **MULTIEQUAL** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (ram, 0xcdc910, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4617 | `0x5ee7b8` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4618 | `0x5ee7b8` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 4619 | `0x5ee7b8` | **MULTIEQUAL** | `(ram, 0xd9f590, 4)` | `(ram, 0xd9f590, 4), (ram, 0xd9f590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4620 | `0x5ee7b8` | **PTRSUB** | `(unique, 0x10001027, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4621 | `0x5ee7bc` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 4622 | `0x5ee7c0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4623 | `0x5ee7c0` | **PTRSUB** | `(unique, 0x100021ab, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4624 | `0x5ee7c0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100021ab, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 4625 | `0x5ee7c4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100021c3, 8)` | Load value from memory address |
| 4626 | `0x5ee7c4` | **PTRSUB** | `(unique, 0x100021c3, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4627 | `0x5ee7c8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 4628 | `0x5ee7c8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 4629 | `0x5ee7cc` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer subtraction |
| 4630 | `0x5ee7d4` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (const, 0x6, 4)` | Unsigned integer less-than (<) |
| 4631 | `0x5ee7d4` | **CBRANCH** | `` | `(ram, 0x5ee7e4, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 4632 | `0x5ee7e0` | **INT_SEXT** | `(unique, 0x1a3900, 8)` | `(unique, 0x10003b6a, 4)` | Sign-extend integer to a larger bit-width |
| 4633 | `0x5ee7e0` | **INT_MULT** | `(unique, 0x1a5400, 8)` | `(unique, 0x1a3900, 8), (const, 0x4, 8)` | Integer multiplication |
| 4634 | `0x5ee7e0` | **PTRADD** | `(unique, 0x1a5600, 8)` | `(unique, 0x1000098f, 8), (unique, 0x1a5400, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 4635 | `0x5ee7e0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10003b6e, 8)` | Load value from memory address |
| 4636 | `0x5ee7e0` | **PTRSUB** | `(unique, 0x1000098f, 8)` | `(const, 0x0, 8), (const, 0x850630, 8)` | Pointer subtraction or struct field offset access |
| 4637 | `0x5ee7e0` | **CAST** | `(unique, 0x10003b6a, 4)` | `(unique, 0x78c00, 4)` | Type cast without changing bit representation |
| 4638 | `0x5ee7e0` | **CAST** | `(unique, 0x10003b6e, 8)` | `(unique, 0x1a5600, 8)` | Type cast without changing bit representation |
| 4639 | `0x5ee7e4` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4640 | `0x5ee7e8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 4641 | `0x5ee7e8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x184, 8)` | Pointer subtraction or struct field offset access |
| 4642 | `0x5ee7f8` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 4643 | `0x5ee800` | **FLOAT_DIV** | `(register, 0x5040, 4)` | `(ram, 0xcdc580, 4), (const, 0x461c4000, 4)` | Floating-point division |
| 4644 | `0x5ee804` | **FLOAT_MULT** | `(register, 0x5100, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 4645 | `0x5ee808` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5100, 4)` | Floating-point less-than-or-equal |
| 4646 | `0x5ee80c` | **CBRANCH** | `` | `(ram, 0x5ee81c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 4647 | `0x5ee810` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5100, 4), (register, 0x5000, 4)` | Floating-point addition |
| 4648 | `0x5ee810` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4649 | `0x5ee810` | **MULTIEQUAL** | `(ram, 0x98635c, 1)` | `(ram, 0x98635c, 1), (ram, 0x98635c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4650 | `0x5ee810` | **MULTIEQUAL** | `(ram, 0x986360, 1)` | `(ram, 0x986360, 1), (ram, 0x986360, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4651 | `0x5ee810` | **MULTIEQUAL** | `(ram, 0xcc3ae8, 4)` | `(ram, 0xcc3ae8, 4), (ram, 0xcc3ae8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4652 | `0x5ee810` | **MULTIEQUAL** | `(ram, 0xcc3aec, 4)` | `(ram, 0xcc3aec, 4), (ram, 0xcc3aec, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4653 | `0x5ee810` | **MULTIEQUAL** | `(ram, 0xcc3af0, 4)` | `(ram, 0xcc3af0, 4), (ram, 0xcc3af0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4654 | `0x5ee810` | **MULTIEQUAL** | `(ram, 0xcc3af8, 1)` | `(ram, 0xcc3af8, 1), (ram, 0xcc3af8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4655 | `0x5ee810` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4656 | `0x5ee810` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4657 | `0x5ee810` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4658 | `0x5ee810` | **MULTIEQUAL** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (ram, 0x9be728, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4659 | `0x5ee810` | **MULTIEQUAL** | `(ram, 0x9d2010, 8)` | `(ram, 0x9d2010, 8), (ram, 0x9d2010, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4660 | `0x5ee810` | **MULTIEQUAL** | `(ram, 0x9f3e90, 1)` | `(ram, 0x9f3e90, 1), (ram, 0x9f3e90, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4661 | `0x5ee810` | **MULTIEQUAL** | `(ram, 0xa8225a, 1)` | `(ram, 0xa8225a, 1), (ram, 0xa8225a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4662 | `0x5ee810` | **MULTIEQUAL** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (ram, 0xca8925, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4663 | `0x5ee810` | **MULTIEQUAL** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (ram, 0xcba913, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4664 | `0x5ee810` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4665 | `0x5ee810` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4666 | `0x5ee810` | **MULTIEQUAL** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (ram, 0xcdc564, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4667 | `0x5ee810` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4668 | `0x5ee810` | **MULTIEQUAL** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (ram, 0xcdc590, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4669 | `0x5ee810` | **MULTIEQUAL** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (ram, 0xcdc910, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4670 | `0x5ee810` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4671 | `0x5ee810` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 4672 | `0x5ee810` | **MULTIEQUAL** | `(ram, 0xd9f590, 4)` | `(ram, 0xd9f590, 4), (ram, 0xd9f590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4673 | `0x5ee814` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 4674 | `0x5ee814` | **INDIRECT** | `(ram, 0x98635c, 1)` | `(ram, 0x98635c, 1), (const, 0x824, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4675 | `0x5ee814` | **INDIRECT** | `(ram, 0x986360, 1)` | `(ram, 0x986360, 1), (const, 0x824, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4676 | `0x5ee814` | **INDIRECT** | `(ram, 0xcc3ae8, 4)` | `(ram, 0xcc3ae8, 4), (const, 0x824, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4677 | `0x5ee814` | **INDIRECT** | `(ram, 0xcc3aec, 4)` | `(ram, 0xcc3aec, 4), (const, 0x824, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4678 | `0x5ee814` | **INDIRECT** | `(ram, 0xcc3af0, 4)` | `(ram, 0xcc3af0, 4), (const, 0x824, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4679 | `0x5ee814` | **INDIRECT** | `(ram, 0xcc3af8, 1)` | `(ram, 0xcc3af8, 1), (const, 0x824, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4680 | `0x5ee814` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x824, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4681 | `0x5ee814` | **INDIRECT** | `(ram, 0x9d2010, 8)` | `(ram, 0x9d2010, 8), (const, 0x824, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4682 | `0x5ee814` | **INDIRECT** | `(ram, 0x9f3e90, 1)` | `(ram, 0x9f3e90, 1), (const, 0x824, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4683 | `0x5ee814` | **INDIRECT** | `(ram, 0xa8225a, 1)` | `(ram, 0xa8225a, 1), (const, 0x824, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4684 | `0x5ee814` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x824, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4685 | `0x5ee814` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x824, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4686 | `0x5ee814` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x824, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4687 | `0x5ee814` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x824, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4688 | `0x5ee814` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x824, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4689 | `0x5ee814` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x824, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4690 | `0x5ee814` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x824, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4691 | `0x5ee814` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x824, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4692 | `0x5ee814` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x824, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4693 | `0x5ee814` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x824, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4694 | `0x5ee814` | **INDIRECT** | `(ram, 0xd9f590, 4)` | `(ram, 0xd9f590, 4), (const, 0x824, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4695 | `0x5ee814` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x184, 8)` | Pointer subtraction or struct field offset access |
| 4696 | `0x5ee818` | **BRANCH** | `` | `(ram, 0x5ee598, 1)` | Unconditional jump to target address |
| 4697 | `0x5ee824` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x98635c, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 4698 | `0x5ee824` | **CBRANCH** | `` | `(ram, 0x5ee598, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 4699 | `0x5ee830` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x986360, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 4700 | `0x5ee830` | **CBRANCH** | `` | `(ram, 0x5ee598, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 4701 | `0x5ee834` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328080, 8)` | Direct function call |
| 4702 | `0x5ee834` | **INDIRECT** | `(ram, 0x98635c, 1)` | `(ram, 0x98635c, 1), (const, 0x833, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4703 | `0x5ee834` | **INDIRECT** | `(ram, 0x986360, 1)` | `(ram, 0x986360, 1), (const, 0x833, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4704 | `0x5ee834` | **INDIRECT** | `(ram, 0xcc3ae8, 4)` | `(ram, 0xcc3ae8, 4), (const, 0x833, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4705 | `0x5ee834` | **INDIRECT** | `(ram, 0xcc3aec, 4)` | `(ram, 0xcc3aec, 4), (const, 0x833, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4706 | `0x5ee834` | **INDIRECT** | `(ram, 0xcc3af0, 4)` | `(ram, 0xcc3af0, 4), (const, 0x833, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4707 | `0x5ee834` | **INDIRECT** | `(ram, 0xcc3af8, 1)` | `(ram, 0xcc3af8, 1), (const, 0x833, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4708 | `0x5ee834` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x833, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4709 | `0x5ee834` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x833, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4710 | `0x5ee834` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x833, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4711 | `0x5ee834` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x833, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4712 | `0x5ee834` | **INDIRECT** | `(ram, 0x9d2010, 8)` | `(ram, 0x9d2010, 8), (const, 0x833, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4713 | `0x5ee834` | **INDIRECT** | `(ram, 0x9f3e90, 1)` | `(ram, 0x9f3e90, 1), (const, 0x833, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4714 | `0x5ee834` | **INDIRECT** | `(ram, 0xa8225a, 1)` | `(ram, 0xa8225a, 1), (const, 0x833, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4715 | `0x5ee834` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x833, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4716 | `0x5ee834` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x833, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4717 | `0x5ee834` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x833, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4718 | `0x5ee834` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x833, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4719 | `0x5ee834` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x833, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4720 | `0x5ee834` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x833, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4721 | `0x5ee834` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x833, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4722 | `0x5ee834` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x833, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4723 | `0x5ee834` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x833, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4724 | `0x5ee834` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x833, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4725 | `0x5ee834` | **INDIRECT** | `(ram, 0xd9f590, 4)` | `(ram, 0xd9f590, 4), (const, 0x833, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4726 | `0x5ee838` | **CBRANCH** | `` | `(ram, 0x5ee598, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 4727 | `0x5ee83c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32bbf0, 8)` | Direct function call |
| 4728 | `0x5ee83c` | **INDIRECT** | `(ram, 0x98635c, 1)` | `(ram, 0x98635c, 1), (const, 0x83a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4729 | `0x5ee83c` | **INDIRECT** | `(ram, 0x986360, 1)` | `(ram, 0x986360, 1), (const, 0x83a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4730 | `0x5ee83c` | **INDIRECT** | `(ram, 0xcc3ae8, 4)` | `(ram, 0xcc3ae8, 4), (const, 0x83a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4731 | `0x5ee83c` | **INDIRECT** | `(ram, 0xcc3aec, 4)` | `(ram, 0xcc3aec, 4), (const, 0x83a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4732 | `0x5ee83c` | **INDIRECT** | `(ram, 0xcc3af0, 4)` | `(ram, 0xcc3af0, 4), (const, 0x83a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4733 | `0x5ee83c` | **INDIRECT** | `(ram, 0xcc3af8, 1)` | `(ram, 0xcc3af8, 1), (const, 0x83a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4734 | `0x5ee83c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x83a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4735 | `0x5ee83c` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x83a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4736 | `0x5ee83c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x83a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4737 | `0x5ee83c` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x83a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4738 | `0x5ee83c` | **INDIRECT** | `(ram, 0x9d2010, 8)` | `(ram, 0x9d2010, 8), (const, 0x83a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4739 | `0x5ee83c` | **INDIRECT** | `(ram, 0x9f3e90, 1)` | `(ram, 0x9f3e90, 1), (const, 0x83a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4740 | `0x5ee83c` | **INDIRECT** | `(ram, 0xa8225a, 1)` | `(ram, 0xa8225a, 1), (const, 0x83a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4741 | `0x5ee83c` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x83a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4742 | `0x5ee83c` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x83a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4743 | `0x5ee83c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x83a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4744 | `0x5ee83c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x83a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4745 | `0x5ee83c` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x83a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4746 | `0x5ee83c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x83a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4747 | `0x5ee83c` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x83a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4748 | `0x5ee83c` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x83a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4749 | `0x5ee83c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x83a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4750 | `0x5ee83c` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x83a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4751 | `0x5ee83c` | **INDIRECT** | `(ram, 0xd9f590, 4)` | `(ram, 0xd9f590, 4), (const, 0x83a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4752 | `0x5ee84c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(ram, 0xcc2418, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 4753 | `0x5ee84c` | **CBRANCH** | `` | `(ram, 0x5ee598, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 4754 | `0x5ee850` | **CBRANCH** | `` | `(ram, 0x5ee598, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 4755 | `0x5ee854` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 4756 | `0x5ee854` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x184, 8)` | Pointer subtraction or struct field offset access |
| 4757 | `0x5ee858` | **BRANCH** | `` | `(ram, 0x5ee810, 1)` | Unconditional jump to target address |
| 4758 | `0x5ee85c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 4759 | `0x5ee85c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x10d, 8)` | Pointer subtraction or struct field offset access |
| 4760 | `0x5ee860` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 4761 | `0x5ee860` | **CBRANCH** | `` | `(ram, 0x5edc7c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 4762 | `0x5ee868` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x325c50, 8), (register, 0x4000, 8)` | Direct function call |
| 4763 | `0x5ee868` | **INT_ZEXT** | `(unique, 0x10003950, 8)` | `(register, 0x4000, 1)` | Zero-extend integer to a larger bit-width |
| 4764 | `0x5ee868` | **INDIRECT** | `(register, 0x5060, 8)` | `(register, 0x5060, 8), (const, 0x1324, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4765 | `0x5ee868` | **INDIRECT** | `(ram, 0x98635c, 1)` | `(ram, 0x98635c, 1), (const, 0x1324, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4766 | `0x5ee868` | **INDIRECT** | `(ram, 0x986360, 1)` | `(ram, 0x986360, 1), (const, 0x1324, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4767 | `0x5ee868` | **INDIRECT** | `(ram, 0xcc3ae8, 4)` | `(ram, 0xcc3ae8, 4), (const, 0x1324, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4768 | `0x5ee868` | **INDIRECT** | `(ram, 0xcc3aec, 4)` | `(ram, 0xcc3aec, 4), (const, 0x1324, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4769 | `0x5ee868` | **INDIRECT** | `(ram, 0xcc3af0, 4)` | `(ram, 0xcc3af0, 4), (const, 0x1324, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4770 | `0x5ee868` | **INDIRECT** | `(ram, 0xcc3af8, 1)` | `(ram, 0xcc3af8, 1), (const, 0x1324, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4771 | `0x5ee868` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x1324, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4772 | `0x5ee868` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x1324, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4773 | `0x5ee868` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x1324, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4774 | `0x5ee868` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x1324, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4775 | `0x5ee868` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1324, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4776 | `0x5ee868` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x1324, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4777 | `0x5ee868` | **INDIRECT** | `(ram, 0x9d2010, 8)` | `(ram, 0x9d2010, 8), (const, 0x1324, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4778 | `0x5ee868` | **INDIRECT** | `(ram, 0x9f3e90, 1)` | `(ram, 0x9f3e90, 1), (const, 0x1324, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4779 | `0x5ee868` | **INDIRECT** | `(ram, 0xa8225a, 1)` | `(ram, 0xa8225a, 1), (const, 0x1324, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4780 | `0x5ee868` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x1324, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4781 | `0x5ee868` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x1324, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4782 | `0x5ee868` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x1324, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4783 | `0x5ee868` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1324, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4784 | `0x5ee868` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x1324, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4785 | `0x5ee868` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1324, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4786 | `0x5ee868` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x1324, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4787 | `0x5ee868` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x1324, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4788 | `0x5ee868` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1324, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4789 | `0x5ee868` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x1324, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4790 | `0x5ee868` | **INDIRECT** | `(ram, 0xd9f590, 4)` | `(ram, 0xd9f590, 4), (const, 0x1324, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4791 | `0x5ee868` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10003950, 8)` | Type cast without changing bit representation |
| 4792 | `0x5ee86c` | **CBRANCH** | `` | `(ram, 0x5edc7c, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 4793 | `0x5ee870` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000104f, 8)` | Load value from memory address |
| 4794 | `0x5ee870` | **PTRSUB** | `(unique, 0x1000104f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4795 | `0x5ee874` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 4796 | `0x5ee874` | **PTRSUB** | `(unique, 0x100021cb, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4797 | `0x5ee874` | **PTRSUB** | `(unique, 0x100021db, 8)` | `(unique, 0x100021cb, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 4798 | `0x5ee874` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100021db, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 4799 | `0x5ee878` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000878, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 4800 | `0x5ee878` | **CBRANCH** | `` | `(ram, 0x5edc7c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 4801 | `0x5ee878` | **INT_AND** | `(unique, 0x10000878, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 4802 | `0x5ee880` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 4803 | `0x5ee880` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x148, 8)` | Pointer subtraction or struct field offset access |
| 4804 | `0x5ee888` | **INT_LESS** | `(unique, 0x10002737, 1)` | `(const, 0x7cf, 4), (unique, 0x10002733, 4)` | Unsigned integer less-than (<) |
| 4805 | `0x5ee888` | **CBRANCH** | `` | `(ram, 0x5ee8c0, 1), (unique, 0x10002737, 1)` | Conditional branch based on boolean condition |
| 4806 | `0x5ee888` | **MULTIEQUAL** | `(unique, 0x10002733, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4807 | `0x5ee890` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 4808 | `0x5ee890` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x14c, 8)` | Pointer subtraction or struct field offset access |
| 4809 | `0x5ee898` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10002733, 4)` | Store value to memory address |
| 4810 | `0x5ee898` | **INDIRECT** | `(ram, 0x98635c, 1)` | `(ram, 0x98635c, 1), (const, 0x1691, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4811 | `0x5ee898` | **INDIRECT** | `(ram, 0x986360, 1)` | `(ram, 0x986360, 1), (const, 0x1691, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4812 | `0x5ee898` | **INDIRECT** | `(ram, 0xcc3ae8, 4)` | `(ram, 0xcc3ae8, 4), (const, 0x1691, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4813 | `0x5ee898` | **INDIRECT** | `(ram, 0xcc3aec, 4)` | `(ram, 0xcc3aec, 4), (const, 0x1691, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4814 | `0x5ee898` | **INDIRECT** | `(ram, 0xcc3af0, 4)` | `(ram, 0xcc3af0, 4), (const, 0x1691, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4815 | `0x5ee898` | **INDIRECT** | `(ram, 0xcc3af8, 1)` | `(ram, 0xcc3af8, 1), (const, 0x1691, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4816 | `0x5ee898` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x1691, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4817 | `0x5ee898` | **INDIRECT** | `(ram, 0x9d2010, 8)` | `(ram, 0x9d2010, 8), (const, 0x1691, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4818 | `0x5ee898` | **INDIRECT** | `(ram, 0x9f3e90, 1)` | `(ram, 0x9f3e90, 1), (const, 0x1691, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4819 | `0x5ee898` | **INDIRECT** | `(ram, 0xa8225a, 1)` | `(ram, 0xa8225a, 1), (const, 0x1691, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4820 | `0x5ee898` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x1691, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4821 | `0x5ee898` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x1691, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4822 | `0x5ee898` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x1691, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4823 | `0x5ee898` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1691, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4824 | `0x5ee898` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x1691, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4825 | `0x5ee898` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1691, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4826 | `0x5ee898` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x1691, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4827 | `0x5ee898` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x1691, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4828 | `0x5ee898` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1691, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4829 | `0x5ee898` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x1691, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4830 | `0x5ee898` | **INDIRECT** | `(ram, 0xd9f590, 4)` | `(ram, 0xd9f590, 4), (const, 0x1691, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4831 | `0x5ee898` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x164, 8)` | Pointer subtraction or struct field offset access |
| 4832 | `0x5ee8a4` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4040, 4)` | P-code operation |
| 4833 | `0x5ee8a4` | **INT_DIV** | `(register, 0x4040, 4)` | `(unique, 0x10002733, 4), (const, 0x3e8, 4)` | Unsigned integer division |
| 4834 | `0x5ee8ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 4835 | `0x5ee8ac` | **INDIRECT** | `(ram, 0x98635c, 1)` | `(ram, 0x98635c, 1), (const, 0x169d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4836 | `0x5ee8ac` | **INDIRECT** | `(ram, 0x986360, 1)` | `(ram, 0x986360, 1), (const, 0x169d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4837 | `0x5ee8ac` | **INDIRECT** | `(ram, 0xcc3ae8, 4)` | `(ram, 0xcc3ae8, 4), (const, 0x169d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4838 | `0x5ee8ac` | **INDIRECT** | `(ram, 0xcc3aec, 4)` | `(ram, 0xcc3aec, 4), (const, 0x169d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4839 | `0x5ee8ac` | **INDIRECT** | `(ram, 0xcc3af0, 4)` | `(ram, 0xcc3af0, 4), (const, 0x169d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4840 | `0x5ee8ac` | **INDIRECT** | `(ram, 0xcc3af8, 1)` | `(ram, 0xcc3af8, 1), (const, 0x169d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4841 | `0x5ee8ac` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x169d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4842 | `0x5ee8ac` | **INDIRECT** | `(ram, 0x9d2010, 8)` | `(ram, 0x9d2010, 8), (const, 0x169d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4843 | `0x5ee8ac` | **INDIRECT** | `(ram, 0x9f3e90, 1)` | `(ram, 0x9f3e90, 1), (const, 0x169d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4844 | `0x5ee8ac` | **INDIRECT** | `(ram, 0xa8225a, 1)` | `(ram, 0xa8225a, 1), (const, 0x169d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4845 | `0x5ee8ac` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x169d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4846 | `0x5ee8ac` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x169d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4847 | `0x5ee8ac` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x169d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4848 | `0x5ee8ac` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x169d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4849 | `0x5ee8ac` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x169d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4850 | `0x5ee8ac` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x169d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4851 | `0x5ee8ac` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x169d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4852 | `0x5ee8ac` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x169d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4853 | `0x5ee8ac` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x169d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4854 | `0x5ee8ac` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x169d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4855 | `0x5ee8ac` | **INDIRECT** | `(ram, 0xd9f590, 4)` | `(ram, 0xd9f590, 4), (const, 0x169d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4856 | `0x5ee8ac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 4857 | `0x5ee8b0` | **CALL** | `` | `(ram, 0x320d20, 8), (const, 0x12, 2), (register, 0x5000, 4)` | Direct function call |
| 4858 | `0x5ee8b0` | **INDIRECT** | `(register, 0x5060, 8)` | `(register, 0x5060, 8), (const, 0x169f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4859 | `0x5ee8b0` | **INDIRECT** | `(ram, 0x98635c, 1)` | `(ram, 0x98635c, 1), (const, 0x169f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4860 | `0x5ee8b0` | **INDIRECT** | `(ram, 0x986360, 1)` | `(ram, 0x986360, 1), (const, 0x169f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4861 | `0x5ee8b0` | **INDIRECT** | `(ram, 0xcc3ae8, 4)` | `(ram, 0xcc3ae8, 4), (const, 0x169f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4862 | `0x5ee8b0` | **INDIRECT** | `(ram, 0xcc3aec, 4)` | `(ram, 0xcc3aec, 4), (const, 0x169f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4863 | `0x5ee8b0` | **INDIRECT** | `(ram, 0xcc3af0, 4)` | `(ram, 0xcc3af0, 4), (const, 0x169f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4864 | `0x5ee8b0` | **INDIRECT** | `(ram, 0xcc3af8, 1)` | `(ram, 0xcc3af8, 1), (const, 0x169f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4865 | `0x5ee8b0` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x169f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4866 | `0x5ee8b0` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x169f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4867 | `0x5ee8b0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x169f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4868 | `0x5ee8b0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x169f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4869 | `0x5ee8b0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x169f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4870 | `0x5ee8b0` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x169f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4871 | `0x5ee8b0` | **INDIRECT** | `(ram, 0x9d2010, 8)` | `(ram, 0x9d2010, 8), (const, 0x169f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4872 | `0x5ee8b0` | **INDIRECT** | `(ram, 0x9f3e90, 1)` | `(ram, 0x9f3e90, 1), (const, 0x169f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4873 | `0x5ee8b0` | **INDIRECT** | `(ram, 0xa8225a, 1)` | `(ram, 0xa8225a, 1), (const, 0x169f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4874 | `0x5ee8b0` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x169f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4875 | `0x5ee8b0` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x169f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4876 | `0x5ee8b0` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x169f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4877 | `0x5ee8b0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x169f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4878 | `0x5ee8b0` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x169f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4879 | `0x5ee8b0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x169f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4880 | `0x5ee8b0` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x169f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4881 | `0x5ee8b0` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x169f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4882 | `0x5ee8b0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x169f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4883 | `0x5ee8b0` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x169f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4884 | `0x5ee8b0` | **INDIRECT** | `(ram, 0xd9f590, 4)` | `(ram, 0xd9f590, 4), (const, 0x169f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4885 | `0x5ee8b4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 4886 | `0x5ee8b4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x14c, 8)` | Pointer subtraction or struct field offset access |
| 4887 | `0x5ee8bc` | **CALL** | `` | `(ram, 0x320d20, 8), (const, 0xb, 2), (register, 0x5000, 4)` | Direct function call |
| 4888 | `0x5ee8bc` | **INDIRECT** | `(register, 0x5060, 8)` | `(register, 0x5060, 8), (const, 0x16a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4889 | `0x5ee8bc` | **INDIRECT** | `(ram, 0x98635c, 1)` | `(ram, 0x98635c, 1), (const, 0x16a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4890 | `0x5ee8bc` | **INDIRECT** | `(ram, 0x986360, 1)` | `(ram, 0x986360, 1), (const, 0x16a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4891 | `0x5ee8bc` | **INDIRECT** | `(ram, 0xcc3ae8, 4)` | `(ram, 0xcc3ae8, 4), (const, 0x16a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4892 | `0x5ee8bc` | **INDIRECT** | `(ram, 0xcc3aec, 4)` | `(ram, 0xcc3aec, 4), (const, 0x16a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4893 | `0x5ee8bc` | **INDIRECT** | `(ram, 0xcc3af0, 4)` | `(ram, 0xcc3af0, 4), (const, 0x16a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4894 | `0x5ee8bc` | **INDIRECT** | `(ram, 0xcc3af8, 1)` | `(ram, 0xcc3af8, 1), (const, 0x16a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4895 | `0x5ee8bc` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x16a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4896 | `0x5ee8bc` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x16a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4897 | `0x5ee8bc` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x16a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4898 | `0x5ee8bc` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x16a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4899 | `0x5ee8bc` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x16a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4900 | `0x5ee8bc` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x16a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4901 | `0x5ee8bc` | **INDIRECT** | `(ram, 0x9d2010, 8)` | `(ram, 0x9d2010, 8), (const, 0x16a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4902 | `0x5ee8bc` | **INDIRECT** | `(ram, 0x9f3e90, 1)` | `(ram, 0x9f3e90, 1), (const, 0x16a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4903 | `0x5ee8bc` | **INDIRECT** | `(ram, 0xa8225a, 1)` | `(ram, 0xa8225a, 1), (const, 0x16a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4904 | `0x5ee8bc` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x16a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4905 | `0x5ee8bc` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x16a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4906 | `0x5ee8bc` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x16a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4907 | `0x5ee8bc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x16a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4908 | `0x5ee8bc` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x16a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4909 | `0x5ee8bc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x16a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4910 | `0x5ee8bc` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x16a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4911 | `0x5ee8bc` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x16a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4912 | `0x5ee8bc` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x16a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4913 | `0x5ee8bc` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x16a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4914 | `0x5ee8bc` | **INDIRECT** | `(ram, 0xd9f590, 4)` | `(ram, 0xd9f590, 4), (const, 0x16a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4915 | `0x5ee8c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10003618, 8), (const, 0x0, 4)` | Store value to memory address |
| 4916 | `0x5ee8c0` | **MULTIEQUAL** | `(register, 0x5060, 8)` | `(register, 0x5060, 8), (register, 0x5060, 8), (register, 0x5060, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4917 | `0x5ee8c0` | **INDIRECT** | `(ram, 0x98635c, 1)` | `(ram, 0x98635c, 1), (const, 0x1688, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4918 | `0x5ee8c0` | **MULTIEQUAL** | `(ram, 0x98635c, 1)` | `(ram, 0x98635c, 1), (ram, 0x98635c, 1), (ram, 0x98635c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4919 | `0x5ee8c0` | **INDIRECT** | `(ram, 0x986360, 1)` | `(ram, 0x986360, 1), (const, 0x1688, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4920 | `0x5ee8c0` | **MULTIEQUAL** | `(ram, 0x986360, 1)` | `(ram, 0x986360, 1), (ram, 0x986360, 1), (ram, 0x986360, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4921 | `0x5ee8c0` | **INDIRECT** | `(ram, 0xcc3ae8, 4)` | `(ram, 0xcc3ae8, 4), (const, 0x1688, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4922 | `0x5ee8c0` | **MULTIEQUAL** | `(ram, 0xcc3ae8, 4)` | `(ram, 0xcc3ae8, 4), (ram, 0xcc3ae8, 4), (ram, 0xcc3ae8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4923 | `0x5ee8c0` | **INDIRECT** | `(ram, 0xcc3aec, 4)` | `(ram, 0xcc3aec, 4), (const, 0x1688, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4924 | `0x5ee8c0` | **MULTIEQUAL** | `(ram, 0xcc3aec, 4)` | `(ram, 0xcc3aec, 4), (ram, 0xcc3aec, 4), (ram, 0xcc3aec, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4925 | `0x5ee8c0` | **INDIRECT** | `(ram, 0xcc3af0, 4)` | `(ram, 0xcc3af0, 4), (const, 0x1688, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4926 | `0x5ee8c0` | **MULTIEQUAL** | `(ram, 0xcc3af0, 4)` | `(ram, 0xcc3af0, 4), (ram, 0xcc3af0, 4), (ram, 0xcc3af0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4927 | `0x5ee8c0` | **INDIRECT** | `(ram, 0xcc3af8, 1)` | `(ram, 0xcc3af8, 1), (const, 0x1688, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4928 | `0x5ee8c0` | **MULTIEQUAL** | `(ram, 0xcc3af8, 1)` | `(ram, 0xcc3af8, 1), (ram, 0xcc3af8, 1), (ram, 0xcc3af8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4929 | `0x5ee8c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4930 | `0x5ee8c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4931 | `0x5ee8c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4932 | `0x5ee8c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4933 | `0x5ee8c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4934 | `0x5ee8c0` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x1688, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4935 | `0x5ee8c0` | **MULTIEQUAL** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (ram, 0x9be728, 4), (ram, 0x9be728, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4936 | `0x5ee8c0` | **INDIRECT** | `(ram, 0x9d2010, 8)` | `(ram, 0x9d2010, 8), (const, 0x1688, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4937 | `0x5ee8c0` | **MULTIEQUAL** | `(ram, 0x9d2010, 8)` | `(ram, 0x9d2010, 8), (ram, 0x9d2010, 8), (ram, 0x9d2010, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4938 | `0x5ee8c0` | **INDIRECT** | `(ram, 0x9f3e90, 1)` | `(ram, 0x9f3e90, 1), (const, 0x1688, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4939 | `0x5ee8c0` | **MULTIEQUAL** | `(ram, 0x9f3e90, 1)` | `(ram, 0x9f3e90, 1), (ram, 0x9f3e90, 1), (ram, 0x9f3e90, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4940 | `0x5ee8c0` | **INDIRECT** | `(ram, 0xa8225a, 1)` | `(ram, 0xa8225a, 1), (const, 0x1688, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4941 | `0x5ee8c0` | **MULTIEQUAL** | `(ram, 0xa8225a, 1)` | `(ram, 0xa8225a, 1), (ram, 0xa8225a, 1), (ram, 0xa8225a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4942 | `0x5ee8c0` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x1688, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4943 | `0x5ee8c0` | **MULTIEQUAL** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (ram, 0xca8925, 1), (ram, 0xca8925, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4944 | `0x5ee8c0` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x1688, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4945 | `0x5ee8c0` | **MULTIEQUAL** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (ram, 0xcba913, 1), (ram, 0xcba913, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4946 | `0x5ee8c0` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x1688, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4947 | `0x5ee8c0` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4948 | `0x5ee8c0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1688, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4949 | `0x5ee8c0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4950 | `0x5ee8c0` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x1688, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4951 | `0x5ee8c0` | **MULTIEQUAL** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (ram, 0xcdc564, 4), (ram, 0xcdc564, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4952 | `0x5ee8c0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1688, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4953 | `0x5ee8c0` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4954 | `0x5ee8c0` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x1688, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4955 | `0x5ee8c0` | **MULTIEQUAL** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (ram, 0xcdc590, 1), (ram, 0xcdc590, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4956 | `0x5ee8c0` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x1688, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4957 | `0x5ee8c0` | **MULTIEQUAL** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (ram, 0xcdc910, 8), (ram, 0xcdc910, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4958 | `0x5ee8c0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1688, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4959 | `0x5ee8c0` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4960 | `0x5ee8c0` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x1688, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4961 | `0x5ee8c0` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 4962 | `0x5ee8c0` | **INDIRECT** | `(ram, 0xd9f590, 4)` | `(ram, 0xd9f590, 4), (const, 0x1688, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4963 | `0x5ee8c0` | **MULTIEQUAL** | `(ram, 0xd9f590, 4)` | `(ram, 0xd9f590, 4), (ram, 0xd9f590, 4), (ram, 0xd9f590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4964 | `0x5ee8c0` | **PTRSUB** | `(unique, 0x10003618, 8)` | `(register, 0x4000, 8), (const, 0x148, 8)` | Pointer subtraction or struct field offset access |
| 4965 | `0x5ee8c0` | **PTRSUB** | `(unique, 0x10003620, 8)` | `(register, 0x4000, 8), (const, 0x14c, 8)` | Pointer subtraction or struct field offset access |
| 4966 | `0x5ee8c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10003620, 8), (const, 0x0, 4)` | Store value to memory address |
| 4967 | `0x5ee8c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 4968 | `0x5ee8c4` | **MULTIEQUAL** | `(register, 0x5060, 8)` | `(register, 0x5060, 8), (register, 0x5060, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4969 | `0x5ee8c4` | **INDIRECT** | `(ram, 0x98635c, 1)` | `(ram, 0x98635c, 1), (const, 0x1562, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4970 | `0x5ee8c4` | **MULTIEQUAL** | `(ram, 0x98635c, 1)` | `(ram, 0x98635c, 1), (ram, 0x98635c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4971 | `0x5ee8c4` | **INDIRECT** | `(ram, 0x986360, 1)` | `(ram, 0x986360, 1), (const, 0x1562, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4972 | `0x5ee8c4` | **MULTIEQUAL** | `(ram, 0x986360, 1)` | `(ram, 0x986360, 1), (ram, 0x986360, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4973 | `0x5ee8c4` | **INDIRECT** | `(ram, 0xcc3ae8, 4)` | `(ram, 0xcc3ae8, 4), (const, 0x1562, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4974 | `0x5ee8c4` | **MULTIEQUAL** | `(ram, 0xcc3ae8, 4)` | `(ram, 0xcc3ae8, 4), (ram, 0xcc3ae8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4975 | `0x5ee8c4` | **INDIRECT** | `(ram, 0xcc3aec, 4)` | `(ram, 0xcc3aec, 4), (const, 0x1562, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4976 | `0x5ee8c4` | **MULTIEQUAL** | `(ram, 0xcc3aec, 4)` | `(ram, 0xcc3aec, 4), (ram, 0xcc3aec, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4977 | `0x5ee8c4` | **INDIRECT** | `(ram, 0xcc3af0, 4)` | `(ram, 0xcc3af0, 4), (const, 0x1562, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4978 | `0x5ee8c4` | **MULTIEQUAL** | `(ram, 0xcc3af0, 4)` | `(ram, 0xcc3af0, 4), (ram, 0xcc3af0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4979 | `0x5ee8c4` | **INDIRECT** | `(ram, 0xcc3af8, 1)` | `(ram, 0xcc3af8, 1), (const, 0x1562, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4980 | `0x5ee8c4` | **MULTIEQUAL** | `(ram, 0xcc3af8, 1)` | `(ram, 0xcc3af8, 1), (ram, 0xcc3af8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4981 | `0x5ee8c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4982 | `0x5ee8c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4983 | `0x5ee8c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4984 | `0x5ee8c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4985 | `0x5ee8c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4986 | `0x5ee8c4` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x1562, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4987 | `0x5ee8c4` | **MULTIEQUAL** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (ram, 0x9be728, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4988 | `0x5ee8c4` | **INDIRECT** | `(ram, 0x9d2010, 8)` | `(ram, 0x9d2010, 8), (const, 0x1562, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4989 | `0x5ee8c4` | **MULTIEQUAL** | `(ram, 0x9d2010, 8)` | `(ram, 0x9d2010, 8), (ram, 0x9d2010, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4990 | `0x5ee8c4` | **INDIRECT** | `(ram, 0x9f3e90, 1)` | `(ram, 0x9f3e90, 1), (const, 0x1562, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4991 | `0x5ee8c4` | **MULTIEQUAL** | `(ram, 0x9f3e90, 1)` | `(ram, 0x9f3e90, 1), (ram, 0x9f3e90, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4992 | `0x5ee8c4` | **INDIRECT** | `(ram, 0xa8225a, 1)` | `(ram, 0xa8225a, 1), (const, 0x1562, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4993 | `0x5ee8c4` | **MULTIEQUAL** | `(ram, 0xa8225a, 1)` | `(ram, 0xa8225a, 1), (ram, 0xa8225a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4994 | `0x5ee8c4` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x1562, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4995 | `0x5ee8c4` | **MULTIEQUAL** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (ram, 0xca8925, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4996 | `0x5ee8c4` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x1562, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4997 | `0x5ee8c4` | **MULTIEQUAL** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (ram, 0xcba913, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4998 | `0x5ee8c4` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x1562, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4999 | `0x5ee8c4` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5000 | `0x5ee8c4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1562, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5001 | `0x5ee8c4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5002 | `0x5ee8c4` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x1562, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5003 | `0x5ee8c4` | **MULTIEQUAL** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (ram, 0xcdc564, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5004 | `0x5ee8c4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1562, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5005 | `0x5ee8c4` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5006 | `0x5ee8c4` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x1562, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5007 | `0x5ee8c4` | **MULTIEQUAL** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (ram, 0xcdc590, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 5008 | `0x5ee8c4` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x1562, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5009 | `0x5ee8c4` | **MULTIEQUAL** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (ram, 0xcdc910, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5010 | `0x5ee8c4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1562, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5011 | `0x5ee8c4` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 5012 | `0x5ee8c4` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x1562, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5013 | `0x5ee8c4` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 5014 | `0x5ee8c4` | **INDIRECT** | `(ram, 0xd9f590, 4)` | `(ram, 0xd9f590, 4), (const, 0x1562, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5015 | `0x5ee8c4` | **MULTIEQUAL** | `(ram, 0xd9f590, 4)` | `(ram, 0xd9f590, 4), (ram, 0xd9f590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5016 | `0x5ee8c4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x150, 8)` | Pointer subtraction or struct field offset access |
| 5017 | `0x5ee8c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 5018 | `0x5ee8c8` | **MULTIEQUAL** | `(register, 0x5060, 8)` | `(register, 0x5060, 8), (register, 0x5060, 8), (register, 0x5060, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 5019 | `0x5ee8c8` | **INDIRECT** | `(ram, 0x98635c, 1)` | `(ram, 0x98635c, 1), (const, 0x1565, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5020 | `0x5ee8c8` | **MULTIEQUAL** | `(ram, 0x98635c, 1)` | `(ram, 0x98635c, 1), (ram, 0x98635c, 1), (ram, 0x98635c, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 5021 | `0x5ee8c8` | **INDIRECT** | `(ram, 0x986360, 1)` | `(ram, 0x986360, 1), (const, 0x1565, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5022 | `0x5ee8c8` | **MULTIEQUAL** | `(ram, 0x986360, 1)` | `(ram, 0x986360, 1), (ram, 0x986360, 1), (ram, 0x986360, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 5023 | `0x5ee8c8` | **INDIRECT** | `(ram, 0xcc3ae8, 4)` | `(ram, 0xcc3ae8, 4), (const, 0x1565, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5024 | `0x5ee8c8` | **MULTIEQUAL** | `(ram, 0xcc3ae8, 4)` | `(ram, 0xcc3ae8, 4), (ram, 0xcc3ae8, 4), (ram, 0xcc3ae8, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 5025 | `0x5ee8c8` | **INDIRECT** | `(ram, 0xcc3aec, 4)` | `(ram, 0xcc3aec, 4), (const, 0x1565, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5026 | `0x5ee8c8` | **MULTIEQUAL** | `(ram, 0xcc3aec, 4)` | `(ram, 0xcc3aec, 4), (ram, 0xcc3aec, 4), (ram, 0xcc3aec, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 5027 | `0x5ee8c8` | **INDIRECT** | `(ram, 0xcc3af0, 4)` | `(ram, 0xcc3af0, 4), (const, 0x1565, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5028 | `0x5ee8c8` | **MULTIEQUAL** | `(ram, 0xcc3af0, 4)` | `(ram, 0xcc3af0, 4), (ram, 0xcc3af0, 4), (ram, 0xcc3af0, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 5029 | `0x5ee8c8` | **INDIRECT** | `(ram, 0xcc3af8, 1)` | `(ram, 0xcc3af8, 1), (const, 0x1565, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5030 | `0x5ee8c8` | **MULTIEQUAL** | `(ram, 0xcc3af8, 1)` | `(ram, 0xcc3af8, 1), (ram, 0xcc3af8, 1), (ram, 0xcc3af8, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 5031 | `0x5ee8c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 5032 | `0x5ee8c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 5033 | `0x5ee8c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 5034 | `0x5ee8c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 5035 | `0x5ee8c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 5036 | `0x5ee8c8` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x1565, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5037 | `0x5ee8c8` | **MULTIEQUAL** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (ram, 0x9be728, 4), (ram, 0x9be728, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 5038 | `0x5ee8c8` | **INDIRECT** | `(ram, 0x9d2010, 8)` | `(ram, 0x9d2010, 8), (const, 0x1565, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5039 | `0x5ee8c8` | **MULTIEQUAL** | `(ram, 0x9d2010, 8)` | `(ram, 0x9d2010, 8), (ram, 0x9d2010, 8), (ram, 0x9d2010, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 5040 | `0x5ee8c8` | **INDIRECT** | `(ram, 0x9f3e90, 1)` | `(ram, 0x9f3e90, 1), (const, 0x1565, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5041 | `0x5ee8c8` | **MULTIEQUAL** | `(ram, 0x9f3e90, 1)` | `(ram, 0x9f3e90, 1), (ram, 0x9f3e90, 1), (ram, 0x9f3e90, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 5042 | `0x5ee8c8` | **INDIRECT** | `(ram, 0xa8225a, 1)` | `(ram, 0xa8225a, 1), (const, 0x1565, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5043 | `0x5ee8c8` | **MULTIEQUAL** | `(ram, 0xa8225a, 1)` | `(ram, 0xa8225a, 1), (ram, 0xa8225a, 1), (ram, 0xa8225a, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 5044 | `0x5ee8c8` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x1565, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5045 | `0x5ee8c8` | **MULTIEQUAL** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (ram, 0xca8925, 1), (ram, 0xca8925, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 5046 | `0x5ee8c8` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x1565, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5047 | `0x5ee8c8` | **MULTIEQUAL** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (ram, 0xcba913, 1), (ram, 0xcba913, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 5048 | `0x5ee8c8` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x1565, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5049 | `0x5ee8c8` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 5050 | `0x5ee8c8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1565, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5051 | `0x5ee8c8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 5052 | `0x5ee8c8` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x1565, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5053 | `0x5ee8c8` | **MULTIEQUAL** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (ram, 0xcdc564, 4), (ram, 0xcdc564, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 5054 | `0x5ee8c8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1565, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5055 | `0x5ee8c8` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 5056 | `0x5ee8c8` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x1565, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5057 | `0x5ee8c8` | **MULTIEQUAL** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (ram, 0xcdc590, 1), (ram, 0xcdc590, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 5058 | `0x5ee8c8` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x1565, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5059 | `0x5ee8c8` | **MULTIEQUAL** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (ram, 0xcdc910, 8), (ram, 0xcdc910, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 5060 | `0x5ee8c8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1565, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5061 | `0x5ee8c8` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 5062 | `0x5ee8c8` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x1565, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5063 | `0x5ee8c8` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 5064 | `0x5ee8c8` | **INDIRECT** | `(ram, 0xd9f590, 4)` | `(ram, 0xd9f590, 4), (const, 0x1565, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5065 | `0x5ee8c8` | **MULTIEQUAL** | `(ram, 0xd9f590, 4)` | `(ram, 0xd9f590, 4), (ram, 0xd9f590, 4), (ram, 0xd9f590, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 5066 | `0x5ee8c8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x134, 8)` | Pointer subtraction or struct field offset access |
| 5067 | `0x5ee8cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 5068 | `0x5ee8cc` | **INDIRECT** | `(ram, 0x98635c, 1)` | `(ram, 0x98635c, 1), (const, 0x1568, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5069 | `0x5ee8cc` | **INDIRECT** | `(ram, 0x986360, 1)` | `(ram, 0x986360, 1), (const, 0x1568, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5070 | `0x5ee8cc` | **INDIRECT** | `(ram, 0xcc3ae8, 4)` | `(ram, 0xcc3ae8, 4), (const, 0x1568, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5071 | `0x5ee8cc` | **INDIRECT** | `(ram, 0xcc3aec, 4)` | `(ram, 0xcc3aec, 4), (const, 0x1568, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5072 | `0x5ee8cc` | **INDIRECT** | `(ram, 0xcc3af0, 4)` | `(ram, 0xcc3af0, 4), (const, 0x1568, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5073 | `0x5ee8cc` | **INDIRECT** | `(ram, 0xcc3af8, 1)` | `(ram, 0xcc3af8, 1), (const, 0x1568, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5074 | `0x5ee8cc` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x1568, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5075 | `0x5ee8cc` | **INDIRECT** | `(ram, 0x9d2010, 8)` | `(ram, 0x9d2010, 8), (const, 0x1568, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5076 | `0x5ee8cc` | **INDIRECT** | `(ram, 0x9f3e90, 1)` | `(ram, 0x9f3e90, 1), (const, 0x1568, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5077 | `0x5ee8cc` | **INDIRECT** | `(ram, 0xa8225a, 1)` | `(ram, 0xa8225a, 1), (const, 0x1568, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5078 | `0x5ee8cc` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x1568, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5079 | `0x5ee8cc` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x1568, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5080 | `0x5ee8cc` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x1568, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5081 | `0x5ee8cc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1568, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5082 | `0x5ee8cc` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x1568, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5083 | `0x5ee8cc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1568, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5084 | `0x5ee8cc` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x1568, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5085 | `0x5ee8cc` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x1568, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5086 | `0x5ee8cc` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1568, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5087 | `0x5ee8cc` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x1568, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5088 | `0x5ee8cc` | **INDIRECT** | `(ram, 0xd9f590, 4)` | `(ram, 0xd9f590, 4), (const, 0x1568, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5089 | `0x5ee8cc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x13c, 8)` | Pointer subtraction or struct field offset access |
| 5090 | `0x5ee8d0` | **BRANCH** | `` | `(ram, 0x5ed9b0, 1)` | Unconditional jump to target address |
| 5091 | `0x5ee8e0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 5092 | `0x5ee8e0` | **PTRADD** | `(unique, 0x100021f3, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x758, 8)` | Pointer arithmetic with element-size scaling |
| 5093 | `0x5ee8e0` | **PTRSUB** | `(unique, 0x100021fb, 8)` | `(unique, 0x100021f3, 8), (const, 0x198, 8)` | Pointer subtraction or struct field offset access |
| 5094 | `0x5ee8e0` | **PTRSUB** | `(unique, 0x1000220b, 8)` | `(unique, 0x100021fb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5095 | `0x5ee8e0` | **PTRSUB** | `(unique, 0x1000221b, 8)` | `(unique, 0x1000220b, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 5096 | `0x5ee8e0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000221b, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 5097 | `0x5ee8e4` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x3f800000, 4), (unique, 0x100038a8, 4)` | Floating-point less-than-or-equal |
| 5098 | `0x5ee8e4` | **CAST** | `(unique, 0x100038a8, 4)` | `(register, 0x5020, 4)` | Type cast without changing bit representation |
| 5099 | `0x5ee8e8` | **CBRANCH** | `` | `(ram, 0x5ee8f8, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 5100 | `0x5ee8ec` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 5101 | `0x5ee8ec` | **PTRADD** | `(unique, 0x10002233, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x758, 8)` | Pointer arithmetic with element-size scaling |
| 5102 | `0x5ee8ec` | **PTRSUB** | `(unique, 0x1000223b, 8)` | `(unique, 0x10002233, 8), (const, 0x198, 8)` | Pointer subtraction or struct field offset access |
| 5103 | `0x5ee8ec` | **PTRSUB** | `(unique, 0x1000224b, 8)` | `(unique, 0x1000223b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5104 | `0x5ee8ec` | **PTRSUB** | `(unique, 0x1000225b, 8)` | `(unique, 0x1000224b, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 5105 | `0x5ee8ec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000225b, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 5106 | `0x5ee8f0` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x3f800000, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 5107 | `0x5ee8f4` | **CBRANCH** | `` | `(ram, 0x5eeaf8, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 5108 | `0x5ee8f8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 5109 | `0x5ee8f8` | **PTRSUB** | `(unique, 0x10002273, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5110 | `0x5ee8f8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10002273, 8), (const, 0x124, 8)` | Pointer subtraction or struct field offset access |
| 5111 | `0x5ee8fc` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point inequality comparison |
| 5112 | `0x5ee900` | **CBRANCH** | `` | `(ram, 0x5eeaf8, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 5113 | `0x5ee914` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 5114 | `0x5ee914` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x140, 8)` | Pointer subtraction or struct field offset access |
| 5115 | `0x5ee928` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(ram, 0xcdc580, 4), (const, 0x42480000, 4)` | Floating-point division |
| 5116 | `0x5ee92c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 5117 | `0x5ee92c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x150, 8)` | Pointer subtraction or struct field offset access |
| 5118 | `0x5ee930` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x447a0000, 4)` | Floating-point multiplication |
| 5119 | `0x5ee938` | **TRUNC** | `(register, 0x4048, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 5120 | `0x5ee93c` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x48f00, 4), (register, 0x4048, 4)` | Integer addition |
| 5121 | `0x5ee940` | **CALLOTHER** | `(unique, 0x100038ac, 4)` | `(const, 0x10a, 4), (register, 0x5020, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 5122 | `0x5ee940` | **CAST** | `(register, 0x5020, 4)` | `(unique, 0x100038ac, 4)` | Type cast without changing bit representation |
| 5123 | `0x5ee944` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(register, 0x4048, 4)` | Zero-extend integer to a larger bit-width |
| 5124 | `0x5ee944` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 5125 | `0x5ee948` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x23d00, 4)` | Store value to memory address |
| 5126 | `0x5ee948` | **INDIRECT** | `(ram, 0x98635c, 1)` | `(ram, 0x98635c, 1), (const, 0x1738, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5127 | `0x5ee948` | **INDIRECT** | `(ram, 0x986360, 1)` | `(ram, 0x986360, 1), (const, 0x1738, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5128 | `0x5ee948` | **INDIRECT** | `(ram, 0xcc3ae8, 4)` | `(ram, 0xcc3ae8, 4), (const, 0x1738, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5129 | `0x5ee948` | **INDIRECT** | `(ram, 0xcc3aec, 4)` | `(ram, 0xcc3aec, 4), (const, 0x1738, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5130 | `0x5ee948` | **INDIRECT** | `(ram, 0xcc3af0, 4)` | `(ram, 0xcc3af0, 4), (const, 0x1738, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5131 | `0x5ee948` | **INDIRECT** | `(ram, 0xcc3af8, 1)` | `(ram, 0xcc3af8, 1), (const, 0x1738, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5132 | `0x5ee948` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x1738, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5133 | `0x5ee948` | **INDIRECT** | `(ram, 0x9d2010, 8)` | `(ram, 0x9d2010, 8), (const, 0x1738, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5134 | `0x5ee948` | **INDIRECT** | `(ram, 0x9f3e90, 1)` | `(ram, 0x9f3e90, 1), (const, 0x1738, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5135 | `0x5ee948` | **INDIRECT** | `(ram, 0xa8225a, 1)` | `(ram, 0xa8225a, 1), (const, 0x1738, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5136 | `0x5ee948` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x1738, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5137 | `0x5ee948` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x1738, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5138 | `0x5ee948` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x1738, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5139 | `0x5ee948` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1738, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5140 | `0x5ee948` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x1738, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5141 | `0x5ee948` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1738, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5142 | `0x5ee948` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x1738, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5143 | `0x5ee948` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x1738, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5144 | `0x5ee948` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1738, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5145 | `0x5ee948` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x1738, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5146 | `0x5ee948` | **INDIRECT** | `(ram, 0xd9f590, 4)` | `(ram, 0xd9f590, 4), (const, 0x1738, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5147 | `0x5ee948` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x140, 8)` | Pointer subtraction or struct field offset access |
| 5148 | `0x5ee94c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 5149 | `0x5ee94c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x144, 8)` | Pointer subtraction or struct field offset access |
| 5150 | `0x5ee950` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0xbe4ccccd, 4)` | Floating-point multiplication |
| 5151 | `0x5ee950` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 5152 | `0x5ee954` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 5153 | `0x5ee954` | **PTRSUB** | `(unique, 0x1000228b, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5154 | `0x5ee954` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000228b, 8), (const, 0x120, 8)` | Pointer subtraction or struct field offset access |
| 5155 | `0x5ee958` | **COPY** | `(register, 0x5060, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 5156 | `0x5ee95c` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 5157 | `0x5ee95c` | **CBRANCH** | `` | `(ram, 0x5ee960, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 5158 | `0x5ee95c` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 5159 | `0x5ee960` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 5160 | `0x5ee960` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5161 | `0x5ee964` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point addition |
| 5162 | `0x5ee968` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 5163 | `0x5ee968` | **INDIRECT** | `(ram, 0x98635c, 1)` | `(ram, 0x98635c, 1), (const, 0x1761, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5164 | `0x5ee968` | **INDIRECT** | `(ram, 0x986360, 1)` | `(ram, 0x986360, 1), (const, 0x1761, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5165 | `0x5ee968` | **INDIRECT** | `(ram, 0xcc3ae8, 4)` | `(ram, 0xcc3ae8, 4), (const, 0x1761, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5166 | `0x5ee968` | **INDIRECT** | `(ram, 0xcc3aec, 4)` | `(ram, 0xcc3aec, 4), (const, 0x1761, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5167 | `0x5ee968` | **INDIRECT** | `(ram, 0xcc3af0, 4)` | `(ram, 0xcc3af0, 4), (const, 0x1761, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5168 | `0x5ee968` | **INDIRECT** | `(ram, 0xcc3af8, 1)` | `(ram, 0xcc3af8, 1), (const, 0x1761, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5169 | `0x5ee968` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x1761, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5170 | `0x5ee968` | **INDIRECT** | `(ram, 0x9d2010, 8)` | `(ram, 0x9d2010, 8), (const, 0x1761, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5171 | `0x5ee968` | **INDIRECT** | `(ram, 0x9f3e90, 1)` | `(ram, 0x9f3e90, 1), (const, 0x1761, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5172 | `0x5ee968` | **INDIRECT** | `(ram, 0xa8225a, 1)` | `(ram, 0xa8225a, 1), (const, 0x1761, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5173 | `0x5ee968` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x1761, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5174 | `0x5ee968` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x1761, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5175 | `0x5ee968` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x1761, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5176 | `0x5ee968` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1761, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5177 | `0x5ee968` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x1761, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5178 | `0x5ee968` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1761, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5179 | `0x5ee968` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x1761, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5180 | `0x5ee968` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x1761, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5181 | `0x5ee968` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1761, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5182 | `0x5ee968` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x1761, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5183 | `0x5ee968` | **INDIRECT** | `(ram, 0xd9f590, 4)` | `(ram, 0xd9f590, 4), (const, 0x1761, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5184 | `0x5ee968` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x144, 8)` | Pointer subtraction or struct field offset access |
| 5185 | `0x5ee96c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4)` | Store value to memory address |
| 5186 | `0x5ee96c` | **INDIRECT** | `(ram, 0x98635c, 1)` | `(ram, 0x98635c, 1), (const, 0x1763, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5187 | `0x5ee96c` | **INDIRECT** | `(ram, 0x986360, 1)` | `(ram, 0x986360, 1), (const, 0x1763, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5188 | `0x5ee96c` | **INDIRECT** | `(ram, 0xcc3ae8, 4)` | `(ram, 0xcc3ae8, 4), (const, 0x1763, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5189 | `0x5ee96c` | **INDIRECT** | `(ram, 0xcc3aec, 4)` | `(ram, 0xcc3aec, 4), (const, 0x1763, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5190 | `0x5ee96c` | **INDIRECT** | `(ram, 0xcc3af0, 4)` | `(ram, 0xcc3af0, 4), (const, 0x1763, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5191 | `0x5ee96c` | **INDIRECT** | `(ram, 0xcc3af8, 1)` | `(ram, 0xcc3af8, 1), (const, 0x1763, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5192 | `0x5ee96c` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x1763, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5193 | `0x5ee96c` | **INDIRECT** | `(ram, 0x9d2010, 8)` | `(ram, 0x9d2010, 8), (const, 0x1763, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5194 | `0x5ee96c` | **INDIRECT** | `(ram, 0x9f3e90, 1)` | `(ram, 0x9f3e90, 1), (const, 0x1763, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5195 | `0x5ee96c` | **INDIRECT** | `(ram, 0xa8225a, 1)` | `(ram, 0xa8225a, 1), (const, 0x1763, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5196 | `0x5ee96c` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x1763, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5197 | `0x5ee96c` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x1763, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5198 | `0x5ee96c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x1763, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5199 | `0x5ee96c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1763, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5200 | `0x5ee96c` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x1763, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5201 | `0x5ee96c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1763, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5202 | `0x5ee96c` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x1763, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5203 | `0x5ee96c` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x1763, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5204 | `0x5ee96c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1763, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5205 | `0x5ee96c` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x1763, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5206 | `0x5ee96c` | **INDIRECT** | `(ram, 0xd9f590, 4)` | `(ram, 0xd9f590, 4), (const, 0x1763, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5207 | `0x5ee96c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x150, 8)` | Pointer subtraction or struct field offset access |
| 5208 | `0x5ee970` | **BRANCH** | `` | `(ram, 0x5ee8c8, 1)` | Unconditional jump to target address |
| 5209 | `0x5ee974` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5210 | `0x5ee974` | **PTRSUB** | `(unique, 0x10002e57, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5211 | `0x5ee974` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10002e57, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 5212 | `0x5ee978` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x324530, 8), (register, 0x4000, 8)` | Direct function call |
| 5213 | `0x5ee978` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5214 | `0x5ee978` | **INDIRECT** | `(ram, 0x98635c, 1)` | `(ram, 0x98635c, 1), (const, 0x8c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5215 | `0x5ee978` | **INDIRECT** | `(ram, 0x986360, 1)` | `(ram, 0x986360, 1), (const, 0x8c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5216 | `0x5ee978` | **INDIRECT** | `(ram, 0xcc3ae8, 4)` | `(ram, 0xcc3ae8, 4), (const, 0x8c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5217 | `0x5ee978` | **INDIRECT** | `(ram, 0xcc3aec, 4)` | `(ram, 0xcc3aec, 4), (const, 0x8c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5218 | `0x5ee978` | **INDIRECT** | `(ram, 0xcc3af0, 4)` | `(ram, 0xcc3af0, 4), (const, 0x8c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5219 | `0x5ee978` | **INDIRECT** | `(ram, 0xcc3af8, 1)` | `(ram, 0xcc3af8, 1), (const, 0x8c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5220 | `0x5ee978` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x8c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5221 | `0x5ee978` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x8c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5222 | `0x5ee978` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x8c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5223 | `0x5ee978` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x8c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5224 | `0x5ee978` | **INDIRECT** | `(ram, 0x9d2010, 8)` | `(ram, 0x9d2010, 8), (const, 0x8c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5225 | `0x5ee978` | **INDIRECT** | `(ram, 0x9f3e90, 1)` | `(ram, 0x9f3e90, 1), (const, 0x8c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5226 | `0x5ee978` | **INDIRECT** | `(ram, 0xa8225a, 1)` | `(ram, 0xa8225a, 1), (const, 0x8c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5227 | `0x5ee978` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x8c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5228 | `0x5ee978` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x8c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5229 | `0x5ee978` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x8c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5230 | `0x5ee978` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x8c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5231 | `0x5ee978` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x8c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5232 | `0x5ee978` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x8c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5233 | `0x5ee978` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x8c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5234 | `0x5ee978` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x8c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5235 | `0x5ee978` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x8c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5236 | `0x5ee978` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x8c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5237 | `0x5ee978` | **INDIRECT** | `(ram, 0xd9f590, 4)` | `(ram, 0xd9f590, 4), (const, 0x8c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5238 | `0x5ee97c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x5, 4)` | Integer equality comparison (==) |
| 5239 | `0x5ee980` | **CBRANCH** | `` | `(ram, 0x5ee9a4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 5240 | `0x5ee984` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(ram, 0xcdcae8, 1)` | Zero-extend integer to a larger bit-width |
| 5241 | `0x5ee994` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100022a3, 8)` | Load value from memory address |
| 5242 | `0x5ee994` | **PTRSUB** | `(unique, 0x10000a3f, 8)` | `(const, 0x0, 8), (const, 0xcdc738, 8)` | Pointer subtraction or struct field offset access |
| 5243 | `0x5ee994` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000a3f, 8), (register, 0x4040, 8), (const, 0x1d8, 8)` | Pointer arithmetic with element-size scaling |
| 5244 | `0x5ee994` | **PTRSUB** | `(unique, 0x100022a3, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5245 | `0x5ee998` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5246 | `0x5ee998` | **PTRSUB** | `(unique, 0x10002e6f, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5247 | `0x5ee998` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10002e6f, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 5248 | `0x5ee99c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 5249 | `0x5ee99c` | **PTRSUB** | `(unique, 0x10002e87, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5250 | `0x5ee99c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10002e87, 8), (const, 0x120, 8)` | Pointer subtraction or struct field offset access |
| 5251 | `0x5ee9a0` | **CALL** | `` | `(ram, 0x324570, 8), (const, 0x9, 2), (register, 0x5000, 4)` | Direct function call |
| 5252 | `0x5ee9a0` | **INDIRECT** | `(ram, 0x98635c, 1)` | `(ram, 0x98635c, 1), (const, 0x8e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5253 | `0x5ee9a0` | **INDIRECT** | `(ram, 0x986360, 1)` | `(ram, 0x986360, 1), (const, 0x8e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5254 | `0x5ee9a0` | **INDIRECT** | `(ram, 0xcc3ae8, 4)` | `(ram, 0xcc3ae8, 4), (const, 0x8e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5255 | `0x5ee9a0` | **INDIRECT** | `(ram, 0xcc3aec, 4)` | `(ram, 0xcc3aec, 4), (const, 0x8e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5256 | `0x5ee9a0` | **INDIRECT** | `(ram, 0xcc3af0, 4)` | `(ram, 0xcc3af0, 4), (const, 0x8e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5257 | `0x5ee9a0` | **INDIRECT** | `(ram, 0xcc3af8, 1)` | `(ram, 0xcc3af8, 1), (const, 0x8e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5258 | `0x5ee9a0` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x8e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5259 | `0x5ee9a0` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x8e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5260 | `0x5ee9a0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x8e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5261 | `0x5ee9a0` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x8e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5262 | `0x5ee9a0` | **INDIRECT** | `(ram, 0x9d2010, 8)` | `(ram, 0x9d2010, 8), (const, 0x8e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5263 | `0x5ee9a0` | **INDIRECT** | `(ram, 0x9f3e90, 1)` | `(ram, 0x9f3e90, 1), (const, 0x8e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5264 | `0x5ee9a0` | **INDIRECT** | `(ram, 0xa8225a, 1)` | `(ram, 0xa8225a, 1), (const, 0x8e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5265 | `0x5ee9a0` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x8e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5266 | `0x5ee9a0` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x8e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5267 | `0x5ee9a0` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x8e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5268 | `0x5ee9a0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x8e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5269 | `0x5ee9a0` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x8e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5270 | `0x5ee9a0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x8e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5271 | `0x5ee9a0` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x8e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5272 | `0x5ee9a0` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x8e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5273 | `0x5ee9a0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x8e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5274 | `0x5ee9a0` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x8e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5275 | `0x5ee9a0` | **INDIRECT** | `(ram, 0xd9f590, 4)` | `(ram, 0xd9f590, 4), (const, 0x8e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5276 | `0x5ee9a4` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(ram, 0xcdcae8, 1)` | Zero-extend integer to a larger bit-width |
| 5277 | `0x5ee9a4` | **MULTIEQUAL** | `(ram, 0x98635c, 1)` | `(ram, 0x98635c, 1), (ram, 0x98635c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 5278 | `0x5ee9a4` | **MULTIEQUAL** | `(ram, 0x986360, 1)` | `(ram, 0x986360, 1), (ram, 0x986360, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 5279 | `0x5ee9a4` | **MULTIEQUAL** | `(ram, 0xcc3ae8, 4)` | `(ram, 0xcc3ae8, 4), (ram, 0xcc3ae8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5280 | `0x5ee9a4` | **MULTIEQUAL** | `(ram, 0xcc3aec, 4)` | `(ram, 0xcc3aec, 4), (ram, 0xcc3aec, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5281 | `0x5ee9a4` | **MULTIEQUAL** | `(ram, 0xcc3af0, 4)` | `(ram, 0xcc3af0, 4), (ram, 0xcc3af0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5282 | `0x5ee9a4` | **MULTIEQUAL** | `(ram, 0xcc3af8, 1)` | `(ram, 0xcc3af8, 1), (ram, 0xcc3af8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 5283 | `0x5ee9a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5284 | `0x5ee9a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5285 | `0x5ee9a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5286 | `0x5ee9a4` | **MULTIEQUAL** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (ram, 0x9be728, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5287 | `0x5ee9a4` | **MULTIEQUAL** | `(ram, 0x9d2010, 8)` | `(ram, 0x9d2010, 8), (ram, 0x9d2010, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5288 | `0x5ee9a4` | **MULTIEQUAL** | `(ram, 0x9f3e90, 1)` | `(ram, 0x9f3e90, 1), (ram, 0x9f3e90, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 5289 | `0x5ee9a4` | **MULTIEQUAL** | `(ram, 0xa8225a, 1)` | `(ram, 0xa8225a, 1), (ram, 0xa8225a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 5290 | `0x5ee9a4` | **MULTIEQUAL** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (ram, 0xca8925, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 5291 | `0x5ee9a4` | **MULTIEQUAL** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (ram, 0xcba913, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 5292 | `0x5ee9a4` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5293 | `0x5ee9a4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5294 | `0x5ee9a4` | **MULTIEQUAL** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (ram, 0xcdc564, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5295 | `0x5ee9a4` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5296 | `0x5ee9a4` | **MULTIEQUAL** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (ram, 0xcdc590, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 5297 | `0x5ee9a4` | **MULTIEQUAL** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (ram, 0xcdc910, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5298 | `0x5ee9a4` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 5299 | `0x5ee9a4` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 5300 | `0x5ee9a4` | **MULTIEQUAL** | `(ram, 0xd9f590, 4)` | `(ram, 0xd9f590, 4), (ram, 0xd9f590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5301 | `0x5ee9b0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100022ab, 8)` | Load value from memory address |
| 5302 | `0x5ee9b0` | **PTRSUB** | `(unique, 0x10000a47, 8)` | `(const, 0x0, 8), (const, 0xcdc738, 8)` | Pointer subtraction or struct field offset access |
| 5303 | `0x5ee9b0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000a47, 8), (register, 0x4040, 8), (const, 0x1d8, 8)` | Pointer arithmetic with element-size scaling |
| 5304 | `0x5ee9b0` | **PTRSUB** | `(unique, 0x100022ab, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5305 | `0x5ee9b4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 5306 | `0x5ee9b4` | **CBRANCH** | `` | `(ram, 0x5ee9c0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 5307 | `0x5ee9b8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 5308 | `0x5ee9b8` | **PTRSUB** | `(unique, 0x10002e9f, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5309 | `0x5ee9b8` | **PTRSUB** | `(unique, 0x10002eaf, 8)` | `(unique, 0x10002e9f, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 5310 | `0x5ee9b8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10002eaf, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 5311 | `0x5ee9bc` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000087d, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 5312 | `0x5ee9bc` | **CBRANCH** | `` | `(ram, 0x5ee9c8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 5313 | `0x5ee9bc` | **INT_AND** | `(unique, 0x1000087d, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 5314 | `0x5ee9c0` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 5315 | `0x5ee9c4` | **BRANCH** | `` | `(ram, 0x5ee9cc, 1)` | Unconditional jump to target address |
| 5316 | `0x5ee9c8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5317 | `0x5ee9c8` | **PTRSUB** | `(unique, 0x10002ec7, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5318 | `0x5ee9c8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10002ec7, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 5319 | `0x5ee9cc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x324530, 8), (register, 0x4000, 8)` | Direct function call |
| 5320 | `0x5ee9cc` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5321 | `0x5ee9cc` | **INDIRECT** | `(ram, 0x98635c, 1)` | `(ram, 0x98635c, 1), (const, 0x900, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5322 | `0x5ee9cc` | **INDIRECT** | `(ram, 0x986360, 1)` | `(ram, 0x986360, 1), (const, 0x900, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5323 | `0x5ee9cc` | **INDIRECT** | `(ram, 0xcc3ae8, 4)` | `(ram, 0xcc3ae8, 4), (const, 0x900, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5324 | `0x5ee9cc` | **INDIRECT** | `(ram, 0xcc3aec, 4)` | `(ram, 0xcc3aec, 4), (const, 0x900, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5325 | `0x5ee9cc` | **INDIRECT** | `(ram, 0xcc3af0, 4)` | `(ram, 0xcc3af0, 4), (const, 0x900, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5326 | `0x5ee9cc` | **INDIRECT** | `(ram, 0xcc3af8, 1)` | `(ram, 0xcc3af8, 1), (const, 0x900, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5327 | `0x5ee9cc` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x900, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5328 | `0x5ee9cc` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x900, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5329 | `0x5ee9cc` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x900, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5330 | `0x5ee9cc` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x900, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5331 | `0x5ee9cc` | **INDIRECT** | `(ram, 0x9d2010, 8)` | `(ram, 0x9d2010, 8), (const, 0x900, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5332 | `0x5ee9cc` | **INDIRECT** | `(ram, 0x9f3e90, 1)` | `(ram, 0x9f3e90, 1), (const, 0x900, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5333 | `0x5ee9cc` | **INDIRECT** | `(ram, 0xa8225a, 1)` | `(ram, 0xa8225a, 1), (const, 0x900, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5334 | `0x5ee9cc` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x900, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5335 | `0x5ee9cc` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x900, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5336 | `0x5ee9cc` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x900, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5337 | `0x5ee9cc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x900, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5338 | `0x5ee9cc` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x900, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5339 | `0x5ee9cc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x900, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5340 | `0x5ee9cc` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x900, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5341 | `0x5ee9cc` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x900, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5342 | `0x5ee9cc` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x900, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5343 | `0x5ee9cc` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x900, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5344 | `0x5ee9cc` | **INDIRECT** | `(ram, 0xd9f590, 4)` | `(ram, 0xd9f590, 4), (const, 0x900, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5345 | `0x5ee9d0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 5346 | `0x5ee9d4` | **CBRANCH** | `` | `(ram, 0x5ee9f8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 5347 | `0x5ee9d8` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(ram, 0xcdcae8, 1)` | Zero-extend integer to a larger bit-width |
| 5348 | `0x5ee9e8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100022b3, 8)` | Load value from memory address |
| 5349 | `0x5ee9e8` | **PTRSUB** | `(unique, 0x10000a4f, 8)` | `(const, 0x0, 8), (const, 0xcdc738, 8)` | Pointer subtraction or struct field offset access |
| 5350 | `0x5ee9e8` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000a4f, 8), (register, 0x4040, 8), (const, 0x1d8, 8)` | Pointer arithmetic with element-size scaling |
| 5351 | `0x5ee9e8` | **PTRSUB** | `(unique, 0x100022b3, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5352 | `0x5ee9ec` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5353 | `0x5ee9ec` | **PTRSUB** | `(unique, 0x10002edf, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5354 | `0x5ee9ec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10002edf, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 5355 | `0x5ee9f0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 5356 | `0x5ee9f0` | **PTRSUB** | `(unique, 0x10002ef7, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5357 | `0x5ee9f0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10002ef7, 8), (const, 0x120, 8)` | Pointer subtraction or struct field offset access |
| 5358 | `0x5ee9f4` | **CALL** | `` | `(ram, 0x324570, 8), (const, 0x4, 2), (register, 0x5000, 4)` | Direct function call |
| 5359 | `0x5ee9f4` | **INDIRECT** | `(ram, 0x98635c, 1)` | `(ram, 0x98635c, 1), (const, 0x921, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5360 | `0x5ee9f4` | **INDIRECT** | `(ram, 0x986360, 1)` | `(ram, 0x986360, 1), (const, 0x921, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5361 | `0x5ee9f4` | **INDIRECT** | `(ram, 0xcc3ae8, 4)` | `(ram, 0xcc3ae8, 4), (const, 0x921, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5362 | `0x5ee9f4` | **INDIRECT** | `(ram, 0xcc3aec, 4)` | `(ram, 0xcc3aec, 4), (const, 0x921, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5363 | `0x5ee9f4` | **INDIRECT** | `(ram, 0xcc3af0, 4)` | `(ram, 0xcc3af0, 4), (const, 0x921, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5364 | `0x5ee9f4` | **INDIRECT** | `(ram, 0xcc3af8, 1)` | `(ram, 0xcc3af8, 1), (const, 0x921, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5365 | `0x5ee9f4` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x921, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5366 | `0x5ee9f4` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x921, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5367 | `0x5ee9f4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x921, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5368 | `0x5ee9f4` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x921, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5369 | `0x5ee9f4` | **INDIRECT** | `(ram, 0x9d2010, 8)` | `(ram, 0x9d2010, 8), (const, 0x921, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5370 | `0x5ee9f4` | **INDIRECT** | `(ram, 0x9f3e90, 1)` | `(ram, 0x9f3e90, 1), (const, 0x921, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5371 | `0x5ee9f4` | **INDIRECT** | `(ram, 0xa8225a, 1)` | `(ram, 0xa8225a, 1), (const, 0x921, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5372 | `0x5ee9f4` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x921, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5373 | `0x5ee9f4` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x921, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5374 | `0x5ee9f4` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x921, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5375 | `0x5ee9f4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x921, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5376 | `0x5ee9f4` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x921, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5377 | `0x5ee9f4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x921, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5378 | `0x5ee9f4` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x921, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5379 | `0x5ee9f4` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x921, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5380 | `0x5ee9f4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x921, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5381 | `0x5ee9f4` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x921, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5382 | `0x5ee9f4` | **INDIRECT** | `(ram, 0xd9f590, 4)` | `(ram, 0xd9f590, 4), (const, 0x921, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5383 | `0x5ee9f8` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(ram, 0xcdcae8, 1)` | Zero-extend integer to a larger bit-width |
| 5384 | `0x5ee9f8` | **MULTIEQUAL** | `(ram, 0x98635c, 1)` | `(ram, 0x98635c, 1), (ram, 0x98635c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 5385 | `0x5ee9f8` | **MULTIEQUAL** | `(ram, 0x986360, 1)` | `(ram, 0x986360, 1), (ram, 0x986360, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 5386 | `0x5ee9f8` | **MULTIEQUAL** | `(ram, 0xcc3ae8, 4)` | `(ram, 0xcc3ae8, 4), (ram, 0xcc3ae8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5387 | `0x5ee9f8` | **MULTIEQUAL** | `(ram, 0xcc3aec, 4)` | `(ram, 0xcc3aec, 4), (ram, 0xcc3aec, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5388 | `0x5ee9f8` | **MULTIEQUAL** | `(ram, 0xcc3af0, 4)` | `(ram, 0xcc3af0, 4), (ram, 0xcc3af0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5389 | `0x5ee9f8` | **MULTIEQUAL** | `(ram, 0xcc3af8, 1)` | `(ram, 0xcc3af8, 1), (ram, 0xcc3af8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 5390 | `0x5ee9f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5391 | `0x5ee9f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5392 | `0x5ee9f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5393 | `0x5ee9f8` | **MULTIEQUAL** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (ram, 0x9be728, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5394 | `0x5ee9f8` | **MULTIEQUAL** | `(ram, 0x9d2010, 8)` | `(ram, 0x9d2010, 8), (ram, 0x9d2010, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5395 | `0x5ee9f8` | **MULTIEQUAL** | `(ram, 0x9f3e90, 1)` | `(ram, 0x9f3e90, 1), (ram, 0x9f3e90, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 5396 | `0x5ee9f8` | **MULTIEQUAL** | `(ram, 0xa8225a, 1)` | `(ram, 0xa8225a, 1), (ram, 0xa8225a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 5397 | `0x5ee9f8` | **MULTIEQUAL** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (ram, 0xca8925, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 5398 | `0x5ee9f8` | **MULTIEQUAL** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (ram, 0xcba913, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 5399 | `0x5ee9f8` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5400 | `0x5ee9f8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5401 | `0x5ee9f8` | **MULTIEQUAL** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (ram, 0xcdc564, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5402 | `0x5ee9f8` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5403 | `0x5ee9f8` | **MULTIEQUAL** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (ram, 0xcdc590, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 5404 | `0x5ee9f8` | **MULTIEQUAL** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (ram, 0xcdc910, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5405 | `0x5ee9f8` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 5406 | `0x5ee9f8` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 5407 | `0x5ee9f8` | **MULTIEQUAL** | `(ram, 0xd9f590, 4)` | `(ram, 0xd9f590, 4), (ram, 0xd9f590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5408 | `0x5eea04` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100022bb, 8)` | Load value from memory address |
| 5409 | `0x5eea04` | **PTRSUB** | `(unique, 0x10000a57, 8)` | `(const, 0x0, 8), (const, 0xcdc738, 8)` | Pointer subtraction or struct field offset access |
| 5410 | `0x5eea04` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000a57, 8), (register, 0x4040, 8), (const, 0x1d8, 8)` | Pointer arithmetic with element-size scaling |
| 5411 | `0x5eea04` | **PTRSUB** | `(unique, 0x100022bb, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5412 | `0x5eea08` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 5413 | `0x5eea08` | **CBRANCH** | `` | `(ram, 0x5eea14, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 5414 | `0x5eea0c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 5415 | `0x5eea0c` | **PTRSUB** | `(unique, 0x10002f0f, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5416 | `0x5eea0c` | **PTRSUB** | `(unique, 0x10002f1f, 8)` | `(unique, 0x10002f0f, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 5417 | `0x5eea0c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10002f1f, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 5418 | `0x5eea10` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000087e, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 5419 | `0x5eea10` | **CBRANCH** | `` | `(ram, 0x5eea1c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 5420 | `0x5eea10` | **INT_AND** | `(unique, 0x1000087e, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 5421 | `0x5eea14` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 5422 | `0x5eea18` | **BRANCH** | `` | `(ram, 0x5eea20, 1)` | Unconditional jump to target address |
| 5423 | `0x5eea1c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5424 | `0x5eea1c` | **PTRSUB** | `(unique, 0x10002f37, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5425 | `0x5eea1c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10002f37, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 5426 | `0x5eea20` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x324530, 8), (register, 0x4000, 8)` | Direct function call |
| 5427 | `0x5eea20` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5428 | `0x5eea20` | **INDIRECT** | `(ram, 0x98635c, 1)` | `(ram, 0x98635c, 1), (const, 0x939, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5429 | `0x5eea20` | **INDIRECT** | `(ram, 0x986360, 1)` | `(ram, 0x986360, 1), (const, 0x939, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5430 | `0x5eea20` | **INDIRECT** | `(ram, 0xcc3ae8, 4)` | `(ram, 0xcc3ae8, 4), (const, 0x939, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5431 | `0x5eea20` | **INDIRECT** | `(ram, 0xcc3aec, 4)` | `(ram, 0xcc3aec, 4), (const, 0x939, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5432 | `0x5eea20` | **INDIRECT** | `(ram, 0xcc3af0, 4)` | `(ram, 0xcc3af0, 4), (const, 0x939, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5433 | `0x5eea20` | **INDIRECT** | `(ram, 0xcc3af8, 1)` | `(ram, 0xcc3af8, 1), (const, 0x939, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5434 | `0x5eea20` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x939, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5435 | `0x5eea20` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x939, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5436 | `0x5eea20` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x939, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5437 | `0x5eea20` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x939, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5438 | `0x5eea20` | **INDIRECT** | `(ram, 0x9d2010, 8)` | `(ram, 0x9d2010, 8), (const, 0x939, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5439 | `0x5eea20` | **INDIRECT** | `(ram, 0x9f3e90, 1)` | `(ram, 0x9f3e90, 1), (const, 0x939, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5440 | `0x5eea20` | **INDIRECT** | `(ram, 0xa8225a, 1)` | `(ram, 0xa8225a, 1), (const, 0x939, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5441 | `0x5eea20` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x939, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5442 | `0x5eea20` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x939, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5443 | `0x5eea20` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x939, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5444 | `0x5eea20` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x939, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5445 | `0x5eea20` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x939, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5446 | `0x5eea20` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x939, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5447 | `0x5eea20` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x939, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5448 | `0x5eea20` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x939, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5449 | `0x5eea20` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x939, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5450 | `0x5eea20` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x939, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5451 | `0x5eea20` | **INDIRECT** | `(ram, 0xd9f590, 4)` | `(ram, 0xd9f590, 4), (const, 0x939, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5452 | `0x5eea24` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 5453 | `0x5eea28` | **CBRANCH** | `` | `(ram, 0x5eea4c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 5454 | `0x5eea2c` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(ram, 0xcdcae8, 1)` | Zero-extend integer to a larger bit-width |
| 5455 | `0x5eea3c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100022c3, 8)` | Load value from memory address |
| 5456 | `0x5eea3c` | **PTRSUB** | `(unique, 0x10000a5f, 8)` | `(const, 0x0, 8), (const, 0xcdc738, 8)` | Pointer subtraction or struct field offset access |
| 5457 | `0x5eea3c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000a5f, 8), (register, 0x4040, 8), (const, 0x1d8, 8)` | Pointer arithmetic with element-size scaling |
| 5458 | `0x5eea3c` | **PTRSUB** | `(unique, 0x100022c3, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5459 | `0x5eea40` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5460 | `0x5eea40` | **PTRSUB** | `(unique, 0x10002f4f, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5461 | `0x5eea40` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10002f4f, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 5462 | `0x5eea44` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 5463 | `0x5eea44` | **PTRSUB** | `(unique, 0x10002f67, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5464 | `0x5eea44` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10002f67, 8), (const, 0x120, 8)` | Pointer subtraction or struct field offset access |
| 5465 | `0x5eea48` | **CALL** | `` | `(ram, 0x324570, 8), (const, 0x5, 2), (register, 0x5000, 4)` | Direct function call |
| 5466 | `0x5eea48` | **INDIRECT** | `(ram, 0x98635c, 1)` | `(ram, 0x98635c, 1), (const, 0x95a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5467 | `0x5eea48` | **INDIRECT** | `(ram, 0x986360, 1)` | `(ram, 0x986360, 1), (const, 0x95a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5468 | `0x5eea48` | **INDIRECT** | `(ram, 0xcc3ae8, 4)` | `(ram, 0xcc3ae8, 4), (const, 0x95a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5469 | `0x5eea48` | **INDIRECT** | `(ram, 0xcc3aec, 4)` | `(ram, 0xcc3aec, 4), (const, 0x95a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5470 | `0x5eea48` | **INDIRECT** | `(ram, 0xcc3af0, 4)` | `(ram, 0xcc3af0, 4), (const, 0x95a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5471 | `0x5eea48` | **INDIRECT** | `(ram, 0xcc3af8, 1)` | `(ram, 0xcc3af8, 1), (const, 0x95a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5472 | `0x5eea48` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x95a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5473 | `0x5eea48` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x95a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5474 | `0x5eea48` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x95a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5475 | `0x5eea48` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x95a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5476 | `0x5eea48` | **INDIRECT** | `(ram, 0x9d2010, 8)` | `(ram, 0x9d2010, 8), (const, 0x95a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5477 | `0x5eea48` | **INDIRECT** | `(ram, 0x9f3e90, 1)` | `(ram, 0x9f3e90, 1), (const, 0x95a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5478 | `0x5eea48` | **INDIRECT** | `(ram, 0xa8225a, 1)` | `(ram, 0xa8225a, 1), (const, 0x95a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5479 | `0x5eea48` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x95a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5480 | `0x5eea48` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x95a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5481 | `0x5eea48` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x95a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5482 | `0x5eea48` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x95a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5483 | `0x5eea48` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x95a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5484 | `0x5eea48` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x95a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5485 | `0x5eea48` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x95a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5486 | `0x5eea48` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x95a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5487 | `0x5eea48` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x95a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5488 | `0x5eea48` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x95a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5489 | `0x5eea48` | **INDIRECT** | `(ram, 0xd9f590, 4)` | `(ram, 0xd9f590, 4), (const, 0x95a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5490 | `0x5eea4c` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(ram, 0xcdcae8, 1)` | Zero-extend integer to a larger bit-width |
| 5491 | `0x5eea4c` | **MULTIEQUAL** | `(ram, 0x98635c, 1)` | `(ram, 0x98635c, 1), (ram, 0x98635c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 5492 | `0x5eea4c` | **MULTIEQUAL** | `(ram, 0x986360, 1)` | `(ram, 0x986360, 1), (ram, 0x986360, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 5493 | `0x5eea4c` | **MULTIEQUAL** | `(ram, 0xcc3ae8, 4)` | `(ram, 0xcc3ae8, 4), (ram, 0xcc3ae8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5494 | `0x5eea4c` | **MULTIEQUAL** | `(ram, 0xcc3aec, 4)` | `(ram, 0xcc3aec, 4), (ram, 0xcc3aec, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5495 | `0x5eea4c` | **MULTIEQUAL** | `(ram, 0xcc3af0, 4)` | `(ram, 0xcc3af0, 4), (ram, 0xcc3af0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5496 | `0x5eea4c` | **MULTIEQUAL** | `(ram, 0xcc3af8, 1)` | `(ram, 0xcc3af8, 1), (ram, 0xcc3af8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 5497 | `0x5eea4c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5498 | `0x5eea4c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5499 | `0x5eea4c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5500 | `0x5eea4c` | **MULTIEQUAL** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (ram, 0x9be728, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5501 | `0x5eea4c` | **MULTIEQUAL** | `(ram, 0x9d2010, 8)` | `(ram, 0x9d2010, 8), (ram, 0x9d2010, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5502 | `0x5eea4c` | **MULTIEQUAL** | `(ram, 0x9f3e90, 1)` | `(ram, 0x9f3e90, 1), (ram, 0x9f3e90, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 5503 | `0x5eea4c` | **MULTIEQUAL** | `(ram, 0xa8225a, 1)` | `(ram, 0xa8225a, 1), (ram, 0xa8225a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 5504 | `0x5eea4c` | **MULTIEQUAL** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (ram, 0xca8925, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 5505 | `0x5eea4c` | **MULTIEQUAL** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (ram, 0xcba913, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 5506 | `0x5eea4c` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5507 | `0x5eea4c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5508 | `0x5eea4c` | **MULTIEQUAL** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (ram, 0xcdc564, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5509 | `0x5eea4c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5510 | `0x5eea4c` | **MULTIEQUAL** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (ram, 0xcdc590, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 5511 | `0x5eea4c` | **MULTIEQUAL** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (ram, 0xcdc910, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5512 | `0x5eea4c` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 5513 | `0x5eea4c` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 5514 | `0x5eea4c` | **MULTIEQUAL** | `(ram, 0xd9f590, 4)` | `(ram, 0xd9f590, 4), (ram, 0xd9f590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5515 | `0x5eea58` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100022cb, 8)` | Load value from memory address |
| 5516 | `0x5eea58` | **PTRSUB** | `(unique, 0x10000a67, 8)` | `(const, 0x0, 8), (const, 0xcdc738, 8)` | Pointer subtraction or struct field offset access |
| 5517 | `0x5eea58` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000a67, 8), (register, 0x4040, 8), (const, 0x1d8, 8)` | Pointer arithmetic with element-size scaling |
| 5518 | `0x5eea58` | **PTRSUB** | `(unique, 0x100022cb, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5519 | `0x5eea5c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 5520 | `0x5eea5c` | **CBRANCH** | `` | `(ram, 0x5eea68, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 5521 | `0x5eea60` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 5522 | `0x5eea60` | **PTRSUB** | `(unique, 0x10002f7f, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5523 | `0x5eea60` | **PTRSUB** | `(unique, 0x10002f8f, 8)` | `(unique, 0x10002f7f, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 5524 | `0x5eea60` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10002f8f, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 5525 | `0x5eea64` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000087f, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 5526 | `0x5eea64` | **CBRANCH** | `` | `(ram, 0x5eea70, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 5527 | `0x5eea64` | **INT_AND** | `(unique, 0x1000087f, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 5528 | `0x5eea68` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 5529 | `0x5eea6c` | **BRANCH** | `` | `(ram, 0x5eea74, 1)` | Unconditional jump to target address |
| 5530 | `0x5eea70` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5531 | `0x5eea70` | **PTRSUB** | `(unique, 0x10002fa7, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5532 | `0x5eea70` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10002fa7, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 5533 | `0x5eea74` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x324530, 8), (register, 0x4000, 8)` | Direct function call |
| 5534 | `0x5eea74` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5535 | `0x5eea74` | **INDIRECT** | `(ram, 0x98635c, 1)` | `(ram, 0x98635c, 1), (const, 0x972, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5536 | `0x5eea74` | **INDIRECT** | `(ram, 0x986360, 1)` | `(ram, 0x986360, 1), (const, 0x972, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5537 | `0x5eea74` | **INDIRECT** | `(ram, 0xcc3ae8, 4)` | `(ram, 0xcc3ae8, 4), (const, 0x972, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5538 | `0x5eea74` | **INDIRECT** | `(ram, 0xcc3aec, 4)` | `(ram, 0xcc3aec, 4), (const, 0x972, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5539 | `0x5eea74` | **INDIRECT** | `(ram, 0xcc3af0, 4)` | `(ram, 0xcc3af0, 4), (const, 0x972, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5540 | `0x5eea74` | **INDIRECT** | `(ram, 0xcc3af8, 1)` | `(ram, 0xcc3af8, 1), (const, 0x972, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5541 | `0x5eea74` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x972, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5542 | `0x5eea74` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x972, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5543 | `0x5eea74` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x972, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5544 | `0x5eea74` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x972, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5545 | `0x5eea74` | **INDIRECT** | `(ram, 0x9d2010, 8)` | `(ram, 0x9d2010, 8), (const, 0x972, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5546 | `0x5eea74` | **INDIRECT** | `(ram, 0x9f3e90, 1)` | `(ram, 0x9f3e90, 1), (const, 0x972, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5547 | `0x5eea74` | **INDIRECT** | `(ram, 0xa8225a, 1)` | `(ram, 0xa8225a, 1), (const, 0x972, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5548 | `0x5eea74` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x972, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5549 | `0x5eea74` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x972, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5550 | `0x5eea74` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x972, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5551 | `0x5eea74` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x972, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5552 | `0x5eea74` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x972, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5553 | `0x5eea74` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x972, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5554 | `0x5eea74` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x972, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5555 | `0x5eea74` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x972, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5556 | `0x5eea74` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x972, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5557 | `0x5eea74` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x972, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5558 | `0x5eea74` | **INDIRECT** | `(ram, 0xd9f590, 4)` | `(ram, 0xd9f590, 4), (const, 0x972, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5559 | `0x5eea78` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x4, 4)` | Integer equality comparison (==) |
| 5560 | `0x5eea7c` | **CBRANCH** | `` | `(ram, 0x5eeaa0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 5561 | `0x5eea80` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(ram, 0xcdcae8, 1)` | Zero-extend integer to a larger bit-width |
| 5562 | `0x5eea90` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100022d3, 8)` | Load value from memory address |
| 5563 | `0x5eea90` | **PTRSUB** | `(unique, 0x10000a6f, 8)` | `(const, 0x0, 8), (const, 0xcdc738, 8)` | Pointer subtraction or struct field offset access |
| 5564 | `0x5eea90` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000a6f, 8), (register, 0x4040, 8), (const, 0x1d8, 8)` | Pointer arithmetic with element-size scaling |
| 5565 | `0x5eea90` | **PTRSUB** | `(unique, 0x100022d3, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5566 | `0x5eea94` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5567 | `0x5eea94` | **PTRSUB** | `(unique, 0x10002fbf, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5568 | `0x5eea94` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10002fbf, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 5569 | `0x5eea98` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 5570 | `0x5eea98` | **PTRSUB** | `(unique, 0x10002fd7, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5571 | `0x5eea98` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10002fd7, 8), (const, 0x120, 8)` | Pointer subtraction or struct field offset access |
| 5572 | `0x5eea9c` | **CALL** | `` | `(ram, 0x324570, 8), (const, 0x6, 2), (register, 0x5000, 4)` | Direct function call |
| 5573 | `0x5eea9c` | **INDIRECT** | `(ram, 0x98635c, 1)` | `(ram, 0x98635c, 1), (const, 0x995, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5574 | `0x5eea9c` | **INDIRECT** | `(ram, 0x986360, 1)` | `(ram, 0x986360, 1), (const, 0x995, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5575 | `0x5eea9c` | **INDIRECT** | `(ram, 0xcc3ae8, 4)` | `(ram, 0xcc3ae8, 4), (const, 0x995, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5576 | `0x5eea9c` | **INDIRECT** | `(ram, 0xcc3aec, 4)` | `(ram, 0xcc3aec, 4), (const, 0x995, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5577 | `0x5eea9c` | **INDIRECT** | `(ram, 0xcc3af0, 4)` | `(ram, 0xcc3af0, 4), (const, 0x995, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5578 | `0x5eea9c` | **INDIRECT** | `(ram, 0xcc3af8, 1)` | `(ram, 0xcc3af8, 1), (const, 0x995, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5579 | `0x5eea9c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x995, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5580 | `0x5eea9c` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x995, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5581 | `0x5eea9c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x995, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5582 | `0x5eea9c` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x995, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5583 | `0x5eea9c` | **INDIRECT** | `(ram, 0x9d2010, 8)` | `(ram, 0x9d2010, 8), (const, 0x995, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5584 | `0x5eea9c` | **INDIRECT** | `(ram, 0x9f3e90, 1)` | `(ram, 0x9f3e90, 1), (const, 0x995, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5585 | `0x5eea9c` | **INDIRECT** | `(ram, 0xa8225a, 1)` | `(ram, 0xa8225a, 1), (const, 0x995, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5586 | `0x5eea9c` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x995, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5587 | `0x5eea9c` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x995, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5588 | `0x5eea9c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x995, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5589 | `0x5eea9c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x995, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5590 | `0x5eea9c` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x995, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5591 | `0x5eea9c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x995, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5592 | `0x5eea9c` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x995, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5593 | `0x5eea9c` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x995, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5594 | `0x5eea9c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x995, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5595 | `0x5eea9c` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x995, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5596 | `0x5eea9c` | **INDIRECT** | `(ram, 0xd9f590, 4)` | `(ram, 0xd9f590, 4), (const, 0x995, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5597 | `0x5eeaa0` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(ram, 0xcdcae8, 1)` | Zero-extend integer to a larger bit-width |
| 5598 | `0x5eeaa0` | **MULTIEQUAL** | `(ram, 0x98635c, 1)` | `(ram, 0x98635c, 1), (ram, 0x98635c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 5599 | `0x5eeaa0` | **MULTIEQUAL** | `(ram, 0x986360, 1)` | `(ram, 0x986360, 1), (ram, 0x986360, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 5600 | `0x5eeaa0` | **MULTIEQUAL** | `(ram, 0xcc3ae8, 4)` | `(ram, 0xcc3ae8, 4), (ram, 0xcc3ae8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5601 | `0x5eeaa0` | **MULTIEQUAL** | `(ram, 0xcc3aec, 4)` | `(ram, 0xcc3aec, 4), (ram, 0xcc3aec, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5602 | `0x5eeaa0` | **MULTIEQUAL** | `(ram, 0xcc3af0, 4)` | `(ram, 0xcc3af0, 4), (ram, 0xcc3af0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5603 | `0x5eeaa0` | **MULTIEQUAL** | `(ram, 0xcc3af8, 1)` | `(ram, 0xcc3af8, 1), (ram, 0xcc3af8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 5604 | `0x5eeaa0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5605 | `0x5eeaa0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5606 | `0x5eeaa0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5607 | `0x5eeaa0` | **MULTIEQUAL** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (ram, 0x9be728, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5608 | `0x5eeaa0` | **MULTIEQUAL** | `(ram, 0x9d2010, 8)` | `(ram, 0x9d2010, 8), (ram, 0x9d2010, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5609 | `0x5eeaa0` | **MULTIEQUAL** | `(ram, 0x9f3e90, 1)` | `(ram, 0x9f3e90, 1), (ram, 0x9f3e90, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 5610 | `0x5eeaa0` | **MULTIEQUAL** | `(ram, 0xa8225a, 1)` | `(ram, 0xa8225a, 1), (ram, 0xa8225a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 5611 | `0x5eeaa0` | **MULTIEQUAL** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (ram, 0xca8925, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 5612 | `0x5eeaa0` | **MULTIEQUAL** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (ram, 0xcba913, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 5613 | `0x5eeaa0` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5614 | `0x5eeaa0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5615 | `0x5eeaa0` | **MULTIEQUAL** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (ram, 0xcdc564, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5616 | `0x5eeaa0` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5617 | `0x5eeaa0` | **MULTIEQUAL** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (ram, 0xcdc590, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 5618 | `0x5eeaa0` | **MULTIEQUAL** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (ram, 0xcdc910, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5619 | `0x5eeaa0` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 5620 | `0x5eeaa0` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 5621 | `0x5eeaa0` | **MULTIEQUAL** | `(ram, 0xd9f590, 4)` | `(ram, 0xd9f590, 4), (ram, 0xd9f590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5622 | `0x5eeaac` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100022db, 8)` | Load value from memory address |
| 5623 | `0x5eeaac` | **PTRSUB** | `(unique, 0x10000a77, 8)` | `(const, 0x0, 8), (const, 0xcdc738, 8)` | Pointer subtraction or struct field offset access |
| 5624 | `0x5eeaac` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000a77, 8), (register, 0x4040, 8), (const, 0x1d8, 8)` | Pointer arithmetic with element-size scaling |
| 5625 | `0x5eeaac` | **PTRSUB** | `(unique, 0x100022db, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5626 | `0x5eeab0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 5627 | `0x5eeab0` | **CBRANCH** | `` | `(ram, 0x5eeabc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 5628 | `0x5eeab4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 5629 | `0x5eeab4` | **PTRSUB** | `(unique, 0x10002fef, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5630 | `0x5eeab4` | **PTRSUB** | `(unique, 0x10002fff, 8)` | `(unique, 0x10002fef, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 5631 | `0x5eeab4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10002fff, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 5632 | `0x5eeab8` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000880, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 5633 | `0x5eeab8` | **CBRANCH** | `` | `(ram, 0x5eeac4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 5634 | `0x5eeab8` | **INT_AND** | `(unique, 0x10000880, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 5635 | `0x5eeabc` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 5636 | `0x5eeac0` | **BRANCH** | `` | `(ram, 0x5eeac8, 1)` | Unconditional jump to target address |
| 5637 | `0x5eeac4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5638 | `0x5eeac4` | **PTRSUB** | `(unique, 0x10003017, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5639 | `0x5eeac4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10003017, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 5640 | `0x5eeac8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x324530, 8), (register, 0x4000, 8)` | Direct function call |
| 5641 | `0x5eeac8` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5642 | `0x5eeac8` | **INDIRECT** | `(ram, 0x98635c, 1)` | `(ram, 0x98635c, 1), (const, 0x9ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5643 | `0x5eeac8` | **INDIRECT** | `(ram, 0x986360, 1)` | `(ram, 0x986360, 1), (const, 0x9ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5644 | `0x5eeac8` | **INDIRECT** | `(ram, 0xcc3ae8, 4)` | `(ram, 0xcc3ae8, 4), (const, 0x9ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5645 | `0x5eeac8` | **INDIRECT** | `(ram, 0xcc3aec, 4)` | `(ram, 0xcc3aec, 4), (const, 0x9ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5646 | `0x5eeac8` | **INDIRECT** | `(ram, 0xcc3af0, 4)` | `(ram, 0xcc3af0, 4), (const, 0x9ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5647 | `0x5eeac8` | **INDIRECT** | `(ram, 0xcc3af8, 1)` | `(ram, 0xcc3af8, 1), (const, 0x9ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5648 | `0x5eeac8` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x9ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5649 | `0x5eeac8` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x9ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5650 | `0x5eeac8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x9ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5651 | `0x5eeac8` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x9ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5652 | `0x5eeac8` | **INDIRECT** | `(ram, 0x9d2010, 8)` | `(ram, 0x9d2010, 8), (const, 0x9ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5653 | `0x5eeac8` | **INDIRECT** | `(ram, 0x9f3e90, 1)` | `(ram, 0x9f3e90, 1), (const, 0x9ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5654 | `0x5eeac8` | **INDIRECT** | `(ram, 0xa8225a, 1)` | `(ram, 0xa8225a, 1), (const, 0x9ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5655 | `0x5eeac8` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x9ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5656 | `0x5eeac8` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x9ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5657 | `0x5eeac8` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x9ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5658 | `0x5eeac8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x9ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5659 | `0x5eeac8` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x9ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5660 | `0x5eeac8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x9ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5661 | `0x5eeac8` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x9ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5662 | `0x5eeac8` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x9ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5663 | `0x5eeac8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x9ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5664 | `0x5eeac8` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x9ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5665 | `0x5eeac8` | **INDIRECT** | `(ram, 0xd9f590, 4)` | `(ram, 0xd9f590, 4), (const, 0x9ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5666 | `0x5eeacc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x5, 4)` | Integer equality comparison (==) |
| 5667 | `0x5eead0` | **CBRANCH** | `` | `(ram, 0x5eeb4c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 5668 | `0x5eead4` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(ram, 0xcdcae8, 1)` | Zero-extend integer to a larger bit-width |
| 5669 | `0x5eeae0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100022e3, 8)` | Load value from memory address |
| 5670 | `0x5eeae0` | **PTRSUB** | `(unique, 0x10000a7f, 8)` | `(const, 0x0, 8), (const, 0xcdc738, 8)` | Pointer subtraction or struct field offset access |
| 5671 | `0x5eeae0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000a7f, 8), (register, 0x4040, 8), (const, 0x1d8, 8)` | Pointer arithmetic with element-size scaling |
| 5672 | `0x5eeae0` | **PTRSUB** | `(unique, 0x100022e3, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5673 | `0x5eeae4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 5674 | `0x5eeae4` | **CBRANCH** | `` | `(ram, 0x5eeaf0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 5675 | `0x5eeae8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 5676 | `0x5eeae8` | **PTRSUB** | `(unique, 0x1000302f, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5677 | `0x5eeae8` | **PTRSUB** | `(unique, 0x1000303f, 8)` | `(unique, 0x1000302f, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 5678 | `0x5eeae8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000303f, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 5679 | `0x5eeaec` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000881, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 5680 | `0x5eeaec` | **CBRANCH** | `` | `(ram, 0x5eeb3c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 5681 | `0x5eeaec` | **INT_AND** | `(unique, 0x10000881, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 5682 | `0x5eeaf0` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 5683 | `0x5eeaf4` | **BRANCH** | `` | `(ram, 0x5eeb40, 1)` | Unconditional jump to target address |
| 5684 | `0x5eeaf8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 5685 | `0x5eeaf8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x140, 8)` | Pointer subtraction or struct field offset access |
| 5686 | `0x5eeafc` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 5687 | `0x5eeafc` | **CBRANCH** | `` | `(ram, 0x5eda74, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 5688 | `0x5eeb00` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 5689 | `0x5eeb00` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x150, 8)` | Pointer subtraction or struct field offset access |
| 5690 | `0x5eeb08` | **INT_LESS** | `(unique, 0x2000, 1)` | `(unique, 0x48f00, 4), (const, 0x1f4, 4)` | Unsigned integer less-than (<) |
| 5691 | `0x5eeb08` | **CBRANCH** | `` | `(ram, 0x5eecd0, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 5692 | `0x5eeb0c` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x48f00, 4), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 5693 | `0x5eeb10` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x270, 4), (unique, 0x50c00, 4)` | Unsigned integer less-than (<) |
| 5694 | `0x5eeb14` | **CBRANCH** | `` | `(ram, 0x5eda74, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 5695 | `0x5eeb1c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 5696 | `0x5eeb1c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x144, 8)` | Pointer subtraction or struct field offset access |
| 5697 | `0x5eeb24` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 5698 | `0x5eeb24` | **INDIRECT** | `(ram, 0x98635c, 1)` | `(ram, 0x98635c, 1), (const, 0x1790, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5699 | `0x5eeb24` | **INDIRECT** | `(ram, 0x986360, 1)` | `(ram, 0x986360, 1), (const, 0x1790, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5700 | `0x5eeb24` | **INDIRECT** | `(ram, 0xcc3ae8, 4)` | `(ram, 0xcc3ae8, 4), (const, 0x1790, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5701 | `0x5eeb24` | **INDIRECT** | `(ram, 0xcc3aec, 4)` | `(ram, 0xcc3aec, 4), (const, 0x1790, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5702 | `0x5eeb24` | **INDIRECT** | `(ram, 0xcc3af0, 4)` | `(ram, 0xcc3af0, 4), (const, 0x1790, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5703 | `0x5eeb24` | **INDIRECT** | `(ram, 0xcc3af8, 1)` | `(ram, 0xcc3af8, 1), (const, 0x1790, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5704 | `0x5eeb24` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x1790, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5705 | `0x5eeb24` | **INDIRECT** | `(ram, 0x9d2010, 8)` | `(ram, 0x9d2010, 8), (const, 0x1790, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5706 | `0x5eeb24` | **INDIRECT** | `(ram, 0x9f3e90, 1)` | `(ram, 0x9f3e90, 1), (const, 0x1790, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5707 | `0x5eeb24` | **INDIRECT** | `(ram, 0xa8225a, 1)` | `(ram, 0xa8225a, 1), (const, 0x1790, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5708 | `0x5eeb24` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x1790, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5709 | `0x5eeb24` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x1790, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5710 | `0x5eeb24` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x1790, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5711 | `0x5eeb24` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1790, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5712 | `0x5eeb24` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x1790, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5713 | `0x5eeb24` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1790, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5714 | `0x5eeb24` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x1790, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5715 | `0x5eeb24` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x1790, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5716 | `0x5eeb24` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1790, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5717 | `0x5eeb24` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x1790, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5718 | `0x5eeb24` | **INDIRECT** | `(ram, 0xd9f590, 4)` | `(ram, 0xd9f590, 4), (const, 0x1790, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5719 | `0x5eeb24` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x15c, 8)` | Pointer subtraction or struct field offset access |
| 5720 | `0x5eeb28` | **INT_ZEXT** | `(unique, 0x85000, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 5721 | `0x5eeb28` | **INT_MULT** | `(register, 0x4040, 8)` | `(unique, 0x85000, 8), (const, 0x10624dd3, 8)` | Integer multiplication |
| 5722 | `0x5eeb30` | **SUBPIECE** | `(unique, 0x100006fe, 4)` | `(unique, 0x10003628, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 5723 | `0x5eeb30` | **INT_RIGHT** | `(unique, 0x10003628, 8)` | `(register, 0x4040, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 5724 | `0x5eeb34` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 5725 | `0x5eeb34` | **INDIRECT** | `(ram, 0x98635c, 1)` | `(ram, 0x98635c, 1), (const, 0x179b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5726 | `0x5eeb34` | **INDIRECT** | `(ram, 0x986360, 1)` | `(ram, 0x986360, 1), (const, 0x179b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5727 | `0x5eeb34` | **INDIRECT** | `(ram, 0xcc3ae8, 4)` | `(ram, 0xcc3ae8, 4), (const, 0x179b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5728 | `0x5eeb34` | **INDIRECT** | `(ram, 0xcc3aec, 4)` | `(ram, 0xcc3aec, 4), (const, 0x179b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5729 | `0x5eeb34` | **INDIRECT** | `(ram, 0xcc3af0, 4)` | `(ram, 0xcc3af0, 4), (const, 0x179b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5730 | `0x5eeb34` | **INDIRECT** | `(ram, 0xcc3af8, 1)` | `(ram, 0xcc3af8, 1), (const, 0x179b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5731 | `0x5eeb34` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x179b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5732 | `0x5eeb34` | **INDIRECT** | `(ram, 0x9d2010, 8)` | `(ram, 0x9d2010, 8), (const, 0x179b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5733 | `0x5eeb34` | **INDIRECT** | `(ram, 0x9f3e90, 1)` | `(ram, 0x9f3e90, 1), (const, 0x179b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5734 | `0x5eeb34` | **INDIRECT** | `(ram, 0xa8225a, 1)` | `(ram, 0xa8225a, 1), (const, 0x179b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5735 | `0x5eeb34` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x179b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5736 | `0x5eeb34` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x179b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5737 | `0x5eeb34` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x179b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5738 | `0x5eeb34` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x179b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5739 | `0x5eeb34` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x179b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5740 | `0x5eeb34` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x179b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5741 | `0x5eeb34` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x179b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5742 | `0x5eeb34` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x179b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5743 | `0x5eeb34` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x179b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5744 | `0x5eeb34` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x179b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5745 | `0x5eeb34` | **INDIRECT** | `(ram, 0xd9f590, 4)` | `(ram, 0xd9f590, 4), (const, 0x179b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5746 | `0x5eeb34` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x160, 8)` | Pointer subtraction or struct field offset access |
| 5747 | `0x5eeb38` | **BRANCH** | `` | `(ram, 0x5eda60, 1)` | Unconditional jump to target address |
| 5748 | `0x5eeb3c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5749 | `0x5eeb3c` | **PTRSUB** | `(unique, 0x10003057, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5750 | `0x5eeb3c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10003057, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 5751 | `0x5eeb40` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x324530, 8), (register, 0x4000, 8)` | Direct function call |
| 5752 | `0x5eeb40` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5753 | `0x5eeb40` | **INDIRECT** | `(ram, 0x98635c, 1)` | `(ram, 0x98635c, 1), (const, 0x9d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5754 | `0x5eeb40` | **INDIRECT** | `(ram, 0x986360, 1)` | `(ram, 0x986360, 1), (const, 0x9d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5755 | `0x5eeb40` | **INDIRECT** | `(ram, 0xcc3ae8, 4)` | `(ram, 0xcc3ae8, 4), (const, 0x9d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5756 | `0x5eeb40` | **INDIRECT** | `(ram, 0xcc3aec, 4)` | `(ram, 0xcc3aec, 4), (const, 0x9d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5757 | `0x5eeb40` | **INDIRECT** | `(ram, 0xcc3af0, 4)` | `(ram, 0xcc3af0, 4), (const, 0x9d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5758 | `0x5eeb40` | **INDIRECT** | `(ram, 0xcc3af8, 1)` | `(ram, 0xcc3af8, 1), (const, 0x9d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5759 | `0x5eeb40` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x9d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5760 | `0x5eeb40` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x9d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5761 | `0x5eeb40` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x9d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5762 | `0x5eeb40` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x9d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5763 | `0x5eeb40` | **INDIRECT** | `(ram, 0x9d2010, 8)` | `(ram, 0x9d2010, 8), (const, 0x9d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5764 | `0x5eeb40` | **INDIRECT** | `(ram, 0x9f3e90, 1)` | `(ram, 0x9f3e90, 1), (const, 0x9d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5765 | `0x5eeb40` | **INDIRECT** | `(ram, 0xa8225a, 1)` | `(ram, 0xa8225a, 1), (const, 0x9d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5766 | `0x5eeb40` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x9d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5767 | `0x5eeb40` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x9d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5768 | `0x5eeb40` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x9d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5769 | `0x5eeb40` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x9d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5770 | `0x5eeb40` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x9d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5771 | `0x5eeb40` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x9d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5772 | `0x5eeb40` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x9d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5773 | `0x5eeb40` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x9d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5774 | `0x5eeb40` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x9d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5775 | `0x5eeb40` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x9d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5776 | `0x5eeb40` | **INDIRECT** | `(ram, 0xd9f590, 4)` | `(ram, 0xd9f590, 4), (const, 0x9d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5777 | `0x5eeb44` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| 5778 | `0x5eeb48` | **CBRANCH** | `` | `(ram, 0x5eeba4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 5779 | `0x5eeb4c` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(ram, 0xcdcae8, 1)` | Zero-extend integer to a larger bit-width |
| 5780 | `0x5eeb4c` | **MULTIEQUAL** | `(ram, 0x98635c, 1)` | `(ram, 0x98635c, 1), (ram, 0x98635c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 5781 | `0x5eeb4c` | **MULTIEQUAL** | `(ram, 0x986360, 1)` | `(ram, 0x986360, 1), (ram, 0x986360, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 5782 | `0x5eeb4c` | **MULTIEQUAL** | `(ram, 0xcc3ae8, 4)` | `(ram, 0xcc3ae8, 4), (ram, 0xcc3ae8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5783 | `0x5eeb4c` | **MULTIEQUAL** | `(ram, 0xcc3aec, 4)` | `(ram, 0xcc3aec, 4), (ram, 0xcc3aec, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5784 | `0x5eeb4c` | **MULTIEQUAL** | `(ram, 0xcc3af0, 4)` | `(ram, 0xcc3af0, 4), (ram, 0xcc3af0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5785 | `0x5eeb4c` | **MULTIEQUAL** | `(ram, 0xcc3af8, 1)` | `(ram, 0xcc3af8, 1), (ram, 0xcc3af8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 5786 | `0x5eeb4c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5787 | `0x5eeb4c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5788 | `0x5eeb4c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5789 | `0x5eeb4c` | **MULTIEQUAL** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (ram, 0x9be728, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5790 | `0x5eeb4c` | **MULTIEQUAL** | `(ram, 0x9d2010, 8)` | `(ram, 0x9d2010, 8), (ram, 0x9d2010, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5791 | `0x5eeb4c` | **MULTIEQUAL** | `(ram, 0x9f3e90, 1)` | `(ram, 0x9f3e90, 1), (ram, 0x9f3e90, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 5792 | `0x5eeb4c` | **MULTIEQUAL** | `(ram, 0xa8225a, 1)` | `(ram, 0xa8225a, 1), (ram, 0xa8225a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 5793 | `0x5eeb4c` | **MULTIEQUAL** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (ram, 0xca8925, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 5794 | `0x5eeb4c` | **MULTIEQUAL** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (ram, 0xcba913, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 5795 | `0x5eeb4c` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5796 | `0x5eeb4c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5797 | `0x5eeb4c` | **MULTIEQUAL** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (ram, 0xcdc564, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5798 | `0x5eeb4c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5799 | `0x5eeb4c` | **MULTIEQUAL** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (ram, 0xcdc590, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 5800 | `0x5eeb4c` | **MULTIEQUAL** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (ram, 0xcdc910, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5801 | `0x5eeb4c` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 5802 | `0x5eeb4c` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 5803 | `0x5eeb4c` | **MULTIEQUAL** | `(ram, 0xd9f590, 4)` | `(ram, 0xd9f590, 4), (ram, 0xd9f590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5804 | `0x5eeb58` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100022eb, 8)` | Load value from memory address |
| 5805 | `0x5eeb58` | **PTRSUB** | `(unique, 0x10000a87, 8)` | `(const, 0x0, 8), (const, 0xcdc738, 8)` | Pointer subtraction or struct field offset access |
| 5806 | `0x5eeb58` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000a87, 8), (register, 0x4040, 8), (const, 0x1d8, 8)` | Pointer arithmetic with element-size scaling |
| 5807 | `0x5eeb58` | **PTRSUB** | `(unique, 0x100022eb, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5808 | `0x5eeb64` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5809 | `0x5eeb64` | **PTRSUB** | `(unique, 0x1000306f, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5810 | `0x5eeb64` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000306f, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 5811 | `0x5eeb68` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100034ed, 8)` | Load value from memory address |
| 5812 | `0x5eeb68` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 5813 | `0x5eeb68` | **PTRSUB** | `(unique, 0x10003087, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5814 | `0x5eeb68` | **PTRSUB** | `(unique, 0x10003097, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5815 | `0x5eeb68` | **PTRSUB** | `(unique, 0x1000309f, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5816 | `0x5eeb68` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10003087, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 5817 | `0x5eeb68` | **PTRSUB** | `(unique, 0x100030b7, 8)` | `(unique, 0x1000309f, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 5818 | `0x5eeb68` | **PTRSUB** | `(unique, 0x100030c7, 8)` | `(unique, 0x100030b7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5819 | `0x5eeb68` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100030c7, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 5820 | `0x5eeb68` | **PTRSUB** | `(unique, 0x100034ed, 8)` | `(unique, 0x10003097, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5821 | `0x5eeb6c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 5822 | `0x5eeb6c` | **PTRSUB** | `(unique, 0x100030df, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5823 | `0x5eeb6c` | **PTRSUB** | `(unique, 0x100030ef, 8)` | `(unique, 0x100030df, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 5824 | `0x5eeb6c` | **PTRSUB** | `(unique, 0x100030ff, 8)` | `(unique, 0x100030ef, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5825 | `0x5eeb6c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100030ff, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 5826 | `0x5eeb70` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 5827 | `0x5eeb74` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 5828 | `0x5eeb74` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 5829 | `0x5eeb78` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 5830 | `0x5eeb78` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 5831 | `0x5eeb7c` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 5832 | `0x5eeb84` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x3e4ccccd, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 5833 | `0x5eeb84` | **CBRANCH** | `` | `(ram, 0x5eeba4, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 5834 | `0x5eeb94` | **COPY** | `(register, 0x4000, 2)` | `(const, 0xa9, 2)` | Direct copy/assignment of a value |
| 5835 | `0x5eeb9c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(ram, 0xcdc580, 4), (const, 0x41800000, 4)` | Floating-point multiplication |
| 5836 | `0x5eeba0` | **CALL** | `` | `(ram, 0x324570, 8), (register, 0x4000, 2), (register, 0x5000, 4)` | Direct function call |
| 5837 | `0x5eeba0` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5838 | `0x5eeba0` | **INDIRECT** | `(ram, 0x98635c, 1)` | `(ram, 0x98635c, 1), (const, 0x4f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5839 | `0x5eeba0` | **MULTIEQUAL** | `(ram, 0x98635c, 1)` | `(ram, 0x98635c, 1), (ram, 0x98635c, 1), (ram, 0x98635c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 5840 | `0x5eeba0` | **INDIRECT** | `(ram, 0x986360, 1)` | `(ram, 0x986360, 1), (const, 0x4f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5841 | `0x5eeba0` | **MULTIEQUAL** | `(ram, 0x986360, 1)` | `(ram, 0x986360, 1), (ram, 0x986360, 1), (ram, 0x986360, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 5842 | `0x5eeba0` | **INDIRECT** | `(ram, 0xcc3ae8, 4)` | `(ram, 0xcc3ae8, 4), (const, 0x4f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5843 | `0x5eeba0` | **MULTIEQUAL** | `(ram, 0xcc3ae8, 4)` | `(ram, 0xcc3ae8, 4), (ram, 0xcc3ae8, 4), (ram, 0xcc3ae8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5844 | `0x5eeba0` | **INDIRECT** | `(ram, 0xcc3aec, 4)` | `(ram, 0xcc3aec, 4), (const, 0x4f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5845 | `0x5eeba0` | **MULTIEQUAL** | `(ram, 0xcc3aec, 4)` | `(ram, 0xcc3aec, 4), (ram, 0xcc3aec, 4), (ram, 0xcc3aec, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5846 | `0x5eeba0` | **INDIRECT** | `(ram, 0xcc3af0, 4)` | `(ram, 0xcc3af0, 4), (const, 0x4f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5847 | `0x5eeba0` | **MULTIEQUAL** | `(ram, 0xcc3af0, 4)` | `(ram, 0xcc3af0, 4), (ram, 0xcc3af0, 4), (ram, 0xcc3af0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5848 | `0x5eeba0` | **INDIRECT** | `(ram, 0xcc3af8, 1)` | `(ram, 0xcc3af8, 1), (const, 0x4f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5849 | `0x5eeba0` | **MULTIEQUAL** | `(ram, 0xcc3af8, 1)` | `(ram, 0xcc3af8, 1), (ram, 0xcc3af8, 1), (ram, 0xcc3af8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 5850 | `0x5eeba0` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x4f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5851 | `0x5eeba0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 5852 | `0x5eeba0` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x4f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5853 | `0x5eeba0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 5854 | `0x5eeba0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x4f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5855 | `0x5eeba0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 5856 | `0x5eeba0` | **MULTIEQUAL** | `(register, 0x4000, 2)` | `(register, 0x4000, 2), (register, 0x4000, 2), (register, 0x4000, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 5857 | `0x5eeba0` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x4f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5858 | `0x5eeba0` | **MULTIEQUAL** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (ram, 0x9be728, 4), (ram, 0x9be728, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5859 | `0x5eeba0` | **INDIRECT** | `(ram, 0x9d2010, 8)` | `(ram, 0x9d2010, 8), (const, 0x4f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5860 | `0x5eeba0` | **MULTIEQUAL** | `(ram, 0x9d2010, 8)` | `(ram, 0x9d2010, 8), (ram, 0x9d2010, 8), (ram, 0x9d2010, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5861 | `0x5eeba0` | **INDIRECT** | `(ram, 0x9f3e90, 1)` | `(ram, 0x9f3e90, 1), (const, 0x4f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5862 | `0x5eeba0` | **MULTIEQUAL** | `(ram, 0x9f3e90, 1)` | `(ram, 0x9f3e90, 1), (ram, 0x9f3e90, 1), (ram, 0x9f3e90, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 5863 | `0x5eeba0` | **INDIRECT** | `(ram, 0xa8225a, 1)` | `(ram, 0xa8225a, 1), (const, 0x4f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5864 | `0x5eeba0` | **MULTIEQUAL** | `(ram, 0xa8225a, 1)` | `(ram, 0xa8225a, 1), (ram, 0xa8225a, 1), (ram, 0xa8225a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 5865 | `0x5eeba0` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x4f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5866 | `0x5eeba0` | **MULTIEQUAL** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (ram, 0xca8925, 1), (ram, 0xca8925, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 5867 | `0x5eeba0` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x4f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5868 | `0x5eeba0` | **MULTIEQUAL** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (ram, 0xcba913, 1), (ram, 0xcba913, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 5869 | `0x5eeba0` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x4f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5870 | `0x5eeba0` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5871 | `0x5eeba0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5872 | `0x5eeba0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5873 | `0x5eeba0` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x4f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5874 | `0x5eeba0` | **MULTIEQUAL** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (ram, 0xcdc564, 4), (ram, 0xcdc564, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5875 | `0x5eeba0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x4f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5876 | `0x5eeba0` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5877 | `0x5eeba0` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x4f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5878 | `0x5eeba0` | **MULTIEQUAL** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (ram, 0xcdc590, 1), (ram, 0xcdc590, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 5879 | `0x5eeba0` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x4f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5880 | `0x5eeba0` | **MULTIEQUAL** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (ram, 0xcdc910, 8), (ram, 0xcdc910, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5881 | `0x5eeba0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x4f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5882 | `0x5eeba0` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 5883 | `0x5eeba0` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x4f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5884 | `0x5eeba0` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 5885 | `0x5eeba0` | **INDIRECT** | `(ram, 0xd9f590, 4)` | `(ram, 0xd9f590, 4), (const, 0x4f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5886 | `0x5eeba0` | **MULTIEQUAL** | `(ram, 0xd9f590, 4)` | `(ram, 0xd9f590, 4), (ram, 0xd9f590, 4), (ram, 0xd9f590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5887 | `0x5eeba4` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(ram, 0xcdcae8, 1)` | Zero-extend integer to a larger bit-width |
| 5888 | `0x5eeba4` | **MULTIEQUAL** | `(ram, 0x98635c, 1)` | `(ram, 0x98635c, 1), (ram, 0x98635c, 1), (ram, 0x98635c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 5889 | `0x5eeba4` | **MULTIEQUAL** | `(ram, 0x986360, 1)` | `(ram, 0x986360, 1), (ram, 0x986360, 1), (ram, 0x986360, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 5890 | `0x5eeba4` | **MULTIEQUAL** | `(ram, 0xcc3ae8, 4)` | `(ram, 0xcc3ae8, 4), (ram, 0xcc3ae8, 4), (ram, 0xcc3ae8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5891 | `0x5eeba4` | **MULTIEQUAL** | `(ram, 0xcc3aec, 4)` | `(ram, 0xcc3aec, 4), (ram, 0xcc3aec, 4), (ram, 0xcc3aec, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5892 | `0x5eeba4` | **MULTIEQUAL** | `(ram, 0xcc3af0, 4)` | `(ram, 0xcc3af0, 4), (ram, 0xcc3af0, 4), (ram, 0xcc3af0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5893 | `0x5eeba4` | **MULTIEQUAL** | `(ram, 0xcc3af8, 1)` | `(ram, 0xcc3af8, 1), (ram, 0xcc3af8, 1), (ram, 0xcc3af8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 5894 | `0x5eeba4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 5895 | `0x5eeba4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 5896 | `0x5eeba4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 5897 | `0x5eeba4` | **MULTIEQUAL** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (ram, 0x9be728, 4), (ram, 0x9be728, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5898 | `0x5eeba4` | **MULTIEQUAL** | `(ram, 0x9d2010, 8)` | `(ram, 0x9d2010, 8), (ram, 0x9d2010, 8), (ram, 0x9d2010, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5899 | `0x5eeba4` | **MULTIEQUAL** | `(ram, 0x9f3e90, 1)` | `(ram, 0x9f3e90, 1), (ram, 0x9f3e90, 1), (ram, 0x9f3e90, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 5900 | `0x5eeba4` | **MULTIEQUAL** | `(ram, 0xa8225a, 1)` | `(ram, 0xa8225a, 1), (ram, 0xa8225a, 1), (ram, 0xa8225a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 5901 | `0x5eeba4` | **MULTIEQUAL** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (ram, 0xca8925, 1), (ram, 0xca8925, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 5902 | `0x5eeba4` | **MULTIEQUAL** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (ram, 0xcba913, 1), (ram, 0xcba913, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 5903 | `0x5eeba4` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5904 | `0x5eeba4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5905 | `0x5eeba4` | **MULTIEQUAL** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (ram, 0xcdc564, 4), (ram, 0xcdc564, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5906 | `0x5eeba4` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5907 | `0x5eeba4` | **MULTIEQUAL** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (ram, 0xcdc590, 1), (ram, 0xcdc590, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 5908 | `0x5eeba4` | **MULTIEQUAL** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (ram, 0xcdc910, 8), (ram, 0xcdc910, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5909 | `0x5eeba4` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 5910 | `0x5eeba4` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 5911 | `0x5eeba4` | **MULTIEQUAL** | `(ram, 0xd9f590, 4)` | `(ram, 0xd9f590, 4), (ram, 0xd9f590, 4), (ram, 0xd9f590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5912 | `0x5eebb0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100022f3, 8)` | Load value from memory address |
| 5913 | `0x5eebb0` | **PTRSUB** | `(unique, 0x10000a8f, 8)` | `(const, 0x0, 8), (const, 0xcdc738, 8)` | Pointer subtraction or struct field offset access |
| 5914 | `0x5eebb0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000a8f, 8), (register, 0x4040, 8), (const, 0x1d8, 8)` | Pointer arithmetic with element-size scaling |
| 5915 | `0x5eebb0` | **PTRSUB** | `(unique, 0x100022f3, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5916 | `0x5eebb4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 5917 | `0x5eebb4` | **CBRANCH** | `` | `(ram, 0x5eebd4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 5918 | `0x5eebb8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 5919 | `0x5eebb8` | **PTRSUB** | `(unique, 0x10003117, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5920 | `0x5eebb8` | **PTRSUB** | `(unique, 0x10003127, 8)` | `(unique, 0x10003117, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 5921 | `0x5eebb8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10003127, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 5922 | `0x5eebbc` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000882, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 5923 | `0x5eebbc` | **CBRANCH** | `` | `(ram, 0x5eebd4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 5924 | `0x5eebbc` | **INT_AND** | `(unique, 0x10000882, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 5925 | `0x5eebc0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5926 | `0x5eebc0` | **PTRSUB** | `(unique, 0x1000313f, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5927 | `0x5eebc0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000313f, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 5928 | `0x5eebc4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 5929 | `0x5eebc4` | **CBRANCH** | `` | `(ram, 0x5eebd4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 5930 | `0x5eebc8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 5931 | `0x5eebc8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x734, 8)` | Pointer subtraction or struct field offset access |
| 5932 | `0x5eebcc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x6, 4)` | Integer inequality comparison (!=) |
| 5933 | `0x5eebd0` | **CBRANCH** | `` | `(ram, 0x5ee574, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 5934 | `0x5eebd4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5935 | `0x5eebd4` | **PTRSUB** | `(unique, 0x1000315f, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5936 | `0x5eebd4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000315f, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 5937 | `0x5eebd8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100034f5, 8)` | Load value from memory address |
| 5938 | `0x5eebd8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 5939 | `0x5eebd8` | **PTRSUB** | `(unique, 0x10003177, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5940 | `0x5eebd8` | **PTRSUB** | `(unique, 0x10003187, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5941 | `0x5eebd8` | **PTRSUB** | `(unique, 0x1000318f, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5942 | `0x5eebd8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10003177, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 5943 | `0x5eebd8` | **PTRSUB** | `(unique, 0x100031a7, 8)` | `(unique, 0x1000318f, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 5944 | `0x5eebd8` | **PTRSUB** | `(unique, 0x100031b7, 8)` | `(unique, 0x100031a7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5945 | `0x5eebd8` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100031b7, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 5946 | `0x5eebd8` | **PTRSUB** | `(unique, 0x100034f5, 8)` | `(unique, 0x10003187, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5947 | `0x5eebdc` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 5948 | `0x5eebdc` | **PTRSUB** | `(unique, 0x100031cf, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5949 | `0x5eebdc` | **PTRSUB** | `(unique, 0x100031df, 8)` | `(unique, 0x100031cf, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 5950 | `0x5eebdc` | **PTRSUB** | `(unique, 0x100031ef, 8)` | `(unique, 0x100031df, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5951 | `0x5eebdc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100031ef, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 5952 | `0x5eebe0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 5953 | `0x5eebe4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 5954 | `0x5eebe4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 5955 | `0x5eebe8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 5956 | `0x5eebe8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 5957 | `0x5eebf0` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 5958 | `0x5eebf0` | **CBRANCH** | `` | `(ram, 0x5ee574, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 5959 | `0x5eebf4` | **PTRSUB** | `(unique, 0x10003207, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5960 | `0x5eebf4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10003207, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 5961 | `0x5eebf8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10003afe, 8)` | Load value from memory address |
| 5962 | `0x5eebf8` | **CAST** | `(unique, 0x10003afe, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 5963 | `0x5eebfc` | **INT_LEFT** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x37, 8)` | Left bit shift |
| 5964 | `0x5eec00` | **INT_SRIGHT** | `(unique, 0x8c00, 8)` | `(register, 0x4040, 8), (const, 0x3f, 4)` | Signed (arithmetic) right bit shift |
| 5965 | `0x5eec00` | **INT_AND** | `(unique, 0x10003b0e, 8)` | `(unique, 0x10003b06, 8), (unique, 0x8c00, 8)` | Bitwise AND |
| 5966 | `0x5eec00` | **CAST** | `(unique, 0x10003b06, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 5967 | `0x5eec00` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10003b0e, 8)` | Type cast without changing bit representation |
| 5968 | `0x5eec04` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x324530, 8), (register, 0x4000, 8)` | Direct function call |
| 5969 | `0x5eec04` | **INDIRECT** | `(ram, 0x98635c, 1)` | `(ram, 0x98635c, 1), (const, 0x554, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5970 | `0x5eec04` | **INDIRECT** | `(ram, 0x986360, 1)` | `(ram, 0x986360, 1), (const, 0x554, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5971 | `0x5eec04` | **INDIRECT** | `(ram, 0xcc3ae8, 4)` | `(ram, 0xcc3ae8, 4), (const, 0x554, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5972 | `0x5eec04` | **INDIRECT** | `(ram, 0xcc3aec, 4)` | `(ram, 0xcc3aec, 4), (const, 0x554, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5973 | `0x5eec04` | **INDIRECT** | `(ram, 0xcc3af0, 4)` | `(ram, 0xcc3af0, 4), (const, 0x554, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5974 | `0x5eec04` | **INDIRECT** | `(ram, 0xcc3af8, 1)` | `(ram, 0xcc3af8, 1), (const, 0x554, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5975 | `0x5eec04` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x554, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5976 | `0x5eec04` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x554, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5977 | `0x5eec04` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x554, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5978 | `0x5eec04` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x554, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5979 | `0x5eec04` | **INDIRECT** | `(ram, 0x9d2010, 8)` | `(ram, 0x9d2010, 8), (const, 0x554, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5980 | `0x5eec04` | **INDIRECT** | `(ram, 0x9f3e90, 1)` | `(ram, 0x9f3e90, 1), (const, 0x554, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5981 | `0x5eec04` | **INDIRECT** | `(ram, 0xa8225a, 1)` | `(ram, 0xa8225a, 1), (const, 0x554, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5982 | `0x5eec04` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x554, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5983 | `0x5eec04` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x554, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5984 | `0x5eec04` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x554, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5985 | `0x5eec04` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x554, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5986 | `0x5eec04` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x554, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5987 | `0x5eec04` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x554, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5988 | `0x5eec04` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x554, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5989 | `0x5eec04` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x554, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5990 | `0x5eec04` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x554, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5991 | `0x5eec04` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x554, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5992 | `0x5eec04` | **INDIRECT** | `(ram, 0xd9f590, 4)` | `(ram, 0xd9f590, 4), (const, 0x554, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5993 | `0x5eec24` | **BRANCHIND** | `` | `(register, 0x4000, 4)` | Indirect (computed) branch; target from register/memory |
| 5994 | `0x5eec28` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(ram, 0xcdcae8, 1)` | Zero-extend integer to a larger bit-width |
| 5995 | `0x5eec34` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100022fb, 8)` | Load value from memory address |
| 5996 | `0x5eec34` | **PTRSUB** | `(unique, 0x10000a97, 8)` | `(const, 0x0, 8), (const, 0xcdc738, 8)` | Pointer subtraction or struct field offset access |
| 5997 | `0x5eec34` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000a97, 8), (register, 0x4040, 8), (const, 0x1d8, 8)` | Pointer arithmetic with element-size scaling |
| 5998 | `0x5eec34` | **PTRSUB** | `(unique, 0x100022fb, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5999 | `0x5eec38` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 6000 | `0x5eec38` | **CBRANCH** | `` | `(ram, 0x5eec44, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 6001 | `0x5eec3c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 6002 | `0x5eec3c` | **PTRSUB** | `(unique, 0x1000321f, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6003 | `0x5eec3c` | **PTRSUB** | `(unique, 0x1000322f, 8)` | `(unique, 0x1000321f, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 6004 | `0x5eec3c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000322f, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 6005 | `0x5eec40` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000883, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 6006 | `0x5eec40` | **CBRANCH** | `` | `(ram, 0x5eecb0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 6007 | `0x5eec40` | **INT_AND** | `(unique, 0x10000883, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 6008 | `0x5eec48` | **CALL** | `` | `(ram, 0x31e770, 8), (const, 0x0, 8)` | Direct function call |
| 6009 | `0x5eec48` | **INDIRECT** | `(ram, 0x98635c, 1)` | `(ram, 0x98635c, 1), (const, 0x17fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6010 | `0x5eec48` | **INDIRECT** | `(ram, 0x986360, 1)` | `(ram, 0x986360, 1), (const, 0x17fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6011 | `0x5eec48` | **INDIRECT** | `(ram, 0xcc3ae8, 4)` | `(ram, 0xcc3ae8, 4), (const, 0x17fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6012 | `0x5eec48` | **INDIRECT** | `(ram, 0xcc3aec, 4)` | `(ram, 0xcc3aec, 4), (const, 0x17fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6013 | `0x5eec48` | **INDIRECT** | `(ram, 0xcc3af0, 4)` | `(ram, 0xcc3af0, 4), (const, 0x17fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6014 | `0x5eec48` | **INDIRECT** | `(ram, 0xcc3af8, 1)` | `(ram, 0xcc3af8, 1), (const, 0x17fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6015 | `0x5eec48` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x17fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6016 | `0x5eec48` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x17fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6017 | `0x5eec48` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x17fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6018 | `0x5eec48` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x17fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6019 | `0x5eec48` | **INDIRECT** | `(ram, 0x9d2010, 8)` | `(ram, 0x9d2010, 8), (const, 0x17fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6020 | `0x5eec48` | **INDIRECT** | `(ram, 0x9f3e90, 1)` | `(ram, 0x9f3e90, 1), (const, 0x17fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6021 | `0x5eec48` | **INDIRECT** | `(ram, 0xa8225a, 1)` | `(ram, 0xa8225a, 1), (const, 0x17fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6022 | `0x5eec48` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x17fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6023 | `0x5eec48` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x17fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6024 | `0x5eec48` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x17fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6025 | `0x5eec48` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x17fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6026 | `0x5eec48` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x17fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6027 | `0x5eec48` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x17fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6028 | `0x5eec48` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x17fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6029 | `0x5eec48` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x17fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6030 | `0x5eec48` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x17fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6031 | `0x5eec48` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x17fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6032 | `0x5eec48` | **INDIRECT** | `(ram, 0xd9f590, 4)` | `(ram, 0xd9f590, 4), (const, 0x17fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6033 | `0x5eec4c` | **BRANCH** | `` | `(ram, 0x5ee574, 1)` | Unconditional jump to target address |
| 6034 | `0x5eec50` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(ram, 0xcdcae8, 1)` | Zero-extend integer to a larger bit-width |
| 6035 | `0x5eec5c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10002303, 8)` | Load value from memory address |
| 6036 | `0x5eec5c` | **PTRSUB** | `(unique, 0x10000a9f, 8)` | `(const, 0x0, 8), (const, 0xcdc738, 8)` | Pointer subtraction or struct field offset access |
| 6037 | `0x5eec5c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000a9f, 8), (register, 0x4040, 8), (const, 0x1d8, 8)` | Pointer arithmetic with element-size scaling |
| 6038 | `0x5eec5c` | **PTRSUB** | `(unique, 0x10002303, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6039 | `0x5eec60` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 6040 | `0x5eec60` | **CBRANCH** | `` | `(ram, 0x5eec6c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 6041 | `0x5eec64` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 6042 | `0x5eec64` | **PTRSUB** | `(unique, 0x10003247, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6043 | `0x5eec64` | **PTRSUB** | `(unique, 0x10003257, 8)` | `(unique, 0x10003247, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 6044 | `0x5eec64` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10003257, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 6045 | `0x5eec68` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000884, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 6046 | `0x5eec68` | **CBRANCH** | `` | `(ram, 0x5eed04, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 6047 | `0x5eec68` | **INT_AND** | `(unique, 0x10000884, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 6048 | `0x5eec70` | **CALL** | `` | `(ram, 0x327190, 8), (const, 0x0, 8)` | Direct function call |
| 6049 | `0x5eec70` | **INDIRECT** | `(ram, 0x98635c, 1)` | `(ram, 0x98635c, 1), (const, 0x591, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6050 | `0x5eec70` | **INDIRECT** | `(ram, 0x986360, 1)` | `(ram, 0x986360, 1), (const, 0x591, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6051 | `0x5eec70` | **INDIRECT** | `(ram, 0xcc3ae8, 4)` | `(ram, 0xcc3ae8, 4), (const, 0x591, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6052 | `0x5eec70` | **INDIRECT** | `(ram, 0xcc3aec, 4)` | `(ram, 0xcc3aec, 4), (const, 0x591, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6053 | `0x5eec70` | **INDIRECT** | `(ram, 0xcc3af0, 4)` | `(ram, 0xcc3af0, 4), (const, 0x591, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6054 | `0x5eec70` | **INDIRECT** | `(ram, 0xcc3af8, 1)` | `(ram, 0xcc3af8, 1), (const, 0x591, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6055 | `0x5eec70` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x591, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6056 | `0x5eec70` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x591, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6057 | `0x5eec70` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x591, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6058 | `0x5eec70` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x591, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6059 | `0x5eec70` | **INDIRECT** | `(ram, 0x9d2010, 8)` | `(ram, 0x9d2010, 8), (const, 0x591, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6060 | `0x5eec70` | **INDIRECT** | `(ram, 0x9f3e90, 1)` | `(ram, 0x9f3e90, 1), (const, 0x591, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6061 | `0x5eec70` | **INDIRECT** | `(ram, 0xa8225a, 1)` | `(ram, 0xa8225a, 1), (const, 0x591, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6062 | `0x5eec70` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x591, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6063 | `0x5eec70` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x591, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6064 | `0x5eec70` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x591, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6065 | `0x5eec70` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x591, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6066 | `0x5eec70` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x591, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6067 | `0x5eec70` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x591, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6068 | `0x5eec70` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x591, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6069 | `0x5eec70` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x591, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6070 | `0x5eec70` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x591, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6071 | `0x5eec70` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x591, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6072 | `0x5eec70` | **INDIRECT** | `(ram, 0xd9f590, 4)` | `(ram, 0xd9f590, 4), (const, 0x591, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6073 | `0x5eec74` | **BRANCH** | `` | `(ram, 0x5ee574, 1)` | Unconditional jump to target address |
| 6074 | `0x5eec78` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(ram, 0xcdcae8, 1)` | Zero-extend integer to a larger bit-width |
| 6075 | `0x5eec84` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x1000230b, 8)` | Load value from memory address |
| 6076 | `0x5eec84` | **PTRSUB** | `(unique, 0x10000aa7, 8)` | `(const, 0x0, 8), (const, 0xcdc738, 8)` | Pointer subtraction or struct field offset access |
| 6077 | `0x5eec84` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000aa7, 8), (register, 0x4040, 8), (const, 0x1d8, 8)` | Pointer arithmetic with element-size scaling |
| 6078 | `0x5eec84` | **PTRSUB** | `(unique, 0x1000230b, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6079 | `0x5eec88` | **LOAD** | `(unique, 0x10003b16, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 6080 | `0x5eec88` | **PTRSUB** | `(unique, 0x1000326f, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6081 | `0x5eec88` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000326f, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 6082 | `0x5eec88` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x10003b16, 8)` | Type cast without changing bit representation |
| 6083 | `0x5eec8c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 6084 | `0x5eec8c` | **PTRSUB** | `(unique, 0x10001167, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6085 | `0x5eec8c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001167, 8), (const, 0x738, 8)` | Pointer subtraction or struct field offset access |
| 6086 | `0x5eec90` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0xa, 4)` | Integer inequality comparison (!=) |
| 6087 | `0x5eec94` | **CBRANCH** | `` | `(ram, 0x5ee574, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 6088 | `0x5eec98` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 6089 | `0x5eec98` | **CBRANCH** | `` | `(ram, 0x5eed8c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 6090 | `0x5eec9c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 6091 | `0x5eec9c` | **PTRSUB** | `(unique, 0x10003287, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6092 | `0x5eec9c` | **PTRSUB** | `(unique, 0x10003297, 8)` | `(unique, 0x10003287, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 6093 | `0x5eec9c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10003297, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 6094 | `0x5eeca0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x10000885, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 6095 | `0x5eeca0` | **INT_AND** | `(unique, 0x10000885, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 6096 | `0x5eeca4` | **COPY** | `(unique, 0x3b500, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 6097 | `0x5eeca4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 6098 | `0x5eeca4` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10003708, 8), (unique, 0x10003710, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 6099 | `0x5eeca4` | **COPY** | `(unique, 0x10003708, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 6100 | `0x5eeca4` | **COPY** | `(unique, 0x10003710, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 6101 | `0x5eeca8` | **CALL** | `` | `(ram, 0x327940, 8), (unique, 0x3b500, 8)` | Direct function call |
| 6102 | `0x5eeca8` | **INDIRECT** | `(ram, 0x98635c, 1)` | `(ram, 0x98635c, 1), (const, 0x182f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6103 | `0x5eeca8` | **INDIRECT** | `(ram, 0x986360, 1)` | `(ram, 0x986360, 1), (const, 0x182f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6104 | `0x5eeca8` | **INDIRECT** | `(ram, 0xcc3ae8, 4)` | `(ram, 0xcc3ae8, 4), (const, 0x182f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6105 | `0x5eeca8` | **INDIRECT** | `(ram, 0xcc3aec, 4)` | `(ram, 0xcc3aec, 4), (const, 0x182f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6106 | `0x5eeca8` | **INDIRECT** | `(ram, 0xcc3af0, 4)` | `(ram, 0xcc3af0, 4), (const, 0x182f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6107 | `0x5eeca8` | **INDIRECT** | `(ram, 0xcc3af8, 1)` | `(ram, 0xcc3af8, 1), (const, 0x182f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6108 | `0x5eeca8` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x182f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6109 | `0x5eeca8` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x182f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6110 | `0x5eeca8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x182f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6111 | `0x5eeca8` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x182f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6112 | `0x5eeca8` | **INDIRECT** | `(ram, 0x9d2010, 8)` | `(ram, 0x9d2010, 8), (const, 0x182f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6113 | `0x5eeca8` | **INDIRECT** | `(ram, 0x9f3e90, 1)` | `(ram, 0x9f3e90, 1), (const, 0x182f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6114 | `0x5eeca8` | **INDIRECT** | `(ram, 0xa8225a, 1)` | `(ram, 0xa8225a, 1), (const, 0x182f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6115 | `0x5eeca8` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x182f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6116 | `0x5eeca8` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x182f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6117 | `0x5eeca8` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x182f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6118 | `0x5eeca8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x182f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6119 | `0x5eeca8` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x182f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6120 | `0x5eeca8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x182f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6121 | `0x5eeca8` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x182f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6122 | `0x5eeca8` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x182f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6123 | `0x5eeca8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x182f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6124 | `0x5eeca8` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x182f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6125 | `0x5eeca8` | **INDIRECT** | `(ram, 0xd9f590, 4)` | `(ram, 0xd9f590, 4), (const, 0x182f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6126 | `0x5eecac` | **BRANCH** | `` | `(ram, 0x5ee574, 1)` | Unconditional jump to target address |
| 6127 | `0x5eecb0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 6128 | `0x5eecb0` | **PTRSUB** | `(unique, 0x100032af, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6129 | `0x5eecb0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100032af, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 6130 | `0x5eecb4` | **CALL** | `` | `(ram, 0x31e770, 8), (register, 0x4000, 8)` | Direct function call |
| 6131 | `0x5eecb4` | **INDIRECT** | `(ram, 0x98635c, 1)` | `(ram, 0x98635c, 1), (const, 0x1801, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6132 | `0x5eecb4` | **INDIRECT** | `(ram, 0x986360, 1)` | `(ram, 0x986360, 1), (const, 0x1801, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6133 | `0x5eecb4` | **INDIRECT** | `(ram, 0xcc3ae8, 4)` | `(ram, 0xcc3ae8, 4), (const, 0x1801, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6134 | `0x5eecb4` | **INDIRECT** | `(ram, 0xcc3aec, 4)` | `(ram, 0xcc3aec, 4), (const, 0x1801, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6135 | `0x5eecb4` | **INDIRECT** | `(ram, 0xcc3af0, 4)` | `(ram, 0xcc3af0, 4), (const, 0x1801, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6136 | `0x5eecb4` | **INDIRECT** | `(ram, 0xcc3af8, 1)` | `(ram, 0xcc3af8, 1), (const, 0x1801, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6137 | `0x5eecb4` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x1801, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6138 | `0x5eecb4` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x1801, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6139 | `0x5eecb4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x1801, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6140 | `0x5eecb4` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x1801, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6141 | `0x5eecb4` | **INDIRECT** | `(ram, 0x9d2010, 8)` | `(ram, 0x9d2010, 8), (const, 0x1801, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6142 | `0x5eecb4` | **INDIRECT** | `(ram, 0x9f3e90, 1)` | `(ram, 0x9f3e90, 1), (const, 0x1801, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6143 | `0x5eecb4` | **INDIRECT** | `(ram, 0xa8225a, 1)` | `(ram, 0xa8225a, 1), (const, 0x1801, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6144 | `0x5eecb4` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x1801, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6145 | `0x5eecb4` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x1801, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6146 | `0x5eecb4` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x1801, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6147 | `0x5eecb4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1801, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6148 | `0x5eecb4` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x1801, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6149 | `0x5eecb4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1801, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6150 | `0x5eecb4` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x1801, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6151 | `0x5eecb4` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x1801, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6152 | `0x5eecb4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1801, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6153 | `0x5eecb4` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x1801, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6154 | `0x5eecb4` | **INDIRECT** | `(ram, 0xd9f590, 4)` | `(ram, 0xd9f590, 4), (const, 0x1801, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6155 | `0x5eecb8` | **BRANCH** | `` | `(ram, 0x5ee574, 1)` | Unconditional jump to target address |
| 6156 | `0x5eecbc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 6157 | `0x5eecbc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x148, 8)` | Pointer subtraction or struct field offset access |
| 6158 | `0x5eecc0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 6159 | `0x5eecc0` | **CBRANCH** | `` | `(ram, 0x5ee8c0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 6160 | `0x5eecc4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 6161 | `0x5eecc4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x150, 8)` | Pointer subtraction or struct field offset access |
| 6162 | `0x5eeccc` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x48f00, 4), (const, 0x1f4, 4)` | Unsigned integer less-than (<) |
| 6163 | `0x5eeccc` | **CBRANCH** | `` | `(ram, 0x5eed98, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 6164 | `0x5eecd0` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6165 | `0x5eecec` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(ram, 0xcdc580, 4), (const, 0x42480000, 4)` | Floating-point division |
| 6166 | `0x5eecf0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x447a0000, 4)` | Floating-point multiplication |
| 6167 | `0x5eecf4` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 6168 | `0x5eecf8` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4048, 4), (register, 0x4040, 4)` | Integer addition |
| 6169 | `0x5eecfc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x23d00, 4)` | Store value to memory address |
| 6170 | `0x5eecfc` | **INDIRECT** | `(ram, 0x98635c, 1)` | `(ram, 0x98635c, 1), (const, 0x1678, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6171 | `0x5eecfc` | **INDIRECT** | `(ram, 0x986360, 1)` | `(ram, 0x986360, 1), (const, 0x1678, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6172 | `0x5eecfc` | **INDIRECT** | `(ram, 0xcc3ae8, 4)` | `(ram, 0xcc3ae8, 4), (const, 0x1678, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6173 | `0x5eecfc` | **INDIRECT** | `(ram, 0xcc3aec, 4)` | `(ram, 0xcc3aec, 4), (const, 0x1678, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6174 | `0x5eecfc` | **INDIRECT** | `(ram, 0xcc3af0, 4)` | `(ram, 0xcc3af0, 4), (const, 0x1678, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6175 | `0x5eecfc` | **INDIRECT** | `(ram, 0xcc3af8, 1)` | `(ram, 0xcc3af8, 1), (const, 0x1678, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6176 | `0x5eecfc` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x1678, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6177 | `0x5eecfc` | **INDIRECT** | `(ram, 0x9d2010, 8)` | `(ram, 0x9d2010, 8), (const, 0x1678, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6178 | `0x5eecfc` | **INDIRECT** | `(ram, 0x9f3e90, 1)` | `(ram, 0x9f3e90, 1), (const, 0x1678, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6179 | `0x5eecfc` | **INDIRECT** | `(ram, 0xa8225a, 1)` | `(ram, 0xa8225a, 1), (const, 0x1678, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6180 | `0x5eecfc` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x1678, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6181 | `0x5eecfc` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x1678, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6182 | `0x5eecfc` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x1678, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6183 | `0x5eecfc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1678, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6184 | `0x5eecfc` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x1678, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6185 | `0x5eecfc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1678, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6186 | `0x5eecfc` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x1678, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6187 | `0x5eecfc` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x1678, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6188 | `0x5eecfc` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1678, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6189 | `0x5eecfc` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x1678, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6190 | `0x5eecfc` | **INDIRECT** | `(ram, 0xd9f590, 4)` | `(ram, 0xd9f590, 4), (const, 0x1678, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6191 | `0x5eecfc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x150, 8)` | Pointer subtraction or struct field offset access |
| 6192 | `0x5eed00` | **BRANCH** | `` | `(ram, 0x5ee8c8, 1)` | Unconditional jump to target address |
| 6193 | `0x5eed04` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 6194 | `0x5eed04` | **PTRSUB** | `(unique, 0x100032c7, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6195 | `0x5eed04` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100032c7, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 6196 | `0x5eed08` | **CALL** | `` | `(ram, 0x327190, 8), (register, 0x4000, 8)` | Direct function call |
| 6197 | `0x5eed08` | **INDIRECT** | `(ram, 0x98635c, 1)` | `(ram, 0x98635c, 1), (const, 0x874, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6198 | `0x5eed08` | **INDIRECT** | `(ram, 0x986360, 1)` | `(ram, 0x986360, 1), (const, 0x874, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6199 | `0x5eed08` | **INDIRECT** | `(ram, 0xcc3ae8, 4)` | `(ram, 0xcc3ae8, 4), (const, 0x874, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6200 | `0x5eed08` | **INDIRECT** | `(ram, 0xcc3aec, 4)` | `(ram, 0xcc3aec, 4), (const, 0x874, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6201 | `0x5eed08` | **INDIRECT** | `(ram, 0xcc3af0, 4)` | `(ram, 0xcc3af0, 4), (const, 0x874, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6202 | `0x5eed08` | **INDIRECT** | `(ram, 0xcc3af8, 1)` | `(ram, 0xcc3af8, 1), (const, 0x874, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6203 | `0x5eed08` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x874, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6204 | `0x5eed08` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x874, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6205 | `0x5eed08` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x874, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6206 | `0x5eed08` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x874, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6207 | `0x5eed08` | **INDIRECT** | `(ram, 0x9d2010, 8)` | `(ram, 0x9d2010, 8), (const, 0x874, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6208 | `0x5eed08` | **INDIRECT** | `(ram, 0x9f3e90, 1)` | `(ram, 0x9f3e90, 1), (const, 0x874, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6209 | `0x5eed08` | **INDIRECT** | `(ram, 0xa8225a, 1)` | `(ram, 0xa8225a, 1), (const, 0x874, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6210 | `0x5eed08` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x874, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6211 | `0x5eed08` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x874, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6212 | `0x5eed08` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x874, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6213 | `0x5eed08` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x874, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6214 | `0x5eed08` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x874, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6215 | `0x5eed08` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x874, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6216 | `0x5eed08` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x874, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6217 | `0x5eed08` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x874, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6218 | `0x5eed08` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x874, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6219 | `0x5eed08` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x874, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6220 | `0x5eed08` | **INDIRECT** | `(ram, 0xd9f590, 4)` | `(ram, 0xd9f590, 4), (const, 0x874, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6221 | `0x5eed0c` | **BRANCH** | `` | `(ram, 0x5ee574, 1)` | Unconditional jump to target address |
| 6222 | `0x5eed10` | **COPY** | `(stack, 0xffffffffffffff40, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 6223 | `0x5eed14` | **COPY** | `(stack, 0xffffffffffffff3c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 6224 | `0x5eed18` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10001197, 8)` | Load value from memory address |
| 6225 | `0x5eed18` | **PTRSUB** | `(unique, 0x10001197, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6226 | `0x5eed28` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 6227 | `0x5eed28` | **PTRSUB** | `(unique, 0x10002313, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6228 | `0x5eed28` | **PTRSUB** | `(unique, 0x10002323, 8)` | `(unique, 0x10002313, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6229 | `0x5eed28` | **PTRSUB** | `(unique, 0x10002333, 8)` | `(unique, 0x10002323, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6230 | `0x5eed28` | **PTRSUB** | `(unique, 0x10002343, 8)` | `(unique, 0x10002333, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6231 | `0x5eed28` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10002343, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 6232 | `0x5eed2c` | **PTRSUB** | `(unique, 0x1000235b, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6233 | `0x5eed2c` | **PTRSUB** | `(unique, 0x1000236b, 8)` | `(unique, 0x1000235b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6234 | `0x5eed2c` | **PTRSUB** | `(unique, 0x1000237b, 8)` | `(unique, 0x1000236b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6235 | `0x5eed2c` | **PTRSUB** | `(unique, 0x1000238b, 8)` | `(unique, 0x1000237b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6236 | `0x5eed2c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000238b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 6237 | `0x5eed38` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 6238 | `0x5eed3c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 6239 | `0x5eed40` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 6240 | `0x5eed40` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10003748, 8), (unique, 0x10003750, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 6241 | `0x5eed40` | **COPY** | `(unique, 0x10003748, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 6242 | `0x5eed40` | **COPY** | `(unique, 0x10003750, 8)` | `(unique, 0x100039c6, 8)` | Direct copy/assignment of a value |
| 6243 | `0x5eed40` | **CAST** | `(unique, 0x100039c6, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 6244 | `0x5eed44` | **LOAD** | `(unique, 0x33de00, 4)` | `(const, 0x1b1, 4), (unique, 0x100034fd, 8)` | Load value from memory address |
| 6245 | `0x5eed44` | **PTRSUB** | `(unique, 0x100023ab, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6246 | `0x5eed44` | **PTRSUB** | `(unique, 0x100023b3, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6247 | `0x5eed44` | **PTRSUB** | `(unique, 0x100023c3, 8)` | `(unique, 0x100023b3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6248 | `0x5eed44` | **PTRSUB** | `(register, 0x3104, 8)` | `(unique, 0x100023c3, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 6249 | `0x5eed44` | **PTRSUB** | `(unique, 0x100032df, 8)` | `(unique, 0x100023ab, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6250 | `0x5eed44` | **PTRSUB** | `(unique, 0x100034fd, 8)` | `(unique, 0x100032df, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6251 | `0x5eed54` | **LOAD** | `(unique, 0x33de00, 4)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 6252 | `0x5eed64` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x33de00, 4), (const, 0xc1200000, 4)` | Floating-point addition |
| 6253 | `0x5eed64` | **FLOAT_ADD** | `(register, 0x5004, 4)` | `(unique, 0x33de00, 4), (const, 0x41200000, 4)` | Floating-point addition |
| 6254 | `0x5eed68` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x42480000, 4)` | Floating-point division |
| 6255 | `0x5eed68` | **FLOAT_DIV** | `(register, 0x5004, 4)` | `(register, 0x5004, 4), (const, 0x42480000, 4)` | Floating-point division |
| 6256 | `0x5eed6c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x42700000, 4)` | Floating-point addition |
| 6257 | `0x5eed6c` | **FLOAT_ADD** | `(register, 0x5004, 4)` | `(register, 0x5004, 4), (const, 0x42700000, 4)` | Floating-point addition |
| 6258 | `0x5eed70` | **TRUNC** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 6259 | `0x5eed70` | **TRUNC** | `(register, 0x5004, 4)` | `(register, 0x5004, 4)` | P-code operation |
| 6260 | `0x5eed74` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xd18350, 2), (const, 0xffff, 2)` | Integer equality comparison (==) |
| 6261 | `0x5eed78` | **TRUNC** | `(register, 0x5000, 4)` | `(unique, 0x100039ce, 4)` | P-code operation |
| 6262 | `0x5eed78` | **TRUNC** | `(register, 0x5004, 4)` | `(unique, 0x100039d2, 4)` | P-code operation |
| 6263 | `0x5eed78` | **CAST** | `(unique, 0x100039ce, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 6264 | `0x5eed78` | **CAST** | `(unique, 0x100039d2, 4)` | `(register, 0x5004, 4)` | Type cast without changing bit representation |
| 6265 | `0x5eed80` | **CBRANCH** | `` | `(ram, 0x5eee98, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 6266 | `0x5eed84` | **INT_ADD** | `(unique, 0x22f00, 2)` | `(ram, 0xd18350, 2), (const, 0x1, 2)` | Integer addition |
| 6267 | `0x5eed88` | **BRANCH** | `` | `(ram, 0x5eeea8, 1)` | Unconditional jump to target address |
| 6268 | `0x5eed90` | **CALL** | `` | `(ram, 0x327940, 8), (const, 0x0, 8)` | Direct function call |
| 6269 | `0x5eed90` | **INDIRECT** | `(ram, 0x98635c, 1)` | `(ram, 0x98635c, 1), (const, 0x1833, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6270 | `0x5eed90` | **INDIRECT** | `(ram, 0x986360, 1)` | `(ram, 0x986360, 1), (const, 0x1833, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6271 | `0x5eed90` | **INDIRECT** | `(ram, 0xcc3ae8, 4)` | `(ram, 0xcc3ae8, 4), (const, 0x1833, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6272 | `0x5eed90` | **INDIRECT** | `(ram, 0xcc3aec, 4)` | `(ram, 0xcc3aec, 4), (const, 0x1833, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6273 | `0x5eed90` | **INDIRECT** | `(ram, 0xcc3af0, 4)` | `(ram, 0xcc3af0, 4), (const, 0x1833, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6274 | `0x5eed90` | **INDIRECT** | `(ram, 0xcc3af8, 1)` | `(ram, 0xcc3af8, 1), (const, 0x1833, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6275 | `0x5eed90` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x1833, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6276 | `0x5eed90` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x1833, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6277 | `0x5eed90` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x1833, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6278 | `0x5eed90` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x1833, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6279 | `0x5eed90` | **INDIRECT** | `(ram, 0x9d2010, 8)` | `(ram, 0x9d2010, 8), (const, 0x1833, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6280 | `0x5eed90` | **INDIRECT** | `(ram, 0x9f3e90, 1)` | `(ram, 0x9f3e90, 1), (const, 0x1833, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6281 | `0x5eed90` | **INDIRECT** | `(ram, 0xa8225a, 1)` | `(ram, 0xa8225a, 1), (const, 0x1833, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6282 | `0x5eed90` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x1833, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6283 | `0x5eed90` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x1833, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6284 | `0x5eed90` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x1833, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6285 | `0x5eed90` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1833, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6286 | `0x5eed90` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x1833, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6287 | `0x5eed90` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1833, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6288 | `0x5eed90` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x1833, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6289 | `0x5eed90` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x1833, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6290 | `0x5eed90` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1833, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6291 | `0x5eed90` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x1833, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6292 | `0x5eed90` | **INDIRECT** | `(ram, 0xd9f590, 4)` | `(ram, 0xd9f590, 4), (const, 0x1833, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6293 | `0x5eed94` | **BRANCH** | `` | `(ram, 0x5ee574, 1)` | Unconditional jump to target address |
| 6294 | `0x5eeda4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000358a, 8)` | Load value from memory address |
| 6295 | `0x5eeda4` | **PTRSUB** | `(unique, 0x100023db, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6296 | `0x5eeda4` | **PTRSUB** | `(unique, 0x100032e7, 8)` | `(unique, 0x100023db, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6297 | `0x5eeda4` | **PTRSUB** | `(unique, 0x10003505, 8)` | `(unique, 0x100032e7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6298 | `0x5eeda4` | **PTRSUB** | `(unique, 0x1000358a, 8)` | `(unique, 0x10003505, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6299 | `0x5eedac` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 6300 | `0x5eedac` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x3a, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 6301 | `0x5eedb0` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8), (const, 0x0, 8)` | Indirect (virtual/computed) function call |
| 6302 | `0x5eedb0` | **INDIRECT** | `(ram, 0x98635c, 1)` | `(ram, 0x98635c, 1), (const, 0x127b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6303 | `0x5eedb0` | **INDIRECT** | `(ram, 0x986360, 1)` | `(ram, 0x986360, 1), (const, 0x127b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6304 | `0x5eedb0` | **INDIRECT** | `(ram, 0xcc3ae8, 4)` | `(ram, 0xcc3ae8, 4), (const, 0x127b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6305 | `0x5eedb0` | **INDIRECT** | `(ram, 0xcc3aec, 4)` | `(ram, 0xcc3aec, 4), (const, 0x127b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6306 | `0x5eedb0` | **INDIRECT** | `(ram, 0xcc3af0, 4)` | `(ram, 0xcc3af0, 4), (const, 0x127b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6307 | `0x5eedb0` | **INDIRECT** | `(ram, 0xcc3af8, 1)` | `(ram, 0xcc3af8, 1), (const, 0x127b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6308 | `0x5eedb0` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x127b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6309 | `0x5eedb0` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x127b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6310 | `0x5eedb0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x127b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6311 | `0x5eedb0` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x127b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6312 | `0x5eedb0` | **INDIRECT** | `(ram, 0x9d2010, 8)` | `(ram, 0x9d2010, 8), (const, 0x127b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6313 | `0x5eedb0` | **INDIRECT** | `(ram, 0x9f3e90, 1)` | `(ram, 0x9f3e90, 1), (const, 0x127b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6314 | `0x5eedb0` | **INDIRECT** | `(ram, 0xa8225a, 1)` | `(ram, 0xa8225a, 1), (const, 0x127b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6315 | `0x5eedb0` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x127b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6316 | `0x5eedb0` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x127b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6317 | `0x5eedb0` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x127b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6318 | `0x5eedb0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x127b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6319 | `0x5eedb0` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x127b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6320 | `0x5eedb0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x127b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6321 | `0x5eedb0` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x127b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6322 | `0x5eedb0` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x127b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6323 | `0x5eedb0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x127b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6324 | `0x5eedb0` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x127b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6325 | `0x5eedb0` | **INDIRECT** | `(ram, 0xd9f590, 4)` | `(ram, 0xd9f590, 4), (const, 0x127b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6326 | `0x5eedb4` | **INT_AND** | `(unique, 0x30a00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise AND |
| 6327 | `0x5eedb4` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 6328 | `0x5eedb4` | **CBRANCH** | `` | `(ram, 0x5eedd0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 6329 | `0x5eedb8` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0x100011a7, 8)` | Load value from memory address |
| 6330 | `0x5eedb8` | **PTRSUB** | `(unique, 0x100011a7, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6331 | `0x5eedbc` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 6332 | `0x5eedbc` | **PTRSUB** | `(unique, 0x100023e3, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6333 | `0x5eedbc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100023e3, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 6334 | `0x5eedc0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10003592, 8)` | Load value from memory address |
| 6335 | `0x5eedc0` | **PTRSUB** | `(unique, 0x100023fb, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6336 | `0x5eedc0` | **PTRSUB** | `(unique, 0x100032ef, 8)` | `(unique, 0x100023fb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6337 | `0x5eedc0` | **PTRSUB** | `(unique, 0x1000350d, 8)` | `(unique, 0x100032ef, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6338 | `0x5eedc0` | **PTRSUB** | `(unique, 0x10003592, 8)` | `(unique, 0x1000350d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6339 | `0x5eedc4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 6340 | `0x5eedc4` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x3b, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 6341 | `0x5eedc8` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 6342 | `0x5eedc8` | **INDIRECT** | `(ram, 0x98635c, 1)` | `(ram, 0x98635c, 1), (const, 0x128b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6343 | `0x5eedc8` | **INDIRECT** | `(ram, 0x986360, 1)` | `(ram, 0x986360, 1), (const, 0x128b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6344 | `0x5eedc8` | **INDIRECT** | `(ram, 0xcc3ae8, 4)` | `(ram, 0xcc3ae8, 4), (const, 0x128b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6345 | `0x5eedc8` | **INDIRECT** | `(ram, 0xcc3aec, 4)` | `(ram, 0xcc3aec, 4), (const, 0x128b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6346 | `0x5eedc8` | **INDIRECT** | `(ram, 0xcc3af0, 4)` | `(ram, 0xcc3af0, 4), (const, 0x128b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6347 | `0x5eedc8` | **INDIRECT** | `(ram, 0xcc3af8, 1)` | `(ram, 0xcc3af8, 1), (const, 0x128b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6348 | `0x5eedc8` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x128b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6349 | `0x5eedc8` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x128b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6350 | `0x5eedc8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x128b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6351 | `0x5eedc8` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x128b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6352 | `0x5eedc8` | **INDIRECT** | `(ram, 0x9d2010, 8)` | `(ram, 0x9d2010, 8), (const, 0x128b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6353 | `0x5eedc8` | **INDIRECT** | `(ram, 0x9f3e90, 1)` | `(ram, 0x9f3e90, 1), (const, 0x128b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6354 | `0x5eedc8` | **INDIRECT** | `(ram, 0xa8225a, 1)` | `(ram, 0xa8225a, 1), (const, 0x128b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6355 | `0x5eedc8` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x128b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6356 | `0x5eedc8` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x128b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6357 | `0x5eedc8` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x128b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6358 | `0x5eedc8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x128b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6359 | `0x5eedc8` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x128b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6360 | `0x5eedc8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x128b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6361 | `0x5eedc8` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x128b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6362 | `0x5eedc8` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x128b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6363 | `0x5eedc8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x128b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6364 | `0x5eedc8` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x128b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6365 | `0x5eedc8` | **INDIRECT** | `(ram, 0xd9f590, 4)` | `(ram, 0xd9f590, 4), (const, 0x128b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6366 | `0x5eedcc` | **INT_AND** | `(unique, 0x30a00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise AND |
| 6367 | `0x5eedcc` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 6368 | `0x5eedcc` | **CBRANCH** | `` | `(ram, 0x5ef1f8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 6369 | `0x5eedd0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100011af, 8)` | Load value from memory address |
| 6370 | `0x5eedd0` | **MULTIEQUAL** | `(ram, 0x98635c, 1)` | `(ram, 0x98635c, 1), (ram, 0x98635c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 6371 | `0x5eedd0` | **MULTIEQUAL** | `(ram, 0x986360, 1)` | `(ram, 0x986360, 1), (ram, 0x986360, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 6372 | `0x5eedd0` | **MULTIEQUAL** | `(ram, 0xcc3ae8, 4)` | `(ram, 0xcc3ae8, 4), (ram, 0xcc3ae8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6373 | `0x5eedd0` | **MULTIEQUAL** | `(ram, 0xcc3aec, 4)` | `(ram, 0xcc3aec, 4), (ram, 0xcc3aec, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6374 | `0x5eedd0` | **MULTIEQUAL** | `(ram, 0xcc3af0, 4)` | `(ram, 0xcc3af0, 4), (ram, 0xcc3af0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6375 | `0x5eedd0` | **MULTIEQUAL** | `(ram, 0xcc3af8, 1)` | `(ram, 0xcc3af8, 1), (ram, 0xcc3af8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 6376 | `0x5eedd0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6377 | `0x5eedd0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6378 | `0x5eedd0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 6379 | `0x5eedd0` | **MULTIEQUAL** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (ram, 0x9be728, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6380 | `0x5eedd0` | **MULTIEQUAL** | `(ram, 0x9d2010, 8)` | `(ram, 0x9d2010, 8), (ram, 0x9d2010, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 6381 | `0x5eedd0` | **MULTIEQUAL** | `(ram, 0x9f3e90, 1)` | `(ram, 0x9f3e90, 1), (ram, 0x9f3e90, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 6382 | `0x5eedd0` | **MULTIEQUAL** | `(ram, 0xa8225a, 1)` | `(ram, 0xa8225a, 1), (ram, 0xa8225a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 6383 | `0x5eedd0` | **MULTIEQUAL** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (ram, 0xca8925, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 6384 | `0x5eedd0` | **MULTIEQUAL** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (ram, 0xcba913, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 6385 | `0x5eedd0` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6386 | `0x5eedd0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6387 | `0x5eedd0` | **MULTIEQUAL** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (ram, 0xcdc564, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6388 | `0x5eedd0` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6389 | `0x5eedd0` | **MULTIEQUAL** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (ram, 0xcdc590, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 6390 | `0x5eedd0` | **MULTIEQUAL** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (ram, 0xcdc910, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 6391 | `0x5eedd0` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 6392 | `0x5eedd0` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 6393 | `0x5eedd0` | **MULTIEQUAL** | `(ram, 0xd9f590, 4)` | `(ram, 0xd9f590, 4), (ram, 0xd9f590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6394 | `0x5eedd0` | **PTRSUB** | `(unique, 0x100011af, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6395 | `0x5eedd8` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 6396 | `0x5eedd8` | **PTRSUB** | `(unique, 0x10002403, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6397 | `0x5eedd8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10002403, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 6398 | `0x5eeddc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x50, 8)` | Direct function call |
| 6399 | `0x5eeddc` | **INDIRECT** | `(ram, 0x98635c, 1)` | `(ram, 0x98635c, 1), (const, 0x1297, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6400 | `0x5eeddc` | **INDIRECT** | `(ram, 0x986360, 1)` | `(ram, 0x986360, 1), (const, 0x1297, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6401 | `0x5eeddc` | **INDIRECT** | `(ram, 0xcc3ae8, 4)` | `(ram, 0xcc3ae8, 4), (const, 0x1297, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6402 | `0x5eeddc` | **INDIRECT** | `(ram, 0xcc3aec, 4)` | `(ram, 0xcc3aec, 4), (const, 0x1297, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6403 | `0x5eeddc` | **INDIRECT** | `(ram, 0xcc3af0, 4)` | `(ram, 0xcc3af0, 4), (const, 0x1297, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6404 | `0x5eeddc` | **INDIRECT** | `(ram, 0xcc3af8, 1)` | `(ram, 0xcc3af8, 1), (const, 0x1297, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6405 | `0x5eeddc` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x1297, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6406 | `0x5eeddc` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x1297, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6407 | `0x5eeddc` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x1297, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6408 | `0x5eeddc` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x1297, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6409 | `0x5eeddc` | **INDIRECT** | `(ram, 0x9d2010, 8)` | `(ram, 0x9d2010, 8), (const, 0x1297, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6410 | `0x5eeddc` | **INDIRECT** | `(ram, 0x9f3e90, 1)` | `(ram, 0x9f3e90, 1), (const, 0x1297, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6411 | `0x5eeddc` | **INDIRECT** | `(ram, 0xa8225a, 1)` | `(ram, 0xa8225a, 1), (const, 0x1297, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6412 | `0x5eeddc` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x1297, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6413 | `0x5eeddc` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x1297, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6414 | `0x5eeddc` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x1297, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6415 | `0x5eeddc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1297, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6416 | `0x5eeddc` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x1297, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6417 | `0x5eeddc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1297, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6418 | `0x5eeddc` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x1297, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6419 | `0x5eeddc` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x1297, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6420 | `0x5eeddc` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1297, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6421 | `0x5eeddc` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x1297, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6422 | `0x5eeddc` | **INDIRECT** | `(ram, 0xd9f590, 4)` | `(ram, 0xd9f590, 4), (const, 0x1297, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6423 | `0x5eede0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100011b7, 8)` | Load value from memory address |
| 6424 | `0x5eede0` | **PTRSUB** | `(unique, 0x100011b7, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6425 | `0x5eedf0` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 6426 | `0x5eedf0` | **PTRSUB** | `(unique, 0x1000241b, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6427 | `0x5eedf0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000241b, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 6428 | `0x5eee00` | **CALL** | `` | `(ram, 0x32f480, 8), (register, 0x4000, 8), (register, 0x4008, 8), (co...` | Direct function call |
| 6429 | `0x5eee00` | **INDIRECT** | `(ram, 0x98635c, 1)` | `(ram, 0x98635c, 1), (const, 0x12a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6430 | `0x5eee00` | **INDIRECT** | `(ram, 0x986360, 1)` | `(ram, 0x986360, 1), (const, 0x12a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6431 | `0x5eee00` | **INDIRECT** | `(ram, 0xcc3ae8, 4)` | `(ram, 0xcc3ae8, 4), (const, 0x12a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6432 | `0x5eee00` | **INDIRECT** | `(ram, 0xcc3aec, 4)` | `(ram, 0xcc3aec, 4), (const, 0x12a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6433 | `0x5eee00` | **INDIRECT** | `(ram, 0xcc3af0, 4)` | `(ram, 0xcc3af0, 4), (const, 0x12a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6434 | `0x5eee00` | **INDIRECT** | `(ram, 0xcc3af8, 1)` | `(ram, 0xcc3af8, 1), (const, 0x12a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6435 | `0x5eee00` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x12a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6436 | `0x5eee00` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x12a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6437 | `0x5eee00` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x12a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6438 | `0x5eee00` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x12a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6439 | `0x5eee00` | **INDIRECT** | `(ram, 0x9d2010, 8)` | `(ram, 0x9d2010, 8), (const, 0x12a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6440 | `0x5eee00` | **INDIRECT** | `(ram, 0x9f3e90, 1)` | `(ram, 0x9f3e90, 1), (const, 0x12a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6441 | `0x5eee00` | **INDIRECT** | `(ram, 0xa8225a, 1)` | `(ram, 0xa8225a, 1), (const, 0x12a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6442 | `0x5eee00` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x12a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6443 | `0x5eee00` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x12a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6444 | `0x5eee00` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x12a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6445 | `0x5eee00` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x12a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6446 | `0x5eee00` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x12a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6447 | `0x5eee00` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x12a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6448 | `0x5eee00` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x12a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6449 | `0x5eee00` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x12a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6450 | `0x5eee00` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x12a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6451 | `0x5eee00` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x12a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6452 | `0x5eee00` | **INDIRECT** | `(ram, 0xd9f590, 4)` | `(ram, 0xd9f590, 4), (const, 0x12a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6453 | `0x5eee04` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 6454 | `0x5eee14` | **CALL** | `` | `(ram, 0x324b30, 8), (unique, 0x23700, 8), (unique, 0x10003981, 8), (c...` | Direct function call |
| 6455 | `0x5eee14` | **INDIRECT** | `(ram, 0x98635c, 1)` | `(ram, 0x98635c, 1), (const, 0x12b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6456 | `0x5eee14` | **INDIRECT** | `(ram, 0x986360, 1)` | `(ram, 0x986360, 1), (const, 0x12b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6457 | `0x5eee14` | **INDIRECT** | `(ram, 0xcc3ae8, 4)` | `(ram, 0xcc3ae8, 4), (const, 0x12b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6458 | `0x5eee14` | **INDIRECT** | `(ram, 0xcc3aec, 4)` | `(ram, 0xcc3aec, 4), (const, 0x12b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6459 | `0x5eee14` | **INDIRECT** | `(ram, 0xcc3af0, 4)` | `(ram, 0xcc3af0, 4), (const, 0x12b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6460 | `0x5eee14` | **INDIRECT** | `(ram, 0xcc3af8, 1)` | `(ram, 0xcc3af8, 1), (const, 0x12b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6461 | `0x5eee14` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x12b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6462 | `0x5eee14` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x12b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6463 | `0x5eee14` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x12b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6464 | `0x5eee14` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x12b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6465 | `0x5eee14` | **INDIRECT** | `(ram, 0x9d2010, 8)` | `(ram, 0x9d2010, 8), (const, 0x12b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6466 | `0x5eee14` | **INDIRECT** | `(ram, 0x9f3e90, 1)` | `(ram, 0x9f3e90, 1), (const, 0x12b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6467 | `0x5eee14` | **INDIRECT** | `(ram, 0xa8225a, 1)` | `(ram, 0xa8225a, 1), (const, 0x12b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6468 | `0x5eee14` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x12b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6469 | `0x5eee14` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x12b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6470 | `0x5eee14` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x12b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6471 | `0x5eee14` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x12b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6472 | `0x5eee14` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x12b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6473 | `0x5eee14` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x12b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6474 | `0x5eee14` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x12b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6475 | `0x5eee14` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x12b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6476 | `0x5eee14` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x12b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6477 | `0x5eee14` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x12b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6478 | `0x5eee14` | **INDIRECT** | `(ram, 0xd9f590, 4)` | `(ram, 0xd9f590, 4), (const, 0x12b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6479 | `0x5eee14` | **CAST** | `(unique, 0x10003981, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 6480 | `0x5eee18` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 6481 | `0x5eee18` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1d4, 8)` | Pointer subtraction or struct field offset access |
| 6482 | `0x5eee1c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 6483 | `0x5eee1c` | **INDIRECT** | `(ram, 0x98635c, 1)` | `(ram, 0x98635c, 1), (const, 0x12bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6484 | `0x5eee1c` | **INDIRECT** | `(ram, 0x986360, 1)` | `(ram, 0x986360, 1), (const, 0x12bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6485 | `0x5eee1c` | **INDIRECT** | `(ram, 0xcc3ae8, 4)` | `(ram, 0xcc3ae8, 4), (const, 0x12bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6486 | `0x5eee1c` | **INDIRECT** | `(ram, 0xcc3aec, 4)` | `(ram, 0xcc3aec, 4), (const, 0x12bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6487 | `0x5eee1c` | **INDIRECT** | `(ram, 0xcc3af0, 4)` | `(ram, 0xcc3af0, 4), (const, 0x12bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6488 | `0x5eee1c` | **INDIRECT** | `(ram, 0xcc3af8, 1)` | `(ram, 0xcc3af8, 1), (const, 0x12bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6489 | `0x5eee1c` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x12bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6490 | `0x5eee1c` | **INDIRECT** | `(ram, 0x9d2010, 8)` | `(ram, 0x9d2010, 8), (const, 0x12bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6491 | `0x5eee1c` | **INDIRECT** | `(ram, 0x9f3e90, 1)` | `(ram, 0x9f3e90, 1), (const, 0x12bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6492 | `0x5eee1c` | **INDIRECT** | `(ram, 0xa8225a, 1)` | `(ram, 0xa8225a, 1), (const, 0x12bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6493 | `0x5eee1c` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x12bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6494 | `0x5eee1c` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x12bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6495 | `0x5eee1c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x12bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6496 | `0x5eee1c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x12bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6497 | `0x5eee1c` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x12bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6498 | `0x5eee1c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x12bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6499 | `0x5eee1c` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x12bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6500 | `0x5eee1c` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x12bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6501 | `0x5eee1c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x12bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6502 | `0x5eee1c` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x12bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6503 | `0x5eee1c` | **INDIRECT** | `(ram, 0xd9f590, 4)` | `(ram, 0xd9f590, 4), (const, 0x12bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6504 | `0x5eee1c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x10d, 8)` | Pointer subtraction or struct field offset access |
| 6505 | `0x5eee20` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 6506 | `0x5eee20` | **CBRANCH** | `` | `(ram, 0x5eee5c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 6507 | `0x5eee34` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0x9f3e90, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 6508 | `0x5eee38` | **CBRANCH** | `` | `(ram, 0x5eee5c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 6509 | `0x5eee3c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x100011cf, 8)` | Load value from memory address |
| 6510 | `0x5eee3c` | **PTRSUB** | `(unique, 0x100011cf, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6511 | `0x5eee50` | **CALL** | `` | `(ram, 0x324800, 8), (unique, 0x10003989, 8), (const, 0x2e, 4), (const...` | Direct function call |
| 6512 | `0x5eee50` | **INDIRECT** | `(ram, 0x98635c, 1)` | `(ram, 0x98635c, 1), (const, 0x12db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6513 | `0x5eee50` | **INDIRECT** | `(ram, 0x986360, 1)` | `(ram, 0x986360, 1), (const, 0x12db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6514 | `0x5eee50` | **INDIRECT** | `(ram, 0xcc3ae8, 4)` | `(ram, 0xcc3ae8, 4), (const, 0x12db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6515 | `0x5eee50` | **INDIRECT** | `(ram, 0xcc3aec, 4)` | `(ram, 0xcc3aec, 4), (const, 0x12db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6516 | `0x5eee50` | **INDIRECT** | `(ram, 0xcc3af0, 4)` | `(ram, 0xcc3af0, 4), (const, 0x12db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6517 | `0x5eee50` | **INDIRECT** | `(ram, 0xcc3af8, 1)` | `(ram, 0xcc3af8, 1), (const, 0x12db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6518 | `0x5eee50` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x12db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6519 | `0x5eee50` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x12db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6520 | `0x5eee50` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x12db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6521 | `0x5eee50` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x12db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6522 | `0x5eee50` | **INDIRECT** | `(ram, 0x9d2010, 8)` | `(ram, 0x9d2010, 8), (const, 0x12db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6523 | `0x5eee50` | **INDIRECT** | `(ram, 0x9f3e90, 1)` | `(ram, 0x9f3e90, 1), (const, 0x12db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6524 | `0x5eee50` | **INDIRECT** | `(ram, 0xa8225a, 1)` | `(ram, 0xa8225a, 1), (const, 0x12db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6525 | `0x5eee50` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x12db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6526 | `0x5eee50` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x12db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6527 | `0x5eee50` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x12db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6528 | `0x5eee50` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x12db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6529 | `0x5eee50` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x12db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6530 | `0x5eee50` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x12db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6531 | `0x5eee50` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x12db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6532 | `0x5eee50` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x12db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6533 | `0x5eee50` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x12db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6534 | `0x5eee50` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x12db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6535 | `0x5eee50` | **INDIRECT** | `(ram, 0xd9f590, 4)` | `(ram, 0xd9f590, 4), (const, 0x12db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6536 | `0x5eee50` | **PTRSUB** | `(unique, 0x10003989, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 6537 | `0x5eee54` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100011d7, 8)` | Load value from memory address |
| 6538 | `0x5eee54` | **PTRSUB** | `(unique, 0x100011d7, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6539 | `0x5eee58` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x2e, 4)` | Store value to memory address |
| 6540 | `0x5eee58` | **INDIRECT** | `(ram, 0x98635c, 1)` | `(ram, 0x98635c, 1), (const, 0x12df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6541 | `0x5eee58` | **INDIRECT** | `(ram, 0x986360, 1)` | `(ram, 0x986360, 1), (const, 0x12df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6542 | `0x5eee58` | **INDIRECT** | `(ram, 0xcc3ae8, 4)` | `(ram, 0xcc3ae8, 4), (const, 0x12df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6543 | `0x5eee58` | **INDIRECT** | `(ram, 0xcc3aec, 4)` | `(ram, 0xcc3aec, 4), (const, 0x12df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6544 | `0x5eee58` | **INDIRECT** | `(ram, 0xcc3af0, 4)` | `(ram, 0xcc3af0, 4), (const, 0x12df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6545 | `0x5eee58` | **INDIRECT** | `(ram, 0xcc3af8, 1)` | `(ram, 0xcc3af8, 1), (const, 0x12df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6546 | `0x5eee58` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x12df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6547 | `0x5eee58` | **INDIRECT** | `(ram, 0x9d2010, 8)` | `(ram, 0x9d2010, 8), (const, 0x12df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6548 | `0x5eee58` | **INDIRECT** | `(ram, 0x9f3e90, 1)` | `(ram, 0x9f3e90, 1), (const, 0x12df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6549 | `0x5eee58` | **INDIRECT** | `(ram, 0xa8225a, 1)` | `(ram, 0xa8225a, 1), (const, 0x12df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6550 | `0x5eee58` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x12df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6551 | `0x5eee58` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x12df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6552 | `0x5eee58` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x12df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6553 | `0x5eee58` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x12df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6554 | `0x5eee58` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x12df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6555 | `0x5eee58` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x12df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6556 | `0x5eee58` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x12df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6557 | `0x5eee58` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x12df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6558 | `0x5eee58` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x12df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6559 | `0x5eee58` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x12df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6560 | `0x5eee58` | **INDIRECT** | `(ram, 0xd9f590, 4)` | `(ram, 0xd9f590, 4), (const, 0x12df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6561 | `0x5eee58` | **PTRSUB** | `(unique, 0x1000243b, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6562 | `0x5eee58` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000243b, 8), (const, 0x8d0, 8)` | Pointer subtraction or struct field offset access |
| 6563 | `0x5eee5c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100011df, 8)` | Load value from memory address |
| 6564 | `0x5eee5c` | **MULTIEQUAL** | `(ram, 0x98635c, 1)` | `(ram, 0x98635c, 1), (ram, 0x98635c, 1), (ram, 0x98635c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 6565 | `0x5eee5c` | **MULTIEQUAL** | `(ram, 0x986360, 1)` | `(ram, 0x986360, 1), (ram, 0x986360, 1), (ram, 0x986360, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 6566 | `0x5eee5c` | **MULTIEQUAL** | `(ram, 0xcc3ae8, 4)` | `(ram, 0xcc3ae8, 4), (ram, 0xcc3ae8, 4), (ram, 0xcc3ae8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6567 | `0x5eee5c` | **MULTIEQUAL** | `(ram, 0xcc3aec, 4)` | `(ram, 0xcc3aec, 4), (ram, 0xcc3aec, 4), (ram, 0xcc3aec, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6568 | `0x5eee5c` | **MULTIEQUAL** | `(ram, 0xcc3af0, 4)` | `(ram, 0xcc3af0, 4), (ram, 0xcc3af0, 4), (ram, 0xcc3af0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6569 | `0x5eee5c` | **MULTIEQUAL** | `(ram, 0xcc3af8, 1)` | `(ram, 0xcc3af8, 1), (ram, 0xcc3af8, 1), (ram, 0xcc3af8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 6570 | `0x5eee5c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 6571 | `0x5eee5c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 6572 | `0x5eee5c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 6573 | `0x5eee5c` | **MULTIEQUAL** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (ram, 0x9be728, 4), (ram, 0x9be728, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6574 | `0x5eee5c` | **MULTIEQUAL** | `(ram, 0x9d2010, 8)` | `(ram, 0x9d2010, 8), (ram, 0x9d2010, 8), (ram, 0x9d2010, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 6575 | `0x5eee5c` | **MULTIEQUAL** | `(ram, 0x9f3e90, 1)` | `(ram, 0x9f3e90, 1), (ram, 0x9f3e90, 1), (ram, 0x9f3e90, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 6576 | `0x5eee5c` | **MULTIEQUAL** | `(ram, 0xa8225a, 1)` | `(ram, 0xa8225a, 1), (ram, 0xa8225a, 1), (ram, 0xa8225a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 6577 | `0x5eee5c` | **MULTIEQUAL** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (ram, 0xca8925, 1), (ram, 0xca8925, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 6578 | `0x5eee5c` | **MULTIEQUAL** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (ram, 0xcba913, 1), (ram, 0xcba913, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 6579 | `0x5eee5c` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6580 | `0x5eee5c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6581 | `0x5eee5c` | **MULTIEQUAL** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (ram, 0xcdc564, 4), (ram, 0xcdc564, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6582 | `0x5eee5c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6583 | `0x5eee5c` | **MULTIEQUAL** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (ram, 0xcdc590, 1), (ram, 0xcdc590, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 6584 | `0x5eee5c` | **MULTIEQUAL** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (ram, 0xcdc910, 8), (ram, 0xcdc910, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 6585 | `0x5eee5c` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 6586 | `0x5eee5c` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 6587 | `0x5eee5c` | **MULTIEQUAL** | `(ram, 0xd9f590, 4)` | `(ram, 0xd9f590, 4), (ram, 0xd9f590, 4), (ram, 0xd9f590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6588 | `0x5eee5c` | **PTRSUB** | `(unique, 0x100011df, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6589 | `0x5eee68` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 6590 | `0x5eee68` | **PTRSUB** | `(unique, 0x10002453, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6591 | `0x5eee68` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10002453, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 6592 | `0x5eee6c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x10003991, 8)` | Load value from memory address |
| 6593 | `0x5eee6c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 6594 | `0x5eee6c` | **CAST** | `(unique, 0x10003991, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 6595 | `0x5eee70` | **INT_AND** | `(unique, 0x24900, 2)` | `(unique, 0x4a500, 2), (const, 0xfff7, 2)` | Bitwise AND |
| 6596 | `0x5eee74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10003999, 8), (unique, 0x24900, 2)` | Store value to memory address |
| 6597 | `0x5eee74` | **INDIRECT** | `(ram, 0x98635c, 1)` | `(ram, 0x98635c, 1), (const, 0x12ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6598 | `0x5eee74` | **INDIRECT** | `(ram, 0x986360, 1)` | `(ram, 0x986360, 1), (const, 0x12ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6599 | `0x5eee74` | **INDIRECT** | `(ram, 0xcc3ae8, 4)` | `(ram, 0xcc3ae8, 4), (const, 0x12ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6600 | `0x5eee74` | **INDIRECT** | `(ram, 0xcc3aec, 4)` | `(ram, 0xcc3aec, 4), (const, 0x12ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6601 | `0x5eee74` | **INDIRECT** | `(ram, 0xcc3af0, 4)` | `(ram, 0xcc3af0, 4), (const, 0x12ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6602 | `0x5eee74` | **INDIRECT** | `(ram, 0xcc3af8, 1)` | `(ram, 0xcc3af8, 1), (const, 0x12ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6603 | `0x5eee74` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x12ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6604 | `0x5eee74` | **INDIRECT** | `(ram, 0x9d2010, 8)` | `(ram, 0x9d2010, 8), (const, 0x12ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6605 | `0x5eee74` | **INDIRECT** | `(ram, 0x9f3e90, 1)` | `(ram, 0x9f3e90, 1), (const, 0x12ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6606 | `0x5eee74` | **INDIRECT** | `(ram, 0xa8225a, 1)` | `(ram, 0xa8225a, 1), (const, 0x12ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6607 | `0x5eee74` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x12ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6608 | `0x5eee74` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x12ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6609 | `0x5eee74` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x12ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6610 | `0x5eee74` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x12ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6611 | `0x5eee74` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x12ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6612 | `0x5eee74` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x12ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6613 | `0x5eee74` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x12ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6614 | `0x5eee74` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x12ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6615 | `0x5eee74` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x12ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6616 | `0x5eee74` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x12ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6617 | `0x5eee74` | **INDIRECT** | `(ram, 0xd9f590, 4)` | `(ram, 0xd9f590, 4), (const, 0x12ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6618 | `0x5eee74` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 6619 | `0x5eee74` | **CAST** | `(unique, 0x10003999, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 6620 | `0x5eee78` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 6621 | `0x5eee78` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x119, 8)` | Pointer subtraction or struct field offset access |
| 6622 | `0x5eee84` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 6623 | `0x5eee84` | **INDIRECT** | `(ram, 0x98635c, 1)` | `(ram, 0x98635c, 1), (const, 0x1315, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6624 | `0x5eee84` | **INDIRECT** | `(ram, 0x986360, 1)` | `(ram, 0x986360, 1), (const, 0x1315, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6625 | `0x5eee84` | **INDIRECT** | `(ram, 0xcc3ae8, 4)` | `(ram, 0xcc3ae8, 4), (const, 0x1315, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6626 | `0x5eee84` | **INDIRECT** | `(ram, 0xcc3aec, 4)` | `(ram, 0xcc3aec, 4), (const, 0x1315, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6627 | `0x5eee84` | **INDIRECT** | `(ram, 0xcc3af0, 4)` | `(ram, 0xcc3af0, 4), (const, 0x1315, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6628 | `0x5eee84` | **INDIRECT** | `(ram, 0xcc3af8, 1)` | `(ram, 0xcc3af8, 1), (const, 0x1315, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6629 | `0x5eee84` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x1315, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6630 | `0x5eee84` | **INDIRECT** | `(ram, 0x9d2010, 8)` | `(ram, 0x9d2010, 8), (const, 0x1315, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6631 | `0x5eee84` | **INDIRECT** | `(ram, 0x9f3e90, 1)` | `(ram, 0x9f3e90, 1), (const, 0x1315, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6632 | `0x5eee84` | **INDIRECT** | `(ram, 0xa8225a, 1)` | `(ram, 0xa8225a, 1), (const, 0x1315, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6633 | `0x5eee84` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x1315, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6634 | `0x5eee84` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x1315, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6635 | `0x5eee84` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x1315, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6636 | `0x5eee84` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1315, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6637 | `0x5eee84` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x1315, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6638 | `0x5eee84` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1315, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6639 | `0x5eee84` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x1315, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6640 | `0x5eee84` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x1315, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6641 | `0x5eee84` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1315, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6642 | `0x5eee84` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x1315, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6643 | `0x5eee84` | **INDIRECT** | `(ram, 0xd9f590, 4)` | `(ram, 0xd9f590, 4), (const, 0x1315, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6644 | `0x5eee84` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x10d, 8)` | Pointer subtraction or struct field offset access |
| 6645 | `0x5eee8c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 6646 | `0x5eee8c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x119, 8)` | Pointer subtraction or struct field offset access |
| 6647 | `0x5eee90` | **INT_NOTEQUAL** | `(unique, 0x10003525, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 6648 | `0x5eee90` | **CBRANCH** | `` | `(ram, 0x5edde8, 1), (unique, 0x10003525, 1)` | Conditional branch based on boolean condition |
| 6649 | `0x5eee90` | **MULTIEQUAL** | `(unique, 0x10003526, 1)` | `(ram, 0x98635c, 1), (ram, 0x98635c, 1), (ram, 0x98635c, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 6650 | `0x5eee90` | **MULTIEQUAL** | `(unique, 0x10003527, 1)` | `(ram, 0x986360, 1), (ram, 0x986360, 1), (ram, 0x986360, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 6651 | `0x5eee90` | **MULTIEQUAL** | `(unique, 0x10003528, 4)` | `(ram, 0xcc3ae8, 4), (ram, 0xcc3ae8, 4), (ram, 0xcc3ae8, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 6652 | `0x5eee90` | **MULTIEQUAL** | `(unique, 0x1000352c, 4)` | `(ram, 0xcc3aec, 4), (ram, 0xcc3aec, 4), (ram, 0xcc3aec, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 6653 | `0x5eee90` | **MULTIEQUAL** | `(unique, 0x10003530, 4)` | `(ram, 0xcc3af0, 4), (ram, 0xcc3af0, 4), (ram, 0xcc3af0, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 6654 | `0x5eee90` | **MULTIEQUAL** | `(unique, 0x10003534, 1)` | `(ram, 0xcc3af8, 1), (ram, 0xcc3af8, 1), (ram, 0xcc3af8, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 6655 | `0x5eee90` | **MULTIEQUAL** | `(unique, 0x10003535, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 6656 | `0x5eee90` | **MULTIEQUAL** | `(unique, 0x10003539, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 6657 | `0x5eee90` | **MULTIEQUAL** | `(unique, 0x1000353d, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 6658 | `0x5eee90` | **MULTIEQUAL** | `(unique, 0x10003545, 4)` | `(ram, 0x9be728, 4), (ram, 0x9be728, 4), (ram, 0x9be728, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 6659 | `0x5eee90` | **MULTIEQUAL** | `(unique, 0x10003549, 8)` | `(ram, 0x9d2010, 8), (ram, 0x9d2010, 8), (ram, 0x9d2010, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 6660 | `0x5eee90` | **MULTIEQUAL** | `(unique, 0x10003551, 1)` | `(ram, 0x9f3e90, 1), (ram, 0x9f3e90, 1), (ram, 0x9f3e90, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 6661 | `0x5eee90` | **MULTIEQUAL** | `(unique, 0x10003552, 1)` | `(ram, 0xa8225a, 1), (ram, 0xa8225a, 1), (ram, 0xa8225a, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 6662 | `0x5eee90` | **MULTIEQUAL** | `(unique, 0x10003553, 1)` | `(ram, 0xca8925, 1), (ram, 0xca8925, 1), (ram, 0xca8925, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 6663 | `0x5eee90` | **MULTIEQUAL** | `(unique, 0x10003554, 1)` | `(ram, 0xcba913, 1), (ram, 0xcba913, 1), (ram, 0xcba913, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 6664 | `0x5eee90` | **MULTIEQUAL** | `(unique, 0x10003555, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 6665 | `0x5eee90` | **MULTIEQUAL** | `(unique, 0x10003559, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 6666 | `0x5eee90` | **MULTIEQUAL** | `(unique, 0x1000355d, 4)` | `(ram, 0xcdc564, 4), (ram, 0xcdc564, 4), (ram, 0xcdc564, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 6667 | `0x5eee90` | **MULTIEQUAL** | `(unique, 0x10003561, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 6668 | `0x5eee90` | **MULTIEQUAL** | `(unique, 0x10003565, 1)` | `(ram, 0xcdc590, 1), (ram, 0xcdc590, 1), (ram, 0xcdc590, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 6669 | `0x5eee90` | **MULTIEQUAL** | `(unique, 0x10003566, 8)` | `(ram, 0xcdc910, 8), (ram, 0xcdc910, 8), (ram, 0xcdc910, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 6670 | `0x5eee90` | **MULTIEQUAL** | `(unique, 0x1000356e, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 6671 | `0x5eee90` | **MULTIEQUAL** | `(unique, 0x1000356f, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 6672 | `0x5eee90` | **MULTIEQUAL** | `(unique, 0x10003571, 4)` | `(ram, 0xd9f590, 4), (ram, 0xd9f590, 4), (ram, 0xd9f590, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 6673 | `0x5eee90` | **MULTIEQUAL** | `(unique, 0x4a100, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1), (unique, 0x4a100, 1), (un...` | SSA phi-node: merge values from multiple control-flow paths |
| 6674 | `0x5eee9c` | **CALL** | `` | `(ram, 0x330a60, 8)` | Direct function call |
| 6675 | `0x5eee9c` | **INDIRECT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x1197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6676 | `0x5eee9c` | **INDIRECT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x1197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6677 | `0x5eee9c` | **INDIRECT** | `(register, 0x5060, 8)` | `(register, 0x5060, 8), (const, 0x1197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6678 | `0x5eee9c` | **INDIRECT** | `(ram, 0x98635c, 1)` | `(ram, 0x98635c, 1), (const, 0x1197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6679 | `0x5eee9c` | **INDIRECT** | `(ram, 0x986360, 1)` | `(ram, 0x986360, 1), (const, 0x1197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6680 | `0x5eee9c` | **INDIRECT** | `(ram, 0xcc3ae8, 4)` | `(ram, 0xcc3ae8, 4), (const, 0x1197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6681 | `0x5eee9c` | **INDIRECT** | `(ram, 0xcc3aec, 4)` | `(ram, 0xcc3aec, 4), (const, 0x1197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6682 | `0x5eee9c` | **INDIRECT** | `(ram, 0xcc3af0, 4)` | `(ram, 0xcc3af0, 4), (const, 0x1197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6683 | `0x5eee9c` | **INDIRECT** | `(ram, 0xcc3af8, 1)` | `(ram, 0xcc3af8, 1), (const, 0x1197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6684 | `0x5eee9c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x1197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6685 | `0x5eee9c` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x1197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6686 | `0x5eee9c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x1197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6687 | `0x5eee9c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x1197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6688 | `0x5eee9c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6689 | `0x5eee9c` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x1197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6690 | `0x5eee9c` | **INDIRECT** | `(ram, 0x9d2010, 8)` | `(ram, 0x9d2010, 8), (const, 0x1197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6691 | `0x5eee9c` | **INDIRECT** | `(ram, 0x9f3e90, 1)` | `(ram, 0x9f3e90, 1), (const, 0x1197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6692 | `0x5eee9c` | **INDIRECT** | `(ram, 0xa8225a, 1)` | `(ram, 0xa8225a, 1), (const, 0x1197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6693 | `0x5eee9c` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x1197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6694 | `0x5eee9c` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x1197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6695 | `0x5eee9c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x1197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6696 | `0x5eee9c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6697 | `0x5eee9c` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x1197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6698 | `0x5eee9c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6699 | `0x5eee9c` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x1197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6700 | `0x5eee9c` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x1197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6701 | `0x5eee9c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6702 | `0x5eee9c` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x1197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6703 | `0x5eee9c` | **INDIRECT** | `(ram, 0xd9f590, 4)` | `(ram, 0xd9f590, 4), (const, 0x1197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6704 | `0x5eeea4` | **COPY** | `(register, 0x4040, 2)` | `(const, 0x1, 2)` | Direct copy/assignment of a value |
| 6705 | `0x5eeea8` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6706 | `0x5eeea8` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6707 | `0x5eeea8` | **MULTIEQUAL** | `(register, 0x5060, 8)` | `(register, 0x5060, 8), (register, 0x5060, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 6708 | `0x5eeea8` | **MULTIEQUAL** | `(ram, 0x98635c, 1)` | `(ram, 0x98635c, 1), (ram, 0x98635c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 6709 | `0x5eeea8` | **MULTIEQUAL** | `(ram, 0x986360, 1)` | `(ram, 0x986360, 1), (ram, 0x986360, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 6710 | `0x5eeea8` | **MULTIEQUAL** | `(ram, 0xcc3ae8, 4)` | `(ram, 0xcc3ae8, 4), (ram, 0xcc3ae8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6711 | `0x5eeea8` | **MULTIEQUAL** | `(ram, 0xcc3aec, 4)` | `(ram, 0xcc3aec, 4), (ram, 0xcc3aec, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6712 | `0x5eeea8` | **MULTIEQUAL** | `(ram, 0xcc3af0, 4)` | `(ram, 0xcc3af0, 4), (ram, 0xcc3af0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6713 | `0x5eeea8` | **MULTIEQUAL** | `(ram, 0xcc3af8, 1)` | `(ram, 0xcc3af8, 1), (ram, 0xcc3af8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 6714 | `0x5eeea8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6715 | `0x5eeea8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6716 | `0x5eeea8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 6717 | `0x5eeea8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 6718 | `0x5eeea8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6719 | `0x5eeea8` | **MULTIEQUAL** | `(register, 0x4040, 2)` | `(unique, 0x22f00, 2), (register, 0x4040, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 6720 | `0x5eeea8` | **MULTIEQUAL** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (ram, 0x9be728, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6721 | `0x5eeea8` | **MULTIEQUAL** | `(ram, 0x9d2010, 8)` | `(ram, 0x9d2010, 8), (ram, 0x9d2010, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 6722 | `0x5eeea8` | **MULTIEQUAL** | `(ram, 0x9f3e90, 1)` | `(ram, 0x9f3e90, 1), (ram, 0x9f3e90, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 6723 | `0x5eeea8` | **MULTIEQUAL** | `(ram, 0xa8225a, 1)` | `(ram, 0xa8225a, 1), (ram, 0xa8225a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 6724 | `0x5eeea8` | **MULTIEQUAL** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (ram, 0xca8925, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 6725 | `0x5eeea8` | **MULTIEQUAL** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (ram, 0xcba913, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 6726 | `0x5eeea8` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6727 | `0x5eeea8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6728 | `0x5eeea8` | **MULTIEQUAL** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (ram, 0xcdc564, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6729 | `0x5eeea8` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6730 | `0x5eeea8` | **MULTIEQUAL** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (ram, 0xcdc590, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 6731 | `0x5eeea8` | **MULTIEQUAL** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (ram, 0xcdc910, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 6732 | `0x5eeea8` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 6733 | `0x5eeea8` | **MULTIEQUAL** | `(ram, 0xd9f590, 4)` | `(ram, 0xd9f590, 4), (ram, 0xd9f590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6734 | `0x5eeebc` | **INT_SLESSEQUAL** | `(unique, 0x2800, 1)` | `(unique, 0x100039d6, 4), (register, 0x5004, 4)` | Signed integer less-than-or-equal (<=) |
| 6735 | `0x5eeebc` | **CBRANCH** | `` | `(ram, 0x5eef34, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 6736 | `0x5eeebc` | **CAST** | `(unique, 0x100039d6, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 6737 | `0x5eeec0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x33de00, 4), (const, 0xc1200000, 4)` | Floating-point addition |
| 6738 | `0x5eeec0` | **FLOAT_ADD** | `(register, 0x5004, 4)` | `(unique, 0x33de00, 4), (const, 0x41200000, 4)` | Floating-point addition |
| 6739 | `0x5eeec8` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x42480000, 4)` | Floating-point division |
| 6740 | `0x5eeec8` | **FLOAT_DIV** | `(register, 0x5004, 4)` | `(register, 0x5004, 4), (const, 0x42480000, 4)` | Floating-point division |
| 6741 | `0x5eeed0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x42700000, 4)` | Floating-point addition |
| 6742 | `0x5eeed0` | **FLOAT_ADD** | `(register, 0x5004, 4)` | `(register, 0x5004, 4), (const, 0x42700000, 4)` | Floating-point addition |
| 6743 | `0x5eeed4` | **TRUNC** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 6744 | `0x5eeed4` | **TRUNC** | `(register, 0x5004, 4)` | `(register, 0x5004, 4)` | P-code operation |
| 6745 | `0x5eeed8` | **TRUNC** | `(register, 0x5000, 4)` | `(unique, 0x100039da, 4)` | P-code operation |
| 6746 | `0x5eeed8` | **TRUNC** | `(register, 0x5004, 4)` | `(unique, 0x100039de, 4)` | P-code operation |
| 6747 | `0x5eeed8` | **PIECE** | `(register, 0x5000, 8)` | `(register, 0x5004, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 6748 | `0x5eeed8` | **CAST** | `(unique, 0x100039da, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 6749 | `0x5eeed8` | **CAST** | `(unique, 0x100039de, 4)` | `(register, 0x5004, 4)` | Type cast without changing bit representation |
| 6750 | `0x5eeee4` | **COPY** | `(unique, 0x10003820, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 6751 | `0x5eeee8` | **MULTIEQUAL** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (register, 0x5000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 6752 | `0x5eeee8` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6753 | `0x5eeee8` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6754 | `0x5eeee8` | **MULTIEQUAL** | `(register, 0x5060, 8)` | `(register, 0x5060, 8), (register, 0x5060, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 6755 | `0x5eeee8` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(unique, 0x10003820, 4), (unique, 0x10003824, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6756 | `0x5eeee8` | **MULTIEQUAL** | `(ram, 0x98635c, 1)` | `(ram, 0x98635c, 1), (ram, 0x98635c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 6757 | `0x5eeee8` | **MULTIEQUAL** | `(ram, 0x986360, 1)` | `(ram, 0x986360, 1), (ram, 0x986360, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 6758 | `0x5eeee8` | **MULTIEQUAL** | `(ram, 0xcc3ae8, 4)` | `(ram, 0xcc3ae8, 4), (ram, 0xcc3ae8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6759 | `0x5eeee8` | **MULTIEQUAL** | `(ram, 0xcc3aec, 4)` | `(ram, 0xcc3aec, 4), (ram, 0xcc3aec, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6760 | `0x5eeee8` | **MULTIEQUAL** | `(ram, 0xcc3af0, 4)` | `(ram, 0xcc3af0, 4), (ram, 0xcc3af0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6761 | `0x5eeee8` | **MULTIEQUAL** | `(ram, 0xcc3af8, 1)` | `(ram, 0xcc3af8, 1), (ram, 0xcc3af8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 6762 | `0x5eeee8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6763 | `0x5eeee8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6764 | `0x5eeee8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 6765 | `0x5eeee8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 6766 | `0x5eeee8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6767 | `0x5eeee8` | **MULTIEQUAL** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (ram, 0x9be728, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6768 | `0x5eeee8` | **MULTIEQUAL** | `(ram, 0x9d2010, 8)` | `(ram, 0x9d2010, 8), (ram, 0x9d2010, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 6769 | `0x5eeee8` | **MULTIEQUAL** | `(ram, 0x9f3e90, 1)` | `(ram, 0x9f3e90, 1), (ram, 0x9f3e90, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 6770 | `0x5eeee8` | **MULTIEQUAL** | `(ram, 0xa8225a, 1)` | `(ram, 0xa8225a, 1), (ram, 0xa8225a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 6771 | `0x5eeee8` | **MULTIEQUAL** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (ram, 0xca8925, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 6772 | `0x5eeee8` | **MULTIEQUAL** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (ram, 0xcba913, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 6773 | `0x5eeee8` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6774 | `0x5eeee8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6775 | `0x5eeee8` | **MULTIEQUAL** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (ram, 0xcdc564, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6776 | `0x5eeee8` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6777 | `0x5eeee8` | **MULTIEQUAL** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (ram, 0xcdc590, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 6778 | `0x5eeee8` | **MULTIEQUAL** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (ram, 0xcdc910, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 6779 | `0x5eeee8` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 6780 | `0x5eeee8` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(register, 0x4040, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 6781 | `0x5eeee8` | **MULTIEQUAL** | `(ram, 0xd9f590, 4)` | `(ram, 0xd9f590, 4), (ram, 0xd9f590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6782 | `0x5eeeec` | **INT_SLESSEQUAL** | `(unique, 0x2800, 1)` | `(unique, 0x100039e2, 4), (register, 0x5004, 4)` | Signed integer less-than-or-equal (<=) |
| 6783 | `0x5eeeec` | **CBRANCH** | `` | `(ram, 0x5eef24, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 6784 | `0x5eeeec` | **CAST** | `(unique, 0x100039e2, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 6785 | `0x5eeef0` | **INT_LEFT** | `(unique, 0x7f400, 4)` | `(unique, 0x10000895, 4), (const, 0x4, 4)` | Left bit shift |
| 6786 | `0x5eeef0` | **INT_AND** | `(unique, 0x10000895, 4)` | `(register, 0x40b0, 4), (const, 0xf, 4)` | Bitwise AND |
| 6787 | `0x5eeef4` | **COPY** | `(unique, 0x10003828, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 6788 | `0x5eeef8` | **LOAD** | `(register, 0x4010, 8)` | `(const, 0x1b1, 4), (unique, 0x100011ff, 8)` | Load value from memory address |
| 6789 | `0x5eeef8` | **MULTIEQUAL** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (unique, 0x100037f8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 6790 | `0x5eeef8` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6791 | `0x5eeef8` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6792 | `0x5eeef8` | **MULTIEQUAL** | `(register, 0x5060, 8)` | `(register, 0x5060, 8), (register, 0x5060, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 6793 | `0x5eeef8` | **MULTIEQUAL** | `(unique, 0x1000077a, 4)` | `(unique, 0x10003828, 4), (unique, 0x1000382c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6794 | `0x5eeef8` | **MULTIEQUAL** | `(ram, 0x98635c, 1)` | `(ram, 0x98635c, 1), (ram, 0x98635c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 6795 | `0x5eeef8` | **MULTIEQUAL** | `(ram, 0x986360, 1)` | `(ram, 0x986360, 1), (ram, 0x986360, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 6796 | `0x5eeef8` | **MULTIEQUAL** | `(ram, 0xcc3ae8, 4)` | `(ram, 0xcc3ae8, 4), (ram, 0xcc3ae8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6797 | `0x5eeef8` | **MULTIEQUAL** | `(ram, 0xcc3aec, 4)` | `(ram, 0xcc3aec, 4), (ram, 0xcc3aec, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6798 | `0x5eeef8` | **MULTIEQUAL** | `(ram, 0xcc3af0, 4)` | `(ram, 0xcc3af0, 4), (ram, 0xcc3af0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6799 | `0x5eeef8` | **MULTIEQUAL** | `(ram, 0xcc3af8, 1)` | `(ram, 0xcc3af8, 1), (ram, 0xcc3af8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 6800 | `0x5eeef8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6801 | `0x5eeef8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6802 | `0x5eeef8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 6803 | `0x5eeef8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 6804 | `0x5eeef8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6805 | `0x5eeef8` | **MULTIEQUAL** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (ram, 0x9be728, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6806 | `0x5eeef8` | **MULTIEQUAL** | `(ram, 0x9d2010, 8)` | `(ram, 0x9d2010, 8), (ram, 0x9d2010, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 6807 | `0x5eeef8` | **MULTIEQUAL** | `(ram, 0x9f3e90, 1)` | `(ram, 0x9f3e90, 1), (ram, 0x9f3e90, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 6808 | `0x5eeef8` | **MULTIEQUAL** | `(ram, 0xa8225a, 1)` | `(ram, 0xa8225a, 1), (ram, 0xa8225a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 6809 | `0x5eeef8` | **MULTIEQUAL** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (ram, 0xca8925, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 6810 | `0x5eeef8` | **MULTIEQUAL** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (ram, 0xcba913, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 6811 | `0x5eeef8` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6812 | `0x5eeef8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6813 | `0x5eeef8` | **MULTIEQUAL** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (ram, 0xcdc564, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6814 | `0x5eeef8` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6815 | `0x5eeef8` | **MULTIEQUAL** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (ram, 0xcdc590, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 6816 | `0x5eeef8` | **MULTIEQUAL** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (ram, 0xcdc910, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 6817 | `0x5eeef8` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 6818 | `0x5eeef8` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 6819 | `0x5eeef8` | **MULTIEQUAL** | `(ram, 0xd9f590, 4)` | `(ram, 0xd9f590, 4), (ram, 0xd9f590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6820 | `0x5eeef8` | **PTRSUB** | `(unique, 0x100011ff, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6821 | `0x5eeefc` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x1000077a, 4), (const, 0xf, 4)` | Bitwise AND |
| 6822 | `0x5eef00` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x24300, 4), (unique, 0x7f400, 4)` | Bitwise OR |
| 6823 | `0x5eef04` | **INT_ZEXT** | `(unique, 0x83300, 8)` | `(unique, 0x5a100, 4)` | Zero-extend integer to a larger bit-width |
| 6824 | `0x5eef04` | **PTRSUB** | `(unique, 0x10000b07, 8)` | `(const, 0x0, 8), (const, 0xd14f20, 8)` | Pointer subtraction or struct field offset access |
| 6825 | `0x5eef04` | **PTRADD** | `(register, 0x4008, 8)` | `(unique, 0x10000b07, 8), (unique, 0x83300, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 6826 | `0x5eef08` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff3c, 8)` | Pointer subtraction or struct field offset access |
| 6827 | `0x5eef0c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 6828 | `0x5eef14` | **CALL** | `` | `(ram, 0x5efb2c, 8), (register, 0x4000, 8), (unique, 0x100039e6, 8), (...` | Direct function call |
| 6829 | `0x5eef14` | **SUBPIECE** | `(register, 0x5000, 4)` | `(register, 0x5000, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 6830 | `0x5eef14` | **INDIRECT** | `(register, 0x5000, 8)` | `(const, 0x0, 8), (const, 0xd0d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6831 | `0x5eef14` | **INDIRECT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0xd0d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6832 | `0x5eef14` | **INDIRECT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0xd0d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6833 | `0x5eef14` | **SUBPIECE** | `(register, 0x5060, 4)` | `(register, 0x5060, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 6834 | `0x5eef14` | **INDIRECT** | `(register, 0x5060, 8)` | `(register, 0x5060, 8), (const, 0xd0d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6835 | `0x5eef14` | **INDIRECT** | `(ram, 0x98635c, 1)` | `(ram, 0x98635c, 1), (const, 0xd0d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6836 | `0x5eef14` | **INDIRECT** | `(ram, 0x986360, 1)` | `(ram, 0x986360, 1), (const, 0xd0d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6837 | `0x5eef14` | **INDIRECT** | `(ram, 0xcc3ae8, 4)` | `(ram, 0xcc3ae8, 4), (const, 0xd0d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6838 | `0x5eef14` | **INDIRECT** | `(ram, 0xcc3aec, 4)` | `(ram, 0xcc3aec, 4), (const, 0xd0d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6839 | `0x5eef14` | **INDIRECT** | `(ram, 0xcc3af0, 4)` | `(ram, 0xcc3af0, 4), (const, 0xd0d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6840 | `0x5eef14` | **INDIRECT** | `(ram, 0xcc3af8, 1)` | `(ram, 0xcc3af8, 1), (const, 0xd0d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6841 | `0x5eef14` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xd0d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6842 | `0x5eef14` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0xd0d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6843 | `0x5eef14` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0xd0d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6844 | `0x5eef14` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0xd0d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6845 | `0x5eef14` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xd0d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6846 | `0x5eef14` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0xd0d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6847 | `0x5eef14` | **INDIRECT** | `(ram, 0x9d2010, 8)` | `(ram, 0x9d2010, 8), (const, 0xd0d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6848 | `0x5eef14` | **INDIRECT** | `(ram, 0x9f3e90, 1)` | `(ram, 0x9f3e90, 1), (const, 0xd0d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6849 | `0x5eef14` | **INDIRECT** | `(ram, 0xa8225a, 1)` | `(ram, 0xa8225a, 1), (const, 0xd0d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6850 | `0x5eef14` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0xd0d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6851 | `0x5eef14` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0xd0d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6852 | `0x5eef14` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xd0d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6853 | `0x5eef14` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xd0d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6854 | `0x5eef14` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0xd0d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6855 | `0x5eef14` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xd0d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6856 | `0x5eef14` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0xd0d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6857 | `0x5eef14` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0xd0d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6858 | `0x5eef14` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xd0d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6859 | `0x5eef14` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0xd0d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6860 | `0x5eef14` | **INDIRECT** | `(ram, 0xd9f590, 4)` | `(ram, 0xd9f590, 4), (const, 0xd0d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6861 | `0x5eef14` | **CAST** | `(unique, 0x100039e6, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 6862 | `0x5eef14` | **PTRSUB** | `(unique, 0x100039ee, 8)` | `(register, 0x4010, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 6863 | `0x5eef1c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x1000077a, 4), (const, 0x1, 4)` | Integer addition |
| 6864 | `0x5eef20` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x100039f6, 4), (register, 0x5004, 4)` | Signed integer less-than (<) |
| 6865 | `0x5eef20` | **CBRANCH** | `` | `(ram, 0x5eeef8, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 6866 | `0x5eef20` | **COPY** | `(unique, 0x100037f8, 8)` | `(register, 0x5000, 8)` | Direct copy/assignment of a value |
| 6867 | `0x5eef20` | **COPY** | `(unique, 0x1000382c, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 6868 | `0x5eef20` | **CAST** | `(unique, 0x100039f6, 4)` | `(unique, 0x1000077a, 4)` | Type cast without changing bit representation |
| 6869 | `0x5eef24` | **MULTIEQUAL** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (unique, 0x100037f8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 6870 | `0x5eef24` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6871 | `0x5eef24` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6872 | `0x5eef24` | **MULTIEQUAL** | `(register, 0x5060, 8)` | `(register, 0x5060, 8), (register, 0x5060, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 6873 | `0x5eef24` | **MULTIEQUAL** | `(ram, 0x98635c, 1)` | `(ram, 0x98635c, 1), (ram, 0x98635c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 6874 | `0x5eef24` | **MULTIEQUAL** | `(ram, 0x986360, 1)` | `(ram, 0x986360, 1), (ram, 0x986360, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 6875 | `0x5eef24` | **MULTIEQUAL** | `(ram, 0xcc3ae8, 4)` | `(ram, 0xcc3ae8, 4), (ram, 0xcc3ae8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6876 | `0x5eef24` | **MULTIEQUAL** | `(ram, 0xcc3aec, 4)` | `(ram, 0xcc3aec, 4), (ram, 0xcc3aec, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6877 | `0x5eef24` | **MULTIEQUAL** | `(ram, 0xcc3af0, 4)` | `(ram, 0xcc3af0, 4), (ram, 0xcc3af0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6878 | `0x5eef24` | **MULTIEQUAL** | `(ram, 0xcc3af8, 1)` | `(ram, 0xcc3af8, 1), (ram, 0xcc3af8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 6879 | `0x5eef24` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6880 | `0x5eef24` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6881 | `0x5eef24` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 6882 | `0x5eef24` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 6883 | `0x5eef24` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6884 | `0x5eef24` | **MULTIEQUAL** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (ram, 0x9be728, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6885 | `0x5eef24` | **MULTIEQUAL** | `(ram, 0x9d2010, 8)` | `(ram, 0x9d2010, 8), (ram, 0x9d2010, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 6886 | `0x5eef24` | **MULTIEQUAL** | `(ram, 0x9f3e90, 1)` | `(ram, 0x9f3e90, 1), (ram, 0x9f3e90, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 6887 | `0x5eef24` | **MULTIEQUAL** | `(ram, 0xa8225a, 1)` | `(ram, 0xa8225a, 1), (ram, 0xa8225a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 6888 | `0x5eef24` | **MULTIEQUAL** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (ram, 0xca8925, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 6889 | `0x5eef24` | **MULTIEQUAL** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (ram, 0xcba913, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 6890 | `0x5eef24` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6891 | `0x5eef24` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6892 | `0x5eef24` | **MULTIEQUAL** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (ram, 0xcdc564, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6893 | `0x5eef24` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6894 | `0x5eef24` | **MULTIEQUAL** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (ram, 0xcdc590, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 6895 | `0x5eef24` | **MULTIEQUAL** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (ram, 0xcdc910, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 6896 | `0x5eef24` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 6897 | `0x5eef24` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 6898 | `0x5eef24` | **MULTIEQUAL** | `(ram, 0xd9f590, 4)` | `(ram, 0xd9f590, 4), (ram, 0xd9f590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6899 | `0x5eef2c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40b0, 4), (const, 0x1, 4)` | Integer addition |
| 6900 | `0x5eef30` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x100039fa, 4), (register, 0x5004, 4)` | Signed integer less-than (<) |
| 6901 | `0x5eef30` | **CBRANCH** | `` | `(ram, 0x5eeee8, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 6902 | `0x5eef30` | **COPY** | `(unique, 0x10003824, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 6903 | `0x5eef30` | **CAST** | `(unique, 0x100039fa, 4)` | `(register, 0x40b0, 4)` | Type cast without changing bit representation |
| 6904 | `0x5eef34` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000121f, 8)` | Load value from memory address |
| 6905 | `0x5eef34` | **MULTIEQUAL** | `(ram, 0x98635c, 1)` | `(ram, 0x98635c, 1), (ram, 0x98635c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 6906 | `0x5eef34` | **MULTIEQUAL** | `(ram, 0x986360, 1)` | `(ram, 0x986360, 1), (ram, 0x986360, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 6907 | `0x5eef34` | **MULTIEQUAL** | `(ram, 0xcc3ae8, 4)` | `(ram, 0xcc3ae8, 4), (ram, 0xcc3ae8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6908 | `0x5eef34` | **MULTIEQUAL** | `(ram, 0xcc3aec, 4)` | `(ram, 0xcc3aec, 4), (ram, 0xcc3aec, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6909 | `0x5eef34` | **MULTIEQUAL** | `(ram, 0xcc3af0, 4)` | `(ram, 0xcc3af0, 4), (ram, 0xcc3af0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6910 | `0x5eef34` | **MULTIEQUAL** | `(ram, 0xcc3af8, 1)` | `(ram, 0xcc3af8, 1), (ram, 0xcc3af8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 6911 | `0x5eef34` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6912 | `0x5eef34` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6913 | `0x5eef34` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 6914 | `0x5eef34` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 6915 | `0x5eef34` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6916 | `0x5eef34` | **MULTIEQUAL** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (ram, 0x9be728, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6917 | `0x5eef34` | **MULTIEQUAL** | `(ram, 0x9d2010, 8)` | `(ram, 0x9d2010, 8), (ram, 0x9d2010, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 6918 | `0x5eef34` | **MULTIEQUAL** | `(ram, 0x9f3e90, 1)` | `(ram, 0x9f3e90, 1), (ram, 0x9f3e90, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 6919 | `0x5eef34` | **MULTIEQUAL** | `(ram, 0xa8225a, 1)` | `(ram, 0xa8225a, 1), (ram, 0xa8225a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 6920 | `0x5eef34` | **MULTIEQUAL** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (ram, 0xca8925, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 6921 | `0x5eef34` | **MULTIEQUAL** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (ram, 0xcba913, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 6922 | `0x5eef34` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6923 | `0x5eef34` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6924 | `0x5eef34` | **MULTIEQUAL** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (ram, 0xcdc564, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6925 | `0x5eef34` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6926 | `0x5eef34` | **MULTIEQUAL** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (ram, 0xcdc590, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 6927 | `0x5eef34` | **MULTIEQUAL** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (ram, 0xcdc910, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 6928 | `0x5eef34` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 6929 | `0x5eef34` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(register, 0x4040, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 6930 | `0x5eef34` | **MULTIEQUAL** | `(ram, 0xd9f590, 4)` | `(ram, 0xd9f590, 4), (ram, 0xd9f590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6931 | `0x5eef34` | **PTRSUB** | `(unique, 0x1000121f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6932 | `0x5eef38` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 6933 | `0x5eef38` | **PTRSUB** | `(unique, 0x1000247b, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6934 | `0x5eef38` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000247b, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 6935 | `0x5eef3c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31c7f0, 8), (register, 0x4000, 8)` | Direct function call |
| 6936 | `0x5eef3c` | **INDIRECT** | `(ram, 0x98635c, 1)` | `(ram, 0x98635c, 1), (const, 0xd3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6937 | `0x5eef3c` | **INDIRECT** | `(ram, 0x986360, 1)` | `(ram, 0x986360, 1), (const, 0xd3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6938 | `0x5eef3c` | **INDIRECT** | `(ram, 0xcc3ae8, 4)` | `(ram, 0xcc3ae8, 4), (const, 0xd3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6939 | `0x5eef3c` | **INDIRECT** | `(ram, 0xcc3aec, 4)` | `(ram, 0xcc3aec, 4), (const, 0xd3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6940 | `0x5eef3c` | **INDIRECT** | `(ram, 0xcc3af0, 4)` | `(ram, 0xcc3af0, 4), (const, 0xd3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6941 | `0x5eef3c` | **INDIRECT** | `(ram, 0xcc3af8, 1)` | `(ram, 0xcc3af8, 1), (const, 0xd3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6942 | `0x5eef3c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xd3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6943 | `0x5eef3c` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0xd3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6944 | `0x5eef3c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0xd3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6945 | `0x5eef3c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0xd3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6946 | `0x5eef3c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xd3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6947 | `0x5eef3c` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0xd3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6948 | `0x5eef3c` | **INDIRECT** | `(ram, 0x9d2010, 8)` | `(ram, 0x9d2010, 8), (const, 0xd3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6949 | `0x5eef3c` | **INDIRECT** | `(ram, 0x9f3e90, 1)` | `(ram, 0x9f3e90, 1), (const, 0xd3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6950 | `0x5eef3c` | **INDIRECT** | `(ram, 0xa8225a, 1)` | `(ram, 0xa8225a, 1), (const, 0xd3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6951 | `0x5eef3c` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0xd3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6952 | `0x5eef3c` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0xd3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6953 | `0x5eef3c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xd3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6954 | `0x5eef3c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xd3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6955 | `0x5eef3c` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0xd3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6956 | `0x5eef3c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xd3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6957 | `0x5eef3c` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0xd3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6958 | `0x5eef3c` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0xd3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6959 | `0x5eef3c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xd3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6960 | `0x5eef3c` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0xd3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6961 | `0x5eef3c` | **INDIRECT** | `(ram, 0xd9f590, 4)` | `(ram, 0xd9f590, 4), (const, 0xd3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6962 | `0x5eef48` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 6963 | `0x5eef48` | **CBRANCH** | `` | `(ram, 0x5eef9c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 6964 | `0x5eef58` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9d2010, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 6965 | `0x5eef58` | **CBRANCH** | `` | `(ram, 0x5eef74, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 6966 | `0x5eef60` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff48, 8)` | Pointer subtraction or struct field offset access |
| 6967 | `0x5eef70` | **CALL** | `` | `(ram, 0x31a960, 8), (unique, 0x100039fe, 8), (const, 0xffffffff, 4), ...` | Direct function call |
| 6968 | `0x5eef70` | **INDIRECT** | `(ram, 0x98635c, 1)` | `(ram, 0x98635c, 1), (const, 0xd57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6969 | `0x5eef70` | **INDIRECT** | `(ram, 0x986360, 1)` | `(ram, 0x986360, 1), (const, 0xd57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6970 | `0x5eef70` | **INDIRECT** | `(ram, 0xcc3ae8, 4)` | `(ram, 0xcc3ae8, 4), (const, 0xd57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6971 | `0x5eef70` | **INDIRECT** | `(ram, 0xcc3aec, 4)` | `(ram, 0xcc3aec, 4), (const, 0xd57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6972 | `0x5eef70` | **INDIRECT** | `(ram, 0xcc3af0, 4)` | `(ram, 0xcc3af0, 4), (const, 0xd57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6973 | `0x5eef70` | **INDIRECT** | `(ram, 0xcc3af8, 1)` | `(ram, 0xcc3af8, 1), (const, 0xd57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6974 | `0x5eef70` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xd57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6975 | `0x5eef70` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0xd57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6976 | `0x5eef70` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0xd57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6977 | `0x5eef70` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0xd57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6978 | `0x5eef70` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xd57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6979 | `0x5eef70` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0xd57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6980 | `0x5eef70` | **INDIRECT** | `(ram, 0x9d2010, 8)` | `(ram, 0x9d2010, 8), (const, 0xd57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6981 | `0x5eef70` | **INDIRECT** | `(ram, 0x9f3e90, 1)` | `(ram, 0x9f3e90, 1), (const, 0xd57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6982 | `0x5eef70` | **INDIRECT** | `(ram, 0xa8225a, 1)` | `(ram, 0xa8225a, 1), (const, 0xd57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6983 | `0x5eef70` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0xd57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6984 | `0x5eef70` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0xd57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6985 | `0x5eef70` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xd57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6986 | `0x5eef70` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xd57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6987 | `0x5eef70` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0xd57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6988 | `0x5eef70` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xd57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6989 | `0x5eef70` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0xd57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6990 | `0x5eef70` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0xd57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6991 | `0x5eef70` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xd57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6992 | `0x5eef70` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0xd57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6993 | `0x5eef70` | **INDIRECT** | `(ram, 0xd9f590, 4)` | `(ram, 0xd9f590, 4), (const, 0xd57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6994 | `0x5eef70` | **CAST** | `(unique, 0x100039fe, 8)` | `(ram, 0x9d2010, 8)` | Type cast without changing bit representation |
| 6995 | `0x5eef70` | **CAST** | `(unique, 0x10003a06, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 6996 | `0x5eef74` | **MULTIEQUAL** | `(ram, 0x98635c, 1)` | `(ram, 0x98635c, 1), (ram, 0x98635c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 6997 | `0x5eef74` | **MULTIEQUAL** | `(ram, 0x986360, 1)` | `(ram, 0x986360, 1), (ram, 0x986360, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 6998 | `0x5eef74` | **MULTIEQUAL** | `(ram, 0xcc3ae8, 4)` | `(ram, 0xcc3ae8, 4), (ram, 0xcc3ae8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6999 | `0x5eef74` | **MULTIEQUAL** | `(ram, 0xcc3aec, 4)` | `(ram, 0xcc3aec, 4), (ram, 0xcc3aec, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 7000 | `0x5eef74` | **MULTIEQUAL** | `(ram, 0xcc3af0, 4)` | `(ram, 0xcc3af0, 4), (ram, 0xcc3af0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 7001 | `0x5eef74` | **MULTIEQUAL** | `(ram, 0xcc3af8, 1)` | `(ram, 0xcc3af8, 1), (ram, 0xcc3af8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 7002 | `0x5eef74` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 7003 | `0x5eef74` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 7004 | `0x5eef74` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 7005 | `0x5eef74` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 7006 | `0x5eef74` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 7007 | `0x5eef74` | **MULTIEQUAL** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (ram, 0x9be728, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 7008 | `0x5eef74` | **MULTIEQUAL** | `(ram, 0x9d2010, 8)` | `(ram, 0x9d2010, 8), (ram, 0x9d2010, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 7009 | `0x5eef74` | **MULTIEQUAL** | `(ram, 0x9f3e90, 1)` | `(ram, 0x9f3e90, 1), (ram, 0x9f3e90, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 7010 | `0x5eef74` | **MULTIEQUAL** | `(ram, 0xa8225a, 1)` | `(ram, 0xa8225a, 1), (ram, 0xa8225a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 7011 | `0x5eef74` | **MULTIEQUAL** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (ram, 0xca8925, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 7012 | `0x5eef74` | **MULTIEQUAL** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (ram, 0xcba913, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 7013 | `0x5eef74` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 7014 | `0x5eef74` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 7015 | `0x5eef74` | **MULTIEQUAL** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (ram, 0xcdc564, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 7016 | `0x5eef74` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 7017 | `0x5eef74` | **MULTIEQUAL** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (ram, 0xcdc590, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 7018 | `0x5eef74` | **MULTIEQUAL** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (ram, 0xcdc910, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 7019 | `0x5eef74` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 7020 | `0x5eef74` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 7021 | `0x5eef74` | **MULTIEQUAL** | `(ram, 0xd9f590, 4)` | `(ram, 0xd9f590, 4), (ram, 0xd9f590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 7022 | `0x5eef80` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31c900, 8), (const, 0x0, 4), (const, 0x0, 8), (const, 0x1, 4)` | Direct function call |
| 7023 | `0x5eef80` | **INDIRECT** | `(ram, 0x98635c, 1)` | `(ram, 0x98635c, 1), (const, 0xd5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7024 | `0x5eef80` | **INDIRECT** | `(ram, 0x986360, 1)` | `(ram, 0x986360, 1), (const, 0xd5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7025 | `0x5eef80` | **INDIRECT** | `(ram, 0xcc3ae8, 4)` | `(ram, 0xcc3ae8, 4), (const, 0xd5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7026 | `0x5eef80` | **INDIRECT** | `(ram, 0xcc3aec, 4)` | `(ram, 0xcc3aec, 4), (const, 0xd5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7027 | `0x5eef80` | **INDIRECT** | `(ram, 0xcc3af0, 4)` | `(ram, 0xcc3af0, 4), (const, 0xd5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7028 | `0x5eef80` | **INDIRECT** | `(ram, 0xcc3af8, 1)` | `(ram, 0xcc3af8, 1), (const, 0xd5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7029 | `0x5eef80` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xd5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7030 | `0x5eef80` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0xd5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7031 | `0x5eef80` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0xd5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7032 | `0x5eef80` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0xd5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7033 | `0x5eef80` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xd5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7034 | `0x5eef80` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0xd5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7035 | `0x5eef80` | **INDIRECT** | `(ram, 0x9d2010, 8)` | `(ram, 0x9d2010, 8), (const, 0xd5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7036 | `0x5eef80` | **INDIRECT** | `(ram, 0x9f3e90, 1)` | `(ram, 0x9f3e90, 1), (const, 0xd5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7037 | `0x5eef80` | **INDIRECT** | `(ram, 0xa8225a, 1)` | `(ram, 0xa8225a, 1), (const, 0xd5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7038 | `0x5eef80` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0xd5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7039 | `0x5eef80` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0xd5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7040 | `0x5eef80` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xd5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7041 | `0x5eef80` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xd5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7042 | `0x5eef80` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0xd5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7043 | `0x5eef80` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xd5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7044 | `0x5eef80` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0xd5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7045 | `0x5eef80` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0xd5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7046 | `0x5eef80` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xd5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7047 | `0x5eef80` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0xd5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7048 | `0x5eef80` | **INDIRECT** | `(ram, 0xd9f590, 4)` | `(ram, 0xd9f590, 4), (const, 0xd5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7049 | `0x5eef84` | **CBRANCH** | `` | `(ram, 0x5eef9c, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 7050 | `0x5eef88` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000122f, 8)` | Load value from memory address |
| 7051 | `0x5eef88` | **PTRSUB** | `(unique, 0x1000122f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7052 | `0x5eef8c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 7053 | `0x5eef8c` | **PTRSUB** | `(unique, 0x10002493, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7054 | `0x5eef8c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10002493, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 7055 | `0x5eef90` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31c7f0, 8), (register, 0x4000, 8)` | Direct function call |
| 7056 | `0x5eef90` | **INDIRECT** | `(ram, 0x98635c, 1)` | `(ram, 0x98635c, 1), (const, 0xd68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7057 | `0x5eef90` | **INDIRECT** | `(ram, 0x986360, 1)` | `(ram, 0x986360, 1), (const, 0xd68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7058 | `0x5eef90` | **INDIRECT** | `(ram, 0xcc3ae8, 4)` | `(ram, 0xcc3ae8, 4), (const, 0xd68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7059 | `0x5eef90` | **INDIRECT** | `(ram, 0xcc3aec, 4)` | `(ram, 0xcc3aec, 4), (const, 0xd68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7060 | `0x5eef90` | **INDIRECT** | `(ram, 0xcc3af0, 4)` | `(ram, 0xcc3af0, 4), (const, 0xd68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7061 | `0x5eef90` | **INDIRECT** | `(ram, 0xcc3af8, 1)` | `(ram, 0xcc3af8, 1), (const, 0xd68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7062 | `0x5eef90` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xd68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7063 | `0x5eef90` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0xd68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7064 | `0x5eef90` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0xd68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7065 | `0x5eef90` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0xd68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7066 | `0x5eef90` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xd68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7067 | `0x5eef90` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0xd68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7068 | `0x5eef90` | **INDIRECT** | `(ram, 0x9d2010, 8)` | `(ram, 0x9d2010, 8), (const, 0xd68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7069 | `0x5eef90` | **INDIRECT** | `(ram, 0x9f3e90, 1)` | `(ram, 0x9f3e90, 1), (const, 0xd68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7070 | `0x5eef90` | **INDIRECT** | `(ram, 0xa8225a, 1)` | `(ram, 0xa8225a, 1), (const, 0xd68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7071 | `0x5eef90` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0xd68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7072 | `0x5eef90` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0xd68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7073 | `0x5eef90` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xd68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7074 | `0x5eef90` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xd68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7075 | `0x5eef90` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0xd68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7076 | `0x5eef90` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xd68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7077 | `0x5eef90` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0xd68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7078 | `0x5eef90` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0xd68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7079 | `0x5eef90` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xd68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7080 | `0x5eef90` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0xd68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7081 | `0x5eef90` | **INDIRECT** | `(ram, 0xd9f590, 4)` | `(ram, 0xd9f590, 4), (const, 0xd68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7082 | `0x5eef94` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0x10001237, 8)` | Load value from memory address |
| 7083 | `0x5eef94` | **PTRSUB** | `(unique, 0x10001237, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7084 | `0x5eef98` | **CALL** | `` | `(ram, 0x330d10, 8), (register, 0x4000, 8), (unique, 0x10003a0e, 8)` | Direct function call |
| 7085 | `0x5eef98` | **INDIRECT** | `(ram, 0x98635c, 1)` | `(ram, 0x98635c, 1), (const, 0xd6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7086 | `0x5eef98` | **INDIRECT** | `(ram, 0x986360, 1)` | `(ram, 0x986360, 1), (const, 0xd6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7087 | `0x5eef98` | **INDIRECT** | `(ram, 0xcc3ae8, 4)` | `(ram, 0xcc3ae8, 4), (const, 0xd6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7088 | `0x5eef98` | **INDIRECT** | `(ram, 0xcc3aec, 4)` | `(ram, 0xcc3aec, 4), (const, 0xd6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7089 | `0x5eef98` | **INDIRECT** | `(ram, 0xcc3af0, 4)` | `(ram, 0xcc3af0, 4), (const, 0xd6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7090 | `0x5eef98` | **INDIRECT** | `(ram, 0xcc3af8, 1)` | `(ram, 0xcc3af8, 1), (const, 0xd6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7091 | `0x5eef98` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xd6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7092 | `0x5eef98` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0xd6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7093 | `0x5eef98` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0xd6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7094 | `0x5eef98` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0xd6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7095 | `0x5eef98` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xd6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7096 | `0x5eef98` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0xd6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7097 | `0x5eef98` | **INDIRECT** | `(ram, 0x9d2010, 8)` | `(ram, 0x9d2010, 8), (const, 0xd6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7098 | `0x5eef98` | **INDIRECT** | `(ram, 0x9f3e90, 1)` | `(ram, 0x9f3e90, 1), (const, 0xd6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7099 | `0x5eef98` | **INDIRECT** | `(ram, 0xa8225a, 1)` | `(ram, 0xa8225a, 1), (const, 0xd6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7100 | `0x5eef98` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0xd6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7101 | `0x5eef98` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0xd6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7102 | `0x5eef98` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xd6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7103 | `0x5eef98` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xd6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7104 | `0x5eef98` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0xd6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7105 | `0x5eef98` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xd6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7106 | `0x5eef98` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0xd6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7107 | `0x5eef98` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0xd6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7108 | `0x5eef98` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xd6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7109 | `0x5eef98` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0xd6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7110 | `0x5eef98` | **INDIRECT** | `(ram, 0xd9f590, 4)` | `(ram, 0xd9f590, 4), (const, 0xd6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7111 | `0x5eef98` | **PTRSUB** | `(unique, 0x10003a0e, 8)` | `(register, 0x4008, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 7112 | `0x5eef9c` | **MULTIEQUAL** | `(ram, 0x98635c, 1)` | `(ram, 0x98635c, 1), (ram, 0x98635c, 1), (ram, 0x98635c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 7113 | `0x5eef9c` | **MULTIEQUAL** | `(ram, 0x986360, 1)` | `(ram, 0x986360, 1), (ram, 0x986360, 1), (ram, 0x986360, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 7114 | `0x5eef9c` | **MULTIEQUAL** | `(ram, 0xcc3ae8, 4)` | `(ram, 0xcc3ae8, 4), (ram, 0xcc3ae8, 4), (ram, 0xcc3ae8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 7115 | `0x5eef9c` | **MULTIEQUAL** | `(ram, 0xcc3aec, 4)` | `(ram, 0xcc3aec, 4), (ram, 0xcc3aec, 4), (ram, 0xcc3aec, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 7116 | `0x5eef9c` | **MULTIEQUAL** | `(ram, 0xcc3af0, 4)` | `(ram, 0xcc3af0, 4), (ram, 0xcc3af0, 4), (ram, 0xcc3af0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 7117 | `0x5eef9c` | **MULTIEQUAL** | `(ram, 0xcc3af8, 1)` | `(ram, 0xcc3af8, 1), (ram, 0xcc3af8, 1), (ram, 0xcc3af8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 7118 | `0x5eef9c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 7119 | `0x5eef9c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 7120 | `0x5eef9c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 7121 | `0x5eef9c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 7122 | `0x5eef9c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 7123 | `0x5eef9c` | **MULTIEQUAL** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (ram, 0x9be728, 4), (ram, 0x9be728, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 7124 | `0x5eef9c` | **MULTIEQUAL** | `(ram, 0x9d2010, 8)` | `(ram, 0x9d2010, 8), (ram, 0x9d2010, 8), (ram, 0x9d2010, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 7125 | `0x5eef9c` | **MULTIEQUAL** | `(ram, 0x9f3e90, 1)` | `(ram, 0x9f3e90, 1), (ram, 0x9f3e90, 1), (ram, 0x9f3e90, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 7126 | `0x5eef9c` | **MULTIEQUAL** | `(ram, 0xa8225a, 1)` | `(ram, 0xa8225a, 1), (ram, 0xa8225a, 1), (ram, 0xa8225a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 7127 | `0x5eef9c` | **MULTIEQUAL** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (ram, 0xca8925, 1), (ram, 0xca8925, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 7128 | `0x5eef9c` | **MULTIEQUAL** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (ram, 0xcba913, 1), (ram, 0xcba913, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 7129 | `0x5eef9c` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 7130 | `0x5eef9c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 7131 | `0x5eef9c` | **MULTIEQUAL** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (ram, 0xcdc564, 4), (ram, 0xcdc564, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 7132 | `0x5eef9c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 7133 | `0x5eef9c` | **MULTIEQUAL** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (ram, 0xcdc590, 1), (ram, 0xcdc590, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 7134 | `0x5eef9c` | **MULTIEQUAL** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (ram, 0xcdc910, 8), (ram, 0xcdc910, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 7135 | `0x5eef9c` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 7136 | `0x5eef9c` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 7137 | `0x5eef9c` | **MULTIEQUAL** | `(ram, 0xd9f590, 4)` | `(ram, 0xd9f590, 4), (ram, 0xd9f590, 4), (ram, 0xd9f590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 7138 | `0x5eefa0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(stack, 0xffffffffffffff40, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 7139 | `0x5eefa0` | **CBRANCH** | `` | `(ram, 0x5edde0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 7140 | `0x5eefa4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 7141 | `0x5eefa4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x738, 8)` | Pointer subtraction or struct field offset access |
| 7142 | `0x5eefa8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0xb, 4)` | Integer equality comparison (==) |
| 7143 | `0x5eefac` | **CBRANCH** | `` | `(ram, 0x5eefc0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 7144 | `0x5eefac` | **COPY** | `(unique, 0x10003838, 8)` | `(stack, 0xffffffffffffff40, 8)` | Direct copy/assignment of a value |
| 7145 | `0x5eefb0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 7146 | `0x5eefb0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x638, 8)` | Pointer subtraction or struct field offset access |
| 7147 | `0x5eefb4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 7148 | `0x5eefb4` | **CBRANCH** | `` | `(ram, 0x5eefc0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 7149 | `0x5eefb4` | **COPY** | `(unique, 0x10003840, 8)` | `(stack, 0xffffffffffffff40, 8)` | Direct copy/assignment of a value |
| 7150 | `0x5eefbc` | **COPY** | `(unique, 0x10003848, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 7151 | `0x5eefc0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(unique, 0x10003838, 8), (unique, 0x10003840, 8), (unique, 0x10003848...` | SSA phi-node: merge values from multiple control-flow paths |
| 7152 | `0x5eefc0` | **COPY** | `(unique, 0x10003680, 8)` | `(stack, 0xffffffffffffff40, 8)` | Direct copy/assignment of a value |
| 7153 | `0x5eefc4` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x323920, 8), (stack, 0xffffffffffffff40, 8)` | Direct function call |
| 7154 | `0x5eefc4` | **INDIRECT** | `(ram, 0x98635c, 1)` | `(ram, 0x98635c, 1), (const, 0xd89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7155 | `0x5eefc4` | **INDIRECT** | `(ram, 0x986360, 1)` | `(ram, 0x986360, 1), (const, 0xd89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7156 | `0x5eefc4` | **INDIRECT** | `(ram, 0xcc3ae8, 4)` | `(ram, 0xcc3ae8, 4), (const, 0xd89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7157 | `0x5eefc4` | **INDIRECT** | `(ram, 0xcc3aec, 4)` | `(ram, 0xcc3aec, 4), (const, 0xd89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7158 | `0x5eefc4` | **INDIRECT** | `(ram, 0xcc3af0, 4)` | `(ram, 0xcc3af0, 4), (const, 0xd89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7159 | `0x5eefc4` | **INDIRECT** | `(ram, 0xcc3af8, 1)` | `(ram, 0xcc3af8, 1), (const, 0xd89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7160 | `0x5eefc4` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xd89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7161 | `0x5eefc4` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0xd89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7162 | `0x5eefc4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0xd89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7163 | `0x5eefc4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0xd89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7164 | `0x5eefc4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xd89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7165 | `0x5eefc4` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0xd89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7166 | `0x5eefc4` | **INDIRECT** | `(ram, 0x9d2010, 8)` | `(ram, 0x9d2010, 8), (const, 0xd89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7167 | `0x5eefc4` | **INDIRECT** | `(ram, 0x9f3e90, 1)` | `(ram, 0x9f3e90, 1), (const, 0xd89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7168 | `0x5eefc4` | **INDIRECT** | `(ram, 0xa8225a, 1)` | `(ram, 0xa8225a, 1), (const, 0xd89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7169 | `0x5eefc4` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0xd89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7170 | `0x5eefc4` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0xd89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7171 | `0x5eefc4` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xd89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7172 | `0x5eefc4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xd89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7173 | `0x5eefc4` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0xd89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7174 | `0x5eefc4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xd89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7175 | `0x5eefc4` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0xd89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7176 | `0x5eefc4` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0xd89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7177 | `0x5eefc4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xd89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7178 | `0x5eefc4` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0xd89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7179 | `0x5eefc4` | **INDIRECT** | `(ram, 0xd9f590, 4)` | `(ram, 0xd9f590, 4), (const, 0xd89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7180 | `0x5eefc8` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 7181 | `0x5eefc8` | **CBRANCH** | `` | `(ram, 0x5edde0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 7182 | `0x5eefcc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 7183 | `0x5eefcc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10003680, 8), (const, 0x734, 8)` | Pointer subtraction or struct field offset access |
| 7184 | `0x5eefd0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x5, 4)` | Integer equality comparison (==) |
| 7185 | `0x5eefd4` | **CBRANCH** | `` | `(ram, 0x5ef0a4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 7186 | `0x5eefd8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 7187 | `0x5eefd8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10003680, 8), (const, 0x5a0, 8)` | Pointer subtraction or struct field offset access |
| 7188 | `0x5eefdc` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 7189 | `0x5eefdc` | **CBRANCH** | `` | `(ram, 0x5edde0, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 7190 | `0x5eefe0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000125f, 8)` | Load value from memory address |
| 7191 | `0x5eefe0` | **PTRSUB** | `(unique, 0x1000125f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7192 | `0x5eefe4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 7193 | `0x5eefe4` | **PTRSUB** | `(unique, 0x100024ab, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7194 | `0x5eefe4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100024ab, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 7195 | `0x5eefe8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 7196 | `0x5eefec` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32cb00, 8), (unique, 0x23700, 8)` | Direct function call |
| 7197 | `0x5eefec` | **INDIRECT** | `(ram, 0x98635c, 1)` | `(ram, 0x98635c, 1), (const, 0xdae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7198 | `0x5eefec` | **INDIRECT** | `(ram, 0x986360, 1)` | `(ram, 0x986360, 1), (const, 0xdae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7199 | `0x5eefec` | **INDIRECT** | `(ram, 0xcc3ae8, 4)` | `(ram, 0xcc3ae8, 4), (const, 0xdae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7200 | `0x5eefec` | **INDIRECT** | `(ram, 0xcc3aec, 4)` | `(ram, 0xcc3aec, 4), (const, 0xdae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7201 | `0x5eefec` | **INDIRECT** | `(ram, 0xcc3af0, 4)` | `(ram, 0xcc3af0, 4), (const, 0xdae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7202 | `0x5eefec` | **INDIRECT** | `(ram, 0xcc3af8, 1)` | `(ram, 0xcc3af8, 1), (const, 0xdae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7203 | `0x5eefec` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xdae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7204 | `0x5eefec` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0xdae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7205 | `0x5eefec` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0xdae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7206 | `0x5eefec` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0xdae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7207 | `0x5eefec` | **INDIRECT** | `(ram, 0x9d2010, 8)` | `(ram, 0x9d2010, 8), (const, 0xdae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7208 | `0x5eefec` | **INDIRECT** | `(ram, 0x9f3e90, 1)` | `(ram, 0x9f3e90, 1), (const, 0xdae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7209 | `0x5eefec` | **INDIRECT** | `(ram, 0xa8225a, 1)` | `(ram, 0xa8225a, 1), (const, 0xdae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7210 | `0x5eefec` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0xdae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7211 | `0x5eefec` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0xdae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7212 | `0x5eefec` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xdae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7213 | `0x5eefec` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xdae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7214 | `0x5eefec` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0xdae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7215 | `0x5eefec` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xdae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7216 | `0x5eefec` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0xdae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7217 | `0x5eefec` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0xdae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7218 | `0x5eefec` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xdae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7219 | `0x5eefec` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0xdae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7220 | `0x5eefec` | **INDIRECT** | `(ram, 0xd9f590, 4)` | `(ram, 0xd9f590, 4), (const, 0xdae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7221 | `0x5eeff0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 7222 | `0x5eeff0` | **CBRANCH** | `` | `(ram, 0x5ef010, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 7223 | `0x5eeff4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10001267, 8)` | Load value from memory address |
| 7224 | `0x5eeff4` | **PTRSUB** | `(unique, 0x10001267, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7225 | `0x5eeff8` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0x1000126f, 8)` | Load value from memory address |
| 7226 | `0x5eeff8` | **PTRSUB** | `(unique, 0x1000126f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7227 | `0x5ef004` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 7228 | `0x5ef004` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 7229 | `0x5ef008` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8), ...` | Indirect (virtual/computed) function call |
| 7230 | `0x5ef008` | **INDIRECT** | `(ram, 0x98635c, 1)` | `(ram, 0x98635c, 1), (const, 0xdbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7231 | `0x5ef008` | **INDIRECT** | `(ram, 0x986360, 1)` | `(ram, 0x986360, 1), (const, 0xdbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7232 | `0x5ef008` | **INDIRECT** | `(ram, 0xcc3ae8, 4)` | `(ram, 0xcc3ae8, 4), (const, 0xdbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7233 | `0x5ef008` | **INDIRECT** | `(ram, 0xcc3aec, 4)` | `(ram, 0xcc3aec, 4), (const, 0xdbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7234 | `0x5ef008` | **INDIRECT** | `(ram, 0xcc3af0, 4)` | `(ram, 0xcc3af0, 4), (const, 0xdbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7235 | `0x5ef008` | **INDIRECT** | `(ram, 0xcc3af8, 1)` | `(ram, 0xcc3af8, 1), (const, 0xdbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7236 | `0x5ef008` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xdbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7237 | `0x5ef008` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0xdbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7238 | `0x5ef008` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0xdbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7239 | `0x5ef008` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0xdbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7240 | `0x5ef008` | **INDIRECT** | `(ram, 0x9d2010, 8)` | `(ram, 0x9d2010, 8), (const, 0xdbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7241 | `0x5ef008` | **INDIRECT** | `(ram, 0x9f3e90, 1)` | `(ram, 0x9f3e90, 1), (const, 0xdbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7242 | `0x5ef008` | **INDIRECT** | `(ram, 0xa8225a, 1)` | `(ram, 0xa8225a, 1), (const, 0xdbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7243 | `0x5ef008` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0xdbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7244 | `0x5ef008` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0xdbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7245 | `0x5ef008` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xdbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7246 | `0x5ef008` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xdbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7247 | `0x5ef008` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0xdbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7248 | `0x5ef008` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xdbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7249 | `0x5ef008` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0xdbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7250 | `0x5ef008` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0xdbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7251 | `0x5ef008` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xdbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7252 | `0x5ef008` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0xdbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7253 | `0x5ef008` | **INDIRECT** | `(ram, 0xd9f590, 4)` | `(ram, 0xd9f590, 4), (const, 0xdbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7254 | `0x5ef00c` | **INT_AND** | `(unique, 0x30a00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise AND |
| 7255 | `0x5ef00c` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 7256 | `0x5ef00c` | **CBRANCH** | `` | `(ram, 0x5edde0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 7257 | `0x5ef010` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10001277, 8)` | Load value from memory address |
| 7258 | `0x5ef010` | **MULTIEQUAL** | `(ram, 0x98635c, 1)` | `(ram, 0x98635c, 1), (ram, 0x98635c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 7259 | `0x5ef010` | **MULTIEQUAL** | `(ram, 0x986360, 1)` | `(ram, 0x986360, 1), (ram, 0x986360, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 7260 | `0x5ef010` | **MULTIEQUAL** | `(ram, 0xcc3ae8, 4)` | `(ram, 0xcc3ae8, 4), (ram, 0xcc3ae8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 7261 | `0x5ef010` | **MULTIEQUAL** | `(ram, 0xcc3aec, 4)` | `(ram, 0xcc3aec, 4), (ram, 0xcc3aec, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 7262 | `0x5ef010` | **MULTIEQUAL** | `(ram, 0xcc3af0, 4)` | `(ram, 0xcc3af0, 4), (ram, 0xcc3af0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 7263 | `0x5ef010` | **MULTIEQUAL** | `(ram, 0xcc3af8, 1)` | `(ram, 0xcc3af8, 1), (ram, 0xcc3af8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 7264 | `0x5ef010` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 7265 | `0x5ef010` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 7266 | `0x5ef010` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 7267 | `0x5ef010` | **MULTIEQUAL** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (ram, 0x9be728, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 7268 | `0x5ef010` | **MULTIEQUAL** | `(ram, 0x9d2010, 8)` | `(ram, 0x9d2010, 8), (ram, 0x9d2010, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 7269 | `0x5ef010` | **MULTIEQUAL** | `(ram, 0x9f3e90, 1)` | `(ram, 0x9f3e90, 1), (ram, 0x9f3e90, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 7270 | `0x5ef010` | **MULTIEQUAL** | `(ram, 0xa8225a, 1)` | `(ram, 0xa8225a, 1), (ram, 0xa8225a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 7271 | `0x5ef010` | **MULTIEQUAL** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (ram, 0xca8925, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 7272 | `0x5ef010` | **MULTIEQUAL** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (ram, 0xcba913, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 7273 | `0x5ef010` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 7274 | `0x5ef010` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 7275 | `0x5ef010` | **MULTIEQUAL** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (ram, 0xcdc564, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 7276 | `0x5ef010` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 7277 | `0x5ef010` | **MULTIEQUAL** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (ram, 0xcdc590, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 7278 | `0x5ef010` | **MULTIEQUAL** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (ram, 0xcdc910, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 7279 | `0x5ef010` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 7280 | `0x5ef010` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 7281 | `0x5ef010` | **MULTIEQUAL** | `(ram, 0xd9f590, 4)` | `(ram, 0xd9f590, 4), (ram, 0xd9f590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 7282 | `0x5ef010` | **PTRSUB** | `(unique, 0x10001277, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7283 | `0x5ef014` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 7284 | `0x5ef014` | **PTRSUB** | `(unique, 0x1000127f, 8)` | `(unique, 0x10003680, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7285 | `0x5ef014` | **PTRSUB** | `(unique, 0x1000128f, 8)` | `(unique, 0x1000127f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7286 | `0x5ef014` | **PTRSUB** | `(unique, 0x1000129f, 8)` | `(unique, 0x1000128f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7287 | `0x5ef014` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000129f, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 7288 | `0x5ef018` | **PTRSUB** | `(unique, 0x100012b7, 8)` | `(unique, 0x10003680, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7289 | `0x5ef018` | **PTRSUB** | `(unique, 0x100012c7, 8)` | `(unique, 0x100012b7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7290 | `0x5ef018` | **PTRSUB** | `(unique, 0x100012d7, 8)` | `(unique, 0x100012c7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7291 | `0x5ef018` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100012d7, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 7292 | `0x5ef020` | **PTRSUB** | `(unique, 0x100024d3, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7293 | `0x5ef020` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100024d3, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 7294 | `0x5ef024` | **LOAD** | `(unique, 0x10003630, 16)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 7295 | `0x5ef028` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 7296 | `0x5ef034` | **INT_AND** | `(unique, 0x7e500, 8)` | `(unique, 0x10003a16, 16), (const, 0x100, 16)` | Bitwise AND |
| 7297 | `0x5ef034` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x7e500, 8), (const, 0x0, 16)` | Integer equality comparison (==) |
| 7298 | `0x5ef034` | **CAST** | `(unique, 0x10003a16, 16)` | `(unique, 0x10003630, 16)` | Type cast without changing bit representation |
| 7299 | `0x5ef03c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 7300 | `0x5ef040` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 7301 | `0x5ef040` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100036f8, 8), (unique, 0x10003700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 7302 | `0x5ef040` | **COPY** | `(unique, 0x100036f8, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 7303 | `0x5ef040` | **COPY** | `(unique, 0x10003700, 8)` | `(unique, 0x10003a26, 8)` | Direct copy/assignment of a value |
| 7304 | `0x5ef040` | **CAST** | `(unique, 0x10003a26, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 7305 | `0x5ef044` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31a450, 8), (register, 0x4000, 8), (register, 0x108, 1), (uni...` | Direct function call |
| 7306 | `0x5ef044` | **INDIRECT** | `(ram, 0x98635c, 1)` | `(ram, 0x98635c, 1), (const, 0xdf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7307 | `0x5ef044` | **INDIRECT** | `(ram, 0x986360, 1)` | `(ram, 0x986360, 1), (const, 0xdf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7308 | `0x5ef044` | **INDIRECT** | `(ram, 0xcc3ae8, 4)` | `(ram, 0xcc3ae8, 4), (const, 0xdf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7309 | `0x5ef044` | **INDIRECT** | `(ram, 0xcc3aec, 4)` | `(ram, 0xcc3aec, 4), (const, 0xdf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7310 | `0x5ef044` | **INDIRECT** | `(ram, 0xcc3af0, 4)` | `(ram, 0xcc3af0, 4), (const, 0xdf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7311 | `0x5ef044` | **INDIRECT** | `(ram, 0xcc3af8, 1)` | `(ram, 0xcc3af8, 1), (const, 0xdf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7312 | `0x5ef044` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xdf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7313 | `0x5ef044` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0xdf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7314 | `0x5ef044` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0xdf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7315 | `0x5ef044` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0xdf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7316 | `0x5ef044` | **INDIRECT** | `(ram, 0x9d2010, 8)` | `(ram, 0x9d2010, 8), (const, 0xdf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7317 | `0x5ef044` | **INDIRECT** | `(ram, 0x9f3e90, 1)` | `(ram, 0x9f3e90, 1), (const, 0xdf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7318 | `0x5ef044` | **INDIRECT** | `(ram, 0xa8225a, 1)` | `(ram, 0xa8225a, 1), (const, 0xdf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7319 | `0x5ef044` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0xdf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7320 | `0x5ef044` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0xdf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7321 | `0x5ef044` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xdf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7322 | `0x5ef044` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xdf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7323 | `0x5ef044` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0xdf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7324 | `0x5ef044` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xdf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7325 | `0x5ef044` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0xdf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7326 | `0x5ef044` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0xdf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7327 | `0x5ef044` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xdf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7328 | `0x5ef044` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0xdf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7329 | `0x5ef044` | **INDIRECT** | `(ram, 0xd9f590, 4)` | `(ram, 0xd9f590, 4), (const, 0xdf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7330 | `0x5ef044` | **PTRSUB** | `(unique, 0x10003a2e, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 7331 | `0x5ef048` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 7332 | `0x5ef048` | **CBRANCH** | `` | `(ram, 0x5edde0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 7333 | `0x5ef04c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100012f7, 8)` | Load value from memory address |
| 7334 | `0x5ef04c` | **PTRSUB** | `(unique, 0x100012f7, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7335 | `0x5ef054` | **BRANCH** | `` | `(ram, 0x5ef4f0, 1)` | Unconditional jump to target address |
| 7336 | `0x5ef064` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(ram, 0xcdcae8, 1)` | Zero-extend integer to a larger bit-width |
| 7337 | `0x5ef06c` | **PTRSUB** | `(unique, 0x10000aaf, 8)` | `(const, 0x0, 8), (const, 0xcdc738, 8)` | Pointer subtraction or struct field offset access |
| 7338 | `0x5ef06c` | **PTRADD** | `(register, 0x4040, 8)` | `(unique, 0x10000aaf, 8), (register, 0x4048, 8), (const, 0x1d8, 8)` | Pointer arithmetic with element-size scaling |
| 7339 | `0x5ef070` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100024eb, 8)` | Load value from memory address |
| 7340 | `0x5ef070` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 7341 | `0x5ef070` | **PTRSUB** | `(unique, 0x100024eb, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7342 | `0x5ef074` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff48, 8)` | Pointer subtraction or struct field offset access |
| 7343 | `0x5ef07c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 7344 | `0x5ef07c` | **PTRSUB** | `(unique, 0x100032f7, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7345 | `0x5ef07c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100032f7, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 7346 | `0x5ef080` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 7347 | `0x5ef084` | **CALL** | `` | `(ram, 0x3196e0, 8), (unique, 0x23700, 8), (unique, 0x100039be, 8), (c...` | Direct function call |
| 7348 | `0x5ef084` | **INDIRECT** | `(ram, 0x98635c, 1)` | `(ram, 0x98635c, 1), (const, 0x39b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7349 | `0x5ef084` | **INDIRECT** | `(ram, 0x986360, 1)` | `(ram, 0x986360, 1), (const, 0x39b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7350 | `0x5ef084` | **INDIRECT** | `(ram, 0xcc3ae8, 4)` | `(ram, 0xcc3ae8, 4), (const, 0x39b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7351 | `0x5ef084` | **INDIRECT** | `(ram, 0xcc3aec, 4)` | `(ram, 0xcc3aec, 4), (const, 0x39b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7352 | `0x5ef084` | **INDIRECT** | `(ram, 0xcc3af0, 4)` | `(ram, 0xcc3af0, 4), (const, 0x39b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7353 | `0x5ef084` | **INDIRECT** | `(ram, 0xcc3af8, 1)` | `(ram, 0xcc3af8, 1), (const, 0x39b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7354 | `0x5ef084` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x39b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7355 | `0x5ef084` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x39b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7356 | `0x5ef084` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x39b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7357 | `0x5ef084` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x39b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7358 | `0x5ef084` | **INDIRECT** | `(ram, 0x9d2010, 8)` | `(ram, 0x9d2010, 8), (const, 0x39b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7359 | `0x5ef084` | **INDIRECT** | `(ram, 0x9f3e90, 1)` | `(ram, 0x9f3e90, 1), (const, 0x39b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7360 | `0x5ef084` | **INDIRECT** | `(ram, 0xa8225a, 1)` | `(ram, 0xa8225a, 1), (const, 0x39b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7361 | `0x5ef084` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x39b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7362 | `0x5ef084` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x39b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7363 | `0x5ef084` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x39b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7364 | `0x5ef084` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x39b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7365 | `0x5ef084` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x39b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7366 | `0x5ef084` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x39b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7367 | `0x5ef084` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x39b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7368 | `0x5ef084` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x39b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7369 | `0x5ef084` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x39b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7370 | `0x5ef084` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x39b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7371 | `0x5ef084` | **INDIRECT** | `(ram, 0xd9f590, 4)` | `(ram, 0xd9f590, 4), (const, 0x39b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7372 | `0x5ef084` | **PTRSUB** | `(unique, 0x100039be, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 7373 | `0x5ef08c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff48, 8)` | Pointer subtraction or struct field offset access |
| 7374 | `0x5ef090` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 7375 | `0x5ef090` | **INDIRECT** | `(ram, 0x98635c, 1)` | `(ram, 0x98635c, 1), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7376 | `0x5ef090` | **INDIRECT** | `(ram, 0x986360, 1)` | `(ram, 0x986360, 1), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7377 | `0x5ef090` | **INDIRECT** | `(ram, 0xcc3ae8, 4)` | `(ram, 0xcc3ae8, 4), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7378 | `0x5ef090` | **INDIRECT** | `(ram, 0xcc3aec, 4)` | `(ram, 0xcc3aec, 4), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7379 | `0x5ef090` | **INDIRECT** | `(ram, 0xcc3af0, 4)` | `(ram, 0xcc3af0, 4), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7380 | `0x5ef090` | **INDIRECT** | `(ram, 0xcc3af8, 1)` | `(ram, 0xcc3af8, 1), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7381 | `0x5ef090` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7382 | `0x5ef090` | **INDIRECT** | `(ram, 0x9d2010, 8)` | `(ram, 0x9d2010, 8), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7383 | `0x5ef090` | **INDIRECT** | `(ram, 0x9f3e90, 1)` | `(ram, 0x9f3e90, 1), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7384 | `0x5ef090` | **INDIRECT** | `(ram, 0xa8225a, 1)` | `(ram, 0xa8225a, 1), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7385 | `0x5ef090` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7386 | `0x5ef090` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7387 | `0x5ef090` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7388 | `0x5ef090` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7389 | `0x5ef090` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7390 | `0x5ef090` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7391 | `0x5ef090` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7392 | `0x5ef090` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7393 | `0x5ef090` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7394 | `0x5ef090` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7395 | `0x5ef090` | **INDIRECT** | `(ram, 0xd9f590, 4)` | `(ram, 0xd9f590, 4), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7396 | `0x5ef090` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1a0, 8)` | Pointer subtraction or struct field offset access |
| 7397 | `0x5ef094` | **CALL** | `` | `(ram, 0x32bae0, 8), (unique, 0x23700, 8)` | Direct function call |
| 7398 | `0x5ef094` | **INDIRECT** | `(ram, 0x98635c, 1)` | `(ram, 0x98635c, 1), (const, 0x3a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7399 | `0x5ef094` | **INDIRECT** | `(ram, 0x986360, 1)` | `(ram, 0x986360, 1), (const, 0x3a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7400 | `0x5ef094` | **INDIRECT** | `(ram, 0xcc3ae8, 4)` | `(ram, 0xcc3ae8, 4), (const, 0x3a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7401 | `0x5ef094` | **INDIRECT** | `(ram, 0xcc3aec, 4)` | `(ram, 0xcc3aec, 4), (const, 0x3a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7402 | `0x5ef094` | **INDIRECT** | `(ram, 0xcc3af0, 4)` | `(ram, 0xcc3af0, 4), (const, 0x3a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7403 | `0x5ef094` | **INDIRECT** | `(ram, 0xcc3af8, 1)` | `(ram, 0xcc3af8, 1), (const, 0x3a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7404 | `0x5ef094` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x3a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7405 | `0x5ef094` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x3a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7406 | `0x5ef094` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x3a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7407 | `0x5ef094` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x3a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7408 | `0x5ef094` | **INDIRECT** | `(ram, 0x9d2010, 8)` | `(ram, 0x9d2010, 8), (const, 0x3a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7409 | `0x5ef094` | **INDIRECT** | `(ram, 0x9f3e90, 1)` | `(ram, 0x9f3e90, 1), (const, 0x3a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7410 | `0x5ef094` | **INDIRECT** | `(ram, 0xa8225a, 1)` | `(ram, 0xa8225a, 1), (const, 0x3a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7411 | `0x5ef094` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x3a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7412 | `0x5ef094` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x3a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7413 | `0x5ef094` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x3a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7414 | `0x5ef094` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7415 | `0x5ef094` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x3a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7416 | `0x5ef094` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x3a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7417 | `0x5ef094` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x3a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7418 | `0x5ef094` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x3a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7419 | `0x5ef094` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x3a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7420 | `0x5ef094` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x3a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7421 | `0x5ef094` | **INDIRECT** | `(ram, 0xd9f590, 4)` | `(ram, 0xd9f590, 4), (const, 0x3a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7422 | `0x5ef098` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 7423 | `0x5ef098` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x119, 8)` | Pointer subtraction or struct field offset access |
| 7424 | `0x5ef0a4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10001327, 8)` | Load value from memory address |
| 7425 | `0x5ef0a4` | **PTRSUB** | `(unique, 0x10001327, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7426 | `0x5ef0a8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 7427 | `0x5ef0a8` | **PTRSUB** | `(unique, 0x100024f3, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7428 | `0x5ef0a8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100024f3, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 7429 | `0x5ef0ac` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 7430 | `0x5ef0b0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32cb00, 8), (unique, 0x23700, 8)` | Direct function call |
| 7431 | `0x5ef0b0` | **INDIRECT** | `(ram, 0x98635c, 1)` | `(ram, 0x98635c, 1), (const, 0xe2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7432 | `0x5ef0b0` | **INDIRECT** | `(ram, 0x986360, 1)` | `(ram, 0x986360, 1), (const, 0xe2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7433 | `0x5ef0b0` | **INDIRECT** | `(ram, 0xcc3ae8, 4)` | `(ram, 0xcc3ae8, 4), (const, 0xe2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7434 | `0x5ef0b0` | **INDIRECT** | `(ram, 0xcc3aec, 4)` | `(ram, 0xcc3aec, 4), (const, 0xe2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7435 | `0x5ef0b0` | **INDIRECT** | `(ram, 0xcc3af0, 4)` | `(ram, 0xcc3af0, 4), (const, 0xe2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7436 | `0x5ef0b0` | **INDIRECT** | `(ram, 0xcc3af8, 1)` | `(ram, 0xcc3af8, 1), (const, 0xe2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7437 | `0x5ef0b0` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xe2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7438 | `0x5ef0b0` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0xe2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7439 | `0x5ef0b0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0xe2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7440 | `0x5ef0b0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0xe2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7441 | `0x5ef0b0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xe2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7442 | `0x5ef0b0` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0xe2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7443 | `0x5ef0b0` | **INDIRECT** | `(ram, 0x9d2010, 8)` | `(ram, 0x9d2010, 8), (const, 0xe2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7444 | `0x5ef0b0` | **INDIRECT** | `(ram, 0x9f3e90, 1)` | `(ram, 0x9f3e90, 1), (const, 0xe2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7445 | `0x5ef0b0` | **INDIRECT** | `(ram, 0xa8225a, 1)` | `(ram, 0xa8225a, 1), (const, 0xe2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7446 | `0x5ef0b0` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0xe2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7447 | `0x5ef0b0` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0xe2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7448 | `0x5ef0b0` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xe2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7449 | `0x5ef0b0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xe2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7450 | `0x5ef0b0` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0xe2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7451 | `0x5ef0b0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xe2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7452 | `0x5ef0b0` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0xe2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7453 | `0x5ef0b0` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0xe2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7454 | `0x5ef0b0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xe2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7455 | `0x5ef0b0` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0xe2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7456 | `0x5ef0b0` | **INDIRECT** | `(ram, 0xd9f590, 4)` | `(ram, 0xd9f590, 4), (const, 0xe2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7457 | `0x5ef0b8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 7458 | `0x5ef0b8` | **CBRANCH** | `` | `(ram, 0x5ef190, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 7459 | `0x5ef0bc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000132f, 8)` | Load value from memory address |
| 7460 | `0x5ef0bc` | **PTRSUB** | `(unique, 0x1000132f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7461 | `0x5ef0c4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 7462 | `0x5ef0c4` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 7463 | `0x5ef0c8` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 7464 | `0x5ef0c8` | **INDIRECT** | `(ram, 0x98635c, 1)` | `(ram, 0x98635c, 1), (const, 0xe38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7465 | `0x5ef0c8` | **INDIRECT** | `(ram, 0x986360, 1)` | `(ram, 0x986360, 1), (const, 0xe38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7466 | `0x5ef0c8` | **INDIRECT** | `(ram, 0xcc3ae8, 4)` | `(ram, 0xcc3ae8, 4), (const, 0xe38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7467 | `0x5ef0c8` | **INDIRECT** | `(ram, 0xcc3aec, 4)` | `(ram, 0xcc3aec, 4), (const, 0xe38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7468 | `0x5ef0c8` | **INDIRECT** | `(ram, 0xcc3af0, 4)` | `(ram, 0xcc3af0, 4), (const, 0xe38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7469 | `0x5ef0c8` | **INDIRECT** | `(ram, 0xcc3af8, 1)` | `(ram, 0xcc3af8, 1), (const, 0xe38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7470 | `0x5ef0c8` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xe38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7471 | `0x5ef0c8` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0xe38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7472 | `0x5ef0c8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0xe38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7473 | `0x5ef0c8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0xe38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7474 | `0x5ef0c8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xe38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7475 | `0x5ef0c8` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0xe38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7476 | `0x5ef0c8` | **INDIRECT** | `(ram, 0x9d2010, 8)` | `(ram, 0x9d2010, 8), (const, 0xe38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7477 | `0x5ef0c8` | **INDIRECT** | `(ram, 0x9f3e90, 1)` | `(ram, 0x9f3e90, 1), (const, 0xe38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7478 | `0x5ef0c8` | **INDIRECT** | `(ram, 0xa8225a, 1)` | `(ram, 0xa8225a, 1), (const, 0xe38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7479 | `0x5ef0c8` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0xe38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7480 | `0x5ef0c8` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0xe38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7481 | `0x5ef0c8` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xe38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7482 | `0x5ef0c8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xe38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7483 | `0x5ef0c8` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0xe38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7484 | `0x5ef0c8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xe38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7485 | `0x5ef0c8` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0xe38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7486 | `0x5ef0c8` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0xe38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7487 | `0x5ef0c8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xe38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7488 | `0x5ef0c8` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0xe38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7489 | `0x5ef0c8` | **INDIRECT** | `(ram, 0xd9f590, 4)` | `(ram, 0xd9f590, 4), (const, 0xe38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7490 | `0x5ef0cc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x10c, 4)` | Integer equality comparison (==) |
| 7491 | `0x5ef0d0` | **CBRANCH** | `` | `(ram, 0x5ef190, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 7492 | `0x5ef0d4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10001337, 8)` | Load value from memory address |
| 7493 | `0x5ef0d4` | **PTRSUB** | `(unique, 0x10001337, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7494 | `0x5ef0d8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 7495 | `0x5ef0d8` | **PTRSUB** | `(unique, 0x1000251b, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7496 | `0x5ef0d8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000251b, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 7497 | `0x5ef0dc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31c720, 8), (register, 0x4000, 8)` | Direct function call |
| 7498 | `0x5ef0dc` | **INDIRECT** | `(ram, 0x98635c, 1)` | `(ram, 0x98635c, 1), (const, 0xe4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7499 | `0x5ef0dc` | **INDIRECT** | `(ram, 0x986360, 1)` | `(ram, 0x986360, 1), (const, 0xe4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7500 | `0x5ef0dc` | **INDIRECT** | `(ram, 0xcc3ae8, 4)` | `(ram, 0xcc3ae8, 4), (const, 0xe4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7501 | `0x5ef0dc` | **INDIRECT** | `(ram, 0xcc3aec, 4)` | `(ram, 0xcc3aec, 4), (const, 0xe4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7502 | `0x5ef0dc` | **INDIRECT** | `(ram, 0xcc3af0, 4)` | `(ram, 0xcc3af0, 4), (const, 0xe4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7503 | `0x5ef0dc` | **INDIRECT** | `(ram, 0xcc3af8, 1)` | `(ram, 0xcc3af8, 1), (const, 0xe4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7504 | `0x5ef0dc` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xe4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7505 | `0x5ef0dc` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0xe4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7506 | `0x5ef0dc` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0xe4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7507 | `0x5ef0dc` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0xe4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7508 | `0x5ef0dc` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xe4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7509 | `0x5ef0dc` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0xe4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7510 | `0x5ef0dc` | **INDIRECT** | `(ram, 0x9d2010, 8)` | `(ram, 0x9d2010, 8), (const, 0xe4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7511 | `0x5ef0dc` | **INDIRECT** | `(ram, 0x9f3e90, 1)` | `(ram, 0x9f3e90, 1), (const, 0xe4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7512 | `0x5ef0dc` | **INDIRECT** | `(ram, 0xa8225a, 1)` | `(ram, 0xa8225a, 1), (const, 0xe4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7513 | `0x5ef0dc` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0xe4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7514 | `0x5ef0dc` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0xe4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7515 | `0x5ef0dc` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xe4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7516 | `0x5ef0dc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xe4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7517 | `0x5ef0dc` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0xe4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7518 | `0x5ef0dc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xe4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7519 | `0x5ef0dc` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0xe4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7520 | `0x5ef0dc` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0xe4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7521 | `0x5ef0dc` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xe4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7522 | `0x5ef0dc` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0xe4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7523 | `0x5ef0dc` | **INDIRECT** | `(ram, 0xd9f590, 4)` | `(ram, 0xd9f590, 4), (const, 0xe4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7524 | `0x5ef0e0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 7525 | `0x5ef0e0` | **CBRANCH** | `` | `(ram, 0x5ef190, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 7526 | `0x5ef0e4` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 7527 | `0x5ef0e4` | **PTRSUB** | `(unique, 0x1000133f, 8)` | `(unique, 0x10003680, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7528 | `0x5ef0e4` | **PTRSUB** | `(unique, 0x1000134f, 8)` | `(unique, 0x1000133f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7529 | `0x5ef0e4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000134f, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 7530 | `0x5ef0e8` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4040, 4), (const, 0x1a1, 4)` | Integer subtraction |
| 7531 | `0x5ef0e8` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 7532 | `0x5ef0e8` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 7533 | `0x5ef0f0` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (const, 0x2c, 4)` | Unsigned integer less-than (<) |
| 7534 | `0x5ef0f0` | **CBRANCH** | `` | `(ram, 0x5ef110, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 7535 | `0x5ef0f8` | **INT_AND** | `(unique, 0x4f500, 8)` | `(register, 0x4048, 8), (const, 0x3f, 8)` | Bitwise AND |
| 7536 | `0x5ef0f8` | **INT_LEFT** | `(register, 0x4048, 8)` | `(const, 0x1, 8), (unique, 0x4f500, 8)` | Left bit shift |
| 7537 | `0x5ef108` | **INT_AND** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x80040000001, 8)` | Bitwise AND |
| 7538 | `0x5ef10c` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 7539 | `0x5ef10c` | **CBRANCH** | `` | `(ram, 0x5ef118, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 7540 | `0x5ef110` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (const, 0x21b, 4)` | Integer equality comparison (==) |
| 7541 | `0x5ef114` | **CBRANCH** | `` | `(ram, 0x5ef190, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 7542 | `0x5ef11c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fa20, 8), (const, 0x0, 4)` | Direct function call |
| 7543 | `0x5ef11c` | **INDIRECT** | `(ram, 0x98635c, 1)` | `(ram, 0x98635c, 1), (const, 0xe79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7544 | `0x5ef11c` | **INDIRECT** | `(ram, 0x986360, 1)` | `(ram, 0x986360, 1), (const, 0xe79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7545 | `0x5ef11c` | **INDIRECT** | `(ram, 0xcc3ae8, 4)` | `(ram, 0xcc3ae8, 4), (const, 0xe79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7546 | `0x5ef11c` | **INDIRECT** | `(ram, 0xcc3aec, 4)` | `(ram, 0xcc3aec, 4), (const, 0xe79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7547 | `0x5ef11c` | **INDIRECT** | `(ram, 0xcc3af0, 4)` | `(ram, 0xcc3af0, 4), (const, 0xe79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7548 | `0x5ef11c` | **INDIRECT** | `(ram, 0xcc3af8, 1)` | `(ram, 0xcc3af8, 1), (const, 0xe79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7549 | `0x5ef11c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xe79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7550 | `0x5ef11c` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0xe79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7551 | `0x5ef11c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0xe79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7552 | `0x5ef11c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0xe79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7553 | `0x5ef11c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xe79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7554 | `0x5ef11c` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0xe79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7555 | `0x5ef11c` | **INDIRECT** | `(ram, 0x9d2010, 8)` | `(ram, 0x9d2010, 8), (const, 0xe79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7556 | `0x5ef11c` | **INDIRECT** | `(ram, 0x9f3e90, 1)` | `(ram, 0x9f3e90, 1), (const, 0xe79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7557 | `0x5ef11c` | **INDIRECT** | `(ram, 0xa8225a, 1)` | `(ram, 0xa8225a, 1), (const, 0xe79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7558 | `0x5ef11c` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0xe79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7559 | `0x5ef11c` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0xe79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7560 | `0x5ef11c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xe79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7561 | `0x5ef11c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xe79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7562 | `0x5ef11c` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0xe79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7563 | `0x5ef11c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xe79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7564 | `0x5ef11c` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0xe79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7565 | `0x5ef11c` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0xe79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7566 | `0x5ef11c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xe79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7567 | `0x5ef11c` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0xe79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7568 | `0x5ef11c` | **INDIRECT** | `(ram, 0xd9f590, 4)` | `(ram, 0xd9f590, 4), (const, 0xe79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7569 | `0x5ef120` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 7570 | `0x5ef120` | **PTRSUB** | `(unique, 0x10001367, 8)` | `(unique, 0x10003680, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7571 | `0x5ef120` | **PTRSUB** | `(unique, 0x10001377, 8)` | `(unique, 0x10001367, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7572 | `0x5ef120` | **PTRSUB** | `(unique, 0x10001387, 8)` | `(unique, 0x10001377, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7573 | `0x5ef120` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001387, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 7574 | `0x5ef124` | **PTRSUB** | `(unique, 0x1000139f, 8)` | `(unique, 0x10003680, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7575 | `0x5ef124` | **PTRSUB** | `(unique, 0x100013af, 8)` | `(unique, 0x1000139f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7576 | `0x5ef124` | **PTRSUB** | `(unique, 0x100013bf, 8)` | `(unique, 0x100013af, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7577 | `0x5ef124` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100013bf, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 7578 | `0x5ef130` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 7579 | `0x5ef134` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 7580 | `0x5ef138` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 7581 | `0x5ef138` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100036e8, 8), (unique, 0x100036f0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 7582 | `0x5ef138` | **COPY** | `(unique, 0x100036e8, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 7583 | `0x5ef138` | **COPY** | `(unique, 0x100036f0, 8)` | `(unique, 0x10003a36, 8)` | Direct copy/assignment of a value |
| 7584 | `0x5ef138` | **CAST** | `(unique, 0x10003a36, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 7585 | `0x5ef140` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31a450, 8), (register, 0x4000, 8), (const, 0x1, 1), (unique, ...` | Direct function call |
| 7586 | `0x5ef140` | **INDIRECT** | `(ram, 0x98635c, 1)` | `(ram, 0x98635c, 1), (const, 0xe9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7587 | `0x5ef140` | **INDIRECT** | `(ram, 0x986360, 1)` | `(ram, 0x986360, 1), (const, 0xe9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7588 | `0x5ef140` | **INDIRECT** | `(ram, 0xcc3ae8, 4)` | `(ram, 0xcc3ae8, 4), (const, 0xe9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7589 | `0x5ef140` | **INDIRECT** | `(ram, 0xcc3aec, 4)` | `(ram, 0xcc3aec, 4), (const, 0xe9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7590 | `0x5ef140` | **INDIRECT** | `(ram, 0xcc3af0, 4)` | `(ram, 0xcc3af0, 4), (const, 0xe9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7591 | `0x5ef140` | **INDIRECT** | `(ram, 0xcc3af8, 1)` | `(ram, 0xcc3af8, 1), (const, 0xe9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7592 | `0x5ef140` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xe9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7593 | `0x5ef140` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0xe9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7594 | `0x5ef140` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0xe9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7595 | `0x5ef140` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0xe9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7596 | `0x5ef140` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xe9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7597 | `0x5ef140` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0xe9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7598 | `0x5ef140` | **INDIRECT** | `(ram, 0x9d2010, 8)` | `(ram, 0x9d2010, 8), (const, 0xe9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7599 | `0x5ef140` | **INDIRECT** | `(ram, 0x9f3e90, 1)` | `(ram, 0x9f3e90, 1), (const, 0xe9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7600 | `0x5ef140` | **INDIRECT** | `(ram, 0xa8225a, 1)` | `(ram, 0xa8225a, 1), (const, 0xe9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7601 | `0x5ef140` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0xe9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7602 | `0x5ef140` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0xe9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7603 | `0x5ef140` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xe9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7604 | `0x5ef140` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xe9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7605 | `0x5ef140` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0xe9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7606 | `0x5ef140` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xe9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7607 | `0x5ef140` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0xe9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7608 | `0x5ef140` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0xe9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7609 | `0x5ef140` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xe9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7610 | `0x5ef140` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0xe9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7611 | `0x5ef140` | **INDIRECT** | `(ram, 0xd9f590, 4)` | `(ram, 0xd9f590, 4), (const, 0xe9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7612 | `0x5ef140` | **PTRSUB** | `(unique, 0x10003a3e, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 7613 | `0x5ef144` | **CBRANCH** | `` | `(ram, 0x5ef190, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 7614 | `0x5ef148` | **COPY** | `(stack, 0xffffffffffffff38, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 7615 | `0x5ef14c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x100013df, 8)` | Load value from memory address |
| 7616 | `0x5ef14c` | **PTRSUB** | `(unique, 0x100013df, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7617 | `0x5ef150` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff48, 8)` | Pointer subtraction or struct field offset access |
| 7618 | `0x5ef154` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff38, 8)` | Pointer subtraction or struct field offset access |
| 7619 | `0x5ef15c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32a150, 8), (unique, 0x10003a46, 8), (unique, 0x10003680, 8),...` | Direct function call |
| 7620 | `0x5ef15c` | **INDIRECT** | `(ram, 0x98635c, 1)` | `(ram, 0x98635c, 1), (const, 0xeb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7621 | `0x5ef15c` | **INDIRECT** | `(ram, 0x986360, 1)` | `(ram, 0x986360, 1), (const, 0xeb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7622 | `0x5ef15c` | **INDIRECT** | `(ram, 0xcc3ae8, 4)` | `(ram, 0xcc3ae8, 4), (const, 0xeb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7623 | `0x5ef15c` | **INDIRECT** | `(ram, 0xcc3aec, 4)` | `(ram, 0xcc3aec, 4), (const, 0xeb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7624 | `0x5ef15c` | **INDIRECT** | `(ram, 0xcc3af0, 4)` | `(ram, 0xcc3af0, 4), (const, 0xeb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7625 | `0x5ef15c` | **INDIRECT** | `(ram, 0xcc3af8, 1)` | `(ram, 0xcc3af8, 1), (const, 0xeb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7626 | `0x5ef15c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xeb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7627 | `0x5ef15c` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0xeb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7628 | `0x5ef15c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0xeb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7629 | `0x5ef15c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0xeb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7630 | `0x5ef15c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xeb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7631 | `0x5ef15c` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0xeb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7632 | `0x5ef15c` | **INDIRECT** | `(ram, 0x9d2010, 8)` | `(ram, 0x9d2010, 8), (const, 0xeb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7633 | `0x5ef15c` | **INDIRECT** | `(ram, 0x9f3e90, 1)` | `(ram, 0x9f3e90, 1), (const, 0xeb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7634 | `0x5ef15c` | **INDIRECT** | `(ram, 0xa8225a, 1)` | `(ram, 0xa8225a, 1), (const, 0xeb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7635 | `0x5ef15c` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0xeb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7636 | `0x5ef15c` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0xeb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7637 | `0x5ef15c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xeb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7638 | `0x5ef15c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xeb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7639 | `0x5ef15c` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0xeb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7640 | `0x5ef15c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xeb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7641 | `0x5ef15c` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0xeb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7642 | `0x5ef15c` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0xeb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7643 | `0x5ef15c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xeb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7644 | `0x5ef15c` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0xeb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7645 | `0x5ef15c` | **INDIRECT** | `(ram, 0xd9f590, 4)` | `(ram, 0xd9f590, 4), (const, 0xeb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7646 | `0x5ef15c` | **PTRSUB** | `(unique, 0x10003a46, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 7647 | `0x5ef15c` | **CAST** | `(unique, 0x10003a4e, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 7648 | `0x5ef160` | **CBRANCH** | `` | `(ram, 0x5ef18c, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 7649 | `0x5ef164` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100013f7, 8)` | Load value from memory address |
| 7650 | `0x5ef164` | **PTRSUB** | `(unique, 0x100013f7, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7651 | `0x5ef168` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 7652 | `0x5ef168` | **PTRSUB** | `(unique, 0x10002533, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7653 | `0x5ef168` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10002533, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 7654 | `0x5ef16c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31c720, 8), (register, 0x4000, 8)` | Direct function call |
| 7655 | `0x5ef16c` | **INDIRECT** | `(ram, 0x98635c, 1)` | `(ram, 0x98635c, 1), (const, 0xec2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7656 | `0x5ef16c` | **INDIRECT** | `(ram, 0x986360, 1)` | `(ram, 0x986360, 1), (const, 0xec2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7657 | `0x5ef16c` | **INDIRECT** | `(ram, 0xcc3ae8, 4)` | `(ram, 0xcc3ae8, 4), (const, 0xec2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7658 | `0x5ef16c` | **INDIRECT** | `(ram, 0xcc3aec, 4)` | `(ram, 0xcc3aec, 4), (const, 0xec2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7659 | `0x5ef16c` | **INDIRECT** | `(ram, 0xcc3af0, 4)` | `(ram, 0xcc3af0, 4), (const, 0xec2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7660 | `0x5ef16c` | **INDIRECT** | `(ram, 0xcc3af8, 1)` | `(ram, 0xcc3af8, 1), (const, 0xec2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7661 | `0x5ef16c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xec2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7662 | `0x5ef16c` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0xec2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7663 | `0x5ef16c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0xec2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7664 | `0x5ef16c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0xec2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7665 | `0x5ef16c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xec2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7666 | `0x5ef16c` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0xec2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7667 | `0x5ef16c` | **INDIRECT** | `(ram, 0x9d2010, 8)` | `(ram, 0x9d2010, 8), (const, 0xec2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7668 | `0x5ef16c` | **INDIRECT** | `(ram, 0x9f3e90, 1)` | `(ram, 0x9f3e90, 1), (const, 0xec2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7669 | `0x5ef16c` | **INDIRECT** | `(ram, 0xa8225a, 1)` | `(ram, 0xa8225a, 1), (const, 0xec2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7670 | `0x5ef16c` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0xec2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7671 | `0x5ef16c` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0xec2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7672 | `0x5ef16c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xec2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7673 | `0x5ef16c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xec2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7674 | `0x5ef16c` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0xec2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7675 | `0x5ef16c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xec2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7676 | `0x5ef16c` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0xec2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7677 | `0x5ef16c` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0xec2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7678 | `0x5ef16c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xec2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7679 | `0x5ef16c` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0xec2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7680 | `0x5ef16c` | **INDIRECT** | `(ram, 0xd9f590, 4)` | `(ram, 0xd9f590, 4), (const, 0xec2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7681 | `0x5ef174` | **COPY** | `(register, 0x40c0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 7682 | `0x5ef17c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10003a56, 4)` | Store value to memory address |
| 7683 | `0x5ef17c` | **INDIRECT** | `(ram, 0x98635c, 1)` | `(ram, 0x98635c, 1), (const, 0xec9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7684 | `0x5ef17c` | **INDIRECT** | `(ram, 0x986360, 1)` | `(ram, 0x986360, 1), (const, 0xec9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7685 | `0x5ef17c` | **INDIRECT** | `(ram, 0xcc3ae8, 4)` | `(ram, 0xcc3ae8, 4), (const, 0xec9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7686 | `0x5ef17c` | **INDIRECT** | `(ram, 0xcc3aec, 4)` | `(ram, 0xcc3aec, 4), (const, 0xec9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7687 | `0x5ef17c` | **INDIRECT** | `(ram, 0xcc3af0, 4)` | `(ram, 0xcc3af0, 4), (const, 0xec9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7688 | `0x5ef17c` | **INDIRECT** | `(ram, 0xcc3af8, 1)` | `(ram, 0xcc3af8, 1), (const, 0xec9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7689 | `0x5ef17c` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0xec9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7690 | `0x5ef17c` | **INDIRECT** | `(ram, 0x9d2010, 8)` | `(ram, 0x9d2010, 8), (const, 0xec9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7691 | `0x5ef17c` | **INDIRECT** | `(ram, 0x9f3e90, 1)` | `(ram, 0x9f3e90, 1), (const, 0xec9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7692 | `0x5ef17c` | **INDIRECT** | `(ram, 0xa8225a, 1)` | `(ram, 0xa8225a, 1), (const, 0xec9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7693 | `0x5ef17c` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0xec9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7694 | `0x5ef17c` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0xec9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7695 | `0x5ef17c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xec9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7696 | `0x5ef17c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xec9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7697 | `0x5ef17c` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0xec9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7698 | `0x5ef17c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xec9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7699 | `0x5ef17c` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0xec9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7700 | `0x5ef17c` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0xec9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7701 | `0x5ef17c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xec9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7702 | `0x5ef17c` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0xec9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7703 | `0x5ef17c` | **INDIRECT** | `(ram, 0xd9f590, 4)` | `(ram, 0xd9f590, 4), (const, 0xec9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7704 | `0x5ef17c` | **PTRSUB** | `(unique, 0x100013ff, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 7705 | `0x5ef17c` | **PTRSUB** | `(unique, 0x1000140f, 8)` | `(unique, 0x100013ff, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7706 | `0x5ef17c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000140f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 7707 | `0x5ef17c` | **CAST** | `(unique, 0x10003a56, 4)` | `(stack, 0xffffffffffffff50, 4)` | Type cast without changing bit representation |
| 7708 | `0x5ef184` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1388, 4)` | Store value to memory address |
| 7709 | `0x5ef184` | **INDIRECT** | `(ram, 0x98635c, 1)` | `(ram, 0x98635c, 1), (const, 0xecd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7710 | `0x5ef184` | **INDIRECT** | `(ram, 0x986360, 1)` | `(ram, 0x986360, 1), (const, 0xecd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7711 | `0x5ef184` | **INDIRECT** | `(ram, 0xcc3ae8, 4)` | `(ram, 0xcc3ae8, 4), (const, 0xecd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7712 | `0x5ef184` | **INDIRECT** | `(ram, 0xcc3aec, 4)` | `(ram, 0xcc3aec, 4), (const, 0xecd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7713 | `0x5ef184` | **INDIRECT** | `(ram, 0xcc3af0, 4)` | `(ram, 0xcc3af0, 4), (const, 0xecd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7714 | `0x5ef184` | **INDIRECT** | `(ram, 0xcc3af8, 1)` | `(ram, 0xcc3af8, 1), (const, 0xecd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7715 | `0x5ef184` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0xecd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7716 | `0x5ef184` | **INDIRECT** | `(ram, 0x9d2010, 8)` | `(ram, 0x9d2010, 8), (const, 0xecd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7717 | `0x5ef184` | **INDIRECT** | `(ram, 0x9f3e90, 1)` | `(ram, 0x9f3e90, 1), (const, 0xecd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7718 | `0x5ef184` | **INDIRECT** | `(ram, 0xa8225a, 1)` | `(ram, 0xa8225a, 1), (const, 0xecd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7719 | `0x5ef184` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0xecd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7720 | `0x5ef184` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0xecd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7721 | `0x5ef184` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xecd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7722 | `0x5ef184` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xecd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7723 | `0x5ef184` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0xecd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7724 | `0x5ef184` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xecd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7725 | `0x5ef184` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0xecd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7726 | `0x5ef184` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0xecd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7727 | `0x5ef184` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xecd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7728 | `0x5ef184` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0xecd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7729 | `0x5ef184` | **INDIRECT** | `(ram, 0xd9f590, 4)` | `(ram, 0xd9f590, 4), (const, 0xecd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7730 | `0x5ef184` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x6c, 8)` | Pointer subtraction or struct field offset access |
| 7731 | `0x5ef188` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10003a5a, 8), (stack, 0xffffffffffffff4...` | Store value to memory address |
| 7732 | `0x5ef188` | **INDIRECT** | `(ram, 0x98635c, 1)` | `(ram, 0x98635c, 1), (const, 0xed0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7733 | `0x5ef188` | **INDIRECT** | `(ram, 0x986360, 1)` | `(ram, 0x986360, 1), (const, 0xed0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7734 | `0x5ef188` | **INDIRECT** | `(ram, 0xcc3ae8, 4)` | `(ram, 0xcc3ae8, 4), (const, 0xed0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7735 | `0x5ef188` | **INDIRECT** | `(ram, 0xcc3aec, 4)` | `(ram, 0xcc3aec, 4), (const, 0xed0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7736 | `0x5ef188` | **INDIRECT** | `(ram, 0xcc3af0, 4)` | `(ram, 0xcc3af0, 4), (const, 0xed0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7737 | `0x5ef188` | **INDIRECT** | `(ram, 0xcc3af8, 1)` | `(ram, 0xcc3af8, 1), (const, 0xed0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7738 | `0x5ef188` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0xed0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7739 | `0x5ef188` | **INDIRECT** | `(ram, 0x9d2010, 8)` | `(ram, 0x9d2010, 8), (const, 0xed0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7740 | `0x5ef188` | **INDIRECT** | `(ram, 0x9f3e90, 1)` | `(ram, 0x9f3e90, 1), (const, 0xed0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7741 | `0x5ef188` | **INDIRECT** | `(ram, 0xa8225a, 1)` | `(ram, 0xa8225a, 1), (const, 0xed0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7742 | `0x5ef188` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0xed0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7743 | `0x5ef188` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0xed0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7744 | `0x5ef188` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xed0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7745 | `0x5ef188` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xed0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7746 | `0x5ef188` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0xed0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7747 | `0x5ef188` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xed0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7748 | `0x5ef188` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0xed0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7749 | `0x5ef188` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0xed0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7750 | `0x5ef188` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xed0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7751 | `0x5ef188` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0xed0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7752 | `0x5ef188` | **INDIRECT** | `(ram, 0xd9f590, 4)` | `(ram, 0xd9f590, 4), (const, 0xed0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7753 | `0x5ef188` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 7754 | `0x5ef188` | **PTRSUB** | `(unique, 0x10001437, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7755 | `0x5ef188` | **CAST** | `(unique, 0x10003a5a, 8)` | `(unique, 0x10001437, 8)` | Type cast without changing bit representation |
| 7756 | `0x5ef190` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000143f, 8)` | Load value from memory address |
| 7757 | `0x5ef190` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 7758 | `0x5ef190` | **MULTIEQUAL** | `(ram, 0x98635c, 1)` | `(ram, 0x98635c, 1), (ram, 0x98635c, 1), (ram, 0x98635c, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 7759 | `0x5ef190` | **MULTIEQUAL** | `(ram, 0x986360, 1)` | `(ram, 0x986360, 1), (ram, 0x986360, 1), (ram, 0x986360, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 7760 | `0x5ef190` | **MULTIEQUAL** | `(ram, 0xcc3ae8, 4)` | `(ram, 0xcc3ae8, 4), (ram, 0xcc3ae8, 4), (ram, 0xcc3ae8, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 7761 | `0x5ef190` | **MULTIEQUAL** | `(ram, 0xcc3aec, 4)` | `(ram, 0xcc3aec, 4), (ram, 0xcc3aec, 4), (ram, 0xcc3aec, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 7762 | `0x5ef190` | **MULTIEQUAL** | `(ram, 0xcc3af0, 4)` | `(ram, 0xcc3af0, 4), (ram, 0xcc3af0, 4), (ram, 0xcc3af0, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 7763 | `0x5ef190` | **MULTIEQUAL** | `(ram, 0xcc3af8, 1)` | `(ram, 0xcc3af8, 1), (ram, 0xcc3af8, 1), (ram, 0xcc3af8, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 7764 | `0x5ef190` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 7765 | `0x5ef190` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 7766 | `0x5ef190` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 7767 | `0x5ef190` | **MULTIEQUAL** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (ram, 0x9be728, 4), (ram, 0x9be728, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 7768 | `0x5ef190` | **MULTIEQUAL** | `(ram, 0x9d2010, 8)` | `(ram, 0x9d2010, 8), (ram, 0x9d2010, 8), (ram, 0x9d2010, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 7769 | `0x5ef190` | **MULTIEQUAL** | `(ram, 0x9f3e90, 1)` | `(ram, 0x9f3e90, 1), (ram, 0x9f3e90, 1), (ram, 0x9f3e90, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 7770 | `0x5ef190` | **MULTIEQUAL** | `(ram, 0xa8225a, 1)` | `(ram, 0xa8225a, 1), (ram, 0xa8225a, 1), (ram, 0xa8225a, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 7771 | `0x5ef190` | **MULTIEQUAL** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (ram, 0xca8925, 1), (ram, 0xca8925, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 7772 | `0x5ef190` | **MULTIEQUAL** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (ram, 0xcba913, 1), (ram, 0xcba913, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 7773 | `0x5ef190` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 7774 | `0x5ef190` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 7775 | `0x5ef190` | **MULTIEQUAL** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (ram, 0xcdc564, 4), (ram, 0xcdc564, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 7776 | `0x5ef190` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 7777 | `0x5ef190` | **MULTIEQUAL** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (ram, 0xcdc590, 1), (ram, 0xcdc590, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 7778 | `0x5ef190` | **MULTIEQUAL** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (ram, 0xcdc910, 8), (ram, 0xcdc910, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 7779 | `0x5ef190` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 7780 | `0x5ef190` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 7781 | `0x5ef190` | **MULTIEQUAL** | `(ram, 0xd9f590, 4)` | `(ram, 0xd9f590, 4), (ram, 0xd9f590, 4), (ram, 0xd9f590, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 7782 | `0x5ef190` | **PTRSUB** | `(unique, 0x1000143f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7783 | `0x5ef194` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 7784 | `0x5ef194` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 7785 | `0x5ef194` | **PTRSUB** | `(unique, 0x1000254b, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7786 | `0x5ef194` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000254b, 8), (const, 0x8dc, 8)` | Pointer subtraction or struct field offset access |
| 7787 | `0x5ef19c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 7788 | `0x5ef19c` | **PTRSUB** | `(unique, 0x1000256b, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7789 | `0x5ef19c` | **PTRSUB** | `(unique, 0x10002583, 8)` | `(unique, 0x1000256b, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 7790 | `0x5ef19c` | **PTRADD** | `(unique, 0x10002593, 8)` | `(unique, 0x10002583, 8), (register, 0x4048, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 7791 | `0x5ef19c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10002593, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7792 | `0x5ef1a0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x25, 4)` | Integer equality comparison (==) |
| 7793 | `0x5ef1a4` | **CBRANCH** | `` | `(ram, 0x5ef224, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 7794 | `0x5ef1a8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 7795 | `0x5ef1a8` | **PTRSUB** | `(unique, 0x100025a3, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7796 | `0x5ef1a8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100025a3, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 7797 | `0x5ef1b0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 7798 | `0x5ef1b4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31d590, 8), (unique, 0x23700, 8), (const, 0x0, 4)` | Direct function call |
| 7799 | `0x5ef1b4` | **INDIRECT** | `(ram, 0x98635c, 1)` | `(ram, 0x98635c, 1), (const, 0xefc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7800 | `0x5ef1b4` | **INDIRECT** | `(ram, 0x986360, 1)` | `(ram, 0x986360, 1), (const, 0xefc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7801 | `0x5ef1b4` | **INDIRECT** | `(ram, 0xcc3ae8, 4)` | `(ram, 0xcc3ae8, 4), (const, 0xefc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7802 | `0x5ef1b4` | **INDIRECT** | `(ram, 0xcc3aec, 4)` | `(ram, 0xcc3aec, 4), (const, 0xefc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7803 | `0x5ef1b4` | **INDIRECT** | `(ram, 0xcc3af0, 4)` | `(ram, 0xcc3af0, 4), (const, 0xefc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7804 | `0x5ef1b4` | **INDIRECT** | `(ram, 0xcc3af8, 1)` | `(ram, 0xcc3af8, 1), (const, 0xefc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7805 | `0x5ef1b4` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xefc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7806 | `0x5ef1b4` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0xefc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7807 | `0x5ef1b4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0xefc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7808 | `0x5ef1b4` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0xefc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7809 | `0x5ef1b4` | **INDIRECT** | `(ram, 0x9d2010, 8)` | `(ram, 0x9d2010, 8), (const, 0xefc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7810 | `0x5ef1b4` | **INDIRECT** | `(ram, 0x9f3e90, 1)` | `(ram, 0x9f3e90, 1), (const, 0xefc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7811 | `0x5ef1b4` | **INDIRECT** | `(ram, 0xa8225a, 1)` | `(ram, 0xa8225a, 1), (const, 0xefc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7812 | `0x5ef1b4` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0xefc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7813 | `0x5ef1b4` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0xefc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7814 | `0x5ef1b4` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xefc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7815 | `0x5ef1b4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xefc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7816 | `0x5ef1b4` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0xefc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7817 | `0x5ef1b4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xefc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7818 | `0x5ef1b4` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0xefc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7819 | `0x5ef1b4` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0xefc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7820 | `0x5ef1b4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xefc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7821 | `0x5ef1b4` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0xefc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7822 | `0x5ef1b4` | **INDIRECT** | `(ram, 0xd9f590, 4)` | `(ram, 0xd9f590, 4), (const, 0xefc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7823 | `0x5ef1b8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10001447, 8)` | Load value from memory address |
| 7824 | `0x5ef1b8` | **PTRSUB** | `(unique, 0x10001447, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7825 | `0x5ef1bc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 7826 | `0x5ef1c4` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 7827 | `0x5ef1c4` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 7828 | `0x5ef1c4` | **PTRSUB** | `(unique, 0x100025c3, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7829 | `0x5ef1c4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100025c3, 8), (const, 0x8dc, 8)` | Pointer subtraction or struct field offset access |
| 7830 | `0x5ef1cc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 7831 | `0x5ef1cc` | **PTRSUB** | `(unique, 0x100025e3, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7832 | `0x5ef1cc` | **PTRSUB** | `(unique, 0x100025fb, 8)` | `(unique, 0x100025e3, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 7833 | `0x5ef1cc` | **PTRADD** | `(unique, 0x1000260b, 8)` | `(unique, 0x100025fb, 8), (register, 0x4048, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 7834 | `0x5ef1cc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000260b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7835 | `0x5ef1d0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x26, 4)` | Integer inequality comparison (!=) |
| 7836 | `0x5ef1d4` | **CBRANCH** | `` | `(ram, 0x5ef230, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 7837 | `0x5ef1d8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 7838 | `0x5ef1d8` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 7839 | `0x5ef1d8` | **MULTIEQUAL** | `(unique, 0x100008ab, 1)` | `(register, 0x108, 1), (unique, 0x100008a9, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 7840 | `0x5ef1d8` | **MULTIEQUAL** | `(ram, 0x98635c, 1)` | `(ram, 0x98635c, 1), (ram, 0x98635c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 7841 | `0x5ef1d8` | **MULTIEQUAL** | `(ram, 0x986360, 1)` | `(ram, 0x986360, 1), (ram, 0x986360, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 7842 | `0x5ef1d8` | **MULTIEQUAL** | `(ram, 0xcc3ae8, 4)` | `(ram, 0xcc3ae8, 4), (ram, 0xcc3ae8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 7843 | `0x5ef1d8` | **MULTIEQUAL** | `(ram, 0xcc3aec, 4)` | `(ram, 0xcc3aec, 4), (ram, 0xcc3aec, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 7844 | `0x5ef1d8` | **MULTIEQUAL** | `(ram, 0xcc3af0, 4)` | `(ram, 0xcc3af0, 4), (ram, 0xcc3af0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 7845 | `0x5ef1d8` | **MULTIEQUAL** | `(ram, 0xcc3af8, 1)` | `(ram, 0xcc3af8, 1), (ram, 0xcc3af8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 7846 | `0x5ef1d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 7847 | `0x5ef1d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 7848 | `0x5ef1d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 7849 | `0x5ef1d8` | **MULTIEQUAL** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (ram, 0x9be728, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 7850 | `0x5ef1d8` | **MULTIEQUAL** | `(ram, 0x9d2010, 8)` | `(ram, 0x9d2010, 8), (ram, 0x9d2010, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 7851 | `0x5ef1d8` | **MULTIEQUAL** | `(ram, 0x9f3e90, 1)` | `(ram, 0x9f3e90, 1), (ram, 0x9f3e90, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 7852 | `0x5ef1d8` | **MULTIEQUAL** | `(ram, 0xa8225a, 1)` | `(ram, 0xa8225a, 1), (ram, 0xa8225a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 7853 | `0x5ef1d8` | **MULTIEQUAL** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (ram, 0xca8925, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 7854 | `0x5ef1d8` | **MULTIEQUAL** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (ram, 0xcba913, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 7855 | `0x5ef1d8` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 7856 | `0x5ef1d8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 7857 | `0x5ef1d8` | **MULTIEQUAL** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (ram, 0xcdc564, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 7858 | `0x5ef1d8` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 7859 | `0x5ef1d8` | **MULTIEQUAL** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (ram, 0xcdc590, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 7860 | `0x5ef1d8` | **MULTIEQUAL** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (ram, 0xcdc910, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 7861 | `0x5ef1d8` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 7862 | `0x5ef1d8` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 7863 | `0x5ef1d8` | **MULTIEQUAL** | `(ram, 0xd9f590, 4)` | `(ram, 0xd9f590, 4), (ram, 0xd9f590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 7864 | `0x5ef1d8` | **PTRSUB** | `(unique, 0x1000261b, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7865 | `0x5ef1d8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000261b, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 7866 | `0x5ef1e0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 7867 | `0x5ef1e4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31d590, 8), (unique, 0x23700, 8), (const, 0x0, 4)` | Direct function call |
| 7868 | `0x5ef1e4` | **INDIRECT** | `(ram, 0x98635c, 1)` | `(ram, 0x98635c, 1), (const, 0xf31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7869 | `0x5ef1e4` | **INDIRECT** | `(ram, 0x986360, 1)` | `(ram, 0x986360, 1), (const, 0xf31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7870 | `0x5ef1e4` | **INDIRECT** | `(ram, 0xcc3ae8, 4)` | `(ram, 0xcc3ae8, 4), (const, 0xf31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7871 | `0x5ef1e4` | **INDIRECT** | `(ram, 0xcc3aec, 4)` | `(ram, 0xcc3aec, 4), (const, 0xf31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7872 | `0x5ef1e4` | **INDIRECT** | `(ram, 0xcc3af0, 4)` | `(ram, 0xcc3af0, 4), (const, 0xf31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7873 | `0x5ef1e4` | **INDIRECT** | `(ram, 0xcc3af8, 1)` | `(ram, 0xcc3af8, 1), (const, 0xf31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7874 | `0x5ef1e4` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xf31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7875 | `0x5ef1e4` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0xf31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7876 | `0x5ef1e4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0xf31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7877 | `0x5ef1e4` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0xf31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7878 | `0x5ef1e4` | **INDIRECT** | `(ram, 0x9d2010, 8)` | `(ram, 0x9d2010, 8), (const, 0xf31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7879 | `0x5ef1e4` | **INDIRECT** | `(ram, 0x9f3e90, 1)` | `(ram, 0x9f3e90, 1), (const, 0xf31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7880 | `0x5ef1e4` | **INDIRECT** | `(ram, 0xa8225a, 1)` | `(ram, 0xa8225a, 1), (const, 0xf31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7881 | `0x5ef1e4` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0xf31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7882 | `0x5ef1e4` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0xf31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7883 | `0x5ef1e4` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xf31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7884 | `0x5ef1e4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xf31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7885 | `0x5ef1e4` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0xf31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7886 | `0x5ef1e4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xf31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7887 | `0x5ef1e4` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0xf31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7888 | `0x5ef1e4` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0xf31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7889 | `0x5ef1e4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xf31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7890 | `0x5ef1e4` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0xf31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7891 | `0x5ef1e4` | **INDIRECT** | `(ram, 0xd9f590, 4)` | `(ram, 0xd9f590, 4), (const, 0xf31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7892 | `0x5ef1e8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000144f, 8)` | Load value from memory address |
| 7893 | `0x5ef1e8` | **PTRSUB** | `(unique, 0x1000144f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7894 | `0x5ef1ec` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 7895 | `0x5ef1f4` | **BRANCH** | `` | `(ram, 0x5ef234, 1)` | Unconditional jump to target address |
| 7896 | `0x5ef1f8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10001457, 8)` | Load value from memory address |
| 7897 | `0x5ef1f8` | **PTRSUB** | `(unique, 0x10001457, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7898 | `0x5ef200` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 7899 | `0x5ef200` | **PTRSUB** | `(unique, 0x1000263b, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7900 | `0x5ef200` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000263b, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 7901 | `0x5ef204` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 7902 | `0x5ef204` | **PTRSUB** | `(unique, 0x10002653, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7903 | `0x5ef204` | **PTRSUB** | `(unique, 0x10002663, 8)` | `(unique, 0x10002653, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7904 | `0x5ef204` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10002663, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 7905 | `0x5ef20c` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0x7, 1), (unique, 0x100039a1, 1)` | Unsigned integer less-than (<) |
| 7906 | `0x5ef20c` | **CBRANCH** | `` | `(ram, 0x5edde0, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 7907 | `0x5ef20c` | **CAST** | `(unique, 0x100039a1, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 7908 | `0x5ef214` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 7909 | `0x5ef214` | **INDIRECT** | `(ram, 0x98635c, 1)` | `(ram, 0x98635c, 1), (const, 0x130c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7910 | `0x5ef214` | **INDIRECT** | `(ram, 0x986360, 1)` | `(ram, 0x986360, 1), (const, 0x130c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7911 | `0x5ef214` | **INDIRECT** | `(ram, 0xcc3ae8, 4)` | `(ram, 0xcc3ae8, 4), (const, 0x130c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7912 | `0x5ef214` | **INDIRECT** | `(ram, 0xcc3aec, 4)` | `(ram, 0xcc3aec, 4), (const, 0x130c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7913 | `0x5ef214` | **INDIRECT** | `(ram, 0xcc3af0, 4)` | `(ram, 0xcc3af0, 4), (const, 0x130c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7914 | `0x5ef214` | **INDIRECT** | `(ram, 0xcc3af8, 1)` | `(ram, 0xcc3af8, 1), (const, 0x130c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7915 | `0x5ef214` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x130c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7916 | `0x5ef214` | **INDIRECT** | `(ram, 0x9d2010, 8)` | `(ram, 0x9d2010, 8), (const, 0x130c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7917 | `0x5ef214` | **INDIRECT** | `(ram, 0x9f3e90, 1)` | `(ram, 0x9f3e90, 1), (const, 0x130c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7918 | `0x5ef214` | **INDIRECT** | `(ram, 0xa8225a, 1)` | `(ram, 0xa8225a, 1), (const, 0x130c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7919 | `0x5ef214` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x130c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7920 | `0x5ef214` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x130c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7921 | `0x5ef214` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x130c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7922 | `0x5ef214` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x130c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7923 | `0x5ef214` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x130c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7924 | `0x5ef214` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x130c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7925 | `0x5ef214` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x130c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7926 | `0x5ef214` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x130c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7927 | `0x5ef214` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x130c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7928 | `0x5ef214` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x130c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7929 | `0x5ef214` | **INDIRECT** | `(ram, 0xd9f590, 4)` | `(ram, 0xd9f590, 4), (const, 0x130c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7930 | `0x5ef214` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x10d, 8)` | Pointer subtraction or struct field offset access |
| 7931 | `0x5ef218` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 7932 | `0x5ef218` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x119, 8)` | Pointer subtraction or struct field offset access |
| 7933 | `0x5ef224` | **COPY** | `(unique, 0x100008a9, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 7934 | `0x5ef228` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x26, 4)` | Integer equality comparison (==) |
| 7935 | `0x5ef22c` | **CBRANCH** | `` | `(ram, 0x5ef1d8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 7936 | `0x5ef230` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 7937 | `0x5ef230` | **MULTIEQUAL** | `(unique, 0x100008a8, 1)` | `(register, 0x108, 1), (unique, 0x100008a9, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 7938 | `0x5ef230` | **MULTIEQUAL** | `(ram, 0x98635c, 1)` | `(ram, 0x98635c, 1), (ram, 0x98635c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 7939 | `0x5ef230` | **MULTIEQUAL** | `(ram, 0x986360, 1)` | `(ram, 0x986360, 1), (ram, 0x986360, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 7940 | `0x5ef230` | **MULTIEQUAL** | `(ram, 0xcc3ae8, 4)` | `(ram, 0xcc3ae8, 4), (ram, 0xcc3ae8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 7941 | `0x5ef230` | **MULTIEQUAL** | `(ram, 0xcc3aec, 4)` | `(ram, 0xcc3aec, 4), (ram, 0xcc3aec, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 7942 | `0x5ef230` | **MULTIEQUAL** | `(ram, 0xcc3af0, 4)` | `(ram, 0xcc3af0, 4), (ram, 0xcc3af0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 7943 | `0x5ef230` | **MULTIEQUAL** | `(ram, 0xcc3af8, 1)` | `(ram, 0xcc3af8, 1), (ram, 0xcc3af8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 7944 | `0x5ef230` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 7945 | `0x5ef230` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 7946 | `0x5ef230` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 7947 | `0x5ef230` | **COPY** | `(unique, 0x10000978, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 7948 | `0x5ef230` | **MULTIEQUAL** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (ram, 0x9be728, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 7949 | `0x5ef230` | **MULTIEQUAL** | `(ram, 0x9d2010, 8)` | `(ram, 0x9d2010, 8), (ram, 0x9d2010, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 7950 | `0x5ef230` | **MULTIEQUAL** | `(ram, 0x9f3e90, 1)` | `(ram, 0x9f3e90, 1), (ram, 0x9f3e90, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 7951 | `0x5ef230` | **MULTIEQUAL** | `(ram, 0xa8225a, 1)` | `(ram, 0xa8225a, 1), (ram, 0xa8225a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 7952 | `0x5ef230` | **MULTIEQUAL** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (ram, 0xca8925, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 7953 | `0x5ef230` | **MULTIEQUAL** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (ram, 0xcba913, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 7954 | `0x5ef230` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 7955 | `0x5ef230` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 7956 | `0x5ef230` | **MULTIEQUAL** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (ram, 0xcdc564, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 7957 | `0x5ef230` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 7958 | `0x5ef230` | **MULTIEQUAL** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (ram, 0xcdc590, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 7959 | `0x5ef230` | **MULTIEQUAL** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (ram, 0xcdc910, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 7960 | `0x5ef230` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 7961 | `0x5ef230` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 7962 | `0x5ef230` | **MULTIEQUAL** | `(ram, 0xd9f590, 4)` | `(ram, 0xd9f590, 4), (ram, 0xd9f590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 7963 | `0x5ef234` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 7964 | `0x5ef234` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 7965 | `0x5ef234` | **MULTIEQUAL** | `(unique, 0x100008a7, 1)` | `(unique, 0x100008ab, 1), (unique, 0x100008a8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 7966 | `0x5ef234` | **MULTIEQUAL** | `(ram, 0x98635c, 1)` | `(ram, 0x98635c, 1), (ram, 0x98635c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 7967 | `0x5ef234` | **MULTIEQUAL** | `(ram, 0x986360, 1)` | `(ram, 0x986360, 1), (ram, 0x986360, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 7968 | `0x5ef234` | **MULTIEQUAL** | `(ram, 0xcc3ae8, 4)` | `(ram, 0xcc3ae8, 4), (ram, 0xcc3ae8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 7969 | `0x5ef234` | **MULTIEQUAL** | `(ram, 0xcc3aec, 4)` | `(ram, 0xcc3aec, 4), (ram, 0xcc3aec, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 7970 | `0x5ef234` | **MULTIEQUAL** | `(ram, 0xcc3af0, 4)` | `(ram, 0xcc3af0, 4), (ram, 0xcc3af0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 7971 | `0x5ef234` | **MULTIEQUAL** | `(ram, 0xcc3af8, 1)` | `(ram, 0xcc3af8, 1), (ram, 0xcc3af8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 7972 | `0x5ef234` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 7973 | `0x5ef234` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 7974 | `0x5ef234` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 7975 | `0x5ef234` | **MULTIEQUAL** | `(unique, 0x10000977, 1)` | `(register, 0x108, 1), (unique, 0x10000978, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 7976 | `0x5ef234` | **MULTIEQUAL** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (ram, 0x9be728, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 7977 | `0x5ef234` | **MULTIEQUAL** | `(ram, 0x9d2010, 8)` | `(ram, 0x9d2010, 8), (ram, 0x9d2010, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 7978 | `0x5ef234` | **MULTIEQUAL** | `(ram, 0x9f3e90, 1)` | `(ram, 0x9f3e90, 1), (ram, 0x9f3e90, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 7979 | `0x5ef234` | **MULTIEQUAL** | `(ram, 0xa8225a, 1)` | `(ram, 0xa8225a, 1), (ram, 0xa8225a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 7980 | `0x5ef234` | **MULTIEQUAL** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (ram, 0xca8925, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 7981 | `0x5ef234` | **MULTIEQUAL** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (ram, 0xcba913, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 7982 | `0x5ef234` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 7983 | `0x5ef234` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 7984 | `0x5ef234` | **MULTIEQUAL** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (ram, 0xcdc564, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 7985 | `0x5ef234` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 7986 | `0x5ef234` | **MULTIEQUAL** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (ram, 0xcdc590, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 7987 | `0x5ef234` | **MULTIEQUAL** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (ram, 0xcdc910, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 7988 | `0x5ef234` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 7989 | `0x5ef234` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 7990 | `0x5ef234` | **MULTIEQUAL** | `(ram, 0xd9f590, 4)` | `(ram, 0xd9f590, 4), (ram, 0xd9f590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 7991 | `0x5ef234` | **PTRSUB** | `(unique, 0x1000267b, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7992 | `0x5ef234` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000267b, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 7993 | `0x5ef238` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31c7f0, 8), (register, 0x4000, 8)` | Direct function call |
| 7994 | `0x5ef238` | **INDIRECT** | `(ram, 0x98635c, 1)` | `(ram, 0x98635c, 1), (const, 0xf44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7995 | `0x5ef238` | **INDIRECT** | `(ram, 0x986360, 1)` | `(ram, 0x986360, 1), (const, 0xf44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7996 | `0x5ef238` | **INDIRECT** | `(ram, 0xcc3ae8, 4)` | `(ram, 0xcc3ae8, 4), (const, 0xf44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7997 | `0x5ef238` | **INDIRECT** | `(ram, 0xcc3aec, 4)` | `(ram, 0xcc3aec, 4), (const, 0xf44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7998 | `0x5ef238` | **INDIRECT** | `(ram, 0xcc3af0, 4)` | `(ram, 0xcc3af0, 4), (const, 0xf44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7999 | `0x5ef238` | **INDIRECT** | `(ram, 0xcc3af8, 1)` | `(ram, 0xcc3af8, 1), (const, 0xf44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8000 | `0x5ef238` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xf44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8001 | `0x5ef238` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0xf44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8002 | `0x5ef238` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0xf44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8003 | `0x5ef238` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0xf44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8004 | `0x5ef238` | **INDIRECT** | `(ram, 0x9d2010, 8)` | `(ram, 0x9d2010, 8), (const, 0xf44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8005 | `0x5ef238` | **INDIRECT** | `(ram, 0x9f3e90, 1)` | `(ram, 0x9f3e90, 1), (const, 0xf44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8006 | `0x5ef238` | **INDIRECT** | `(ram, 0xa8225a, 1)` | `(ram, 0xa8225a, 1), (const, 0xf44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8007 | `0x5ef238` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0xf44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8008 | `0x5ef238` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0xf44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8009 | `0x5ef238` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xf44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8010 | `0x5ef238` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xf44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8011 | `0x5ef238` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0xf44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8012 | `0x5ef238` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xf44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8013 | `0x5ef238` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0xf44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8014 | `0x5ef238` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0xf44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8015 | `0x5ef238` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xf44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8016 | `0x5ef238` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0xf44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8017 | `0x5ef238` | **INDIRECT** | `(ram, 0xd9f590, 4)` | `(ram, 0xd9f590, 4), (const, 0xf44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8018 | `0x5ef23c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40c0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 8019 | `0x5ef23c` | **CBRANCH** | `` | `(ram, 0x5ef2f4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 8020 | `0x5ef244` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(ram, 0xcba913, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 8021 | `0x5ef244` | **CBRANCH** | `` | `(ram, 0x5edde0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 8022 | `0x5ef250` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 8023 | `0x5ef25c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xca8925, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 8024 | `0x5ef264` | **INT_OR** | `(unique, 0x5a100, 1)` | `(unique, 0x100008a7, 1), (register, 0x108, 1)` | Bitwise OR |
| 8025 | `0x5ef268` | **INT_OR** | `(unique, 0x5a100, 1)` | `(register, 0x108, 1), (unique, 0x5a100, 1)` | Bitwise OR |
| 8026 | `0x5ef270` | **BOOL_OR** | `(unique, 0x30c00, 1)` | `(unique, 0x10000977, 1), (unique, 0x10003a62, 1)` | Boolean OR |
| 8027 | `0x5ef270` | **CBRANCH** | `` | `(ram, 0x5edde0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 8028 | `0x5ef270` | **CAST** | `(unique, 0x10003a62, 1)` | `(unique, 0x5a100, 1)` | Type cast without changing bit representation |
| 8029 | `0x5ef274` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000146f, 8)` | Load value from memory address |
| 8030 | `0x5ef274` | **PTRSUB** | `(unique, 0x1000146f, 8)` | `(register, 0x40c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8031 | `0x5ef27c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 8032 | `0x5ef27c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 8033 | `0x5ef280` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x40c0, 8)` | Indirect (virtual/computed) function call |
| 8034 | `0x5ef280` | **INDIRECT** | `(ram, 0x98635c, 1)` | `(ram, 0x98635c, 1), (const, 0xf7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8035 | `0x5ef280` | **INDIRECT** | `(ram, 0x986360, 1)` | `(ram, 0x986360, 1), (const, 0xf7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8036 | `0x5ef280` | **INDIRECT** | `(ram, 0xcc3ae8, 4)` | `(ram, 0xcc3ae8, 4), (const, 0xf7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8037 | `0x5ef280` | **INDIRECT** | `(ram, 0xcc3aec, 4)` | `(ram, 0xcc3aec, 4), (const, 0xf7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8038 | `0x5ef280` | **INDIRECT** | `(ram, 0xcc3af0, 4)` | `(ram, 0xcc3af0, 4), (const, 0xf7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8039 | `0x5ef280` | **INDIRECT** | `(ram, 0xcc3af8, 1)` | `(ram, 0xcc3af8, 1), (const, 0xf7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8040 | `0x5ef280` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xf7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8041 | `0x5ef280` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0xf7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8042 | `0x5ef280` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0xf7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8043 | `0x5ef280` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0xf7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8044 | `0x5ef280` | **INDIRECT** | `(ram, 0x9d2010, 8)` | `(ram, 0x9d2010, 8), (const, 0xf7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8045 | `0x5ef280` | **INDIRECT** | `(ram, 0x9f3e90, 1)` | `(ram, 0x9f3e90, 1), (const, 0xf7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8046 | `0x5ef280` | **INDIRECT** | `(ram, 0xa8225a, 1)` | `(ram, 0xa8225a, 1), (const, 0xf7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8047 | `0x5ef280` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0xf7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8048 | `0x5ef280` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0xf7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8049 | `0x5ef280` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xf7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8050 | `0x5ef280` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xf7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8051 | `0x5ef280` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0xf7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8052 | `0x5ef280` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xf7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8053 | `0x5ef280` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0xf7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8054 | `0x5ef280` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0xf7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8055 | `0x5ef280` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xf7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8056 | `0x5ef280` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0xf7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8057 | `0x5ef280` | **INDIRECT** | `(ram, 0xd9f590, 4)` | `(ram, 0xd9f590, 4), (const, 0xf7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8058 | `0x5ef284` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x3fe, 4)` | Integer equality comparison (==) |
| 8059 | `0x5ef288` | **CBRANCH** | `` | `(ram, 0x5edde0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 8060 | `0x5ef28c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10001477, 8)` | Load value from memory address |
| 8061 | `0x5ef28c` | **PTRSUB** | `(unique, 0x10001477, 8)` | `(register, 0x40c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8062 | `0x5ef294` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 8063 | `0x5ef294` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 8064 | `0x5ef298` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x40c0, 8)` | Indirect (virtual/computed) function call |
| 8065 | `0x5ef298` | **INDIRECT** | `(ram, 0x98635c, 1)` | `(ram, 0x98635c, 1), (const, 0xf8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8066 | `0x5ef298` | **INDIRECT** | `(ram, 0x986360, 1)` | `(ram, 0x986360, 1), (const, 0xf8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8067 | `0x5ef298` | **INDIRECT** | `(ram, 0xcc3ae8, 4)` | `(ram, 0xcc3ae8, 4), (const, 0xf8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8068 | `0x5ef298` | **INDIRECT** | `(ram, 0xcc3aec, 4)` | `(ram, 0xcc3aec, 4), (const, 0xf8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8069 | `0x5ef298` | **INDIRECT** | `(ram, 0xcc3af0, 4)` | `(ram, 0xcc3af0, 4), (const, 0xf8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8070 | `0x5ef298` | **INDIRECT** | `(ram, 0xcc3af8, 1)` | `(ram, 0xcc3af8, 1), (const, 0xf8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8071 | `0x5ef298` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xf8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8072 | `0x5ef298` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0xf8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8073 | `0x5ef298` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0xf8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8074 | `0x5ef298` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0xf8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8075 | `0x5ef298` | **INDIRECT** | `(ram, 0x9d2010, 8)` | `(ram, 0x9d2010, 8), (const, 0xf8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8076 | `0x5ef298` | **INDIRECT** | `(ram, 0x9f3e90, 1)` | `(ram, 0x9f3e90, 1), (const, 0xf8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8077 | `0x5ef298` | **INDIRECT** | `(ram, 0xa8225a, 1)` | `(ram, 0xa8225a, 1), (const, 0xf8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8078 | `0x5ef298` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0xf8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8079 | `0x5ef298` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0xf8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8080 | `0x5ef298` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xf8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8081 | `0x5ef298` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xf8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8082 | `0x5ef298` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0xf8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8083 | `0x5ef298` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xf8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8084 | `0x5ef298` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0xf8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8085 | `0x5ef298` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0xf8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8086 | `0x5ef298` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xf8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8087 | `0x5ef298` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0xf8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8088 | `0x5ef298` | **INDIRECT** | `(ram, 0xd9f590, 4)` | `(ram, 0xd9f590, 4), (const, 0xf8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8089 | `0x5ef29c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x517, 4)` | Integer equality comparison (==) |
| 8090 | `0x5ef2a0` | **CBRANCH** | `` | `(ram, 0x5edde0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 8091 | `0x5ef2a4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000147f, 8)` | Load value from memory address |
| 8092 | `0x5ef2a4` | **PTRSUB** | `(unique, 0x1000147f, 8)` | `(register, 0x40c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8093 | `0x5ef2ac` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 8094 | `0x5ef2ac` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 8095 | `0x5ef2b0` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x40c0, 8)` | Indirect (virtual/computed) function call |
| 8096 | `0x5ef2b0` | **INDIRECT** | `(ram, 0x98635c, 1)` | `(ram, 0x98635c, 1), (const, 0xfa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8097 | `0x5ef2b0` | **INDIRECT** | `(ram, 0x986360, 1)` | `(ram, 0x986360, 1), (const, 0xfa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8098 | `0x5ef2b0` | **INDIRECT** | `(ram, 0xcc3ae8, 4)` | `(ram, 0xcc3ae8, 4), (const, 0xfa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8099 | `0x5ef2b0` | **INDIRECT** | `(ram, 0xcc3aec, 4)` | `(ram, 0xcc3aec, 4), (const, 0xfa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8100 | `0x5ef2b0` | **INDIRECT** | `(ram, 0xcc3af0, 4)` | `(ram, 0xcc3af0, 4), (const, 0xfa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8101 | `0x5ef2b0` | **INDIRECT** | `(ram, 0xcc3af8, 1)` | `(ram, 0xcc3af8, 1), (const, 0xfa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8102 | `0x5ef2b0` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xfa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8103 | `0x5ef2b0` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0xfa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8104 | `0x5ef2b0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0xfa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8105 | `0x5ef2b0` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0xfa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8106 | `0x5ef2b0` | **INDIRECT** | `(ram, 0x9d2010, 8)` | `(ram, 0x9d2010, 8), (const, 0xfa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8107 | `0x5ef2b0` | **INDIRECT** | `(ram, 0x9f3e90, 1)` | `(ram, 0x9f3e90, 1), (const, 0xfa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8108 | `0x5ef2b0` | **INDIRECT** | `(ram, 0xa8225a, 1)` | `(ram, 0xa8225a, 1), (const, 0xfa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8109 | `0x5ef2b0` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0xfa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8110 | `0x5ef2b0` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0xfa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8111 | `0x5ef2b0` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xfa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8112 | `0x5ef2b0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xfa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8113 | `0x5ef2b0` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0xfa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8114 | `0x5ef2b0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xfa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8115 | `0x5ef2b0` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0xfa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8116 | `0x5ef2b0` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0xfa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8117 | `0x5ef2b0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xfa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8118 | `0x5ef2b0` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0xfa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8119 | `0x5ef2b0` | **INDIRECT** | `(ram, 0xd9f590, 4)` | `(ram, 0xd9f590, 4), (const, 0xfa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8120 | `0x5ef2b4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x1f8, 4)` | Integer equality comparison (==) |
| 8121 | `0x5ef2b8` | **CBRANCH** | `` | `(ram, 0x5edde0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 8122 | `0x5ef2bc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10001487, 8)` | Load value from memory address |
| 8123 | `0x5ef2bc` | **PTRSUB** | `(unique, 0x10001487, 8)` | `(register, 0x40c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8124 | `0x5ef2c4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 8125 | `0x5ef2c4` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 8126 | `0x5ef2c8` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x40c0, 8)` | Indirect (virtual/computed) function call |
| 8127 | `0x5ef2c8` | **INDIRECT** | `(ram, 0x98635c, 1)` | `(ram, 0x98635c, 1), (const, 0xfb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8128 | `0x5ef2c8` | **INDIRECT** | `(ram, 0x986360, 1)` | `(ram, 0x986360, 1), (const, 0xfb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8129 | `0x5ef2c8` | **INDIRECT** | `(ram, 0xcc3ae8, 4)` | `(ram, 0xcc3ae8, 4), (const, 0xfb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8130 | `0x5ef2c8` | **INDIRECT** | `(ram, 0xcc3aec, 4)` | `(ram, 0xcc3aec, 4), (const, 0xfb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8131 | `0x5ef2c8` | **INDIRECT** | `(ram, 0xcc3af0, 4)` | `(ram, 0xcc3af0, 4), (const, 0xfb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8132 | `0x5ef2c8` | **INDIRECT** | `(ram, 0xcc3af8, 1)` | `(ram, 0xcc3af8, 1), (const, 0xfb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8133 | `0x5ef2c8` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xfb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8134 | `0x5ef2c8` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0xfb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8135 | `0x5ef2c8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0xfb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8136 | `0x5ef2c8` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0xfb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8137 | `0x5ef2c8` | **INDIRECT** | `(ram, 0x9d2010, 8)` | `(ram, 0x9d2010, 8), (const, 0xfb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8138 | `0x5ef2c8` | **INDIRECT** | `(ram, 0x9f3e90, 1)` | `(ram, 0x9f3e90, 1), (const, 0xfb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8139 | `0x5ef2c8` | **INDIRECT** | `(ram, 0xa8225a, 1)` | `(ram, 0xa8225a, 1), (const, 0xfb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8140 | `0x5ef2c8` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0xfb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8141 | `0x5ef2c8` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0xfb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8142 | `0x5ef2c8` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xfb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8143 | `0x5ef2c8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xfb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8144 | `0x5ef2c8` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0xfb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8145 | `0x5ef2c8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xfb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8146 | `0x5ef2c8` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0xfb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8147 | `0x5ef2c8` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0xfb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8148 | `0x5ef2c8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xfb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8149 | `0x5ef2c8` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0xfb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8150 | `0x5ef2c8` | **INDIRECT** | `(ram, 0xd9f590, 4)` | `(ram, 0xd9f590, 4), (const, 0xfb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8151 | `0x5ef2cc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x191, 4)` | Integer equality comparison (==) |
| 8152 | `0x5ef2d0` | **CBRANCH** | `` | `(ram, 0x5edde0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 8153 | `0x5ef2d4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000148f, 8)` | Load value from memory address |
| 8154 | `0x5ef2d4` | **PTRSUB** | `(unique, 0x1000148f, 8)` | `(register, 0x40c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8155 | `0x5ef2d8` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0x10001497, 8)` | Load value from memory address |
| 8156 | `0x5ef2d8` | **PTRSUB** | `(unique, 0x10001497, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8157 | `0x5ef2e4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 8158 | `0x5ef2e4` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 8159 | `0x5ef2ec` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x40c0, 8), (register, 0x4008, 8), ...` | Indirect (virtual/computed) function call |
| 8160 | `0x5ef2ec` | **INDIRECT** | `(ram, 0x98635c, 1)` | `(ram, 0x98635c, 1), (const, 0xfcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8161 | `0x5ef2ec` | **INDIRECT** | `(ram, 0x986360, 1)` | `(ram, 0x986360, 1), (const, 0xfcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8162 | `0x5ef2ec` | **INDIRECT** | `(ram, 0xcc3ae8, 4)` | `(ram, 0xcc3ae8, 4), (const, 0xfcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8163 | `0x5ef2ec` | **INDIRECT** | `(ram, 0xcc3aec, 4)` | `(ram, 0xcc3aec, 4), (const, 0xfcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8164 | `0x5ef2ec` | **INDIRECT** | `(ram, 0xcc3af0, 4)` | `(ram, 0xcc3af0, 4), (const, 0xfcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8165 | `0x5ef2ec` | **INDIRECT** | `(ram, 0xcc3af8, 1)` | `(ram, 0xcc3af8, 1), (const, 0xfcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8166 | `0x5ef2ec` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xfcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8167 | `0x5ef2ec` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0xfcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8168 | `0x5ef2ec` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0xfcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8169 | `0x5ef2ec` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0xfcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8170 | `0x5ef2ec` | **INDIRECT** | `(ram, 0x9d2010, 8)` | `(ram, 0x9d2010, 8), (const, 0xfcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8171 | `0x5ef2ec` | **INDIRECT** | `(ram, 0x9f3e90, 1)` | `(ram, 0x9f3e90, 1), (const, 0xfcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8172 | `0x5ef2ec` | **INDIRECT** | `(ram, 0xa8225a, 1)` | `(ram, 0xa8225a, 1), (const, 0xfcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8173 | `0x5ef2ec` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0xfcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8174 | `0x5ef2ec` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0xfcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8175 | `0x5ef2ec` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xfcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8176 | `0x5ef2ec` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xfcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8177 | `0x5ef2ec` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0xfcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8178 | `0x5ef2ec` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xfcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8179 | `0x5ef2ec` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0xfcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8180 | `0x5ef2ec` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0xfcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8181 | `0x5ef2ec` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xfcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8182 | `0x5ef2ec` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0xfcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8183 | `0x5ef2ec` | **INDIRECT** | `(ram, 0xd9f590, 4)` | `(ram, 0xd9f590, 4), (const, 0xfcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8184 | `0x5ef2f0` | **INT_AND** | `(unique, 0x30a00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise AND |
| 8185 | `0x5ef2f0` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 8186 | `0x5ef2f0` | **CBRANCH** | `` | `(ram, 0x5edde0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 8187 | `0x5ef2f4` | **MULTIEQUAL** | `(ram, 0x98635c, 1)` | `(ram, 0x98635c, 1), (ram, 0x98635c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 8188 | `0x5ef2f4` | **MULTIEQUAL** | `(ram, 0x986360, 1)` | `(ram, 0x986360, 1), (ram, 0x986360, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 8189 | `0x5ef2f4` | **MULTIEQUAL** | `(ram, 0xcc3ae8, 4)` | `(ram, 0xcc3ae8, 4), (ram, 0xcc3ae8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 8190 | `0x5ef2f4` | **MULTIEQUAL** | `(ram, 0xcc3aec, 4)` | `(ram, 0xcc3aec, 4), (ram, 0xcc3aec, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 8191 | `0x5ef2f4` | **MULTIEQUAL** | `(ram, 0xcc3af0, 4)` | `(ram, 0xcc3af0, 4), (ram, 0xcc3af0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 8192 | `0x5ef2f4` | **MULTIEQUAL** | `(ram, 0xcc3af8, 1)` | `(ram, 0xcc3af8, 1), (ram, 0xcc3af8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 8193 | `0x5ef2f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 8194 | `0x5ef2f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 8195 | `0x5ef2f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 8196 | `0x5ef2f4` | **MULTIEQUAL** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (ram, 0x9be728, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 8197 | `0x5ef2f4` | **MULTIEQUAL** | `(ram, 0x9d2010, 8)` | `(ram, 0x9d2010, 8), (ram, 0x9d2010, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 8198 | `0x5ef2f4` | **MULTIEQUAL** | `(ram, 0x9f3e90, 1)` | `(ram, 0x9f3e90, 1), (ram, 0x9f3e90, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 8199 | `0x5ef2f4` | **MULTIEQUAL** | `(ram, 0xa8225a, 1)` | `(ram, 0xa8225a, 1), (ram, 0xa8225a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 8200 | `0x5ef2f4` | **MULTIEQUAL** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (ram, 0xca8925, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 8201 | `0x5ef2f4` | **MULTIEQUAL** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (ram, 0xcba913, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 8202 | `0x5ef2f4` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 8203 | `0x5ef2f4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 8204 | `0x5ef2f4` | **MULTIEQUAL** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (ram, 0xcdc564, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 8205 | `0x5ef2f4` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 8206 | `0x5ef2f4` | **MULTIEQUAL** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (ram, 0xcdc590, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 8207 | `0x5ef2f4` | **MULTIEQUAL** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (ram, 0xcdc910, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 8208 | `0x5ef2f4` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 8209 | `0x5ef2f4` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 8210 | `0x5ef2f4` | **MULTIEQUAL** | `(ram, 0xd9f590, 4)` | `(ram, 0xd9f590, 4), (ram, 0xd9f590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 8211 | `0x5ef300` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xcdc910, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 8212 | `0x5ef300` | **CBRANCH** | `` | `(ram, 0x5ef3d0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 8213 | `0x5ef310` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(ram, 0xa8225a, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 8214 | `0x5ef310` | **CBRANCH** | `` | `(ram, 0x5ef3d0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 8215 | `0x5ef314` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4008, 4), (const, 0x1, 4)` | Integer addition |
| 8216 | `0x5ef318` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4008, 4), (const, 0x2, 4)` | Integer addition |
| 8217 | `0x5ef31c` | **INT_SLESS** | `(register, 0x107, 1)` | `(const, 0xffffffff, 4), (unique, 0x22f00, 4)` | Signed integer less-than (<) |
| 8218 | `0x5ef320` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x107, 1)` | Conditional branch based on boolean condition |
| 8219 | `0x5ef320` | **INT_ADD** | `(unique, 0x3c500, 4)` | `(register, 0x4008, 4), (const, 0x1, 4)` | Integer addition |
| 8220 | `0x5ef320` | **MULTIEQUAL** | `(unique, 0x3c500, 4)` | `(unique, 0x22f00, 4), (unique, 0x3c500, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 8221 | `0x5ef324` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x3c500, 4), (const, 0xfffffffe, 4)` | Bitwise AND |
| 8222 | `0x5ef328` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x22f00, 4), (unique, 0x24300, 4)` | Integer subtraction |
| 8223 | `0x5ef330` | **INT_SEXT** | `(unique, 0x6db00, 8)` | `(unique, 0x10003a7b, 4)` | Sign-extend integer to a larger bit-width |
| 8224 | `0x5ef330` | **PTRSUB** | `(unique, 0x10000ab7, 8)` | `(const, 0x0, 8), (const, 0xcdc738, 8)` | Pointer subtraction or struct field offset access |
| 8225 | `0x5ef330` | **PTRADD** | `(register, 0x40c8, 8)` | `(unique, 0x10000ab7, 8), (unique, 0x6db00, 8), (const, 0x1d8, 8)` | Pointer arithmetic with element-size scaling |
| 8226 | `0x5ef330` | **CAST** | `(unique, 0x10003a7b, 4)` | `(unique, 0x79a00, 4)` | Type cast without changing bit representation |
| 8227 | `0x5ef334` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100026bb, 8)` | Load value from memory address |
| 8228 | `0x5ef334` | **PTRSUB** | `(unique, 0x100026bb, 8)` | `(register, 0x40c8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8229 | `0x5ef33c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 8230 | `0x5ef33c` | **PTRSUB** | `(unique, 0x10003317, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8231 | `0x5ef33c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10003317, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 8232 | `0x5ef340` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 8233 | `0x5ef340` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 8234 | `0x5ef340` | **PTRSUB** | `(unique, 0x1000332f, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 8235 | `0x5ef340` | **PTRSUB** | `(unique, 0x1000333f, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 8236 | `0x5ef340` | **PTRSUB** | `(unique, 0x1000334f, 8)` | `(unique, 0x1000332f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8237 | `0x5ef340` | **PTRSUB** | `(unique, 0x1000335f, 8)` | `(unique, 0x1000333f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8238 | `0x5ef340` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x1000334f, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 8239 | `0x5ef340` | **PTRADD** | `(unique, 0x48500, 8)` | `(unique, 0x1000335f, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 8240 | `0x5ef344` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x48700, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 8241 | `0x5ef344` | **CBRANCH** | `` | `(ram, 0x5ef424, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 8242 | `0x5ef348` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000337f, 8)` | Load value from memory address |
| 8243 | `0x5ef348` | **PTRSUB** | `(unique, 0x1000337f, 8)` | `(unique, 0x48700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8244 | `0x5ef34c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 8245 | `0x5ef34c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 8246 | `0x5ef350` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 8247 | `0x5ef350` | **INDIRECT** | `(ram, 0x98635c, 1)` | `(ram, 0x98635c, 1), (const, 0x101a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8248 | `0x5ef350` | **INDIRECT** | `(ram, 0x986360, 1)` | `(ram, 0x986360, 1), (const, 0x101a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8249 | `0x5ef350` | **INDIRECT** | `(ram, 0xcc3ae8, 4)` | `(ram, 0xcc3ae8, 4), (const, 0x101a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8250 | `0x5ef350` | **INDIRECT** | `(ram, 0xcc3aec, 4)` | `(ram, 0xcc3aec, 4), (const, 0x101a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8251 | `0x5ef350` | **INDIRECT** | `(ram, 0xcc3af0, 4)` | `(ram, 0xcc3af0, 4), (const, 0x101a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8252 | `0x5ef350` | **INDIRECT** | `(ram, 0xcc3af8, 1)` | `(ram, 0xcc3af8, 1), (const, 0x101a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8253 | `0x5ef350` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x101a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8254 | `0x5ef350` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x101a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8255 | `0x5ef350` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x101a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8256 | `0x5ef350` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x101a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8257 | `0x5ef350` | **INDIRECT** | `(ram, 0x9d2010, 8)` | `(ram, 0x9d2010, 8), (const, 0x101a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8258 | `0x5ef350` | **INDIRECT** | `(ram, 0x9f3e90, 1)` | `(ram, 0x9f3e90, 1), (const, 0x101a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8259 | `0x5ef350` | **INDIRECT** | `(ram, 0xa8225a, 1)` | `(ram, 0xa8225a, 1), (const, 0x101a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8260 | `0x5ef350` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x101a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8261 | `0x5ef350` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x101a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8262 | `0x5ef350` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x101a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8263 | `0x5ef350` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x101a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8264 | `0x5ef350` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x101a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8265 | `0x5ef350` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x101a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8266 | `0x5ef350` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x101a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8267 | `0x5ef350` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x101a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8268 | `0x5ef350` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x101a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8269 | `0x5ef350` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x101a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8270 | `0x5ef350` | **INDIRECT** | `(ram, 0xd9f590, 4)` | `(ram, 0xd9f590, 4), (const, 0x101a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8271 | `0x5ef358` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 8272 | `0x5ef358` | **CBRANCH** | `` | `(ram, 0x5ef42c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 8273 | `0x5ef35c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10003387, 8)` | Load value from memory address |
| 8274 | `0x5ef35c` | **MULTIEQUAL** | `(register, 0x40c0, 4)` | `(register, 0x4000, 4), (register, 0x40c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 8275 | `0x5ef35c` | **MULTIEQUAL** | `(ram, 0x98635c, 1)` | `(ram, 0x98635c, 1), (ram, 0x98635c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 8276 | `0x5ef35c` | **MULTIEQUAL** | `(ram, 0x986360, 1)` | `(ram, 0x986360, 1), (ram, 0x986360, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 8277 | `0x5ef35c` | **MULTIEQUAL** | `(ram, 0xcc3ae8, 4)` | `(ram, 0xcc3ae8, 4), (ram, 0xcc3ae8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 8278 | `0x5ef35c` | **MULTIEQUAL** | `(ram, 0xcc3aec, 4)` | `(ram, 0xcc3aec, 4), (ram, 0xcc3aec, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 8279 | `0x5ef35c` | **MULTIEQUAL** | `(ram, 0xcc3af0, 4)` | `(ram, 0xcc3af0, 4), (ram, 0xcc3af0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 8280 | `0x5ef35c` | **MULTIEQUAL** | `(ram, 0xcc3af8, 1)` | `(ram, 0xcc3af8, 1), (ram, 0xcc3af8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 8281 | `0x5ef35c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 8282 | `0x5ef35c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 8283 | `0x5ef35c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 8284 | `0x5ef35c` | **MULTIEQUAL** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (ram, 0x9be728, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 8285 | `0x5ef35c` | **MULTIEQUAL** | `(ram, 0x9d2010, 8)` | `(ram, 0x9d2010, 8), (ram, 0x9d2010, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 8286 | `0x5ef35c` | **MULTIEQUAL** | `(ram, 0x9f3e90, 1)` | `(ram, 0x9f3e90, 1), (ram, 0x9f3e90, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 8287 | `0x5ef35c` | **MULTIEQUAL** | `(ram, 0xa8225a, 1)` | `(ram, 0xa8225a, 1), (ram, 0xa8225a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 8288 | `0x5ef35c` | **MULTIEQUAL** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (ram, 0xca8925, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 8289 | `0x5ef35c` | **MULTIEQUAL** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (ram, 0xcba913, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 8290 | `0x5ef35c` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 8291 | `0x5ef35c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 8292 | `0x5ef35c` | **MULTIEQUAL** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (ram, 0xcdc564, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 8293 | `0x5ef35c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 8294 | `0x5ef35c` | **MULTIEQUAL** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (ram, 0xcdc590, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 8295 | `0x5ef35c` | **MULTIEQUAL** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (ram, 0xcdc910, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 8296 | `0x5ef35c` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 8297 | `0x5ef35c` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 8298 | `0x5ef35c` | **MULTIEQUAL** | `(ram, 0xd9f590, 4)` | `(ram, 0xd9f590, 4), (ram, 0xd9f590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 8299 | `0x5ef35c` | **PTRSUB** | `(unique, 0x10003387, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8300 | `0x5ef364` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 8301 | `0x5ef364` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 8302 | `0x5ef368` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (unique, 0x48400, 8)` | Indirect (virtual/computed) function call |
| 8303 | `0x5ef368` | **INDIRECT** | `(ram, 0x98635c, 1)` | `(ram, 0x98635c, 1), (const, 0x1025, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8304 | `0x5ef368` | **INDIRECT** | `(ram, 0x986360, 1)` | `(ram, 0x986360, 1), (const, 0x1025, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8305 | `0x5ef368` | **INDIRECT** | `(ram, 0xcc3ae8, 4)` | `(ram, 0xcc3ae8, 4), (const, 0x1025, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8306 | `0x5ef368` | **INDIRECT** | `(ram, 0xcc3aec, 4)` | `(ram, 0xcc3aec, 4), (const, 0x1025, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8307 | `0x5ef368` | **INDIRECT** | `(ram, 0xcc3af0, 4)` | `(ram, 0xcc3af0, 4), (const, 0x1025, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8308 | `0x5ef368` | **INDIRECT** | `(ram, 0xcc3af8, 1)` | `(ram, 0xcc3af8, 1), (const, 0x1025, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8309 | `0x5ef368` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x1025, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8310 | `0x5ef368` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x1025, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8311 | `0x5ef368` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x1025, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8312 | `0x5ef368` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x1025, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8313 | `0x5ef368` | **INDIRECT** | `(ram, 0x9d2010, 8)` | `(ram, 0x9d2010, 8), (const, 0x1025, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8314 | `0x5ef368` | **INDIRECT** | `(ram, 0x9f3e90, 1)` | `(ram, 0x9f3e90, 1), (const, 0x1025, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8315 | `0x5ef368` | **INDIRECT** | `(ram, 0xa8225a, 1)` | `(ram, 0xa8225a, 1), (const, 0x1025, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8316 | `0x5ef368` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x1025, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8317 | `0x5ef368` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x1025, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8318 | `0x5ef368` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x1025, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8319 | `0x5ef368` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1025, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8320 | `0x5ef368` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x1025, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8321 | `0x5ef368` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1025, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8322 | `0x5ef368` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x1025, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8323 | `0x5ef368` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x1025, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8324 | `0x5ef368` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1025, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8325 | `0x5ef368` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x1025, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8326 | `0x5ef368` | **INDIRECT** | `(ram, 0xd9f590, 4)` | `(ram, 0xd9f590, 4), (const, 0x1025, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8327 | `0x5ef374` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 8328 | `0x5ef38c` | **BRANCHIND** | `` | `(register, 0x4000, 4)` | Indirect (computed) branch; target from register/memory |
| 8329 | `0x5ef390` | **LOAD** | `(unique, 0x10003a97, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 8330 | `0x5ef390` | **PTRADD** | `(unique, 0x1000338f, 8)` | `(unique, 0x48400, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 8331 | `0x5ef390` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000338f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 8332 | `0x5ef390` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x10003a97, 8)` | Type cast without changing bit representation |
| 8333 | `0x5ef394` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x2bd, 4)` | Direct copy/assignment of a value |
| 8334 | `0x5ef3a4` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 8335 | `0x5ef3a4` | **COPY** | `(unique, 0x10003798, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 8336 | `0x5ef3a8` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x10003798, 8), (unique, 0x100037a0, 8), (unique, 0x100037a8...` | SSA phi-node: merge values from multiple control-flow paths |
| 8337 | `0x5ef3a8` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x758, 8)` | Pointer arithmetic with element-size scaling |
| 8338 | `0x5ef3b0` | **CALL** | `` | `(ram, 0x320f40, 8), (unique, 0x10003af6, 8), (const, 0xe1, 4)` | Direct function call |
| 8339 | `0x5ef3b0` | **INDIRECT** | `(ram, 0x98635c, 1)` | `(ram, 0x98635c, 1), (const, 0x4b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8340 | `0x5ef3b0` | **INDIRECT** | `(ram, 0x986360, 1)` | `(ram, 0x986360, 1), (const, 0x4b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8341 | `0x5ef3b0` | **INDIRECT** | `(ram, 0xcc3ae8, 4)` | `(ram, 0xcc3ae8, 4), (const, 0x4b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8342 | `0x5ef3b0` | **INDIRECT** | `(ram, 0xcc3aec, 4)` | `(ram, 0xcc3aec, 4), (const, 0x4b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8343 | `0x5ef3b0` | **INDIRECT** | `(ram, 0xcc3af0, 4)` | `(ram, 0xcc3af0, 4), (const, 0x4b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8344 | `0x5ef3b0` | **INDIRECT** | `(ram, 0xcc3af8, 1)` | `(ram, 0xcc3af8, 1), (const, 0x4b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8345 | `0x5ef3b0` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x4b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8346 | `0x5ef3b0` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x4b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8347 | `0x5ef3b0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x4b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8348 | `0x5ef3b0` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x4b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8349 | `0x5ef3b0` | **INDIRECT** | `(ram, 0x9d2010, 8)` | `(ram, 0x9d2010, 8), (const, 0x4b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8350 | `0x5ef3b0` | **INDIRECT** | `(ram, 0x9f3e90, 1)` | `(ram, 0x9f3e90, 1), (const, 0x4b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8351 | `0x5ef3b0` | **INDIRECT** | `(ram, 0xa8225a, 1)` | `(ram, 0xa8225a, 1), (const, 0x4b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8352 | `0x5ef3b0` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x4b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8353 | `0x5ef3b0` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x4b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8354 | `0x5ef3b0` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x4b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8355 | `0x5ef3b0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8356 | `0x5ef3b0` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x4b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8357 | `0x5ef3b0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x4b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8358 | `0x5ef3b0` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x4b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8359 | `0x5ef3b0` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x4b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8360 | `0x5ef3b0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x4b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8361 | `0x5ef3b0` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x4b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8362 | `0x5ef3b0` | **INDIRECT** | `(ram, 0xd9f590, 4)` | `(ram, 0xd9f590, 4), (const, 0x4b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8363 | `0x5ef3b0` | **CAST** | `(unique, 0x10003af6, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 8364 | `0x5ef3b4` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(ram, 0xcdcae8, 1)` | Zero-extend integer to a larger bit-width |
| 8365 | `0x5ef3c0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x100026c3, 8)` | Load value from memory address |
| 8366 | `0x5ef3c0` | **PTRSUB** | `(unique, 0x10000abf, 8)` | `(const, 0x0, 8), (const, 0xcdc738, 8)` | Pointer subtraction or struct field offset access |
| 8367 | `0x5ef3c0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000abf, 8), (register, 0x4040, 8), (const, 0x1d8, 8)` | Pointer arithmetic with element-size scaling |
| 8368 | `0x5ef3c0` | **PTRSUB** | `(unique, 0x100026c3, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8369 | `0x5ef3c4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 8370 | `0x5ef3c4` | **PTRSUB** | `(unique, 0x100033a7, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8371 | `0x5ef3c4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100033a7, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 8372 | `0x5ef3c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10003658, 8), (const, 0x0, 4)` | Store value to memory address |
| 8373 | `0x5ef3c8` | **INDIRECT** | `(ram, 0x98635c, 1)` | `(ram, 0x98635c, 1), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8374 | `0x5ef3c8` | **INDIRECT** | `(ram, 0x986360, 1)` | `(ram, 0x986360, 1), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8375 | `0x5ef3c8` | **INDIRECT** | `(ram, 0xcc3ae8, 4)` | `(ram, 0xcc3ae8, 4), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8376 | `0x5ef3c8` | **INDIRECT** | `(ram, 0xcc3aec, 4)` | `(ram, 0xcc3aec, 4), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8377 | `0x5ef3c8` | **INDIRECT** | `(ram, 0xcc3af0, 4)` | `(ram, 0xcc3af0, 4), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8378 | `0x5ef3c8` | **INDIRECT** | `(ram, 0xcc3af8, 1)` | `(ram, 0xcc3af8, 1), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8379 | `0x5ef3c8` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8380 | `0x5ef3c8` | **INDIRECT** | `(ram, 0x9d2010, 8)` | `(ram, 0x9d2010, 8), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8381 | `0x5ef3c8` | **INDIRECT** | `(ram, 0x9f3e90, 1)` | `(ram, 0x9f3e90, 1), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8382 | `0x5ef3c8` | **INDIRECT** | `(ram, 0xa8225a, 1)` | `(ram, 0xa8225a, 1), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8383 | `0x5ef3c8` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8384 | `0x5ef3c8` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8385 | `0x5ef3c8` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8386 | `0x5ef3c8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8387 | `0x5ef3c8` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8388 | `0x5ef3c8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8389 | `0x5ef3c8` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8390 | `0x5ef3c8` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8391 | `0x5ef3c8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8392 | `0x5ef3c8` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8393 | `0x5ef3c8` | **INDIRECT** | `(ram, 0xd9f590, 4)` | `(ram, 0xd9f590, 4), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8394 | `0x5ef3c8` | **PTRADD** | `(unique, 0x100033bf, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x758, 8)` | Pointer arithmetic with element-size scaling |
| 8395 | `0x5ef3c8` | **PTRSUB** | `(unique, 0x100033c7, 8)` | `(unique, 0x100033bf, 8), (const, 0x198, 8)` | Pointer subtraction or struct field offset access |
| 8396 | `0x5ef3c8` | **PTRSUB** | `(unique, 0x100033df, 8)` | `(unique, 0x100033c7, 8), (const, 0x228, 8)` | Pointer subtraction or struct field offset access |
| 8397 | `0x5ef3c8` | **PTRSUB** | `(unique, 0x100033ef, 8)` | `(unique, 0x100033df, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8398 | `0x5ef3c8` | **PTRSUB** | `(unique, 0x10003640, 8)` | `(unique, 0x100033ef, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 8399 | `0x5ef3c8` | **PTRSUB** | `(unique, 0x10003648, 8)` | `(unique, 0x10003640, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 8400 | `0x5ef3c8` | **PTRSUB** | `(unique, 0x10003650, 8)` | `(unique, 0x10003648, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8401 | `0x5ef3c8` | **PTRSUB** | `(unique, 0x10003658, 8)` | `(unique, 0x10003650, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8402 | `0x5ef3c8` | **PTRSUB** | `(unique, 0x10003660, 8)` | `(unique, 0x100033ef, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 8403 | `0x5ef3c8` | **PTRSUB** | `(unique, 0x10003668, 8)` | `(unique, 0x10003660, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 8404 | `0x5ef3c8` | **PTRSUB** | `(unique, 0x10003670, 8)` | `(unique, 0x10003668, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8405 | `0x5ef3c8` | **PTRSUB** | `(unique, 0x10003678, 8)` | `(unique, 0x10003670, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 8406 | `0x5ef3c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10003678, 8), (const, 0x0, 4)` | Store value to memory address |
| 8407 | `0x5ef3cc` | **BRANCH** | `` | `(ram, 0x5ee03c, 1)` | Unconditional jump to target address |
| 8408 | `0x5ef3d0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x100014b7, 8)` | Load value from memory address |
| 8409 | `0x5ef3d0` | **PTRSUB** | `(unique, 0x100014b7, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8410 | `0x5ef3d8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x100014bf, 8)` | Load value from memory address |
| 8411 | `0x5ef3d8` | **PTRSUB** | `(unique, 0x100026cb, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8412 | `0x5ef3d8` | **PTRSUB** | `(unique, 0x100026db, 8)` | `(unique, 0x100026cb, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 8413 | `0x5ef3d8` | **PTRSUB** | `(unique, 0x100014bf, 8)` | `(unique, 0x100026db, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 8414 | `0x5ef3dc` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000886, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 8415 | `0x5ef3dc` | **CBRANCH** | `` | `(ram, 0x5ef3e8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 8416 | `0x5ef3dc` | **INT_AND** | `(unique, 0x10000886, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 8417 | `0x5ef3e0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x326350, 8), (unique, 0x10003a63, 8)` | Direct function call |
| 8418 | `0x5ef3e0` | **INDIRECT** | `(ram, 0x98635c, 1)` | `(ram, 0x98635c, 1), (const, 0x1152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8419 | `0x5ef3e0` | **INDIRECT** | `(ram, 0x986360, 1)` | `(ram, 0x986360, 1), (const, 0x1152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8420 | `0x5ef3e0` | **INDIRECT** | `(ram, 0xcc3ae8, 4)` | `(ram, 0xcc3ae8, 4), (const, 0x1152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8421 | `0x5ef3e0` | **INDIRECT** | `(ram, 0xcc3aec, 4)` | `(ram, 0xcc3aec, 4), (const, 0x1152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8422 | `0x5ef3e0` | **INDIRECT** | `(ram, 0xcc3af0, 4)` | `(ram, 0xcc3af0, 4), (const, 0x1152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8423 | `0x5ef3e0` | **INDIRECT** | `(ram, 0xcc3af8, 1)` | `(ram, 0xcc3af8, 1), (const, 0x1152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8424 | `0x5ef3e0` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x1152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8425 | `0x5ef3e0` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x1152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8426 | `0x5ef3e0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x1152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8427 | `0x5ef3e0` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x1152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8428 | `0x5ef3e0` | **INDIRECT** | `(ram, 0x9d2010, 8)` | `(ram, 0x9d2010, 8), (const, 0x1152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8429 | `0x5ef3e0` | **INDIRECT** | `(ram, 0x9f3e90, 1)` | `(ram, 0x9f3e90, 1), (const, 0x1152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8430 | `0x5ef3e0` | **INDIRECT** | `(ram, 0xa8225a, 1)` | `(ram, 0xa8225a, 1), (const, 0x1152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8431 | `0x5ef3e0` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x1152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8432 | `0x5ef3e0` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x1152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8433 | `0x5ef3e0` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x1152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8434 | `0x5ef3e0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8435 | `0x5ef3e0` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x1152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8436 | `0x5ef3e0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8437 | `0x5ef3e0` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x1152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8438 | `0x5ef3e0` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x1152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8439 | `0x5ef3e0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8440 | `0x5ef3e0` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x1152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8441 | `0x5ef3e0` | **INDIRECT** | `(ram, 0xd9f590, 4)` | `(ram, 0xd9f590, 4), (const, 0x1152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8442 | `0x5ef3e0` | **PTRSUB** | `(unique, 0x10003a63, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 8443 | `0x5ef3e4` | **BRANCH** | `` | `(ram, 0x5ef3ec, 1)` | Unconditional jump to target address |
| 8444 | `0x5ef3e8` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 8445 | `0x5ef3ec` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 8446 | `0x5ef3ec` | **MULTIEQUAL** | `(register, 0x4000, 1)` | `(register, 0x4000, 1), (register, 0x4000, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 8447 | `0x5ef3ec` | **MULTIEQUAL** | `(ram, 0x98635c, 1)` | `(ram, 0x98635c, 1), (ram, 0x98635c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 8448 | `0x5ef3ec` | **MULTIEQUAL** | `(ram, 0x986360, 1)` | `(ram, 0x986360, 1), (ram, 0x986360, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 8449 | `0x5ef3ec` | **MULTIEQUAL** | `(ram, 0xcc3ae8, 4)` | `(ram, 0xcc3ae8, 4), (ram, 0xcc3ae8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 8450 | `0x5ef3ec` | **MULTIEQUAL** | `(ram, 0xcc3aec, 4)` | `(ram, 0xcc3aec, 4), (ram, 0xcc3aec, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 8451 | `0x5ef3ec` | **MULTIEQUAL** | `(ram, 0xcc3af0, 4)` | `(ram, 0xcc3af0, 4), (ram, 0xcc3af0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 8452 | `0x5ef3ec` | **MULTIEQUAL** | `(ram, 0xcc3af8, 1)` | `(ram, 0xcc3af8, 1), (ram, 0xcc3af8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 8453 | `0x5ef3ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 8454 | `0x5ef3ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 8455 | `0x5ef3ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 8456 | `0x5ef3ec` | **MULTIEQUAL** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (ram, 0x9be728, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 8457 | `0x5ef3ec` | **MULTIEQUAL** | `(ram, 0x9d2010, 8)` | `(ram, 0x9d2010, 8), (ram, 0x9d2010, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 8458 | `0x5ef3ec` | **MULTIEQUAL** | `(ram, 0x9f3e90, 1)` | `(ram, 0x9f3e90, 1), (ram, 0x9f3e90, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 8459 | `0x5ef3ec` | **MULTIEQUAL** | `(ram, 0xa8225a, 1)` | `(ram, 0xa8225a, 1), (ram, 0xa8225a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 8460 | `0x5ef3ec` | **MULTIEQUAL** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (ram, 0xca8925, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 8461 | `0x5ef3ec` | **MULTIEQUAL** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (ram, 0xcba913, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 8462 | `0x5ef3ec` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 8463 | `0x5ef3ec` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 8464 | `0x5ef3ec` | **MULTIEQUAL** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (ram, 0xcdc564, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 8465 | `0x5ef3ec` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 8466 | `0x5ef3ec` | **MULTIEQUAL** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (ram, 0xcdc590, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 8467 | `0x5ef3ec` | **MULTIEQUAL** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (ram, 0xcdc910, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 8468 | `0x5ef3ec` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 8469 | `0x5ef3ec` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 8470 | `0x5ef3ec` | **MULTIEQUAL** | `(ram, 0xd9f590, 4)` | `(ram, 0xd9f590, 4), (ram, 0xd9f590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 8471 | `0x5ef3ec` | **PTRSUB** | `(unique, 0x100014d7, 8)` | `(unique, 0x10003680, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8472 | `0x5ef3ec` | **PTRSUB** | `(unique, 0x100014e7, 8)` | `(unique, 0x100014d7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8473 | `0x5ef3ec` | **PTRSUB** | `(unique, 0x100014f7, 8)` | `(unique, 0x100014e7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8474 | `0x5ef3ec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100014f7, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 8475 | `0x5ef3f0` | **PTRSUB** | `(unique, 0x1000150f, 8)` | `(unique, 0x10003680, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8476 | `0x5ef3f0` | **PTRSUB** | `(unique, 0x1000151f, 8)` | `(unique, 0x1000150f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8477 | `0x5ef3f0` | **PTRSUB** | `(unique, 0x1000152f, 8)` | `(unique, 0x1000151f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8478 | `0x5ef3f0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000152f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 8479 | `0x5ef3fc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 8480 | `0x5ef400` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 8481 | `0x5ef404` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 8482 | `0x5ef404` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100036d8, 8), (unique, 0x100036e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 8483 | `0x5ef404` | **COPY** | `(unique, 0x100036d8, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 8484 | `0x5ef404` | **COPY** | `(unique, 0x100036e0, 8)` | `(unique, 0x10003a6b, 8)` | Direct copy/assignment of a value |
| 8485 | `0x5ef404` | **CAST** | `(unique, 0x10003a6b, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 8486 | `0x5ef414` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31a450, 8), (register, 0x4000, 8), (register, 0x4000, 1), (un...` | Direct function call |
| 8487 | `0x5ef414` | **INDIRECT** | `(ram, 0x98635c, 1)` | `(ram, 0x98635c, 1), (const, 0x1179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8488 | `0x5ef414` | **INDIRECT** | `(ram, 0x986360, 1)` | `(ram, 0x986360, 1), (const, 0x1179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8489 | `0x5ef414` | **INDIRECT** | `(ram, 0xcc3ae8, 4)` | `(ram, 0xcc3ae8, 4), (const, 0x1179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8490 | `0x5ef414` | **INDIRECT** | `(ram, 0xcc3aec, 4)` | `(ram, 0xcc3aec, 4), (const, 0x1179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8491 | `0x5ef414` | **INDIRECT** | `(ram, 0xcc3af0, 4)` | `(ram, 0xcc3af0, 4), (const, 0x1179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8492 | `0x5ef414` | **INDIRECT** | `(ram, 0xcc3af8, 1)` | `(ram, 0xcc3af8, 1), (const, 0x1179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8493 | `0x5ef414` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x1179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8494 | `0x5ef414` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x1179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8495 | `0x5ef414` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x1179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8496 | `0x5ef414` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x1179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8497 | `0x5ef414` | **INDIRECT** | `(ram, 0x9d2010, 8)` | `(ram, 0x9d2010, 8), (const, 0x1179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8498 | `0x5ef414` | **INDIRECT** | `(ram, 0x9f3e90, 1)` | `(ram, 0x9f3e90, 1), (const, 0x1179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8499 | `0x5ef414` | **INDIRECT** | `(ram, 0xa8225a, 1)` | `(ram, 0xa8225a, 1), (const, 0x1179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8500 | `0x5ef414` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x1179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8501 | `0x5ef414` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x1179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8502 | `0x5ef414` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x1179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8503 | `0x5ef414` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8504 | `0x5ef414` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x1179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8505 | `0x5ef414` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8506 | `0x5ef414` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x1179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8507 | `0x5ef414` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x1179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8508 | `0x5ef414` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8509 | `0x5ef414` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x1179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8510 | `0x5ef414` | **INDIRECT** | `(ram, 0xd9f590, 4)` | `(ram, 0xd9f590, 4), (const, 0x1179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8511 | `0x5ef414` | **PTRSUB** | `(unique, 0x10003a73, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 8512 | `0x5ef41c` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 8513 | `0x5ef41c` | **CBRANCH** | `` | `(ram, 0x5edde0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 8514 | `0x5ef424` | **COPY** | `(register, 0x40c0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 8515 | `0x5ef428` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 8516 | `0x5ef428` | **CBRANCH** | `` | `(ram, 0x5ef35c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 8517 | `0x5ef42c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 8518 | `0x5ef42c` | **MULTIEQUAL** | `(register, 0x40c0, 4)` | `(register, 0x4000, 4), (register, 0x40c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 8519 | `0x5ef42c` | **MULTIEQUAL** | `(ram, 0x98635c, 1)` | `(ram, 0x98635c, 1), (ram, 0x98635c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 8520 | `0x5ef42c` | **MULTIEQUAL** | `(ram, 0x986360, 1)` | `(ram, 0x986360, 1), (ram, 0x986360, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 8521 | `0x5ef42c` | **MULTIEQUAL** | `(ram, 0xcc3ae8, 4)` | `(ram, 0xcc3ae8, 4), (ram, 0xcc3ae8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 8522 | `0x5ef42c` | **MULTIEQUAL** | `(ram, 0xcc3aec, 4)` | `(ram, 0xcc3aec, 4), (ram, 0xcc3aec, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 8523 | `0x5ef42c` | **MULTIEQUAL** | `(ram, 0xcc3af0, 4)` | `(ram, 0xcc3af0, 4), (ram, 0xcc3af0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 8524 | `0x5ef42c` | **MULTIEQUAL** | `(ram, 0xcc3af8, 1)` | `(ram, 0xcc3af8, 1), (ram, 0xcc3af8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 8525 | `0x5ef42c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 8526 | `0x5ef42c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 8527 | `0x5ef42c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 8528 | `0x5ef42c` | **MULTIEQUAL** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (ram, 0x9be728, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 8529 | `0x5ef42c` | **MULTIEQUAL** | `(ram, 0x9d2010, 8)` | `(ram, 0x9d2010, 8), (ram, 0x9d2010, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 8530 | `0x5ef42c` | **MULTIEQUAL** | `(ram, 0x9f3e90, 1)` | `(ram, 0x9f3e90, 1), (ram, 0x9f3e90, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 8531 | `0x5ef42c` | **MULTIEQUAL** | `(ram, 0xa8225a, 1)` | `(ram, 0xa8225a, 1), (ram, 0xa8225a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 8532 | `0x5ef42c` | **MULTIEQUAL** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (ram, 0xca8925, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 8533 | `0x5ef42c` | **MULTIEQUAL** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (ram, 0xcba913, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 8534 | `0x5ef42c` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 8535 | `0x5ef42c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 8536 | `0x5ef42c` | **MULTIEQUAL** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (ram, 0xcdc564, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 8537 | `0x5ef42c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 8538 | `0x5ef42c` | **MULTIEQUAL** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (ram, 0xcdc590, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 8539 | `0x5ef42c` | **MULTIEQUAL** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (ram, 0xcdc910, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 8540 | `0x5ef42c` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 8541 | `0x5ef42c` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 8542 | `0x5ef42c` | **MULTIEQUAL** | `(ram, 0xd9f590, 4)` | `(ram, 0xd9f590, 4), (ram, 0xd9f590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 8543 | `0x5ef430` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 8544 | `0x5ef440` | **LOAD** | `(unique, 0x10003a8f, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 8545 | `0x5ef440` | **PTRADD** | `(unique, 0x10003417, 8)` | `(unique, 0x48400, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 8546 | `0x5ef440` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10003417, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 8547 | `0x5ef440` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x10003a8f, 8)` | Type cast without changing bit representation |
| 8548 | `0x5ef444` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x2be, 4)` | Direct copy/assignment of a value |
| 8549 | `0x5ef454` | **LOAD** | `(unique, 0x10003a87, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 8550 | `0x5ef454` | **PTRADD** | `(unique, 0x10003427, 8)` | `(unique, 0x48400, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 8551 | `0x5ef454` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10003427, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 8552 | `0x5ef454` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x10003a87, 8)` | Type cast without changing bit representation |
| 8553 | `0x5ef458` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x2bf, 4)` | Direct copy/assignment of a value |
| 8554 | `0x5ef468` | **LOAD** | `(unique, 0x10003a7f, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 8555 | `0x5ef468` | **PTRADD** | `(unique, 0x10003437, 8)` | `(unique, 0x48400, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 8556 | `0x5ef468` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10003437, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 8557 | `0x5ef468` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x10003a7f, 8)` | Type cast without changing bit representation |
| 8558 | `0x5ef46c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x2cb, 4)` | Direct copy/assignment of a value |
| 8559 | `0x5ef470` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x2c5, 4)` | Integer inequality comparison (!=) |
| 8560 | `0x5ef470` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 8561 | `0x5ef470` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 8562 | `0x5ef474` | **CBRANCH** | `` | `(ram, 0x5ef52c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 8563 | `0x5ef478` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x40c0, 4), (const, 0x2c5, 4)` | Integer equality comparison (==) |
| 8564 | `0x5ef478` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 8565 | `0x5ef478` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 8566 | `0x5ef478` | **MULTIEQUAL** | `(register, 0x40c0, 4)` | `(register, 0x40c0, 4), (register, 0x40c0, 4), (register, 0x40c0, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 8567 | `0x5ef478` | **MULTIEQUAL** | `(ram, 0x98635c, 1)` | `(ram, 0x98635c, 1), (ram, 0x98635c, 1), (ram, 0x98635c, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 8568 | `0x5ef478` | **MULTIEQUAL** | `(ram, 0x986360, 1)` | `(ram, 0x986360, 1), (ram, 0x986360, 1), (ram, 0x986360, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 8569 | `0x5ef478` | **MULTIEQUAL** | `(ram, 0xcc3ae8, 4)` | `(ram, 0xcc3ae8, 4), (ram, 0xcc3ae8, 4), (ram, 0xcc3ae8, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 8570 | `0x5ef478` | **MULTIEQUAL** | `(ram, 0xcc3aec, 4)` | `(ram, 0xcc3aec, 4), (ram, 0xcc3aec, 4), (ram, 0xcc3aec, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 8571 | `0x5ef478` | **MULTIEQUAL** | `(ram, 0xcc3af0, 4)` | `(ram, 0xcc3af0, 4), (ram, 0xcc3af0, 4), (ram, 0xcc3af0, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 8572 | `0x5ef478` | **MULTIEQUAL** | `(ram, 0xcc3af8, 1)` | `(ram, 0xcc3af8, 1), (ram, 0xcc3af8, 1), (ram, 0xcc3af8, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 8573 | `0x5ef478` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 8574 | `0x5ef478` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 8575 | `0x5ef478` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 8576 | `0x5ef478` | **MULTIEQUAL** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (ram, 0x9be728, 4), (ram, 0x9be728, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 8577 | `0x5ef478` | **MULTIEQUAL** | `(ram, 0x9d2010, 8)` | `(ram, 0x9d2010, 8), (ram, 0x9d2010, 8), (ram, 0x9d2010, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 8578 | `0x5ef478` | **MULTIEQUAL** | `(ram, 0x9f3e90, 1)` | `(ram, 0x9f3e90, 1), (ram, 0x9f3e90, 1), (ram, 0x9f3e90, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 8579 | `0x5ef478` | **MULTIEQUAL** | `(ram, 0xa8225a, 1)` | `(ram, 0xa8225a, 1), (ram, 0xa8225a, 1), (ram, 0xa8225a, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 8580 | `0x5ef478` | **MULTIEQUAL** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (ram, 0xca8925, 1), (ram, 0xca8925, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 8581 | `0x5ef478` | **MULTIEQUAL** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (ram, 0xcba913, 1), (ram, 0xcba913, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 8582 | `0x5ef478` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 8583 | `0x5ef478` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 8584 | `0x5ef478` | **MULTIEQUAL** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (ram, 0xcdc564, 4), (ram, 0xcdc564, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 8585 | `0x5ef478` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 8586 | `0x5ef478` | **MULTIEQUAL** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (ram, 0xcdc590, 1), (ram, 0xcdc590, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 8587 | `0x5ef478` | **MULTIEQUAL** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (ram, 0xcdc910, 8), (ram, 0xcdc910, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 8588 | `0x5ef478` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 8589 | `0x5ef478` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 8590 | `0x5ef478` | **MULTIEQUAL** | `(ram, 0xd9f590, 4)` | `(ram, 0xd9f590, 4), (ram, 0xd9f590, 4), (ram, 0xd9f590, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 8591 | `0x5ef47c` | **CBRANCH** | `` | `(ram, 0x5ef52c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 8592 | `0x5ef480` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x40c0, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 8593 | `0x5ef484` | **CBRANCH** | `` | `(ram, 0x5ef52c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 8594 | `0x5ef488` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 8595 | `0x5ef48c` | **CBRANCH** | `` | `(ram, 0x5ef52c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 8596 | `0x5ef490` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 8597 | `0x5ef498` | **COPY** | `(unique, 0x10003850, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 8598 | `0x5ef498` | **COPY** | `(unique, 0x10003868, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 8599 | `0x5ef49c` | **LOAD** | `(unique, 0x10003aa7, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 8600 | `0x5ef49c` | **PTRADD** | `(unique, 0x10003447, 8)` | `(unique, 0x48400, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 8601 | `0x5ef49c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10003447, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 8602 | `0x5ef49c` | **CAST** | `(register, 0x4048, 8)` | `(unique, 0x10003aa7, 8)` | Type cast without changing bit representation |
| 8603 | `0x5ef4a0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x10001795, 8), (unique, 0x10003680, 8)` | Integer equality comparison (==) |
| 8604 | `0x5ef4a0` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x1000178d, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 8605 | `0x5ef4a4` | **CBRANCH** | `` | `(ram, 0x5ef550, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 8606 | `0x5ef4ac` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (unique, 0x10003680, 8)` | Integer equality comparison (==) |
| 8607 | `0x5ef4b4` | **CBRANCH** | `` | `(ram, 0x5ef4c0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 8608 | `0x5ef4bc` | **CBRANCH** | `` | `(ram, 0x5edde0, 1), (unique, 0x10000980, 1)` | Conditional branch based on boolean condition |
| 8609 | `0x5ef4bc` | **INT_EQUAL** | `(unique, 0x1000083e, 1)` | `(unique, 0x10001795, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 8610 | `0x5ef4bc` | **INT_EQUAL** | `(unique, 0x1000083f, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 8611 | `0x5ef4bc` | **BOOL_AND** | `(unique, 0x10000980, 1)` | `(unique, 0x1000083e, 1), (unique, 0x1000083f, 1)` | Boolean AND |
| 8612 | `0x5ef4c0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 8613 | `0x5ef4c0` | **PTRSUB** | `(unique, 0x1000156f, 8)` | `(unique, 0x10003680, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8614 | `0x5ef4c0` | **PTRSUB** | `(unique, 0x1000157f, 8)` | `(unique, 0x1000156f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8615 | `0x5ef4c0` | **PTRSUB** | `(unique, 0x1000158f, 8)` | `(unique, 0x1000157f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8616 | `0x5ef4c0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000158f, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 8617 | `0x5ef4c4` | **PTRSUB** | `(unique, 0x100015a7, 8)` | `(unique, 0x10003680, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8618 | `0x5ef4c4` | **PTRSUB** | `(unique, 0x100015b7, 8)` | `(unique, 0x100015a7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8619 | `0x5ef4c4` | **PTRSUB** | `(unique, 0x100015c7, 8)` | `(unique, 0x100015b7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8620 | `0x5ef4c4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100015c7, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 8621 | `0x5ef4d0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 8622 | `0x5ef4d4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 8623 | `0x5ef4d8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 8624 | `0x5ef4d8` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100036a8, 8), (unique, 0x100036b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 8625 | `0x5ef4d8` | **COPY** | `(unique, 0x100036a8, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 8626 | `0x5ef4d8` | **COPY** | `(unique, 0x100036b0, 8)` | `(unique, 0x10003ac7, 8)` | Direct copy/assignment of a value |
| 8627 | `0x5ef4d8` | **CAST** | `(unique, 0x10003ac7, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 8628 | `0x5ef4e4` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31a450, 8), (register, 0x4000, 8), (const, 0x1, 1), (const, 0...` | Direct function call |
| 8629 | `0x5ef4e4` | **INDIRECT** | `(ram, 0x98635c, 1)` | `(unique, 0x1000179d, 1), (const, 0x10c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8630 | `0x5ef4e4` | **INDIRECT** | `(ram, 0x986360, 1)` | `(unique, 0x1000179e, 1), (const, 0x10c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8631 | `0x5ef4e4` | **INDIRECT** | `(ram, 0xcc3ae8, 4)` | `(unique, 0x1000179f, 4), (const, 0x10c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8632 | `0x5ef4e4` | **INDIRECT** | `(ram, 0xcc3aec, 4)` | `(unique, 0x100017a3, 4), (const, 0x10c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8633 | `0x5ef4e4` | **INDIRECT** | `(ram, 0xcc3af0, 4)` | `(unique, 0x100017a7, 4), (const, 0x10c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8634 | `0x5ef4e4` | **INDIRECT** | `(ram, 0xcc3af8, 1)` | `(unique, 0x100017ab, 1), (const, 0x10c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8635 | `0x5ef4e4` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(unique, 0x100017ac, 4), (const, 0x10c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8636 | `0x5ef4e4` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(unique, 0x100017b0, 4), (const, 0x10c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8637 | `0x5ef4e4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(unique, 0x100017b4, 8), (const, 0x10c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8638 | `0x5ef4e4` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(unique, 0x100017bc, 4), (const, 0x10c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8639 | `0x5ef4e4` | **INDIRECT** | `(ram, 0x9d2010, 8)` | `(unique, 0x100017c0, 8), (const, 0x10c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8640 | `0x5ef4e4` | **INDIRECT** | `(ram, 0x9f3e90, 1)` | `(unique, 0x100017c8, 1), (const, 0x10c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8641 | `0x5ef4e4` | **INDIRECT** | `(ram, 0xa8225a, 1)` | `(unique, 0x100017c9, 1), (const, 0x10c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8642 | `0x5ef4e4` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(unique, 0x100017ca, 1), (const, 0x10c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8643 | `0x5ef4e4` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(unique, 0x100017cb, 1), (const, 0x10c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8644 | `0x5ef4e4` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(unique, 0x100017cc, 4), (const, 0x10c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8645 | `0x5ef4e4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(unique, 0x100017d0, 4), (const, 0x10c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8646 | `0x5ef4e4` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(unique, 0x100017d4, 4), (const, 0x10c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8647 | `0x5ef4e4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(unique, 0x100017d8, 4), (const, 0x10c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8648 | `0x5ef4e4` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(unique, 0x100017dc, 1), (const, 0x10c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8649 | `0x5ef4e4` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(unique, 0x100017dd, 8), (const, 0x10c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8650 | `0x5ef4e4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(unique, 0x100017e5, 1), (const, 0x10c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8651 | `0x5ef4e4` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(unique, 0x100017e6, 2), (const, 0x10c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8652 | `0x5ef4e4` | **INDIRECT** | `(ram, 0xd9f590, 4)` | `(unique, 0x100017e8, 4), (const, 0x10c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8653 | `0x5ef4e4` | **PTRSUB** | `(unique, 0x10003acf, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 8654 | `0x5ef4e8` | **CBRANCH** | `` | `(ram, 0x5edde0, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 8655 | `0x5ef4ec` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100015e7, 8)` | Load value from memory address |
| 8656 | `0x5ef4ec` | **MULTIEQUAL** | `(ram, 0x98635c, 1)` | `(ram, 0x98635c, 1), (ram, 0x98635c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 8657 | `0x5ef4ec` | **MULTIEQUAL** | `(ram, 0x986360, 1)` | `(ram, 0x986360, 1), (ram, 0x986360, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 8658 | `0x5ef4ec` | **MULTIEQUAL** | `(ram, 0xcc3ae8, 4)` | `(ram, 0xcc3ae8, 4), (ram, 0xcc3ae8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 8659 | `0x5ef4ec` | **MULTIEQUAL** | `(ram, 0xcc3aec, 4)` | `(ram, 0xcc3aec, 4), (ram, 0xcc3aec, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 8660 | `0x5ef4ec` | **MULTIEQUAL** | `(ram, 0xcc3af0, 4)` | `(ram, 0xcc3af0, 4), (ram, 0xcc3af0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 8661 | `0x5ef4ec` | **MULTIEQUAL** | `(ram, 0xcc3af8, 1)` | `(ram, 0xcc3af8, 1), (ram, 0xcc3af8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 8662 | `0x5ef4ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 8663 | `0x5ef4ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 8664 | `0x5ef4ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 8665 | `0x5ef4ec` | **MULTIEQUAL** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (ram, 0x9be728, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 8666 | `0x5ef4ec` | **MULTIEQUAL** | `(ram, 0x9d2010, 8)` | `(ram, 0x9d2010, 8), (ram, 0x9d2010, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 8667 | `0x5ef4ec` | **MULTIEQUAL** | `(ram, 0x9f3e90, 1)` | `(ram, 0x9f3e90, 1), (ram, 0x9f3e90, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 8668 | `0x5ef4ec` | **MULTIEQUAL** | `(ram, 0xa8225a, 1)` | `(ram, 0xa8225a, 1), (ram, 0xa8225a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 8669 | `0x5ef4ec` | **MULTIEQUAL** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (ram, 0xca8925, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 8670 | `0x5ef4ec` | **MULTIEQUAL** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (ram, 0xcba913, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 8671 | `0x5ef4ec` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 8672 | `0x5ef4ec` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 8673 | `0x5ef4ec` | **MULTIEQUAL** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (ram, 0xcdc564, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 8674 | `0x5ef4ec` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 8675 | `0x5ef4ec` | **MULTIEQUAL** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (ram, 0xcdc590, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 8676 | `0x5ef4ec` | **MULTIEQUAL** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (ram, 0xcdc910, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 8677 | `0x5ef4ec` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 8678 | `0x5ef4ec` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 8679 | `0x5ef4ec` | **MULTIEQUAL** | `(ram, 0xd9f590, 4)` | `(ram, 0xd9f590, 4), (ram, 0xd9f590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 8680 | `0x5ef4ec` | **PTRSUB** | `(unique, 0x100015e7, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8681 | `0x5ef4f0` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 8682 | `0x5ef4f0` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 8683 | `0x5ef4f0` | **MULTIEQUAL** | `(ram, 0x98635c, 1)` | `(ram, 0x98635c, 1), (ram, 0x98635c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 8684 | `0x5ef4f0` | **MULTIEQUAL** | `(ram, 0x986360, 1)` | `(ram, 0x986360, 1), (ram, 0x986360, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 8685 | `0x5ef4f0` | **MULTIEQUAL** | `(ram, 0xcc3ae8, 4)` | `(ram, 0xcc3ae8, 4), (ram, 0xcc3ae8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 8686 | `0x5ef4f0` | **MULTIEQUAL** | `(ram, 0xcc3aec, 4)` | `(ram, 0xcc3aec, 4), (ram, 0xcc3aec, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 8687 | `0x5ef4f0` | **MULTIEQUAL** | `(ram, 0xcc3af0, 4)` | `(ram, 0xcc3af0, 4), (ram, 0xcc3af0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 8688 | `0x5ef4f0` | **MULTIEQUAL** | `(ram, 0xcc3af8, 1)` | `(ram, 0xcc3af8, 1), (ram, 0xcc3af8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 8689 | `0x5ef4f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 8690 | `0x5ef4f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 8691 | `0x5ef4f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 8692 | `0x5ef4f0` | **MULTIEQUAL** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (ram, 0x9be728, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 8693 | `0x5ef4f0` | **MULTIEQUAL** | `(ram, 0x9d2010, 8)` | `(ram, 0x9d2010, 8), (ram, 0x9d2010, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 8694 | `0x5ef4f0` | **MULTIEQUAL** | `(ram, 0x9f3e90, 1)` | `(ram, 0x9f3e90, 1), (ram, 0x9f3e90, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 8695 | `0x5ef4f0` | **MULTIEQUAL** | `(ram, 0xa8225a, 1)` | `(ram, 0xa8225a, 1), (ram, 0xa8225a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 8696 | `0x5ef4f0` | **MULTIEQUAL** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (ram, 0xca8925, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 8697 | `0x5ef4f0` | **MULTIEQUAL** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (ram, 0xcba913, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 8698 | `0x5ef4f0` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 8699 | `0x5ef4f0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 8700 | `0x5ef4f0` | **MULTIEQUAL** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (ram, 0xcdc564, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 8701 | `0x5ef4f0` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 8702 | `0x5ef4f0` | **MULTIEQUAL** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (ram, 0xcdc590, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 8703 | `0x5ef4f0` | **MULTIEQUAL** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (ram, 0xcdc910, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 8704 | `0x5ef4f0` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 8705 | `0x5ef4f0` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 8706 | `0x5ef4f0` | **MULTIEQUAL** | `(ram, 0xd9f590, 4)` | `(ram, 0xd9f590, 4), (ram, 0xd9f590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 8707 | `0x5ef4f0` | **PTRSUB** | `(unique, 0x100026f3, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8708 | `0x5ef4f0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100026f3, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 8709 | `0x5ef4f8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x70, 8)` | Direct function call |
| 8710 | `0x5ef4f8` | **INDIRECT** | `(ram, 0x98635c, 1)` | `(ram, 0x98635c, 1), (const, 0xe06, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8711 | `0x5ef4f8` | **INDIRECT** | `(ram, 0x986360, 1)` | `(ram, 0x986360, 1), (const, 0xe06, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8712 | `0x5ef4f8` | **INDIRECT** | `(ram, 0xcc3ae8, 4)` | `(ram, 0xcc3ae8, 4), (const, 0xe06, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8713 | `0x5ef4f8` | **INDIRECT** | `(ram, 0xcc3aec, 4)` | `(ram, 0xcc3aec, 4), (const, 0xe06, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8714 | `0x5ef4f8` | **INDIRECT** | `(ram, 0xcc3af0, 4)` | `(ram, 0xcc3af0, 4), (const, 0xe06, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8715 | `0x5ef4f8` | **INDIRECT** | `(ram, 0xcc3af8, 1)` | `(ram, 0xcc3af8, 1), (const, 0xe06, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8716 | `0x5ef4f8` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xe06, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8717 | `0x5ef4f8` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0xe06, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8718 | `0x5ef4f8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0xe06, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8719 | `0x5ef4f8` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0xe06, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8720 | `0x5ef4f8` | **INDIRECT** | `(ram, 0x9d2010, 8)` | `(ram, 0x9d2010, 8), (const, 0xe06, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8721 | `0x5ef4f8` | **INDIRECT** | `(ram, 0x9f3e90, 1)` | `(ram, 0x9f3e90, 1), (const, 0xe06, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8722 | `0x5ef4f8` | **INDIRECT** | `(ram, 0xa8225a, 1)` | `(ram, 0xa8225a, 1), (const, 0xe06, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8723 | `0x5ef4f8` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0xe06, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8724 | `0x5ef4f8` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0xe06, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8725 | `0x5ef4f8` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xe06, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8726 | `0x5ef4f8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xe06, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8727 | `0x5ef4f8` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0xe06, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8728 | `0x5ef4f8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xe06, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8729 | `0x5ef4f8` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0xe06, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8730 | `0x5ef4f8` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0xe06, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8731 | `0x5ef4f8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xe06, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8732 | `0x5ef4f8` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0xe06, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8733 | `0x5ef4f8` | **INDIRECT** | `(ram, 0xd9f590, 4)` | `(ram, 0xd9f590, 4), (const, 0xe06, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8734 | `0x5ef504` | **CALL** | `` | `(ram, 0x32a870, 8), (unique, 0x10003ad7, 8), (unique, 0x10003680, 8)` | Direct function call |
| 8735 | `0x5ef504` | **INDIRECT** | `(ram, 0x98635c, 1)` | `(ram, 0x98635c, 1), (const, 0xe0a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8736 | `0x5ef504` | **INDIRECT** | `(ram, 0x986360, 1)` | `(ram, 0x986360, 1), (const, 0xe0a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8737 | `0x5ef504` | **INDIRECT** | `(ram, 0xcc3ae8, 4)` | `(ram, 0xcc3ae8, 4), (const, 0xe0a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8738 | `0x5ef504` | **INDIRECT** | `(ram, 0xcc3aec, 4)` | `(ram, 0xcc3aec, 4), (const, 0xe0a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8739 | `0x5ef504` | **INDIRECT** | `(ram, 0xcc3af0, 4)` | `(ram, 0xcc3af0, 4), (const, 0xe0a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8740 | `0x5ef504` | **INDIRECT** | `(ram, 0xcc3af8, 1)` | `(ram, 0xcc3af8, 1), (const, 0xe0a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8741 | `0x5ef504` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xe0a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8742 | `0x5ef504` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0xe0a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8743 | `0x5ef504` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0xe0a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8744 | `0x5ef504` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0xe0a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8745 | `0x5ef504` | **INDIRECT** | `(ram, 0x9d2010, 8)` | `(ram, 0x9d2010, 8), (const, 0xe0a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8746 | `0x5ef504` | **INDIRECT** | `(ram, 0x9f3e90, 1)` | `(ram, 0x9f3e90, 1), (const, 0xe0a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8747 | `0x5ef504` | **INDIRECT** | `(ram, 0xa8225a, 1)` | `(ram, 0xa8225a, 1), (const, 0xe0a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8748 | `0x5ef504` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0xe0a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8749 | `0x5ef504` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0xe0a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8750 | `0x5ef504` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xe0a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8751 | `0x5ef504` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xe0a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8752 | `0x5ef504` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0xe0a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8753 | `0x5ef504` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xe0a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8754 | `0x5ef504` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0xe0a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8755 | `0x5ef504` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0xe0a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8756 | `0x5ef504` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xe0a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8757 | `0x5ef504` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0xe0a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8758 | `0x5ef504` | **INDIRECT** | `(ram, 0xd9f590, 4)` | `(ram, 0xd9f590, 4), (const, 0xe0a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8759 | `0x5ef504` | **CAST** | `(unique, 0x10003ad7, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 8760 | `0x5ef508` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (register, 0x40a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 8761 | `0x5ef508` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 8762 | `0x5ef508` | **MULTIEQUAL** | `(ram, 0x98635c, 1)` | `(ram, 0x98635c, 1), (ram, 0x98635c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 8763 | `0x5ef508` | **MULTIEQUAL** | `(ram, 0x986360, 1)` | `(ram, 0x986360, 1), (ram, 0x986360, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 8764 | `0x5ef508` | **MULTIEQUAL** | `(ram, 0xcc3ae8, 4)` | `(ram, 0xcc3ae8, 4), (ram, 0xcc3ae8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 8765 | `0x5ef508` | **MULTIEQUAL** | `(ram, 0xcc3aec, 4)` | `(ram, 0xcc3aec, 4), (ram, 0xcc3aec, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 8766 | `0x5ef508` | **MULTIEQUAL** | `(ram, 0xcc3af0, 4)` | `(ram, 0xcc3af0, 4), (ram, 0xcc3af0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 8767 | `0x5ef508` | **MULTIEQUAL** | `(ram, 0xcc3af8, 1)` | `(ram, 0xcc3af8, 1), (ram, 0xcc3af8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 8768 | `0x5ef508` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 8769 | `0x5ef508` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 8770 | `0x5ef508` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 8771 | `0x5ef508` | **MULTIEQUAL** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (ram, 0x9be728, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 8772 | `0x5ef508` | **MULTIEQUAL** | `(ram, 0x9d2010, 8)` | `(ram, 0x9d2010, 8), (ram, 0x9d2010, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 8773 | `0x5ef508` | **MULTIEQUAL** | `(ram, 0x9f3e90, 1)` | `(ram, 0x9f3e90, 1), (ram, 0x9f3e90, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 8774 | `0x5ef508` | **MULTIEQUAL** | `(ram, 0xa8225a, 1)` | `(ram, 0xa8225a, 1), (ram, 0xa8225a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 8775 | `0x5ef508` | **MULTIEQUAL** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (ram, 0xca8925, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 8776 | `0x5ef508` | **MULTIEQUAL** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (ram, 0xcba913, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 8777 | `0x5ef508` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 8778 | `0x5ef508` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 8779 | `0x5ef508` | **MULTIEQUAL** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (ram, 0xcdc564, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 8780 | `0x5ef508` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 8781 | `0x5ef508` | **MULTIEQUAL** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (ram, 0xcdc590, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 8782 | `0x5ef508` | **MULTIEQUAL** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (ram, 0xcdc910, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 8783 | `0x5ef508` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 8784 | `0x5ef508` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 8785 | `0x5ef508` | **MULTIEQUAL** | `(ram, 0xd9f590, 4)` | `(ram, 0xd9f590, 4), (ram, 0xd9f590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 8786 | `0x5ef508` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 8787 | `0x5ef51c` | **CALL** | `` | `(ram, 0x324b30, 8), (unique, 0x23700, 8), (register, 0x40b8, 8), (con...` | Direct function call |
| 8788 | `0x5ef51c` | **INDIRECT** | `(ram, 0x98635c, 1)` | `(ram, 0x98635c, 1), (const, 0xe1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8789 | `0x5ef51c` | **INDIRECT** | `(ram, 0x986360, 1)` | `(ram, 0x986360, 1), (const, 0xe1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8790 | `0x5ef51c` | **INDIRECT** | `(ram, 0xcc3ae8, 4)` | `(ram, 0xcc3ae8, 4), (const, 0xe1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8791 | `0x5ef51c` | **INDIRECT** | `(ram, 0xcc3aec, 4)` | `(ram, 0xcc3aec, 4), (const, 0xe1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8792 | `0x5ef51c` | **INDIRECT** | `(ram, 0xcc3af0, 4)` | `(ram, 0xcc3af0, 4), (const, 0xe1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8793 | `0x5ef51c` | **INDIRECT** | `(ram, 0xcc3af8, 1)` | `(ram, 0xcc3af8, 1), (const, 0xe1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8794 | `0x5ef51c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xe1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8795 | `0x5ef51c` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0xe1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8796 | `0x5ef51c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0xe1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8797 | `0x5ef51c` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0xe1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8798 | `0x5ef51c` | **INDIRECT** | `(ram, 0x9d2010, 8)` | `(ram, 0x9d2010, 8), (const, 0xe1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8799 | `0x5ef51c` | **INDIRECT** | `(ram, 0x9f3e90, 1)` | `(ram, 0x9f3e90, 1), (const, 0xe1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8800 | `0x5ef51c` | **INDIRECT** | `(ram, 0xa8225a, 1)` | `(ram, 0xa8225a, 1), (const, 0xe1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8801 | `0x5ef51c` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0xe1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8802 | `0x5ef51c` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0xe1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8803 | `0x5ef51c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xe1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8804 | `0x5ef51c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xe1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8805 | `0x5ef51c` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0xe1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8806 | `0x5ef51c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xe1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8807 | `0x5ef51c` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0xe1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8808 | `0x5ef51c` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0xe1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8809 | `0x5ef51c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xe1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8810 | `0x5ef51c` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0xe1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8811 | `0x5ef51c` | **INDIRECT** | `(ram, 0xd9f590, 4)` | `(ram, 0xd9f590, 4), (const, 0xe1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8812 | `0x5ef520` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 8813 | `0x5ef520` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x119, 8)` | Pointer subtraction or struct field offset access |
| 8814 | `0x5ef52c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10002713, 8)` | Load value from memory address |
| 8815 | `0x5ef52c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 8816 | `0x5ef52c` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 8817 | `0x5ef52c` | **MULTIEQUAL** | `(ram, 0x98635c, 1)` | `(ram, 0x98635c, 1), (ram, 0x98635c, 1), (ram, 0x98635c, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 8818 | `0x5ef52c` | **MULTIEQUAL** | `(ram, 0x986360, 1)` | `(ram, 0x986360, 1), (ram, 0x986360, 1), (ram, 0x986360, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 8819 | `0x5ef52c` | **MULTIEQUAL** | `(ram, 0xcc3ae8, 4)` | `(ram, 0xcc3ae8, 4), (ram, 0xcc3ae8, 4), (ram, 0xcc3ae8, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 8820 | `0x5ef52c` | **MULTIEQUAL** | `(ram, 0xcc3aec, 4)` | `(ram, 0xcc3aec, 4), (ram, 0xcc3aec, 4), (ram, 0xcc3aec, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 8821 | `0x5ef52c` | **MULTIEQUAL** | `(ram, 0xcc3af0, 4)` | `(ram, 0xcc3af0, 4), (ram, 0xcc3af0, 4), (ram, 0xcc3af0, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 8822 | `0x5ef52c` | **MULTIEQUAL** | `(ram, 0xcc3af8, 1)` | `(ram, 0xcc3af8, 1), (ram, 0xcc3af8, 1), (ram, 0xcc3af8, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 8823 | `0x5ef52c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 8824 | `0x5ef52c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 8825 | `0x5ef52c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 8826 | `0x5ef52c` | **MULTIEQUAL** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (ram, 0x9be728, 4), (ram, 0x9be728, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 8827 | `0x5ef52c` | **MULTIEQUAL** | `(ram, 0x9d2010, 8)` | `(ram, 0x9d2010, 8), (ram, 0x9d2010, 8), (ram, 0x9d2010, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 8828 | `0x5ef52c` | **MULTIEQUAL** | `(ram, 0x9f3e90, 1)` | `(ram, 0x9f3e90, 1), (ram, 0x9f3e90, 1), (ram, 0x9f3e90, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 8829 | `0x5ef52c` | **MULTIEQUAL** | `(ram, 0xa8225a, 1)` | `(ram, 0xa8225a, 1), (ram, 0xa8225a, 1), (ram, 0xa8225a, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 8830 | `0x5ef52c` | **MULTIEQUAL** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (ram, 0xca8925, 1), (ram, 0xca8925, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 8831 | `0x5ef52c` | **MULTIEQUAL** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (ram, 0xcba913, 1), (ram, 0xcba913, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 8832 | `0x5ef52c` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 8833 | `0x5ef52c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 8834 | `0x5ef52c` | **MULTIEQUAL** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (ram, 0xcdc564, 4), (ram, 0xcdc564, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 8835 | `0x5ef52c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 8836 | `0x5ef52c` | **MULTIEQUAL** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (ram, 0xcdc590, 1), (ram, 0xcdc590, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 8837 | `0x5ef52c` | **MULTIEQUAL** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (ram, 0xcdc910, 8), (ram, 0xcdc910, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 8838 | `0x5ef52c` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 8839 | `0x5ef52c` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 8840 | `0x5ef52c` | **MULTIEQUAL** | `(ram, 0xd9f590, 4)` | `(ram, 0xd9f590, 4), (ram, 0xd9f590, 4), (ram, 0xd9f590, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 8841 | `0x5ef52c` | **PTRSUB** | `(unique, 0x10002713, 8)` | `(register, 0x40c8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8842 | `0x5ef530` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 8843 | `0x5ef530` | **PTRSUB** | `(unique, 0x10003457, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8844 | `0x5ef530` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10003457, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 8845 | `0x5ef534` | **LOAD** | `(unique, 0x10003a9f, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 8846 | `0x5ef534` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4050, 8), (const, 0x5a0, 8)` | Pointer subtraction or struct field offset access |
| 8847 | `0x5ef534` | **CAST** | `(register, 0x4058, 8)` | `(unique, 0x10003a9f, 8)` | Type cast without changing bit representation |
| 8848 | `0x5ef538` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 8), (register, 0x4048, 8)` | Integer inequality comparison (!=) |
| 8849 | `0x5ef53c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 8850 | `0x5ef53c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100036c8, 8), (unique, 0x100036d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 8851 | `0x5ef53c` | **COPY** | `(unique, 0x100036c8, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 8852 | `0x5ef53c` | **COPY** | `(unique, 0x100036d0, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 8853 | `0x5ef540` | **COPY** | `(unique, 0x3b500, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 8854 | `0x5ef540` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 8855 | `0x5ef540` | **COPY** | `(unique, 0x10003858, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 8856 | `0x5ef540` | **COPY** | `(unique, 0x10003860, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 8857 | `0x5ef544` | **INT_EQUAL** | `(unique, 0x1000178c, 1)` | `(register, 0x4000, 4), (const, 0x2bc, 4)` | Integer equality comparison (==) |
| 8858 | `0x5ef548` | **CBRANCH** | `` | `(ram, 0x5ef4a0, 1), (unique, 0x1000178c, 1)` | Conditional branch based on boolean condition |
| 8859 | `0x5ef548` | **MULTIEQUAL** | `(unique, 0x1000178d, 8)` | `(unique, 0x10003850, 8), (unique, 0x10003858, 8), (unique, 0x10003860...` | SSA phi-node: merge values from multiple control-flow paths |
| 8860 | `0x5ef548` | **MULTIEQUAL** | `(unique, 0x10001795, 8)` | `(unique, 0x10003868, 8), (unique, 0x3b500, 8), (unique, 0x3b500, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 8861 | `0x5ef548` | **MULTIEQUAL** | `(unique, 0x1000179d, 1)` | `(ram, 0x98635c, 1), (ram, 0x98635c, 1), (ram, 0x98635c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 8862 | `0x5ef548` | **MULTIEQUAL** | `(unique, 0x1000179e, 1)` | `(ram, 0x986360, 1), (ram, 0x986360, 1), (ram, 0x986360, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 8863 | `0x5ef548` | **MULTIEQUAL** | `(unique, 0x1000179f, 4)` | `(ram, 0xcc3ae8, 4), (ram, 0xcc3ae8, 4), (ram, 0xcc3ae8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 8864 | `0x5ef548` | **MULTIEQUAL** | `(unique, 0x100017a3, 4)` | `(ram, 0xcc3aec, 4), (ram, 0xcc3aec, 4), (ram, 0xcc3aec, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 8865 | `0x5ef548` | **MULTIEQUAL** | `(unique, 0x100017a7, 4)` | `(ram, 0xcc3af0, 4), (ram, 0xcc3af0, 4), (ram, 0xcc3af0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 8866 | `0x5ef548` | **MULTIEQUAL** | `(unique, 0x100017ab, 1)` | `(ram, 0xcc3af8, 1), (ram, 0xcc3af8, 1), (ram, 0xcc3af8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 8867 | `0x5ef548` | **MULTIEQUAL** | `(unique, 0x100017ac, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 8868 | `0x5ef548` | **MULTIEQUAL** | `(unique, 0x100017b0, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 8869 | `0x5ef548` | **MULTIEQUAL** | `(unique, 0x100017b4, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 8870 | `0x5ef548` | **MULTIEQUAL** | `(unique, 0x100017bc, 4)` | `(ram, 0x9be728, 4), (ram, 0x9be728, 4), (ram, 0x9be728, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 8871 | `0x5ef548` | **MULTIEQUAL** | `(unique, 0x100017c0, 8)` | `(ram, 0x9d2010, 8), (ram, 0x9d2010, 8), (ram, 0x9d2010, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 8872 | `0x5ef548` | **MULTIEQUAL** | `(unique, 0x100017c8, 1)` | `(ram, 0x9f3e90, 1), (ram, 0x9f3e90, 1), (ram, 0x9f3e90, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 8873 | `0x5ef548` | **MULTIEQUAL** | `(unique, 0x100017c9, 1)` | `(ram, 0xa8225a, 1), (ram, 0xa8225a, 1), (ram, 0xa8225a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 8874 | `0x5ef548` | **MULTIEQUAL** | `(unique, 0x100017ca, 1)` | `(ram, 0xca8925, 1), (ram, 0xca8925, 1), (ram, 0xca8925, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 8875 | `0x5ef548` | **MULTIEQUAL** | `(unique, 0x100017cb, 1)` | `(ram, 0xcba913, 1), (ram, 0xcba913, 1), (ram, 0xcba913, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 8876 | `0x5ef548` | **MULTIEQUAL** | `(unique, 0x100017cc, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 8877 | `0x5ef548` | **MULTIEQUAL** | `(unique, 0x100017d0, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 8878 | `0x5ef548` | **MULTIEQUAL** | `(unique, 0x100017d4, 4)` | `(ram, 0xcdc564, 4), (ram, 0xcdc564, 4), (ram, 0xcdc564, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 8879 | `0x5ef548` | **MULTIEQUAL** | `(unique, 0x100017d8, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 8880 | `0x5ef548` | **MULTIEQUAL** | `(unique, 0x100017dc, 1)` | `(ram, 0xcdc590, 1), (ram, 0xcdc590, 1), (ram, 0xcdc590, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 8881 | `0x5ef548` | **MULTIEQUAL** | `(unique, 0x100017dd, 8)` | `(ram, 0xcdc910, 8), (ram, 0xcdc910, 8), (ram, 0xcdc910, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 8882 | `0x5ef548` | **MULTIEQUAL** | `(unique, 0x100017e5, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 8883 | `0x5ef548` | **MULTIEQUAL** | `(unique, 0x100017e6, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 8884 | `0x5ef548` | **MULTIEQUAL** | `(unique, 0x100017e8, 4)` | `(ram, 0xd9f590, 4), (ram, 0xd9f590, 4), (ram, 0xd9f590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 8885 | `0x5ef548` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 8886 | `0x5ef550` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 8887 | `0x5ef550` | **PTRSUB** | `(unique, 0x10001607, 8)` | `(unique, 0x10003680, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8888 | `0x5ef550` | **PTRSUB** | `(unique, 0x10001617, 8)` | `(unique, 0x10001607, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8889 | `0x5ef550` | **PTRSUB** | `(unique, 0x10001627, 8)` | `(unique, 0x10001617, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8890 | `0x5ef550` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001627, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 8891 | `0x5ef554` | **PTRSUB** | `(unique, 0x1000163f, 8)` | `(unique, 0x10003680, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8892 | `0x5ef554` | **PTRSUB** | `(unique, 0x1000164f, 8)` | `(unique, 0x1000163f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8893 | `0x5ef554` | **PTRSUB** | `(unique, 0x1000165f, 8)` | `(unique, 0x1000164f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8894 | `0x5ef554` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000165f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 8895 | `0x5ef560` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 8896 | `0x5ef564` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 8897 | `0x5ef568` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 8898 | `0x5ef568` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100036b8, 8), (unique, 0x100036c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 8899 | `0x5ef568` | **COPY** | `(unique, 0x100036b8, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 8900 | `0x5ef568` | **COPY** | `(unique, 0x100036c0, 8)` | `(unique, 0x10003aaf, 8)` | Direct copy/assignment of a value |
| 8901 | `0x5ef568` | **CAST** | `(unique, 0x10003aaf, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 8902 | `0x5ef578` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31a450, 8), (register, 0x4000, 8), (const, 0x1, 1), (const, 0...` | Direct function call |
| 8903 | `0x5ef578` | **INDIRECT** | `(ram, 0x98635c, 1)` | `(unique, 0x1000179d, 1), (const, 0x10f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8904 | `0x5ef578` | **INDIRECT** | `(ram, 0x986360, 1)` | `(unique, 0x1000179e, 1), (const, 0x10f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8905 | `0x5ef578` | **INDIRECT** | `(ram, 0xcc3ae8, 4)` | `(unique, 0x1000179f, 4), (const, 0x10f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8906 | `0x5ef578` | **INDIRECT** | `(ram, 0xcc3aec, 4)` | `(unique, 0x100017a3, 4), (const, 0x10f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8907 | `0x5ef578` | **INDIRECT** | `(ram, 0xcc3af0, 4)` | `(unique, 0x100017a7, 4), (const, 0x10f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8908 | `0x5ef578` | **INDIRECT** | `(ram, 0xcc3af8, 1)` | `(unique, 0x100017ab, 1), (const, 0x10f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8909 | `0x5ef578` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(unique, 0x100017ac, 4), (const, 0x10f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8910 | `0x5ef578` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(unique, 0x100017b0, 4), (const, 0x10f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8911 | `0x5ef578` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(unique, 0x100017b4, 8), (const, 0x10f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8912 | `0x5ef578` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(unique, 0x100017bc, 4), (const, 0x10f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8913 | `0x5ef578` | **INDIRECT** | `(ram, 0x9d2010, 8)` | `(unique, 0x100017c0, 8), (const, 0x10f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8914 | `0x5ef578` | **INDIRECT** | `(ram, 0x9f3e90, 1)` | `(unique, 0x100017c8, 1), (const, 0x10f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8915 | `0x5ef578` | **INDIRECT** | `(ram, 0xa8225a, 1)` | `(unique, 0x100017c9, 1), (const, 0x10f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8916 | `0x5ef578` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(unique, 0x100017ca, 1), (const, 0x10f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8917 | `0x5ef578` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(unique, 0x100017cb, 1), (const, 0x10f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8918 | `0x5ef578` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(unique, 0x100017cc, 4), (const, 0x10f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8919 | `0x5ef578` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(unique, 0x100017d0, 4), (const, 0x10f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8920 | `0x5ef578` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(unique, 0x100017d4, 4), (const, 0x10f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8921 | `0x5ef578` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(unique, 0x100017d8, 4), (const, 0x10f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8922 | `0x5ef578` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(unique, 0x100017dc, 1), (const, 0x10f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8923 | `0x5ef578` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(unique, 0x100017dd, 8), (const, 0x10f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8924 | `0x5ef578` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(unique, 0x100017e5, 1), (const, 0x10f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8925 | `0x5ef578` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(unique, 0x100017e6, 2), (const, 0x10f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8926 | `0x5ef578` | **INDIRECT** | `(ram, 0xd9f590, 4)` | `(unique, 0x100017e8, 4), (const, 0x10f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8927 | `0x5ef578` | **PTRSUB** | `(unique, 0x10003ab7, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 8928 | `0x5ef580` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 8929 | `0x5ef580` | **CBRANCH** | `` | `(ram, 0x5edde0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 8930 | `0x5ef584` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000167f, 8)` | Load value from memory address |
| 8931 | `0x5ef584` | **PTRSUB** | `(unique, 0x1000167f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8932 | `0x5ef58c` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 8933 | `0x5ef58c` | **PTRSUB** | `(unique, 0x1000271b, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8934 | `0x5ef58c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000271b, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 8935 | `0x5ef590` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x70, 8)` | Direct function call |
| 8936 | `0x5ef590` | **INDIRECT** | `(ram, 0x98635c, 1)` | `(ram, 0x98635c, 1), (const, 0x1103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8937 | `0x5ef590` | **INDIRECT** | `(ram, 0x986360, 1)` | `(ram, 0x986360, 1), (const, 0x1103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8938 | `0x5ef590` | **INDIRECT** | `(ram, 0xcc3ae8, 4)` | `(ram, 0xcc3ae8, 4), (const, 0x1103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8939 | `0x5ef590` | **INDIRECT** | `(ram, 0xcc3aec, 4)` | `(ram, 0xcc3aec, 4), (const, 0x1103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8940 | `0x5ef590` | **INDIRECT** | `(ram, 0xcc3af0, 4)` | `(ram, 0xcc3af0, 4), (const, 0x1103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8941 | `0x5ef590` | **INDIRECT** | `(ram, 0xcc3af8, 1)` | `(ram, 0xcc3af8, 1), (const, 0x1103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8942 | `0x5ef590` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x1103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8943 | `0x5ef590` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x1103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8944 | `0x5ef590` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x1103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8945 | `0x5ef590` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x1103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8946 | `0x5ef590` | **INDIRECT** | `(ram, 0x9d2010, 8)` | `(ram, 0x9d2010, 8), (const, 0x1103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8947 | `0x5ef590` | **INDIRECT** | `(ram, 0x9f3e90, 1)` | `(ram, 0x9f3e90, 1), (const, 0x1103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8948 | `0x5ef590` | **INDIRECT** | `(ram, 0xa8225a, 1)` | `(ram, 0xa8225a, 1), (const, 0x1103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8949 | `0x5ef590` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x1103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8950 | `0x5ef590` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x1103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8951 | `0x5ef590` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x1103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8952 | `0x5ef590` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8953 | `0x5ef590` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x1103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8954 | `0x5ef590` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8955 | `0x5ef590` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x1103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8956 | `0x5ef590` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x1103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8957 | `0x5ef590` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8958 | `0x5ef590` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x1103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8959 | `0x5ef590` | **INDIRECT** | `(ram, 0xd9f590, 4)` | `(ram, 0xd9f590, 4), (const, 0x1103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8960 | `0x5ef5a4` | **CALL** | `` | `(ram, 0x31e580, 8), (unique, 0x10003abf, 8), (unique, 0x10003680, 8),...` | Direct function call |
| 8961 | `0x5ef5a4` | **INDIRECT** | `(ram, 0x98635c, 1)` | `(ram, 0x98635c, 1), (const, 0x110b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8962 | `0x5ef5a4` | **INDIRECT** | `(ram, 0x986360, 1)` | `(ram, 0x986360, 1), (const, 0x110b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8963 | `0x5ef5a4` | **INDIRECT** | `(ram, 0xcc3ae8, 4)` | `(ram, 0xcc3ae8, 4), (const, 0x110b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8964 | `0x5ef5a4` | **INDIRECT** | `(ram, 0xcc3aec, 4)` | `(ram, 0xcc3aec, 4), (const, 0x110b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8965 | `0x5ef5a4` | **INDIRECT** | `(ram, 0xcc3af0, 4)` | `(ram, 0xcc3af0, 4), (const, 0x110b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8966 | `0x5ef5a4` | **INDIRECT** | `(ram, 0xcc3af8, 1)` | `(ram, 0xcc3af8, 1), (const, 0x110b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8967 | `0x5ef5a4` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x110b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8968 | `0x5ef5a4` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x110b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8969 | `0x5ef5a4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x110b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8970 | `0x5ef5a4` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x110b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8971 | `0x5ef5a4` | **INDIRECT** | `(ram, 0x9d2010, 8)` | `(ram, 0x9d2010, 8), (const, 0x110b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8972 | `0x5ef5a4` | **INDIRECT** | `(ram, 0x9f3e90, 1)` | `(ram, 0x9f3e90, 1), (const, 0x110b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8973 | `0x5ef5a4` | **INDIRECT** | `(ram, 0xa8225a, 1)` | `(ram, 0xa8225a, 1), (const, 0x110b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8974 | `0x5ef5a4` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x110b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8975 | `0x5ef5a4` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x110b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8976 | `0x5ef5a4` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x110b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8977 | `0x5ef5a4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x110b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8978 | `0x5ef5a4` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x110b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8979 | `0x5ef5a4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x110b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8980 | `0x5ef5a4` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x110b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8981 | `0x5ef5a4` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x110b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8982 | `0x5ef5a4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x110b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8983 | `0x5ef5a4` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x110b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8984 | `0x5ef5a4` | **INDIRECT** | `(ram, 0xd9f590, 4)` | `(ram, 0xd9f590, 4), (const, 0x110b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8985 | `0x5ef5a4` | **CAST** | `(unique, 0x10003abf, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 8986 | `0x5ef5a8` | **BRANCH** | `` | `(ram, 0x5ef508, 1)` | Unconditional jump to target address |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| INT_AND | Bitwise AND |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_LESS | Unsigned integer less-than (<) |
| FLOAT_DIV | Floating-point division |
| FLOAT_MULT | Floating-point multiplication |
| TRUNC | P-code operation |
| INT_ADD | Integer addition |
| BRANCH | Unconditional jump to target address |
| INT_SUB | Integer subtraction |
| INT_SLESS | Signed integer less-than (<) |
| INT_2COMP | Two's complement negation (unary minus) |
| FLOAT_EQUAL | Floating-point equality comparison |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_MULT | Integer multiplication |
| INT2FLOAT | P-code operation |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_DIV | Unsigned integer division |
| FLOAT_LESS | Floating-point less-than |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_SRIGHT | Signed (arithmetic) right bit shift |
| INT_XOR | Bitwise exclusive OR |
| CALLIND | Indirect (virtual/computed) function call |
| INT_OR | Bitwise OR |
| FLOAT_SQRT | Floating-point square root |
| FLOAT_NOTEQUAL | Floating-point inequality comparison |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| RETURN | Return from current function |
| FLOAT_SUB | Floating-point subtraction |
| PIECE | Concatenate two values into a larger one |
| INT_LEFT | Left bit shift |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| INT_SLESSEQUAL | Signed integer less-than-or-equal (<=) |
| BOOL_OR | Boolean OR |
| BOOL_AND | Boolean AND |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar1 | (unique, 0x23700, 8) | ? | — | 35657 | 36577 | 920 |
| pBike | (unique, 0x3b500, 8) | ? | — | 6191 | 8002 | 1811 |
| pBike | (unique, 0x10003708, 8) | ? | — | 8002 | 36489 | 28487 |
| pBike | (unique, 0x10003710, 8) | ? | — | 8002 | 36490 | 28488 |
| pCVar4 | (unique, 0x3b500, 8) | ? | — | 8023 | 35490 | 27467 |
| pCVar4 | (unique, 0x3b500, 8) | ? | — | 8018 | 36569 | 28551 |
| pCVar4 | (unique, 0x3b500, 8) | ? | — | 8016 | 35767 | 27751 |
| pCVar4 | (unique, 0x3b500, 8) | ? | — | 7996 | 36604 | 28608 |
| pCVar4 | (unique, 0x3b500, 8) | ? | — | 7993 | 36606 | 28613 |
| pCVar4 | (unique, 0x3b500, 8) | ? | — | 7992 | 36614 | 28622 |
| pCVar4 | (unique, 0x3b500, 8) | ? | — | 7986 | 36623 | 28637 |
| pCVar4 | (unique, 0x3b500, 8) | ? | — | 7983 | 36626 | 28643 |
| pCVar4 | (unique, 0x3b500, 8) | ? | — | 8012 | 36068 | 28056 |
| pCVar4 | (unique, 0x3b500, 8) | ? | — | 8008 | 36446 | 28438 |
| pCVar4 | (unique, 0x3b500, 8) | ? | — | 8004 | 36139 | 28135 |
| pCVar4 | (unique, 0x100036a8, 8) | ? | — | 7983 | 36477 | 28494 |
| pCVar4 | (unique, 0x100036b0, 8) | ? | — | 7983 | 36478 | 28495 |
| pCVar4 | (unique, 0x100036b8, 8) | ? | — | 7986 | 36479 | 28493 |
| pCVar4 | (unique, 0x100036c0, 8) | ? | — | 7986 | 36480 | 28494 |
| pCVar4 | (unique, 0x100036d8, 8) | ? | — | 7992 | 36483 | 28491 |
| pCVar4 | (unique, 0x100036e0, 8) | ? | — | 7992 | 36484 | 28492 |
| pCVar4 | (unique, 0x100036e8, 8) | ? | — | 7993 | 36485 | 28492 |
| pCVar4 | (unique, 0x100036f0, 8) | ? | — | 7993 | 36486 | 28493 |
| pCVar4 | (unique, 0x100036f8, 8) | ? | — | 7996 | 36487 | 28491 |
| pCVar4 | (unique, 0x10003700, 8) | ? | — | 7996 | 36488 | 28492 |
| pCVar4 | (unique, 0x10003718, 8) | ? | — | 8004 | 36491 | 28487 |
| pCVar4 | (unique, 0x10003720, 8) | ? | — | 8004 | 36492 | 28488 |
| pCVar4 | (unique, 0x10003728, 8) | ? | — | 8008 | 36493 | 28485 |
| pCVar4 | (unique, 0x10003730, 8) | ? | — | 8008 | 36494 | 28486 |
| pCVar4 | (unique, 0x10003738, 8) | ? | — | 8012 | 36495 | 28483 |
| pCVar4 | (unique, 0x10003740, 8) | ? | — | 8012 | 36496 | 28484 |
| pCVar4 | (unique, 0x10003748, 8) | ? | — | 8016 | 36497 | 28481 |
| pCVar4 | (unique, 0x10003750, 8) | ? | — | 8016 | 36498 | 28482 |
| pCVar4 | (unique, 0x10003758, 8) | ? | — | 8018 | 36499 | 28481 |
| pCVar4 | (unique, 0x10003760, 8) | ? | — | 8018 | 36500 | 28482 |
| pCVar4 | (unique, 0x10003788, 8) | ? | — | 8023 | 36505 | 28482 |
| pCVar4 | (unique, 0x10003790, 8) | ? | — | 8023 | 36506 | 28483 |
| puVar2 | (unique, 0x23700, 8) | ? | — | 35662 | 36576 | 914 |
| pCVar3 | (unique, 0x3b500, 8) | ? | — | 8021 | 35501 | 27480 |
| pCVar3 | (unique, 0x10003778, 8) | ? | — | 8021 | 36503 | 28482 |
| pCVar3 | (unique, 0x10003780, 8) | ? | — | 8021 | 36504 | 28483 |
| eVar7 | (unique, 0x48f00, 4) | ? | — | 3810 | 4494 | 684 |
| cVar8 | (unique, 0x4a100, 1) | ? | — | 4890 | 36409 | 31519 |
| cVar8 | (unique, 0x4a100, 1) | ? | — | 4888 | 36409 | 31521 |
| cVar8 | (unique, 0x4a100, 1) | ? | — | 4718 | 36409 | 31691 |
| cVar8 | (unique, 0x4a100, 1) | ? | — | 3612 | 36409 | 32797 |
| cVar8 | (unique, 0x4a100, 1) | ? | — | 4847 | 36409 | 31562 |
| cVar8 | (unique, 0x4a100, 1) | ? | — | 938 | 36409 | 35471 |
| cVar8 | (unique, 0x4a100, 1) | ? | — | 4878 | 36409 | 31531 |
| cVar8 | (unique, 0x4a100, 1) | ? | — | 3107 | 36409 | 33302 |
| pCVar5 | (unique, 0x3b500, 8) | ? | — | 7991 | 35348 | 27357 |
| pCVar5 | (unique, 0x10001795, 8) | ? | — | 4236 | 35348 | 31112 |
| pCVar5 | (unique, 0x100036c8, 8) | ? | — | 7991 | 36481 | 28490 |
| pCVar5 | (unique, 0x100036d0, 8) | ? | — | 7991 | 36482 | 28491 |
| pCVar5 | (unique, 0x10003868, 8) | ? | — | 35348 | 36539 | 1191 |
| UVar6 | (unique, 0x48f00, 4) | ? | — | 6057 | 6099 | 42 |
| in_d3 | (register, 0x5060, 8) | ? | — | 17980 | 17984 | 4 |
| in_d3 | (register, 0x5060, 8) | ? | — | 17980 | 17984 | 4 |
| in_d3 | (register, 0x5060, 8) | ? | — | 17864 | 17981 | 117 |
| in_d3 | (register, 0x5060, 8) | ? | — | 17775 | 17981 | 206 |
| in_d3 | (register, 0x5060, 8) | ? | — | 17984 | 17992 | 8 |
| in_d3 | (register, 0x5060, 8) | ? | — | 17863 | 17992 | 129 |
| in_d3 | (register, 0x5060, 8) | ? | — | 17862 | 17992 | 130 |
| in_d3 | (register, 0x5060, 8) | ? | — | 17861 | 17862 | 1 |
| in_d3 | (register, 0x5060, 8) | ? | — | 17860 | 17861 | 1 |
| in_d3 | (register, 0x5060, 8) | ? | — | 17859 | 17860 | 1 |
| in_d3 | (register, 0x5060, 8) | ? | — | 17858 | 17859 | 1 |
| in_d3 | (register, 0x5060, 8) | ? | — | 17858 | 18003 | 145 |
| in_d3 | (register, 0x5060, 8) | ? | — | 17845 | 18003 | 158 |
| in_d3 | (register, 0x5060, 8) | ? | — | 17844 | 18003 | 159 |
| in_d3 | (register, 0x5060, 8) | ? | — | 17843 | 18003 | 160 |
| in_d3 | (register, 0x5060, 8) | ? | — | 17843 | 18012 | 169 |
| in_d3 | (register, 0x5060, 8) | ? | — | 17842 | 18012 | 170 |
| in_d3 | (register, 0x5060, 8) | ? | — | 17842 | 18013 | 171 |
| in_d3 | (register, 0x5060, 8) | ? | — | 17841 | 18013 | 172 |
| in_d3 | (register, 0x5060, 8) | ? | — | 17841 | 18015 | 174 |
| in_d3 | (register, 0x5060, 8) | ? | — | 17840 | 18015 | 175 |
| in_d3 | (register, 0x5060, 8) | ? | — | 17839 | 18015 | 176 |
| in_d3 | (register, 0x5060, 8) | ? | — | 17839 | 18017 | 178 |
| in_d3 | (register, 0x5060, 8) | ? | — | 17838 | 18015 | 177 |
| in_d3 | (register, 0x5060, 8) | ? | — | 17837 | 18017 | 180 |
| in_d3 | (register, 0x5060, 8) | ? | — | 17836 | 18017 | 181 |
| in_d3 | (register, 0x5060, 8) | ? | — | 17835 | 17836 | 1 |
| in_d3 | (register, 0x5060, 8) | ? | — | 17835 | 18011 | 176 |
| in_d3 | (register, 0x5060, 8) | ? | — | 18009 | 18010 | 1 |
| in_d3 | (register, 0x5060, 8) | ? | — | 18008 | 18011 | 3 |
| in_d3 | (register, 0x5060, 8) | ? | — | 17998 | 18011 | 13 |
| in_d3 | (register, 0x5060, 8) | ? | — | 17998 | 18010 | 12 |
| in_d3 | (register, 0x5060, 8) | ? | — | 17815 | 17998 | 183 |
| in_d3 | (register, 0x5060, 8) | ? | — | 17834 | 18014 | 180 |
| in_d3 | (register, 0x5060, 8) | ? | — | 17833 | 17834 | 1 |
| in_d3 | (register, 0x5060, 8) | ? | — | 17832 | 18016 | 184 |
| in_d3 | (register, 0x5060, 8) | ? | — | 17831 | 17832 | 1 |
| in_d3 | (register, 0x5060, 8) | ? | — | 17830 | 18009 | 179 |
| in_d3 | (register, 0x5060, 8) | ? | — | 17829 | 17830 | 1 |
| in_d3 | (register, 0x5060, 8) | ? | — | 17828 | 18016 | 188 |
| in_d3 | (register, 0x5060, 8) | ? | — | 17828 | 17828 | 0 |
| in_d3 | (register, 0x5060, 8) | ? | — | 17825 | 17998 | 173 |
| in_d3 | (register, 0x5060, 8) | ? | — | 18008 | 18014 | 6 |
| in_d3 | (register, 0x5060, 8) | ? | — | 17809 | 18008 | 199 |
| in_d3 | (register, 0x5060, 8) | ? | — | 18010 | 18016 | 6 |
| fVar52 | (unique, 0x33de00, 4) | ? | — | 3164 | 3259 | 95 |
| fVar52 | (register, 0x5004, 4) | ? | — | 1749 | 1759 | 10 |
| fVar52 | (register, 0x5040, 4) | ? | — | 1012 | 1041 | 29 |
| fVar52 | (register, 0x5040, 4) | ? | — | 2557 | 2569 | 12 |
| fVar52 | (register, 0x5040, 4) | ? | — | 1321 | 1333 | 12 |
| fVar52 | (register, 0x5040, 4) | ? | — | 16900 | 36452 | 19552 |
| fVar52 | (register, 0x5040, 4) | ? | — | 1930 | 16900 | 14970 |
| fVar52 | (register, 0x5040, 4) | ? | — | 2134 | 16900 | 14766 |
| fVar53 | (unique, 0x33de00, 4) | ? | — | 3179 | 3192 | 13 |
| fVar53 | (register, 0x5060, 4) | ? | — | 1024 | 1043 | 19 |
| pCVar40 | (unique, 0x1000178d, 8) | ? | — | 13057 | 35347 | 22290 |
| pCVar40 | (unique, 0x10003850, 8) | ? | — | 35347 | 36536 | 1189 |
| pCVar40 | (unique, 0x10003858, 8) | ? | — | 35347 | 36537 | 1190 |
| pCVar40 | (unique, 0x10003860, 8) | ? | — | 35347 | 36538 | 1191 |
| pCVar40 | (register, 0x4048, 8) | ? | — | 4249 | 23839 | 19590 |
| pCVar40 | (register, 0x4048, 8) | ? | — | 13057 | 36621 | 23564 |
| iVar41 | (unique, 0x3c500, 4) | ? | — | 5065 | 23080 | 18015 |
| iVar41 | (register, 0x4050, 4) | ? | — | 442 | 36470 | 36028 |
| iVar41 | (register, 0x4050, 4) | ? | — | 23080 | 23083 | 3 |
| iVar41 | (register, 0x4050, 4) | ? | — | 23080 | 23082 | 2 |
| iVar41 | (register, 0x4050, 4) | ? | — | 23080 | 23081 | 1 |
| iVar41 | (register, 0x4050, 4) | ? | — | 13213 | 23080 | 9867 |
| pCVar38 | (register, 0x4048, 8) | ? | — | 1672 | 36639 | 34967 |
| pCVar38 | (register, 0x4050, 8) | ? | — | 1815 | 36643 | 34828 |
| pCVar39 | (unique, 0x100037c8, 8) | ? | — | 13118 | 36513 | 23395 |
| pCVar39 | (unique, 0x100037d8, 8) | ? | — | 13118 | 36515 | 23397 |
| pCVar39 | (unique, 0x100037e0, 8) | ? | — | 13414 | 36516 | 23102 |
| pCVar39 | (unique, 0x100037f0, 8) | ? | — | 13414 | 36518 | 23104 |
| pCVar39 | (register, 0x4048, 8) | ? | — | 13118 | 36057 | 22939 |
| pCVar39 | (register, 0x4048, 8) | ? | — | 1878 | 36645 | 34767 |
| pCVar39 | (register, 0x4050, 8) | ? | — | 13414 | 36090 | 22676 |
| uVar44 | (register, 0x4058, 4) | ? | — | 36450 | 36647 | 197 |
| uVar45 | (register, 0x405c, 4) | ? | — | 36451 | 36648 | 197 |
| pCVar42 | (register, 0x4040, 8) | ? | — | 4516 | 35023 | 30507 |
| pCVar42 | (register, 0x4040, 8) | ? | — | 3707 | 35181 | 31474 |
| pCVar42 | (register, 0x4040, 8) | ? | — | 4437 | 35227 | 30790 |
| pCVar42 | (register, 0x4040, 8) | ? | — | 4303 | 35265 | 30962 |
| pCVar42 | (register, 0x4040, 8) | ? | — | 4260 | 35246 | 30986 |
| pCVar42 | (register, 0x4048, 8) | ? | — | 4936 | 35480 | 30544 |
| pCVar42 | (register, 0x4048, 8) | ? | — | 3524 | 35152 | 31628 |
| pCVar42 | (register, 0x4048, 8) | ? | — | 1888 | 36132 | 34244 |
| pCVar42 | (register, 0x4050, 8) | ? | — | 4967 | 35500 | 30533 |
| pCVar42 | (register, 0x4050, 8) | ? | — | 3127 | 35765 | 32638 |
| pCVar42 | (register, 0x4050, 8) | ? | — | 1682 | 36066 | 34384 |
| pCVar42 | (register, 0x4058, 8) | ? | — | 1825 | 36099 | 34274 |
| pCVar43 | (register, 0x4050, 8) | ? | — | 4368 | 36538 | 32170 |
| uVar47 | (unique, 0x48f00, 4) | ? | — | 5694 | 23594 | 17900 |
| uVar47 | (unique, 0x48f00, 4) | ? | — | 5995 | 23594 | 17599 |
| uVar47 | (register, 0x4048, 4) | ? | — | 5747 | 23594 | 17847 |
| uVar47 | (register, 0x5000, 4) | ? | — | 3281 | 36594 | 33313 |
| uVar48 | (unique, 0x100037f8, 8) | ? | — | 15061 | 36519 | 21458 |
| uVar48 | (register, 0x5000, 8) | ? | — | 14473 | 15062 | 589 |
| uVar48 | (register, 0x5000, 8) | ? | — | 15061 | 15067 | 6 |
| uVar48 | (register, 0x5000, 8) | ? | — | 15061 | 15067 | 6 |
| uVar48 | (register, 0x5000, 8) | ? | — | 14908 | 15067 | 159 |
| uVar48 | (register, 0x5000, 8) | ? | — | 14331 | 36642 | 22311 |
| uVar48 | (register, 0x5000, 8) | ? | — | 1718 | 15076 | 13358 |
| uVar48 | (register, 0x5000, 8) | ? | — | 2151 | 15076 | 12925 |
| pCVar46 | (register, 0x4040, 8) | ? | — | 4107 | 36302 | 32195 |
| pCVar46 | (register, 0x40a0, 8) | ? | — | 4658 | 35654 | 30996 |
| pCVar46 | (register, 0x40a0, 8) | ? | — | 4757 | 35783 | 31026 |
| pCVar46 | (register, 0x40a0, 8) | ? | — | 14075 | 35874 | 21799 |
| pCVar46 | (register, 0x40a0, 8) | ? | — | 3585 | 14075 | 10490 |
| pCVar46 | (register, 0x40a0, 8) | ? | — | 4353 | 14075 | 9722 |
| SearchCoors | (VARIABLE, 0x0, 12) | ? | — | 1958 | 6541 | 4583 |
| fVar50 | (register, 0x5000, 4) | ? | — | 5676 | 23407 | 17731 |
| fVar50 | (register, 0x5000, 4) | ? | — | 5651 | 23407 | 17756 |
| fVar50 | (register, 0x5000, 4) | ? | — | 23407 | 23408 | 1 |
| fVar50 | (register, 0x5000, 4) | ? | — | 5977 | 23557 | 17580 |
| fVar50 | (register, 0x5000, 4) | ? | — | 5952 | 23557 | 17605 |
| fVar50 | (register, 0x5000, 4) | ? | — | 23557 | 23558 | 1 |
| fVar50 | (register, 0x5000, 4) | ? | — | 5244 | 23304 | 18060 |
| fVar50 | (register, 0x5000, 4) | ? | — | 5219 | 23304 | 18085 |
| fVar50 | (register, 0x5000, 4) | ? | — | 23304 | 23305 | 1 |
| fVar50 | (register, 0x5000, 4) | ? | — | 457 | 461 | 4 |
| fVar50 | (register, 0x5000, 4) | ? | — | 485 | 23095 | 22610 |
| fVar50 | (register, 0x5000, 4) | ? | — | 560 | 23101 | 22541 |
| fVar50 | (register, 0x5000, 4) | ? | — | 541 | 23101 | 22560 |
| fVar50 | (register, 0x5000, 4) | ? | — | 5011 | 23101 | 18090 |
| fVar50 | (register, 0x5000, 4) | ? | — | 597 | 23116 | 22519 |
| fVar50 | (register, 0x5000, 4) | ? | — | 582 | 23116 | 22534 |
| fVar50 | (register, 0x5000, 4) | ? | — | 23116 | 23117 | 1 |
| fVar50 | (register, 0x5000, 4) | ? | — | 599 | 36564 | 35965 |
| fVar50 | (register, 0x5000, 4) | ? | — | 991 | 23198 | 22207 |
| fVar50 | (register, 0x5000, 4) | ? | — | 1163 | 36633 | 35470 |
| fVar50 | (register, 0x5000, 4) | ? | — | 2815 | 23238 | 20423 |
| fVar50 | (register, 0x5000, 4) | ? | — | 2809 | 23238 | 20429 |
| fVar50 | (register, 0x5000, 4) | ? | — | 2857 | 23238 | 20381 |
| fVar50 | (register, 0x5000, 4) | ? | — | 2719 | 23333 | 20614 |
| fVar50 | (register, 0x5000, 4) | ? | — | 1267 | 23212 | 21945 |
| fVar50 | (register, 0x5000, 4) | ? | — | 1257 | 23212 | 21955 |
| fVar50 | (register, 0x5000, 4) | ? | — | 2182 | 23212 | 21030 |
| fVar50 | (register, 0x5000, 4) | ? | — | 2606 | 23212 | 20606 |
| fVar50 | (register, 0x5000, 4) | ? | — | 2551 | 2562 | 11 |
| fVar50 | (register, 0x5000, 4) | ? | — | 1315 | 1326 | 11 |
| fVar50 | (register, 0x5000, 4) | ? | — | 23473 | 36454 | 12981 |
| fVar50 | (register, 0x5000, 4) | ? | — | 1918 | 23473 | 21555 |
| fVar50 | (register, 0x5000, 4) | ? | — | 23473 | 23474 | 1 |
| fVar50 | (register, 0x5020, 4) | ? | — | 5367 | 23373 | 18006 |
| fVar50 | (register, 0x5020, 4) | ? | — | 5651 | 36547 | 30896 |
| fVar50 | (register, 0x5020, 4) | ? | — | 5952 | 36549 | 30597 |
| fVar50 | (register, 0x5020, 4) | ? | — | 218 | 23271 | 23053 |
| fVar50 | (register, 0x5020, 4) | ? | — | 15877 | 15882 | 5 |
| fVar50 | (register, 0x5020, 4) | ? | — | 15877 | 15882 | 5 |
| fVar50 | (register, 0x5020, 4) | ? | — | 15761 | 15878 | 117 |
| fVar50 | (register, 0x5020, 4) | ? | — | 3341 | 15878 | 12537 |
| fVar50 | (register, 0x5020, 4) | ? | — | 15882 | 15890 | 8 |
| fVar50 | (register, 0x5020, 4) | ? | — | 15760 | 15890 | 130 |
| fVar50 | (register, 0x5020, 4) | ? | — | 15759 | 15890 | 131 |
| fVar50 | (register, 0x5020, 4) | ? | — | 15758 | 15759 | 1 |
| fVar50 | (register, 0x5020, 4) | ? | — | 713 | 15758 | 15045 |
| fVar50 | (register, 0x5020, 4) | ? | — | 1753 | 15893 | 14140 |
| fVar50 | (register, 0x5020, 4) | ? | — | 1712 | 15893 | 14181 |
| fVar50 | (register, 0x5020, 4) | ? | — | 2156 | 15893 | 13737 |
| fVar50 | (register, 0x5020, 4) | ? | — | 2042 | 15897 | 13855 |
| fVar50 | (register, 0x5020, 4) | ? | — | 1983 | 15897 | 13914 |
| fVar50 | (register, 0x5020, 4) | ? | — | 2021 | 15897 | 13876 |
| fVar50 | (register, 0x5060, 4) | ? | — | 5219 | 36560 | 31341 |
| fVar50 | (register, 0x5100, 4) | ? | — | 2058 | 23503 | 21445 |
| fVar51 | (register, 0x5000, 4) | ? | — | 1748 | 1758 | 10 |
| fVar51 | (register, 0x5000, 4) | ? | — | 2078 | 23496 | 21418 |
| fVar51 | (register, 0x5000, 4) | ? | — | 2028 | 23496 | 21468 |
| fVar51 | (register, 0x5000, 4) | ? | — | 2121 | 23496 | 21375 |
| fVar51 | (register, 0x5020, 4) | ? | — | 1018 | 1036 | 18 |
| fVar51 | (register, 0x5020, 4) | ? | — | 2545 | 2567 | 22 |
| fVar51 | (register, 0x5020, 4) | ? | — | 1309 | 1331 | 22 |
| fVar51 | (register, 0x5020, 4) | ? | — | 15880 | 36453 | 20573 |
| fVar51 | (register, 0x5020, 4) | ? | — | 1924 | 15880 | 13956 |
| fVar51 | (register, 0x5020, 4) | ? | — | 2140 | 15880 | 13740 |
| fVar51 | (register, 0x5040, 4) | ? | — | 16897 | 16902 | 5 |
| fVar51 | (register, 0x5040, 4) | ? | — | 16897 | 16902 | 5 |
| fVar51 | (register, 0x5040, 4) | ? | — | 16781 | 16898 | 117 |
| fVar51 | (register, 0x5040, 4) | ? | — | 3341 | 16898 | 13557 |
| fVar51 | (register, 0x5040, 4) | ? | — | 16902 | 16910 | 8 |
| fVar51 | (register, 0x5040, 4) | ? | — | 16780 | 16910 | 130 |
| fVar51 | (register, 0x5040, 4) | ? | — | 16779 | 16910 | 131 |
| fVar51 | (register, 0x5040, 4) | ? | — | 16778 | 16779 | 1 |
| fVar51 | (register, 0x5040, 4) | ? | — | 728 | 16778 | 16050 |
| extraout_d0 | (register, 0x5000, 8) | ? | — | 14945 | 36519 | 21574 |
| iVar49 | (unique, 0x39c00, 4) | ? | — | 427 | 7980 | 7553 |
| iVar49 | (unique, 0x39c00, 4) | ? | — | 449 | 7978 | 7529 |
| iVar49 | (unique, 0x10003688, 4) | ? | — | 7978 | 36469 | 28491 |
| iVar49 | (unique, 0x1000368c, 4) | ? | — | 7978 | 36470 | 28492 |
| iVar49 | (unique, 0x10003690, 4) | ? | — | 7980 | 36471 | 28491 |
| iVar49 | (unique, 0x10003694, 4) | ? | — | 7980 | 36472 | 28492 |
| iVar49 | (register, 0x4000, 4) | ? | — | 4394 | 35391 | 30997 |
| iVar49 | (register, 0x4000, 4) | ? | — | 23802 | 35391 | 11589 |
| iVar49 | (register, 0x4000, 4) | ? | — | 4211 | 35391 | 31180 |
| iVar49 | (register, 0x4000, 4) | ? | — | 4178 | 23802 | 19624 |
| iVar49 | (register, 0x4000, 4) | ? | — | 4133 | 23800 | 19667 |
| iVar49 | (register, 0x4000, 4) | ? | — | 23800 | 23807 | 7 |
| iVar49 | (register, 0x4000, 4) | ? | — | 23801 | 23806 | 5 |
| iVar49 | (register, 0x4000, 4) | ? | — | 23801 | 23805 | 4 |
| iVar49 | (register, 0x4000, 4) | ? | — | 23801 | 23804 | 3 |
| iVar49 | (register, 0x4000, 4) | ? | — | 23801 | 23803 | 2 |
| iVar49 | (register, 0x5004, 4) | ? | — | 3282 | 14908 | 11626 |
| this_01 | (register, 0x4000, 8) | ? | — | 852 | 36586 | 35734 |
| pCVar25 | (register, 0x4000, 8) | ? | — | 3658 | 3659 | 1 |
| pCVar25 | (register, 0x4000, 8) | ? | — | 3778 | 35192 | 31414 |
| pCVar25 | (register, 0x4000, 8) | ? | — | 2679 | 2680 | 1 |
| PlayerNumber | (register, 0x4008, 4) | ? | — | 60 | 4092 | 4032 |
| pCVar23 | (register, 0x4000, 8) | ? | — | 706 | 34955 | 34249 |
| pCVar24 | (register, 0x4000, 8) | ? | — | 782 | 783 | 1 |
| pCVar28 | (register, 0x4000, 8) | ? | — | 4661 | 36573 | 31912 |
| pCVar28 | (register, 0x4000, 8) | ? | — | 4759 | 36578 | 31819 |
| pCVar29 | (unique, 0x48700, 8) | ? | — | 4111 | 36310 | 32199 |
| pCVar29 | (register, 0x4000, 8) | ? | — | 3836 | 3844 | 8 |
| pCVar29 | (register, 0x4000, 8) | ? | — | 3889 | 3897 | 8 |
| pCVar26 | (register, 0x4000, 8) | ? | — | 3705 | 3740 | 35 |
| pCVar26 | (register, 0x4000, 8) | ? | — | 2685 | 2687 | 2 |
| pCVar27 | (register, 0x4000, 8) | ? | — | 3386 | 3392 | 6 |
| pCVar27 | (register, 0x4000, 8) | ? | — | 3432 | 3436 | 4 |
| pCVar27 | (register, 0x4000, 8) | ? | — | 3908 | 3924 | 16 |
| pCVar27 | (register, 0x4000, 8) | ? | — | 2839 | 2840 | 1 |
| pCVar32 | (register, 0x4040, 8) | ? | — | 35103 | 36638 | 1535 |
| local_c8 | (unique, 0x100017ac, 4) | ? | — | 26371 | 35355 | 8984 |
| local_c8 | (unique, 0x10003535, 4) | ? | — | 26389 | 36391 | 10002 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 26309 | 26309 | 0 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 26309 | 26496 | 187 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 26316 | 26493 | 177 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 26316 | 26317 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 26312 | 26313 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 26313 | 26496 | 183 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 26488 | 26496 | 8 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 26317 | 26497 | 180 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 26318 | 26497 | 179 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 26320 | 26497 | 177 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 26320 | 26495 | 175 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 26321 | 26495 | 174 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 26319 | 26495 | 176 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 26322 | 26495 | 173 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 26322 | 26490 | 168 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 26323 | 26490 | 167 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 26323 | 26489 | 166 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 26324 | 26489 | 165 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 26324 | 26482 | 158 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 26339 | 26482 | 143 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 26339 | 26340 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 26340 | 26341 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 26341 | 26342 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 26342 | 26433 | 91 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 26343 | 26474 | 131 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 26381 | 26473 | 92 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 26382 | 26433 | 51 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 26383 | 26473 | 90 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 26384 | 26473 | 89 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 26384 | 26385 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 26385 | 26386 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 26386 | 26387 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 26433 | 36391 | 9958 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 26389 | 26390 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 26390 | 26485 | 95 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 26391 | 26485 | 94 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 26391 | 26392 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 26392 | 26393 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 26393 | 26394 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 26394 | 26395 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 26395 | 26396 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 26396 | 26397 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 26397 | 26398 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 26398 | 26484 | 86 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 26457 | 26484 | 27 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 26399 | 26457 | 58 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 26400 | 26458 | 58 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 26400 | 26402 | 2 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 26402 | 26403 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 26403 | 26476 | 73 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 26401 | 26479 | 78 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 26406 | 26478 | 72 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 26407 | 26478 | 71 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 26408 | 26478 | 70 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 26404 | 26476 | 72 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 26325 | 26483 | 158 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 26327 | 26483 | 156 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 26327 | 26481 | 154 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 26328 | 26481 | 153 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 26328 | 26475 | 147 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 26329 | 36391 | 10062 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 26330 | 26475 | 145 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 26336 | 26337 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 26337 | 26338 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 26338 | 36391 | 10053 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 26314 | 26315 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 26315 | 26491 | 176 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 26491 | 26492 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 26492 | 26493 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 26476 | 26477 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 26477 | 26479 | 2 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 26405 | 26458 | 53 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 26405 | 26479 | 74 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 26426 | 26486 | 60 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 26426 | 26486 | 60 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 26466 | 26486 | 20 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 26432 | 26466 | 34 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 26432 | 26432 | 0 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 26427 | 26480 | 53 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 26428 | 26480 | 52 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 26429 | 26480 | 51 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 26429 | 26471 | 42 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 26430 | 26471 | 41 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 26466 | 26467 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 26430 | 26466 | 36 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 26431 | 26467 | 36 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 26326 | 26483 | 157 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 26310 | 26311 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 26311 | 26487 | 176 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 26487 | 26488 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 26488 | 26494 | 6 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 26493 | 26494 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 26408 | 26472 | 64 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 26409 | 26472 | 63 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 26410 | 26472 | 62 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 26410 | 26469 | 59 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 26411 | 26469 | 58 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 26412 | 26469 | 57 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 26412 | 26459 | 47 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 26413 | 26459 | 46 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 26414 | 26459 | 45 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 26414 | 26455 | 41 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 26415 | 26455 | 40 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 26416 | 26455 | 39 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 26416 | 26448 | 32 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 26417 | 26448 | 31 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 26447 | 26449 | 2 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 26418 | 26447 | 29 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 26418 | 26449 | 31 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 26419 | 26458 | 39 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 26419 | 26458 | 39 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 26423 | 26458 | 35 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 26421 | 26458 | 37 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 26425 | 26458 | 33 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 26422 | 26458 | 36 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 26420 | 26458 | 38 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 26424 | 26458 | 34 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 26330 | 26470 | 140 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 26331 | 36391 | 10060 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 26332 | 26470 | 138 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 26332 | 26333 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 26333 | 26334 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 26334 | 26463 | 129 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 26335 | 26463 | 128 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 26463 | 36391 | 9928 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 26344 | 26474 | 130 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 26464 | 26474 | 10 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 26461 | 26465 | 4 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 26345 | 26462 | 117 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 26345 | 26462 | 117 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 26461 | 26465 | 4 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 26346 | 26464 | 118 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 26346 | 26468 | 122 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 26347 | 26468 | 121 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 26348 | 26468 | 120 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 26348 | 26460 | 112 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 26349 | 26350 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 26350 | 26460 | 110 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 26351 | 26460 | 109 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 26351 | 26433 | 82 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 26375 | 26451 | 76 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 26376 | 26451 | 75 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 26377 | 26451 | 74 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 26377 | 26446 | 69 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 26387 | 26388 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 26388 | 36391 | 10003 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 26352 | 26444 | 92 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 26353 | 26444 | 91 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 26354 | 26444 | 90 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 26355 | 26356 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 26356 | 26444 | 88 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 3748 | 26357 | 22609 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 26357 | 26444 | 87 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 26358 | 26444 | 86 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 26359 | 26454 | 95 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 26359 | 26454 | 95 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 26360 | 26453 | 93 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 26360 | 26452 | 92 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 26452 | 26454 | 2 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 26361 | 26452 | 91 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 26361 | 26436 | 75 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 26362 | 26433 | 71 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 26363 | 26433 | 70 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 26364 | 26433 | 69 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 26365 | 26433 | 68 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 26366 | 26436 | 70 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 26367 | 26445 | 78 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 26369 | 26442 | 73 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 26370 | 26442 | 72 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 26370 | 26438 | 68 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 26399 | 26450 | 51 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 26367 | 26445 | 78 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 26368 | 26445 | 77 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 26368 | 26434 | 66 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 26437 | 26441 | 4 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 26437 | 35355 | 8918 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 26374 | 26434 | 60 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 26434 | 26446 | 12 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 26378 | 26446 | 68 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 26378 | 26379 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 26379 | 26435 | 56 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 26380 | 26435 | 55 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 26380 | 36391 | 10011 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 26438 | 35355 | 8917 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 26371 | 26433 | 62 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 26372 | 26373 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 26373 | 26435 | 62 |
| pCVar33 | (register, 0x4040, 8) | ? | — | 4837 | 35791 | 30954 |
| pCVar30 | (unique, 0x100037b0, 8) | ? | — | 12710 | 36510 | 23800 |
| pCVar30 | (unique, 0x100037b8, 8) | ? | — | 12710 | 36511 | 23801 |
| pCVar30 | (unique, 0x100037c0, 8) | ? | — | 12710 | 36512 | 23802 |
| pCVar30 | (register, 0x4008, 8) | ? | — | 623 | 11381 | 10758 |
| pCVar30 | (register, 0x4008, 8) | ? | — | 615 | 11381 | 10766 |
| pCVar30 | (register, 0x4008, 8) | ? | — | 584 | 36565 | 35981 |
| pCVar30 | (register, 0x4040, 8) | ? | — | 65 | 35411 | 35346 |
| pCVar30 | (register, 0x4040, 8) | ? | — | 12755 | 35491 | 22736 |
| pCVar30 | (register, 0x4040, 8) | ? | — | 4924 | 35459 | 30535 |
| pCVar30 | (register, 0x4040, 8) | ? | — | 12755 | 36561 | 23806 |
| pCVar30 | (register, 0x4040, 8) | ? | — | 635 | 35622 | 34987 |
| pCVar30 | (register, 0x4040, 8) | ? | — | 12733 | 35639 | 22906 |
| pCVar30 | (register, 0x4040, 8) | ? | — | 12732 | 35625 | 22893 |
| pCVar30 | (register, 0x4040, 8) | ? | — | 4553 | 12732 | 8179 |
| pCVar30 | (register, 0x4040, 8) | ? | — | 4907 | 35706 | 30799 |
| pCVar30 | (register, 0x4040, 8) | ? | — | 4571 | 12733 | 8162 |
| pCVar30 | (register, 0x4040, 8) | ? | — | 12689 | 35871 | 23182 |
| pCVar30 | (register, 0x4040, 8) | ? | — | 3581 | 12689 | 9108 |
| pCVar30 | (register, 0x4040, 8) | ? | — | 4301 | 12689 | 8388 |
| pCVar30 | (register, 0x4040, 8) | ? | — | 12697 | 35844 | 23147 |
| pCVar30 | (register, 0x4040, 8) | ? | — | 12695 | 35856 | 23161 |
| pCVar30 | (register, 0x4040, 8) | ? | — | 3891 | 12695 | 8804 |
| pCVar30 | (register, 0x4040, 8) | ? | — | 12695 | 12696 | 1 |
| pCVar30 | (register, 0x4040, 8) | ? | — | 3838 | 35837 | 31999 |
| pCVar30 | (register, 0x4040, 8) | ? | — | 3797 | 35829 | 32032 |
| pCVar30 | (register, 0x4040, 8) | ? | — | 3074 | 35936 | 32862 |
| pCVar30 | (register, 0x4040, 8) | ? | — | 12726 | 36034 | 23308 |
| pCVar30 | (register, 0x4040, 8) | ? | — | 2806 | 12726 | 9920 |
| pCVar30 | (register, 0x4040, 8) | ? | — | 2887 | 12726 | 9839 |
| pCVar30 | (register, 0x4040, 8) | ? | — | 2233 | 36145 | 33912 |
| pCVar30 | (register, 0x4040, 8) | ? | — | 2290 | 36159 | 33869 |
| pCVar30 | (register, 0x4040, 8) | ? | — | 2347 | 36173 | 33826 |
| pCVar30 | (register, 0x4040, 8) | ? | — | 2404 | 36187 | 33783 |
| pCVar30 | (register, 0x4040, 8) | ? | — | 2463 | 36201 | 33738 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| PlayerNumber | typedef Int32 sdword | 1 |
| this | CPlayerInfo * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pBike | (unique, 0x3b500, 8) | 0x5eeca4 | CALL@0x5eeca8 |
| pCVar4 | (unique, 0x3b500, 8) | 0x5edba8 | PTRSUB@0x5edbb0 |
| pCVar4 | (unique, 0x3b500, 8) | 0x5ee300 | PTRSUB@0x5ee304 |
| pCVar4 | (unique, 0x3b500, 8) | 0x5eed40 | PTRSUB@0x5eed44, PTRSUB@0x5eed44 |
| pCVar4 | (unique, 0x3b500, 8) | 0x5ef040 | PTRSUB@0x5ef044 |
| pCVar4 | (unique, 0x3b500, 8) | 0x5ef138 | PTRSUB@0x5ef140 |
| pCVar4 | (unique, 0x3b500, 8) | 0x5ef404 | PTRSUB@0x5ef414 |
| pCVar4 | (unique, 0x3b500, 8) | 0x5ef568 | PTRSUB@0x5ef578 |
| pCVar4 | (unique, 0x3b500, 8) | 0x5ef4d8 | PTRSUB@0x5ef4e4 |
| pCVar4 | (unique, 0x3b500, 8) | 0x5ee698 | PTRSUB@0x5ee69c, PTRSUB@0x5ee6a0 |
| pCVar4 | (unique, 0x3b500, 8) | 0x5ee71c | PTRSUB@0x5ee720, PTRSUB@0x5ee720, PTRSUB@0x5ee724 |
| pCVar4 | (unique, 0x3b500, 8) | 0x5ee754 | PTRSUB@0x5ee758, PTRSUB@0x5ee758, PTRSUB@0x5ee75c |
| pCVar3 | (unique, 0x3b500, 8) | 0x5edbc0 | PTRSUB@0x5edbc4 |
| cVar8 | (unique, 0x4a100, 1) | 0x5eee90 | INT_NOTEQUAL@0x5eee90 |
| pCVar5 | (unique, 0x3b500, 8) | 0x5ef53c | MULTIEQUAL@0x5ef548, MULTIEQUAL@0x5ef548 |
| pCVar5 | (unique, 0x10001795, 8) | 0x5ef548 | INT_EQUAL@0x5ef4a0, INT_EQUAL@0x5ef4bc |
| in_d3 | (register, 0x5060, 8) | 0x5eef24 | MULTIEQUAL@0x5eeee8 |
| in_d3 | (register, 0x5060, 8) | 0x5eeee8 | MULTIEQUAL@0x5eeef8, MULTIEQUAL@0x5eef24 |
| in_d3 | (register, 0x5060, 8) | 0x5eeef8 | SUBPIECE@0x5eef14, INDIRECT@0x5eef14 |
| in_d3 | (register, 0x5060, 8) | 0x5eeea8 | MULTIEQUAL@0x5eeee8 |
| in_d3 | (register, 0x5060, 8) | 0x5edc7c | INDIRECT@0x5edc88 |
| in_d3 | (register, 0x5060, 8) | 0x5edc2c | INDIRECT@0x5edc38 |
| in_d3 | (register, 0x5060, 8) | 0x5edbd4 | INDIRECT@0x5edc18, MULTIEQUAL@0x5edc2c |
| in_d3 | (register, 0x5060, 8) | 0x5edb68 | INDIRECT@0x5edbcc, MULTIEQUAL@0x5edbd4 |
| in_d3 | (register, 0x5060, 8) | 0x5edb34 | INDIRECT@0x5edb3c, MULTIEQUAL@0x5edb68 |
| in_d3 | (register, 0x5060, 8) | 0x5ed9b0 | INDIRECT@0x5ed9b4 |
| in_d3 | (register, 0x5060, 8) | 0x5ee8c0 | MULTIEQUAL@0x5ee8c4 |
| in_d3 | (register, 0x5060, 8) | 0x5ee458 | MULTIEQUAL@0x5ed9b0 |
| in_d3 | (register, 0x5060, 8) | 0x5ee8c8 | MULTIEQUAL@0x5ed9b0 |
| in_d3 | (register, 0x5060, 8) | 0x5ee8c4 | MULTIEQUAL@0x5ee8c8 |
| in_d3 | (register, 0x5060, 8) | 0x5ee44c | MULTIEQUAL@0x5ee458 |
| in_d3 | (register, 0x5060, 8) | 0x5eda74 | MULTIEQUAL@0x5ee8c4 |
| fVar52 | (register, 0x5040, 4) | 0x5ee778 | COPY@0x5ee7a0 |
| pCVar40 | (unique, 0x1000178d, 8) | 0x5ef548 | MULTIEQUAL@0x5ef4a0 |
| pCVar40 | (register, 0x4048, 8) | 0x5ef4a0 | INT_EQUAL@0x5ef4ac, INT_EQUAL@0x5ef4bc |
| iVar41 | (register, 0x4050, 4) | 0x5edae4 | INT_2COMP@0x5edae8, COPY@0x5edae8 |
| pCVar39 | (register, 0x4048, 8) | 0x5ee688 | PTRSUB@0x5ee688, PTRSUB@0x5ee68c |
| pCVar39 | (register, 0x4050, 8) | 0x5ee70c | PTRSUB@0x5ee70c, PTRSUB@0x5ee710 |
| uVar47 | (register, 0x4048, 4) | 0x5eecd0 | INT_ADD@0x5eecf8 |
| uVar48 | (register, 0x5000, 8) | 0x5eeef8 | SUBPIECE@0x5eef14 |
| uVar48 | (register, 0x5000, 8) | 0x5eef24 | MULTIEQUAL@0x5eeee8 |
| uVar48 | (register, 0x5000, 8) | 0x5eeee8 | MULTIEQUAL@0x5eeef8, MULTIEQUAL@0x5eef24 |
| uVar48 | (register, 0x5000, 8) | 0x5ee6b0 | SUBPIECE@0x5ee6c8, CAST@0x5ee6c8 |
| pCVar46 | (register, 0x40a0, 8) | 0x5ef508 | PTRSUB@0x5ef508 |
| fVar50 | (register, 0x5000, 4) | 0x5ee4f8 | TRUNC@0x5ee4f8 |
| fVar50 | (register, 0x5000, 4) | 0x5ee960 | TRUNC@0x5ee960 |
| fVar50 | (register, 0x5000, 4) | 0x5ee200 | TRUNC@0x5ee200 |
| fVar50 | (register, 0x5000, 4) | 0x5edbd4 | FLOAT_ADD@0x5edbe4 |
| fVar50 | (register, 0x5000, 4) | 0x5edc00 | CALLOTHER@0x5edc00 |
| fVar50 | (register, 0x5000, 4) | 0x5ee570 | CALL@0x5ee570 |
| fVar50 | (register, 0x5000, 4) | 0x5eeba0 | CALL@0x5eeba0 |
| fVar50 | (register, 0x5000, 4) | 0x5ee778 | COPY@0x5ee7a0 |
| fVar50 | (register, 0x5020, 4) | 0x5eef24 | MULTIEQUAL@0x5eeee8 |
| fVar50 | (register, 0x5020, 4) | 0x5eeee8 | MULTIEQUAL@0x5eeef8, MULTIEQUAL@0x5eef24 |
| fVar50 | (register, 0x5020, 4) | 0x5eeef8 | INDIRECT@0x5eef14, CALL@0x5eef14 |
| fVar50 | (register, 0x5020, 4) | 0x5eeea8 | MULTIEQUAL@0x5eeee8 |
| fVar50 | (register, 0x5020, 4) | 0x5ee6b0 | FLOAT_SUB@0x5ee6cc |
| fVar50 | (register, 0x5020, 4) | 0x5ee7e4 | FLOAT_SUB@0x5ee7f8 |
| fVar51 | (register, 0x5000, 4) | 0x5ee810 | FLOAT_ADD@0x5ee810 |
| fVar51 | (register, 0x5020, 4) | 0x5ee778 | COPY@0x5ee7a0 |
| fVar51 | (register, 0x5040, 4) | 0x5eef24 | MULTIEQUAL@0x5eeee8 |
| fVar51 | (register, 0x5040, 4) | 0x5eeee8 | MULTIEQUAL@0x5eeef8, MULTIEQUAL@0x5eef24 |
| fVar51 | (register, 0x5040, 4) | 0x5eeef8 | INDIRECT@0x5eef14, CALL@0x5eef14 |
| fVar51 | (register, 0x5040, 4) | 0x5eeea8 | MULTIEQUAL@0x5eeee8 |
| iVar49 | (unique, 0x39c00, 4) | 0x5ed9cc | INT_SLESS@0x5ed9d8, INT_SLESS@0x5ed9ec, INT_SLESS@0x5ed9fc, INT_SLESS@0x5edae0 |
| iVar49 | (unique, 0x39c00, 4) | 0x5edae8 | INT_ADD@0x5edaec |
| iVar49 | (register, 0x4000, 4) | 0x5ef548 | INT_EQUAL@0x5ef544 |
| iVar49 | (register, 0x4000, 4) | 0x5ef52c | MULTIEQUAL@0x5ef548, MULTIEQUAL@0x5ef548 |
| iVar49 | (register, 0x4000, 4) | 0x5ef478 | INT_EQUAL@0x5ef488, MULTIEQUAL@0x5ef52c, MULTIEQUAL@0x5ef52c, MULTIEQUAL@0x5ef52c, MULT... |
| iVar49 | (register, 0x4000, 4) | 0x5ef470 | INT_NOTEQUAL@0x5ef470, MULTIEQUAL@0x5ef478, MULTIEQUAL@0x5ef52c |
| local_c8 | (unique, 0x100017ac, 4) | 0x5ef548 | INDIRECT@0x5ef578, INDIRECT@0x5ef4e4, MULTIEQUAL@0x5edde0 |
| local_c8 | (unique, 0x10003535, 4) | 0x5eee90 | INDIRECT@0x5ede44, MULTIEQUAL@0x5ede58, MULTIEQUAL@0x5ede58, MULTIEQUAL@0x5ede58, MULTI... |
| local_c8 | (stack, 0xffffffffffffff38, 4) | 0x5ed9b0 | INDIRECT@0x5ed9b4 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | 0x5eda74 | MULTIEQUAL@0x5ee8c4 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | 0x5edb34 | INDIRECT@0x5edb3c, MULTIEQUAL@0x5edb68 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | 0x5edb68 | INDIRECT@0x5edbcc, MULTIEQUAL@0x5edbd4 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | 0x5edbd4 | INDIRECT@0x5edc18, MULTIEQUAL@0x5edc2c |
| local_c8 | (stack, 0xffffffffffffff38, 4) | 0x5edc2c | INDIRECT@0x5edc38 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | 0x5edc7c | INDIRECT@0x5edc88, MULTIEQUAL@0x5edde0 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | 0x5edd84 | INDIRECT@0x5edd90, MULTIEQUAL@0x5edde0 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | 0x5edde0 | MULTIEQUAL@0x5eee90 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | 0x5ede58 | INDIRECT@0x5ede7c, MULTIEQUAL@0x5edec8, MULTIEQUAL@0x5edec8, MULTIEQUAL@0x5edf30 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | 0x5edec8 | MULTIEQUAL@0x5edf30, MULTIEQUAL@0x5edf30, MULTIEQUAL@0x5edf30, MULTIEQUAL@0x5edf30 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | 0x5edf30 | INDIRECT@0x5ef3b0, MULTIEQUAL@0x5ee03c, MULTIEQUAL@0x5ee03c, MULTIEQUAL@0x5ee03c, MULTI... |
| local_c8 | (stack, 0xffffffffffffff38, 4) | 0x5ee03c | INDIRECT@0x5ee0ac, INDIRECT@0x5ee25c, MULTIEQUAL@0x5eeba0, MULTIEQUAL@0x5eeba0, MULTIEQ... |
| local_c8 | (stack, 0xffffffffffffff38, 4) | 0x5ee288 | INDIRECT@0x5ee978 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | 0x5ee310 | INDIRECT@0x5ee320, MULTIEQUAL@0x5ee32c |
| local_c8 | (stack, 0xffffffffffffff38, 4) | 0x5ee32c | INDIRECT@0x5ee35c, MULTIEQUAL@0x5edde0, MULTIEQUAL@0x5edde0 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | 0x5ee384 | INDIRECT@0x5ee3a0, INDIRECT@0x5eedb0 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | 0x5ee44c | MULTIEQUAL@0x5ee458 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | 0x5ee458 | MULTIEQUAL@0x5ed9b0 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | 0x5ee544 | MULTIEQUAL@0x5ee56c |
| local_c8 | (stack, 0xffffffffffffff38, 4) | 0x5ee56c | MULTIEQUAL@0x5ee570 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | 0x5ee570 | INDIRECT@0x5ee570 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | 0x5ee574 | INDIRECT@0x5ee588, MULTIEQUAL@0x5ee594 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | 0x5ee594 | MULTIEQUAL@0x5ee598 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | 0x5ee598 | INDIRECT@0x5ee5a4 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | 0x5ee624 | INDIRECT@0x5ee7a0, MULTIEQUAL@0x5ee7b8 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | 0x5ee7b8 | INDIRECT@0x5ee834, MULTIEQUAL@0x5ee810, MULTIEQUAL@0x5ee598, MULTIEQUAL@0x5ee598 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | 0x5ee810 | MULTIEQUAL@0x5ee598 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | 0x5ee8c0 | MULTIEQUAL@0x5ee8c4 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | 0x5ee8c4 | MULTIEQUAL@0x5ee8c8 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | 0x5ee8c8 | MULTIEQUAL@0x5ed9b0 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | 0x5ee9a4 | INDIRECT@0x5ee9cc |
| local_c8 | (stack, 0xffffffffffffff38, 4) | 0x5ee9f8 | INDIRECT@0x5eea20 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | 0x5eea4c | INDIRECT@0x5eea74 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | 0x5eeaa0 | INDIRECT@0x5eeac8 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | 0x5eeb4c | MULTIEQUAL@0x5eeba0, MULTIEQUAL@0x5eeba4 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | 0x5eeba0 | INDIRECT@0x5eeba0 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | 0x5eeba4 | INDIRECT@0x5eec04, MULTIEQUAL@0x5ee574, MULTIEQUAL@0x5ee574 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | 0x5eedd0 | INDIRECT@0x5eeddc |
| local_c8 | (stack, 0xffffffffffffff38, 4) | 0x5eee5c | MULTIEQUAL@0x5eee90 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | 0x5eeea8 | MULTIEQUAL@0x5eeee8, MULTIEQUAL@0x5eef34 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | 0x5eeee8 | MULTIEQUAL@0x5eeef8, MULTIEQUAL@0x5eef24 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | 0x5eeef8 | INDIRECT@0x5eef14 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | 0x5eef24 | MULTIEQUAL@0x5eeee8, MULTIEQUAL@0x5eef34 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | 0x5eef34 | INDIRECT@0x5eef3c |
| local_c8 | (stack, 0xffffffffffffff38, 4) | 0x5eef74 | INDIRECT@0x5eef80 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | 0x5eef9c | INDIRECT@0x5eefc4, MULTIEQUAL@0x5edde0 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | 0x5ef010 | INDIRECT@0x5ef044 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | 0x5ef190 | INDIRECT@0x5ef1b4, MULTIEQUAL@0x5ef1d8, MULTIEQUAL@0x5ef230 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | 0x5ef1d8 | INDIRECT@0x5ef1e4 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | 0x5ef230 | MULTIEQUAL@0x5ef234 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | 0x5ef234 | INDIRECT@0x5ef238 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | 0x5ef2f4 | INDIRECT@0x5ef3e0, MULTIEQUAL@0x5ef3ec, INDIRECT@0x5ef350, MULTIEQUAL@0x5ef42c, MULTIEQ... |
| local_c8 | (stack, 0xffffffffffffff38, 4) | 0x5ef35c | INDIRECT@0x5ef368 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | 0x5ef3ec | INDIRECT@0x5ef414 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | 0x5ef42c | MULTIEQUAL@0x5ef478 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | 0x5ef478 | MULTIEQUAL@0x5ef52c, MULTIEQUAL@0x5ef52c, MULTIEQUAL@0x5ef52c, MULTIEQUAL@0x5ef548 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | 0x5ef4ec | MULTIEQUAL@0x5ef4f0 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | 0x5ef4f0 | INDIRECT@0x5ef4f8 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | 0x5ef508 | INDIRECT@0x5ef51c |
| local_c8 | (stack, 0xffffffffffffff38, 4) | 0x5ef52c | MULTIEQUAL@0x5ef548, MULTIEQUAL@0x5ef548 |
| pCVar30 | (register, 0x4008, 8) | 0x5edc2c | CALL@0x5edc38 |
| pCVar30 | (register, 0x4040, 8) | 0x5edb94 | PTRSUB@0x5edb94, PTRSUB@0x5edb98, PTRSUB@0x5edbac, PTRSUB@0x5edbb4 |
| pCVar30 | (register, 0x4040, 8) | 0x5ee32c | PTRSUB@0x5ee32c, PTRSUB@0x5ee350 |
| pCVar30 | (register, 0x4040, 8) | 0x5ee310 | PTRSUB@0x5ee310, MULTIEQUAL@0x5ee32c |
| pCVar30 | (register, 0x4040, 8) | 0x5ef4f0 | PTRSUB@0x5ef4f0 |
| pCVar30 | (register, 0x4040, 8) | 0x5ef1d8 | PTRSUB@0x5ef1d8 |
| pCVar30 | (register, 0x4040, 8) | 0x5ef234 | PTRSUB@0x5ef234 |
| pCVar30 | (register, 0x4040, 8) | 0x5ef230 | MULTIEQUAL@0x5ef234 |
| pCVar30 | (register, 0x4040, 8) | 0x5ee56c | PTRSUB@0x5ee56c |
| pCVar30 | (register, 0x4040, 8) | 0x5ee744 | PTRSUB@0x5ee744, PTRSUB@0x5ee748 |
| uVar31 | (register, 0x4040, 8) | 0x5ee03c | PTRADD@0x5ee048 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | 0x5ed9b0 | INDIRECT@0x5ed9b4 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | 0x5eda74 | MULTIEQUAL@0x5ee8c4 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | 0x5edb34 | INDIRECT@0x5edb3c, MULTIEQUAL@0x5edb68 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | 0x5edb68 | INDIRECT@0x5edbcc, MULTIEQUAL@0x5edbd4 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | 0x5edbd4 | INDIRECT@0x5edc18, MULTIEQUAL@0x5edc2c |
| local_b8 | (stack, 0xffffffffffffff48, 8) | 0x5edc2c | INDIRECT@0x5edc38 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | 0x5edc7c | INDIRECT@0x5edc88 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | 0x5ee44c | MULTIEQUAL@0x5ee458 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | 0x5ee458 | MULTIEQUAL@0x5ed9b0 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | 0x5ee8c0 | MULTIEQUAL@0x5ee8c4 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | 0x5ee8c4 | MULTIEQUAL@0x5ee8c8 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | 0x5ee8c8 | MULTIEQUAL@0x5ed9b0 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | 0x5eeea8 | MULTIEQUAL@0x5eeee8, MULTIEQUAL@0x5eef34 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | 0x5eeee8 | MULTIEQUAL@0x5eeef8, MULTIEQUAL@0x5eef24 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | 0x5eeef8 | INDIRECT@0x5eef14 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | 0x5eef24 | MULTIEQUAL@0x5eeee8, MULTIEQUAL@0x5eef34 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | 0x5eef34 | INDIRECT@0x5eef3c |
| local_b8 | (stack, 0xffffffffffffff48, 8) | 0x5eef74 | INDIRECT@0x5eef80 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | 0x5eef9c | INDIRECT@0x5eefc4 |
| pCVar36 | (register, 0x4000, 8) | 0x5ee978 | CALL@0x5ee978 |
| pCVar36 | (register, 0x4000, 8) | 0x5ee9cc | CALL@0x5ee9cc |
| pCVar36 | (register, 0x4000, 8) | 0x5eea20 | CALL@0x5eea20 |
| pCVar36 | (register, 0x4000, 8) | 0x5eea74 | CALL@0x5eea74 |
| pCVar36 | (register, 0x4000, 8) | 0x5eeac8 | CALL@0x5eeac8 |
| pCVar36 | (register, 0x4000, 8) | 0x5eeb40 | CALL@0x5eeb40 |
| local_c4 | (unique, 0x100017b0, 4) | 0x5ef548 | INDIRECT@0x5ef578, INDIRECT@0x5ef4e4, MULTIEQUAL@0x5edde0 |
| local_c4 | (unique, 0x10003539, 4) | 0x5eee90 | INDIRECT@0x5ede44, MULTIEQUAL@0x5ede58, MULTIEQUAL@0x5ede58, MULTIEQUAL@0x5ede58, MULTI... |
| local_c4 | (stack, 0xffffffffffffff3c, 4) | 0x5ed9b0 | INDIRECT@0x5ed9b4 |
| local_c4 | (stack, 0xffffffffffffff3c, 4) | 0x5eda74 | MULTIEQUAL@0x5ee8c4 |
| local_c4 | (stack, 0xffffffffffffff3c, 4) | 0x5edb34 | INDIRECT@0x5edb3c, MULTIEQUAL@0x5edb68 |
| local_c4 | (stack, 0xffffffffffffff3c, 4) | 0x5edb68 | INDIRECT@0x5edbcc, MULTIEQUAL@0x5edbd4 |
| local_c4 | (stack, 0xffffffffffffff3c, 4) | 0x5edbd4 | INDIRECT@0x5edc18, MULTIEQUAL@0x5edc2c |
| local_c4 | (stack, 0xffffffffffffff3c, 4) | 0x5edc2c | INDIRECT@0x5edc38 |
| local_c4 | (stack, 0xffffffffffffff3c, 4) | 0x5edc7c | INDIRECT@0x5edc88, MULTIEQUAL@0x5edde0 |
| local_c4 | (stack, 0xffffffffffffff3c, 4) | 0x5edd84 | INDIRECT@0x5edd90, MULTIEQUAL@0x5edde0 |
| local_c4 | (stack, 0xffffffffffffff3c, 4) | 0x5edde0 | MULTIEQUAL@0x5eee90 |
| local_c4 | (stack, 0xffffffffffffff3c, 4) | 0x5ede58 | INDIRECT@0x5ede7c, MULTIEQUAL@0x5edec8, MULTIEQUAL@0x5edec8, MULTIEQUAL@0x5edf30 |
| local_c4 | (stack, 0xffffffffffffff3c, 4) | 0x5edec8 | MULTIEQUAL@0x5edf30, MULTIEQUAL@0x5edf30, MULTIEQUAL@0x5edf30, MULTIEQUAL@0x5edf30 |
| local_c4 | (stack, 0xffffffffffffff3c, 4) | 0x5edf30 | INDIRECT@0x5ef3b0, MULTIEQUAL@0x5ee03c, MULTIEQUAL@0x5ee03c, MULTIEQUAL@0x5ee03c, MULTI... |
| local_c4 | (stack, 0xffffffffffffff3c, 4) | 0x5ee03c | INDIRECT@0x5ee0ac, INDIRECT@0x5ee25c, MULTIEQUAL@0x5eeba0, MULTIEQUAL@0x5eeba0, MULTIEQ... |
| local_c4 | (stack, 0xffffffffffffff3c, 4) | 0x5ee288 | INDIRECT@0x5ee978 |
| local_c4 | (stack, 0xffffffffffffff3c, 4) | 0x5ee310 | INDIRECT@0x5ee320, MULTIEQUAL@0x5ee32c |
| local_c4 | (stack, 0xffffffffffffff3c, 4) | 0x5ee32c | INDIRECT@0x5ee35c, MULTIEQUAL@0x5edde0, MULTIEQUAL@0x5edde0 |
| local_c4 | (stack, 0xffffffffffffff3c, 4) | 0x5ee384 | INDIRECT@0x5ee3a0, INDIRECT@0x5eedb0 |
| local_c4 | (stack, 0xffffffffffffff3c, 4) | 0x5ee44c | MULTIEQUAL@0x5ee458 |
| local_c4 | (stack, 0xffffffffffffff3c, 4) | 0x5ee458 | MULTIEQUAL@0x5ed9b0 |
| local_c4 | (stack, 0xffffffffffffff3c, 4) | 0x5ee544 | MULTIEQUAL@0x5ee56c |
| local_c4 | (stack, 0xffffffffffffff3c, 4) | 0x5ee56c | MULTIEQUAL@0x5ee570 |
| local_c4 | (stack, 0xffffffffffffff3c, 4) | 0x5ee570 | INDIRECT@0x5ee570 |
| local_c4 | (stack, 0xffffffffffffff3c, 4) | 0x5ee574 | INDIRECT@0x5ee588, MULTIEQUAL@0x5ee594 |
| local_c4 | (stack, 0xffffffffffffff3c, 4) | 0x5ee594 | MULTIEQUAL@0x5ee598 |
| local_c4 | (stack, 0xffffffffffffff3c, 4) | 0x5ee598 | INDIRECT@0x5ee5a4 |
| local_c4 | (stack, 0xffffffffffffff3c, 4) | 0x5ee624 | INDIRECT@0x5ee7a0, MULTIEQUAL@0x5ee7b8 |
| local_c4 | (stack, 0xffffffffffffff3c, 4) | 0x5ee7b8 | INDIRECT@0x5ee834, MULTIEQUAL@0x5ee810, MULTIEQUAL@0x5ee598, MULTIEQUAL@0x5ee598 |
| local_c4 | (stack, 0xffffffffffffff3c, 4) | 0x5ee810 | MULTIEQUAL@0x5ee598 |
| local_c4 | (stack, 0xffffffffffffff3c, 4) | 0x5ee8c0 | MULTIEQUAL@0x5ee8c4 |
| local_c4 | (stack, 0xffffffffffffff3c, 4) | 0x5ee8c4 | MULTIEQUAL@0x5ee8c8 |
| local_c4 | (stack, 0xffffffffffffff3c, 4) | 0x5ee8c8 | MULTIEQUAL@0x5ed9b0 |
| local_c4 | (stack, 0xffffffffffffff3c, 4) | 0x5ee9a4 | INDIRECT@0x5ee9cc |
| local_c4 | (stack, 0xffffffffffffff3c, 4) | 0x5ee9f8 | INDIRECT@0x5eea20 |
| local_c4 | (stack, 0xffffffffffffff3c, 4) | 0x5eea4c | INDIRECT@0x5eea74 |
| local_c4 | (stack, 0xffffffffffffff3c, 4) | 0x5eeaa0 | INDIRECT@0x5eeac8 |
| local_c4 | (stack, 0xffffffffffffff3c, 4) | 0x5eeb4c | MULTIEQUAL@0x5eeba0, MULTIEQUAL@0x5eeba4 |
| local_c4 | (stack, 0xffffffffffffff3c, 4) | 0x5eeba0 | INDIRECT@0x5eeba0 |
| local_c4 | (stack, 0xffffffffffffff3c, 4) | 0x5eeba4 | INDIRECT@0x5eec04, MULTIEQUAL@0x5ee574, MULTIEQUAL@0x5ee574 |
| local_c4 | (stack, 0xffffffffffffff3c, 4) | 0x5eedd0 | INDIRECT@0x5eeddc |
| local_c4 | (stack, 0xffffffffffffff3c, 4) | 0x5eee5c | MULTIEQUAL@0x5eee90 |
| local_c4 | (stack, 0xffffffffffffff3c, 4) | 0x5eeea8 | MULTIEQUAL@0x5eeee8, MULTIEQUAL@0x5eef34 |
| local_c4 | (stack, 0xffffffffffffff3c, 4) | 0x5eeee8 | MULTIEQUAL@0x5eeef8, MULTIEQUAL@0x5eef24 |
| local_c4 | (stack, 0xffffffffffffff3c, 4) | 0x5eeef8 | INDIRECT@0x5eef14 |
| local_c4 | (stack, 0xffffffffffffff3c, 4) | 0x5eef24 | MULTIEQUAL@0x5eeee8, MULTIEQUAL@0x5eef34 |
| local_c4 | (stack, 0xffffffffffffff3c, 4) | 0x5eef34 | INDIRECT@0x5eef3c |
| local_c4 | (stack, 0xffffffffffffff3c, 4) | 0x5eef74 | INDIRECT@0x5eef80 |
| local_c4 | (stack, 0xffffffffffffff3c, 4) | 0x5eef9c | INDIRECT@0x5eefc4, MULTIEQUAL@0x5edde0 |
| local_c4 | (stack, 0xffffffffffffff3c, 4) | 0x5ef010 | INDIRECT@0x5ef044 |
| local_c4 | (stack, 0xffffffffffffff3c, 4) | 0x5ef190 | INDIRECT@0x5ef1b4, MULTIEQUAL@0x5ef1d8, MULTIEQUAL@0x5ef230 |
| local_c4 | (stack, 0xffffffffffffff3c, 4) | 0x5ef1d8 | INDIRECT@0x5ef1e4 |
| local_c4 | (stack, 0xffffffffffffff3c, 4) | 0x5ef230 | MULTIEQUAL@0x5ef234 |
| local_c4 | (stack, 0xffffffffffffff3c, 4) | 0x5ef234 | INDIRECT@0x5ef238 |
| local_c4 | (stack, 0xffffffffffffff3c, 4) | 0x5ef2f4 | INDIRECT@0x5ef3e0, MULTIEQUAL@0x5ef3ec, INDIRECT@0x5ef350, MULTIEQUAL@0x5ef42c, MULTIEQ... |
| local_c4 | (stack, 0xffffffffffffff3c, 4) | 0x5ef35c | INDIRECT@0x5ef368 |
| local_c4 | (stack, 0xffffffffffffff3c, 4) | 0x5ef3ec | INDIRECT@0x5ef414 |
| local_c4 | (stack, 0xffffffffffffff3c, 4) | 0x5ef42c | MULTIEQUAL@0x5ef478 |
| local_c4 | (stack, 0xffffffffffffff3c, 4) | 0x5ef478 | MULTIEQUAL@0x5ef52c, MULTIEQUAL@0x5ef52c, MULTIEQUAL@0x5ef52c, MULTIEQUAL@0x5ef548 |
| local_c4 | (stack, 0xffffffffffffff3c, 4) | 0x5ef4ec | MULTIEQUAL@0x5ef4f0 |
| local_c4 | (stack, 0xffffffffffffff3c, 4) | 0x5ef4f0 | INDIRECT@0x5ef4f8 |
| local_c4 | (stack, 0xffffffffffffff3c, 4) | 0x5ef508 | INDIRECT@0x5ef51c |
| local_c4 | (stack, 0xffffffffffffff3c, 4) | 0x5ef52c | MULTIEQUAL@0x5ef548, MULTIEQUAL@0x5ef548 |
| pCVar34 | (register, 0x4040, 8) | 0x5ef52c | COPY@0x5ef53c |
| pCVar34 | (register, 0x4040, 8) | 0x5ef478 | MULTIEQUAL@0x5ef52c, MULTIEQUAL@0x5ef52c, MULTIEQUAL@0x5ef52c, COPY@0x5ef498 |
| pCVar34 | (register, 0x4040, 8) | 0x5ef470 | MULTIEQUAL@0x5ef478, MULTIEQUAL@0x5ef52c |
| pCVar34 | (register, 0x4040, 8) | 0x5ef3a8 | PTRADD@0x5ef3a8 |
| local_c0 | (unique, 0x100017b4, 8) | 0x5ef548 | INDIRECT@0x5ef578, INDIRECT@0x5ef4e4, MULTIEQUAL@0x5edde0 |
| local_c0 | (unique, 0x1000353d, 8) | 0x5eee90 | INDIRECT@0x5ede44, MULTIEQUAL@0x5ede58, MULTIEQUAL@0x5ede58, MULTIEQUAL@0x5ede58, MULTI... |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x5ed9b0 | INDIRECT@0x5ed9b4 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x5eda74 | MULTIEQUAL@0x5ee8c4 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x5edb34 | INDIRECT@0x5edb3c, MULTIEQUAL@0x5edb68 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x5edb68 | INDIRECT@0x5edbcc, MULTIEQUAL@0x5edbd4 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x5edbd4 | INDIRECT@0x5edc18, MULTIEQUAL@0x5edc2c |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x5edc2c | INDIRECT@0x5edc38 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x5edc7c | INDIRECT@0x5edc88, MULTIEQUAL@0x5edde0 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x5edd84 | INDIRECT@0x5edd90, MULTIEQUAL@0x5edde0 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x5edde0 | MULTIEQUAL@0x5eee90 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x5ede58 | INDIRECT@0x5ede7c, MULTIEQUAL@0x5edec8, MULTIEQUAL@0x5edec8, MULTIEQUAL@0x5edf30 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x5edec8 | MULTIEQUAL@0x5edf30, MULTIEQUAL@0x5edf30, MULTIEQUAL@0x5edf30, MULTIEQUAL@0x5edf30 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x5edf30 | INDIRECT@0x5ef3b0, MULTIEQUAL@0x5ee03c, MULTIEQUAL@0x5ee03c, MULTIEQUAL@0x5ee03c, MULTI... |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x5ee03c | INDIRECT@0x5ee0ac, INDIRECT@0x5ee25c, MULTIEQUAL@0x5eeba0, MULTIEQUAL@0x5eeba0, MULTIEQ... |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x5ee288 | INDIRECT@0x5ee978 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x5ee310 | INDIRECT@0x5ee320, MULTIEQUAL@0x5ee32c |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x5ee32c | INDIRECT@0x5ee35c, MULTIEQUAL@0x5edde0, MULTIEQUAL@0x5edde0 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x5ee384 | INDIRECT@0x5ee3a0, INDIRECT@0x5eedb0 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x5ee44c | MULTIEQUAL@0x5ee458 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x5ee458 | MULTIEQUAL@0x5ed9b0 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x5ee544 | MULTIEQUAL@0x5ee56c |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x5ee56c | MULTIEQUAL@0x5ee570 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x5ee570 | INDIRECT@0x5ee570 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x5ee574 | INDIRECT@0x5ee588, MULTIEQUAL@0x5ee594 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x5ee594 | MULTIEQUAL@0x5ee598 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x5ee598 | INDIRECT@0x5ee5a4 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x5ee624 | INDIRECT@0x5ee7a0, MULTIEQUAL@0x5ee7b8 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x5ee7b8 | INDIRECT@0x5ee834, MULTIEQUAL@0x5ee810, MULTIEQUAL@0x5ee598, MULTIEQUAL@0x5ee598 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x5ee810 | MULTIEQUAL@0x5ee598 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x5ee8c0 | MULTIEQUAL@0x5ee8c4 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x5ee8c4 | MULTIEQUAL@0x5ee8c8 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x5ee8c8 | MULTIEQUAL@0x5ed9b0 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x5ee9a4 | INDIRECT@0x5ee9cc |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x5ee9f8 | INDIRECT@0x5eea20 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x5eea4c | INDIRECT@0x5eea74 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x5eeaa0 | INDIRECT@0x5eeac8 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x5eeb4c | MULTIEQUAL@0x5eeba0, MULTIEQUAL@0x5eeba4 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x5eeba0 | INDIRECT@0x5eeba0 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x5eeba4 | INDIRECT@0x5eec04, MULTIEQUAL@0x5ee574, MULTIEQUAL@0x5ee574 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x5eedd0 | INDIRECT@0x5eeddc |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x5eee5c | MULTIEQUAL@0x5eee90 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x5eeea8 | MULTIEQUAL@0x5eeee8, MULTIEQUAL@0x5eef34 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x5eeee8 | MULTIEQUAL@0x5eeef8, MULTIEQUAL@0x5eef24 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x5eeef8 | INDIRECT@0x5eef14 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x5eef24 | MULTIEQUAL@0x5eeee8, MULTIEQUAL@0x5eef34 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x5eef34 | INDIRECT@0x5eef3c |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x5eef74 | INDIRECT@0x5eef80 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x5eef9c | INT_EQUAL@0x5eefa0, PTRSUB@0x5eefa4, COPY@0x5eefac, PTRSUB@0x5eefb0, COPY@0x5eefb4, MUL... |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x5eefc0 | COPY@0x5eefc0, INDIRECT@0x5eefc4, CALL@0x5eefc4 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x5ef010 | INDIRECT@0x5ef044 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x5ef190 | INDIRECT@0x5ef1b4, MULTIEQUAL@0x5ef1d8, MULTIEQUAL@0x5ef230 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x5ef1d8 | INDIRECT@0x5ef1e4 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x5ef230 | MULTIEQUAL@0x5ef234 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x5ef234 | INDIRECT@0x5ef238 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x5ef2f4 | INDIRECT@0x5ef3e0, MULTIEQUAL@0x5ef3ec, INDIRECT@0x5ef350, MULTIEQUAL@0x5ef42c, MULTIEQ... |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x5ef35c | INDIRECT@0x5ef368 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x5ef3ec | INDIRECT@0x5ef414 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x5ef42c | MULTIEQUAL@0x5ef478 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x5ef478 | MULTIEQUAL@0x5ef52c, MULTIEQUAL@0x5ef52c, MULTIEQUAL@0x5ef52c, MULTIEQUAL@0x5ef548 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x5ef4ec | MULTIEQUAL@0x5ef4f0 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x5ef4f0 | INDIRECT@0x5ef4f8 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x5ef508 | INDIRECT@0x5ef51c |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x5ef52c | MULTIEQUAL@0x5ef548, MULTIEQUAL@0x5ef548 |
| uVar35 | (register, 0x4048, 4) | 0x5ed934 | STORE@0x5ed934 |
| bVar12 | (unique, 0x100008a7, 1) | 0x5ef234 | INT_OR@0x5ef264 |
| bVar12 | (unique, 0x100008a8, 1) | 0x5ef230 | MULTIEQUAL@0x5ef234 |
| bVar12 | (unique, 0x100008ab, 1) | 0x5ef1d8 | MULTIEQUAL@0x5ef234 |
| bVar12 | (register, 0x4000, 1) | 0x5ef3ec | CALL@0x5ef414 |
| bVar12 | (register, 0x40b0, 1) | 0x5edc2c | INT_EQUAL@0x5edc3c |
| uVar10 | (unique, 0x1000077a, 4) | 0x5eeef8 | INT_AND@0x5eeefc, INT_ADD@0x5eef1c, CAST@0x5eef20 |
| UVar16 | (register, 0x4000, 2) | 0x5ee570 | CALL@0x5ee570 |
| UVar16 | (register, 0x4000, 2) | 0x5ee56c | MULTIEQUAL@0x5ee570 |
| UVar16 | (register, 0x4000, 2) | 0x5eeba0 | CALL@0x5eeba0 |
| bVar13 | (unique, 0x10000977, 1) | 0x5ef234 | BOOL_OR@0x5ef270 |
| iVar17 | (unique, 0x3b200, 4) | 0x5ee5b8 | STORE@0x5ee5c0 |
| iVar17 | (unique, 0x3b200, 4) | 0x5ee5c4 | STORE@0x5ee5c8 |
| iVar17 | (unique, 0x3c500, 4) | 0x5edfdc | INT_ADD@0x5edfe0 |
| iVar17 | (register, 0x40c0, 4) | 0x5ef478 | INT_EQUAL@0x5ef478, INT_EQUAL@0x5ef480 |
| iVar17 | (register, 0x40c0, 4) | 0x5ef35c | MULTIEQUAL@0x5ef478, MULTIEQUAL@0x5ef478, MULTIEQUAL@0x5ef478, MULTIEQUAL@0x5ef478 |
| iVar17 | (register, 0x40c0, 4) | 0x5ef42c | MULTIEQUAL@0x5ef478 |
| uVar18 | (unique, 0x3c500, 4) | 0x5ef320 | INT_AND@0x5ef324 |
| uVar18 | (unique, 0x1000088b, 4) | 0x5eda60 | INT_RIGHT@0x5eda5c |
| uVar18 | (unique, 0x10001697, 4) | 0x5ee414 | INT_LESS@0x5ee414, STORE@0x5ee424, INT_DIV@0x5ee430 |
| uVar18 | (unique, 0x10002733, 4) | 0x5ee888 | INT_LESS@0x5ee888, STORE@0x5ee898, INT_DIV@0x5ee8a4 |
| uVar18 | (register, 0x40b0, 4) | 0x5eeee8 | INT_AND@0x5eeef0, INT_ADD@0x5eef2c, CAST@0x5eef30 |
| pCVar22 | (register, 0x40b8, 8) | 0x5ef508 | CALL@0x5ef51c |
| pCVar22 | (register, 0x40c0, 8) | 0x5ef190 | INT_NOTEQUAL@0x5ef23c, PTRSUB@0x5ef274, CALLIND@0x5ef280, PTRSUB@0x5ef28c, CALLIND@0x5e... |
| pCVar21 | (unique, 0x3b500, 8) | 0x5ee090 | PTRSUB@0x5ee094 |
| pCVar21 | (register, 0x4000, 8) | 0x5edc7c | CALL@0x5edc88 |
| pCVar21 | (register, 0x4040, 8) | 0x5ef070 | PTRSUB@0x5ef070 |
| pCVar21 | (register, 0x4040, 8) | 0x5ee518 | PTRSUB@0x5ee518 |
| pCVar21 | (register, 0x4040, 8) | 0x5ee2b8 | PTRSUB@0x5ee2b8 |
| pCVar21 | (register, 0x4040, 8) | 0x5ee530 | PTRSUB@0x5ee530 |
| pCVar21 | (register, 0x4040, 8) | 0x5ee564 | PTRSUB@0x5ee564 |

### SSA Def-Use Graph

Nodes: 1158 | Edges: 3351

## Decompiler AST

Nodes: 18396 | Edges: 18395

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5ed8b0 | — |
| block_1 | BlockNode | B1 | 0x5ed8fc | — |
| block_2 | BlockNode | B2 | 0x5ed904 | — |
| block_3 | BlockNode | B3 | 0x5ed914 | — |
| block_4 | BlockNode | B4 | 0x5ed91c | — |
| block_5 | BlockNode | B5 | 0x5eda7c | — |
| block_6 | BlockNode | B6 | 0x5eda84 | — |
| block_7 | BlockNode | B7 | 0x5edaa0 | — |
| block_8 | BlockNode | B8 | 0x5ed934 | — |
| block_9 | BlockNode | B9 | 0x5ed938 | — |
| block_10 | BlockNode | B10 | 0x5ed940 | — |
| block_11 | BlockNode | B11 | 0x5ed948 | — |
| block_12 | BlockNode | B12 | 0x5eda08 | — |
| block_13 | BlockNode | B13 | 0x5eda18 | — |
| block_14 | BlockNode | B14 | 0x5eda24 | — |
| block_15 | BlockNode | B15 | 0x5eda2c | — |
| block_16 | BlockNode | B16 | 0x5eda34 | — |
| block_17 | BlockNode | B17 | 0x5eda40 | — |
| block_18 | BlockNode | B18 | 0x5ee464 | — |
| block_19 | BlockNode | B19 | 0x5ee470 | — |
| block_20 | BlockNode | B20 | 0x5ee880 | — |
| block_21 | BlockNode | B21 | 0x5ee47c | — |
| block_22 | BlockNode | B22 | 0x5ee484 | — |
| block_23 | BlockNode | B23 | 0x5ee490 | — |
| block_24 | BlockNode | B24 | 0x5ee49c | — |
| block_25 | BlockNode | B25 | 0x5ee4f4 | — |
| block_26 | BlockNode | B26 | 0x5ee4f8 | — |
| block_27 | BlockNode | B27 | 0x5eecbc | — |
| block_28 | BlockNode | B28 | 0x5eecc4 | — |
| block_29 | BlockNode | B29 | 0x5ee888 | — |
| block_30 | BlockNode | B30 | 0x5ee88c | — |
| block_31 | BlockNode | B31 | 0x5ee8c0 | — |
| block_32 | BlockNode | B32 | 0x5ee8e0 | — |
| block_33 | BlockNode | B33 | 0x5ee8ec | — |
| block_34 | BlockNode | B34 | 0x5ee8f8 | — |
| block_35 | BlockNode | B35 | 0x5eeaf8 | — |
| block_36 | BlockNode | B36 | 0x5eeb00 | — |
| block_37 | BlockNode | B37 | 0x5eecd0 | — |
| block_38 | BlockNode | B38 | 0x5eeb0c | — |
| block_39 | BlockNode | B39 | 0x5eeb18 | — |
| block_40 | BlockNode | B40 | 0x5eda60 | — |
| block_41 | BlockNode | B41 | 0x5eda74 | — |
| block_42 | BlockNode | B42 | 0x5ee8c4 | — |
| block_43 | BlockNode | B43 | 0x5ee904 | — |
| block_44 | BlockNode | B44 | 0x5ee95c | — |
| block_45 | BlockNode | B45 | 0x5ee960 | — |
| block_46 | BlockNode | B46 | 0x5ee8c8 | — |
| block_47 | BlockNode | B47 | 0x5ed954 | — |
| block_48 | BlockNode | B48 | 0x5ed99c | — |
| block_49 | BlockNode | B49 | 0x5ed958 | — |
| block_50 | BlockNode | B50 | 0x5ee134 | — |
| block_51 | BlockNode | B51 | 0x5ed964 | — |
| block_52 | BlockNode | B52 | 0x5ee138 | — |
| block_53 | BlockNode | B53 | 0x5ee148 | — |
| block_54 | BlockNode | B54 | 0x5ee170 | — |
| block_55 | BlockNode | B55 | 0x5ee17c | — |
| block_56 | BlockNode | B56 | 0x5ee188 | — |
| block_57 | BlockNode | B57 | 0x5ee190 | — |
| block_58 | BlockNode | B58 | 0x5ee408 | — |
| block_59 | BlockNode | B59 | 0x5ee154 | — |
| block_60 | BlockNode | B60 | 0x5ee160 | — |
| block_61 | BlockNode | B61 | 0x5ee19c | — |
| block_62 | BlockNode | B62 | 0x5ee214 | — |
| block_63 | BlockNode | B63 | 0x5ee21c | — |
| block_64 | BlockNode | B64 | 0x5ee414 | — |
| block_65 | BlockNode | B65 | 0x5ee418 | — |
| block_66 | BlockNode | B66 | 0x5ee44c | — |
| block_67 | BlockNode | B67 | 0x5ee228 | — |
| block_68 | BlockNode | B68 | 0x5ee1a8 | — |
| block_69 | BlockNode | B69 | 0x5ee1fc | — |
| block_70 | BlockNode | B70 | 0x5ee200 | — |
| block_71 | BlockNode | B71 | 0x5ee458 | — |
| block_72 | BlockNode | B72 | 0x5ed9b0 | — |
| block_73 | BlockNode | B73 | 0x5ed9c4 | — |
| block_74 | BlockNode | B74 | 0x5ed9cc | — |
| block_75 | BlockNode | B75 | 0x5ed9cc | — |
| block_76 | BlockNode | B76 | 0x5ed9e4 | — |
| block_77 | BlockNode | B77 | 0x5ed9f8 | — |
| block_78 | BlockNode | B78 | 0x5edad8 | — |
| block_79 | BlockNode | B79 | 0x5edae0 | — |
| block_80 | BlockNode | B80 | 0x5eda00 | — |
| block_81 | BlockNode | B81 | 0x5ed9f0 | — |
| block_82 | BlockNode | B82 | 0x5ed9dc | — |
| block_83 | BlockNode | B83 | 0x5edae4 | — |
| block_84 | BlockNode | B84 | 0x5edae8 | — |
| block_85 | BlockNode | B85 | 0x5edae8 | — |
| block_86 | BlockNode | B86 | 0x5edaf4 | — |
| block_87 | BlockNode | B87 | 0x5edb1c | — |
| block_88 | BlockNode | B88 | 0x5edb34 | — |
| block_89 | BlockNode | B89 | 0x5edb3c | — |
| block_90 | BlockNode | B90 | 0x5edb48 | — |
| block_91 | BlockNode | B91 | 0x5edb5c | — |
| block_92 | BlockNode | B92 | 0x5edb68 | — |
| block_93 | BlockNode | B93 | 0x5edb84 | — |
| block_94 | BlockNode | B94 | 0x5edb90 | — |
| block_95 | BlockNode | B95 | 0x5edb94 | — |
| block_96 | BlockNode | B96 | 0x5edba8 | — |
| block_97 | BlockNode | B97 | 0x5edba8 | — |
| block_98 | BlockNode | B98 | 0x5edbc0 | — |
| block_99 | BlockNode | B99 | 0x5edbc0 | — |
| block_100 | BlockNode | B100 | 0x5edb7c | — |
| block_101 | BlockNode | B101 | 0x5edbd4 | — |
| block_102 | BlockNode | B102 | 0x5edbfc | — |
| block_103 | BlockNode | B103 | 0x5edc00 | — |
| block_104 | BlockNode | B104 | 0x5edc10 | — |
| block_105 | BlockNode | B105 | 0x5edc28 | — |
| block_106 | BlockNode | B106 | 0x5edc18 | — |
| block_107 | BlockNode | B107 | 0x5edc2c | — |
| block_108 | BlockNode | B108 | 0x5edc40 | — |
| block_109 | BlockNode | B109 | 0x5edc44 | — |
| block_110 | BlockNode | B110 | 0x5edddc | — |
| block_111 | BlockNode | B111 | 0x5edc64 | — |
| block_112 | BlockNode | B112 | 0x5edc74 | — |
| block_113 | BlockNode | B113 | 0x5ee2e0 | — |
| block_114 | BlockNode | B114 | 0x5ee300 | — |
| block_115 | BlockNode | B115 | 0x5ee300 | — |
| block_116 | BlockNode | B116 | 0x5ee85c | — |
| block_117 | BlockNode | B117 | 0x5ee864 | — |
| block_118 | BlockNode | B118 | 0x5ee870 | — |
| block_119 | BlockNode | B119 | 0x5ee30c | — |
| block_120 | BlockNode | B120 | 0x5ee310 | — |
| block_121 | BlockNode | B121 | 0x5ee31c | — |
| block_122 | BlockNode | B122 | 0x5ee328 | — |
| block_123 | BlockNode | B123 | 0x5ee32c | — |
| block_124 | BlockNode | B124 | 0x5ee344 | — |
| block_125 | BlockNode | B125 | 0x5ee350 | — |
| block_126 | BlockNode | B126 | 0x5ee364 | — |
| block_127 | BlockNode | B127 | 0x5ee384 | — |
| block_128 | BlockNode | B128 | 0x5ee398 | — |
| block_129 | BlockNode | B129 | 0x5eeda4 | — |
| block_130 | BlockNode | B130 | 0x5eedb8 | — |
| block_131 | BlockNode | B131 | 0x5eedd0 | — |
| block_132 | BlockNode | B132 | 0x5eee24 | — |
| block_133 | BlockNode | B133 | 0x5eee3c | — |
| block_134 | BlockNode | B134 | 0x5eee5c | — |
| block_135 | BlockNode | B135 | 0x5ef1f8 | — |
| block_136 | BlockNode | B136 | 0x5ef210 | — |
| block_137 | BlockNode | B137 | 0x5eee84 | — |
| block_138 | BlockNode | B138 | 0x5edc7c | — |
| block_139 | BlockNode | B139 | 0x5edc88 | — |
| block_140 | BlockNode | B140 | 0x5edd14 | — |
| block_141 | BlockNode | B141 | 0x5edd24 | — |
| block_142 | BlockNode | B142 | 0x5edd28 | — |
| block_143 | BlockNode | B143 | 0x5edd30 | — |
| block_144 | BlockNode | B144 | 0x5edd34 | — |
| block_145 | BlockNode | B145 | 0x5edd4c | — |
| block_146 | BlockNode | B146 | 0x5edd64 | — |
| block_147 | BlockNode | B147 | 0x5edd84 | — |
| block_148 | BlockNode | B148 | 0x5edd8c | — |
| block_149 | BlockNode | B149 | 0x5ef058 | — |
| block_150 | BlockNode | B150 | 0x5eddd4 | — |
| block_151 | BlockNode | B151 | 0x5ef070 | — |
| block_152 | BlockNode | B152 | 0x5eed10 | — |
| block_153 | BlockNode | B153 | 0x5eed40 | — |
| block_154 | BlockNode | B154 | 0x5eed40 | — |
| block_155 | BlockNode | B155 | 0x5eee98 | — |
| block_156 | BlockNode | B156 | 0x5eed84 | — |
| block_157 | BlockNode | B157 | 0x5eeea8 | — |
| block_158 | BlockNode | B158 | 0x5eeec0 | — |
| block_159 | BlockNode | B159 | 0x5eeee8 | — |
| block_160 | BlockNode | B160 | 0x5eeef0 | — |
| block_161 | BlockNode | B161 | 0x5eeef8 | — |
| block_162 | BlockNode | B162 | 0x5eef24 | — |
| block_163 | BlockNode | B163 | 0x5eef34 | — |
| block_164 | BlockNode | B164 | 0x5eef4c | — |
| block_165 | BlockNode | B165 | 0x5eef5c | — |
| block_166 | BlockNode | B166 | 0x5eef74 | — |
| block_167 | BlockNode | B167 | 0x5eef88 | — |
| block_168 | BlockNode | B168 | 0x5eef9c | — |
| block_169 | BlockNode | B169 | 0x5eefa4 | — |
| block_170 | BlockNode | B170 | 0x5eefb0 | — |
| block_171 | BlockNode | B171 | 0x5eefb8 | — |
| block_172 | BlockNode | B172 | 0x5eefc0 | — |
| block_173 | BlockNode | B173 | 0x5eefcc | — |
| block_174 | BlockNode | B174 | 0x5eefd8 | — |
| block_175 | BlockNode | B175 | 0x5eefe0 | — |
| block_176 | BlockNode | B176 | 0x5eeff4 | — |
| block_177 | BlockNode | B177 | 0x5ef010 | — |
| block_178 | BlockNode | B178 | 0x5ef040 | — |
| block_179 | BlockNode | B179 | 0x5ef040 | — |
| block_180 | BlockNode | B180 | 0x5ef04c | — |
| block_181 | BlockNode | B181 | 0x5ef0a4 | — |
| block_182 | BlockNode | B182 | 0x5ef0bc | — |
| block_183 | BlockNode | B183 | 0x5ef0d4 | — |
| block_184 | BlockNode | B184 | 0x5ef0e4 | — |
| block_185 | BlockNode | B185 | 0x5ef0f4 | — |
| block_186 | BlockNode | B186 | 0x5ef110 | — |
| block_187 | BlockNode | B187 | 0x5ef118 | — |
| block_188 | BlockNode | B188 | 0x5ef138 | — |
| block_189 | BlockNode | B189 | 0x5ef138 | — |
| block_190 | BlockNode | B190 | 0x5ef148 | — |
| block_191 | BlockNode | B191 | 0x5ef164 | — |
| block_192 | BlockNode | B192 | 0x5ef190 | — |
| block_193 | BlockNode | B193 | 0x5ef224 | — |
| block_194 | BlockNode | B194 | 0x5ef1a8 | — |
| block_195 | BlockNode | B195 | 0x5ef1d8 | — |
| block_196 | BlockNode | B196 | 0x5ef230 | — |
| block_197 | BlockNode | B197 | 0x5ef234 | — |
| block_198 | BlockNode | B198 | 0x5ef240 | — |
| block_199 | BlockNode | B199 | 0x5ef248 | — |
| block_200 | BlockNode | B200 | 0x5ef274 | — |
| block_201 | BlockNode | B201 | 0x5ef28c | — |
| block_202 | BlockNode | B202 | 0x5ef2a4 | — |
| block_203 | BlockNode | B203 | 0x5ef2bc | — |
| block_204 | BlockNode | B204 | 0x5ef2d4 | — |
| block_205 | BlockNode | B205 | 0x5ef2f4 | — |
| block_206 | BlockNode | B206 | 0x5ef304 | — |
| block_207 | BlockNode | B207 | 0x5ef3d0 | — |
| block_208 | BlockNode | B208 | 0x5ef3e8 | — |
| block_209 | BlockNode | B209 | 0x5ef3e0 | — |
| block_210 | BlockNode | B210 | 0x5ef3ec | — |
| block_211 | BlockNode | B211 | 0x5ef404 | — |
| block_212 | BlockNode | B212 | 0x5ef404 | — |
| block_213 | BlockNode | B213 | 0x5ef314 | — |
| block_214 | BlockNode | B214 | 0x5ef320 | — |
| block_215 | BlockNode | B215 | 0x5ef320 | — |
| block_216 | BlockNode | B216 | 0x5ef348 | — |
| block_217 | BlockNode | B217 | 0x5ef424 | — |
| block_218 | BlockNode | B218 | 0x5ef42c | — |
| block_219 | BlockNode | B219 | 0x5ef35c | — |
| block_220 | BlockNode | B220 | 0x5ef468 | — |
| block_221 | BlockNode | B221 | 0x5ef470 | — |
| block_222 | BlockNode | B222 | 0x5ef454 | — |
| block_223 | BlockNode | B223 | 0x5ef440 | — |
| block_224 | BlockNode | B224 | 0x5ef390 | — |
| block_225 | BlockNode | B225 | 0x5ef478 | — |
| block_226 | BlockNode | B226 | 0x5ef480 | — |
| block_227 | BlockNode | B227 | 0x5ef488 | — |
| block_228 | BlockNode | B228 | 0x5ef52c | — |
| block_229 | BlockNode | B229 | 0x5ef53c | — |
| block_230 | BlockNode | B230 | 0x5ef53c | — |
| block_231 | BlockNode | B231 | 0x5ef540 | — |
| block_232 | BlockNode | B232 | 0x5ef490 | — |
| block_233 | BlockNode | B233 | 0x5ef548 | — |
| block_234 | BlockNode | B234 | 0x5ef49c | — |
| block_235 | BlockNode | B235 | 0x5ef4a0 | — |
| block_236 | BlockNode | B236 | 0x5ef550 | — |
| block_237 | BlockNode | B237 | 0x5ef568 | — |
| block_238 | BlockNode | B238 | 0x5ef568 | — |
| block_239 | BlockNode | B239 | 0x5ef584 | — |
| block_240 | BlockNode | B240 | 0x5ef4a8 | — |
| block_241 | BlockNode | B241 | 0x5ef4b8 | — |
| block_242 | BlockNode | B242 | 0x5ef4c0 | — |
| block_243 | BlockNode | B243 | 0x5ef4d8 | — |
| block_244 | BlockNode | B244 | 0x5ef4d8 | — |
| block_245 | BlockNode | B245 | 0x5ef4ec | — |
| block_246 | BlockNode | B246 | 0x5ef4f0 | — |
| block_247 | BlockNode | B247 | 0x5ef508 | — |
| block_248 | BlockNode | B248 | 0x5edde0 | — |
| block_249 | BlockNode | B249 | 0x5eee90 | — |
| block_250 | BlockNode | B250 | 0x5edde8 | — |
| block_251 | BlockNode | B251 | 0x5ede14 | — |
| block_252 | BlockNode | B252 | 0x5ede1c | — |
| block_253 | BlockNode | B253 | 0x5ede24 | — |
| block_254 | BlockNode | B254 | 0x5ede2c | — |
| block_255 | BlockNode | B255 | 0x5ede58 | — |
| block_256 | BlockNode | B256 | 0x5ede60 | — |
| block_257 | BlockNode | B257 | 0x5ede68 | — |
| block_258 | BlockNode | B258 | 0x5ede70 | — |
| block_259 | BlockNode | B259 | 0x5edec8 | — |
| block_260 | BlockNode | B260 | 0x5edef4 | — |
| block_261 | BlockNode | B261 | 0x5edf00 | — |
| block_262 | BlockNode | B262 | 0x5edf14 | — |
| block_263 | BlockNode | B263 | 0x5edf1c | — |
| block_264 | BlockNode | B264 | 0x5edf24 | — |
| block_265 | BlockNode | B265 | 0x5edf30 | — |
| block_266 | BlockNode | B266 | 0x5edf48 | — |
| block_267 | BlockNode | B267 | 0x5edf60 | — |
| block_268 | BlockNode | B268 | 0x5edf68 | — |
| block_269 | BlockNode | B269 | 0x5edf70 | — |
| block_270 | BlockNode | B270 | 0x5edf7c | — |
| block_271 | BlockNode | B271 | 0x5edf8c | — |
| block_272 | BlockNode | B272 | 0x5edfb4 | — |
| block_273 | BlockNode | B273 | 0x5edfc0 | — |
| block_274 | BlockNode | B274 | 0x5edfc4 | — |
| block_275 | BlockNode | B275 | 0x5ee038 | — |
| block_276 | BlockNode | B276 | 0x5edfcc | — |
| block_277 | BlockNode | B277 | 0x5edfdc | — |
| block_278 | BlockNode | B278 | 0x5edfdc | — |
| block_279 | BlockNode | B279 | 0x5edff0 | — |
| block_280 | BlockNode | B280 | 0x5ee000 | — |
| block_281 | BlockNode | B281 | 0x5ee024 | — |
| block_282 | BlockNode | B282 | 0x5ef3a4 | — |
| block_283 | BlockNode | B283 | 0x5ee028 | — |
| block_284 | BlockNode | B284 | 0x5ee030 | — |
| block_285 | BlockNode | B285 | 0x5ef3a8 | — |
| block_286 | BlockNode | B286 | 0x5ee03c | — |
| block_287 | BlockNode | B287 | 0x5ee054 | — |
| block_288 | BlockNode | B288 | 0x5ee05c | — |
| block_289 | BlockNode | B289 | 0x5ee07c | — |
| block_290 | BlockNode | B290 | 0x5ee090 | — |
| block_291 | BlockNode | B291 | 0x5ee090 | — |
| block_292 | BlockNode | B292 | 0x5ee0a4 | — |
| block_293 | BlockNode | B293 | 0x5ee0dc | — |
| block_294 | BlockNode | B294 | 0x5ee120 | — |
| block_295 | BlockNode | B295 | 0x5ee50c | — |
| block_296 | BlockNode | B296 | 0x5ee12c | — |
| block_297 | BlockNode | B297 | 0x5ee518 | — |
| block_298 | BlockNode | B298 | 0x5ee0ec | — |
| block_299 | BlockNode | B299 | 0x5ee0b4 | — |
| block_300 | BlockNode | B300 | 0x5ee0c8 | — |
| block_301 | BlockNode | B301 | 0x5ee2ac | — |
| block_302 | BlockNode | B302 | 0x5ee0d4 | — |
| block_303 | BlockNode | B303 | 0x5ee2b8 | — |
| block_304 | BlockNode | B304 | 0x5ee2cc | — |
| block_305 | BlockNode | B305 | 0x5ee524 | — |
| block_306 | BlockNode | B306 | 0x5ee2d8 | — |
| block_307 | BlockNode | B307 | 0x5ee530 | — |
| block_308 | BlockNode | B308 | 0x5ee544 | — |
| block_309 | BlockNode | B309 | 0x5ee558 | — |
| block_310 | BlockNode | B310 | 0x5ee550 | — |
| block_311 | BlockNode | B311 | 0x5ee564 | — |
| block_312 | BlockNode | B312 | 0x5ee56c | — |
| block_313 | BlockNode | B313 | 0x5ee570 | — |
| block_314 | BlockNode | B314 | 0x5ee064 | — |
| block_315 | BlockNode | B315 | 0x5ee108 | — |
| block_316 | BlockNode | B316 | 0x5ee114 | — |
| block_317 | BlockNode | B317 | 0x5ee25c | — |
| block_318 | BlockNode | B318 | 0x5ee268 | — |
| block_319 | BlockNode | B319 | 0x5ee288 | — |
| block_320 | BlockNode | B320 | 0x5ee29c | — |
| block_321 | BlockNode | B321 | 0x5ee2a4 | — |
| block_322 | BlockNode | B322 | 0x5ee974 | — |
| block_323 | BlockNode | B323 | 0x5ee978 | — |
| block_324 | BlockNode | B324 | 0x5ee984 | — |
| block_325 | BlockNode | B325 | 0x5ee9a4 | — |
| block_326 | BlockNode | B326 | 0x5ee9b8 | — |
| block_327 | BlockNode | B327 | 0x5ee9c0 | — |
| block_328 | BlockNode | B328 | 0x5ee9c8 | — |
| block_329 | BlockNode | B329 | 0x5ee9cc | — |
| block_330 | BlockNode | B330 | 0x5ee9d8 | — |
| block_331 | BlockNode | B331 | 0x5ee9f8 | — |
| block_332 | BlockNode | B332 | 0x5eea0c | — |
| block_333 | BlockNode | B333 | 0x5eea14 | — |
| block_334 | BlockNode | B334 | 0x5eea1c | — |
| block_335 | BlockNode | B335 | 0x5eea20 | — |
| block_336 | BlockNode | B336 | 0x5eea2c | — |
| block_337 | BlockNode | B337 | 0x5eea4c | — |
| block_338 | BlockNode | B338 | 0x5eea60 | — |
| block_339 | BlockNode | B339 | 0x5eea68 | — |
| block_340 | BlockNode | B340 | 0x5eea70 | — |
| block_341 | BlockNode | B341 | 0x5eea74 | — |
| block_342 | BlockNode | B342 | 0x5eea80 | — |
| block_343 | BlockNode | B343 | 0x5eeaa0 | — |
| block_344 | BlockNode | B344 | 0x5eeab4 | — |
| block_345 | BlockNode | B345 | 0x5eeabc | — |
| block_346 | BlockNode | B346 | 0x5eeac4 | — |
| block_347 | BlockNode | B347 | 0x5eeac8 | — |
| block_348 | BlockNode | B348 | 0x5eead4 | — |
| block_349 | BlockNode | B349 | 0x5eeae8 | — |
| block_350 | BlockNode | B350 | 0x5eeaf0 | — |
| block_351 | BlockNode | B351 | 0x5eeb3c | — |
| block_352 | BlockNode | B352 | 0x5eeb40 | — |
| block_353 | BlockNode | B353 | 0x5eeb4c | — |
| block_354 | BlockNode | B354 | 0x5eeb88 | — |
| block_355 | BlockNode | B355 | 0x5ee070 | — |
| block_356 | BlockNode | B356 | 0x5eeba0 | — |
| block_357 | BlockNode | B357 | 0x5eeba4 | — |
| block_358 | BlockNode | B358 | 0x5eebb8 | — |
| block_359 | BlockNode | B359 | 0x5eebc0 | — |
| block_360 | BlockNode | B360 | 0x5eebc8 | — |
| block_361 | BlockNode | B361 | 0x5eebd4 | — |
| block_362 | BlockNode | B362 | 0x5eebf4 | — |
| block_363 | BlockNode | B363 | 0x5eec50 | — |
| block_364 | BlockNode | B364 | 0x5eec64 | — |
| block_365 | BlockNode | B365 | 0x5eec6c | — |
| block_366 | BlockNode | B366 | 0x5eed04 | — |
| block_367 | BlockNode | B367 | 0x5eec28 | — |
| block_368 | BlockNode | B368 | 0x5eec3c | — |
| block_369 | BlockNode | B369 | 0x5eec44 | — |
| block_370 | BlockNode | B370 | 0x5eecb0 | — |
| block_371 | BlockNode | B371 | 0x5eec78 | — |
| block_372 | BlockNode | B372 | 0x5eec98 | — |
| block_373 | BlockNode | B373 | 0x5eed8c | — |
| block_374 | BlockNode | B374 | 0x5eec9c | — |
| block_375 | BlockNode | B375 | 0x5eeca4 | — |
| block_376 | BlockNode | B376 | 0x5eeca4 | — |
| block_377 | BlockNode | B377 | 0x5ee574 | — |
| block_378 | BlockNode | B378 | 0x5ee588 | — |
| block_379 | BlockNode | B379 | 0x5ee594 | — |
| block_380 | BlockNode | B380 | 0x5ee5f8 | — |
| block_381 | BlockNode | B381 | 0x5ee608 | — |
| block_382 | BlockNode | B382 | 0x5ee618 | — |
| block_383 | BlockNode | B383 | 0x5ee624 | — |
| block_384 | BlockNode | B384 | 0x5ee65c | — |
| block_385 | BlockNode | B385 | 0x5ee6a8 | — |
| block_386 | BlockNode | B386 | 0x5ee670 | — |
| block_387 | BlockNode | B387 | 0x5ee67c | — |
| block_388 | BlockNode | B388 | 0x5ee684 | — |
| block_389 | BlockNode | B389 | 0x5ee688 | — |
| block_390 | BlockNode | B390 | 0x5ee698 | — |
| block_391 | BlockNode | B391 | 0x5ee698 | — |
| block_392 | BlockNode | B392 | 0x5ee6b0 | — |
| block_393 | BlockNode | B393 | 0x5ee764 | — |
| block_394 | BlockNode | B394 | 0x5ee6f4 | — |
| block_395 | BlockNode | B395 | 0x5ee700 | — |
| block_396 | BlockNode | B396 | 0x5ee708 | — |
| block_397 | BlockNode | B397 | 0x5ee70c | — |
| block_398 | BlockNode | B398 | 0x5ee71c | — |
| block_399 | BlockNode | B399 | 0x5ee71c | — |
| block_400 | BlockNode | B400 | 0x5ee738 | — |
| block_401 | BlockNode | B401 | 0x5ee740 | — |
| block_402 | BlockNode | B402 | 0x5ee744 | — |
| block_403 | BlockNode | B403 | 0x5ee754 | — |
| block_404 | BlockNode | B404 | 0x5ee754 | — |
| block_405 | BlockNode | B405 | 0x5ee778 | — |
| block_406 | BlockNode | B406 | 0x5ee7b8 | — |
| block_407 | BlockNode | B407 | 0x5ee7d8 | — |
| block_408 | BlockNode | B408 | 0x5ee7e4 | — |
| block_409 | BlockNode | B409 | 0x5ee81c | — |
| block_410 | BlockNode | B410 | 0x5ee828 | — |
| block_411 | BlockNode | B411 | 0x5ee834 | — |
| block_412 | BlockNode | B412 | 0x5ee83c | — |
| block_413 | BlockNode | B413 | 0x5ee850 | — |
| block_414 | BlockNode | B414 | 0x5ee854 | — |
| block_415 | BlockNode | B415 | 0x5ee810 | — |
| block_416 | BlockNode | B416 | 0x5ee598 | — |
| block_417 | BlockNode | B417 | 0x5ee5b8 | — |
| block_418 | BlockNode | B418 | 0x5ee5b8 | — |
| block_419 | BlockNode | B419 | 0x5ee5c4 | — |
| block_420 | BlockNode | B420 | 0x5ee5c4 | — |
| stmt_0 | StmtNode | call | 0x5ed8e8 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x32fa20, 8), (register, 0x4008, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x5ed8e8 | 1 |
| expr_3 | ExprNode | (register, 0x5060, 8) (register, 0x5060, 8), (const, 0x3c, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x5ed8e8 | 2 |
| expr_5 | ExprNode | (ram, 0x98635c, 1) (ram, 0x98635c, 1), (const, 0x3c, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x5ed8e8 | 3 |
| expr_7 | ExprNode | (ram, 0x986360, 1) (ram, 0x986360, 1), (const, 0x3c, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x5ed8e8 | 4 |
| expr_9 | ExprNode | (ram, 0xcc3ae8, 4) (ram, 0xcc3ae8, 4), (const, 0x3c, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x5ed8e8 | 5 |
| expr_11 | ExprNode | (ram, 0xcc3aec, 4) (ram, 0xcc3aec, 4), (const, 0x3c, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x5ed8e8 | 6 |
| expr_13 | ExprNode | (ram, 0xcc3af0, 4) (ram, 0xcc3af0, 4), (const, 0x3c, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x5ed8e8 | 7 |
| expr_15 | ExprNode | (ram, 0xcc3af8, 1) (ram, 0xcc3af8, 1), (const, 0x3c, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x5ed8e8 | 8 |
| expr_17 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (const, 0x3c, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x5ed8e8 | 9 |
| expr_19 | ExprNode | (stack, 0xffffffffffffff3c, 4) (stack, 0xffffffffffffff3c, 4), (const, 0x3c, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x5ed8e8 | 10 |
| expr_21 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (const, 0x3c, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x5ed8e8 | 11 |
| expr_23 | ExprNode | (stack, 0xffffffffffffff48, 8) (stack, 0xffffffffffffff48, 8), (const, 0x3c, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x5ed8e8 | 12 |
| expr_25 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0x3c, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x5ed8e8 | 13 |
| expr_27 | ExprNode | (ram, 0x9be728, 4) (ram, 0x9be728, 4), (const, 0x3c, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x5ed8e8 | 14 |
| expr_29 | ExprNode | (ram, 0x9d2010, 8) (ram, 0x9d2010, 8), (const, 0x3c, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x5ed8e8 | 15 |
| expr_31 | ExprNode | (ram, 0x9f3e90, 1) (ram, 0x9f3e90, 1), (const, 0x3c, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x5ed8e8 | 16 |
| expr_33 | ExprNode | (ram, 0xa8225a, 1) (ram, 0xa8225a, 1), (const, 0x3c, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x5ed8e8 | 17 |
| expr_35 | ExprNode | (ram, 0xca8925, 1) (ram, 0xca8925, 1), (const, 0x3c, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x5ed8e8 | 18 |
| expr_37 | ExprNode | (ram, 0xcba913, 1) (ram, 0xcba913, 1), (const, 0x3c, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x5ed8e8 | 19 |
| expr_39 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x3c, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x5ed8e8 | 20 |
| expr_41 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x3c, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x5ed8e8 | 21 |
| expr_43 | ExprNode | (ram, 0xcdc564, 4) (ram, 0xcdc564, 4), (const, 0x3c, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x5ed8e8 | 22 |
| expr_45 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x3c, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x5ed8e8 | 23 |
| expr_47 | ExprNode | (ram, 0xcdc590, 1) (ram, 0xcdc590, 1), (const, 0x3c, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x5ed8e8 | 24 |
| expr_49 | ExprNode | (ram, 0xcdc910, 8) (ram, 0xcdc910, 8), (const, 0x3c, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x5ed8e8 | 25 |
| expr_51 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x3c, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x5ed8e8 | 26 |
| expr_53 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0x3c, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x5ed8e8 | 27 |
| expr_55 | ExprNode | (ram, 0xd9f590, 4) (ram, 0xd9f590, 4), (const, 0x3c, 4) | — | — |
| stmt_56 | StmtNode | load | 0x5ed8ec | 28 |
| expr_57 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x5ed8ec | 29 |
| expr_59 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x10c, 8) | — | — |
| stmt_60 | StmtNode | load | 0x5ed8f0 | 30 |
| expr_61 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000b17, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x5ed8f0 | 31 |
| expr_63 | ExprNode | (unique, 0x10000b17, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x5ed8f8 | 32 |
| expr_65 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_66 | StmtNode | branch | 0x5ed8f8 | 33 |
| expr_67 | ExprNode | None (ram, 0x5ed928, 1), (unique, 0x31500, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x5ed8f8 | 34 |
| expr_69 | ExprNode | (unique, 0x1000380c, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_70 | StmtNode | load | 0x5ed8fc | 35 |
| expr_71 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x5ed8fc | 36 |
| expr_73 | ExprNode | (unique, 0x100017fb, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x5ed8fc | 37 |
| expr_75 | ExprNode | (unique, 0x1000180b, 8) (unique, 0x100017fb, 8), (const, 0x584, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x5ed8fc | 38 |
| expr_77 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000180b, 8), (const, 0x1, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5ed8e8 | (register, 0x4000, 8) = (ram, 0x32fa20, 8)((register, 0x4008, 4)) | (register, 0x4000, 8) | (ram, 0x32fa20, 8), (register, 0x4008, 4) | inferred |
| 1 | 0x5ed8e8 | (register, 0x5060, 8) = indirect((register, 0x5060, 8), (const, 0x3c, 4)) | (register, 0x5060, 8) | (register, 0x5060, 8), (const, 0x3c, 4) | inferred |
| 2 | 0x5ed8e8 | (ram, 0x98635c, 1) = indirect((ram, 0x98635c, 1), (const, 0x3c, 4)) | (ram, 0x98635c, 1) | (ram, 0x98635c, 1), (const, 0x3c, 4) | inferred |
| 3 | 0x5ed8e8 | (ram, 0x986360, 1) = indirect((ram, 0x986360, 1), (const, 0x3c, 4)) | (ram, 0x986360, 1) | (ram, 0x986360, 1), (const, 0x3c, 4) | inferred |
| 4 | 0x5ed8e8 | (ram, 0xcc3ae8, 4) = indirect((ram, 0xcc3ae8, 4), (const, 0x3c, 4)) | (ram, 0xcc3ae8, 4) | (ram, 0xcc3ae8, 4), (const, 0x3c, 4) | inferred |
| 5 | 0x5ed8e8 | (ram, 0xcc3aec, 4) = indirect((ram, 0xcc3aec, 4), (const, 0x3c, 4)) | (ram, 0xcc3aec, 4) | (ram, 0xcc3aec, 4), (const, 0x3c, 4) | inferred |
| 6 | 0x5ed8e8 | (ram, 0xcc3af0, 4) = indirect((ram, 0xcc3af0, 4), (const, 0x3c, 4)) | (ram, 0xcc3af0, 4) | (ram, 0xcc3af0, 4), (const, 0x3c, 4) | inferred |
| 7 | 0x5ed8e8 | (ram, 0xcc3af8, 1) = indirect((ram, 0xcc3af8, 1), (const, 0x3c, 4)) | (ram, 0xcc3af8, 1) | (ram, 0xcc3af8, 1), (const, 0x3c, 4) | inferred |
| 8 | 0x5ed8e8 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x3c, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x3c, 4) | inferred |
| 9 | 0x5ed8e8 | (stack, 0xffffffffffffff3c, 4) = indirect((stack, 0xffffffffffffff3c, 4), (const, 0x3c, 4)) | (stack, 0xffffffffffffff3c, 4) | (stack, 0xffffffffffffff3c, 4), (const, 0x3c, 4) | inferred |
| 10 | 0x5ed8e8 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x3c, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x3c, 4) | inferred |
| 11 | 0x5ed8e8 | (stack, 0xffffffffffffff48, 8) = indirect((stack, 0xffffffffffffff48, 8), (const, 0x3c, 4)) | (stack, 0xffffffffffffff48, 8) | (stack, 0xffffffffffffff48, 8), (const, 0x3c, 4) | inferred |
| 12 | 0x5ed8e8 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x3c, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x3c, 4) | inferred |
| 13 | 0x5ed8e8 | (ram, 0x9be728, 4) = indirect((ram, 0x9be728, 4), (const, 0x3c, 4)) | (ram, 0x9be728, 4) | (ram, 0x9be728, 4), (const, 0x3c, 4) | inferred |
| 14 | 0x5ed8e8 | (ram, 0x9d2010, 8) = indirect((ram, 0x9d2010, 8), (const, 0x3c, 4)) | (ram, 0x9d2010, 8) | (ram, 0x9d2010, 8), (const, 0x3c, 4) | inferred |
| 15 | 0x5ed8e8 | (ram, 0x9f3e90, 1) = indirect((ram, 0x9f3e90, 1), (const, 0x3c, 4)) | (ram, 0x9f3e90, 1) | (ram, 0x9f3e90, 1), (const, 0x3c, 4) | inferred |
| 16 | 0x5ed8e8 | (ram, 0xa8225a, 1) = indirect((ram, 0xa8225a, 1), (const, 0x3c, 4)) | (ram, 0xa8225a, 1) | (ram, 0xa8225a, 1), (const, 0x3c, 4) | inferred |
| 17 | 0x5ed8e8 | (ram, 0xca8925, 1) = indirect((ram, 0xca8925, 1), (const, 0x3c, 4)) | (ram, 0xca8925, 1) | (ram, 0xca8925, 1), (const, 0x3c, 4) | inferred |
| 18 | 0x5ed8e8 | (ram, 0xcba913, 1) = indirect((ram, 0xcba913, 1), (const, 0x3c, 4)) | (ram, 0xcba913, 1) | (ram, 0xcba913, 1), (const, 0x3c, 4) | inferred |
| 19 | 0x5ed8e8 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x3c, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x3c, 4) | inferred |
| 20 | 0x5ed8e8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x3c, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x3c, 4) | inferred |
| 21 | 0x5ed8e8 | (ram, 0xcdc564, 4) = indirect((ram, 0xcdc564, 4), (const, 0x3c, 4)) | (ram, 0xcdc564, 4) | (ram, 0xcdc564, 4), (const, 0x3c, 4) | inferred |
| 22 | 0x5ed8e8 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x3c, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x3c, 4) | inferred |
| 23 | 0x5ed8e8 | (ram, 0xcdc590, 1) = indirect((ram, 0xcdc590, 1), (const, 0x3c, 4)) | (ram, 0xcdc590, 1) | (ram, 0xcdc590, 1), (const, 0x3c, 4) | inferred |
| 24 | 0x5ed8e8 | (ram, 0xcdc910, 8) = indirect((ram, 0xcdc910, 8), (const, 0x3c, 4)) | (ram, 0xcdc910, 8) | (ram, 0xcdc910, 8), (const, 0x3c, 4) | inferred |
| 25 | 0x5ed8e8 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x3c, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x3c, 4) | inferred |
| 26 | 0x5ed8e8 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x3c, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x3c, 4) | inferred |
| 27 | 0x5ed8e8 | (ram, 0xd9f590, 4) = indirect((ram, 0xd9f590, 4), (const, 0x3c, 4)) | (ram, 0xd9f590, 4) | (ram, 0xd9f590, 4), (const, 0x3c, 4) | inferred |
| 28 | 0x5ed8ec | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 29 | 0x5ed8ec | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x10c, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x10c, 8) | inferred |
| 30 | 0x5ed8f0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000b17, 8) | exact |
| 31 | 0x5ed8f0 | (unique, 0x10000b17, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000b17, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 32 | 0x5ed8f8 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 33 | 0x5ed8f8 | if ((unique, 0x31500, 1)) goto (ram, 0x5ed928, 1) |  | (ram, 0x5ed928, 1), (unique, 0x31500, 1) | inferred |
| 34 | 0x5ed8f8 | (unique, 0x1000380c, 4) = copy((ram, 0xcdc558, 4)) | (unique, 0x1000380c, 4) | (ram, 0xcdc558, 4) | inferred |
| 35 | 0x5ed8fc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 36 | 0x5ed8fc | (unique, 0x100017fb, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100017fb, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 37 | 0x5ed8fc | (unique, 0x1000180b, 8) = ptrsub((unique, 0x100017fb, 8), (const, 0x584, 8)) | (unique, 0x1000180b, 8) | (unique, 0x100017fb, 8), (const, 0x584, 8) | inferred |
| 38 | 0x5ed8fc | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000180b, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000180b, 8), (const, 0x1, 8) | inferred |
| 39 | 0x5ed900 | (unique, 0x30c00, 1) = int_equal((unique, 0x1000085c, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000085c, 1), (const, 0x0, 1) | inferred |
| 40 | 0x5ed900 | if ((unique, 0x30c00, 1)) goto (ram, 0x5ed928, 1) |  | (ram, 0x5ed928, 1), (unique, 0x30c00, 1) | inferred |
| 41 | 0x5ed900 | (unique, 0x1000085c, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x1000085c, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 42 | 0x5ed904 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 43 | 0x5ed904 | (unique, 0x10001823, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10001823, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 44 | 0x5ed904 | (unique, 0xc200, 8) = ptrsub((unique, 0x10001823, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (unique, 0x10001823, 8), (const, 0x708, 8) | inferred |
| 45 | 0x5ed908 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 46 | 0x5ed908 | (unique, 0x1000183b, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x1000183b, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 47 | 0x5ed908 | (unique, 0x1000184b, 8) = ptrsub((unique, 0x1000183b, 8), (const, 0x0, 8)) | (unique, 0x1000184b, 8) | (unique, 0x1000183b, 8), (const, 0x0, 8) | inferred |
| 48 | 0x5ed908 | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000184b, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000184b, 8), (const, 0x32, 8) | inferred |
| 49 | 0x5ed90c | (register, 0x108, 1) = int_notequal((unique, 0x4bb00, 2), (const, 0x1b6, 2)) | (register, 0x108, 1) | (unique, 0x4bb00, 2), (const, 0x1b6, 2) | inferred |
| 50 | 0x5ed910 | if ((register, 0x108, 1)) goto (ram, 0x5ed91c, 1) |  | (ram, 0x5ed91c, 1), (register, 0x108, 1) | inferred |
| 51 | 0x5ed914 | (register, 0x108, 1) = int_notequal((unique, 0x4bb00, 2), (const, 0x1a4, 2)) | (register, 0x108, 1) | (unique, 0x4bb00, 2), (const, 0x1a4, 2) | inferred |
| 52 | 0x5ed918 | if ((register, 0x108, 1)) goto (ram, 0x5ed928, 1) |  | (ram, 0x5ed928, 1), (register, 0x108, 1) | inferred |
| 53 | 0x5ed91c | (unique, 0x10003870, 8) = *((const, 0x1b1, 4)) | (unique, 0x10003870, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 54 | 0x5ed91c | (unique, 0xc200, 8) = ptrsub((register, 0x4048, 8), (const, 0x5a0, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0x5a0, 8) | inferred |
| 55 | 0x5ed91c | (register, 0x4050, 8) = cast((unique, 0x10003870, 8)) | (register, 0x4050, 8) | (unique, 0x10003870, 8) | inferred |
| 56 | 0x5ed920 | (register, 0x108, 1) = int_notequal((register, 0x4050, 8), (register, 0x4040, 8)) | (register, 0x108, 1) | (register, 0x4050, 8), (register, 0x4040, 8) | inferred |
| 57 | 0x5ed924 | if ((register, 0x108, 1)) goto (ram, 0x5eda7c, 1) |  | (ram, 0x5eda7c, 1), (register, 0x108, 1) | inferred |
| 58 | 0x5ed934 | *((unique, 0xc000, 8)) = (register, 0x4048, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4048, 4) | exact |
| 59 | 0x5ed934 | (register, 0x4048, 4) = phi((unique, 0x10003808, 4), (unique, 0x1000380c, 4), (unique, 0x1000380c, 4), (unique, 0x1000380c, 4), (unique, 0x1000380c, 4), (unique, 0x1000380c, 4)) | (register, 0x4048, 4) | (unique, 0x10003808, 4), (unique, 0x1000380c, 4), (unique, 0x100038... | inferred |
| 60 | 0x5ed934 | (ram, 0x98635c, 1) = indirect((ram, 0x98635c, 1), (const, 0x7c, 4)) | (ram, 0x98635c, 1) | (ram, 0x98635c, 1), (const, 0x7c, 4) | inferred |
| 61 | 0x5ed934 | (ram, 0x98635c, 1) = phi((ram, 0x98635c, 1), (ram, 0x98635c, 1), (ram, 0x98635c, 1), (ram, 0x98635c, 1), (ram, 0x98635c, 1), (ram, 0x98635c, 1)) | (ram, 0x98635c, 1) | (ram, 0x98635c, 1), (ram, 0x98635c, 1), (ram, 0x98635c, 1), (ram, 0... | inferred |
| 62 | 0x5ed934 | (ram, 0x986360, 1) = indirect((ram, 0x986360, 1), (const, 0x7c, 4)) | (ram, 0x986360, 1) | (ram, 0x986360, 1), (const, 0x7c, 4) | inferred |
| 63 | 0x5ed934 | (ram, 0x986360, 1) = phi((ram, 0x986360, 1), (ram, 0x986360, 1), (ram, 0x986360, 1), (ram, 0x986360, 1), (ram, 0x986360, 1), (ram, 0x986360, 1)) | (ram, 0x986360, 1) | (ram, 0x986360, 1), (ram, 0x986360, 1), (ram, 0x986360, 1), (ram, 0... | inferred |
| 64 | 0x5ed934 | (ram, 0xcc3ae8, 4) = indirect((ram, 0xcc3ae8, 4), (const, 0x7c, 4)) | (ram, 0xcc3ae8, 4) | (ram, 0xcc3ae8, 4), (const, 0x7c, 4) | inferred |
| 65 | 0x5ed934 | (ram, 0xcc3ae8, 4) = phi((ram, 0xcc3ae8, 4), (ram, 0xcc3ae8, 4), (ram, 0xcc3ae8, 4), (ram, 0xcc3ae8, 4), (ram, 0xcc3ae8, 4), (ram, 0xcc3ae8, 4)) | (ram, 0xcc3ae8, 4) | (ram, 0xcc3ae8, 4), (ram, 0xcc3ae8, 4), (ram, 0xcc3ae8, 4), (ram, 0... | inferred |
| 66 | 0x5ed934 | (ram, 0xcc3aec, 4) = indirect((ram, 0xcc3aec, 4), (const, 0x7c, 4)) | (ram, 0xcc3aec, 4) | (ram, 0xcc3aec, 4), (const, 0x7c, 4) | inferred |
| 67 | 0x5ed934 | (ram, 0xcc3aec, 4) = phi((ram, 0xcc3aec, 4), (ram, 0xcc3aec, 4), (ram, 0xcc3aec, 4), (ram, 0xcc3aec, 4), (ram, 0xcc3aec, 4), (ram, 0xcc3aec, 4)) | (ram, 0xcc3aec, 4) | (ram, 0xcc3aec, 4), (ram, 0xcc3aec, 4), (ram, 0xcc3aec, 4), (ram, 0... | inferred |
| 68 | 0x5ed934 | (ram, 0xcc3af0, 4) = indirect((ram, 0xcc3af0, 4), (const, 0x7c, 4)) | (ram, 0xcc3af0, 4) | (ram, 0xcc3af0, 4), (const, 0x7c, 4) | inferred |
| 69 | 0x5ed934 | (ram, 0xcc3af0, 4) = phi((ram, 0xcc3af0, 4), (ram, 0xcc3af0, 4), (ram, 0xcc3af0, 4), (ram, 0xcc3af0, 4), (ram, 0xcc3af0, 4), (ram, 0xcc3af0, 4)) | (ram, 0xcc3af0, 4) | (ram, 0xcc3af0, 4), (ram, 0xcc3af0, 4), (ram, 0xcc3af0, 4), (ram, 0... | inferred |
| 70 | 0x5ed934 | (ram, 0xcc3af8, 1) = indirect((ram, 0xcc3af8, 1), (const, 0x7c, 4)) | (ram, 0xcc3af8, 1) | (ram, 0xcc3af8, 1), (const, 0x7c, 4) | inferred |
| 71 | 0x5ed934 | (ram, 0xcc3af8, 1) = phi((ram, 0xcc3af8, 1), (ram, 0xcc3af8, 1), (ram, 0xcc3af8, 1), (ram, 0xcc3af8, 1), (ram, 0xcc3af8, 1), (ram, 0xcc3af8, 1)) | (ram, 0xcc3af8, 1) | (ram, 0xcc3af8, 1), (ram, 0xcc3af8, 1), (ram, 0xcc3af8, 1), (ram, 0... | inferred |
| 72 | 0x5ed934 | (ram, 0x9be728, 4) = indirect((ram, 0x9be728, 4), (const, 0x7c, 4)) | (ram, 0x9be728, 4) | (ram, 0x9be728, 4), (const, 0x7c, 4) | inferred |
| 73 | 0x5ed934 | (ram, 0x9be728, 4) = phi((ram, 0x9be728, 4), (ram, 0x9be728, 4), (ram, 0x9be728, 4), (ram, 0x9be728, 4), (ram, 0x9be728, 4), (ram, 0x9be728, 4)) | (ram, 0x9be728, 4) | (ram, 0x9be728, 4), (ram, 0x9be728, 4), (ram, 0x9be728, 4), (ram, 0... | inferred |
| 74 | 0x5ed934 | (ram, 0x9d2010, 8) = indirect((ram, 0x9d2010, 8), (const, 0x7c, 4)) | (ram, 0x9d2010, 8) | (ram, 0x9d2010, 8), (const, 0x7c, 4) | inferred |

---

[Next part →](CPlayerInfo_Process_0x5ed8b0_3.md)