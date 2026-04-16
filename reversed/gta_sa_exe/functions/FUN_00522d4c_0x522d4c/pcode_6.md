_Part 6 of 16_ | [Previous part](pcode_5.md) | [Next part](pcode_7.md)

---

| 4566 | `0x523559` | **FLOAT2FLOAT** | `(unique, 0xb4200, 10)` | `(const, 0x40490fdb, 4)` | P-code operation |
| | | | | | |
| 4567 | `0x523561` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(register, 0x1100, 10), (unique, 0xb4200, 10)` | Floating-point less-than-or-equal |
| | | | | | |
| 4568 | `0x523564` | **CBRANCH** | `` | `(ram, 0x523574, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4569 | `0x52356c` | **FLOAT_SUB** | `(unique, 0x10000521, 4)` | `(unique, 0xa900, 4), (const, 0x40c90fdb, 4)` | Floating-point subtraction |
| | | | | | |
| 4570 | `0x523572` | **BRANCH** | `` | `(ram, 0x52358b, 1)` | Unconditional jump to target address |
| | | | | | |
| 4571 | `0x523574` | **FLOAT2FLOAT** | `(unique, 0xb4600, 10)` | `(const, 0xc0490fdb, 4)` | P-code operation |
| 4572 | `0x523574` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(register, 0x1100, 10), (unique, 0xb4600, 10)` | Floating-point less-than |
| | | | | | |
| 4573 | `0x52357f` | **CBRANCH** | `` | `(ram, 0x52358f, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4574 | `0x523585` | **FLOAT_ADD** | `(unique, 0x10000529, 4)` | `(unique, 0xa900, 4), (const, 0x40c90fdb, 4)` | Floating-point addition |
| | | | | | |
| 4575 | `0x52358f` | **MULTIEQUAL** | `(stack, 0x28, 4)` | `(unique, 0xa900, 4), (unique, 0x10000521, 4), (unique, 0x...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 4576 | `0x523595` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x540ae0, 8)` | Direct function call |
| 4577 | `0x523595` | **INDIRECT** | `(ram, 0x8a5b14, 1)` | `(ram, 0x8a5b14, 1), (const, 0x674, 4)` | Indirect effect: value implicitly modified thro... |
| 4578 | `0x523595` | **INDIRECT** | `(ram, 0x8a5b15, 1)` | `(ram, 0x8a5b15, 1), (const, 0x674, 4)` | Indirect effect: value implicitly modified thro... |
| 4579 | `0x523595` | **INDIRECT** | `(ram, 0x8a5b17, 1)` | `(ram, 0x8a5b17, 1), (const, 0x674, 4)` | Indirect effect: value implicitly modified thro... |
| 4580 | `0x523595` | **INDIRECT** | `(ram, 0x8cc384, 4)` | `(ram, 0x8cc384, 4), (const, 0x674, 4)` | Indirect effect: value implicitly modified thro... |
| 4581 | `0x523595` | **INDIRECT** | `(ram, 0x8cc4a0, 4)` | `(ram, 0x8cc4a0, 4), (const, 0x674, 4)` | Indirect effect: value implicitly modified thro... |
| 4582 | `0x523595` | **INDIRECT** | `(ram, 0x8ccc3c, 4)` | `(ram, 0x8ccc3c, 4), (const, 0x674, 4)` | Indirect effect: value implicitly modified thro... |
| 4583 | `0x523595` | **INDIRECT** | `(ram, 0x8ccc40, 4)` | `(ram, 0x8ccc40, 4), (const, 0x674, 4)` | Indirect effect: value implicitly modified thro... |
| 4584 | `0x523595` | **INDIRECT** | `(ram, 0x8ccc44, 4)` | `(ram, 0x8ccc44, 4), (const, 0x674, 4)` | Indirect effect: value implicitly modified thro... |
| 4585 | `0x523595` | **INDIRECT** | `(ram, 0x8cce68, 4)` | `(ram, 0x8cce68, 4), (const, 0x674, 4)` | Indirect effect: value implicitly modified thro... |
| 4586 | `0x523595` | **INDIRECT** | `(ram, 0x8cce6c, 4)` | `(ram, 0x8cce6c, 4), (const, 0x674, 4)` | Indirect effect: value implicitly modified thro... |
| 4587 | `0x523595` | **INDIRECT** | `(ram, 0x8cce70, 4)` | `(ram, 0x8cce70, 4), (const, 0x674, 4)` | Indirect effect: value implicitly modified thro... |
| 4588 | `0x523595` | **INDIRECT** | `(ram, 0x8cce74, 4)` | `(ram, 0x8cce74, 4), (const, 0x674, 4)` | Indirect effect: value implicitly modified thro... |
| 4589 | `0x523595` | **INDIRECT** | `(ram, 0x8cce78, 4)` | `(ram, 0x8cce78, 4), (const, 0x674, 4)` | Indirect effect: value implicitly modified thro... |
| 4590 | `0x523595` | **INDIRECT** | `(ram, 0x8cce7c, 4)` | `(ram, 0x8cce7c, 4), (const, 0x674, 4)` | Indirect effect: value implicitly modified thro... |
| 4591 | `0x523595` | **INDIRECT** | `(ram, 0x8cce80, 4)` | `(ram, 0x8cce80, 4), (const, 0x674, 4)` | Indirect effect: value implicitly modified thro... |
| 4592 | `0x523595` | **INDIRECT** | `(ram, 0x8cce84, 4)` | `(ram, 0x8cce84, 4), (const, 0x674, 4)` | Indirect effect: value implicitly modified thro... |
| 4593 | `0x523595` | **INDIRECT** | `(ram, 0x8cce8c, 4)` | `(ram, 0x8cce8c, 4), (const, 0x674, 4)` | Indirect effect: value implicitly modified thro... |
| 4594 | `0x523595` | **INDIRECT** | `(ram, 0x8cce90, 4)` | `(ram, 0x8cce90, 4), (const, 0x674, 4)` | Indirect effect: value implicitly modified thro... |
| 4595 | `0x523595` | **INDIRECT** | `(ram, 0x8cce94, 4)` | `(ram, 0x8cce94, 4), (const, 0x674, 4)` | Indirect effect: value implicitly modified thro... |
| 4596 | `0x523595` | **INDIRECT** | `(ram, 0x8cce98, 4)` | `(ram, 0x8cce98, 4), (const, 0x674, 4)` | Indirect effect: value implicitly modified thro... |
| 4597 | `0x523595` | **INDIRECT** | `(ram, 0x8cce9c, 4)` | `(ram, 0x8cce9c, 4), (const, 0x674, 4)` | Indirect effect: value implicitly modified thro... |
| 4598 | `0x523595` | **INDIRECT** | `(ram, 0x8ccea0, 4)` | `(ram, 0x8ccea0, 4), (const, 0x674, 4)` | Indirect effect: value implicitly modified thro... |
| 4599 | `0x523595` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x674, 4)` | Indirect effect: value implicitly modified thro... |
| 4600 | `0x523595` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x674, 4)` | Indirect effect: value implicitly modified thro... |
| 4601 | `0x523595` | **INDIRECT** | `(ram, 0xb6ec50, 4)` | `(ram, 0xb6ec50, 4), (const, 0x674, 4)` | Indirect effect: value implicitly modified thro... |
| 4602 | `0x523595` | **INDIRECT** | `(ram, 0xb6ec54, 1)` | `(ram, 0xb6ec54, 1), (const, 0x674, 4)` | Indirect effect: value implicitly modified thro... |
| 4603 | `0x523595` | **INDIRECT** | `(ram, 0xb6ec7c, 4)` | `(ram, 0xb6ec7c, 4), (const, 0x674, 4)` | Indirect effect: value implicitly modified thro... |
| 4604 | `0x523595` | **INDIRECT** | `(ram, 0xb6ec80, 4)` | `(ram, 0xb6ec80, 4), (const, 0x674, 4)` | Indirect effect: value implicitly modified thro... |
| 4605 | `0x523595` | **INDIRECT** | `(ram, 0xb6ec84, 4)` | `(ram, 0xb6ec84, 4), (const, 0x674, 4)` | Indirect effect: value implicitly modified thro... |
| 4606 | `0x523595` | **INDIRECT** | `(ram, 0xb6f042, 1)` | `(ram, 0xb6f042, 1), (const, 0x674, 4)` | Indirect effect: value implicitly modified thro... |
| 4607 | `0x523595` | **INDIRECT** | `(ram, 0xb6f043, 1)` | `(ram, 0xb6f043, 1), (const, 0x674, 4)` | Indirect effect: value implicitly modified thro... |
| 4608 | `0x523595` | **INDIRECT** | `(ram, 0xb6f050, 1)` | `(ram, 0xb6f050, 1), (const, 0x674, 4)` | Indirect effect: value implicitly modified thro... |
| 4609 | `0x523595` | **INDIRECT** | `(ram, 0xb6f079, 1)` | `(ram, 0xb6f079, 1), (const, 0x674, 4)` | Indirect effect: value implicitly modified thro... |
| 4610 | `0x523595` | **INDIRECT** | `(ram, 0xb6f080, 1)` | `(ram, 0xb6f080, 1), (const, 0x674, 4)` | Indirect effect: value implicitly modified thro... |
| 4611 | `0x523595` | **INDIRECT** | `(ram, 0xb6f0d8, 4)` | `(ram, 0xb6f0d8, 4), (const, 0x674, 4)` | Indirect effect: value implicitly modified thro... |
| 4612 | `0x523595` | **INDIRECT** | `(ram, 0xb6f0f0, 4)` | `(ram, 0xb6f0f0, 4), (const, 0x674, 4)` | Indirect effect: value implicitly modified thro... |
| 4613 | `0x523595` | **INDIRECT** | `(ram, 0xb6f0f4, 4)` | `(ram, 0xb6f0f4, 4), (const, 0x674, 4)` | Indirect effect: value implicitly modified thro... |
| 4614 | `0x523595` | **INDIRECT** | `(ram, 0xb6f0f8, 4)` | `(ram, 0xb6f0f8, 4), (const, 0x674, 4)` | Indirect effect: value implicitly modified thro... |
| 4615 | `0x523595` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x674, 4)` | Indirect effect: value implicitly modified thro... |
| 4616 | `0x523595` | **INDIRECT** | `(ram, 0xb6fcb4, 1)` | `(ram, 0xb6fcb4, 1), (const, 0x674, 4)` | Indirect effect: value implicitly modified thro... |
| 4617 | `0x523595` | **INDIRECT** | `(ram, 0xb6fcdd, 1)` | `(ram, 0xb6fcdd, 1), (const, 0x674, 4)` | Indirect effect: value implicitly modified thro... |
| 4618 | `0x523595` | **INDIRECT** | `(ram, 0xb6fd14, 1)` | `(ram, 0xb6fd14, 1), (const, 0x674, 4)` | Indirect effect: value implicitly modified thro... |
| 4619 | `0x523595` | **INDIRECT** | `(ram, 0xb6fe34, 4)` | `(ram, 0xb6fe34, 4), (const, 0x674, 4)` | Indirect effect: value implicitly modified thro... |
| 4620 | `0x523595` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x674, 4)` | Indirect effect: value implicitly modified thro... |
| 4621 | `0x523595` | **INDIRECT** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (const, 0x674, 4)` | Indirect effect: value implicitly modified thro... |
| 4622 | `0x523595` | **INDIRECT** | `(ram, 0xb73428, 4)` | `(ram, 0xb73428, 4), (const, 0x674, 4)` | Indirect effect: value implicitly modified thro... |
| 4623 | `0x523595` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x674, 4)` | Indirect effect: value implicitly modified thro... |
| 4624 | `0x523595` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x674, 4)` | Indirect effect: value implicitly modified thro... |
| 4625 | `0x523595` | **INDIRECT** | `(ram, 0xc3efab, 1)` | `(ram, 0xc3efab, 1), (const, 0x674, 4)` | Indirect effect: value implicitly modified thro... |
| 4626 | `0x523595` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x674, 4)` | Indirect effect: value implicitly modified thro... |
| 4627 | `0x523595` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x674, 4)` | Indirect effect: value implicitly modified thro... |
| 4628 | `0x523595` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x674, 4)` | Indirect effect: value implicitly modified thro... |
| 4629 | `0x523595` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x674, 4)` | Indirect effect: value implicitly modified thro... |
| 4630 | `0x523595` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x674, 4)` | Indirect effect: value implicitly modified thro... |
| 4631 | `0x523595` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x674, 4)` | Indirect effect: value implicitly modified thro... |
| 4632 | `0x523595` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x674, 4)` | Indirect effect: value implicitly modified thro... |
| 4633 | `0x523595` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x674, 4)` | Indirect effect: value implicitly modified thro... |
| 4634 | `0x523595` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x674, 4)` | Indirect effect: value implicitly modified thro... |
| 4635 | `0x523595` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0x674, 4)` | Indirect effect: value implicitly modified thro... |
| 4636 | `0x523595` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x674, 4)` | Indirect effect: value implicitly modified thro... |
| 4637 | `0x523595` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x674, 4)` | Indirect effect: value implicitly modified thro... |
| 4638 | `0x523595` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x674, 4)` | Indirect effect: value implicitly modified thro... |
| 4639 | `0x523595` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0x674, 4)` | Indirect effect: value implicitly modified thro... |
| 4640 | `0x523595` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x674, 4)` | Indirect effect: value implicitly modified thro... |
| 4641 | `0x523595` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0x674, 4)` | Indirect effect: value implicitly modified thro... |
| 4642 | `0x523595` | **INDIRECT** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (const, 0x674, 4)` | Indirect effect: value implicitly modified thro... |
| 4643 | `0x523595` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0x674, 4)` | Indirect effect: value implicitly modified thro... |
| 4644 | `0x523595` | **INDIRECT** | `(stack, 0x60, 4)` | `(stack, 0x60, 4), (const, 0x674, 4)` | Indirect effect: value implicitly modified thro... |
| 4645 | `0x523595` | **INDIRECT** | `(stack, 0x64, 4)` | `(stack, 0x64, 4), (const, 0x674, 4)` | Indirect effect: value implicitly modified thro... |
| 4646 | `0x523595` | **INDIRECT** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (const, 0x674, 4)` | Indirect effect: value implicitly modified thro... |
| 4647 | `0x523595` | **INDIRECT** | `(stack, 0x6c, 4)` | `(stack, 0x6c, 4), (const, 0x674, 4)` | Indirect effect: value implicitly modified thro... |
| 4648 | `0x523595` | **INDIRECT** | `(stack, 0x70, 4)` | `(stack, 0x70, 4), (const, 0x674, 4)` | Indirect effect: value implicitly modified thro... |
| 4649 | `0x523595` | **INDIRECT** | `(stack, 0x84, 4)` | `(stack, 0x84, 4), (const, 0x674, 4)` | Indirect effect: value implicitly modified thro... |
| 4650 | `0x523595` | **INDIRECT** | `(stack, 0x94, 1)` | `(stack, 0x94, 1), (const, 0x674, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 4651 | `0x52359a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 4652 | `0x52359c` | **CBRANCH** | `` | `(ram, 0x5235a7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4653 | `0x52359e` | **COPY** | `(ram, 0xb6ec54, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 4654 | `0x5235a5` | **BRANCH** | `` | `(ram, 0x523614, 1)` | Unconditional jump to target address |
| | | | | | |
| 4655 | `0x5235ac` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xb6ec54, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 4656 | `0x5235ae` | **CBRANCH** | `` | `(ram, 0x523614, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4657 | `0x5235b0` | **INT_ADD** | `(unique, 0x10001446, 4)` | `(unique, 0x17200, 4), (const, 0x4c, 4)` | Integer addition |
| 4658 | `0x5235b0` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4659 | `0x5235b0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001446, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4660 | `0x5235b3` | **INT_ADD** | `(unique, 0x1000144a, 4)` | `(unique, 0x17200, 4), (const, 0x48, 4)` | Integer addition |
| 4661 | `0x5235b3` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4662 | `0x5235b3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000144a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4663 | `0x5235b6` | **INT_ADD** | `(unique, 0x1000144e, 4)` | `(unique, 0x17200, 4), (const, 0x44, 4)` | Integer addition |
| 4664 | `0x5235b6` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4665 | `0x5235b6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000144e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4666 | `0x5235bb` | **FLOAT_MULT** | `(unique, 0x1000057d, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 4667 | `0x5235bf` | **FLOAT_MULT** | `(unique, 0x10000591, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 4668 | `0x5235c1` | **FLOAT_ADD** | `(unique, 0x10000575, 4)` | `(unique, 0x10000591, 4), (unique, 0x1000057d, 4)` | Floating-point addition |
| | | | | | |
| 4669 | `0x5235c5` | **FLOAT_MULT** | `(unique, 0x1000055d, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 4670 | `0x5235c7` | **FLOAT_ADD** | `(unique, 0x10000561, 4)` | `(unique, 0x1000055d, 4), (unique, 0x10000575, 4)` | Floating-point addition |
| | | | | | |
| 4671 | `0x5235d5` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x3a83126f, 4), (unique, 0x10000561, 4)` | Floating-point less-than |
| | | | | | |
| 4672 | `0x5235da` | **CBRANCH** | `` | `(ram, 0x52360d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4673 | `0x5235e0` | **FLOAT_SUB** | `(unique, 0x100005b9, 4)` | `(stack, 0x28, 4), (stack, 0x14, 4)` | Floating-point subtraction |
| | | | | | |
| 4674 | `0x5235e4` | **FLOAT_ABS** | `(unique, 0x100005bd, 4)` | `(unique, 0x100005b9, 4)` | Floating-point absolute value |
| | | | | | |
| 4675 | `0x5235e6` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100005bd, 4), (const, 0x3c23d70a, 4)` | Floating-point less-than |
| | | | | | |
| 4676 | `0x5235f1` | **CBRANCH** | `` | `(ram, 0x52360d, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4677 | `0x5235f6` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x541040, 8), (unique, 0x17200, 4)` | Direct function call |
| 4678 | `0x5235f6` | **INDIRECT** | `(ram, 0x8a5b14, 1)` | `(ram, 0x8a5b14, 1), (const, 0x23ff, 4)` | Indirect effect: value implicitly modified thro... |
| 4679 | `0x5235f6` | **INDIRECT** | `(ram, 0x8a5b15, 1)` | `(ram, 0x8a5b15, 1), (const, 0x23ff, 4)` | Indirect effect: value implicitly modified thro... |
| 4680 | `0x5235f6` | **INDIRECT** | `(ram, 0x8a5b17, 1)` | `(ram, 0x8a5b17, 1), (const, 0x23ff, 4)` | Indirect effect: value implicitly modified thro... |
| 4681 | `0x5235f6` | **INDIRECT** | `(ram, 0x8cc384, 4)` | `(ram, 0x8cc384, 4), (const, 0x23ff, 4)` | Indirect effect: value implicitly modified thro... |
| 4682 | `0x5235f6` | **INDIRECT** | `(ram, 0x8cc4a0, 4)` | `(ram, 0x8cc4a0, 4), (const, 0x23ff, 4)` | Indirect effect: value implicitly modified thro... |
| 4683 | `0x5235f6` | **INDIRECT** | `(ram, 0x8ccc3c, 4)` | `(ram, 0x8ccc3c, 4), (const, 0x23ff, 4)` | Indirect effect: value implicitly modified thro... |
| 4684 | `0x5235f6` | **INDIRECT** | `(ram, 0x8ccc40, 4)` | `(ram, 0x8ccc40, 4), (const, 0x23ff, 4)` | Indirect effect: value implicitly modified thro... |
| 4685 | `0x5235f6` | **INDIRECT** | `(ram, 0x8ccc44, 4)` | `(ram, 0x8ccc44, 4), (const, 0x23ff, 4)` | Indirect effect: value implicitly modified thro... |
| 4686 | `0x5235f6` | **INDIRECT** | `(ram, 0x8cce68, 4)` | `(ram, 0x8cce68, 4), (const, 0x23ff, 4)` | Indirect effect: value implicitly modified thro... |
| 4687 | `0x5235f6` | **INDIRECT** | `(ram, 0x8cce6c, 4)` | `(ram, 0x8cce6c, 4), (const, 0x23ff, 4)` | Indirect effect: value implicitly modified thro... |
| 4688 | `0x5235f6` | **INDIRECT** | `(ram, 0x8cce70, 4)` | `(ram, 0x8cce70, 4), (const, 0x23ff, 4)` | Indirect effect: value implicitly modified thro... |
| 4689 | `0x5235f6` | **INDIRECT** | `(ram, 0x8cce74, 4)` | `(ram, 0x8cce74, 4), (const, 0x23ff, 4)` | Indirect effect: value implicitly modified thro... |
| 4690 | `0x5235f6` | **INDIRECT** | `(ram, 0x8cce78, 4)` | `(ram, 0x8cce78, 4), (const, 0x23ff, 4)` | Indirect effect: value implicitly modified thro... |
| 4691 | `0x5235f6` | **INDIRECT** | `(ram, 0x8cce7c, 4)` | `(ram, 0x8cce7c, 4), (const, 0x23ff, 4)` | Indirect effect: value implicitly modified thro... |
| 4692 | `0x5235f6` | **INDIRECT** | `(ram, 0x8cce80, 4)` | `(ram, 0x8cce80, 4), (const, 0x23ff, 4)` | Indirect effect: value implicitly modified thro... |
| 4693 | `0x5235f6` | **INDIRECT** | `(ram, 0x8cce84, 4)` | `(ram, 0x8cce84, 4), (const, 0x23ff, 4)` | Indirect effect: value implicitly modified thro... |
| 4694 | `0x5235f6` | **INDIRECT** | `(ram, 0x8cce8c, 4)` | `(ram, 0x8cce8c, 4), (const, 0x23ff, 4)` | Indirect effect: value implicitly modified thro... |
| 4695 | `0x5235f6` | **INDIRECT** | `(ram, 0x8cce90, 4)` | `(ram, 0x8cce90, 4), (const, 0x23ff, 4)` | Indirect effect: value implicitly modified thro... |
| 4696 | `0x5235f6` | **INDIRECT** | `(ram, 0x8cce94, 4)` | `(ram, 0x8cce94, 4), (const, 0x23ff, 4)` | Indirect effect: value implicitly modified thro... |
| 4697 | `0x5235f6` | **INDIRECT** | `(ram, 0x8cce98, 4)` | `(ram, 0x8cce98, 4), (const, 0x23ff, 4)` | Indirect effect: value implicitly modified thro... |
| 4698 | `0x5235f6` | **INDIRECT** | `(ram, 0x8cce9c, 4)` | `(ram, 0x8cce9c, 4), (const, 0x23ff, 4)` | Indirect effect: value implicitly modified thro... |
| 4699 | `0x5235f6` | **INDIRECT** | `(ram, 0x8ccea0, 4)` | `(ram, 0x8ccea0, 4), (const, 0x23ff, 4)` | Indirect effect: value implicitly modified thro... |
| 4700 | `0x5235f6` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x23ff, 4)` | Indirect effect: value implicitly modified thro... |
| 4701 | `0x5235f6` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x23ff, 4)` | Indirect effect: value implicitly modified thro... |
| 4702 | `0x5235f6` | **INDIRECT** | `(ram, 0xb6ec50, 4)` | `(ram, 0xb6ec50, 4), (const, 0x23ff, 4)` | Indirect effect: value implicitly modified thro... |
| 4703 | `0x5235f6` | **INDIRECT** | `(ram, 0xb6ec54, 1)` | `(ram, 0xb6ec54, 1), (const, 0x23ff, 4)` | Indirect effect: value implicitly modified thro... |
| 4704 | `0x5235f6` | **INDIRECT** | `(ram, 0xb6ec7c, 4)` | `(ram, 0xb6ec7c, 4), (const, 0x23ff, 4)` | Indirect effect: value implicitly modified thro... |
| 4705 | `0x5235f6` | **INDIRECT** | `(ram, 0xb6ec80, 4)` | `(ram, 0xb6ec80, 4), (const, 0x23ff, 4)` | Indirect effect: value implicitly modified thro... |
| 4706 | `0x5235f6` | **INDIRECT** | `(ram, 0xb6ec84, 4)` | `(ram, 0xb6ec84, 4), (const, 0x23ff, 4)` | Indirect effect: value implicitly modified thro... |
| 4707 | `0x5235f6` | **INDIRECT** | `(ram, 0xb6f042, 1)` | `(ram, 0xb6f042, 1), (const, 0x23ff, 4)` | Indirect effect: value implicitly modified thro... |
| 4708 | `0x5235f6` | **INDIRECT** | `(ram, 0xb6f043, 1)` | `(ram, 0xb6f043, 1), (const, 0x23ff, 4)` | Indirect effect: value implicitly modified thro... |
| 4709 | `0x5235f6` | **INDIRECT** | `(ram, 0xb6f050, 1)` | `(ram, 0xb6f050, 1), (const, 0x23ff, 4)` | Indirect effect: value implicitly modified thro... |
| 4710 | `0x5235f6` | **INDIRECT** | `(ram, 0xb6f079, 1)` | `(ram, 0xb6f079, 1), (const, 0x23ff, 4)` | Indirect effect: value implicitly modified thro... |
| 4711 | `0x5235f6` | **INDIRECT** | `(ram, 0xb6f080, 1)` | `(ram, 0xb6f080, 1), (const, 0x23ff, 4)` | Indirect effect: value implicitly modified thro... |
| 4712 | `0x5235f6` | **INDIRECT** | `(ram, 0xb6f0d8, 4)` | `(ram, 0xb6f0d8, 4), (const, 0x23ff, 4)` | Indirect effect: value implicitly modified thro... |
| 4713 | `0x5235f6` | **INDIRECT** | `(ram, 0xb6f0f0, 4)` | `(ram, 0xb6f0f0, 4), (const, 0x23ff, 4)` | Indirect effect: value implicitly modified thro... |
| 4714 | `0x5235f6` | **INDIRECT** | `(ram, 0xb6f0f4, 4)` | `(ram, 0xb6f0f4, 4), (const, 0x23ff, 4)` | Indirect effect: value implicitly modified thro... |
| 4715 | `0x5235f6` | **INDIRECT** | `(ram, 0xb6f0f8, 4)` | `(ram, 0xb6f0f8, 4), (const, 0x23ff, 4)` | Indirect effect: value implicitly modified thro... |
| 4716 | `0x5235f6` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x23ff, 4)` | Indirect effect: value implicitly modified thro... |
| 4717 | `0x5235f6` | **INDIRECT** | `(ram, 0xb6fcb4, 1)` | `(ram, 0xb6fcb4, 1), (const, 0x23ff, 4)` | Indirect effect: value implicitly modified thro... |
| 4718 | `0x5235f6` | **INDIRECT** | `(ram, 0xb6fcdd, 1)` | `(ram, 0xb6fcdd, 1), (const, 0x23ff, 4)` | Indirect effect: value implicitly modified thro... |
| 4719 | `0x5235f6` | **INDIRECT** | `(ram, 0xb6fd14, 1)` | `(ram, 0xb6fd14, 1), (const, 0x23ff, 4)` | Indirect effect: value implicitly modified thro... |
| 4720 | `0x5235f6` | **INDIRECT** | `(ram, 0xb6fe34, 4)` | `(ram, 0xb6fe34, 4), (const, 0x23ff, 4)` | Indirect effect: value implicitly modified thro... |
| 4721 | `0x5235f6` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x23ff, 4)` | Indirect effect: value implicitly modified thro... |
| 4722 | `0x5235f6` | **INDIRECT** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (const, 0x23ff, 4)` | Indirect effect: value implicitly modified thro... |
| 4723 | `0x5235f6` | **INDIRECT** | `(ram, 0xb73428, 4)` | `(ram, 0xb73428, 4), (const, 0x23ff, 4)` | Indirect effect: value implicitly modified thro... |
| 4724 | `0x5235f6` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x23ff, 4)` | Indirect effect: value implicitly modified thro... |
| 4725 | `0x5235f6` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x23ff, 4)` | Indirect effect: value implicitly modified thro... |
| 4726 | `0x5235f6` | **INDIRECT** | `(ram, 0xc3efab, 1)` | `(ram, 0xc3efab, 1), (const, 0x23ff, 4)` | Indirect effect: value implicitly modified thro... |
| 4727 | `0x5235f6` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x23ff, 4)` | Indirect effect: value implicitly modified thro... |
| 4728 | `0x5235f6` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x23ff, 4)` | Indirect effect: value implicitly modified thro... |
| 4729 | `0x5235f6` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x23ff, 4)` | Indirect effect: value implicitly modified thro... |
| 4730 | `0x5235f6` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x23ff, 4)` | Indirect effect: value implicitly modified thro... |
| 4731 | `0x5235f6` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x23ff, 4)` | Indirect effect: value implicitly modified thro... |
| 4732 | `0x5235f6` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x23ff, 4)` | Indirect effect: value implicitly modified thro... |
| 4733 | `0x5235f6` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x23ff, 4)` | Indirect effect: value implicitly modified thro... |
| 4734 | `0x5235f6` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x23ff, 4)` | Indirect effect: value implicitly modified thro... |
| 4735 | `0x5235f6` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x23ff, 4)` | Indirect effect: value implicitly modified thro... |
| 4736 | `0x5235f6` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0x23ff, 4)` | Indirect effect: value implicitly modified thro... |
| 4737 | `0x5235f6` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x23ff, 4)` | Indirect effect: value implicitly modified thro... |
| 4738 | `0x5235f6` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x23ff, 4)` | Indirect effect: value implicitly modified thro... |
| 4739 | `0x5235f6` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x23ff, 4)` | Indirect effect: value implicitly modified thro... |
| 4740 | `0x5235f6` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0x23ff, 4)` | Indirect effect: value implicitly modified thro... |
| 4741 | `0x5235f6` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x23ff, 4)` | Indirect effect: value implicitly modified thro... |
| 4742 | `0x5235f6` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0x23ff, 4)` | Indirect effect: value implicitly modified thro... |
| 4743 | `0x5235f6` | **INDIRECT** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (const, 0x23ff, 4)` | Indirect effect: value implicitly modified thro... |
| 4744 | `0x5235f6` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0x23ff, 4)` | Indirect effect: value implicitly modified thro... |
| 4745 | `0x5235f6` | **INDIRECT** | `(stack, 0x60, 4)` | `(stack, 0x60, 4), (const, 0x23ff, 4)` | Indirect effect: value implicitly modified thro... |
| 4746 | `0x5235f6` | **INDIRECT** | `(stack, 0x64, 4)` | `(stack, 0x64, 4), (const, 0x23ff, 4)` | Indirect effect: value implicitly modified thro... |
| 4747 | `0x5235f6` | **INDIRECT** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (const, 0x23ff, 4)` | Indirect effect: value implicitly modified thro... |
| 4748 | `0x5235f6` | **INDIRECT** | `(stack, 0x6c, 4)` | `(stack, 0x6c, 4), (const, 0x23ff, 4)` | Indirect effect: value implicitly modified thro... |
| 4749 | `0x5235f6` | **INDIRECT** | `(stack, 0x70, 4)` | `(stack, 0x70, 4), (const, 0x23ff, 4)` | Indirect effect: value implicitly modified thro... |
| 4750 | `0x5235f6` | **INDIRECT** | `(stack, 0x84, 4)` | `(stack, 0x84, 4), (const, 0x23ff, 4)` | Indirect effect: value implicitly modified thro... |
| 4751 | `0x5235f6` | **INDIRECT** | `(stack, 0x94, 1)` | `(stack, 0x94, 1), (const, 0x23ff, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 4752 | `0x5235fb` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 4753 | `0x5235fe` | **CBRANCH** | `` | `(ram, 0x52360d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4754 | `0x523603` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x5410c0, 8), (unique, 0x17200, 4)` | Direct function call |
| 4755 | `0x523603` | **INDIRECT** | `(ram, 0x8a5b14, 1)` | `(ram, 0x8a5b14, 1), (const, 0x2411, 4)` | Indirect effect: value implicitly modified thro... |
| 4756 | `0x523603` | **INDIRECT** | `(ram, 0x8a5b15, 1)` | `(ram, 0x8a5b15, 1), (const, 0x2411, 4)` | Indirect effect: value implicitly modified thro... |
| 4757 | `0x523603` | **INDIRECT** | `(ram, 0x8a5b17, 1)` | `(ram, 0x8a5b17, 1), (const, 0x2411, 4)` | Indirect effect: value implicitly modified thro... |
| 4758 | `0x523603` | **INDIRECT** | `(ram, 0x8cc384, 4)` | `(ram, 0x8cc384, 4), (const, 0x2411, 4)` | Indirect effect: value implicitly modified thro... |
| 4759 | `0x523603` | **INDIRECT** | `(ram, 0x8cc4a0, 4)` | `(ram, 0x8cc4a0, 4), (const, 0x2411, 4)` | Indirect effect: value implicitly modified thro... |
| 4760 | `0x523603` | **INDIRECT** | `(ram, 0x8ccc3c, 4)` | `(ram, 0x8ccc3c, 4), (const, 0x2411, 4)` | Indirect effect: value implicitly modified thro... |
| 4761 | `0x523603` | **INDIRECT** | `(ram, 0x8ccc40, 4)` | `(ram, 0x8ccc40, 4), (const, 0x2411, 4)` | Indirect effect: value implicitly modified thro... |
| 4762 | `0x523603` | **INDIRECT** | `(ram, 0x8ccc44, 4)` | `(ram, 0x8ccc44, 4), (const, 0x2411, 4)` | Indirect effect: value implicitly modified thro... |
| 4763 | `0x523603` | **INDIRECT** | `(ram, 0x8cce68, 4)` | `(ram, 0x8cce68, 4), (const, 0x2411, 4)` | Indirect effect: value implicitly modified thro... |
| 4764 | `0x523603` | **INDIRECT** | `(ram, 0x8cce6c, 4)` | `(ram, 0x8cce6c, 4), (const, 0x2411, 4)` | Indirect effect: value implicitly modified thro... |
| 4765 | `0x523603` | **INDIRECT** | `(ram, 0x8cce70, 4)` | `(ram, 0x8cce70, 4), (const, 0x2411, 4)` | Indirect effect: value implicitly modified thro... |
| 4766 | `0x523603` | **INDIRECT** | `(ram, 0x8cce74, 4)` | `(ram, 0x8cce74, 4), (const, 0x2411, 4)` | Indirect effect: value implicitly modified thro... |
| 4767 | `0x523603` | **INDIRECT** | `(ram, 0x8cce78, 4)` | `(ram, 0x8cce78, 4), (const, 0x2411, 4)` | Indirect effect: value implicitly modified thro... |
| 4768 | `0x523603` | **INDIRECT** | `(ram, 0x8cce7c, 4)` | `(ram, 0x8cce7c, 4), (const, 0x2411, 4)` | Indirect effect: value implicitly modified thro... |
| 4769 | `0x523603` | **INDIRECT** | `(ram, 0x8cce80, 4)` | `(ram, 0x8cce80, 4), (const, 0x2411, 4)` | Indirect effect: value implicitly modified thro... |
| 4770 | `0x523603` | **INDIRECT** | `(ram, 0x8cce84, 4)` | `(ram, 0x8cce84, 4), (const, 0x2411, 4)` | Indirect effect: value implicitly modified thro... |
| 4771 | `0x523603` | **INDIRECT** | `(ram, 0x8cce8c, 4)` | `(ram, 0x8cce8c, 4), (const, 0x2411, 4)` | Indirect effect: value implicitly modified thro... |
| 4772 | `0x523603` | **INDIRECT** | `(ram, 0x8cce90, 4)` | `(ram, 0x8cce90, 4), (const, 0x2411, 4)` | Indirect effect: value implicitly modified thro... |
| 4773 | `0x523603` | **INDIRECT** | `(ram, 0x8cce94, 4)` | `(ram, 0x8cce94, 4), (const, 0x2411, 4)` | Indirect effect: value implicitly modified thro... |
| 4774 | `0x523603` | **INDIRECT** | `(ram, 0x8cce98, 4)` | `(ram, 0x8cce98, 4), (const, 0x2411, 4)` | Indirect effect: value implicitly modified thro... |
| 4775 | `0x523603` | **INDIRECT** | `(ram, 0x8cce9c, 4)` | `(ram, 0x8cce9c, 4), (const, 0x2411, 4)` | Indirect effect: value implicitly modified thro... |
| 4776 | `0x523603` | **INDIRECT** | `(ram, 0x8ccea0, 4)` | `(ram, 0x8ccea0, 4), (const, 0x2411, 4)` | Indirect effect: value implicitly modified thro... |
| 4777 | `0x523603` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x2411, 4)` | Indirect effect: value implicitly modified thro... |
| 4778 | `0x523603` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x2411, 4)` | Indirect effect: value implicitly modified thro... |
| 4779 | `0x523603` | **INDIRECT** | `(ram, 0xb6ec50, 4)` | `(ram, 0xb6ec50, 4), (const, 0x2411, 4)` | Indirect effect: value implicitly modified thro... |
| 4780 | `0x523603` | **INDIRECT** | `(ram, 0xb6ec54, 1)` | `(ram, 0xb6ec54, 1), (const, 0x2411, 4)` | Indirect effect: value implicitly modified thro... |
| 4781 | `0x523603` | **INDIRECT** | `(ram, 0xb6ec7c, 4)` | `(ram, 0xb6ec7c, 4), (const, 0x2411, 4)` | Indirect effect: value implicitly modified thro... |
| 4782 | `0x523603` | **INDIRECT** | `(ram, 0xb6ec80, 4)` | `(ram, 0xb6ec80, 4), (const, 0x2411, 4)` | Indirect effect: value implicitly modified thro... |
| 4783 | `0x523603` | **INDIRECT** | `(ram, 0xb6ec84, 4)` | `(ram, 0xb6ec84, 4), (const, 0x2411, 4)` | Indirect effect: value implicitly modified thro... |
| 4784 | `0x523603` | **INDIRECT** | `(ram, 0xb6f042, 1)` | `(ram, 0xb6f042, 1), (const, 0x2411, 4)` | Indirect effect: value implicitly modified thro... |
| 4785 | `0x523603` | **INDIRECT** | `(ram, 0xb6f043, 1)` | `(ram, 0xb6f043, 1), (const, 0x2411, 4)` | Indirect effect: value implicitly modified thro... |
| 4786 | `0x523603` | **INDIRECT** | `(ram, 0xb6f050, 1)` | `(ram, 0xb6f050, 1), (const, 0x2411, 4)` | Indirect effect: value implicitly modified thro... |
| 4787 | `0x523603` | **INDIRECT** | `(ram, 0xb6f079, 1)` | `(ram, 0xb6f079, 1), (const, 0x2411, 4)` | Indirect effect: value implicitly modified thro... |
| 4788 | `0x523603` | **INDIRECT** | `(ram, 0xb6f080, 1)` | `(ram, 0xb6f080, 1), (const, 0x2411, 4)` | Indirect effect: value implicitly modified thro... |
| 4789 | `0x523603` | **INDIRECT** | `(ram, 0xb6f0d8, 4)` | `(ram, 0xb6f0d8, 4), (const, 0x2411, 4)` | Indirect effect: value implicitly modified thro... |
| 4790 | `0x523603` | **INDIRECT** | `(ram, 0xb6f0f0, 4)` | `(ram, 0xb6f0f0, 4), (const, 0x2411, 4)` | Indirect effect: value implicitly modified thro... |
| 4791 | `0x523603` | **INDIRECT** | `(ram, 0xb6f0f4, 4)` | `(ram, 0xb6f0f4, 4), (const, 0x2411, 4)` | Indirect effect: value implicitly modified thro... |
| 4792 | `0x523603` | **INDIRECT** | `(ram, 0xb6f0f8, 4)` | `(ram, 0xb6f0f8, 4), (const, 0x2411, 4)` | Indirect effect: value implicitly modified thro... |
| 4793 | `0x523603` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x2411, 4)` | Indirect effect: value implicitly modified thro... |
| 4794 | `0x523603` | **INDIRECT** | `(ram, 0xb6fcb4, 1)` | `(ram, 0xb6fcb4, 1), (const, 0x2411, 4)` | Indirect effect: value implicitly modified thro... |
| 4795 | `0x523603` | **INDIRECT** | `(ram, 0xb6fcdd, 1)` | `(ram, 0xb6fcdd, 1), (const, 0x2411, 4)` | Indirect effect: value implicitly modified thro... |
| 4796 | `0x523603` | **INDIRECT** | `(ram, 0xb6fd14, 1)` | `(ram, 0xb6fd14, 1), (const, 0x2411, 4)` | Indirect effect: value implicitly modified thro... |
| 4797 | `0x523603` | **INDIRECT** | `(ram, 0xb6fe34, 4)` | `(ram, 0xb6fe34, 4), (const, 0x2411, 4)` | Indirect effect: value implicitly modified thro... |
| 4798 | `0x523603` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x2411, 4)` | Indirect effect: value implicitly modified thro... |
| 4799 | `0x523603` | **INDIRECT** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (const, 0x2411, 4)` | Indirect effect: value implicitly modified thro... |
| 4800 | `0x523603` | **INDIRECT** | `(ram, 0xb73428, 4)` | `(ram, 0xb73428, 4), (const, 0x2411, 4)` | Indirect effect: value implicitly modified thro... |
| 4801 | `0x523603` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x2411, 4)` | Indirect effect: value implicitly modified thro... |
| 4802 | `0x523603` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2411, 4)` | Indirect effect: value implicitly modified thro... |
| 4803 | `0x523603` | **INDIRECT** | `(ram, 0xc3efab, 1)` | `(ram, 0xc3efab, 1), (const, 0x2411, 4)` | Indirect effect: value implicitly modified thro... |
| 4804 | `0x523603` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x2411, 4)` | Indirect effect: value implicitly modified thro... |
| 4805 | `0x523603` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x2411, 4)` | Indirect effect: value implicitly modified thro... |
| 4806 | `0x523603` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x2411, 4)` | Indirect effect: value implicitly modified thro... |
| 4807 | `0x523603` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x2411, 4)` | Indirect effect: value implicitly modified thro... |
| 4808 | `0x523603` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x2411, 4)` | Indirect effect: value implicitly modified thro... |
| 4809 | `0x523603` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x2411, 4)` | Indirect effect: value implicitly modified thro... |
| 4810 | `0x523603` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x2411, 4)` | Indirect effect: value implicitly modified thro... |
| 4811 | `0x523603` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x2411, 4)` | Indirect effect: value implicitly modified thro... |
| 4812 | `0x523603` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x2411, 4)` | Indirect effect: value implicitly modified thro... |
| 4813 | `0x523603` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0x2411, 4)` | Indirect effect: value implicitly modified thro... |
| 4814 | `0x523603` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x2411, 4)` | Indirect effect: value implicitly modified thro... |
| 4815 | `0x523603` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x2411, 4)` | Indirect effect: value implicitly modified thro... |
| 4816 | `0x523603` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x2411, 4)` | Indirect effect: value implicitly modified thro... |
| 4817 | `0x523603` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0x2411, 4)` | Indirect effect: value implicitly modified thro... |
| 4818 | `0x523603` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x2411, 4)` | Indirect effect: value implicitly modified thro... |
| 4819 | `0x523603` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0x2411, 4)` | Indirect effect: value implicitly modified thro... |
| 4820 | `0x523603` | **INDIRECT** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (const, 0x2411, 4)` | Indirect effect: value implicitly modified thro... |
| 4821 | `0x523603` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0x2411, 4)` | Indirect effect: value implicitly modified thro... |
| 4822 | `0x523603` | **INDIRECT** | `(stack, 0x60, 4)` | `(stack, 0x60, 4), (const, 0x2411, 4)` | Indirect effect: value implicitly modified thro... |
| 4823 | `0x523603` | **INDIRECT** | `(stack, 0x64, 4)` | `(stack, 0x64, 4), (const, 0x2411, 4)` | Indirect effect: value implicitly modified thro... |
| 4824 | `0x523603` | **INDIRECT** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (const, 0x2411, 4)` | Indirect effect: value implicitly modified thro... |
| 4825 | `0x523603` | **INDIRECT** | `(stack, 0x6c, 4)` | `(stack, 0x6c, 4), (const, 0x2411, 4)` | Indirect effect: value implicitly modified thro... |
| 4826 | `0x523603` | **INDIRECT** | `(stack, 0x70, 4)` | `(stack, 0x70, 4), (const, 0x2411, 4)` | Indirect effect: value implicitly modified thro... |
| 4827 | `0x523603` | **INDIRECT** | `(stack, 0x84, 4)` | `(stack, 0x84, 4), (const, 0x2411, 4)` | Indirect effect: value implicitly modified thro... |
| 4828 | `0x523603` | **INDIRECT** | `(stack, 0x94, 1)` | `(stack, 0x94, 1), (const, 0x2411, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 4829 | `0x523608` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 4830 | `0x52360b` | **CBRANCH** | `` | `(ram, 0x523614, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4831 | `0x52360d` | **COPY** | `(ram, 0xb6ec54, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 4832 | `0x52360d` | **MULTIEQUAL** | `(ram, 0x8a5b14, 1)` | `(ram, 0x8a5b14, 1), (ram, 0x8a5b14, 1), (ram, 0x8a5b14, 1...` | SSA phi-node: merge values from multiple contro... |
| 4833 | `0x52360d` | **MULTIEQUAL** | `(ram, 0x8a5b15, 1)` | `(ram, 0x8a5b15, 1), (ram, 0x8a5b15, 1), (ram, 0x8a5b15, 1...` | SSA phi-node: merge values from multiple contro... |
| 4834 | `0x52360d` | **MULTIEQUAL** | `(ram, 0x8a5b17, 1)` | `(ram, 0x8a5b17, 1), (ram, 0x8a5b17, 1), (ram, 0x8a5b17, 1...` | SSA phi-node: merge values from multiple contro... |
| 4835 | `0x52360d` | **MULTIEQUAL** | `(ram, 0x8cc384, 4)` | `(ram, 0x8cc384, 4), (ram, 0x8cc384, 4), (ram, 0x8cc384, 4...` | SSA phi-node: merge values from multiple contro... |
| 4836 | `0x52360d` | **MULTIEQUAL** | `(ram, 0x8cc4a0, 4)` | `(ram, 0x8cc4a0, 4), (ram, 0x8cc4a0, 4), (ram, 0x8cc4a0, 4...` | SSA phi-node: merge values from multiple contro... |
| 4837 | `0x52360d` | **MULTIEQUAL** | `(ram, 0x8ccc3c, 4)` | `(ram, 0x8ccc3c, 4), (ram, 0x8ccc3c, 4), (ram, 0x8ccc3c, 4...` | SSA phi-node: merge values from multiple contro... |
| 4838 | `0x52360d` | **MULTIEQUAL** | `(ram, 0x8ccc40, 4)` | `(ram, 0x8ccc40, 4), (ram, 0x8ccc40, 4), (ram, 0x8ccc40, 4...` | SSA phi-node: merge values from multiple contro... |
| 4839 | `0x52360d` | **MULTIEQUAL** | `(ram, 0x8ccc44, 4)` | `(ram, 0x8ccc44, 4), (ram, 0x8ccc44, 4), (ram, 0x8ccc44, 4...` | SSA phi-node: merge values from multiple contro... |
| 4840 | `0x52360d` | **MULTIEQUAL** | `(ram, 0x8cce68, 4)` | `(ram, 0x8cce68, 4), (ram, 0x8cce68, 4), (ram, 0x8cce68, 4...` | SSA phi-node: merge values from multiple contro... |
| 4841 | `0x52360d` | **MULTIEQUAL** | `(ram, 0x8cce6c, 4)` | `(ram, 0x8cce6c, 4), (ram, 0x8cce6c, 4), (ram, 0x8cce6c, 4...` | SSA phi-node: merge values from multiple contro... |
| 4842 | `0x52360d` | **MULTIEQUAL** | `(ram, 0x8cce70, 4)` | `(ram, 0x8cce70, 4), (ram, 0x8cce70, 4), (ram, 0x8cce70, 4...` | SSA phi-node: merge values from multiple contro... |
| 4843 | `0x52360d` | **MULTIEQUAL** | `(ram, 0x8cce74, 4)` | `(ram, 0x8cce74, 4), (ram, 0x8cce74, 4), (ram, 0x8cce74, 4...` | SSA phi-node: merge values from multiple contro... |
| 4844 | `0x52360d` | **MULTIEQUAL** | `(ram, 0x8cce78, 4)` | `(ram, 0x8cce78, 4), (ram, 0x8cce78, 4), (ram, 0x8cce78, 4...` | SSA phi-node: merge values from multiple contro... |
| 4845 | `0x52360d` | **MULTIEQUAL** | `(ram, 0x8cce7c, 4)` | `(ram, 0x8cce7c, 4), (ram, 0x8cce7c, 4), (ram, 0x8cce7c, 4...` | SSA phi-node: merge values from multiple contro... |
| 4846 | `0x52360d` | **MULTIEQUAL** | `(ram, 0x8cce80, 4)` | `(ram, 0x8cce80, 4), (ram, 0x8cce80, 4), (ram, 0x8cce80, 4...` | SSA phi-node: merge values from multiple contro... |
| 4847 | `0x52360d` | **MULTIEQUAL** | `(ram, 0x8cce84, 4)` | `(ram, 0x8cce84, 4), (ram, 0x8cce84, 4), (ram, 0x8cce84, 4...` | SSA phi-node: merge values from multiple contro... |
| 4848 | `0x52360d` | **MULTIEQUAL** | `(ram, 0x8cce8c, 4)` | `(ram, 0x8cce8c, 4), (ram, 0x8cce8c, 4), (ram, 0x8cce8c, 4...` | SSA phi-node: merge values from multiple contro... |
| 4849 | `0x52360d` | **MULTIEQUAL** | `(ram, 0x8cce90, 4)` | `(ram, 0x8cce90, 4), (ram, 0x8cce90, 4), (ram, 0x8cce90, 4...` | SSA phi-node: merge values from multiple contro... |
| 4850 | `0x52360d` | **MULTIEQUAL** | `(ram, 0x8cce94, 4)` | `(ram, 0x8cce94, 4), (ram, 0x8cce94, 4), (ram, 0x8cce94, 4...` | SSA phi-node: merge values from multiple contro... |
| 4851 | `0x52360d` | **MULTIEQUAL** | `(ram, 0x8cce98, 4)` | `(ram, 0x8cce98, 4), (ram, 0x8cce98, 4), (ram, 0x8cce98, 4...` | SSA phi-node: merge values from multiple contro... |
| 4852 | `0x52360d` | **MULTIEQUAL** | `(ram, 0x8cce9c, 4)` | `(ram, 0x8cce9c, 4), (ram, 0x8cce9c, 4), (ram, 0x8cce9c, 4...` | SSA phi-node: merge values from multiple contro... |
| 4853 | `0x52360d` | **MULTIEQUAL** | `(ram, 0x8ccea0, 4)` | `(ram, 0x8ccea0, 4), (ram, 0x8ccea0, 4), (ram, 0x8ccea0, 4...` | SSA phi-node: merge values from multiple contro... |
| 4854 | `0x52360d` | **MULTIEQUAL** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (ram, 0xb6ec1c, 4), (ram, 0xb6ec1c, 4...` | SSA phi-node: merge values from multiple contro... |
| 4855 | `0x52360d` | **MULTIEQUAL** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1...` | SSA phi-node: merge values from multiple contro... |
| 4856 | `0x52360d` | **MULTIEQUAL** | `(ram, 0xb6ec50, 4)` | `(ram, 0xb6ec50, 4), (ram, 0xb6ec50, 4), (ram, 0xb6ec50, 4...` | SSA phi-node: merge values from multiple contro... |
| 4857 | `0x52360d` | **MULTIEQUAL** | `(ram, 0xb6ec7c, 4)` | `(ram, 0xb6ec7c, 4), (ram, 0xb6ec7c, 4), (ram, 0xb6ec7c, 4...` | SSA phi-node: merge values from multiple contro... |
| 4858 | `0x52360d` | **MULTIEQUAL** | `(ram, 0xb6ec80, 4)` | `(ram, 0xb6ec80, 4), (ram, 0xb6ec80, 4), (ram, 0xb6ec80, 4...` | SSA phi-node: merge values from multiple contro... |
| 4859 | `0x52360d` | **MULTIEQUAL** | `(ram, 0xb6ec84, 4)` | `(ram, 0xb6ec84, 4), (ram, 0xb6ec84, 4), (ram, 0xb6ec84, 4...` | SSA phi-node: merge values from multiple contro... |
| 4860 | `0x52360d` | **MULTIEQUAL** | `(ram, 0xb6f042, 1)` | `(ram, 0xb6f042, 1), (ram, 0xb6f042, 1), (ram, 0xb6f042, 1...` | SSA phi-node: merge values from multiple contro... |
| 4861 | `0x52360d` | **MULTIEQUAL** | `(ram, 0xb6f043, 1)` | `(ram, 0xb6f043, 1), (ram, 0xb6f043, 1), (ram, 0xb6f043, 1...` | SSA phi-node: merge values from multiple contro... |
| 4862 | `0x52360d` | **MULTIEQUAL** | `(ram, 0xb6f050, 1)` | `(ram, 0xb6f050, 1), (ram, 0xb6f050, 1), (ram, 0xb6f050, 1...` | SSA phi-node: merge values from multiple contro... |
| 4863 | `0x52360d` | **MULTIEQUAL** | `(ram, 0xb6f079, 1)` | `(ram, 0xb6f079, 1), (ram, 0xb6f079, 1), (ram, 0xb6f079, 1...` | SSA phi-node: merge values from multiple contro... |
| 4864 | `0x52360d` | **MULTIEQUAL** | `(ram, 0xb6f080, 1)` | `(ram, 0xb6f080, 1), (ram, 0xb6f080, 1), (ram, 0xb6f080, 1...` | SSA phi-node: merge values from multiple contro... |
| 4865 | `0x52360d` | **MULTIEQUAL** | `(ram, 0xb6f0d8, 4)` | `(ram, 0xb6f0d8, 4), (ram, 0xb6f0d8, 4), (ram, 0xb6f0d8, 4...` | SSA phi-node: merge values from multiple contro... |
| 4866 | `0x52360d` | **MULTIEQUAL** | `(ram, 0xb6f0f0, 4)` | `(ram, 0xb6f0f0, 4), (ram, 0xb6f0f0, 4), (ram, 0xb6f0f0, 4...` | SSA phi-node: merge values from multiple contro... |
| 4867 | `0x52360d` | **MULTIEQUAL** | `(ram, 0xb6f0f4, 4)` | `(ram, 0xb6f0f4, 4), (ram, 0xb6f0f4, 4), (ram, 0xb6f0f4, 4...` | SSA phi-node: merge values from multiple contro... |
| 4868 | `0x52360d` | **MULTIEQUAL** | `(ram, 0xb6f0f8, 4)` | `(ram, 0xb6f0f8, 4), (ram, 0xb6f0f8, 4), (ram, 0xb6f0f8, 4...` | SSA phi-node: merge values from multiple contro... |
| 4869 | `0x52360d` | **MULTIEQUAL** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (ram, 0xb6f0fc, 4), (ram, 0xb6f0fc, 4...` | SSA phi-node: merge values from multiple contro... |
| 4870 | `0x52360d` | **MULTIEQUAL** | `(ram, 0xb6fcb4, 1)` | `(ram, 0xb6fcb4, 1), (ram, 0xb6fcb4, 1), (ram, 0xb6fcb4, 1...` | SSA phi-node: merge values from multiple contro... |
| 4871 | `0x52360d` | **MULTIEQUAL** | `(ram, 0xb6fcdd, 1)` | `(ram, 0xb6fcdd, 1), (ram, 0xb6fcdd, 1), (ram, 0xb6fcdd, 1...` | SSA phi-node: merge values from multiple contro... |
| 4872 | `0x52360d` | **MULTIEQUAL** | `(ram, 0xb6fd14, 1)` | `(ram, 0xb6fd14, 1), (ram, 0xb6fd14, 1), (ram, 0xb6fd14, 1...` | SSA phi-node: merge values from multiple contro... |
| 4873 | `0x52360d` | **MULTIEQUAL** | `(ram, 0xb6fe34, 4)` | `(ram, 0xb6fe34, 4), (ram, 0xb6fe34, 4), (ram, 0xb6fe34, 4...` | SSA phi-node: merge values from multiple contro... |
| 4874 | `0x52360d` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4), (ram, 0xb72914, 4...` | SSA phi-node: merge values from multiple contro... |
| 4875 | `0x52360d` | **MULTIEQUAL** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (ram, 0xb73424, 4), (ram, 0xb73424, 4...` | SSA phi-node: merge values from multiple contro... |
| 4876 | `0x52360d` | **MULTIEQUAL** | `(ram, 0xb73428, 4)` | `(ram, 0xb73428, 4), (ram, 0xb73428, 4), (ram, 0xb73428, 4...` | SSA phi-node: merge values from multiple contro... |
| 4877 | `0x52360d` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4...` | SSA phi-node: merge values from multiple contro... |
| 4878 | `0x52360d` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 4879 | `0x52360d` | **MULTIEQUAL** | `(ram, 0xc3efab, 1)` | `(ram, 0xc3efab, 1), (ram, 0xc3efab, 1), (ram, 0xc3efab, 1...` | SSA phi-node: merge values from multiple contro... |
| 4880 | `0x52360d` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (stack, 0x18, 4), (stack, 0x18, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 4881 | `0x52360d` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4), (stack, 0x1c, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 4882 | `0x52360d` | **MULTIEQUAL** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (stack, 0x20, 4), (stack, 0x20, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 4883 | `0x52360d` | **MULTIEQUAL** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (stack, 0x24, 4), (stack, 0x24, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 4884 | `0x52360d` | **MULTIEQUAL** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (stack, 0x28, 4), (stack, 0x28, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 4885 | `0x52360d` | **MULTIEQUAL** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (stack, 0x2c, 4), (stack, 0x2c, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 4886 | `0x52360d` | **MULTIEQUAL** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (stack, 0x30, 4), (stack, 0x30, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 4887 | `0x52360d` | **MULTIEQUAL** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (stack, 0x34, 4), (stack, 0x34, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 4888 | `0x52360d` | **MULTIEQUAL** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (stack, 0x38, 4), (stack, 0x38, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 4889 | `0x52360d` | **MULTIEQUAL** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (stack, 0x3c, 4), (stack, 0x3c, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 4890 | `0x52360d` | **MULTIEQUAL** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (stack, 0x40, 4), (stack, 0x40, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 4891 | `0x52360d` | **MULTIEQUAL** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (stack, 0x44, 4), (stack, 0x44, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 4892 | `0x52360d` | **MULTIEQUAL** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (stack, 0x48, 4), (stack, 0x48, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 4893 | `0x52360d` | **MULTIEQUAL** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (stack, 0x4c, 4), (stack, 0x4c, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 4894 | `0x52360d` | **MULTIEQUAL** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (stack, 0x50, 4), (stack, 0x50, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 4895 | `0x52360d` | **MULTIEQUAL** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (stack, 0x54, 4), (stack, 0x54, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 4896 | `0x52360d` | **MULTIEQUAL** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (stack, 0x58, 4), (stack, 0x58, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 4897 | `0x52360d` | **MULTIEQUAL** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (stack, 0x5c, 4), (stack, 0x5c, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 4898 | `0x52360d` | **MULTIEQUAL** | `(stack, 0x60, 4)` | `(stack, 0x60, 4), (stack, 0x60, 4), (stack, 0x60, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 4899 | `0x52360d` | **MULTIEQUAL** | `(stack, 0x64, 4)` | `(stack, 0x64, 4), (stack, 0x64, 4), (stack, 0x64, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 4900 | `0x52360d` | **MULTIEQUAL** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (stack, 0x68, 4), (stack, 0x68, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 4901 | `0x52360d` | **MULTIEQUAL** | `(stack, 0x6c, 4)` | `(stack, 0x6c, 4), (stack, 0x6c, 4), (stack, 0x6c, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 4902 | `0x52360d` | **MULTIEQUAL** | `(stack, 0x70, 4)` | `(stack, 0x70, 4), (stack, 0x70, 4), (stack, 0x70, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 4903 | `0x52360d` | **MULTIEQUAL** | `(stack, 0x84, 4)` | `(stack, 0x84, 4), (stack, 0x84, 4), (stack, 0x84, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 4904 | `0x52360d` | **MULTIEQUAL** | `(stack, 0x94, 1)` | `(stack, 0x94, 1), (stack, 0x94, 1), (stack, 0x94, 1), (st...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 4905 | `0x523614` | **MULTIEQUAL** | `(ram, 0x8a5b14, 1)` | `(ram, 0x8a5b14, 1), (ram, 0x8a5b14, 1), (ram, 0x8a5b14, 1...` | SSA phi-node: merge values from multiple contro... |
| 4906 | `0x523614` | **MULTIEQUAL** | `(ram, 0x8a5b15, 1)` | `(ram, 0x8a5b15, 1), (ram, 0x8a5b15, 1), (ram, 0x8a5b15, 1...` | SSA phi-node: merge values from multiple contro... |
| 4907 | `0x523614` | **MULTIEQUAL** | `(ram, 0x8a5b17, 1)` | `(ram, 0x8a5b17, 1), (ram, 0x8a5b17, 1), (ram, 0x8a5b17, 1...` | SSA phi-node: merge values from multiple contro... |
| 4908 | `0x523614` | **MULTIEQUAL** | `(ram, 0x8cc384, 4)` | `(ram, 0x8cc384, 4), (ram, 0x8cc384, 4), (ram, 0x8cc384, 4...` | SSA phi-node: merge values from multiple contro... |
| 4909 | `0x523614` | **MULTIEQUAL** | `(ram, 0x8cc4a0, 4)` | `(ram, 0x8cc4a0, 4), (ram, 0x8cc4a0, 4), (ram, 0x8cc4a0, 4...` | SSA phi-node: merge values from multiple contro... |
| 4910 | `0x523614` | **MULTIEQUAL** | `(ram, 0x8ccc3c, 4)` | `(ram, 0x8ccc3c, 4), (ram, 0x8ccc3c, 4), (ram, 0x8ccc3c, 4...` | SSA phi-node: merge values from multiple contro... |
| 4911 | `0x523614` | **MULTIEQUAL** | `(ram, 0x8ccc40, 4)` | `(ram, 0x8ccc40, 4), (ram, 0x8ccc40, 4), (ram, 0x8ccc40, 4...` | SSA phi-node: merge values from multiple contro... |
| 4912 | `0x523614` | **MULTIEQUAL** | `(ram, 0x8ccc44, 4)` | `(ram, 0x8ccc44, 4), (ram, 0x8ccc44, 4), (ram, 0x8ccc44, 4...` | SSA phi-node: merge values from multiple contro... |
| 4913 | `0x523614` | **MULTIEQUAL** | `(ram, 0x8cce68, 4)` | `(ram, 0x8cce68, 4), (ram, 0x8cce68, 4), (ram, 0x8cce68, 4...` | SSA phi-node: merge values from multiple contro... |
| 4914 | `0x523614` | **MULTIEQUAL** | `(ram, 0x8cce6c, 4)` | `(ram, 0x8cce6c, 4), (ram, 0x8cce6c, 4), (ram, 0x8cce6c, 4...` | SSA phi-node: merge values from multiple contro... |
| 4915 | `0x523614` | **MULTIEQUAL** | `(ram, 0x8cce70, 4)` | `(ram, 0x8cce70, 4), (ram, 0x8cce70, 4), (ram, 0x8cce70, 4...` | SSA phi-node: merge values from multiple contro... |
| 4916 | `0x523614` | **MULTIEQUAL** | `(ram, 0x8cce74, 4)` | `(ram, 0x8cce74, 4), (ram, 0x8cce74, 4), (ram, 0x8cce74, 4...` | SSA phi-node: merge values from multiple contro... |
| 4917 | `0x523614` | **MULTIEQUAL** | `(ram, 0x8cce78, 4)` | `(ram, 0x8cce78, 4), (ram, 0x8cce78, 4), (ram, 0x8cce78, 4...` | SSA phi-node: merge values from multiple contro... |
| 4918 | `0x523614` | **MULTIEQUAL** | `(ram, 0x8cce7c, 4)` | `(ram, 0x8cce7c, 4), (ram, 0x8cce7c, 4), (ram, 0x8cce7c, 4...` | SSA phi-node: merge values from multiple contro... |
| 4919 | `0x523614` | **MULTIEQUAL** | `(ram, 0x8cce80, 4)` | `(ram, 0x8cce80, 4), (ram, 0x8cce80, 4), (ram, 0x8cce80, 4...` | SSA phi-node: merge values from multiple contro... |
| 4920 | `0x523614` | **MULTIEQUAL** | `(ram, 0x8cce84, 4)` | `(ram, 0x8cce84, 4), (ram, 0x8cce84, 4), (ram, 0x8cce84, 4...` | SSA phi-node: merge values from multiple contro... |
| 4921 | `0x523614` | **MULTIEQUAL** | `(ram, 0x8cce8c, 4)` | `(ram, 0x8cce8c, 4), (ram, 0x8cce8c, 4), (ram, 0x8cce8c, 4...` | SSA phi-node: merge values from multiple contro... |
| 4922 | `0x523614` | **MULTIEQUAL** | `(ram, 0x8cce90, 4)` | `(ram, 0x8cce90, 4), (ram, 0x8cce90, 4), (ram, 0x8cce90, 4...` | SSA phi-node: merge values from multiple contro... |
| 4923 | `0x523614` | **MULTIEQUAL** | `(ram, 0x8cce94, 4)` | `(ram, 0x8cce94, 4), (ram, 0x8cce94, 4), (ram, 0x8cce94, 4...` | SSA phi-node: merge values from multiple contro... |
| 4924 | `0x523614` | **MULTIEQUAL** | `(ram, 0x8cce98, 4)` | `(ram, 0x8cce98, 4), (ram, 0x8cce98, 4), (ram, 0x8cce98, 4...` | SSA phi-node: merge values from multiple contro... |
| 4925 | `0x523614` | **MULTIEQUAL** | `(ram, 0x8cce9c, 4)` | `(ram, 0x8cce9c, 4), (ram, 0x8cce9c, 4), (ram, 0x8cce9c, 4...` | SSA phi-node: merge values from multiple contro... |
| 4926 | `0x523614` | **MULTIEQUAL** | `(ram, 0x8ccea0, 4)` | `(ram, 0x8ccea0, 4), (ram, 0x8ccea0, 4), (ram, 0x8ccea0, 4...` | SSA phi-node: merge values from multiple contro... |
| 4927 | `0x523614` | **MULTIEQUAL** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (ram, 0xb6ec1c, 4), (ram, 0xb6ec1c, 4...` | SSA phi-node: merge values from multiple contro... |
| 4928 | `0x523614` | **MULTIEQUAL** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1...` | SSA phi-node: merge values from multiple contro... |
| 4929 | `0x523614` | **MULTIEQUAL** | `(ram, 0xb6ec50, 4)` | `(ram, 0xb6ec50, 4), (ram, 0xb6ec50, 4), (ram, 0xb6ec50, 4...` | SSA phi-node: merge values from multiple contro... |
| 4930 | `0x523614` | **MULTIEQUAL** | `(ram, 0xb6ec54, 1)` | `(ram, 0xb6ec54, 1), (ram, 0xb6ec54, 1), (ram, 0xb6ec54, 1...` | SSA phi-node: merge values from multiple contro... |
| 4931 | `0x523614` | **MULTIEQUAL** | `(ram, 0xb6ec7c, 4)` | `(ram, 0xb6ec7c, 4), (ram, 0xb6ec7c, 4), (ram, 0xb6ec7c, 4...` | SSA phi-node: merge values from multiple contro... |
| 4932 | `0x523614` | **MULTIEQUAL** | `(ram, 0xb6ec80, 4)` | `(ram, 0xb6ec80, 4), (ram, 0xb6ec80, 4), (ram, 0xb6ec80, 4...` | SSA phi-node: merge values from multiple contro... |
| 4933 | `0x523614` | **MULTIEQUAL** | `(ram, 0xb6ec84, 4)` | `(ram, 0xb6ec84, 4), (ram, 0xb6ec84, 4), (ram, 0xb6ec84, 4...` | SSA phi-node: merge values from multiple contro... |
| 4934 | `0x523614` | **MULTIEQUAL** | `(ram, 0xb6f042, 1)` | `(ram, 0xb6f042, 1), (ram, 0xb6f042, 1), (ram, 0xb6f042, 1...` | SSA phi-node: merge values from multiple contro... |
| 4935 | `0x523614` | **MULTIEQUAL** | `(ram, 0xb6f043, 1)` | `(ram, 0xb6f043, 1), (ram, 0xb6f043, 1), (ram, 0xb6f043, 1...` | SSA phi-node: merge values from multiple contro... |
| 4936 | `0x523614` | **MULTIEQUAL** | `(ram, 0xb6f050, 1)` | `(ram, 0xb6f050, 1), (ram, 0xb6f050, 1), (ram, 0xb6f050, 1...` | SSA phi-node: merge values from multiple contro... |
| 4937 | `0x523614` | **MULTIEQUAL** | `(ram, 0xb6f079, 1)` | `(ram, 0xb6f079, 1), (ram, 0xb6f079, 1), (ram, 0xb6f079, 1...` | SSA phi-node: merge values from multiple contro... |
| 4938 | `0x523614` | **MULTIEQUAL** | `(ram, 0xb6f080, 1)` | `(ram, 0xb6f080, 1), (ram, 0xb6f080, 1), (ram, 0xb6f080, 1...` | SSA phi-node: merge values from multiple contro... |
| 4939 | `0x523614` | **MULTIEQUAL** | `(ram, 0xb6f0d8, 4)` | `(ram, 0xb6f0d8, 4), (ram, 0xb6f0d8, 4), (ram, 0xb6f0d8, 4...` | SSA phi-node: merge values from multiple contro... |
| 4940 | `0x523614` | **MULTIEQUAL** | `(ram, 0xb6f0f0, 4)` | `(ram, 0xb6f0f0, 4), (ram, 0xb6f0f0, 4), (ram, 0xb6f0f0, 4...` | SSA phi-node: merge values from multiple contro... |
| 4941 | `0x523614` | **MULTIEQUAL** | `(ram, 0xb6f0f4, 4)` | `(ram, 0xb6f0f4, 4), (ram, 0xb6f0f4, 4), (ram, 0xb6f0f4, 4...` | SSA phi-node: merge values from multiple contro... |
| 4942 | `0x523614` | **MULTIEQUAL** | `(ram, 0xb6f0f8, 4)` | `(ram, 0xb6f0f8, 4), (ram, 0xb6f0f8, 4), (ram, 0xb6f0f8, 4...` | SSA phi-node: merge values from multiple contro... |
| 4943 | `0x523614` | **MULTIEQUAL** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (ram, 0xb6f0fc, 4), (ram, 0xb6f0fc, 4...` | SSA phi-node: merge values from multiple contro... |
| 4944 | `0x523614` | **MULTIEQUAL** | `(ram, 0xb6fcb4, 1)` | `(ram, 0xb6fcb4, 1), (ram, 0xb6fcb4, 1), (ram, 0xb6fcb4, 1...` | SSA phi-node: merge values from multiple contro... |
| 4945 | `0x523614` | **MULTIEQUAL** | `(ram, 0xb6fcdd, 1)` | `(ram, 0xb6fcdd, 1), (ram, 0xb6fcdd, 1), (ram, 0xb6fcdd, 1...` | SSA phi-node: merge values from multiple contro... |
| 4946 | `0x523614` | **MULTIEQUAL** | `(ram, 0xb6fd14, 1)` | `(ram, 0xb6fd14, 1), (ram, 0xb6fd14, 1), (ram, 0xb6fd14, 1...` | SSA phi-node: merge values from multiple contro... |
| 4947 | `0x523614` | **MULTIEQUAL** | `(ram, 0xb6fe34, 4)` | `(ram, 0xb6fe34, 4), (ram, 0xb6fe34, 4), (ram, 0xb6fe34, 4...` | SSA phi-node: merge values from multiple contro... |
| 4948 | `0x523614` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4), (ram, 0xb72914, 4...` | SSA phi-node: merge values from multiple contro... |
| 4949 | `0x523614` | **MULTIEQUAL** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (ram, 0xb73424, 4), (ram, 0xb73424, 4...` | SSA phi-node: merge values from multiple contro... |
| 4950 | `0x523614` | **MULTIEQUAL** | `(ram, 0xb73428, 4)` | `(ram, 0xb73428, 4), (ram, 0xb73428, 4), (ram, 0xb73428, 4...` | SSA phi-node: merge values from multiple contro... |
| 4951 | `0x523614` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4...` | SSA phi-node: merge values from multiple contro... |
| 4952 | `0x523614` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 4953 | `0x523614` | **MULTIEQUAL** | `(ram, 0xc3efab, 1)` | `(ram, 0xc3efab, 1), (ram, 0xc3efab, 1), (ram, 0xc3efab, 1...` | SSA phi-node: merge values from multiple contro... |
| 4954 | `0x523614` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (stack, 0x18, 4), (stack, 0x18, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 4955 | `0x523614` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4), (stack, 0x1c, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 4956 | `0x523614` | **MULTIEQUAL** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (stack, 0x20, 4), (stack, 0x20, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 4957 | `0x523614` | **MULTIEQUAL** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (stack, 0x24, 4), (stack, 0x24, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 4958 | `0x523614` | **MULTIEQUAL** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (stack, 0x28, 4), (stack, 0x28, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 4959 | `0x523614` | **MULTIEQUAL** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (stack, 0x2c, 4), (stack, 0x2c, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 4960 | `0x523614` | **MULTIEQUAL** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (stack, 0x30, 4), (stack, 0x30, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 4961 | `0x523614` | **MULTIEQUAL** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (stack, 0x34, 4), (stack, 0x34, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 4962 | `0x523614` | **MULTIEQUAL** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (stack, 0x38, 4), (stack, 0x38, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 4963 | `0x523614` | **MULTIEQUAL** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (stack, 0x3c, 4), (stack, 0x3c, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 4964 | `0x523614` | **MULTIEQUAL** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (stack, 0x40, 4), (stack, 0x40, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 4965 | `0x523614` | **MULTIEQUAL** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (stack, 0x44, 4), (stack, 0x44, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 4966 | `0x523614` | **MULTIEQUAL** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (stack, 0x48, 4), (stack, 0x48, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 4967 | `0x523614` | **MULTIEQUAL** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (stack, 0x4c, 4), (stack, 0x4c, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 4968 | `0x523614` | **MULTIEQUAL** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (stack, 0x50, 4), (stack, 0x50, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 4969 | `0x523614` | **MULTIEQUAL** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (stack, 0x54, 4), (stack, 0x54, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 4970 | `0x523614` | **MULTIEQUAL** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (stack, 0x58, 4), (stack, 0x58, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 4971 | `0x523614` | **MULTIEQUAL** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (stack, 0x5c, 4), (stack, 0x5c, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 4972 | `0x523614` | **MULTIEQUAL** | `(stack, 0x60, 4)` | `(stack, 0x60, 4), (stack, 0x60, 4), (stack, 0x60, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 4973 | `0x523614` | **MULTIEQUAL** | `(stack, 0x64, 4)` | `(stack, 0x64, 4), (stack, 0x64, 4), (stack, 0x64, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 4974 | `0x523614` | **MULTIEQUAL** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (stack, 0x68, 4), (stack, 0x68, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 4975 | `0x523614` | **MULTIEQUAL** | `(stack, 0x6c, 4)` | `(stack, 0x6c, 4), (stack, 0x6c, 4), (stack, 0x6c, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 4976 | `0x523614` | **MULTIEQUAL** | `(stack, 0x70, 4)` | `(stack, 0x70, 4), (stack, 0x70, 4), (stack, 0x70, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 4977 | `0x523614` | **MULTIEQUAL** | `(stack, 0x84, 4)` | `(stack, 0x84, 4), (stack, 0x84, 4), (stack, 0x84, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 4978 | `0x523614` | **MULTIEQUAL** | `(stack, 0x94, 1)` | `(stack, 0x94, 1), (stack, 0x94, 1), (stack, 0x94, 1), (st...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 4979 | `0x523618` | **FLOAT_SUB** | `(unique, 0x10000e8d, 4)` | `(stack, 0x28, 4), (stack, 0x14, 4)` | Floating-point subtraction |
| | | | | | |
| 4980 | `0x523620` | **FLOAT_ABS** | `(unique, 0x10000e91, 4)` | `(unique, 0x10000e8d, 4)` | Floating-point absolute value |
| | | | | | |
| 4981 | `0x523622` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000e91, 4), (ram, 0x8cce9c, 4)` | Floating-point less-than |
| | | | | | |
| 4982 | `0x52362d` | **CBRANCH** | `` | `(ram, 0x52364d, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4983 | `0x523634` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xb6ec54, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 4984 | `0x523636` | **CBRANCH** | `` | `(ram, 0x52364d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4985 | `0x52363c` | **FLOAT_NOTEQUAL** | `(unique, 0x53000, 1)` | `(stack, 0x2c, 4), (const, 0x0, 4)` | Floating-point inequality comparison |
| | | | | | |
| 4986 | `0x523647` | **CBRANCH** | `` | `(ram, 0x5237c7, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| 4987 | `0x523647` | **COPY** | `(unique, 0x100011af, 4)` | `(stack, 0x30, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4988 | `0x523658` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb6ec54, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 4989 | `0x52365a` | **INT_ADD** | `(unique, 0x10001452, 4)` | `(unique, 0x100011a6, 4), (const, 0x8cc570, 4)` | Integer addition |
| 4990 | `0x52365a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 4991 | `0x52365a` | **FLOAT_MULT** | `(unique, 0x10000ea2, 4)` | `(ram, 0xb7cb5c, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 4992 | `0x52365a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10001452, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4993 | `0x52366a` | **INT_ADD** | `(unique, 0x10001456, 4)` | `(unique, 0x100011a6, 4), (const, 0x8cc574, 4)` | Integer addition |
| 4994 | `0x52366a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 4995 | `0x52366a` | **FLOAT_MULT** | `(unique, 0x10000eae, 4)` | `(ram, 0xb7cb5c, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 4996 | `0x52366a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10001456, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4997 | `0x523674` | **CBRANCH** | `` | `(ram, 0x52372f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4998 | `0x52367e` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(stack, 0x2c, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| | | | | | |
| 4999 | `0x523689` | **CBRANCH** | `` | `(ram, 0x52372f, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5000 | `0x52368f` | **INT_ADD** | `(unique, 0x1000145a, 4)` | `(unique, 0x17200, 4), (const, 0x568, 4)` | Integer addition |
| 5001 | `0x52368f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 5002 | `0x52368f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000145a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5003 | `0x523695` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 5004 | `0x523697` | **CBRANCH** | `` | `(ram, 0x5236f9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5005 | `0x523699` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x44, 4)` | Integer addition |
| | | | | | |
| 5006 | `0x52369d` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x44, 4)` | Integer addition |
| | | | | | |
| 5007 | `0x5236a0` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0x74, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 5008 | `0x5236a9` | **CALL** | `` | `(ram, 0x40fe60, 8), (unique, 0x7f00, 4), (unique, 0x6600,...` | Direct function call |
| 5009 | `0x5236a9` | **INDIRECT** | `(ram, 0x8a5b14, 1)` | `(ram, 0x8a5b14, 1), (const, 0x796, 4)` | Indirect effect: value implicitly modified thro... |
| 5010 | `0x5236a9` | **INDIRECT** | `(ram, 0x8a5b15, 1)` | `(ram, 0x8a5b15, 1), (const, 0x796, 4)` | Indirect effect: value implicitly modified thro... |
| 5011 | `0x5236a9` | **INDIRECT** | `(ram, 0x8a5b17, 1)` | `(ram, 0x8a5b17, 1), (const, 0x796, 4)` | Indirect effect: value implicitly modified thro... |
| 5012 | `0x5236a9` | **INDIRECT** | `(ram, 0x8cc384, 4)` | `(ram, 0x8cc384, 4), (const, 0x796, 4)` | Indirect effect: value implicitly modified thro... |
| 5013 | `0x5236a9` | **INDIRECT** | `(ram, 0x8cc4a0, 4)` | `(ram, 0x8cc4a0, 4), (const, 0x796, 4)` | Indirect effect: value implicitly modified thro... |
| 5014 | `0x5236a9` | **INDIRECT** | `(ram, 0x8ccc3c, 4)` | `(ram, 0x8ccc3c, 4), (const, 0x796, 4)` | Indirect effect: value implicitly modified thro... |
| 5015 | `0x5236a9` | **INDIRECT** | `(ram, 0x8ccc40, 4)` | `(ram, 0x8ccc40, 4), (const, 0x796, 4)` | Indirect effect: value implicitly modified thro... |
| 5016 | `0x5236a9` | **INDIRECT** | `(ram, 0x8ccc44, 4)` | `(ram, 0x8ccc44, 4), (const, 0x796, 4)` | Indirect effect: value implicitly modified thro... |
| 5017 | `0x5236a9` | **INDIRECT** | `(ram, 0x8cce68, 4)` | `(ram, 0x8cce68, 4), (const, 0x796, 4)` | Indirect effect: value implicitly modified thro... |
| 5018 | `0x5236a9` | **INDIRECT** | `(ram, 0x8cce6c, 4)` | `(ram, 0x8cce6c, 4), (const, 0x796, 4)` | Indirect effect: value implicitly modified thro... |
| 5019 | `0x5236a9` | **INDIRECT** | `(ram, 0x8cce70, 4)` | `(ram, 0x8cce70, 4), (const, 0x796, 4)` | Indirect effect: value implicitly modified thro... |
| 5020 | `0x5236a9` | **INDIRECT** | `(ram, 0x8cce74, 4)` | `(ram, 0x8cce74, 4), (const, 0x796, 4)` | Indirect effect: value implicitly modified thro... |
| 5021 | `0x5236a9` | **INDIRECT** | `(ram, 0x8cce78, 4)` | `(ram, 0x8cce78, 4), (const, 0x796, 4)` | Indirect effect: value implicitly modified thro... |
| 5022 | `0x5236a9` | **INDIRECT** | `(ram, 0x8cce7c, 4)` | `(ram, 0x8cce7c, 4), (const, 0x796, 4)` | Indirect effect: value implicitly modified thro... |
| 5023 | `0x5236a9` | **INDIRECT** | `(ram, 0x8cce80, 4)` | `(ram, 0x8cce80, 4), (const, 0x796, 4)` | Indirect effect: value implicitly modified thro... |
| 5024 | `0x5236a9` | **INDIRECT** | `(ram, 0x8cce84, 4)` | `(ram, 0x8cce84, 4), (const, 0x796, 4)` | Indirect effect: value implicitly modified thro... |
| 5025 | `0x5236a9` | **INDIRECT** | `(ram, 0x8cce8c, 4)` | `(ram, 0x8cce8c, 4), (const, 0x796, 4)` | Indirect effect: value implicitly modified thro... |
| 5026 | `0x5236a9` | **INDIRECT** | `(ram, 0x8cce90, 4)` | `(ram, 0x8cce90, 4), (const, 0x796, 4)` | Indirect effect: value implicitly modified thro... |
| 5027 | `0x5236a9` | **INDIRECT** | `(ram, 0x8cce94, 4)` | `(ram, 0x8cce94, 4), (const, 0x796, 4)` | Indirect effect: value implicitly modified thro... |
| 5028 | `0x5236a9` | **INDIRECT** | `(ram, 0x8cce98, 4)` | `(ram, 0x8cce98, 4), (const, 0x796, 4)` | Indirect effect: value implicitly modified thro... |
| 5029 | `0x5236a9` | **INDIRECT** | `(ram, 0x8cce9c, 4)` | `(ram, 0x8cce9c, 4), (const, 0x796, 4)` | Indirect effect: value implicitly modified thro... |
| 5030 | `0x5236a9` | **INDIRECT** | `(ram, 0x8ccea0, 4)` | `(ram, 0x8ccea0, 4), (const, 0x796, 4)` | Indirect effect: value implicitly modified thro... |
| 5031 | `0x5236a9` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x796, 4)` | Indirect effect: value implicitly modified thro... |
| 5032 | `0x5236a9` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x796, 4)` | Indirect effect: value implicitly modified thro... |
| 5033 | `0x5236a9` | **INDIRECT** | `(ram, 0xb6ec50, 4)` | `(ram, 0xb6ec50, 4), (const, 0x796, 4)` | Indirect effect: value implicitly modified thro... |
| 5034 | `0x5236a9` | **INDIRECT** | `(ram, 0xb6ec54, 1)` | `(ram, 0xb6ec54, 1), (const, 0x796, 4)` | Indirect effect: value implicitly modified thro... |
| 5035 | `0x5236a9` | **INDIRECT** | `(ram, 0xb6ec7c, 4)` | `(ram, 0xb6ec7c, 4), (const, 0x796, 4)` | Indirect effect: value implicitly modified thro... |
| 5036 | `0x5236a9` | **INDIRECT** | `(ram, 0xb6ec80, 4)` | `(ram, 0xb6ec80, 4), (const, 0x796, 4)` | Indirect effect: value implicitly modified thro... |
| 5037 | `0x5236a9` | **INDIRECT** | `(ram, 0xb6ec84, 4)` | `(ram, 0xb6ec84, 4), (const, 0x796, 4)` | Indirect effect: value implicitly modified thro... |
| 5038 | `0x5236a9` | **INDIRECT** | `(ram, 0xb6f042, 1)` | `(ram, 0xb6f042, 1), (const, 0x796, 4)` | Indirect effect: value implicitly modified thro... |
| 5039 | `0x5236a9` | **INDIRECT** | `(ram, 0xb6f043, 1)` | `(ram, 0xb6f043, 1), (const, 0x796, 4)` | Indirect effect: value implicitly modified thro... |
| 5040 | `0x5236a9` | **INDIRECT** | `(ram, 0xb6f050, 1)` | `(ram, 0xb6f050, 1), (const, 0x796, 4)` | Indirect effect: value implicitly modified thro... |
| 5041 | `0x5236a9` | **INDIRECT** | `(ram, 0xb6f079, 1)` | `(ram, 0xb6f079, 1), (const, 0x796, 4)` | Indirect effect: value implicitly modified thro... |
| 5042 | `0x5236a9` | **INDIRECT** | `(ram, 0xb6f080, 1)` | `(ram, 0xb6f080, 1), (const, 0x796, 4)` | Indirect effect: value implicitly modified thro... |
| 5043 | `0x5236a9` | **INDIRECT** | `(ram, 0xb6f0d8, 4)` | `(ram, 0xb6f0d8, 4), (const, 0x796, 4)` | Indirect effect: value implicitly modified thro... |
| 5044 | `0x5236a9` | **INDIRECT** | `(ram, 0xb6f0f0, 4)` | `(ram, 0xb6f0f0, 4), (const, 0x796, 4)` | Indirect effect: value implicitly modified thro... |
| 5045 | `0x5236a9` | **INDIRECT** | `(ram, 0xb6f0f4, 4)` | `(ram, 0xb6f0f4, 4), (const, 0x796, 4)` | Indirect effect: value implicitly modified thro... |
| 5046 | `0x5236a9` | **INDIRECT** | `(ram, 0xb6f0f8, 4)` | `(ram, 0xb6f0f8, 4), (const, 0x796, 4)` | Indirect effect: value implicitly modified thro... |
| 5047 | `0x5236a9` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x796, 4)` | Indirect effect: value implicitly modified thro... |
| 5048 | `0x5236a9` | **INDIRECT** | `(ram, 0xb6fcb4, 1)` | `(ram, 0xb6fcb4, 1), (const, 0x796, 4)` | Indirect effect: value implicitly modified thro... |
| 5049 | `0x5236a9` | **INDIRECT** | `(ram, 0xb6fcdd, 1)` | `(ram, 0xb6fcdd, 1), (const, 0x796, 4)` | Indirect effect: value implicitly modified thro... |
| 5050 | `0x5236a9` | **INDIRECT** | `(ram, 0xb6fd14, 1)` | `(ram, 0xb6fd14, 1), (const, 0x796, 4)` | Indirect effect: value implicitly modified thro... |
| 5051 | `0x5236a9` | **INDIRECT** | `(ram, 0xb6fe34, 4)` | `(ram, 0xb6fe34, 4), (const, 0x796, 4)` | Indirect effect: value implicitly modified thro... |
| 5052 | `0x5236a9` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x796, 4)` | Indirect effect: value implicitly modified thro... |
| 5053 | `0x5236a9` | **INDIRECT** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (const, 0x796, 4)` | Indirect effect: value implicitly modified thro... |
| 5054 | `0x5236a9` | **INDIRECT** | `(ram, 0xb73428, 4)` | `(ram, 0xb73428, 4), (const, 0x796, 4)` | Indirect effect: value implicitly modified thro... |
| 5055 | `0x5236a9` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x796, 4)` | Indirect effect: value implicitly modified thro... |
| 5056 | `0x5236a9` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x796, 4)` | Indirect effect: value implicitly modified thro... |
| 5057 | `0x5236a9` | **INDIRECT** | `(ram, 0xc3efab, 1)` | `(ram, 0xc3efab, 1), (const, 0x796, 4)` | Indirect effect: value implicitly modified thro... |
| 5058 | `0x5236a9` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x796, 4)` | Indirect effect: value implicitly modified thro... |
| 5059 | `0x5236a9` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x796, 4)` | Indirect effect: value implicitly modified thro... |
| 5060 | `0x5236a9` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x796, 4)` | Indirect effect: value implicitly modified thro... |
| 5061 | `0x5236a9` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x796, 4)` | Indirect effect: value implicitly modified thro... |
| 5062 | `0x5236a9` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x796, 4)` | Indirect effect: value implicitly modified thro... |
| 5063 | `0x5236a9` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x796, 4)` | Indirect effect: value implicitly modified thro... |
| 5064 | `0x5236a9` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x796, 4)` | Indirect effect: value implicitly modified thro... |
| 5065 | `0x5236a9` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x796, 4)` | Indirect effect: value implicitly modified thro... |
| 5066 | `0x5236a9` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x796, 4)` | Indirect effect: value implicitly modified thro... |
| 5067 | `0x5236a9` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0x796, 4)` | Indirect effect: value implicitly modified thro... |
| 5068 | `0x5236a9` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x796, 4)` | Indirect effect: value implicitly modified thro... |
| 5069 | `0x5236a9` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x796, 4)` | Indirect effect: value implicitly modified thro... |
| 5070 | `0x5236a9` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x796, 4)` | Indirect effect: value implicitly modified thro... |
| 5071 | `0x5236a9` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0x796, 4)` | Indirect effect: value implicitly modified thro... |
| 5072 | `0x5236a9` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x796, 4)` | Indirect effect: value implicitly modified thro... |
| 5073 | `0x5236a9` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0x796, 4)` | Indirect effect: value implicitly modified thro... |
| 5074 | `0x5236a9` | **INDIRECT** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (const, 0x796, 4)` | Indirect effect: value implicitly modified thro... |
| 5075 | `0x5236a9` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0x796, 4)` | Indirect effect: value implicitly modified thro... |
| 5076 | `0x5236a9` | **INDIRECT** | `(stack, 0x60, 4)` | `(stack, 0x60, 4), (const, 0x796, 4)` | Indirect effect: value implicitly modified thro... |
| 5077 | `0x5236a9` | **INDIRECT** | `(stack, 0x64, 4)` | `(stack, 0x64, 4), (const, 0x796, 4)` | Indirect effect: value implicitly modified thro... |
| 5078 | `0x5236a9` | **INDIRECT** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (const, 0x796, 4)` | Indirect effect: value implicitly modified thro... |
| 5079 | `0x5236a9` | **INDIRECT** | `(stack, 0x6c, 4)` | `(stack, 0x6c, 4), (const, 0x796, 4)` | Indirect effect: value implicitly modified thro... |
| 5080 | `0x5236a9` | **INDIRECT** | `(stack, 0x70, 4)` | `(stack, 0x70, 4), (const, 0x796, 4)` | Indirect effect: value implicitly modified thro... |
| 5081 | `0x5236a9` | **INDIRECT** | `(stack, 0x84, 4)` | `(stack, 0x84, 4), (const, 0x796, 4)` | Indirect effect: value implicitly modified thro... |
| 5082 | `0x5236a9` | **INDIRECT** | `(stack, 0x94, 1)` | `(stack, 0x94, 1), (const, 0x796, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 5083 | `0x5236b3` | **CALL** | `(unique, 0x10001472, 10)` | `(ram, 0x4082c0, 8)` | Direct function call |
| 5084 | `0x5236b3` | **INDIRECT** | `(ram, 0x8a5b14, 1)` | `(ram, 0x8a5b14, 1), (const, 0x7a3, 4)` | Indirect effect: value implicitly modified thro... |
| 5085 | `0x5236b3` | **INDIRECT** | `(ram, 0x8a5b15, 1)` | `(ram, 0x8a5b15, 1), (const, 0x7a3, 4)` | Indirect effect: value implicitly modified thro... |
| 5086 | `0x5236b3` | **INDIRECT** | `(ram, 0x8a5b17, 1)` | `(ram, 0x8a5b17, 1), (const, 0x7a3, 4)` | Indirect effect: value implicitly modified thro... |
| 5087 | `0x5236b3` | **INDIRECT** | `(ram, 0x8cc384, 4)` | `(ram, 0x8cc384, 4), (const, 0x7a3, 4)` | Indirect effect: value implicitly modified thro... |
| 5088 | `0x5236b3` | **INDIRECT** | `(ram, 0x8cc4a0, 4)` | `(ram, 0x8cc4a0, 4), (const, 0x7a3, 4)` | Indirect effect: value implicitly modified thro... |
| 5089 | `0x5236b3` | **INDIRECT** | `(ram, 0x8ccc3c, 4)` | `(ram, 0x8ccc3c, 4), (const, 0x7a3, 4)` | Indirect effect: value implicitly modified thro... |
| 5090 | `0x5236b3` | **INDIRECT** | `(ram, 0x8ccc40, 4)` | `(ram, 0x8ccc40, 4), (const, 0x7a3, 4)` | Indirect effect: value implicitly modified thro... |
| 5091 | `0x5236b3` | **INDIRECT** | `(ram, 0x8ccc44, 4)` | `(ram, 0x8ccc44, 4), (const, 0x7a3, 4)` | Indirect effect: value implicitly modified thro... |
| 5092 | `0x5236b3` | **INDIRECT** | `(ram, 0x8cce68, 4)` | `(ram, 0x8cce68, 4), (const, 0x7a3, 4)` | Indirect effect: value implicitly modified thro... |
| 5093 | `0x5236b3` | **INDIRECT** | `(ram, 0x8cce6c, 4)` | `(ram, 0x8cce6c, 4), (const, 0x7a3, 4)` | Indirect effect: value implicitly modified thro... |
| 5094 | `0x5236b3` | **INDIRECT** | `(ram, 0x8cce70, 4)` | `(ram, 0x8cce70, 4), (const, 0x7a3, 4)` | Indirect effect: value implicitly modified thro... |
| 5095 | `0x5236b3` | **INDIRECT** | `(ram, 0x8cce74, 4)` | `(ram, 0x8cce74, 4), (const, 0x7a3, 4)` | Indirect effect: value implicitly modified thro... |
| 5096 | `0x5236b3` | **INDIRECT** | `(ram, 0x8cce78, 4)` | `(ram, 0x8cce78, 4), (const, 0x7a3, 4)` | Indirect effect: value implicitly modified thro... |
| 5097 | `0x5236b3` | **INDIRECT** | `(ram, 0x8cce7c, 4)` | `(ram, 0x8cce7c, 4), (const, 0x7a3, 4)` | Indirect effect: value implicitly modified thro... |
| 5098 | `0x5236b3` | **INDIRECT** | `(ram, 0x8cce80, 4)` | `(ram, 0x8cce80, 4), (const, 0x7a3, 4)` | Indirect effect: value implicitly modified thro... |
| 5099 | `0x5236b3` | **INDIRECT** | `(ram, 0x8cce84, 4)` | `(ram, 0x8cce84, 4), (const, 0x7a3, 4)` | Indirect effect: value implicitly modified thro... |
| 5100 | `0x5236b3` | **INDIRECT** | `(ram, 0x8cce8c, 4)` | `(ram, 0x8cce8c, 4), (const, 0x7a3, 4)` | Indirect effect: value implicitly modified thro... |
| 5101 | `0x5236b3` | **INDIRECT** | `(ram, 0x8cce90, 4)` | `(ram, 0x8cce90, 4), (const, 0x7a3, 4)` | Indirect effect: value implicitly modified thro... |
| 5102 | `0x5236b3` | **INDIRECT** | `(ram, 0x8cce94, 4)` | `(ram, 0x8cce94, 4), (const, 0x7a3, 4)` | Indirect effect: value implicitly modified thro... |
| 5103 | `0x5236b3` | **INDIRECT** | `(ram, 0x8cce98, 4)` | `(ram, 0x8cce98, 4), (const, 0x7a3, 4)` | Indirect effect: value implicitly modified thro... |
| 5104 | `0x5236b3` | **INDIRECT** | `(ram, 0x8cce9c, 4)` | `(ram, 0x8cce9c, 4), (const, 0x7a3, 4)` | Indirect effect: value implicitly modified thro... |
| 5105 | `0x5236b3` | **INDIRECT** | `(ram, 0x8ccea0, 4)` | `(ram, 0x8ccea0, 4), (const, 0x7a3, 4)` | Indirect effect: value implicitly modified thro... |
| 5106 | `0x5236b3` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x7a3, 4)` | Indirect effect: value implicitly modified thro... |
| 5107 | `0x5236b3` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x7a3, 4)` | Indirect effect: value implicitly modified thro... |
| 5108 | `0x5236b3` | **INDIRECT** | `(ram, 0xb6ec50, 4)` | `(ram, 0xb6ec50, 4), (const, 0x7a3, 4)` | Indirect effect: value implicitly modified thro... |
| 5109 | `0x5236b3` | **INDIRECT** | `(ram, 0xb6ec54, 1)` | `(ram, 0xb6ec54, 1), (const, 0x7a3, 4)` | Indirect effect: value implicitly modified thro... |
| 5110 | `0x5236b3` | **INDIRECT** | `(ram, 0xb6ec7c, 4)` | `(ram, 0xb6ec7c, 4), (const, 0x7a3, 4)` | Indirect effect: value implicitly modified thro... |
| 5111 | `0x5236b3` | **INDIRECT** | `(ram, 0xb6ec80, 4)` | `(ram, 0xb6ec80, 4), (const, 0x7a3, 4)` | Indirect effect: value implicitly modified thro... |
| 5112 | `0x5236b3` | **INDIRECT** | `(ram, 0xb6ec84, 4)` | `(ram, 0xb6ec84, 4), (const, 0x7a3, 4)` | Indirect effect: value implicitly modified thro... |
| 5113 | `0x5236b3` | **INDIRECT** | `(ram, 0xb6f042, 1)` | `(ram, 0xb6f042, 1), (const, 0x7a3, 4)` | Indirect effect: value implicitly modified thro... |
| 5114 | `0x5236b3` | **INDIRECT** | `(ram, 0xb6f043, 1)` | `(ram, 0xb6f043, 1), (const, 0x7a3, 4)` | Indirect effect: value implicitly modified thro... |
| 5115 | `0x5236b3` | **INDIRECT** | `(ram, 0xb6f050, 1)` | `(ram, 0xb6f050, 1), (const, 0x7a3, 4)` | Indirect effect: value implicitly modified thro... |
| 5116 | `0x5236b3` | **INDIRECT** | `(ram, 0xb6f079, 1)` | `(ram, 0xb6f079, 1), (const, 0x7a3, 4)` | Indirect effect: value implicitly modified thro... |
| 5117 | `0x5236b3` | **INDIRECT** | `(ram, 0xb6f080, 1)` | `(ram, 0xb6f080, 1), (const, 0x7a3, 4)` | Indirect effect: value implicitly modified thro... |
| 5118 | `0x5236b3` | **INDIRECT** | `(ram, 0xb6f0d8, 4)` | `(ram, 0xb6f0d8, 4), (const, 0x7a3, 4)` | Indirect effect: value implicitly modified thro... |
| 5119 | `0x5236b3` | **INDIRECT** | `(ram, 0xb6f0f0, 4)` | `(ram, 0xb6f0f0, 4), (const, 0x7a3, 4)` | Indirect effect: value implicitly modified thro... |
| 5120 | `0x5236b3` | **INDIRECT** | `(ram, 0xb6f0f4, 4)` | `(ram, 0xb6f0f4, 4), (const, 0x7a3, 4)` | Indirect effect: value implicitly modified thro... |
| 5121 | `0x5236b3` | **INDIRECT** | `(ram, 0xb6f0f8, 4)` | `(ram, 0xb6f0f8, 4), (const, 0x7a3, 4)` | Indirect effect: value implicitly modified thro... |
| 5122 | `0x5236b3` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x7a3, 4)` | Indirect effect: value implicitly modified thro... |
| 5123 | `0x5236b3` | **INDIRECT** | `(ram, 0xb6fcb4, 1)` | `(ram, 0xb6fcb4, 1), (const, 0x7a3, 4)` | Indirect effect: value implicitly modified thro... |
| 5124 | `0x5236b3` | **INDIRECT** | `(ram, 0xb6fcdd, 1)` | `(ram, 0xb6fcdd, 1), (const, 0x7a3, 4)` | Indirect effect: value implicitly modified thro... |
| 5125 | `0x5236b3` | **INDIRECT** | `(ram, 0xb6fd14, 1)` | `(ram, 0xb6fd14, 1), (const, 0x7a3, 4)` | Indirect effect: value implicitly modified thro... |
| 5126 | `0x5236b3` | **INDIRECT** | `(ram, 0xb6fe34, 4)` | `(ram, 0xb6fe34, 4), (const, 0x7a3, 4)` | Indirect effect: value implicitly modified thro... |
| 5127 | `0x5236b3` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x7a3, 4)` | Indirect effect: value implicitly modified thro... |
| 5128 | `0x5236b3` | **INDIRECT** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (const, 0x7a3, 4)` | Indirect effect: value implicitly modified thro... |
| 5129 | `0x5236b3` | **INDIRECT** | `(ram, 0xb73428, 4)` | `(ram, 0xb73428, 4), (const, 0x7a3, 4)` | Indirect effect: value implicitly modified thro... |
| 5130 | `0x5236b3` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x7a3, 4)` | Indirect effect: value implicitly modified thro... |
| 5131 | `0x5236b3` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x7a3, 4)` | Indirect effect: value implicitly modified thro... |
| 5132 | `0x5236b3` | **INDIRECT** | `(ram, 0xc3efab, 1)` | `(ram, 0xc3efab, 1), (const, 0x7a3, 4)` | Indirect effect: value implicitly modified thro... |
| 5133 | `0x5236b3` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x7a3, 4)` | Indirect effect: value implicitly modified thro... |
| 5134 | `0x5236b3` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x7a3, 4)` | Indirect effect: value implicitly modified thro... |
| 5135 | `0x5236b3` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x7a3, 4)` | Indirect effect: value implicitly modified thro... |
| 5136 | `0x5236b3` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x7a3, 4)` | Indirect effect: value implicitly modified thro... |
| 5137 | `0x5236b3` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x7a3, 4)` | Indirect effect: value implicitly modified thro... |
| 5138 | `0x5236b3` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x7a3, 4)` | Indirect effect: value implicitly modified thro... |
| 5139 | `0x5236b3` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x7a3, 4)` | Indirect effect: value implicitly modified thro... |
| 5140 | `0x5236b3` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x7a3, 4)` | Indirect effect: value implicitly modified thro... |
| 5141 | `0x5236b3` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x7a3, 4)` | Indirect effect: value implicitly modified thro... |
| 5142 | `0x5236b3` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0x7a3, 4)` | Indirect effect: value implicitly modified thro... |
| 5143 | `0x5236b3` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x7a3, 4)` | Indirect effect: value implicitly modified thro... |
| 5144 | `0x5236b3` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x7a3, 4)` | Indirect effect: value implicitly modified thro... |
| 5145 | `0x5236b3` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x7a3, 4)` | Indirect effect: value implicitly modified thro... |
| 5146 | `0x5236b3` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0x7a3, 4)` | Indirect effect: value implicitly modified thro... |
| 5147 | `0x5236b3` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x7a3, 4)` | Indirect effect: value implicitly modified thro... |
| 5148 | `0x5236b3` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0x7a3, 4)` | Indirect effect: value implicitly modified thro... |
| 5149 | `0x5236b3` | **INDIRECT** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (const, 0x7a3, 4)` | Indirect effect: value implicitly modified thro... |
| 5150 | `0x5236b3` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0x7a3, 4)` | Indirect effect: value implicitly modified thro... |
| 5151 | `0x5236b3` | **INDIRECT** | `(stack, 0x60, 4)` | `(stack, 0x60, 4), (const, 0x7a3, 4)` | Indirect effect: value implicitly modified thro... |
| 5152 | `0x5236b3` | **INDIRECT** | `(stack, 0x64, 4)` | `(stack, 0x64, 4), (const, 0x7a3, 4)` | Indirect effect: value implicitly modified thro... |
| 5153 | `0x5236b3` | **INDIRECT** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (const, 0x7a3, 4)` | Indirect effect: value implicitly modified thro... |
| 5154 | `0x5236b3` | **INDIRECT** | `(stack, 0x6c, 4)` | `(stack, 0x6c, 4), (const, 0x7a3, 4)` | Indirect effect: value implicitly modified thro... |
| 5155 | `0x5236b3` | **INDIRECT** | `(stack, 0x70, 4)` | `(stack, 0x70, 4), (const, 0x7a3, 4)` | Indirect effect: value implicitly modified thro... |
| 5156 | `0x5236b3` | **INDIRECT** | `(stack, 0x84, 4)` | `(stack, 0x84, 4), (const, 0x7a3, 4)` | Indirect effect: value implicitly modified thro... |
| 5157 | `0x5236b3` | **INDIRECT** | `(stack, 0x94, 1)` | `(stack, 0x94, 1), (const, 0x7a3, 4)` | Indirect effect: value implicitly modified thro... |
| 5158 | `0x5236b3` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10001472, 10)` | Type cast without changing bit representation |
| | | | | | |
| 5159 | `0x5236b8` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(unique, 0x10000ea2, 4)` | P-code operation |
| 5160 | `0x5236b8` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 5161 | `0x5236bc` | **FLOAT2FLOAT** | `(unique, 0xb4600, 10)` | `(const, 0x3f800000, 4)` | P-code operation |
| | | | | | |
| 5162 | `0x5236c4` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(register, 0x1100, 10), (unique, 0xb4600, 10)` | Floating-point less-than-or-equal |
| | | | | | |
| 5163 | `0x5236c7` | **CBRANCH** | `` | `(ram, 0x5236d6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5164 | `0x5236c9` | **COPY** | `(stack, 0x8, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5165 | `0x5236d1` | **BRANCH** | `` | `(ram, 0x52378f, 1)` | Unconditional jump to target address |
| | | | | | |
| 5166 | `0x5236d7` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x68, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 5167 | `0x5236dd` | **CALL** | `` | `(ram, 0x40fe60, 8), (unique, 0x7600, 4), (unique, 0x6600,...` | Direct function call |
| 5168 | `0x5236dd` | **INDIRECT** | `(ram, 0x8a5b14, 1)` | `(ram, 0x8a5b14, 1), (const, 0x21bb, 4)` | Indirect effect: value implicitly modified thro... |
| 5169 | `0x5236dd` | **INDIRECT** | `(ram, 0x8a5b15, 1)` | `(ram, 0x8a5b15, 1), (const, 0x21bb, 4)` | Indirect effect: value implicitly modified thro... |
| 5170 | `0x5236dd` | **INDIRECT** | `(ram, 0x8a5b17, 1)` | `(ram, 0x8a5b17, 1), (const, 0x21bb, 4)` | Indirect effect: value implicitly modified thro... |
| 5171 | `0x5236dd` | **INDIRECT** | `(ram, 0x8cc384, 4)` | `(ram, 0x8cc384, 4), (const, 0x21bb, 4)` | Indirect effect: value implicitly modified thro... |
| 5172 | `0x5236dd` | **INDIRECT** | `(ram, 0x8cc4a0, 4)` | `(ram, 0x8cc4a0, 4), (const, 0x21bb, 4)` | Indirect effect: value implicitly modified thro... |
| 5173 | `0x5236dd` | **INDIRECT** | `(ram, 0x8ccc3c, 4)` | `(ram, 0x8ccc3c, 4), (const, 0x21bb, 4)` | Indirect effect: value implicitly modified thro... |
| 5174 | `0x5236dd` | **INDIRECT** | `(ram, 0x8ccc40, 4)` | `(ram, 0x8ccc40, 4), (const, 0x21bb, 4)` | Indirect effect: value implicitly modified thro... |
| 5175 | `0x5236dd` | **INDIRECT** | `(ram, 0x8ccc44, 4)` | `(ram, 0x8ccc44, 4), (const, 0x21bb, 4)` | Indirect effect: value implicitly modified thro... |
| 5176 | `0x5236dd` | **INDIRECT** | `(ram, 0x8cce68, 4)` | `(ram, 0x8cce68, 4), (const, 0x21bb, 4)` | Indirect effect: value implicitly modified thro... |
| 5177 | `0x5236dd` | **INDIRECT** | `(ram, 0x8cce6c, 4)` | `(ram, 0x8cce6c, 4), (const, 0x21bb, 4)` | Indirect effect: value implicitly modified thro... |
| 5178 | `0x5236dd` | **INDIRECT** | `(ram, 0x8cce70, 4)` | `(ram, 0x8cce70, 4), (const, 0x21bb, 4)` | Indirect effect: value implicitly modified thro... |
| 5179 | `0x5236dd` | **INDIRECT** | `(ram, 0x8cce74, 4)` | `(ram, 0x8cce74, 4), (const, 0x21bb, 4)` | Indirect effect: value implicitly modified thro... |
| 5180 | `0x5236dd` | **INDIRECT** | `(ram, 0x8cce78, 4)` | `(ram, 0x8cce78, 4), (const, 0x21bb, 4)` | Indirect effect: value implicitly modified thro... |
| 5181 | `0x5236dd` | **INDIRECT** | `(ram, 0x8cce7c, 4)` | `(ram, 0x8cce7c, 4), (const, 0x21bb, 4)` | Indirect effect: value implicitly modified thro... |
| 5182 | `0x5236dd` | **INDIRECT** | `(ram, 0x8cce80, 4)` | `(ram, 0x8cce80, 4), (const, 0x21bb, 4)` | Indirect effect: value implicitly modified thro... |
| 5183 | `0x5236dd` | **INDIRECT** | `(ram, 0x8cce84, 4)` | `(ram, 0x8cce84, 4), (const, 0x21bb, 4)` | Indirect effect: value implicitly modified thro... |
| 5184 | `0x5236dd` | **INDIRECT** | `(ram, 0x8cce8c, 4)` | `(ram, 0x8cce8c, 4), (const, 0x21bb, 4)` | Indirect effect: value implicitly modified thro... |
| 5185 | `0x5236dd` | **INDIRECT** | `(ram, 0x8cce90, 4)` | `(ram, 0x8cce90, 4), (const, 0x21bb, 4)` | Indirect effect: value implicitly modified thro... |
| 5186 | `0x5236dd` | **INDIRECT** | `(ram, 0x8cce94, 4)` | `(ram, 0x8cce94, 4), (const, 0x21bb, 4)` | Indirect effect: value implicitly modified thro... |
| 5187 | `0x5236dd` | **INDIRECT** | `(ram, 0x8cce98, 4)` | `(ram, 0x8cce98, 4), (const, 0x21bb, 4)` | Indirect effect: value implicitly modified thro... |
| 5188 | `0x5236dd` | **INDIRECT** | `(ram, 0x8cce9c, 4)` | `(ram, 0x8cce9c, 4), (const, 0x21bb, 4)` | Indirect effect: value implicitly modified thro... |
| 5189 | `0x5236dd` | **INDIRECT** | `(ram, 0x8ccea0, 4)` | `(ram, 0x8ccea0, 4), (const, 0x21bb, 4)` | Indirect effect: value implicitly modified thro... |
| 5190 | `0x5236dd` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x21bb, 4)` | Indirect effect: value implicitly modified thro... |
| 5191 | `0x5236dd` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x21bb, 4)` | Indirect effect: value implicitly modified thro... |
| 5192 | `0x5236dd` | **INDIRECT** | `(ram, 0xb6ec50, 4)` | `(ram, 0xb6ec50, 4), (const, 0x21bb, 4)` | Indirect effect: value implicitly modified thro... |
| 5193 | `0x5236dd` | **INDIRECT** | `(ram, 0xb6ec54, 1)` | `(ram, 0xb6ec54, 1), (const, 0x21bb, 4)` | Indirect effect: value implicitly modified thro... |
| 5194 | `0x5236dd` | **INDIRECT** | `(ram, 0xb6ec7c, 4)` | `(ram, 0xb6ec7c, 4), (const, 0x21bb, 4)` | Indirect effect: value implicitly modified thro... |
| 5195 | `0x5236dd` | **INDIRECT** | `(ram, 0xb6ec80, 4)` | `(ram, 0xb6ec80, 4), (const, 0x21bb, 4)` | Indirect effect: value implicitly modified thro... |
| 5196 | `0x5236dd` | **INDIRECT** | `(ram, 0xb6ec84, 4)` | `(ram, 0xb6ec84, 4), (const, 0x21bb, 4)` | Indirect effect: value implicitly modified thro... |
| 5197 | `0x5236dd` | **INDIRECT** | `(ram, 0xb6f042, 1)` | `(ram, 0xb6f042, 1), (const, 0x21bb, 4)` | Indirect effect: value implicitly modified thro... |
| 5198 | `0x5236dd` | **INDIRECT** | `(ram, 0xb6f043, 1)` | `(ram, 0xb6f043, 1), (const, 0x21bb, 4)` | Indirect effect: value implicitly modified thro... |
| 5199 | `0x5236dd` | **INDIRECT** | `(ram, 0xb6f050, 1)` | `(ram, 0xb6f050, 1), (const, 0x21bb, 4)` | Indirect effect: value implicitly modified thro... |
| 5200 | `0x5236dd` | **INDIRECT** | `(ram, 0xb6f079, 1)` | `(ram, 0xb6f079, 1), (const, 0x21bb, 4)` | Indirect effect: value implicitly modified thro... |
| 5201 | `0x5236dd` | **INDIRECT** | `(ram, 0xb6f080, 1)` | `(ram, 0xb6f080, 1), (const, 0x21bb, 4)` | Indirect effect: value implicitly modified thro... |
| 5202 | `0x5236dd` | **INDIRECT** | `(ram, 0xb6f0d8, 4)` | `(ram, 0xb6f0d8, 4), (const, 0x21bb, 4)` | Indirect effect: value implicitly modified thro... |
| 5203 | `0x5236dd` | **INDIRECT** | `(ram, 0xb6f0f0, 4)` | `(ram, 0xb6f0f0, 4), (const, 0x21bb, 4)` | Indirect effect: value implicitly modified thro... |
| 5204 | `0x5236dd` | **INDIRECT** | `(ram, 0xb6f0f4, 4)` | `(ram, 0xb6f0f4, 4), (const, 0x21bb, 4)` | Indirect effect: value implicitly modified thro... |
| 5205 | `0x5236dd` | **INDIRECT** | `(ram, 0xb6f0f8, 4)` | `(ram, 0xb6f0f8, 4), (const, 0x21bb, 4)` | Indirect effect: value implicitly modified thro... |
| 5206 | `0x5236dd` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x21bb, 4)` | Indirect effect: value implicitly modified thro... |
| 5207 | `0x5236dd` | **INDIRECT** | `(ram, 0xb6fcb4, 1)` | `(ram, 0xb6fcb4, 1), (const, 0x21bb, 4)` | Indirect effect: value implicitly modified thro... |
| 5208 | `0x5236dd` | **INDIRECT** | `(ram, 0xb6fcdd, 1)` | `(ram, 0xb6fcdd, 1), (const, 0x21bb, 4)` | Indirect effect: value implicitly modified thro... |
| 5209 | `0x5236dd` | **INDIRECT** | `(ram, 0xb6fd14, 1)` | `(ram, 0xb6fd14, 1), (const, 0x21bb, 4)` | Indirect effect: value implicitly modified thro... |
| 5210 | `0x5236dd` | **INDIRECT** | `(ram, 0xb6fe34, 4)` | `(ram, 0xb6fe34, 4), (const, 0x21bb, 4)` | Indirect effect: value implicitly modified thro... |
| 5211 | `0x5236dd` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x21bb, 4)` | Indirect effect: value implicitly modified thro... |
| 5212 | `0x5236dd` | **INDIRECT** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (const, 0x21bb, 4)` | Indirect effect: value implicitly modified thro... |
| 5213 | `0x5236dd` | **INDIRECT** | `(ram, 0xb73428, 4)` | `(ram, 0xb73428, 4), (const, 0x21bb, 4)` | Indirect effect: value implicitly modified thro... |
| 5214 | `0x5236dd` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x21bb, 4)` | Indirect effect: value implicitly modified thro... |
| 5215 | `0x5236dd` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x21bb, 4)` | Indirect effect: value implicitly modified thro... |
| 5216 | `0x5236dd` | **INDIRECT** | `(ram, 0xc3efab, 1)` | `(ram, 0xc3efab, 1), (const, 0x21bb, 4)` | Indirect effect: value implicitly modified thro... |
| 5217 | `0x5236dd` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x21bb, 4)` | Indirect effect: value implicitly modified thro... |
| 5218 | `0x5236dd` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x21bb, 4)` | Indirect effect: value implicitly modified thro... |
| 5219 | `0x5236dd` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x21bb, 4)` | Indirect effect: value implicitly modified thro... |
| 5220 | `0x5236dd` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x21bb, 4)` | Indirect effect: value implicitly modified thro... |
| 5221 | `0x5236dd` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x21bb, 4)` | Indirect effect: value implicitly modified thro... |
| 5222 | `0x5236dd` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x21bb, 4)` | Indirect effect: value implicitly modified thro... |
| 5223 | `0x5236dd` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x21bb, 4)` | Indirect effect: value implicitly modified thro... |
| 5224 | `0x5236dd` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x21bb, 4)` | Indirect effect: value implicitly modified thro... |
| 5225 | `0x5236dd` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x21bb, 4)` | Indirect effect: value implicitly modified thro... |
| 5226 | `0x5236dd` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0x21bb, 4)` | Indirect effect: value implicitly modified thro... |
| 5227 | `0x5236dd` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x21bb, 4)` | Indirect effect: value implicitly modified thro... |
| 5228 | `0x5236dd` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x21bb, 4)` | Indirect effect: value implicitly modified thro... |
| 5229 | `0x5236dd` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x21bb, 4)` | Indirect effect: value implicitly modified thro... |
| 5230 | `0x5236dd` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0x21bb, 4)` | Indirect effect: value implicitly modified thro... |
| 5231 | `0x5236dd` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x21bb, 4)` | Indirect effect: value implicitly modified thro... |
| 5232 | `0x5236dd` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0x21bb, 4)` | Indirect effect: value implicitly modified thro... |
| 5233 | `0x5236dd` | **INDIRECT** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (const, 0x21bb, 4)` | Indirect effect: value implicitly modified thro... |
| 5234 | `0x5236dd` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0x21bb, 4)` | Indirect effect: value implicitly modified thro... |
| 5235 | `0x5236dd` | **INDIRECT** | `(stack, 0x60, 4)` | `(stack, 0x60, 4), (const, 0x21bb, 4)` | Indirect effect: value implicitly modified thro... |
| 5236 | `0x5236dd` | **INDIRECT** | `(stack, 0x64, 4)` | `(stack, 0x64, 4), (const, 0x21bb, 4)` | Indirect effect: value implicitly modified thro... |
| 5237 | `0x5236dd` | **INDIRECT** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (const, 0x21bb, 4)` | Indirect effect: value implicitly modified thro... |
| 5238 | `0x5236dd` | **INDIRECT** | `(stack, 0x6c, 4)` | `(stack, 0x6c, 4), (const, 0x21bb, 4)` | Indirect effect: value implicitly modified thro... |
| 5239 | `0x5236dd` | **INDIRECT** | `(stack, 0x70, 4)` | `(stack, 0x70, 4), (const, 0x21bb, 4)` | Indirect effect: value implicitly modified thro... |
| 5240 | `0x5236dd` | **INDIRECT** | `(stack, 0x84, 4)` | `(stack, 0x84, 4), (const, 0x21bb, 4)` | Indirect effect: value implicitly modified thro... |
| 5241 | `0x5236dd` | **INDIRECT** | `(stack, 0x94, 1)` | `(stack, 0x94, 1), (const, 0x21bb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 5242 | `0x5236e7` | **CALL** | `(unique, 0x1000147c, 10)` | `(ram, 0x4082c0, 8)` | Direct function call |
| 5243 | `0x5236e7` | **INDIRECT** | `(ram, 0x8a5b14, 1)` | `(ram, 0x8a5b14, 1), (const, 0x21c8, 4)` | Indirect effect: value implicitly modified thro... |
| 5244 | `0x5236e7` | **INDIRECT** | `(ram, 0x8a5b15, 1)` | `(ram, 0x8a5b15, 1), (const, 0x21c8, 4)` | Indirect effect: value implicitly modified thro... |
| 5245 | `0x5236e7` | **INDIRECT** | `(ram, 0x8a5b17, 1)` | `(ram, 0x8a5b17, 1), (const, 0x21c8, 4)` | Indirect effect: value implicitly modified thro... |
| 5246 | `0x5236e7` | **INDIRECT** | `(ram, 0x8cc384, 4)` | `(ram, 0x8cc384, 4), (const, 0x21c8, 4)` | Indirect effect: value implicitly modified thro... |
| 5247 | `0x5236e7` | **INDIRECT** | `(ram, 0x8cc4a0, 4)` | `(ram, 0x8cc4a0, 4), (const, 0x21c8, 4)` | Indirect effect: value implicitly modified thro... |
| 5248 | `0x5236e7` | **INDIRECT** | `(ram, 0x8ccc3c, 4)` | `(ram, 0x8ccc3c, 4), (const, 0x21c8, 4)` | Indirect effect: value implicitly modified thro... |
| 5249 | `0x5236e7` | **INDIRECT** | `(ram, 0x8ccc40, 4)` | `(ram, 0x8ccc40, 4), (const, 0x21c8, 4)` | Indirect effect: value implicitly modified thro... |
| 5250 | `0x5236e7` | **INDIRECT** | `(ram, 0x8ccc44, 4)` | `(ram, 0x8ccc44, 4), (const, 0x21c8, 4)` | Indirect effect: value implicitly modified thro... |
| 5251 | `0x5236e7` | **INDIRECT** | `(ram, 0x8cce68, 4)` | `(ram, 0x8cce68, 4), (const, 0x21c8, 4)` | Indirect effect: value implicitly modified thro... |
| 5252 | `0x5236e7` | **INDIRECT** | `(ram, 0x8cce6c, 4)` | `(ram, 0x8cce6c, 4), (const, 0x21c8, 4)` | Indirect effect: value implicitly modified thro... |
| 5253 | `0x5236e7` | **INDIRECT** | `(ram, 0x8cce70, 4)` | `(ram, 0x8cce70, 4), (const, 0x21c8, 4)` | Indirect effect: value implicitly modified thro... |
| 5254 | `0x5236e7` | **INDIRECT** | `(ram, 0x8cce74, 4)` | `(ram, 0x8cce74, 4), (const, 0x21c8, 4)` | Indirect effect: value implicitly modified thro... |
| 5255 | `0x5236e7` | **INDIRECT** | `(ram, 0x8cce78, 4)` | `(ram, 0x8cce78, 4), (const, 0x21c8, 4)` | Indirect effect: value implicitly modified thro... |
| 5256 | `0x5236e7` | **INDIRECT** | `(ram, 0x8cce7c, 4)` | `(ram, 0x8cce7c, 4), (const, 0x21c8, 4)` | Indirect effect: value implicitly modified thro... |
| 5257 | `0x5236e7` | **INDIRECT** | `(ram, 0x8cce80, 4)` | `(ram, 0x8cce80, 4), (const, 0x21c8, 4)` | Indirect effect: value implicitly modified thro... |
| 5258 | `0x5236e7` | **INDIRECT** | `(ram, 0x8cce84, 4)` | `(ram, 0x8cce84, 4), (const, 0x21c8, 4)` | Indirect effect: value implicitly modified thro... |
| 5259 | `0x5236e7` | **INDIRECT** | `(ram, 0x8cce8c, 4)` | `(ram, 0x8cce8c, 4), (const, 0x21c8, 4)` | Indirect effect: value implicitly modified thro... |
| 5260 | `0x5236e7` | **INDIRECT** | `(ram, 0x8cce90, 4)` | `(ram, 0x8cce90, 4), (const, 0x21c8, 4)` | Indirect effect: value implicitly modified thro... |
| 5261 | `0x5236e7` | **INDIRECT** | `(ram, 0x8cce94, 4)` | `(ram, 0x8cce94, 4), (const, 0x21c8, 4)` | Indirect effect: value implicitly modified thro... |
| 5262 | `0x5236e7` | **INDIRECT** | `(ram, 0x8cce98, 4)` | `(ram, 0x8cce98, 4), (const, 0x21c8, 4)` | Indirect effect: value implicitly modified thro... |
| 5263 | `0x5236e7` | **INDIRECT** | `(ram, 0x8cce9c, 4)` | `(ram, 0x8cce9c, 4), (const, 0x21c8, 4)` | Indirect effect: value implicitly modified thro... |
| 5264 | `0x5236e7` | **INDIRECT** | `(ram, 0x8ccea0, 4)` | `(ram, 0x8ccea0, 4), (const, 0x21c8, 4)` | Indirect effect: value implicitly modified thro... |
| 5265 | `0x5236e7` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x21c8, 4)` | Indirect effect: value implicitly modified thro... |
| 5266 | `0x5236e7` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x21c8, 4)` | Indirect effect: value implicitly modified thro... |
| 5267 | `0x5236e7` | **INDIRECT** | `(ram, 0xb6ec50, 4)` | `(ram, 0xb6ec50, 4), (const, 0x21c8, 4)` | Indirect effect: value implicitly modified thro... |
| 5268 | `0x5236e7` | **INDIRECT** | `(ram, 0xb6ec54, 1)` | `(ram, 0xb6ec54, 1), (const, 0x21c8, 4)` | Indirect effect: value implicitly modified thro... |
| 5269 | `0x5236e7` | **INDIRECT** | `(ram, 0xb6ec7c, 4)` | `(ram, 0xb6ec7c, 4), (const, 0x21c8, 4)` | Indirect effect: value implicitly modified thro... |
| 5270 | `0x5236e7` | **INDIRECT** | `(ram, 0xb6ec80, 4)` | `(ram, 0xb6ec80, 4), (const, 0x21c8, 4)` | Indirect effect: value implicitly modified thro... |
| 5271 | `0x5236e7` | **INDIRECT** | `(ram, 0xb6ec84, 4)` | `(ram, 0xb6ec84, 4), (const, 0x21c8, 4)` | Indirect effect: value implicitly modified thro... |
| 5272 | `0x5236e7` | **INDIRECT** | `(ram, 0xb6f042, 1)` | `(ram, 0xb6f042, 1), (const, 0x21c8, 4)` | Indirect effect: value implicitly modified thro... |
| 5273 | `0x5236e7` | **INDIRECT** | `(ram, 0xb6f043, 1)` | `(ram, 0xb6f043, 1), (const, 0x21c8, 4)` | Indirect effect: value implicitly modified thro... |
| 5274 | `0x5236e7` | **INDIRECT** | `(ram, 0xb6f050, 1)` | `(ram, 0xb6f050, 1), (const, 0x21c8, 4)` | Indirect effect: value implicitly modified thro... |
| 5275 | `0x5236e7` | **INDIRECT** | `(ram, 0xb6f079, 1)` | `(ram, 0xb6f079, 1), (const, 0x21c8, 4)` | Indirect effect: value implicitly modified thro... |
| 5276 | `0x5236e7` | **INDIRECT** | `(ram, 0xb6f080, 1)` | `(ram, 0xb6f080, 1), (const, 0x21c8, 4)` | Indirect effect: value implicitly modified thro... |
| 5277 | `0x5236e7` | **INDIRECT** | `(ram, 0xb6f0d8, 4)` | `(ram, 0xb6f0d8, 4), (const, 0x21c8, 4)` | Indirect effect: value implicitly modified thro... |
| 5278 | `0x5236e7` | **INDIRECT** | `(ram, 0xb6f0f0, 4)` | `(ram, 0xb6f0f0, 4), (const, 0x21c8, 4)` | Indirect effect: value implicitly modified thro... |
| 5279 | `0x5236e7` | **INDIRECT** | `(ram, 0xb6f0f4, 4)` | `(ram, 0xb6f0f4, 4), (const, 0x21c8, 4)` | Indirect effect: value implicitly modified thro... |
| 5280 | `0x5236e7` | **INDIRECT** | `(ram, 0xb6f0f8, 4)` | `(ram, 0xb6f0f8, 4), (const, 0x21c8, 4)` | Indirect effect: value implicitly modified thro... |
| 5281 | `0x5236e7` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x21c8, 4)` | Indirect effect: value implicitly modified thro... |
| 5282 | `0x5236e7` | **INDIRECT** | `(ram, 0xb6fcb4, 1)` | `(ram, 0xb6fcb4, 1), (const, 0x21c8, 4)` | Indirect effect: value implicitly modified thro... |
| 5283 | `0x5236e7` | **INDIRECT** | `(ram, 0xb6fcdd, 1)` | `(ram, 0xb6fcdd, 1), (const, 0x21c8, 4)` | Indirect effect: value implicitly modified thro... |
| 5284 | `0x5236e7` | **INDIRECT** | `(ram, 0xb6fd14, 1)` | `(ram, 0xb6fd14, 1), (const, 0x21c8, 4)` | Indirect effect: value implicitly modified thro... |
| 5285 | `0x5236e7` | **INDIRECT** | `(ram, 0xb6fe34, 4)` | `(ram, 0xb6fe34, 4), (const, 0x21c8, 4)` | Indirect effect: value implicitly modified thro... |
| 5286 | `0x5236e7` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x21c8, 4)` | Indirect effect: value implicitly modified thro... |
| 5287 | `0x5236e7` | **INDIRECT** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (const, 0x21c8, 4)` | Indirect effect: value implicitly modified thro... |
| 5288 | `0x5236e7` | **INDIRECT** | `(ram, 0xb73428, 4)` | `(ram, 0xb73428, 4), (const, 0x21c8, 4)` | Indirect effect: value implicitly modified thro... |
| 5289 | `0x5236e7` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x21c8, 4)` | Indirect effect: value implicitly modified thro... |
| 5290 | `0x5236e7` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x21c8, 4)` | Indirect effect: value implicitly modified thro... |
| 5291 | `0x5236e7` | **INDIRECT** | `(ram, 0xc3efab, 1)` | `(ram, 0xc3efab, 1), (const, 0x21c8, 4)` | Indirect effect: value implicitly modified thro... |
| 5292 | `0x5236e7` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x21c8, 4)` | Indirect effect: value implicitly modified thro... |
| 5293 | `0x5236e7` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x21c8, 4)` | Indirect effect: value implicitly modified thro... |
| 5294 | `0x5236e7` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x21c8, 4)` | Indirect effect: value implicitly modified thro... |
| 5295 | `0x5236e7` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x21c8, 4)` | Indirect effect: value implicitly modified thro... |
| 5296 | `0x5236e7` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x21c8, 4)` | Indirect effect: value implicitly modified thro... |
| 5297 | `0x5236e7` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x21c8, 4)` | Indirect effect: value implicitly modified thro... |
| 5298 | `0x5236e7` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x21c8, 4)` | Indirect effect: value implicitly modified thro... |
| 5299 | `0x5236e7` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x21c8, 4)` | Indirect effect: value implicitly modified thro... |
| 5300 | `0x5236e7` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x21c8, 4)` | Indirect effect: value implicitly modified thro... |
| 5301 | `0x5236e7` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0x21c8, 4)` | Indirect effect: value implicitly modified thro... |
| 5302 | `0x5236e7` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x21c8, 4)` | Indirect effect: value implicitly modified thro... |
| 5303 | `0x5236e7` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x21c8, 4)` | Indirect effect: value implicitly modified thro... |
| 5304 | `0x5236e7` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x21c8, 4)` | Indirect effect: value implicitly modified thro... |
| 5305 | `0x5236e7` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0x21c8, 4)` | Indirect effect: value implicitly modified thro... |
| 5306 | `0x5236e7` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x21c8, 4)` | Indirect effect: value implicitly modified thro... |
| 5307 | `0x5236e7` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0x21c8, 4)` | Indirect effect: value implicitly modified thro... |
| 5308 | `0x5236e7` | **INDIRECT** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (const, 0x21c8, 4)` | Indirect effect: value implicitly modified thro... |
| 5309 | `0x5236e7` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0x21c8, 4)` | Indirect effect: value implicitly modified thro... |
| 5310 | `0x5236e7` | **INDIRECT** | `(stack, 0x60, 4)` | `(stack, 0x60, 4), (const, 0x21c8, 4)` | Indirect effect: value implicitly modified thro... |
| 5311 | `0x5236e7` | **INDIRECT** | `(stack, 0x64, 4)` | `(stack, 0x64, 4), (const, 0x21c8, 4)` | Indirect effect: value implicitly modified thro... |
| 5312 | `0x5236e7` | **INDIRECT** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (const, 0x21c8, 4)` | Indirect effect: value implicitly modified thro... |
| 5313 | `0x5236e7` | **INDIRECT** | `(stack, 0x6c, 4)` | `(stack, 0x6c, 4), (const, 0x21c8, 4)` | Indirect effect: value implicitly modified thro... |
| 5314 | `0x5236e7` | **INDIRECT** | `(stack, 0x70, 4)` | `(stack, 0x70, 4), (const, 0x21c8, 4)` | Indirect effect: value implicitly modified thro... |
| 5315 | `0x5236e7` | **INDIRECT** | `(stack, 0x84, 4)` | `(stack, 0x84, 4), (const, 0x21c8, 4)` | Indirect effect: value implicitly modified thro... |
| 5316 | `0x5236e7` | **INDIRECT** | `(stack, 0x94, 1)` | `(stack, 0x94, 1), (const, 0x21c8, 4)` | Indirect effect: value implicitly modified thro... |
| 5317 | `0x5236e7` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x1000147c, 10)` | Type cast without changing bit representation |
| | | | | | |
| 5318 | `0x5236ec` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(unique, 0x10000ea2, 4)` | P-code operation |
| 5319 | `0x5236ec` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 5320 | `0x5236f0` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 5321 | `0x5236f4` | **BRANCH** | `` | `(ram, 0x52378f, 1)` | Unconditional jump to target address |
| | | | | | |
| 5322 | `0x5236fe` | **CALL** | `(unique, 0x1000145e, 10)` | `(ram, 0x4082c0, 8)` | Direct function call |
| 5323 | `0x5236fe` | **INDIRECT** | `(ram, 0x8a5b14, 1)` | `(ram, 0x8a5b14, 1), (const, 0x21df, 4)` | Indirect effect: value implicitly modified thro... |
| 5324 | `0x5236fe` | **INDIRECT** | `(ram, 0x8a5b15, 1)` | `(ram, 0x8a5b15, 1), (const, 0x21df, 4)` | Indirect effect: value implicitly modified thro... |
| 5325 | `0x5236fe` | **INDIRECT** | `(ram, 0x8a5b17, 1)` | `(ram, 0x8a5b17, 1), (const, 0x21df, 4)` | Indirect effect: value implicitly modified thro... |
| 5326 | `0x5236fe` | **INDIRECT** | `(ram, 0x8cc384, 4)` | `(ram, 0x8cc384, 4), (const, 0x21df, 4)` | Indirect effect: value implicitly modified thro... |
| 5327 | `0x5236fe` | **INDIRECT** | `(ram, 0x8cc4a0, 4)` | `(ram, 0x8cc4a0, 4), (const, 0x21df, 4)` | Indirect effect: value implicitly modified thro... |
| 5328 | `0x5236fe` | **INDIRECT** | `(ram, 0x8ccc3c, 4)` | `(ram, 0x8ccc3c, 4), (const, 0x21df, 4)` | Indirect effect: value implicitly modified thro... |
| 5329 | `0x5236fe` | **INDIRECT** | `(ram, 0x8ccc40, 4)` | `(ram, 0x8ccc40, 4), (const, 0x21df, 4)` | Indirect effect: value implicitly modified thro... |
| 5330 | `0x5236fe` | **INDIRECT** | `(ram, 0x8ccc44, 4)` | `(ram, 0x8ccc44, 4), (const, 0x21df, 4)` | Indirect effect: value implicitly modified thro... |
| 5331 | `0x5236fe` | **INDIRECT** | `(ram, 0x8cce68, 4)` | `(ram, 0x8cce68, 4), (const, 0x21df, 4)` | Indirect effect: value implicitly modified thro... |
| 5332 | `0x5236fe` | **INDIRECT** | `(ram, 0x8cce6c, 4)` | `(ram, 0x8cce6c, 4), (const, 0x21df, 4)` | Indirect effect: value implicitly modified thro... |
| 5333 | `0x5236fe` | **INDIRECT** | `(ram, 0x8cce70, 4)` | `(ram, 0x8cce70, 4), (const, 0x21df, 4)` | Indirect effect: value implicitly modified thro... |
| 5334 | `0x5236fe` | **INDIRECT** | `(ram, 0x8cce74, 4)` | `(ram, 0x8cce74, 4), (const, 0x21df, 4)` | Indirect effect: value implicitly modified thro... |
| 5335 | `0x5236fe` | **INDIRECT** | `(ram, 0x8cce78, 4)` | `(ram, 0x8cce78, 4), (const, 0x21df, 4)` | Indirect effect: value implicitly modified thro... |
| 5336 | `0x5236fe` | **INDIRECT** | `(ram, 0x8cce7c, 4)` | `(ram, 0x8cce7c, 4), (const, 0x21df, 4)` | Indirect effect: value implicitly modified thro... |
| 5337 | `0x5236fe` | **INDIRECT** | `(ram, 0x8cce80, 4)` | `(ram, 0x8cce80, 4), (const, 0x21df, 4)` | Indirect effect: value implicitly modified thro... |
| 5338 | `0x5236fe` | **INDIRECT** | `(ram, 0x8cce84, 4)` | `(ram, 0x8cce84, 4), (const, 0x21df, 4)` | Indirect effect: value implicitly modified thro... |
| 5339 | `0x5236fe` | **INDIRECT** | `(ram, 0x8cce8c, 4)` | `(ram, 0x8cce8c, 4), (const, 0x21df, 4)` | Indirect effect: value implicitly modified thro... |
| 5340 | `0x5236fe` | **INDIRECT** | `(ram, 0x8cce90, 4)` | `(ram, 0x8cce90, 4), (const, 0x21df, 4)` | Indirect effect: value implicitly modified thro... |
| 5341 | `0x5236fe` | **INDIRECT** | `(ram, 0x8cce94, 4)` | `(ram, 0x8cce94, 4), (const, 0x21df, 4)` | Indirect effect: value implicitly modified thro... |
| 5342 | `0x5236fe` | **INDIRECT** | `(ram, 0x8cce98, 4)` | `(ram, 0x8cce98, 4), (const, 0x21df, 4)` | Indirect effect: value implicitly modified thro... |
| 5343 | `0x5236fe` | **INDIRECT** | `(ram, 0x8cce9c, 4)` | `(ram, 0x8cce9c, 4), (const, 0x21df, 4)` | Indirect effect: value implicitly modified thro... |
| 5344 | `0x5236fe` | **INDIRECT** | `(ram, 0x8ccea0, 4)` | `(ram, 0x8ccea0, 4), (const, 0x21df, 4)` | Indirect effect: value implicitly modified thro... |
| 5345 | `0x5236fe` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x21df, 4)` | Indirect effect: value implicitly modified thro... |
| 5346 | `0x5236fe` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x21df, 4)` | Indirect effect: value implicitly modified thro... |
| 5347 | `0x5236fe` | **INDIRECT** | `(ram, 0xb6ec50, 4)` | `(ram, 0xb6ec50, 4), (const, 0x21df, 4)` | Indirect effect: value implicitly modified thro... |
| 5348 | `0x5236fe` | **INDIRECT** | `(ram, 0xb6ec54, 1)` | `(ram, 0xb6ec54, 1), (const, 0x21df, 4)` | Indirect effect: value implicitly modified thro... |
| 5349 | `0x5236fe` | **INDIRECT** | `(ram, 0xb6ec7c, 4)` | `(ram, 0xb6ec7c, 4), (const, 0x21df, 4)` | Indirect effect: value implicitly modified thro... |
| 5350 | `0x5236fe` | **INDIRECT** | `(ram, 0xb6ec80, 4)` | `(ram, 0xb6ec80, 4), (const, 0x21df, 4)` | Indirect effect: value implicitly modified thro... |
| 5351 | `0x5236fe` | **INDIRECT** | `(ram, 0xb6ec84, 4)` | `(ram, 0xb6ec84, 4), (const, 0x21df, 4)` | Indirect effect: value implicitly modified thro... |
| 5352 | `0x5236fe` | **INDIRECT** | `(ram, 0xb6f042, 1)` | `(ram, 0xb6f042, 1), (const, 0x21df, 4)` | Indirect effect: value implicitly modified thro... |
| 5353 | `0x5236fe` | **INDIRECT** | `(ram, 0xb6f043, 1)` | `(ram, 0xb6f043, 1), (const, 0x21df, 4)` | Indirect effect: value implicitly modified thro... |
| 5354 | `0x5236fe` | **INDIRECT** | `(ram, 0xb6f050, 1)` | `(ram, 0xb6f050, 1), (const, 0x21df, 4)` | Indirect effect: value implicitly modified thro... |
| 5355 | `0x5236fe` | **INDIRECT** | `(ram, 0xb6f079, 1)` | `(ram, 0xb6f079, 1), (const, 0x21df, 4)` | Indirect effect: value implicitly modified thro... |
| 5356 | `0x5236fe` | **INDIRECT** | `(ram, 0xb6f080, 1)` | `(ram, 0xb6f080, 1), (const, 0x21df, 4)` | Indirect effect: value implicitly modified thro... |
| 5357 | `0x5236fe` | **INDIRECT** | `(ram, 0xb6f0d8, 4)` | `(ram, 0xb6f0d8, 4), (const, 0x21df, 4)` | Indirect effect: value implicitly modified thro... |
| 5358 | `0x5236fe` | **INDIRECT** | `(ram, 0xb6f0f0, 4)` | `(ram, 0xb6f0f0, 4), (const, 0x21df, 4)` | Indirect effect: value implicitly modified thro... |
| 5359 | `0x5236fe` | **INDIRECT** | `(ram, 0xb6f0f4, 4)` | `(ram, 0xb6f0f4, 4), (const, 0x21df, 4)` | Indirect effect: value implicitly modified thro... |
| 5360 | `0x5236fe` | **INDIRECT** | `(ram, 0xb6f0f8, 4)` | `(ram, 0xb6f0f8, 4), (const, 0x21df, 4)` | Indirect effect: value implicitly modified thro... |
| 5361 | `0x5236fe` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x21df, 4)` | Indirect effect: value implicitly modified thro... |
| 5362 | `0x5236fe` | **INDIRECT** | `(ram, 0xb6fcb4, 1)` | `(ram, 0xb6fcb4, 1), (const, 0x21df, 4)` | Indirect effect: value implicitly modified thro... |
| 5363 | `0x5236fe` | **INDIRECT** | `(ram, 0xb6fcdd, 1)` | `(ram, 0xb6fcdd, 1), (const, 0x21df, 4)` | Indirect effect: value implicitly modified thro... |
| 5364 | `0x5236fe` | **INDIRECT** | `(ram, 0xb6fd14, 1)` | `(ram, 0xb6fd14, 1), (const, 0x21df, 4)` | Indirect effect: value implicitly modified thro... |
| 5365 | `0x5236fe` | **INDIRECT** | `(ram, 0xb6fe34, 4)` | `(ram, 0xb6fe34, 4), (const, 0x21df, 4)` | Indirect effect: value implicitly modified thro... |
| 5366 | `0x5236fe` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x21df, 4)` | Indirect effect: value implicitly modified thro... |
| 5367 | `0x5236fe` | **INDIRECT** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (const, 0x21df, 4)` | Indirect effect: value implicitly modified thro... |
| 5368 | `0x5236fe` | **INDIRECT** | `(ram, 0xb73428, 4)` | `(ram, 0xb73428, 4), (const, 0x21df, 4)` | Indirect effect: value implicitly modified thro... |
| 5369 | `0x5236fe` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x21df, 4)` | Indirect effect: value implicitly modified thro... |
| 5370 | `0x5236fe` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x21df, 4)` | Indirect effect: value implicitly modified thro... |
| 5371 | `0x5236fe` | **INDIRECT** | `(ram, 0xc3efab, 1)` | `(ram, 0xc3efab, 1), (const, 0x21df, 4)` | Indirect effect: value implicitly modified thro... |
| 5372 | `0x5236fe` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x21df, 4)` | Indirect effect: value implicitly modified thro... |
| 5373 | `0x5236fe` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x21df, 4)` | Indirect effect: value implicitly modified thro... |
| 5374 | `0x5236fe` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x21df, 4)` | Indirect effect: value implicitly modified thro... |
| 5375 | `0x5236fe` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x21df, 4)` | Indirect effect: value implicitly modified thro... |
| 5376 | `0x5236fe` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x21df, 4)` | Indirect effect: value implicitly modified thro... |
| 5377 | `0x5236fe` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x21df, 4)` | Indirect effect: value implicitly modified thro... |
| 5378 | `0x5236fe` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x21df, 4)` | Indirect effect: value implicitly modified thro... |
| 5379 | `0x5236fe` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x21df, 4)` | Indirect effect: value implicitly modified thro... |
| 5380 | `0x5236fe` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x21df, 4)` | Indirect effect: value implicitly modified thro... |
| 5381 | `0x5236fe` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0x21df, 4)` | Indirect effect: value implicitly modified thro... |
| 5382 | `0x5236fe` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x21df, 4)` | Indirect effect: value implicitly modified thro... |
| 5383 | `0x5236fe` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x21df, 4)` | Indirect effect: value implicitly modified thro... |
| 5384 | `0x5236fe` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x21df, 4)` | Indirect effect: value implicitly modified thro... |
| 5385 | `0x5236fe` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0x21df, 4)` | Indirect effect: value implicitly modified thro... |
| 5386 | `0x5236fe` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x21df, 4)` | Indirect effect: value implicitly modified thro... |
| 5387 | `0x5236fe` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0x21df, 4)` | Indirect effect: value implicitly modified thro... |
| 5388 | `0x5236fe` | **INDIRECT** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (const, 0x21df, 4)` | Indirect effect: value implicitly modified thro... |
| 5389 | `0x5236fe` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0x21df, 4)` | Indirect effect: value implicitly modified thro... |
| 5390 | `0x5236fe` | **INDIRECT** | `(stack, 0x60, 4)` | `(stack, 0x60, 4), (const, 0x21df, 4)` | Indirect effect: value implicitly modified thro... |
| 5391 | `0x5236fe` | **INDIRECT** | `(stack, 0x64, 4)` | `(stack, 0x64, 4), (const, 0x21df, 4)` | Indirect effect: value implicitly modified thro... |
| 5392 | `0x5236fe` | **INDIRECT** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (const, 0x21df, 4)` | Indirect effect: value implicitly modified thro... |
| 5393 | `0x5236fe` | **INDIRECT** | `(stack, 0x6c, 4)` | `(stack, 0x6c, 4), (const, 0x21df, 4)` | Indirect effect: value implicitly modified thro... |
| 5394 | `0x5236fe` | **INDIRECT** | `(stack, 0x70, 4)` | `(stack, 0x70, 4), (const, 0x21df, 4)` | Indirect effect: value implicitly modified thro... |
| 5395 | `0x5236fe` | **INDIRECT** | `(stack, 0x84, 4)` | `(stack, 0x84, 4), (const, 0x21df, 4)` | Indirect effect: value implicitly modified thro... |
| 5396 | `0x5236fe` | **INDIRECT** | `(stack, 0x94, 1)` | `(stack, 0x94, 1), (const, 0x21df, 4)` | Indirect effect: value implicitly modified thro... |
| 5397 | `0x5236fe` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x1000145e, 10)` | Type cast without changing bit representation |
| | | | | | |
| 5398 | `0x523703` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(unique, 0x10000ea2, 4)` | P-code operation |
| 5399 | `0x523703` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 5400 | `0x523707` | **FLOAT2FLOAT** | `(unique, 0xb4600, 10)` | `(const, 0x3f800000, 4)` | P-code operation |
| | | | | | |
| 5401 | `0x52370f` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(register, 0x1100, 10), (unique, 0xb4600, 10)` | Floating-point less-than-or-equal |
| | | | | | |
| 5402 | `0x523712` | **CBRANCH** | `` | `(ram, 0x52371e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5403 | `0x523714` | **COPY** | `(stack, 0x8, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5404 | `0x52371c` | **BRANCH** | `` | `(ram, 0x52378f, 1)` | Unconditional jump to target address |
| | | | | | |
| 5405 | `0x523720` | **CALL** | `(unique, 0x10001468, 10)` | `(ram, 0x4082c0, 8)` | Direct function call |
| 5406 | `0x523720` | **INDIRECT** | `(ram, 0x8a5b14, 1)` | `(ram, 0x8a5b14, 1), (const, 0x2214, 4)` | Indirect effect: value implicitly modified thro... |
| 5407 | `0x523720` | **INDIRECT** | `(ram, 0x8a5b15, 1)` | `(ram, 0x8a5b15, 1), (const, 0x2214, 4)` | Indirect effect: value implicitly modified thro... |
| 5408 | `0x523720` | **INDIRECT** | `(ram, 0x8a5b17, 1)` | `(ram, 0x8a5b17, 1), (const, 0x2214, 4)` | Indirect effect: value implicitly modified thro... |
| 5409 | `0x523720` | **INDIRECT** | `(ram, 0x8cc384, 4)` | `(ram, 0x8cc384, 4), (const, 0x2214, 4)` | Indirect effect: value implicitly modified thro... |
| 5410 | `0x523720` | **INDIRECT** | `(ram, 0x8cc4a0, 4)` | `(ram, 0x8cc4a0, 4), (const, 0x2214, 4)` | Indirect effect: value implicitly modified thro... |
| 5411 | `0x523720` | **INDIRECT** | `(ram, 0x8ccc3c, 4)` | `(ram, 0x8ccc3c, 4), (const, 0x2214, 4)` | Indirect effect: value implicitly modified thro... |
| 5412 | `0x523720` | **INDIRECT** | `(ram, 0x8ccc40, 4)` | `(ram, 0x8ccc40, 4), (const, 0x2214, 4)` | Indirect effect: value implicitly modified thro... |
| 5413 | `0x523720` | **INDIRECT** | `(ram, 0x8ccc44, 4)` | `(ram, 0x8ccc44, 4), (const, 0x2214, 4)` | Indirect effect: value implicitly modified thro... |
| 5414 | `0x523720` | **INDIRECT** | `(ram, 0x8cce68, 4)` | `(ram, 0x8cce68, 4), (const, 0x2214, 4)` | Indirect effect: value implicitly modified thro... |
| 5415 | `0x523720` | **INDIRECT** | `(ram, 0x8cce6c, 4)` | `(ram, 0x8cce6c, 4), (const, 0x2214, 4)` | Indirect effect: value implicitly modified thro... |
| 5416 | `0x523720` | **INDIRECT** | `(ram, 0x8cce70, 4)` | `(ram, 0x8cce70, 4), (const, 0x2214, 4)` | Indirect effect: value implicitly modified thro... |
| 5417 | `0x523720` | **INDIRECT** | `(ram, 0x8cce74, 4)` | `(ram, 0x8cce74, 4), (const, 0x2214, 4)` | Indirect effect: value implicitly modified thro... |
| 5418 | `0x523720` | **INDIRECT** | `(ram, 0x8cce78, 4)` | `(ram, 0x8cce78, 4), (const, 0x2214, 4)` | Indirect effect: value implicitly modified thro... |
| 5419 | `0x523720` | **INDIRECT** | `(ram, 0x8cce7c, 4)` | `(ram, 0x8cce7c, 4), (const, 0x2214, 4)` | Indirect effect: value implicitly modified thro... |
| 5420 | `0x523720` | **INDIRECT** | `(ram, 0x8cce80, 4)` | `(ram, 0x8cce80, 4), (const, 0x2214, 4)` | Indirect effect: value implicitly modified thro... |
| 5421 | `0x523720` | **INDIRECT** | `(ram, 0x8cce84, 4)` | `(ram, 0x8cce84, 4), (const, 0x2214, 4)` | Indirect effect: value implicitly modified thro... |
| 5422 | `0x523720` | **INDIRECT** | `(ram, 0x8cce8c, 4)` | `(ram, 0x8cce8c, 4), (const, 0x2214, 4)` | Indirect effect: value implicitly modified thro... |
| 5423 | `0x523720` | **INDIRECT** | `(ram, 0x8cce90, 4)` | `(ram, 0x8cce90, 4), (const, 0x2214, 4)` | Indirect effect: value implicitly modified thro... |
| 5424 | `0x523720` | **INDIRECT** | `(ram, 0x8cce94, 4)` | `(ram, 0x8cce94, 4), (const, 0x2214, 4)` | Indirect effect: value implicitly modified thro... |
| 5425 | `0x523720` | **INDIRECT** | `(ram, 0x8cce98, 4)` | `(ram, 0x8cce98, 4), (const, 0x2214, 4)` | Indirect effect: value implicitly modified thro... |
| 5426 | `0x523720` | **INDIRECT** | `(ram, 0x8cce9c, 4)` | `(ram, 0x8cce9c, 4), (const, 0x2214, 4)` | Indirect effect: value implicitly modified thro... |
| 5427 | `0x523720` | **INDIRECT** | `(ram, 0x8ccea0, 4)` | `(ram, 0x8ccea0, 4), (const, 0x2214, 4)` | Indirect effect: value implicitly modified thro... |
| 5428 | `0x523720` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x2214, 4)` | Indirect effect: value implicitly modified thro... |
| 5429 | `0x523720` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x2214, 4)` | Indirect effect: value implicitly modified thro... |
| 5430 | `0x523720` | **INDIRECT** | `(ram, 0xb6ec50, 4)` | `(ram, 0xb6ec50, 4), (const, 0x2214, 4)` | Indirect effect: value implicitly modified thro... |
| 5431 | `0x523720` | **INDIRECT** | `(ram, 0xb6ec54, 1)` | `(ram, 0xb6ec54, 1), (const, 0x2214, 4)` | Indirect effect: value implicitly modified thro... |
| 5432 | `0x523720` | **INDIRECT** | `(ram, 0xb6ec7c, 4)` | `(ram, 0xb6ec7c, 4), (const, 0x2214, 4)` | Indirect effect: value implicitly modified thro... |
| 5433 | `0x523720` | **INDIRECT** | `(ram, 0xb6ec80, 4)` | `(ram, 0xb6ec80, 4), (const, 0x2214, 4)` | Indirect effect: value implicitly modified thro... |
| 5434 | `0x523720` | **INDIRECT** | `(ram, 0xb6ec84, 4)` | `(ram, 0xb6ec84, 4), (const, 0x2214, 4)` | Indirect effect: value implicitly modified thro... |
| 5435 | `0x523720` | **INDIRECT** | `(ram, 0xb6f042, 1)` | `(ram, 0xb6f042, 1), (const, 0x2214, 4)` | Indirect effect: value implicitly modified thro... |
| 5436 | `0x523720` | **INDIRECT** | `(ram, 0xb6f043, 1)` | `(ram, 0xb6f043, 1), (const, 0x2214, 4)` | Indirect effect: value implicitly modified thro... |
| 5437 | `0x523720` | **INDIRECT** | `(ram, 0xb6f050, 1)` | `(ram, 0xb6f050, 1), (const, 0x2214, 4)` | Indirect effect: value implicitly modified thro... |
| 5438 | `0x523720` | **INDIRECT** | `(ram, 0xb6f079, 1)` | `(ram, 0xb6f079, 1), (const, 0x2214, 4)` | Indirect effect: value implicitly modified thro... |
| 5439 | `0x523720` | **INDIRECT** | `(ram, 0xb6f080, 1)` | `(ram, 0xb6f080, 1), (const, 0x2214, 4)` | Indirect effect: value implicitly modified thro... |
| 5440 | `0x523720` | **INDIRECT** | `(ram, 0xb6f0d8, 4)` | `(ram, 0xb6f0d8, 4), (const, 0x2214, 4)` | Indirect effect: value implicitly modified thro... |
| 5441 | `0x523720` | **INDIRECT** | `(ram, 0xb6f0f0, 4)` | `(ram, 0xb6f0f0, 4), (const, 0x2214, 4)` | Indirect effect: value implicitly modified thro... |
| 5442 | `0x523720` | **INDIRECT** | `(ram, 0xb6f0f4, 4)` | `(ram, 0xb6f0f4, 4), (const, 0x2214, 4)` | Indirect effect: value implicitly modified thro... |
| 5443 | `0x523720` | **INDIRECT** | `(ram, 0xb6f0f8, 4)` | `(ram, 0xb6f0f8, 4), (const, 0x2214, 4)` | Indirect effect: value implicitly modified thro... |
| 5444 | `0x523720` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x2214, 4)` | Indirect effect: value implicitly modified thro... |
| 5445 | `0x523720` | **INDIRECT** | `(ram, 0xb6fcb4, 1)` | `(ram, 0xb6fcb4, 1), (const, 0x2214, 4)` | Indirect effect: value implicitly modified thro... |
| 5446 | `0x523720` | **INDIRECT** | `(ram, 0xb6fcdd, 1)` | `(ram, 0xb6fcdd, 1), (const, 0x2214, 4)` | Indirect effect: value implicitly modified thro... |
| 5447 | `0x523720` | **INDIRECT** | `(ram, 0xb6fd14, 1)` | `(ram, 0xb6fd14, 1), (const, 0x2214, 4)` | Indirect effect: value implicitly modified thro... |
| 5448 | `0x523720` | **INDIRECT** | `(ram, 0xb6fe34, 4)` | `(ram, 0xb6fe34, 4), (const, 0x2214, 4)` | Indirect effect: value implicitly modified thro... |
| 5449 | `0x523720` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x2214, 4)` | Indirect effect: value implicitly modified thro... |
| 5450 | `0x523720` | **INDIRECT** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (const, 0x2214, 4)` | Indirect effect: value implicitly modified thro... |
| 5451 | `0x523720` | **INDIRECT** | `(ram, 0xb73428, 4)` | `(ram, 0xb73428, 4), (const, 0x2214, 4)` | Indirect effect: value implicitly modified thro... |
| 5452 | `0x523720` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x2214, 4)` | Indirect effect: value implicitly modified thro... |
| 5453 | `0x523720` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2214, 4)` | Indirect effect: value implicitly modified thro... |
| 5454 | `0x523720` | **INDIRECT** | `(ram, 0xc3efab, 1)` | `(ram, 0xc3efab, 1), (const, 0x2214, 4)` | Indirect effect: value implicitly modified thro... |
| 5455 | `0x523720` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x2214, 4)` | Indirect effect: value implicitly modified thro... |
| 5456 | `0x523720` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x2214, 4)` | Indirect effect: value implicitly modified thro... |
| 5457 | `0x523720` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x2214, 4)` | Indirect effect: value implicitly modified thro... |
| 5458 | `0x523720` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x2214, 4)` | Indirect effect: value implicitly modified thro... |
| 5459 | `0x523720` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x2214, 4)` | Indirect effect: value implicitly modified thro... |
| 5460 | `0x523720` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x2214, 4)` | Indirect effect: value implicitly modified thro... |
| 5461 | `0x523720` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x2214, 4)` | Indirect effect: value implicitly modified thro... |
| 5462 | `0x523720` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x2214, 4)` | Indirect effect: value implicitly modified thro... |
| 5463 | `0x523720` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x2214, 4)` | Indirect effect: value implicitly modified thro... |
| 5464 | `0x523720` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0x2214, 4)` | Indirect effect: value implicitly modified thro... |
| 5465 | `0x523720` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x2214, 4)` | Indirect effect: value implicitly modified thro... |
| 5466 | `0x523720` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x2214, 4)` | Indirect effect: value implicitly modified thro... |
| 5467 | `0x523720` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x2214, 4)` | Indirect effect: value implicitly modified thro... |
| 5468 | `0x523720` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0x2214, 4)` | Indirect effect: value implicitly modified thro... |
| 5469 | `0x523720` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x2214, 4)` | Indirect effect: value implicitly modified thro... |
| 5470 | `0x523720` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0x2214, 4)` | Indirect effect: value implicitly modified thro... |
| 5471 | `0x523720` | **INDIRECT** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (const, 0x2214, 4)` | Indirect effect: value implicitly modified thro... |
| 5472 | `0x523720` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0x2214, 4)` | Indirect effect: value implicitly modified thro... |
| 5473 | `0x523720` | **INDIRECT** | `(stack, 0x60, 4)` | `(stack, 0x60, 4), (const, 0x2214, 4)` | Indirect effect: value implicitly modified thro... |
| 5474 | `0x523720` | **INDIRECT** | `(stack, 0x64, 4)` | `(stack, 0x64, 4), (const, 0x2214, 4)` | Indirect effect: value implicitly modified thro... |
| 5475 | `0x523720` | **INDIRECT** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (const, 0x2214, 4)` | Indirect effect: value implicitly modified thro... |
| 5476 | `0x523720` | **INDIRECT** | `(stack, 0x6c, 4)` | `(stack, 0x6c, 4), (const, 0x2214, 4)` | Indirect effect: value implicitly modified thro... |
| 5477 | `0x523720` | **INDIRECT** | `(stack, 0x70, 4)` | `(stack, 0x70, 4), (const, 0x2214, 4)` | Indirect effect: value implicitly modified thro... |
| 5478 | `0x523720` | **INDIRECT** | `(stack, 0x84, 4)` | `(stack, 0x84, 4), (const, 0x2214, 4)` | Indirect effect: value implicitly modified thro... |
| 5479 | `0x523720` | **INDIRECT** | `(stack, 0x94, 1)` | `(stack, 0x94, 1), (const, 0x2214, 4)` | Indirect effect: value implicitly modified thro... |
| 5480 | `0x523720` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10001468, 10)` | Type cast without changing bit representation |
| | | | | | |
| 5481 | `0x523725` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(unique, 0x10000ea2, 4)` | P-code operation |
| 5482 | `0x523725` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 5483 | `0x523729` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |

---

[Next part →](pcode_7.md)