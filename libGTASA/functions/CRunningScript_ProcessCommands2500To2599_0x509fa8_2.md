_Part 2 of 3_ | [Previous part](CRunningScript_ProcessCommands2500To2599_0x509fa8.md) | [Next part](CRunningScript_ProcessCommands2500To2599_0x509fa8_3.md)

---

| 4579 | `0x50afa4` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0x762, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4580 | `0x50afa4` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x762, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4581 | `0x50afa4` | **INDIRECT** | `(ram, 0xcbb638, 4)` | `(ram, 0xcbb638, 4), (const, 0x762, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4582 | `0x50afa4` | **INDIRECT** | `(ram, 0xcbb63c, 8)` | `(ram, 0xcbb63c, 8), (const, 0x762, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4583 | `0x50afa4` | **INDIRECT** | `(ram, 0xcbb644, 4)` | `(ram, 0xcbb644, 4), (const, 0x762, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4584 | `0x50afa4` | **INDIRECT** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1), (const, 0x762, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4585 | `0x50afa4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x762, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4586 | `0x50afa4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x762, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4587 | `0x50afa4` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x762, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4588 | `0x50afa4` | **INDIRECT** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (const, 0x762, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4589 | `0x50afa4` | **INDIRECT** | `(ram, 0xd20dfd, 1)` | `(ram, 0xd20dfd, 1), (const, 0x762, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4590 | `0x50afa4` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x762, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4591 | `0x50afa4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x762, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4592 | `0x50afa4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x762, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4593 | `0x50afa4` | **INDIRECT** | `(ram, 0xe2b029, 1)` | `(ram, 0xe2b029, 1), (const, 0x762, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4594 | `0x50afa4` | **INDIRECT** | `(ram, 0xe2b02c, 4)` | `(ram, 0xe2b02c, 4), (const, 0x762, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4595 | `0x50afa4` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x762, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4596 | `0x50afb4` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 4597 | `0x50afb4` | **CBRANCH** | `` | `(ram, 0x50ba38, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 4598 | `0x50afc0` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x10002728, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 4599 | `0x50afc0` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 4600 | `0x50afc0` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 4601 | `0x50afc0` | **CAST** | `(unique, 0x10002728, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 4602 | `0x50afc8` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4603 | `0x50afc8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 4604 | `0x50afcc` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4058, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 4605 | `0x50afcc` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 4606 | `0x50afd0` | **INT_AND** | `(unique, 0x9400, 4)` | `(ram, 0xb001ac, 4), (const, 0xff, 4)` | Bitwise AND |
| 4607 | `0x50afd0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 4), (unique, 0x9400, 4)` | Integer inequality comparison (!=) |
| 4608 | `0x50afd0` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 4609 | `0x50afd4` | **CBRANCH** | `` | `(ram, 0x50ba38, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4610 | `0x50afd8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10001568, 8)` | Load value from memory address |
| 4611 | `0x50afd8` | **PTRSUB** | `(unique, 0x10001568, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4612 | `0x50afe0` | **PTRADD** | `(unique, 0x1000272c, 8)` | `(register, 0x4040, 8), (register, 0x4050, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 4613 | `0x50afe0` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000272c, 8)` | Type cast without changing bit representation |
| 4614 | `0x50afe4` | **BRANCH** | `` | `(ram, 0x50ba3c, 1)` | Unconditional jump to target address |
| 4615 | `0x50afe8` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff9c, 8)` | Pointer subtraction or struct field offset access |
| 4616 | `0x50aff4` | **CALL** | `` | `(ram, 0x32ebd0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (co...` | Direct function call |
| 4617 | `0x50aff4` | **INDIRECT** | `(ram, 0x568, 8)` | `(ram, 0x568, 8), (const, 0x6e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4618 | `0x50aff4` | **INDIRECT** | `(ram, 0x734, 4)` | `(ram, 0x734, 4), (const, 0x6e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4619 | `0x50aff4` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0x6e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4620 | `0x50aff4` | **INDIRECT** | `(stack, 0xfffffffffffffd9c, 8)` | `(stack, 0xfffffffffffffd9c, 8), (const, 0x6e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4621 | `0x50aff4` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(register, 0x4048, 8), (const, 0x6e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4622 | `0x50aff4` | **INDIRECT** | `(ram, 0x989e54, 1)` | `(ram, 0x989e54, 1), (const, 0x6e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4623 | `0x50aff4` | **INDIRECT** | `(ram, 0x9bef08, 4)` | `(ram, 0x9bef08, 4), (const, 0x6e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4624 | `0x50aff4` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0x6e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4625 | `0x50aff4` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x6e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4626 | `0x50aff4` | **SUBPIECE** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 4627 | `0x50aff4` | **SUBPIECE** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ac, 4), (const, 0x2, 4)` | Extract a sub-piece (byte range) from a larger value |
| 4628 | `0x50aff4` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x6e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4629 | `0x50aff4` | **INDIRECT** | `(ram, 0xb001b4, 2)` | `(ram, 0xb001b4, 2), (const, 0x6e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4630 | `0x50aff4` | **INDIRECT** | `(ram, 0xb001b6, 2)` | `(ram, 0xb001b6, 2), (const, 0x6e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4631 | `0x50aff4` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x6e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4632 | `0x50aff4` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x6e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4633 | `0x50aff4` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x6e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4634 | `0x50aff4` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x6e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4635 | `0x50aff4` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x6e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4636 | `0x50aff4` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x6e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4637 | `0x50aff4` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x6e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4638 | `0x50aff4` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x6e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4639 | `0x50aff4` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0x6e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4640 | `0x50aff4` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x6e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4641 | `0x50aff4` | **INDIRECT** | `(ram, 0xcbb638, 4)` | `(ram, 0xcbb638, 4), (const, 0x6e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4642 | `0x50aff4` | **INDIRECT** | `(ram, 0xcbb63c, 8)` | `(ram, 0xcbb63c, 8), (const, 0x6e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4643 | `0x50aff4` | **INDIRECT** | `(ram, 0xcbb644, 4)` | `(ram, 0xcbb644, 4), (const, 0x6e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4644 | `0x50aff4` | **INDIRECT** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1), (const, 0x6e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4645 | `0x50aff4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x6e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4646 | `0x50aff4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x6e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4647 | `0x50aff4` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x6e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4648 | `0x50aff4` | **INDIRECT** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (const, 0x6e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4649 | `0x50aff4` | **INDIRECT** | `(ram, 0xd20dfd, 1)` | `(ram, 0xd20dfd, 1), (const, 0x6e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4650 | `0x50aff4` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x6e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4651 | `0x50aff4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x6e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4652 | `0x50aff4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x6e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4653 | `0x50aff4` | **INDIRECT** | `(ram, 0xe2b029, 1)` | `(ram, 0xe2b029, 1), (const, 0x6e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4654 | `0x50aff4` | **INDIRECT** | `(ram, 0xe2b02c, 4)` | `(ram, 0xe2b02c, 4), (const, 0x6e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4655 | `0x50aff4` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x6e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4656 | `0x50b000` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff9c, 8)` | Pointer subtraction or struct field offset access |
| 4657 | `0x50b004` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x100012e0, 8), (unique, 0x100026fc, 8)` | Direct function call |
| 4658 | `0x50b004` | **INDIRECT** | `(ram, 0x568, 8)` | `(ram, 0x568, 8), (const, 0x6ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4659 | `0x50b004` | **INDIRECT** | `(ram, 0x734, 4)` | `(ram, 0x734, 4), (const, 0x6ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4660 | `0x50b004` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0x6ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4661 | `0x50b004` | **INDIRECT** | `(stack, 0xfffffffffffffd9c, 8)` | `(stack, 0xfffffffffffffd9c, 8), (const, 0x6ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4662 | `0x50b004` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x6ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4663 | `0x50b004` | **INDIRECT** | `(ram, 0x989e54, 1)` | `(ram, 0x989e54, 1), (const, 0x6ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4664 | `0x50b004` | **INDIRECT** | `(ram, 0x9bef08, 4)` | `(ram, 0x9bef08, 4), (const, 0x6ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4665 | `0x50b004` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0x6ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4666 | `0x50b004` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x6ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4667 | `0x50b004` | **SUBPIECE** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 4668 | `0x50b004` | **SUBPIECE** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ac, 4), (const, 0x2, 4)` | Extract a sub-piece (byte range) from a larger value |
| 4669 | `0x50b004` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x6ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4670 | `0x50b004` | **INDIRECT** | `(ram, 0xb001b4, 2)` | `(ram, 0xb001b4, 2), (const, 0x6ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4671 | `0x50b004` | **INDIRECT** | `(ram, 0xb001b6, 2)` | `(ram, 0xb001b6, 2), (const, 0x6ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4672 | `0x50b004` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x6ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4673 | `0x50b004` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x6ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4674 | `0x50b004` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x6ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4675 | `0x50b004` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x6ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4676 | `0x50b004` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x6ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4677 | `0x50b004` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x6ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4678 | `0x50b004` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x6ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4679 | `0x50b004` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x6ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4680 | `0x50b004` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0x6ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4681 | `0x50b004` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x6ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4682 | `0x50b004` | **INDIRECT** | `(ram, 0xcbb638, 4)` | `(ram, 0xcbb638, 4), (const, 0x6ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4683 | `0x50b004` | **INDIRECT** | `(ram, 0xcbb63c, 8)` | `(ram, 0xcbb63c, 8), (const, 0x6ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4684 | `0x50b004` | **INDIRECT** | `(ram, 0xcbb644, 4)` | `(ram, 0xcbb644, 4), (const, 0x6ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4685 | `0x50b004` | **INDIRECT** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1), (const, 0x6ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4686 | `0x50b004` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x6ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4687 | `0x50b004` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x6ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4688 | `0x50b004` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x6ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4689 | `0x50b004` | **INDIRECT** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (const, 0x6ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4690 | `0x50b004` | **INDIRECT** | `(ram, 0xd20dfd, 1)` | `(ram, 0xd20dfd, 1), (const, 0x6ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4691 | `0x50b004` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x6ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4692 | `0x50b004` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x6ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4693 | `0x50b004` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x6ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4694 | `0x50b004` | **INDIRECT** | `(ram, 0xe2b029, 1)` | `(ram, 0xe2b029, 1), (const, 0x6ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4695 | `0x50b004` | **INDIRECT** | `(ram, 0xe2b02c, 4)` | `(ram, 0xe2b02c, 4), (const, 0x6ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4696 | `0x50b004` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x6ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4697 | `0x50b004` | **PTRSUB** | `(unique, 0x100012e0, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 4698 | `0x50b004` | **CAST** | `(unique, 0x100026fc, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 4699 | `0x50b014` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x1, 2)` | Direct function call |
| 4700 | `0x50b014` | **INDIRECT** | `(ram, 0x568, 8)` | `(ram, 0x568, 8), (const, 0x6f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4701 | `0x50b014` | **INDIRECT** | `(ram, 0x734, 4)` | `(ram, 0x734, 4), (const, 0x6f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4702 | `0x50b014` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0x6f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4703 | `0x50b014` | **INDIRECT** | `(stack, 0xfffffffffffffd9c, 8)` | `(stack, 0xfffffffffffffd9c, 8), (const, 0x6f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4704 | `0x50b014` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x6f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4705 | `0x50b014` | **INDIRECT** | `(ram, 0x989e54, 1)` | `(ram, 0x989e54, 1), (const, 0x6f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4706 | `0x50b014` | **INDIRECT** | `(ram, 0x9bef08, 4)` | `(ram, 0x9bef08, 4), (const, 0x6f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4707 | `0x50b014` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0x6f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4708 | `0x50b014` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x6f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4709 | `0x50b014` | **SUBPIECE** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 4710 | `0x50b014` | **SUBPIECE** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ac, 4), (const, 0x2, 4)` | Extract a sub-piece (byte range) from a larger value |
| 4711 | `0x50b014` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x6f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4712 | `0x50b014` | **INDIRECT** | `(ram, 0xb001b4, 2)` | `(ram, 0xb001b4, 2), (const, 0x6f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4713 | `0x50b014` | **INDIRECT** | `(ram, 0xb001b6, 2)` | `(ram, 0xb001b6, 2), (const, 0x6f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4714 | `0x50b014` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x6f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4715 | `0x50b014` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x6f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4716 | `0x50b014` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x6f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4717 | `0x50b014` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x6f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4718 | `0x50b014` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x6f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4719 | `0x50b014` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x6f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4720 | `0x50b014` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x6f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4721 | `0x50b014` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x6f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4722 | `0x50b014` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0x6f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4723 | `0x50b014` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x6f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4724 | `0x50b014` | **INDIRECT** | `(ram, 0xcbb638, 4)` | `(ram, 0xcbb638, 4), (const, 0x6f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4725 | `0x50b014` | **INDIRECT** | `(ram, 0xcbb63c, 8)` | `(ram, 0xcbb63c, 8), (const, 0x6f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4726 | `0x50b014` | **INDIRECT** | `(ram, 0xcbb644, 4)` | `(ram, 0xcbb644, 4), (const, 0x6f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4727 | `0x50b014` | **INDIRECT** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1), (const, 0x6f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4728 | `0x50b014` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x6f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4729 | `0x50b014` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x6f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4730 | `0x50b014` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x6f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4731 | `0x50b014` | **INDIRECT** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (const, 0x6f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4732 | `0x50b014` | **INDIRECT** | `(ram, 0xd20dfd, 1)` | `(ram, 0xd20dfd, 1), (const, 0x6f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4733 | `0x50b014` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x6f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4734 | `0x50b014` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x6f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4735 | `0x50b014` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x6f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4736 | `0x50b014` | **INDIRECT** | `(ram, 0xe2b029, 1)` | `(ram, 0xe2b029, 1), (const, 0x6f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4737 | `0x50b014` | **INDIRECT** | `(ram, 0xe2b02c, 4)` | `(ram, 0xe2b02c, 4), (const, 0x6f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4738 | `0x50b014` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x6f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4739 | `0x50b038` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd98, 8)` | Pointer subtraction or struct field offset access |
| 4740 | `0x50b040` | **CALL** | `` | `(ram, 0x326000, 8), (register, 0x4000, 8), (ram, 0xb001ac, 4), (const...` | Direct function call |
| 4741 | `0x50b040` | **INDIRECT** | `(ram, 0x568, 8)` | `(ram, 0x568, 8), (const, 0x706, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4742 | `0x50b040` | **INDIRECT** | `(ram, 0x734, 4)` | `(ram, 0x734, 4), (const, 0x706, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4743 | `0x50b040` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0x706, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4744 | `0x50b040` | **INDIRECT** | `(stack, 0xfffffffffffffd9c, 8)` | `(stack, 0xfffffffffffffd9c, 8), (const, 0x706, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4745 | `0x50b040` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x706, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4746 | `0x50b040` | **INDIRECT** | `(ram, 0x989e54, 1)` | `(ram, 0x989e54, 1), (const, 0x706, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4747 | `0x50b040` | **INDIRECT** | `(ram, 0x9bef08, 4)` | `(ram, 0x9bef08, 4), (const, 0x706, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4748 | `0x50b040` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0x706, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4749 | `0x50b040` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x706, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4750 | `0x50b040` | **SUBPIECE** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 4751 | `0x50b040` | **SUBPIECE** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ac, 4), (const, 0x2, 4)` | Extract a sub-piece (byte range) from a larger value |
| 4752 | `0x50b040` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x706, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4753 | `0x50b040` | **INDIRECT** | `(ram, 0xb001b4, 2)` | `(ram, 0xb001b4, 2), (const, 0x706, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4754 | `0x50b040` | **INDIRECT** | `(ram, 0xb001b6, 2)` | `(ram, 0xb001b6, 2), (const, 0x706, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4755 | `0x50b040` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x706, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4756 | `0x50b040` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x706, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4757 | `0x50b040` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x706, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4758 | `0x50b040` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x706, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4759 | `0x50b040` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x706, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4760 | `0x50b040` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x706, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4761 | `0x50b040` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x706, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4762 | `0x50b040` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x706, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4763 | `0x50b040` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0x706, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4764 | `0x50b040` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x706, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4765 | `0x50b040` | **INDIRECT** | `(ram, 0xcbb638, 4)` | `(ram, 0xcbb638, 4), (const, 0x706, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4766 | `0x50b040` | **INDIRECT** | `(ram, 0xcbb63c, 8)` | `(ram, 0xcbb63c, 8), (const, 0x706, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4767 | `0x50b040` | **INDIRECT** | `(ram, 0xcbb644, 4)` | `(ram, 0xcbb644, 4), (const, 0x706, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4768 | `0x50b040` | **INDIRECT** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1), (const, 0x706, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4769 | `0x50b040` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x706, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4770 | `0x50b040` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x706, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4771 | `0x50b040` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x706, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4772 | `0x50b040` | **INDIRECT** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (const, 0x706, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4773 | `0x50b040` | **INDIRECT** | `(ram, 0xd20dfd, 1)` | `(ram, 0xd20dfd, 1), (const, 0x706, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4774 | `0x50b040` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x706, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4775 | `0x50b040` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x706, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4776 | `0x50b040` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x706, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4777 | `0x50b040` | **INDIRECT** | `(ram, 0xe2b029, 1)` | `(ram, 0xe2b029, 1), (const, 0x706, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4778 | `0x50b040` | **INDIRECT** | `(ram, 0xe2b02c, 4)` | `(ram, 0xe2b02c, 4), (const, 0x706, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4779 | `0x50b040` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x706, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4780 | `0x50b040` | **CAST** | `(unique, 0x10002704, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 4781 | `0x50b054` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(ram, 0xafca3c, 2)` | Zero-extend integer to a larger bit-width |
| 4782 | `0x50b064` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 4783 | `0x50b064` | **PTRSUB** | `(unique, 0x100011f0, 8)` | `(const, 0x0, 8), (const, 0xafb0bc, 8)` | Pointer subtraction or struct field offset access |
| 4784 | `0x50b064` | **PTRADD** | `(unique, 0x10001918, 8)` | `(unique, 0x100011f0, 8), (register, 0x4040, 8), (const, 0x44, 8)` | Pointer arithmetic with element-size scaling |
| 4785 | `0x50b064` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001918, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 4786 | `0x50b068` | **CALL** | `` | `(ram, 0x3200a0, 8), (register, 0x4000, 1)` | Direct function call |
| 4787 | `0x50b068` | **SUBPIECE** | `(register, 0x4000, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 4788 | `0x50b068` | **INDIRECT** | `(ram, 0x568, 8)` | `(ram, 0x568, 8), (const, 0x717, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4789 | `0x50b068` | **INDIRECT** | `(ram, 0x734, 4)` | `(ram, 0x734, 4), (const, 0x717, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4790 | `0x50b068` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0x717, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4791 | `0x50b068` | **INDIRECT** | `(stack, 0xfffffffffffffd9c, 8)` | `(stack, 0xfffffffffffffd9c, 8), (const, 0x717, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4792 | `0x50b068` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x717, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4793 | `0x50b068` | **INDIRECT** | `(ram, 0x989e54, 1)` | `(ram, 0x989e54, 1), (const, 0x717, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4794 | `0x50b068` | **INDIRECT** | `(ram, 0x9bef08, 4)` | `(ram, 0x9bef08, 4), (const, 0x717, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4795 | `0x50b068` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0x717, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4796 | `0x50b068` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x717, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4797 | `0x50b068` | **SUBPIECE** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 4798 | `0x50b068` | **SUBPIECE** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ac, 4), (const, 0x2, 4)` | Extract a sub-piece (byte range) from a larger value |
| 4799 | `0x50b068` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x717, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4800 | `0x50b068` | **INDIRECT** | `(ram, 0xb001b4, 2)` | `(ram, 0xb001b4, 2), (const, 0x717, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4801 | `0x50b068` | **INDIRECT** | `(ram, 0xb001b6, 2)` | `(ram, 0xb001b6, 2), (const, 0x717, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4802 | `0x50b068` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x717, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4803 | `0x50b068` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x717, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4804 | `0x50b068` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x717, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4805 | `0x50b068` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x717, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4806 | `0x50b068` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x717, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4807 | `0x50b068` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x717, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4808 | `0x50b068` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x717, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4809 | `0x50b068` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x717, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4810 | `0x50b068` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0x717, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4811 | `0x50b068` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x717, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4812 | `0x50b068` | **INDIRECT** | `(ram, 0xcbb638, 4)` | `(ram, 0xcbb638, 4), (const, 0x717, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4813 | `0x50b068` | **INDIRECT** | `(ram, 0xcbb63c, 8)` | `(ram, 0xcbb63c, 8), (const, 0x717, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4814 | `0x50b068` | **INDIRECT** | `(ram, 0xcbb644, 4)` | `(ram, 0xcbb644, 4), (const, 0x717, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4815 | `0x50b068` | **INDIRECT** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1), (const, 0x717, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4816 | `0x50b068` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x717, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4817 | `0x50b068` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x717, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4818 | `0x50b068` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x717, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4819 | `0x50b068` | **INDIRECT** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (const, 0x717, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4820 | `0x50b068` | **INDIRECT** | `(ram, 0xd20dfd, 1)` | `(ram, 0xd20dfd, 1), (const, 0x717, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4821 | `0x50b068` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x717, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4822 | `0x50b068` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x717, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4823 | `0x50b068` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x717, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4824 | `0x50b068` | **INDIRECT** | `(ram, 0xe2b029, 1)` | `(ram, 0xe2b029, 1), (const, 0x717, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4825 | `0x50b068` | **INDIRECT** | `(ram, 0xe2b02c, 4)` | `(ram, 0xe2b02c, 4), (const, 0x717, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4826 | `0x50b068` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x717, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4827 | `0x50b070` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(ram, 0xafca3c, 2)` | Zero-extend integer to a larger bit-width |
| 4828 | `0x50b08c` | **LOAD** | `(unique, 0x100006f4, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 4829 | `0x50b08c` | **PTRSUB** | `(unique, 0x100011e0, 8)` | `(const, 0x0, 8), (const, 0xafb0bc, 8)` | Pointer subtraction or struct field offset access |
| 4830 | `0x50b08c` | **PTRADD** | `(unique, 0x10001928, 8)` | `(unique, 0x100011e0, 8), (register, 0x4040, 8), (const, 0x44, 8)` | Pointer arithmetic with element-size scaling |
| 4831 | `0x50b08c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001928, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 4832 | `0x50b090` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(ram, 0xd9b32c, 4)` | P-code operation |
| 4833 | `0x50b094` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x43e00000, 4)` | Floating-point division |
| 4834 | `0x50b098` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(unique, 0x100006f4, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 4835 | `0x50b0a0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 4836 | `0x50b0a0` | **INT_ZEXT** | `(register, 0x5000, 16)` | `(unique, 0x1000270c, 4)` | Zero-extend integer to a larger bit-width |
| 4837 | `0x50b0a0` | **CAST** | `(unique, 0x1000270c, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 4838 | `0x50b0a4` | **CALL** | `` | `(ram, 0x320440, 8), (VARIABLE, 0x0, 4)` | Direct function call |
| 4839 | `0x50b0a4` | **FLOAT2FLOAT** | `(VARIABLE, 0x0, 4)` | `(unique, 0x10002710, 16)` | P-code operation |
| 4840 | `0x50b0a4` | **INDIRECT** | `(ram, 0x568, 8)` | `(ram, 0x568, 8), (const, 0x74d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4841 | `0x50b0a4` | **INDIRECT** | `(ram, 0x734, 4)` | `(ram, 0x734, 4), (const, 0x74d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4842 | `0x50b0a4` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0x74d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4843 | `0x50b0a4` | **INDIRECT** | `(stack, 0xfffffffffffffd9c, 8)` | `(stack, 0xfffffffffffffd9c, 8), (const, 0x74d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4844 | `0x50b0a4` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x74d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4845 | `0x50b0a4` | **INDIRECT** | `(ram, 0x989e54, 1)` | `(ram, 0x989e54, 1), (const, 0x74d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4846 | `0x50b0a4` | **INDIRECT** | `(ram, 0x9bef08, 4)` | `(ram, 0x9bef08, 4), (const, 0x74d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4847 | `0x50b0a4` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0x74d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4848 | `0x50b0a4` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x74d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4849 | `0x50b0a4` | **SUBPIECE** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 4850 | `0x50b0a4` | **SUBPIECE** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ac, 4), (const, 0x2, 4)` | Extract a sub-piece (byte range) from a larger value |
| 4851 | `0x50b0a4` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x74d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4852 | `0x50b0a4` | **INDIRECT** | `(ram, 0xb001b4, 2)` | `(ram, 0xb001b4, 2), (const, 0x74d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4853 | `0x50b0a4` | **INDIRECT** | `(ram, 0xb001b6, 2)` | `(ram, 0xb001b6, 2), (const, 0x74d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4854 | `0x50b0a4` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x74d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4855 | `0x50b0a4` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x74d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4856 | `0x50b0a4` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x74d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4857 | `0x50b0a4` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x74d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4858 | `0x50b0a4` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x74d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4859 | `0x50b0a4` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x74d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4860 | `0x50b0a4` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x74d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4861 | `0x50b0a4` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x74d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4862 | `0x50b0a4` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0x74d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4863 | `0x50b0a4` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x74d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4864 | `0x50b0a4` | **INDIRECT** | `(ram, 0xcbb638, 4)` | `(ram, 0xcbb638, 4), (const, 0x74d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4865 | `0x50b0a4` | **INDIRECT** | `(ram, 0xcbb63c, 8)` | `(ram, 0xcbb63c, 8), (const, 0x74d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4866 | `0x50b0a4` | **INDIRECT** | `(ram, 0xcbb644, 4)` | `(ram, 0xcbb644, 4), (const, 0x74d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4867 | `0x50b0a4` | **INDIRECT** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1), (const, 0x74d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4868 | `0x50b0a4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x74d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4869 | `0x50b0a4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x74d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4870 | `0x50b0a4` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x74d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4871 | `0x50b0a4` | **INDIRECT** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (const, 0x74d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4872 | `0x50b0a4` | **INDIRECT** | `(ram, 0xd20dfd, 1)` | `(ram, 0xd20dfd, 1), (const, 0x74d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4873 | `0x50b0a4` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x74d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4874 | `0x50b0a4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x74d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4875 | `0x50b0a4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x74d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4876 | `0x50b0a4` | **INDIRECT** | `(ram, 0xe2b029, 1)` | `(ram, 0xe2b029, 1), (const, 0x74d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4877 | `0x50b0a4` | **INDIRECT** | `(ram, 0xe2b02c, 4)` | `(ram, 0xe2b02c, 4), (const, 0x74d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4878 | `0x50b0a4` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x74d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4879 | `0x50b0a4` | **CAST** | `(unique, 0x10002710, 16)` | `(register, 0x5000, 16)` | Type cast without changing bit representation |
| 4880 | `0x50b0a8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd98, 8)` | Pointer subtraction or struct field offset access |
| 4881 | `0x50b0b4` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x318f10, 8), (unique, 0x10002720, 8), (const, 0x1, 1), (const,...` | Direct function call |
| 4882 | `0x50b0b4` | **INDIRECT** | `(ram, 0x568, 8)` | `(ram, 0x568, 8), (const, 0x758, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4883 | `0x50b0b4` | **INDIRECT** | `(ram, 0x734, 4)` | `(ram, 0x734, 4), (const, 0x758, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4884 | `0x50b0b4` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0x758, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4885 | `0x50b0b4` | **INDIRECT** | `(stack, 0xfffffffffffffd9c, 8)` | `(stack, 0xfffffffffffffd9c, 8), (const, 0x758, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4886 | `0x50b0b4` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x758, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4887 | `0x50b0b4` | **INDIRECT** | `(ram, 0x989e54, 1)` | `(ram, 0x989e54, 1), (const, 0x758, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4888 | `0x50b0b4` | **INDIRECT** | `(ram, 0x9bef08, 4)` | `(ram, 0x9bef08, 4), (const, 0x758, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4889 | `0x50b0b4` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0x758, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4890 | `0x50b0b4` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x758, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4891 | `0x50b0b4` | **SUBPIECE** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 4892 | `0x50b0b4` | **SUBPIECE** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ac, 4), (const, 0x2, 4)` | Extract a sub-piece (byte range) from a larger value |
| 4893 | `0x50b0b4` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x758, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4894 | `0x50b0b4` | **INDIRECT** | `(ram, 0xb001b4, 2)` | `(ram, 0xb001b4, 2), (const, 0x758, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4895 | `0x50b0b4` | **INDIRECT** | `(ram, 0xb001b6, 2)` | `(ram, 0xb001b6, 2), (const, 0x758, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4896 | `0x50b0b4` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x758, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4897 | `0x50b0b4` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x758, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4898 | `0x50b0b4` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x758, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4899 | `0x50b0b4` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x758, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4900 | `0x50b0b4` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x758, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4901 | `0x50b0b4` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x758, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4902 | `0x50b0b4` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x758, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4903 | `0x50b0b4` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x758, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4904 | `0x50b0b4` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0x758, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4905 | `0x50b0b4` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x758, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4906 | `0x50b0b4` | **INDIRECT** | `(ram, 0xcbb638, 4)` | `(ram, 0xcbb638, 4), (const, 0x758, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4907 | `0x50b0b4` | **INDIRECT** | `(ram, 0xcbb63c, 8)` | `(ram, 0xcbb63c, 8), (const, 0x758, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4908 | `0x50b0b4` | **INDIRECT** | `(ram, 0xcbb644, 4)` | `(ram, 0xcbb644, 4), (const, 0x758, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4909 | `0x50b0b4` | **INDIRECT** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1), (const, 0x758, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4910 | `0x50b0b4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x758, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4911 | `0x50b0b4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x758, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4912 | `0x50b0b4` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x758, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4913 | `0x50b0b4` | **INDIRECT** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (const, 0x758, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4914 | `0x50b0b4` | **INDIRECT** | `(ram, 0xd20dfd, 1)` | `(ram, 0xd20dfd, 1), (const, 0x758, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4915 | `0x50b0b4` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x758, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4916 | `0x50b0b4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x758, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4917 | `0x50b0b4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x758, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4918 | `0x50b0b4` | **INDIRECT** | `(ram, 0xe2b029, 1)` | `(ram, 0xe2b029, 1), (const, 0x758, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4919 | `0x50b0b4` | **INDIRECT** | `(ram, 0xe2b02c, 4)` | `(ram, 0xe2b02c, 4), (const, 0x758, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4920 | `0x50b0b4` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x758, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4921 | `0x50b0b4` | **CAST** | `(unique, 0x10002720, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 4922 | `0x50b0b8` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 4923 | `0x50b0c0` | **BRANCH** | `` | `(ram, 0x50b924, 1)` | Unconditional jump to target address |
| 4924 | `0x50b0cc` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x2, 2)` | Direct function call |
| 4925 | `0x50b0cc` | **INDIRECT** | `(ram, 0x568, 8)` | `(ram, 0x568, 8), (const, 0x69c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4926 | `0x50b0cc` | **INDIRECT** | `(ram, 0x734, 4)` | `(ram, 0x734, 4), (const, 0x69c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4927 | `0x50b0cc` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0x69c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4928 | `0x50b0cc` | **INDIRECT** | `(stack, 0xfffffffffffffd9c, 8)` | `(stack, 0xfffffffffffffd9c, 8), (const, 0x69c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4929 | `0x50b0cc` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(register, 0x4048, 8), (const, 0x69c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4930 | `0x50b0cc` | **INDIRECT** | `(ram, 0x989e54, 1)` | `(ram, 0x989e54, 1), (const, 0x69c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4931 | `0x50b0cc` | **INDIRECT** | `(ram, 0x9bef08, 4)` | `(ram, 0x9bef08, 4), (const, 0x69c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4932 | `0x50b0cc` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0x69c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4933 | `0x50b0cc` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x69c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4934 | `0x50b0cc` | **SUBPIECE** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 4935 | `0x50b0cc` | **SUBPIECE** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ac, 4), (const, 0x2, 4)` | Extract a sub-piece (byte range) from a larger value |
| 4936 | `0x50b0cc` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x69c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4937 | `0x50b0cc` | **INDIRECT** | `(ram, 0xb001b4, 2)` | `(ram, 0xb001b4, 2), (const, 0x69c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4938 | `0x50b0cc` | **INDIRECT** | `(ram, 0xb001b6, 2)` | `(ram, 0xb001b6, 2), (const, 0x69c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4939 | `0x50b0cc` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x69c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4940 | `0x50b0cc` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x69c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4941 | `0x50b0cc` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x69c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4942 | `0x50b0cc` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x69c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4943 | `0x50b0cc` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x69c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4944 | `0x50b0cc` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x69c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4945 | `0x50b0cc` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x69c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4946 | `0x50b0cc` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x69c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4947 | `0x50b0cc` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0x69c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4948 | `0x50b0cc` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x69c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4949 | `0x50b0cc` | **INDIRECT** | `(ram, 0xcbb638, 4)` | `(ram, 0xcbb638, 4), (const, 0x69c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4950 | `0x50b0cc` | **INDIRECT** | `(ram, 0xcbb63c, 8)` | `(ram, 0xcbb63c, 8), (const, 0x69c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4951 | `0x50b0cc` | **INDIRECT** | `(ram, 0xcbb644, 4)` | `(ram, 0xcbb644, 4), (const, 0x69c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4952 | `0x50b0cc` | **INDIRECT** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1), (const, 0x69c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4953 | `0x50b0cc` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x69c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4954 | `0x50b0cc` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x69c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4955 | `0x50b0cc` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x69c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4956 | `0x50b0cc` | **INDIRECT** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (const, 0x69c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4957 | `0x50b0cc` | **INDIRECT** | `(ram, 0xd20dfd, 1)` | `(ram, 0xd20dfd, 1), (const, 0x69c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4958 | `0x50b0cc` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x69c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4959 | `0x50b0cc` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x69c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4960 | `0x50b0cc` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x69c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4961 | `0x50b0cc` | **INDIRECT** | `(ram, 0xe2b029, 1)` | `(ram, 0xe2b029, 1), (const, 0x69c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4962 | `0x50b0cc` | **INDIRECT** | `(ram, 0xe2b02c, 4)` | `(ram, 0xe2b02c, 4), (const, 0x69c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4963 | `0x50b0cc` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x69c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4964 | `0x50b0dc` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 4965 | `0x50b0dc` | **CBRANCH** | `` | `(ram, 0x50ba44, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 4966 | `0x50b0e8` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x100026f0, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 4967 | `0x50b0e8` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 4968 | `0x50b0e8` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 4969 | `0x50b0e8` | **CAST** | `(unique, 0x100026f0, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 4970 | `0x50b0f0` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4971 | `0x50b0f0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 4972 | `0x50b0f4` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4060, 8), (register, 0x4058, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 4973 | `0x50b0f4` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 4974 | `0x50b0f8` | **INT_AND** | `(unique, 0x9400, 4)` | `(ram, 0xb001ac, 4), (const, 0xff, 4)` | Bitwise AND |
| 4975 | `0x50b0f8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4060, 4), (unique, 0x9400, 4)` | Integer inequality comparison (!=) |
| 4976 | `0x50b0f8` | **INT_ZEXT** | `(register, 0x4060, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 4977 | `0x50b0fc` | **CBRANCH** | `` | `(ram, 0x50ba44, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4978 | `0x50b100` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x100015a8, 8)` | Load value from memory address |
| 4979 | `0x50b100` | **PTRSUB** | `(unique, 0x100015a8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4980 | `0x50b108` | **PTRADD** | `(unique, 0x100026f4, 8)` | `(register, 0x4048, 8), (register, 0x4058, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 4981 | `0x50b108` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100026f4, 8)` | Type cast without changing bit representation |
| 4982 | `0x50b114` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x10000dc7, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 4983 | `0x50b114` | **CBRANCH** | `` | `(ram, 0x50bd40, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4984 | `0x50b114` | **COPY** | `(unique, 0x10000de0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 4985 | `0x50b118` | **CALL** | `` | `(ram, 0x31b610, 8), (unique, 0x10000dc7, 8)` | Direct function call |
| 4986 | `0x50b118` | **INDIRECT** | `(ram, 0x568, 8)` | `(ram, 0x568, 8), (const, 0x6d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4987 | `0x50b118` | **INDIRECT** | `(ram, 0x734, 4)` | `(ram, 0x734, 4), (const, 0x6d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4988 | `0x50b118` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0x6d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4989 | `0x50b118` | **INDIRECT** | `(stack, 0xfffffffffffffd9c, 8)` | `(stack, 0xfffffffffffffd9c, 8), (const, 0x6d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4990 | `0x50b118` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x6d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4991 | `0x50b118` | **INDIRECT** | `(ram, 0x989e54, 1)` | `(ram, 0x989e54, 1), (const, 0x6d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4992 | `0x50b118` | **INDIRECT** | `(ram, 0x9bef08, 4)` | `(ram, 0x9bef08, 4), (const, 0x6d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4993 | `0x50b118` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0x6d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4994 | `0x50b118` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x6d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4995 | `0x50b118` | **SUBPIECE** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 4996 | `0x50b118` | **SUBPIECE** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ac, 4), (const, 0x2, 4)` | Extract a sub-piece (byte range) from a larger value |
| 4997 | `0x50b118` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x6d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4998 | `0x50b118` | **INDIRECT** | `(ram, 0xb001b4, 2)` | `(ram, 0xb001b4, 2), (const, 0x6d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4999 | `0x50b118` | **INDIRECT** | `(ram, 0xb001b6, 2)` | `(ram, 0xb001b6, 2), (const, 0x6d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5000 | `0x50b118` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x6d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5001 | `0x50b118` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x6d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5002 | `0x50b118` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x6d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5003 | `0x50b118` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x6d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5004 | `0x50b118` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x6d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5005 | `0x50b118` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x6d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5006 | `0x50b118` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x6d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5007 | `0x50b118` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x6d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5008 | `0x50b118` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0x6d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5009 | `0x50b118` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x6d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5010 | `0x50b118` | **INDIRECT** | `(ram, 0xcbb638, 4)` | `(ram, 0xcbb638, 4), (const, 0x6d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5011 | `0x50b118` | **INDIRECT** | `(ram, 0xcbb63c, 8)` | `(ram, 0xcbb63c, 8), (const, 0x6d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5012 | `0x50b118` | **INDIRECT** | `(ram, 0xcbb644, 4)` | `(ram, 0xcbb644, 4), (const, 0x6d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5013 | `0x50b118` | **INDIRECT** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1), (const, 0x6d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5014 | `0x50b118` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x6d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5015 | `0x50b118` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x6d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5016 | `0x50b118` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x6d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5017 | `0x50b118` | **INDIRECT** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (const, 0x6d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5018 | `0x50b118` | **INDIRECT** | `(ram, 0xd20dfd, 1)` | `(ram, 0xd20dfd, 1), (const, 0x6d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5019 | `0x50b118` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x6d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5020 | `0x50b118` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x6d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5021 | `0x50b118` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x6d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5022 | `0x50b118` | **INDIRECT** | `(ram, 0xe2b029, 1)` | `(ram, 0xe2b029, 1), (const, 0x6d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5023 | `0x50b118` | **INDIRECT** | `(ram, 0xe2b02c, 4)` | `(ram, 0xe2b02c, 4), (const, 0x6d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5024 | `0x50b118` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x6d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5025 | `0x50b11c` | **BRANCH** | `` | `(ram, 0x50bd3c, 1)` | Unconditional jump to target address |
| 5026 | `0x50b128` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x2, 2)` | Direct function call |
| 5027 | `0x50b128` | **INDIRECT** | `(ram, 0x568, 8)` | `(ram, 0x568, 8), (const, 0x666, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5028 | `0x50b128` | **INDIRECT** | `(ram, 0x734, 4)` | `(ram, 0x734, 4), (const, 0x666, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5029 | `0x50b128` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0x666, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5030 | `0x50b128` | **INDIRECT** | `(stack, 0xfffffffffffffd9c, 8)` | `(stack, 0xfffffffffffffd9c, 8), (const, 0x666, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5031 | `0x50b128` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(register, 0x4048, 8), (const, 0x666, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5032 | `0x50b128` | **INDIRECT** | `(ram, 0x989e54, 1)` | `(ram, 0x989e54, 1), (const, 0x666, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5033 | `0x50b128` | **INDIRECT** | `(ram, 0x9bef08, 4)` | `(ram, 0x9bef08, 4), (const, 0x666, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5034 | `0x50b128` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0x666, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5035 | `0x50b128` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x666, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5036 | `0x50b128` | **SUBPIECE** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 5037 | `0x50b128` | **SUBPIECE** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ac, 4), (const, 0x2, 4)` | Extract a sub-piece (byte range) from a larger value |
| 5038 | `0x50b128` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x666, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5039 | `0x50b128` | **INDIRECT** | `(ram, 0xb001b4, 2)` | `(ram, 0xb001b4, 2), (const, 0x666, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5040 | `0x50b128` | **INDIRECT** | `(ram, 0xb001b6, 2)` | `(ram, 0xb001b6, 2), (const, 0x666, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5041 | `0x50b128` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x666, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5042 | `0x50b128` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x666, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5043 | `0x50b128` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x666, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5044 | `0x50b128` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x666, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5045 | `0x50b128` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x666, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5046 | `0x50b128` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x666, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5047 | `0x50b128` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x666, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5048 | `0x50b128` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x666, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5049 | `0x50b128` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0x666, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5050 | `0x50b128` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x666, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5051 | `0x50b128` | **INDIRECT** | `(ram, 0xcbb638, 4)` | `(ram, 0xcbb638, 4), (const, 0x666, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5052 | `0x50b128` | **INDIRECT** | `(ram, 0xcbb63c, 8)` | `(ram, 0xcbb63c, 8), (const, 0x666, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5053 | `0x50b128` | **INDIRECT** | `(ram, 0xcbb644, 4)` | `(ram, 0xcbb644, 4), (const, 0x666, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5054 | `0x50b128` | **INDIRECT** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1), (const, 0x666, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5055 | `0x50b128` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x666, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5056 | `0x50b128` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x666, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5057 | `0x50b128` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x666, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5058 | `0x50b128` | **INDIRECT** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (const, 0x666, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5059 | `0x50b128` | **INDIRECT** | `(ram, 0xd20dfd, 1)` | `(ram, 0xd20dfd, 1), (const, 0x666, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5060 | `0x50b128` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x666, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5061 | `0x50b128` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x666, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5062 | `0x50b128` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x666, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5063 | `0x50b128` | **INDIRECT** | `(ram, 0xe2b029, 1)` | `(ram, 0xe2b029, 1), (const, 0x666, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5064 | `0x50b128` | **INDIRECT** | `(ram, 0xe2b02c, 4)` | `(ram, 0xe2b02c, 4), (const, 0x666, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5065 | `0x50b128` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x666, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5066 | `0x50b13c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 5067 | `0x50b148` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100015b0, 8)` | Load value from memory address |
| 5068 | `0x50b148` | **PTRSUB** | `(unique, 0x100015b0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5069 | `0x50b150` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x100026dc, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 5070 | `0x50b150` | **CAST** | `(unique, 0x100026dc, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 5071 | `0x50b154` | **INT_ZEXT** | `(unique, 0x10001d4a, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 5072 | `0x50b154` | **INT_ZEXT** | `(unique, 0x10001d52, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 5073 | `0x50b158` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100026e0, 8)` | Load value from memory address |
| 5074 | `0x50b158` | **PTRADD** | `(unique, 0x10001d5a, 8)` | `(register, 0x4040, 8), (unique, 0x10001d4a, 8), (const, 0x220, 8)` | Pointer arithmetic with element-size scaling |
| 5075 | `0x50b158` | **PTRSUB** | `(unique, 0x10001d62, 8)` | `(unique, 0x10001d5a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5076 | `0x50b158` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10001d62, 8), (const, 0x1a4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5077 | `0x50b158` | **CAST** | `(unique, 0x100026e0, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 5078 | `0x50b15c` | **INT_AND** | `(unique, 0x28600, 4)` | `(unique, 0x48f00, 4), (const, 0xfe000000, 4)` | Bitwise AND |
| 5079 | `0x50b15c` | **INT_OR** | `(unique, 0x28700, 4)` | `(unique, 0x10000bb6, 4), (unique, 0x100009cf, 4)` | Bitwise OR |
| 5080 | `0x50b15c` | **INT_OR** | `(unique, 0x28800, 4)` | `(unique, 0x28600, 4), (unique, 0x28700, 4)` | Bitwise OR |
| 5081 | `0x50b15c` | **INT_LEFT** | `(unique, 0x100009cf, 4)` | `(unique, 0x10000cc4, 4), (const, 0x18, 4)` | Left bit shift |
| 5082 | `0x50b15c` | **INT_AND** | `(unique, 0x10000bb6, 4)` | `(unique, 0x48f00, 4), (const, 0xffffff, 4)` | Bitwise AND |
| 5083 | `0x50b15c` | **INT_AND** | `(unique, 0x10000cc4, 4)` | `(ram, 0xb001b0, 4), (const, 0x1, 4)` | Bitwise AND |
| 5084 | `0x50b160` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100026e8, 8), (unique, 0x28800, 4)` | Store value to memory address |
| 5085 | `0x50b160` | **INDIRECT** | `(ram, 0x568, 8)` | `(ram, 0x568, 8), (const, 0x697, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5086 | `0x50b160` | **INDIRECT** | `(ram, 0x734, 4)` | `(ram, 0x734, 4), (const, 0x697, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5087 | `0x50b160` | **INDIRECT** | `(ram, 0x989e54, 1)` | `(ram, 0x989e54, 1), (const, 0x697, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5088 | `0x50b160` | **INDIRECT** | `(ram, 0x9bef08, 4)` | `(ram, 0x9bef08, 4), (const, 0x697, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5089 | `0x50b160` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0x697, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5090 | `0x50b160` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x697, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5091 | `0x50b160` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x697, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5092 | `0x50b160` | **INDIRECT** | `(ram, 0xb001b4, 2)` | `(ram, 0xb001b4, 2), (const, 0x697, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5093 | `0x50b160` | **INDIRECT** | `(ram, 0xb001b6, 2)` | `(ram, 0xb001b6, 2), (const, 0x697, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5094 | `0x50b160` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x697, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5095 | `0x50b160` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x697, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5096 | `0x50b160` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x697, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5097 | `0x50b160` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x697, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5098 | `0x50b160` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x697, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5099 | `0x50b160` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x697, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5100 | `0x50b160` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x697, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5101 | `0x50b160` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x697, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5102 | `0x50b160` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0x697, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5103 | `0x50b160` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x697, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5104 | `0x50b160` | **INDIRECT** | `(ram, 0xcbb638, 4)` | `(ram, 0xcbb638, 4), (const, 0x697, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5105 | `0x50b160` | **INDIRECT** | `(ram, 0xcbb63c, 8)` | `(ram, 0xcbb63c, 8), (const, 0x697, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5106 | `0x50b160` | **INDIRECT** | `(ram, 0xcbb644, 4)` | `(ram, 0xcbb644, 4), (const, 0x697, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5107 | `0x50b160` | **INDIRECT** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1), (const, 0x697, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5108 | `0x50b160` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x697, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5109 | `0x50b160` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x697, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5110 | `0x50b160` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x697, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5111 | `0x50b160` | **INDIRECT** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (const, 0x697, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5112 | `0x50b160` | **INDIRECT** | `(ram, 0xd20dfd, 1)` | `(ram, 0xd20dfd, 1), (const, 0x697, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5113 | `0x50b160` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x697, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5114 | `0x50b160` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x697, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5115 | `0x50b160` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x697, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5116 | `0x50b160` | **INDIRECT** | `(ram, 0xe2b029, 1)` | `(ram, 0xe2b029, 1), (const, 0x697, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5117 | `0x50b160` | **INDIRECT** | `(ram, 0xe2b02c, 4)` | `(ram, 0xe2b02c, 4), (const, 0x697, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5118 | `0x50b160` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x697, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5119 | `0x50b160` | **PTRADD** | `(unique, 0x10001d72, 8)` | `(register, 0x4040, 8), (unique, 0x10001d52, 8), (const, 0x220, 8)` | Pointer arithmetic with element-size scaling |
| 5120 | `0x50b160` | **PTRSUB** | `(unique, 0x10001d7a, 8)` | `(unique, 0x10001d72, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5121 | `0x50b160` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10001d7a, 8), (const, 0x1a4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5122 | `0x50b160` | **CAST** | `(unique, 0x100026e8, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 5123 | `0x50b164` | **BRANCH** | `` | `(ram, 0x50bd40, 1)` | Unconditional jump to target address |
| 5124 | `0x50b164` | **COPY** | `(unique, 0x10002568, 4)` | `(ram, 0xb001ac, 4)` | Direct copy/assignment of a value |
| 5125 | `0x50b170` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x4, 2)` | Direct function call |
| 5126 | `0x50b170` | **INDIRECT** | `(ram, 0x568, 8)` | `(ram, 0x568, 8), (const, 0x616, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5127 | `0x50b170` | **INDIRECT** | `(ram, 0x734, 4)` | `(ram, 0x734, 4), (const, 0x616, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5128 | `0x50b170` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(register, 0x4048, 8), (const, 0x616, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5129 | `0x50b170` | **INDIRECT** | `(ram, 0x989e54, 1)` | `(ram, 0x989e54, 1), (const, 0x616, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5130 | `0x50b170` | **INDIRECT** | `(ram, 0x9bef08, 4)` | `(ram, 0x9bef08, 4), (const, 0x616, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5131 | `0x50b170` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0x616, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5132 | `0x50b170` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x616, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5133 | `0x50b170` | **SUBPIECE** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 5134 | `0x50b170` | **SUBPIECE** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ac, 4), (const, 0x2, 4)` | Extract a sub-piece (byte range) from a larger value |
| 5135 | `0x50b170` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x616, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5136 | `0x50b170` | **INDIRECT** | `(ram, 0xb001b4, 2)` | `(ram, 0xb001b4, 2), (const, 0x616, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5137 | `0x50b170` | **INDIRECT** | `(ram, 0xb001b6, 2)` | `(ram, 0xb001b6, 2), (const, 0x616, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5138 | `0x50b170` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x616, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5139 | `0x50b170` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x616, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5140 | `0x50b170` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x616, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5141 | `0x50b170` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x616, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5142 | `0x50b170` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x616, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5143 | `0x50b170` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x616, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5144 | `0x50b170` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x616, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5145 | `0x50b170` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x616, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5146 | `0x50b170` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0x616, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5147 | `0x50b170` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x616, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5148 | `0x50b170` | **INDIRECT** | `(ram, 0xcbb638, 4)` | `(ram, 0xcbb638, 4), (const, 0x616, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5149 | `0x50b170` | **INDIRECT** | `(ram, 0xcbb63c, 8)` | `(ram, 0xcbb63c, 8), (const, 0x616, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5150 | `0x50b170` | **INDIRECT** | `(ram, 0xcbb644, 4)` | `(ram, 0xcbb644, 4), (const, 0x616, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5151 | `0x50b170` | **INDIRECT** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1), (const, 0x616, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5152 | `0x50b170` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x616, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5153 | `0x50b170` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x616, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5154 | `0x50b170` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x616, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5155 | `0x50b170` | **INDIRECT** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (const, 0x616, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5156 | `0x50b170` | **INDIRECT** | `(ram, 0xd20dfd, 1)` | `(ram, 0xd20dfd, 1), (const, 0x616, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5157 | `0x50b170` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x616, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5158 | `0x50b170` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x616, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5159 | `0x50b170` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x616, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5160 | `0x50b170` | **INDIRECT** | `(ram, 0xe2b029, 1)` | `(ram, 0xe2b029, 1), (const, 0x616, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5161 | `0x50b170` | **INDIRECT** | `(ram, 0xe2b02c, 4)` | `(ram, 0xe2b02c, 4), (const, 0x616, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5162 | `0x50b170` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x616, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5163 | `0x50b170` | **COPY** | `(unique, 0x1000247c, 4)` | `(ram, 0xb001b8, 4)` | Direct copy/assignment of a value |
| 5164 | `0x50b17c` | **COPY** | `(unique, 0x10000eac, 4)` | `(unique, 0x100026c0, 4)` | Direct copy/assignment of a value |
| 5165 | `0x50b17c` | **CAST** | `(unique, 0x100026c0, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 5166 | `0x50b180` | **PIECE** | `(stack, 0xfffffffffffffda0, 4)` | `(stack, 0xfffffffffffffda2, 2), (stack, 0xfffffffffffffda0, 2)` | Concatenate two values into a larger one |
| 5167 | `0x50b180` | **COPY** | `(stack, 0xfffffffffffffda2, 2)` | `(ram, 0xb001b6, 2)` | Direct copy/assignment of a value |
| 5168 | `0x50b180` | **COPY** | `(stack, 0xfffffffffffffda0, 2)` | `(ram, 0xb001b4, 2)` | Direct copy/assignment of a value |
| 5169 | `0x50b18c` | **PIECE** | `(stack, 0xfffffffffffffd9c, 8)` | `(stack, 0xfffffffffffffda0, 4), (stack, 0xfffffffffffffd9c, 4)` | Concatenate two values into a larger one |
| 5170 | `0x50b18c` | **COPY** | `(stack, 0xfffffffffffffd9c, 4)` | `(unique, 0x100026c4, 4)` | Direct copy/assignment of a value |
| 5171 | `0x50b18c` | **CAST** | `(unique, 0x100026c4, 4)` | `(ram, 0xb001b0, 4)` | Type cast without changing bit representation |
| 5172 | `0x50b190` | **CALL** | `` | `(ram, 0x31f1d0, 8)` | Direct function call |
| 5173 | `0x50b190` | **INDIRECT** | `(ram, 0x568, 8)` | `(ram, 0x568, 8), (const, 0x634, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5174 | `0x50b190` | **INDIRECT** | `(ram, 0x734, 4)` | `(ram, 0x734, 4), (const, 0x634, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5175 | `0x50b190` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(unique, 0x10000eac, 4), (const, 0x634, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5176 | `0x50b190` | **INDIRECT** | `(stack, 0xfffffffffffffd9c, 8)` | `(stack, 0xfffffffffffffd9c, 8), (const, 0x634, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5177 | `0x50b190` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x634, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5178 | `0x50b190` | **INDIRECT** | `(ram, 0x989e54, 1)` | `(ram, 0x989e54, 1), (const, 0x634, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5179 | `0x50b190` | **INDIRECT** | `(ram, 0x9bef08, 4)` | `(ram, 0x9bef08, 4), (const, 0x634, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5180 | `0x50b190` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0x634, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5181 | `0x50b190` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x634, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5182 | `0x50b190` | **SUBPIECE** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 5183 | `0x50b190` | **SUBPIECE** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ac, 4), (const, 0x2, 4)` | Extract a sub-piece (byte range) from a larger value |
| 5184 | `0x50b190` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x634, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5185 | `0x50b190` | **INDIRECT** | `(ram, 0xb001b4, 2)` | `(ram, 0xb001b4, 2), (const, 0x634, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5186 | `0x50b190` | **INDIRECT** | `(ram, 0xb001b6, 2)` | `(ram, 0xb001b6, 2), (const, 0x634, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5187 | `0x50b190` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x634, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5188 | `0x50b190` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x634, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5189 | `0x50b190` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x634, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5190 | `0x50b190` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x634, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5191 | `0x50b190` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x634, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5192 | `0x50b190` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x634, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5193 | `0x50b190` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x634, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5194 | `0x50b190` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x634, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5195 | `0x50b190` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0x634, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5196 | `0x50b190` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x634, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5197 | `0x50b190` | **INDIRECT** | `(ram, 0xcbb638, 4)` | `(ram, 0xcbb638, 4), (const, 0x634, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5198 | `0x50b190` | **INDIRECT** | `(ram, 0xcbb63c, 8)` | `(ram, 0xcbb63c, 8), (const, 0x634, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5199 | `0x50b190` | **INDIRECT** | `(ram, 0xcbb644, 4)` | `(ram, 0xcbb644, 4), (const, 0x634, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5200 | `0x50b190` | **INDIRECT** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1), (const, 0x634, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5201 | `0x50b190` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x634, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5202 | `0x50b190` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x634, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5203 | `0x50b190` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x634, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5204 | `0x50b190` | **INDIRECT** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (const, 0x634, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5205 | `0x50b190` | **INDIRECT** | `(ram, 0xd20dfd, 1)` | `(ram, 0xd20dfd, 1), (const, 0x634, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5206 | `0x50b190` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x634, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5207 | `0x50b190` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x634, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5208 | `0x50b190` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x634, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5209 | `0x50b190` | **INDIRECT** | `(ram, 0xe2b029, 1)` | `(ram, 0xe2b029, 1), (const, 0x634, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5210 | `0x50b190` | **INDIRECT** | `(ram, 0xe2b02c, 4)` | `(ram, 0xe2b02c, 4), (const, 0x634, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5211 | `0x50b190` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x634, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5212 | `0x50b1a4` | **PTRSUB** | `(unique, 0x100026c8, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd98, 8)` | Pointer subtraction or struct field offset access |
| 5213 | `0x50b1a4` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100026c8, 8)` | Type cast without changing bit representation |
| 5214 | `0x50b1a8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(unique, 0x100026d0, 4), (const, 0x40490fdb, 4)` | Floating-point multiplication |
| 5215 | `0x50b1a8` | **CAST** | `(unique, 0x100026d0, 4)` | `(unique, 0x1000247c, 4)` | Type cast without changing bit representation |
| 5216 | `0x50b1b0` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x43340000, 4)` | Floating-point division |
| 5217 | `0x50b1b4` | **CALL** | `` | `(ram, 0x324d50, 8), (unique, 0x23700, 8), (register, 0x5000, 4), (con...` | Direct function call |
| 5218 | `0x50b1b4` | **INDIRECT** | `(ram, 0x568, 8)` | `(ram, 0x568, 8), (const, 0x656, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5219 | `0x50b1b4` | **INDIRECT** | `(ram, 0x734, 4)` | `(ram, 0x734, 4), (const, 0x656, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5220 | `0x50b1b4` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0x656, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5221 | `0x50b1b4` | **INDIRECT** | `(stack, 0xfffffffffffffd9c, 8)` | `(stack, 0xfffffffffffffd9c, 8), (const, 0x656, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5222 | `0x50b1b4` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x656, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5223 | `0x50b1b4` | **INDIRECT** | `(ram, 0x989e54, 1)` | `(ram, 0x989e54, 1), (const, 0x656, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5224 | `0x50b1b4` | **INDIRECT** | `(ram, 0x9bef08, 4)` | `(ram, 0x9bef08, 4), (const, 0x656, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5225 | `0x50b1b4` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0x656, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5226 | `0x50b1b4` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x656, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5227 | `0x50b1b4` | **SUBPIECE** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 5228 | `0x50b1b4` | **SUBPIECE** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ac, 4), (const, 0x2, 4)` | Extract a sub-piece (byte range) from a larger value |
| 5229 | `0x50b1b4` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x656, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5230 | `0x50b1b4` | **INDIRECT** | `(ram, 0xb001b4, 2)` | `(ram, 0xb001b4, 2), (const, 0x656, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5231 | `0x50b1b4` | **INDIRECT** | `(ram, 0xb001b6, 2)` | `(ram, 0xb001b6, 2), (const, 0x656, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5232 | `0x50b1b4` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x656, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5233 | `0x50b1b4` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x656, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5234 | `0x50b1b4` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x656, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5235 | `0x50b1b4` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x656, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5236 | `0x50b1b4` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x656, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5237 | `0x50b1b4` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x656, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5238 | `0x50b1b4` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x656, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5239 | `0x50b1b4` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x656, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5240 | `0x50b1b4` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0x656, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5241 | `0x50b1b4` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x656, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5242 | `0x50b1b4` | **INDIRECT** | `(ram, 0xcbb638, 4)` | `(ram, 0xcbb638, 4), (const, 0x656, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5243 | `0x50b1b4` | **INDIRECT** | `(ram, 0xcbb63c, 8)` | `(ram, 0xcbb63c, 8), (const, 0x656, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5244 | `0x50b1b4` | **INDIRECT** | `(ram, 0xcbb644, 4)` | `(ram, 0xcbb644, 4), (const, 0x656, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5245 | `0x50b1b4` | **INDIRECT** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1), (const, 0x656, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5246 | `0x50b1b4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x656, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5247 | `0x50b1b4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x656, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5248 | `0x50b1b4` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x656, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5249 | `0x50b1b4` | **INDIRECT** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (const, 0x656, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5250 | `0x50b1b4` | **INDIRECT** | `(ram, 0xd20dfd, 1)` | `(ram, 0xd20dfd, 1), (const, 0x656, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5251 | `0x50b1b4` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x656, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5252 | `0x50b1b4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x656, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5253 | `0x50b1b4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x656, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5254 | `0x50b1b4` | **INDIRECT** | `(ram, 0xe2b029, 1)` | `(ram, 0xe2b029, 1), (const, 0x656, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5255 | `0x50b1b4` | **INDIRECT** | `(ram, 0xe2b02c, 4)` | `(ram, 0xe2b02c, 4), (const, 0x656, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5256 | `0x50b1b4` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x656, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5257 | `0x50b1b8` | **PTRSUB** | `(unique, 0x100026d4, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd98, 8)` | Pointer subtraction or struct field offset access |
| 5258 | `0x50b1b8` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100026d4, 8)` | Type cast without changing bit representation |
| 5259 | `0x50b1bc` | **CALL** | `` | `(ram, 0x3281b0, 8), (unique, 0x23700, 8)` | Direct function call |
| 5260 | `0x50b1bc` | **INDIRECT** | `(ram, 0x568, 8)` | `(ram, 0x568, 8), (const, 0x65f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5261 | `0x50b1bc` | **INDIRECT** | `(ram, 0x734, 4)` | `(ram, 0x734, 4), (const, 0x65f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5262 | `0x50b1bc` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0x65f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5263 | `0x50b1bc` | **INDIRECT** | `(stack, 0xfffffffffffffd9c, 8)` | `(stack, 0xfffffffffffffd9c, 8), (const, 0x65f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5264 | `0x50b1bc` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x65f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5265 | `0x50b1bc` | **INDIRECT** | `(ram, 0x989e54, 1)` | `(ram, 0x989e54, 1), (const, 0x65f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5266 | `0x50b1bc` | **INDIRECT** | `(ram, 0x9bef08, 4)` | `(ram, 0x9bef08, 4), (const, 0x65f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5267 | `0x50b1bc` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0x65f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5268 | `0x50b1bc` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x65f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5269 | `0x50b1bc` | **SUBPIECE** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 5270 | `0x50b1bc` | **SUBPIECE** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ac, 4), (const, 0x2, 4)` | Extract a sub-piece (byte range) from a larger value |
| 5271 | `0x50b1bc` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x65f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5272 | `0x50b1bc` | **INDIRECT** | `(ram, 0xb001b4, 2)` | `(ram, 0xb001b4, 2), (const, 0x65f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5273 | `0x50b1bc` | **INDIRECT** | `(ram, 0xb001b6, 2)` | `(ram, 0xb001b6, 2), (const, 0x65f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5274 | `0x50b1bc` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x65f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5275 | `0x50b1bc` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x65f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5276 | `0x50b1bc` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x65f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5277 | `0x50b1bc` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x65f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5278 | `0x50b1bc` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x65f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5279 | `0x50b1bc` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x65f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5280 | `0x50b1bc` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x65f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5281 | `0x50b1bc` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x65f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5282 | `0x50b1bc` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0x65f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5283 | `0x50b1bc` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x65f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5284 | `0x50b1bc` | **INDIRECT** | `(ram, 0xcbb638, 4)` | `(ram, 0xcbb638, 4), (const, 0x65f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5285 | `0x50b1bc` | **INDIRECT** | `(ram, 0xcbb63c, 8)` | `(ram, 0xcbb63c, 8), (const, 0x65f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5286 | `0x50b1bc` | **INDIRECT** | `(ram, 0xcbb644, 4)` | `(ram, 0xcbb644, 4), (const, 0x65f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5287 | `0x50b1bc` | **INDIRECT** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1), (const, 0x65f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5288 | `0x50b1bc` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x65f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5289 | `0x50b1bc` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x65f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5290 | `0x50b1bc` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x65f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5291 | `0x50b1bc` | **INDIRECT** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (const, 0x65f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5292 | `0x50b1bc` | **INDIRECT** | `(ram, 0xd20dfd, 1)` | `(ram, 0xd20dfd, 1), (const, 0x65f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5293 | `0x50b1bc` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x65f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5294 | `0x50b1bc` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x65f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5295 | `0x50b1bc` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x65f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5296 | `0x50b1bc` | **INDIRECT** | `(ram, 0xe2b029, 1)` | `(ram, 0xe2b029, 1), (const, 0x65f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5297 | `0x50b1bc` | **INDIRECT** | `(ram, 0xe2b02c, 4)` | `(ram, 0xe2b02c, 4), (const, 0x65f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5298 | `0x50b1bc` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x65f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5299 | `0x50b1c0` | **CALL** | `` | `(ram, 0x321fd0, 8)` | Direct function call |
| 5300 | `0x50b1c0` | **INDIRECT** | `(ram, 0x568, 8)` | `(ram, 0x568, 8), (const, 0x661, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5301 | `0x50b1c0` | **INDIRECT** | `(ram, 0x734, 4)` | `(ram, 0x734, 4), (const, 0x661, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5302 | `0x50b1c0` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0x661, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5303 | `0x50b1c0` | **INDIRECT** | `(stack, 0xfffffffffffffd9c, 8)` | `(stack, 0xfffffffffffffd9c, 8), (const, 0x661, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5304 | `0x50b1c0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x661, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5305 | `0x50b1c0` | **INDIRECT** | `(ram, 0x989e54, 1)` | `(ram, 0x989e54, 1), (const, 0x661, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5306 | `0x50b1c0` | **INDIRECT** | `(ram, 0x9bef08, 4)` | `(ram, 0x9bef08, 4), (const, 0x661, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5307 | `0x50b1c0` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0x661, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5308 | `0x50b1c0` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x661, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5309 | `0x50b1c0` | **SUBPIECE** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 5310 | `0x50b1c0` | **SUBPIECE** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ac, 4), (const, 0x2, 4)` | Extract a sub-piece (byte range) from a larger value |
| 5311 | `0x50b1c0` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x661, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5312 | `0x50b1c0` | **INDIRECT** | `(ram, 0xb001b4, 2)` | `(ram, 0xb001b4, 2), (const, 0x661, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5313 | `0x50b1c0` | **INDIRECT** | `(ram, 0xb001b6, 2)` | `(ram, 0xb001b6, 2), (const, 0x661, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5314 | `0x50b1c0` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x661, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5315 | `0x50b1c0` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x661, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5316 | `0x50b1c0` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x661, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5317 | `0x50b1c0` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x661, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5318 | `0x50b1c0` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x661, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5319 | `0x50b1c0` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x661, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5320 | `0x50b1c0` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x661, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5321 | `0x50b1c0` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x661, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5322 | `0x50b1c0` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0x661, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5323 | `0x50b1c0` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x661, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5324 | `0x50b1c0` | **INDIRECT** | `(ram, 0xcbb638, 4)` | `(ram, 0xcbb638, 4), (const, 0x661, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5325 | `0x50b1c0` | **INDIRECT** | `(ram, 0xcbb63c, 8)` | `(ram, 0xcbb63c, 8), (const, 0x661, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5326 | `0x50b1c0` | **INDIRECT** | `(ram, 0xcbb644, 4)` | `(ram, 0xcbb644, 4), (const, 0x661, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5327 | `0x50b1c0` | **INDIRECT** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1), (const, 0x661, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5328 | `0x50b1c0` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x661, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5329 | `0x50b1c0` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x661, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5330 | `0x50b1c0` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x661, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5331 | `0x50b1c0` | **INDIRECT** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (const, 0x661, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5332 | `0x50b1c0` | **INDIRECT** | `(ram, 0xd20dfd, 1)` | `(ram, 0xd20dfd, 1), (const, 0x661, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5333 | `0x50b1c0` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x661, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5334 | `0x50b1c0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x661, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5335 | `0x50b1c0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x661, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5336 | `0x50b1c0` | **INDIRECT** | `(ram, 0xe2b029, 1)` | `(ram, 0xe2b029, 1), (const, 0x661, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5337 | `0x50b1c0` | **INDIRECT** | `(ram, 0xe2b02c, 4)` | `(ram, 0xe2b02c, 4), (const, 0x661, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5338 | `0x50b1c0` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x661, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5339 | `0x50b1c4` | **BRANCH** | `` | `(ram, 0x50bd3c, 1)` | Unconditional jump to target address |
| 5340 | `0x50b1d0` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x1, 2)` | Direct function call |
| 5341 | `0x50b1d0` | **INDIRECT** | `(ram, 0x568, 8)` | `(ram, 0x568, 8), (const, 0x5f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5342 | `0x50b1d0` | **INDIRECT** | `(ram, 0x734, 4)` | `(ram, 0x734, 4), (const, 0x5f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5343 | `0x50b1d0` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0x5f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5344 | `0x50b1d0` | **INDIRECT** | `(stack, 0xfffffffffffffd9c, 8)` | `(stack, 0xfffffffffffffd9c, 8), (const, 0x5f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5345 | `0x50b1d0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(register, 0x4048, 8), (const, 0x5f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5346 | `0x50b1d0` | **INDIRECT** | `(ram, 0x989e54, 1)` | `(ram, 0x989e54, 1), (const, 0x5f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5347 | `0x50b1d0` | **INDIRECT** | `(ram, 0x9bef08, 4)` | `(ram, 0x9bef08, 4), (const, 0x5f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5348 | `0x50b1d0` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0x5f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5349 | `0x50b1d0` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x5f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5350 | `0x50b1d0` | **SUBPIECE** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 5351 | `0x50b1d0` | **SUBPIECE** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ac, 4), (const, 0x2, 4)` | Extract a sub-piece (byte range) from a larger value |
| 5352 | `0x50b1d0` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x5f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5353 | `0x50b1d0` | **INDIRECT** | `(ram, 0xb001b4, 2)` | `(ram, 0xb001b4, 2), (const, 0x5f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5354 | `0x50b1d0` | **INDIRECT** | `(ram, 0xb001b6, 2)` | `(ram, 0xb001b6, 2), (const, 0x5f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5355 | `0x50b1d0` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x5f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5356 | `0x50b1d0` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x5f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5357 | `0x50b1d0` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x5f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5358 | `0x50b1d0` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x5f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5359 | `0x50b1d0` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x5f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5360 | `0x50b1d0` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x5f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5361 | `0x50b1d0` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x5f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5362 | `0x50b1d0` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x5f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5363 | `0x50b1d0` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0x5f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5364 | `0x50b1d0` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x5f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5365 | `0x50b1d0` | **INDIRECT** | `(ram, 0xcbb638, 4)` | `(ram, 0xcbb638, 4), (const, 0x5f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5366 | `0x50b1d0` | **INDIRECT** | `(ram, 0xcbb63c, 8)` | `(ram, 0xcbb63c, 8), (const, 0x5f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5367 | `0x50b1d0` | **INDIRECT** | `(ram, 0xcbb644, 4)` | `(ram, 0xcbb644, 4), (const, 0x5f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5368 | `0x50b1d0` | **INDIRECT** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1), (const, 0x5f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5369 | `0x50b1d0` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x5f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5370 | `0x50b1d0` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x5f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5371 | `0x50b1d0` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x5f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5372 | `0x50b1d0` | **INDIRECT** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (const, 0x5f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5373 | `0x50b1d0` | **INDIRECT** | `(ram, 0xd20dfd, 1)` | `(ram, 0xd20dfd, 1), (const, 0x5f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5374 | `0x50b1d0` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x5f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5375 | `0x50b1d0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x5f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5376 | `0x50b1d0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x5f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5377 | `0x50b1d0` | **INDIRECT** | `(ram, 0xe2b029, 1)` | `(ram, 0xe2b029, 1), (const, 0x5f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5378 | `0x50b1d0` | **INDIRECT** | `(ram, 0xe2b02c, 4)` | `(ram, 0xe2b02c, 4), (const, 0x5f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5379 | `0x50b1d0` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x5f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5380 | `0x50b1e0` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0xb001ac, 4)` | Sign-extend integer to a larger bit-width |
| 5381 | `0x50b1f0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10001d8a, 8)` | Load value from memory address |
| 5382 | `0x50b1f0` | **PTRSUB** | `(unique, 0x100012b0, 8)` | `(const, 0x0, 8), (const, 0xcdc738, 8)` | Pointer subtraction or struct field offset access |
| 5383 | `0x50b1f0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100012b0, 8), (register, 0x4040, 8), (const, 0x1d8, 8)` | Pointer arithmetic with element-size scaling |
| 5384 | `0x50b1f0` | **PTRSUB** | `(unique, 0x10001d8a, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5385 | `0x50b1f4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5386 | `0x50b1f4` | **PTRSUB** | `(unique, 0x100021c4, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5387 | `0x50b1f4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100021c4, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 5388 | `0x50b1f8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31c7f0, 8), (register, 0x4000, 8)` | Direct function call |
| 5389 | `0x50b1f8` | **INDIRECT** | `(ram, 0x568, 8)` | `(ram, 0x568, 8), (const, 0x605, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5390 | `0x50b1f8` | **INDIRECT** | `(ram, 0x734, 4)` | `(ram, 0x734, 4), (const, 0x605, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5391 | `0x50b1f8` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0x605, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5392 | `0x50b1f8` | **INDIRECT** | `(stack, 0xfffffffffffffd9c, 8)` | `(stack, 0xfffffffffffffd9c, 8), (const, 0x605, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5393 | `0x50b1f8` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x605, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5394 | `0x50b1f8` | **INDIRECT** | `(ram, 0x989e54, 1)` | `(ram, 0x989e54, 1), (const, 0x605, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5395 | `0x50b1f8` | **INDIRECT** | `(ram, 0x9bef08, 4)` | `(ram, 0x9bef08, 4), (const, 0x605, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5396 | `0x50b1f8` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0x605, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5397 | `0x50b1f8` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x605, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5398 | `0x50b1f8` | **SUBPIECE** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 5399 | `0x50b1f8` | **SUBPIECE** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ac, 4), (const, 0x2, 4)` | Extract a sub-piece (byte range) from a larger value |
| 5400 | `0x50b1f8` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x605, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5401 | `0x50b1f8` | **INDIRECT** | `(ram, 0xb001b4, 2)` | `(ram, 0xb001b4, 2), (const, 0x605, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5402 | `0x50b1f8` | **INDIRECT** | `(ram, 0xb001b6, 2)` | `(ram, 0xb001b6, 2), (const, 0x605, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5403 | `0x50b1f8` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x605, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5404 | `0x50b1f8` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x605, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5405 | `0x50b1f8` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x605, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5406 | `0x50b1f8` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x605, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5407 | `0x50b1f8` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x605, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5408 | `0x50b1f8` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x605, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5409 | `0x50b1f8` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x605, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5410 | `0x50b1f8` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x605, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5411 | `0x50b1f8` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0x605, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5412 | `0x50b1f8` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x605, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5413 | `0x50b1f8` | **INDIRECT** | `(ram, 0xcbb638, 4)` | `(ram, 0xcbb638, 4), (const, 0x605, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5414 | `0x50b1f8` | **INDIRECT** | `(ram, 0xcbb63c, 8)` | `(ram, 0xcbb63c, 8), (const, 0x605, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5415 | `0x50b1f8` | **INDIRECT** | `(ram, 0xcbb644, 4)` | `(ram, 0xcbb644, 4), (const, 0x605, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5416 | `0x50b1f8` | **INDIRECT** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1), (const, 0x605, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5417 | `0x50b1f8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x605, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5418 | `0x50b1f8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x605, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5419 | `0x50b1f8` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x605, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5420 | `0x50b1f8` | **INDIRECT** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (const, 0x605, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5421 | `0x50b1f8` | **INDIRECT** | `(ram, 0xd20dfd, 1)` | `(ram, 0xd20dfd, 1), (const, 0x605, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5422 | `0x50b1f8` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x605, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5423 | `0x50b1f8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x605, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5424 | `0x50b1f8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x605, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5425 | `0x50b1f8` | **INDIRECT** | `(ram, 0xe2b029, 1)` | `(ram, 0xe2b029, 1), (const, 0x605, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5426 | `0x50b1f8` | **INDIRECT** | `(ram, 0xe2b02c, 4)` | `(ram, 0xe2b02c, 4), (const, 0x605, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5427 | `0x50b1f8` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x605, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5428 | `0x50b1fc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 5429 | `0x50b204` | **BRANCH** | `` | `(ram, 0x50bd34, 1)` | Unconditional jump to target address |
| 5430 | `0x50b210` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x1, 2)` | Direct function call |
| 5431 | `0x50b210` | **INDIRECT** | `(ram, 0x568, 8)` | `(ram, 0x568, 8), (const, 0x5e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5432 | `0x50b210` | **INDIRECT** | `(ram, 0x734, 4)` | `(ram, 0x734, 4), (const, 0x5e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5433 | `0x50b210` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0x5e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5434 | `0x50b210` | **INDIRECT** | `(stack, 0xfffffffffffffd9c, 8)` | `(stack, 0xfffffffffffffd9c, 8), (const, 0x5e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5435 | `0x50b210` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(register, 0x4048, 8), (const, 0x5e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5436 | `0x50b210` | **INDIRECT** | `(ram, 0x989e54, 1)` | `(ram, 0x989e54, 1), (const, 0x5e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5437 | `0x50b210` | **INDIRECT** | `(ram, 0x9bef08, 4)` | `(ram, 0x9bef08, 4), (const, 0x5e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5438 | `0x50b210` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0x5e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5439 | `0x50b210` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x5e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5440 | `0x50b210` | **SUBPIECE** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 5441 | `0x50b210` | **SUBPIECE** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ac, 4), (const, 0x2, 4)` | Extract a sub-piece (byte range) from a larger value |
| 5442 | `0x50b210` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x5e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5443 | `0x50b210` | **INDIRECT** | `(ram, 0xb001b4, 2)` | `(ram, 0xb001b4, 2), (const, 0x5e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5444 | `0x50b210` | **INDIRECT** | `(ram, 0xb001b6, 2)` | `(ram, 0xb001b6, 2), (const, 0x5e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5445 | `0x50b210` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x5e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5446 | `0x50b210` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x5e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5447 | `0x50b210` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x5e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5448 | `0x50b210` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x5e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5449 | `0x50b210` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x5e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5450 | `0x50b210` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x5e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5451 | `0x50b210` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x5e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5452 | `0x50b210` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x5e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5453 | `0x50b210` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0x5e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5454 | `0x50b210` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x5e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5455 | `0x50b210` | **INDIRECT** | `(ram, 0xcbb638, 4)` | `(ram, 0xcbb638, 4), (const, 0x5e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5456 | `0x50b210` | **INDIRECT** | `(ram, 0xcbb63c, 8)` | `(ram, 0xcbb63c, 8), (const, 0x5e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5457 | `0x50b210` | **INDIRECT** | `(ram, 0xcbb644, 4)` | `(ram, 0xcbb644, 4), (const, 0x5e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5458 | `0x50b210` | **INDIRECT** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1), (const, 0x5e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5459 | `0x50b210` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x5e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5460 | `0x50b210` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x5e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5461 | `0x50b210` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x5e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5462 | `0x50b210` | **INDIRECT** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (const, 0x5e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5463 | `0x50b210` | **INDIRECT** | `(ram, 0xd20dfd, 1)` | `(ram, 0xd20dfd, 1), (const, 0x5e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5464 | `0x50b210` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x5e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5465 | `0x50b210` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x5e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5466 | `0x50b210` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x5e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5467 | `0x50b210` | **INDIRECT** | `(ram, 0xe2b029, 1)` | `(ram, 0xe2b029, 1), (const, 0x5e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5468 | `0x50b210` | **INDIRECT** | `(ram, 0xe2b02c, 4)` | `(ram, 0xe2b02c, 4), (const, 0x5e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5469 | `0x50b210` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x5e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5470 | `0x50b220` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(ram, 0xb001ac, 4), (const, 0x1, 4)` | Integer subtraction |
| 5471 | `0x50b224` | **CALL** | `` | `(ram, 0x31c1e0, 8), (unique, 0x78c00, 4)` | Direct function call |
| 5472 | `0x50b224` | **INDIRECT** | `(ram, 0x568, 8)` | `(ram, 0x568, 8), (const, 0x5ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5473 | `0x50b224` | **INDIRECT** | `(ram, 0x734, 4)` | `(ram, 0x734, 4), (const, 0x5ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5474 | `0x50b224` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0x5ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5475 | `0x50b224` | **INDIRECT** | `(stack, 0xfffffffffffffd9c, 8)` | `(stack, 0xfffffffffffffd9c, 8), (const, 0x5ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5476 | `0x50b224` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x5ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5477 | `0x50b224` | **INDIRECT** | `(ram, 0x989e54, 1)` | `(ram, 0x989e54, 1), (const, 0x5ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5478 | `0x50b224` | **INDIRECT** | `(ram, 0x9bef08, 4)` | `(ram, 0x9bef08, 4), (const, 0x5ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5479 | `0x50b224` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0x5ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5480 | `0x50b224` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x5ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5481 | `0x50b224` | **SUBPIECE** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 5482 | `0x50b224` | **SUBPIECE** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ac, 4), (const, 0x2, 4)` | Extract a sub-piece (byte range) from a larger value |
| 5483 | `0x50b224` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x5ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5484 | `0x50b224` | **INDIRECT** | `(ram, 0xb001b4, 2)` | `(ram, 0xb001b4, 2), (const, 0x5ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5485 | `0x50b224` | **INDIRECT** | `(ram, 0xb001b6, 2)` | `(ram, 0xb001b6, 2), (const, 0x5ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5486 | `0x50b224` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x5ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5487 | `0x50b224` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x5ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5488 | `0x50b224` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x5ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5489 | `0x50b224` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x5ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5490 | `0x50b224` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x5ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5491 | `0x50b224` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x5ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5492 | `0x50b224` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x5ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5493 | `0x50b224` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x5ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5494 | `0x50b224` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0x5ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5495 | `0x50b224` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x5ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5496 | `0x50b224` | **INDIRECT** | `(ram, 0xcbb638, 4)` | `(ram, 0xcbb638, 4), (const, 0x5ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5497 | `0x50b224` | **INDIRECT** | `(ram, 0xcbb63c, 8)` | `(ram, 0xcbb63c, 8), (const, 0x5ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5498 | `0x50b224` | **INDIRECT** | `(ram, 0xcbb644, 4)` | `(ram, 0xcbb644, 4), (const, 0x5ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5499 | `0x50b224` | **INDIRECT** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1), (const, 0x5ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5500 | `0x50b224` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x5ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5501 | `0x50b224` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x5ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5502 | `0x50b224` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x5ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5503 | `0x50b224` | **INDIRECT** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (const, 0x5ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5504 | `0x50b224` | **INDIRECT** | `(ram, 0xd20dfd, 1)` | `(ram, 0xd20dfd, 1), (const, 0x5ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5505 | `0x50b224` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x5ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5506 | `0x50b224` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x5ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5507 | `0x50b224` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x5ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5508 | `0x50b224` | **INDIRECT** | `(ram, 0xe2b029, 1)` | `(ram, 0xe2b029, 1), (const, 0x5ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5509 | `0x50b224` | **INDIRECT** | `(ram, 0xe2b02c, 4)` | `(ram, 0xe2b02c, 4), (const, 0x5ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5510 | `0x50b224` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x5ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5511 | `0x50b228` | **BRANCH** | `` | `(ram, 0x50bd3c, 1)` | Unconditional jump to target address |
| 5512 | `0x50b234` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x326d20, 8), (unique, 0x100012b8, 8)` | Direct function call |
| 5513 | `0x50b234` | **INDIRECT** | `(ram, 0x568, 8)` | `(ram, 0x568, 8), (const, 0x5dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5514 | `0x50b234` | **INDIRECT** | `(ram, 0x734, 4)` | `(ram, 0x734, 4), (const, 0x5dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5515 | `0x50b234` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0x5dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5516 | `0x50b234` | **INDIRECT** | `(stack, 0xfffffffffffffd9c, 8)` | `(stack, 0xfffffffffffffd9c, 8), (const, 0x5dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5517 | `0x50b234` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(register, 0x4048, 8), (const, 0x5dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5518 | `0x50b234` | **INDIRECT** | `(ram, 0x989e54, 1)` | `(ram, 0x989e54, 1), (const, 0x5dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5519 | `0x50b234` | **INDIRECT** | `(ram, 0x9bef08, 4)` | `(ram, 0x9bef08, 4), (const, 0x5dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5520 | `0x50b234` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0x5dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5521 | `0x50b234` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x5dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5522 | `0x50b234` | **SUBPIECE** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 5523 | `0x50b234` | **SUBPIECE** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ac, 4), (const, 0x2, 4)` | Extract a sub-piece (byte range) from a larger value |
| 5524 | `0x50b234` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x5dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5525 | `0x50b234` | **INDIRECT** | `(ram, 0xb001b4, 2)` | `(ram, 0xb001b4, 2), (const, 0x5dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5526 | `0x50b234` | **INDIRECT** | `(ram, 0xb001b6, 2)` | `(ram, 0xb001b6, 2), (const, 0x5dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5527 | `0x50b234` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x5dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5528 | `0x50b234` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x5dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5529 | `0x50b234` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x5dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5530 | `0x50b234` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x5dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5531 | `0x50b234` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x5dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5532 | `0x50b234` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x5dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5533 | `0x50b234` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x5dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5534 | `0x50b234` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x5dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5535 | `0x50b234` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0x5dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5536 | `0x50b234` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x5dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5537 | `0x50b234` | **INDIRECT** | `(ram, 0xcbb638, 4)` | `(ram, 0xcbb638, 4), (const, 0x5dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5538 | `0x50b234` | **INDIRECT** | `(ram, 0xcbb63c, 8)` | `(ram, 0xcbb63c, 8), (const, 0x5dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5539 | `0x50b234` | **INDIRECT** | `(ram, 0xcbb644, 4)` | `(ram, 0xcbb644, 4), (const, 0x5dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5540 | `0x50b234` | **INDIRECT** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1), (const, 0x5dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5541 | `0x50b234` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x5dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5542 | `0x50b234` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x5dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5543 | `0x50b234` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x5dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5544 | `0x50b234` | **INDIRECT** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (const, 0x5dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5545 | `0x50b234` | **INDIRECT** | `(ram, 0xd20dfd, 1)` | `(ram, 0xd20dfd, 1), (const, 0x5dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5546 | `0x50b234` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x5dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5547 | `0x50b234` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x5dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5548 | `0x50b234` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x5dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5549 | `0x50b234` | **INDIRECT** | `(ram, 0xe2b029, 1)` | `(ram, 0xe2b029, 1), (const, 0x5dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5550 | `0x50b234` | **INDIRECT** | `(ram, 0xe2b02c, 4)` | `(ram, 0xe2b02c, 4), (const, 0x5dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5551 | `0x50b234` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x5dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5552 | `0x50b234` | **PTRSUB** | `(unique, 0x100012b8, 8)` | `(const, 0x0, 8), (const, 0xd1de40, 8)` | Pointer subtraction or struct field offset access |
| 5553 | `0x50b23c` | **BRANCH** | `` | `(ram, 0x50bd34, 1)` | Unconditional jump to target address |
| 5554 | `0x50b248` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x2, 2)` | Direct function call |
| 5555 | `0x50b248` | **INDIRECT** | `(ram, 0x568, 8)` | `(ram, 0x568, 8), (const, 0x5c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5556 | `0x50b248` | **INDIRECT** | `(ram, 0x734, 4)` | `(ram, 0x734, 4), (const, 0x5c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5557 | `0x50b248` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0x5c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5558 | `0x50b248` | **INDIRECT** | `(stack, 0xfffffffffffffd9c, 8)` | `(stack, 0xfffffffffffffd9c, 8), (const, 0x5c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5559 | `0x50b248` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(register, 0x4048, 8), (const, 0x5c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5560 | `0x50b248` | **INDIRECT** | `(ram, 0x989e54, 1)` | `(ram, 0x989e54, 1), (const, 0x5c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5561 | `0x50b248` | **INDIRECT** | `(ram, 0x9bef08, 4)` | `(ram, 0x9bef08, 4), (const, 0x5c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5562 | `0x50b248` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0x5c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5563 | `0x50b248` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x5c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5564 | `0x50b248` | **SUBPIECE** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 5565 | `0x50b248` | **SUBPIECE** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ac, 4), (const, 0x2, 4)` | Extract a sub-piece (byte range) from a larger value |
| 5566 | `0x50b248` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x5c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5567 | `0x50b248` | **INDIRECT** | `(ram, 0xb001b4, 2)` | `(ram, 0xb001b4, 2), (const, 0x5c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5568 | `0x50b248` | **INDIRECT** | `(ram, 0xb001b6, 2)` | `(ram, 0xb001b6, 2), (const, 0x5c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5569 | `0x50b248` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x5c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5570 | `0x50b248` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x5c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5571 | `0x50b248` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x5c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5572 | `0x50b248` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x5c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5573 | `0x50b248` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x5c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5574 | `0x50b248` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x5c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5575 | `0x50b248` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x5c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5576 | `0x50b248` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x5c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5577 | `0x50b248` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0x5c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5578 | `0x50b248` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x5c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5579 | `0x50b248` | **INDIRECT** | `(ram, 0xcbb638, 4)` | `(ram, 0xcbb638, 4), (const, 0x5c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5580 | `0x50b248` | **INDIRECT** | `(ram, 0xcbb63c, 8)` | `(ram, 0xcbb63c, 8), (const, 0x5c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5581 | `0x50b248` | **INDIRECT** | `(ram, 0xcbb644, 4)` | `(ram, 0xcbb644, 4), (const, 0x5c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5582 | `0x50b248` | **INDIRECT** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1), (const, 0x5c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5583 | `0x50b248` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x5c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5584 | `0x50b248` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x5c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5585 | `0x50b248` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x5c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5586 | `0x50b248` | **INDIRECT** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (const, 0x5c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5587 | `0x50b248` | **INDIRECT** | `(ram, 0xd20dfd, 1)` | `(ram, 0xd20dfd, 1), (const, 0x5c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5588 | `0x50b248` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x5c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5589 | `0x50b248` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x5c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5590 | `0x50b248` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x5c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5591 | `0x50b248` | **INDIRECT** | `(ram, 0xe2b029, 1)` | `(ram, 0xe2b029, 1), (const, 0x5c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5592 | `0x50b248` | **INDIRECT** | `(ram, 0xe2b02c, 4)` | `(ram, 0xe2b02c, 4), (const, 0x5c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5593 | `0x50b248` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x5c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5594 | `0x50b25c` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(ram, 0xb001b0, 4)` | P-code operation |
| 5595 | `0x50b260` | **BRANCH** | `` | `(ram, 0x50b618, 1)` | Unconditional jump to target address |
| 5596 | `0x50b26c` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x3, 2)` | Direct function call |
| 5597 | `0x50b26c` | **INDIRECT** | `(ram, 0x568, 8)` | `(ram, 0x568, 8), (const, 0x59c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5598 | `0x50b26c` | **INDIRECT** | `(ram, 0x734, 4)` | `(ram, 0x734, 4), (const, 0x59c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5599 | `0x50b26c` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0x59c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5600 | `0x50b26c` | **INDIRECT** | `(stack, 0xfffffffffffffd9c, 8)` | `(stack, 0xfffffffffffffd9c, 8), (const, 0x59c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5601 | `0x50b26c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(register, 0x4048, 8), (const, 0x59c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5602 | `0x50b26c` | **INDIRECT** | `(ram, 0x989e54, 1)` | `(ram, 0x989e54, 1), (const, 0x59c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5603 | `0x50b26c` | **INDIRECT** | `(ram, 0x9bef08, 4)` | `(ram, 0x9bef08, 4), (const, 0x59c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5604 | `0x50b26c` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0x59c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5605 | `0x50b26c` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x59c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5606 | `0x50b26c` | **SUBPIECE** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 5607 | `0x50b26c` | **SUBPIECE** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ac, 4), (const, 0x2, 4)` | Extract a sub-piece (byte range) from a larger value |
| 5608 | `0x50b26c` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x59c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5609 | `0x50b26c` | **INDIRECT** | `(ram, 0xb001b4, 2)` | `(ram, 0xb001b4, 2), (const, 0x59c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5610 | `0x50b26c` | **INDIRECT** | `(ram, 0xb001b6, 2)` | `(ram, 0xb001b6, 2), (const, 0x59c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5611 | `0x50b26c` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x59c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5612 | `0x50b26c` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x59c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5613 | `0x50b26c` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x59c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5614 | `0x50b26c` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x59c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5615 | `0x50b26c` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x59c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5616 | `0x50b26c` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x59c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5617 | `0x50b26c` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x59c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5618 | `0x50b26c` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x59c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5619 | `0x50b26c` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0x59c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5620 | `0x50b26c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x59c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5621 | `0x50b26c` | **INDIRECT** | `(ram, 0xcbb638, 4)` | `(ram, 0xcbb638, 4), (const, 0x59c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5622 | `0x50b26c` | **INDIRECT** | `(ram, 0xcbb63c, 8)` | `(ram, 0xcbb63c, 8), (const, 0x59c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5623 | `0x50b26c` | **INDIRECT** | `(ram, 0xcbb644, 4)` | `(ram, 0xcbb644, 4), (const, 0x59c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5624 | `0x50b26c` | **INDIRECT** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1), (const, 0x59c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5625 | `0x50b26c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x59c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5626 | `0x50b26c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x59c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5627 | `0x50b26c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x59c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5628 | `0x50b26c` | **INDIRECT** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (const, 0x59c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5629 | `0x50b26c` | **INDIRECT** | `(ram, 0xd20dfd, 1)` | `(ram, 0xd20dfd, 1), (const, 0x59c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5630 | `0x50b26c` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x59c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5631 | `0x50b26c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x59c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5632 | `0x50b26c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x59c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5633 | `0x50b26c` | **INDIRECT** | `(ram, 0xe2b029, 1)` | `(ram, 0xe2b029, 1), (const, 0x59c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5634 | `0x50b26c` | **INDIRECT** | `(ram, 0xe2b02c, 4)` | `(ram, 0xe2b02c, 4), (const, 0x59c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5635 | `0x50b26c` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x59c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5636 | `0x50b280` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 5637 | `0x50b28c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100015d0, 8)` | Load value from memory address |
| 5638 | `0x50b28c` | **PTRSUB** | `(unique, 0x100015d0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5639 | `0x50b294` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x100026bc, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 5640 | `0x50b294` | **CAST** | `(unique, 0x100026bc, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 5641 | `0x50b298` | **INT_ZEXT** | `(unique, 0x10001db2, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 5642 | `0x50b298` | **INT_ZEXT** | `(unique, 0x10001dba, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 5643 | `0x50b29c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 5644 | `0x50b29c` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(ram, 0xb001b0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 5645 | `0x50b29c` | **INDIRECT** | `(ram, 0x568, 8)` | `(ram, 0x568, 8), (const, 0x5ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5646 | `0x50b29c` | **INDIRECT** | `(ram, 0x734, 4)` | `(ram, 0x734, 4), (const, 0x5ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5647 | `0x50b29c` | **INDIRECT** | `(ram, 0x989e54, 1)` | `(ram, 0x989e54, 1), (const, 0x5ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5648 | `0x50b29c` | **INDIRECT** | `(ram, 0x9bef08, 4)` | `(ram, 0x9bef08, 4), (const, 0x5ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5649 | `0x50b29c` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0x5ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5650 | `0x50b29c` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x5ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5651 | `0x50b29c` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x5ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5652 | `0x50b29c` | **INDIRECT** | `(ram, 0xb001b4, 2)` | `(ram, 0xb001b4, 2), (const, 0x5ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5653 | `0x50b29c` | **INDIRECT** | `(ram, 0xb001b6, 2)` | `(ram, 0xb001b6, 2), (const, 0x5ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5654 | `0x50b29c` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x5ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5655 | `0x50b29c` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x5ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5656 | `0x50b29c` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x5ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5657 | `0x50b29c` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x5ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5658 | `0x50b29c` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x5ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5659 | `0x50b29c` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x5ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5660 | `0x50b29c` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x5ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5661 | `0x50b29c` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x5ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5662 | `0x50b29c` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0x5ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5663 | `0x50b29c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x5ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5664 | `0x50b29c` | **INDIRECT** | `(ram, 0xcbb638, 4)` | `(ram, 0xcbb638, 4), (const, 0x5ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5665 | `0x50b29c` | **INDIRECT** | `(ram, 0xcbb63c, 8)` | `(ram, 0xcbb63c, 8), (const, 0x5ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5666 | `0x50b29c` | **INDIRECT** | `(ram, 0xcbb644, 4)` | `(ram, 0xcbb644, 4), (const, 0x5ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5667 | `0x50b29c` | **INDIRECT** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1), (const, 0x5ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5668 | `0x50b29c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x5ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5669 | `0x50b29c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x5ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5670 | `0x50b29c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x5ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5671 | `0x50b29c` | **INDIRECT** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (const, 0x5ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5672 | `0x50b29c` | **INDIRECT** | `(ram, 0xd20dfd, 1)` | `(ram, 0xd20dfd, 1), (const, 0x5ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5673 | `0x50b29c` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x5ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5674 | `0x50b29c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x5ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5675 | `0x50b29c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x5ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5676 | `0x50b29c` | **INDIRECT** | `(ram, 0xe2b029, 1)` | `(ram, 0xe2b029, 1), (const, 0x5ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5677 | `0x50b29c` | **INDIRECT** | `(ram, 0xe2b02c, 4)` | `(ram, 0xe2b02c, 4), (const, 0x5ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5678 | `0x50b29c` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x5ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5679 | `0x50b29c` | **PTRADD** | `(unique, 0x10001dc2, 8)` | `(register, 0x4040, 8), (unique, 0x10001db2, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 5680 | `0x50b29c` | **PTRSUB** | `(unique, 0x10001dca, 8)` | `(unique, 0x10001dc2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5681 | `0x50b29c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10001dca, 8), (const, 0x576, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5682 | `0x50b2a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 5683 | `0x50b2a4` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(ram, 0xb001b4, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 5684 | `0x50b2a4` | **INDIRECT** | `(ram, 0x568, 8)` | `(ram, 0x568, 8), (const, 0x5c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5685 | `0x50b2a4` | **INDIRECT** | `(ram, 0x734, 4)` | `(ram, 0x734, 4), (const, 0x5c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5686 | `0x50b2a4` | **INDIRECT** | `(ram, 0x989e54, 1)` | `(ram, 0x989e54, 1), (const, 0x5c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5687 | `0x50b2a4` | **INDIRECT** | `(ram, 0x9bef08, 4)` | `(ram, 0x9bef08, 4), (const, 0x5c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5688 | `0x50b2a4` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0x5c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5689 | `0x50b2a4` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x5c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5690 | `0x50b2a4` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x5c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5691 | `0x50b2a4` | **INDIRECT** | `(ram, 0xb001b4, 2)` | `(ram, 0xb001b4, 2), (const, 0x5c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5692 | `0x50b2a4` | **INDIRECT** | `(ram, 0xb001b6, 2)` | `(ram, 0xb001b6, 2), (const, 0x5c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5693 | `0x50b2a4` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x5c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5694 | `0x50b2a4` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x5c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5695 | `0x50b2a4` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x5c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5696 | `0x50b2a4` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x5c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5697 | `0x50b2a4` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x5c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5698 | `0x50b2a4` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x5c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5699 | `0x50b2a4` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x5c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5700 | `0x50b2a4` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x5c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5701 | `0x50b2a4` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0x5c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5702 | `0x50b2a4` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x5c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5703 | `0x50b2a4` | **INDIRECT** | `(ram, 0xcbb638, 4)` | `(ram, 0xcbb638, 4), (const, 0x5c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5704 | `0x50b2a4` | **INDIRECT** | `(ram, 0xcbb63c, 8)` | `(ram, 0xcbb63c, 8), (const, 0x5c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5705 | `0x50b2a4` | **INDIRECT** | `(ram, 0xcbb644, 4)` | `(ram, 0xcbb644, 4), (const, 0x5c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5706 | `0x50b2a4` | **INDIRECT** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1), (const, 0x5c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5707 | `0x50b2a4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x5c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5708 | `0x50b2a4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x5c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5709 | `0x50b2a4` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x5c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5710 | `0x50b2a4` | **INDIRECT** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (const, 0x5c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5711 | `0x50b2a4` | **INDIRECT** | `(ram, 0xd20dfd, 1)` | `(ram, 0xd20dfd, 1), (const, 0x5c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5712 | `0x50b2a4` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x5c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5713 | `0x50b2a4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x5c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5714 | `0x50b2a4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x5c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5715 | `0x50b2a4` | **INDIRECT** | `(ram, 0xe2b029, 1)` | `(ram, 0xe2b029, 1), (const, 0x5c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5716 | `0x50b2a4` | **INDIRECT** | `(ram, 0xe2b02c, 4)` | `(ram, 0xe2b02c, 4), (const, 0x5c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5717 | `0x50b2a4` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x5c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5718 | `0x50b2a4` | **PTRADD** | `(unique, 0x10001dda, 8)` | `(register, 0x4040, 8), (unique, 0x10001dba, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 5719 | `0x50b2a4` | **PTRSUB** | `(unique, 0x10001de2, 8)` | `(unique, 0x10001dda, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5720 | `0x50b2a4` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10001de2, 8), (const, 0x577, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5721 | `0x50b2a8` | **BRANCH** | `` | `(ram, 0x50bd40, 1)` | Unconditional jump to target address |
| 5722 | `0x50b2a8` | **COPY** | `(unique, 0x10002564, 4)` | `(ram, 0xb001ac, 4)` | Direct copy/assignment of a value |
| 5723 | `0x50b2b4` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x1, 2)` | Direct function call |
| 5724 | `0x50b2b4` | **INDIRECT** | `(ram, 0x568, 8)` | `(ram, 0x568, 8), (const, 0x572, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5725 | `0x50b2b4` | **INDIRECT** | `(ram, 0x734, 4)` | `(ram, 0x734, 4), (const, 0x572, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5726 | `0x50b2b4` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0x572, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5727 | `0x50b2b4` | **INDIRECT** | `(stack, 0xfffffffffffffd9c, 8)` | `(stack, 0xfffffffffffffd9c, 8), (const, 0x572, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5728 | `0x50b2b4` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(register, 0x4048, 8), (const, 0x572, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5729 | `0x50b2b4` | **INDIRECT** | `(ram, 0x989e54, 1)` | `(ram, 0x989e54, 1), (const, 0x572, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5730 | `0x50b2b4` | **INDIRECT** | `(ram, 0x9bef08, 4)` | `(ram, 0x9bef08, 4), (const, 0x572, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5731 | `0x50b2b4` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0x572, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5732 | `0x50b2b4` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x572, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5733 | `0x50b2b4` | **SUBPIECE** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 5734 | `0x50b2b4` | **SUBPIECE** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ac, 4), (const, 0x2, 4)` | Extract a sub-piece (byte range) from a larger value |
| 5735 | `0x50b2b4` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x572, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5736 | `0x50b2b4` | **INDIRECT** | `(ram, 0xb001b4, 2)` | `(ram, 0xb001b4, 2), (const, 0x572, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5737 | `0x50b2b4` | **INDIRECT** | `(ram, 0xb001b6, 2)` | `(ram, 0xb001b6, 2), (const, 0x572, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5738 | `0x50b2b4` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x572, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5739 | `0x50b2b4` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x572, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5740 | `0x50b2b4` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x572, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5741 | `0x50b2b4` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x572, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5742 | `0x50b2b4` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x572, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5743 | `0x50b2b4` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x572, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5744 | `0x50b2b4` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x572, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5745 | `0x50b2b4` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x572, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5746 | `0x50b2b4` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0x572, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5747 | `0x50b2b4` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x572, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5748 | `0x50b2b4` | **INDIRECT** | `(ram, 0xcbb638, 4)` | `(ram, 0xcbb638, 4), (const, 0x572, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5749 | `0x50b2b4` | **INDIRECT** | `(ram, 0xcbb63c, 8)` | `(ram, 0xcbb63c, 8), (const, 0x572, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5750 | `0x50b2b4` | **INDIRECT** | `(ram, 0xcbb644, 4)` | `(ram, 0xcbb644, 4), (const, 0x572, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5751 | `0x50b2b4` | **INDIRECT** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1), (const, 0x572, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5752 | `0x50b2b4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x572, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5753 | `0x50b2b4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x572, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5754 | `0x50b2b4` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x572, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5755 | `0x50b2b4` | **INDIRECT** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (const, 0x572, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5756 | `0x50b2b4` | **INDIRECT** | `(ram, 0xd20dfd, 1)` | `(ram, 0xd20dfd, 1), (const, 0x572, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5757 | `0x50b2b4` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x572, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5758 | `0x50b2b4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x572, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5759 | `0x50b2b4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x572, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5760 | `0x50b2b4` | **INDIRECT** | `(ram, 0xe2b029, 1)` | `(ram, 0xe2b029, 1), (const, 0x572, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5761 | `0x50b2b4` | **INDIRECT** | `(ram, 0xe2b02c, 4)` | `(ram, 0xe2b02c, 4), (const, 0x572, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5762 | `0x50b2b4` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x572, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5763 | `0x50b2c8` | **COPY** | `(register, 0x4008, 2)` | `(const, 0x2, 2)` | Direct copy/assignment of a value |
| 5764 | `0x50b2d4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100015d8, 8)` | Load value from memory address |
| 5765 | `0x50b2d4` | **PTRSUB** | `(unique, 0x100015d8, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5766 | `0x50b2dc` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x100026b8, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 5767 | `0x50b2dc` | **CAST** | `(unique, 0x100026b8, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 5768 | `0x50b2e0` | **INT_ZEXT** | `(unique, 0x10001e12, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 5769 | `0x50b2e0` | **INT_ZEXT** | `(unique, 0x10001e1a, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 5770 | `0x50b2e4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 5771 | `0x50b2e4` | **PTRADD** | `(unique, 0x10001e22, 8)` | `(register, 0x4040, 8), (unique, 0x10001e12, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 5772 | `0x50b2e4` | **PTRSUB** | `(unique, 0x10001e2a, 8)` | `(unique, 0x10001e22, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5773 | `0x50b2e4` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10001e2a, 8), (const, 0x576, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5774 | `0x50b2e8` | **INT_ZEXT** | `(unique, 0x1000102a, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 5775 | `0x50b2ec` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 5776 | `0x50b2ec` | **PTRADD** | `(unique, 0x10001e3a, 8)` | `(register, 0x4040, 8), (unique, 0x10001e1a, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 5777 | `0x50b2ec` | **PTRSUB** | `(unique, 0x10001e42, 8)` | `(unique, 0x10001e3a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5778 | `0x50b2ec` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10001e42, 8), (const, 0x577, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5779 | `0x50b2f0` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 5780 | `0x50b2f4` | **BRANCH** | `` | `(ram, 0x50b928, 1)` | Unconditional jump to target address |
| 5781 | `0x50b2f8` | **CALL** | `` | `(ram, 0x3198a0, 8)` | Direct function call |
| 5782 | `0x50b2f8` | **INDIRECT** | `(ram, 0x568, 8)` | `(ram, 0x568, 8), (const, 0x56d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5783 | `0x50b2f8` | **INDIRECT** | `(ram, 0x734, 4)` | `(ram, 0x734, 4), (const, 0x56d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5784 | `0x50b2f8` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0x56d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5785 | `0x50b2f8` | **INDIRECT** | `(stack, 0xfffffffffffffd9c, 8)` | `(stack, 0xfffffffffffffd9c, 8), (const, 0x56d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5786 | `0x50b2f8` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(register, 0x4048, 8), (const, 0x56d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5787 | `0x50b2f8` | **INDIRECT** | `(ram, 0x989e54, 1)` | `(ram, 0x989e54, 1), (const, 0x56d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5788 | `0x50b2f8` | **INDIRECT** | `(ram, 0x9bef08, 4)` | `(ram, 0x9bef08, 4), (const, 0x56d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5789 | `0x50b2f8` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0x56d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5790 | `0x50b2f8` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x56d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5791 | `0x50b2f8` | **SUBPIECE** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 5792 | `0x50b2f8` | **SUBPIECE** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ac, 4), (const, 0x2, 4)` | Extract a sub-piece (byte range) from a larger value |
| 5793 | `0x50b2f8` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x56d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5794 | `0x50b2f8` | **INDIRECT** | `(ram, 0xb001b4, 2)` | `(ram, 0xb001b4, 2), (const, 0x56d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5795 | `0x50b2f8` | **INDIRECT** | `(ram, 0xb001b6, 2)` | `(ram, 0xb001b6, 2), (const, 0x56d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5796 | `0x50b2f8` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x56d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5797 | `0x50b2f8` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x56d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5798 | `0x50b2f8` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x56d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5799 | `0x50b2f8` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x56d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5800 | `0x50b2f8` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x56d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5801 | `0x50b2f8` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x56d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5802 | `0x50b2f8` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x56d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5803 | `0x50b2f8` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x56d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5804 | `0x50b2f8` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0x56d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5805 | `0x50b2f8` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x56d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5806 | `0x50b2f8` | **INDIRECT** | `(ram, 0xcbb638, 4)` | `(ram, 0xcbb638, 4), (const, 0x56d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5807 | `0x50b2f8` | **INDIRECT** | `(ram, 0xcbb63c, 8)` | `(ram, 0xcbb63c, 8), (const, 0x56d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5808 | `0x50b2f8` | **INDIRECT** | `(ram, 0xcbb644, 4)` | `(ram, 0xcbb644, 4), (const, 0x56d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5809 | `0x50b2f8` | **INDIRECT** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1), (const, 0x56d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5810 | `0x50b2f8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x56d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5811 | `0x50b2f8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x56d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5812 | `0x50b2f8` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x56d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5813 | `0x50b2f8` | **INDIRECT** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (const, 0x56d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5814 | `0x50b2f8` | **INDIRECT** | `(ram, 0xd20dfd, 1)` | `(ram, 0xd20dfd, 1), (const, 0x56d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5815 | `0x50b2f8` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x56d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5816 | `0x50b2f8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x56d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5817 | `0x50b2f8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x56d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5818 | `0x50b2f8` | **INDIRECT** | `(ram, 0xe2b029, 1)` | `(ram, 0xe2b029, 1), (const, 0x56d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5819 | `0x50b2f8` | **INDIRECT** | `(ram, 0xe2b02c, 4)` | `(ram, 0xe2b02c, 4), (const, 0x56d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5820 | `0x50b2f8` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x56d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5821 | `0x50b2fc` | **BRANCH** | `` | `(ram, 0x50bd3c, 1)` | Unconditional jump to target address |
| 5822 | `0x50b308` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x1, 2)` | Direct function call |
| 5823 | `0x50b308` | **INDIRECT** | `(ram, 0x568, 8)` | `(ram, 0x568, 8), (const, 0x54f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5824 | `0x50b308` | **INDIRECT** | `(ram, 0x734, 4)` | `(ram, 0x734, 4), (const, 0x54f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5825 | `0x50b308` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0x54f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5826 | `0x50b308` | **INDIRECT** | `(stack, 0xfffffffffffffd9c, 8)` | `(stack, 0xfffffffffffffd9c, 8), (const, 0x54f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5827 | `0x50b308` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(register, 0x4048, 8), (const, 0x54f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5828 | `0x50b308` | **INDIRECT** | `(ram, 0x989e54, 1)` | `(ram, 0x989e54, 1), (const, 0x54f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5829 | `0x50b308` | **INDIRECT** | `(ram, 0x9bef08, 4)` | `(ram, 0x9bef08, 4), (const, 0x54f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5830 | `0x50b308` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0x54f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5831 | `0x50b308` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x54f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5832 | `0x50b308` | **SUBPIECE** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 5833 | `0x50b308` | **SUBPIECE** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ac, 4), (const, 0x2, 4)` | Extract a sub-piece (byte range) from a larger value |
| 5834 | `0x50b308` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x54f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5835 | `0x50b308` | **INDIRECT** | `(ram, 0xb001b4, 2)` | `(ram, 0xb001b4, 2), (const, 0x54f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5836 | `0x50b308` | **INDIRECT** | `(ram, 0xb001b6, 2)` | `(ram, 0xb001b6, 2), (const, 0x54f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5837 | `0x50b308` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x54f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5838 | `0x50b308` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x54f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5839 | `0x50b308` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x54f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5840 | `0x50b308` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x54f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5841 | `0x50b308` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x54f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5842 | `0x50b308` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x54f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5843 | `0x50b308` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x54f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5844 | `0x50b308` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x54f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5845 | `0x50b308` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0x54f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5846 | `0x50b308` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x54f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5847 | `0x50b308` | **INDIRECT** | `(ram, 0xcbb638, 4)` | `(ram, 0xcbb638, 4), (const, 0x54f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5848 | `0x50b308` | **INDIRECT** | `(ram, 0xcbb63c, 8)` | `(ram, 0xcbb63c, 8), (const, 0x54f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5849 | `0x50b308` | **INDIRECT** | `(ram, 0xcbb644, 4)` | `(ram, 0xcbb644, 4), (const, 0x54f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5850 | `0x50b308` | **INDIRECT** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1), (const, 0x54f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5851 | `0x50b308` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x54f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5852 | `0x50b308` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x54f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5853 | `0x50b308` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x54f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5854 | `0x50b308` | **INDIRECT** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (const, 0x54f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5855 | `0x50b308` | **INDIRECT** | `(ram, 0xd20dfd, 1)` | `(ram, 0xd20dfd, 1), (const, 0x54f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5856 | `0x50b308` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x54f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5857 | `0x50b308` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x54f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5858 | `0x50b308` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x54f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5859 | `0x50b308` | **INDIRECT** | `(ram, 0xe2b029, 1)` | `(ram, 0xe2b029, 1), (const, 0x54f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5860 | `0x50b308` | **INDIRECT** | `(ram, 0xe2b02c, 4)` | `(ram, 0xe2b02c, 4), (const, 0x54f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5861 | `0x50b308` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x54f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5862 | `0x50b320` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 5863 | `0x50b328` | **BOOL_NEGATE** | `(unique, 0x4600, 1)` | `(register, 0x108, 1)` | Boolean NOT (logical negation) |
| 5864 | `0x50b330` | **CALL** | `` | `(ram, 0x31a590, 8), (register, 0x108, 1)` | Direct function call |
| 5865 | `0x50b330` | **INDIRECT** | `(ram, 0x568, 8)` | `(ram, 0x568, 8), (const, 0x56a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5866 | `0x50b330` | **INDIRECT** | `(ram, 0x734, 4)` | `(ram, 0x734, 4), (const, 0x56a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5867 | `0x50b330` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0x56a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5868 | `0x50b330` | **INDIRECT** | `(stack, 0xfffffffffffffd9c, 8)` | `(stack, 0xfffffffffffffd9c, 8), (const, 0x56a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5869 | `0x50b330` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x56a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5870 | `0x50b330` | **INDIRECT** | `(ram, 0x989e54, 1)` | `(ram, 0x989e54, 1), (const, 0x56a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5871 | `0x50b330` | **INDIRECT** | `(ram, 0x9bef08, 4)` | `(ram, 0x9bef08, 4), (const, 0x56a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5872 | `0x50b330` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(unique, 0x4600, 1), (const, 0x56a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5873 | `0x50b330` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x56a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5874 | `0x50b330` | **SUBPIECE** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 5875 | `0x50b330` | **SUBPIECE** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ac, 4), (const, 0x2, 4)` | Extract a sub-piece (byte range) from a larger value |
| 5876 | `0x50b330` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x56a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5877 | `0x50b330` | **INDIRECT** | `(ram, 0xb001b4, 2)` | `(ram, 0xb001b4, 2), (const, 0x56a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5878 | `0x50b330` | **INDIRECT** | `(ram, 0xb001b6, 2)` | `(ram, 0xb001b6, 2), (const, 0x56a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5879 | `0x50b330` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x56a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5880 | `0x50b330` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x56a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5881 | `0x50b330` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x56a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5882 | `0x50b330` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x56a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5883 | `0x50b330` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x56a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5884 | `0x50b330` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x56a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5885 | `0x50b330` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x56a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5886 | `0x50b330` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x56a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5887 | `0x50b330` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0x56a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5888 | `0x50b330` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x56a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5889 | `0x50b330` | **INDIRECT** | `(ram, 0xcbb638, 4)` | `(ram, 0xcbb638, 4), (const, 0x56a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5890 | `0x50b330` | **INDIRECT** | `(ram, 0xcbb63c, 8)` | `(ram, 0xcbb63c, 8), (const, 0x56a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5891 | `0x50b330` | **INDIRECT** | `(ram, 0xcbb644, 4)` | `(ram, 0xcbb644, 4), (const, 0x56a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5892 | `0x50b330` | **INDIRECT** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1), (const, 0x56a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5893 | `0x50b330` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x56a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5894 | `0x50b330` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x56a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5895 | `0x50b330` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x56a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5896 | `0x50b330` | **INDIRECT** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (const, 0x56a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5897 | `0x50b330` | **INDIRECT** | `(ram, 0xd20dfd, 1)` | `(ram, 0xd20dfd, 1), (const, 0x56a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5898 | `0x50b330` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x56a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5899 | `0x50b330` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x56a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5900 | `0x50b330` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x56a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5901 | `0x50b330` | **INDIRECT** | `(ram, 0xe2b029, 1)` | `(ram, 0xe2b029, 1), (const, 0x56a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5902 | `0x50b330` | **INDIRECT** | `(ram, 0xe2b02c, 4)` | `(ram, 0xe2b02c, 4), (const, 0x56a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5903 | `0x50b330` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x56a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5904 | `0x50b334` | **BRANCH** | `` | `(ram, 0x50bd3c, 1)` | Unconditional jump to target address |
| 5905 | `0x50b340` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x1, 2)` | Direct function call |
| 5906 | `0x50b340` | **INDIRECT** | `(ram, 0x568, 8)` | `(ram, 0x568, 8), (const, 0x505, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5907 | `0x50b340` | **INDIRECT** | `(ram, 0x734, 4)` | `(ram, 0x734, 4), (const, 0x505, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5908 | `0x50b340` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0x505, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5909 | `0x50b340` | **INDIRECT** | `(stack, 0xfffffffffffffd9c, 8)` | `(stack, 0xfffffffffffffd9c, 8), (const, 0x505, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5910 | `0x50b340` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(register, 0x4048, 8), (const, 0x505, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5911 | `0x50b340` | **INDIRECT** | `(ram, 0x989e54, 1)` | `(ram, 0x989e54, 1), (const, 0x505, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5912 | `0x50b340` | **INDIRECT** | `(ram, 0x9bef08, 4)` | `(ram, 0x9bef08, 4), (const, 0x505, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5913 | `0x50b340` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0x505, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5914 | `0x50b340` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x505, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5915 | `0x50b340` | **SUBPIECE** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 5916 | `0x50b340` | **SUBPIECE** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ac, 4), (const, 0x2, 4)` | Extract a sub-piece (byte range) from a larger value |
| 5917 | `0x50b340` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x505, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5918 | `0x50b340` | **INDIRECT** | `(ram, 0xb001b4, 2)` | `(ram, 0xb001b4, 2), (const, 0x505, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5919 | `0x50b340` | **INDIRECT** | `(ram, 0xb001b6, 2)` | `(ram, 0xb001b6, 2), (const, 0x505, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5920 | `0x50b340` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x505, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5921 | `0x50b340` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x505, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5922 | `0x50b340` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x505, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5923 | `0x50b340` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x505, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5924 | `0x50b340` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x505, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5925 | `0x50b340` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x505, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5926 | `0x50b340` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x505, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5927 | `0x50b340` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x505, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5928 | `0x50b340` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0x505, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5929 | `0x50b340` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x505, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5930 | `0x50b340` | **INDIRECT** | `(ram, 0xcbb638, 4)` | `(ram, 0xcbb638, 4), (const, 0x505, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5931 | `0x50b340` | **INDIRECT** | `(ram, 0xcbb63c, 8)` | `(ram, 0xcbb63c, 8), (const, 0x505, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5932 | `0x50b340` | **INDIRECT** | `(ram, 0xcbb644, 4)` | `(ram, 0xcbb644, 4), (const, 0x505, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5933 | `0x50b340` | **INDIRECT** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1), (const, 0x505, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5934 | `0x50b340` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x505, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5935 | `0x50b340` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x505, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5936 | `0x50b340` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x505, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5937 | `0x50b340` | **INDIRECT** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (const, 0x505, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5938 | `0x50b340` | **INDIRECT** | `(ram, 0xd20dfd, 1)` | `(ram, 0xd20dfd, 1), (const, 0x505, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5939 | `0x50b340` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x505, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5940 | `0x50b340` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x505, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5941 | `0x50b340` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x505, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5942 | `0x50b340` | **INDIRECT** | `(ram, 0xe2b029, 1)` | `(ram, 0xe2b029, 1), (const, 0x505, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5943 | `0x50b340` | **INDIRECT** | `(ram, 0xe2b02c, 4)` | `(ram, 0xe2b02c, 4), (const, 0x505, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5944 | `0x50b340` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x505, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5945 | `0x50b350` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 5946 | `0x50b350` | **CBRANCH** | `` | `(ram, 0x50ba60, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 5947 | `0x50b35c` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x100026a4, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 5948 | `0x50b35c` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 5949 | `0x50b35c` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 5950 | `0x50b35c` | **CAST** | `(unique, 0x100026a4, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 5951 | `0x50b364` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5952 | `0x50b364` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 5953 | `0x50b368` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4058, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5954 | `0x50b368` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 5955 | `0x50b36c` | **INT_AND** | `(unique, 0x9400, 4)` | `(ram, 0xb001ac, 4), (const, 0xff, 4)` | Bitwise AND |
| 5956 | `0x50b36c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 4), (unique, 0x9400, 4)` | Integer inequality comparison (!=) |
| 5957 | `0x50b36c` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 5958 | `0x50b370` | **CBRANCH** | `` | `(ram, 0x50ba60, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 5959 | `0x50b374` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100015e8, 8)` | Load value from memory address |
| 5960 | `0x50b374` | **PTRSUB** | `(unique, 0x100015e8, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5961 | `0x50b37c` | **PTRADD** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4050, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 5962 | `0x50b380` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x100026a8, 8)` | Load value from memory address |
| 5963 | `0x50b380` | **PTRSUB** | `(unique, 0x10001e5a, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5964 | `0x50b380` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10001e5a, 8), (const, 0x568, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5965 | `0x50b380` | **CAST** | `(unique, 0x100026a8, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 5966 | `0x50b394` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x2, 2)` | Direct function call |
| 5967 | `0x50b394` | **INDIRECT** | `(ram, 0x568, 8)` | `(ram, 0x568, 8), (const, 0x4c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5968 | `0x50b394` | **INDIRECT** | `(ram, 0x734, 4)` | `(ram, 0x734, 4), (const, 0x4c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5969 | `0x50b394` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0x4c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5970 | `0x50b394` | **INDIRECT** | `(stack, 0xfffffffffffffd9c, 8)` | `(stack, 0xfffffffffffffd9c, 8), (const, 0x4c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5971 | `0x50b394` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(register, 0x4048, 8), (const, 0x4c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5972 | `0x50b394` | **INDIRECT** | `(ram, 0x989e54, 1)` | `(ram, 0x989e54, 1), (const, 0x4c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5973 | `0x50b394` | **INDIRECT** | `(ram, 0x9bef08, 4)` | `(ram, 0x9bef08, 4), (const, 0x4c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5974 | `0x50b394` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0x4c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5975 | `0x50b394` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x4c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5976 | `0x50b394` | **SUBPIECE** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 5977 | `0x50b394` | **SUBPIECE** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ac, 4), (const, 0x2, 4)` | Extract a sub-piece (byte range) from a larger value |
| 5978 | `0x50b394` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x4c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5979 | `0x50b394` | **INDIRECT** | `(ram, 0xb001b4, 2)` | `(ram, 0xb001b4, 2), (const, 0x4c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5980 | `0x50b394` | **INDIRECT** | `(ram, 0xb001b6, 2)` | `(ram, 0xb001b6, 2), (const, 0x4c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5981 | `0x50b394` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x4c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5982 | `0x50b394` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x4c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5983 | `0x50b394` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x4c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5984 | `0x50b394` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x4c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5985 | `0x50b394` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x4c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5986 | `0x50b394` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x4c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5987 | `0x50b394` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x4c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5988 | `0x50b394` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x4c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5989 | `0x50b394` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0x4c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5990 | `0x50b394` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x4c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5991 | `0x50b394` | **INDIRECT** | `(ram, 0xcbb638, 4)` | `(ram, 0xcbb638, 4), (const, 0x4c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5992 | `0x50b394` | **INDIRECT** | `(ram, 0xcbb63c, 8)` | `(ram, 0xcbb63c, 8), (const, 0x4c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5993 | `0x50b394` | **INDIRECT** | `(ram, 0xcbb644, 4)` | `(ram, 0xcbb644, 4), (const, 0x4c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5994 | `0x50b394` | **INDIRECT** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1), (const, 0x4c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5995 | `0x50b394` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x4c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5996 | `0x50b394` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x4c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5997 | `0x50b394` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x4c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5998 | `0x50b394` | **INDIRECT** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (const, 0x4c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5999 | `0x50b394` | **INDIRECT** | `(ram, 0xd20dfd, 1)` | `(ram, 0xd20dfd, 1), (const, 0x4c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6000 | `0x50b394` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x4c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6001 | `0x50b394` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x4c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6002 | `0x50b394` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x4c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6003 | `0x50b394` | **INDIRECT** | `(ram, 0xe2b029, 1)` | `(ram, 0xe2b029, 1), (const, 0x4c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6004 | `0x50b394` | **INDIRECT** | `(ram, 0xe2b02c, 4)` | `(ram, 0xe2b02c, 4), (const, 0x4c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6005 | `0x50b394` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x4c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6006 | `0x50b3a4` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(ram, 0xb001b0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 6007 | `0x50b3a4` | **CBRANCH** | `` | `(ram, 0x50ba74, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 6008 | `0x50b3b0` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x10002698, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 6009 | `0x50b3b0` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 6010 | `0x50b3b0` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 6011 | `0x50b3b0` | **CAST** | `(unique, 0x10002698, 4)` | `(ram, 0xb001b0, 4)` | Type cast without changing bit representation |
| 6012 | `0x50b3b8` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 6013 | `0x50b3b8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 6014 | `0x50b3bc` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4060, 8), (register, 0x4058, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 6015 | `0x50b3bc` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 6016 | `0x50b3c0` | **INT_AND** | `(unique, 0x9400, 4)` | `(ram, 0xb001b0, 4), (const, 0xff, 4)` | Bitwise AND |
| 6017 | `0x50b3c0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4060, 4), (unique, 0x9400, 4)` | Integer inequality comparison (!=) |
| 6018 | `0x50b3c0` | **INT_ZEXT** | `(register, 0x4060, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 6019 | `0x50b3c4` | **CBRANCH** | `` | `(ram, 0x50ba74, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 6020 | `0x50b3c8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x100015f8, 8)` | Load value from memory address |
| 6021 | `0x50b3c8` | **PTRSUB** | `(unique, 0x100015f8, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6022 | `0x50b3d0` | **PTRADD** | `(unique, 0x1000269c, 8)` | `(register, 0x4048, 8), (register, 0x4058, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 6023 | `0x50b3d0` | **CAST** | `(register, 0x4010, 8)` | `(unique, 0x1000269c, 8)` | Type cast without changing bit representation |
| 6024 | `0x50b3d4` | **BRANCH** | `` | `(ram, 0x50ba78, 1)` | Unconditional jump to target address |
| 6025 | `0x50b3e0` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x2, 2)` | Direct function call |
| 6026 | `0x50b3e0` | **INDIRECT** | `(ram, 0x568, 8)` | `(ram, 0x568, 8), (const, 0x483, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6027 | `0x50b3e0` | **INDIRECT** | `(ram, 0x734, 4)` | `(ram, 0x734, 4), (const, 0x483, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6028 | `0x50b3e0` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0x483, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6029 | `0x50b3e0` | **INDIRECT** | `(stack, 0xfffffffffffffd9c, 8)` | `(stack, 0xfffffffffffffd9c, 8), (const, 0x483, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6030 | `0x50b3e0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(register, 0x4048, 8), (const, 0x483, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6031 | `0x50b3e0` | **INDIRECT** | `(ram, 0x989e54, 1)` | `(ram, 0x989e54, 1), (const, 0x483, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6032 | `0x50b3e0` | **INDIRECT** | `(ram, 0x9bef08, 4)` | `(ram, 0x9bef08, 4), (const, 0x483, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6033 | `0x50b3e0` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0x483, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6034 | `0x50b3e0` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x483, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6035 | `0x50b3e0` | **SUBPIECE** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 6036 | `0x50b3e0` | **SUBPIECE** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ac, 4), (const, 0x2, 4)` | Extract a sub-piece (byte range) from a larger value |
| 6037 | `0x50b3e0` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x483, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6038 | `0x50b3e0` | **INDIRECT** | `(ram, 0xb001b4, 2)` | `(ram, 0xb001b4, 2), (const, 0x483, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6039 | `0x50b3e0` | **INDIRECT** | `(ram, 0xb001b6, 2)` | `(ram, 0xb001b6, 2), (const, 0x483, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6040 | `0x50b3e0` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x483, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6041 | `0x50b3e0` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x483, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6042 | `0x50b3e0` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x483, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6043 | `0x50b3e0` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x483, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6044 | `0x50b3e0` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x483, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6045 | `0x50b3e0` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x483, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6046 | `0x50b3e0` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x483, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6047 | `0x50b3e0` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x483, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6048 | `0x50b3e0` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0x483, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6049 | `0x50b3e0` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x483, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6050 | `0x50b3e0` | **INDIRECT** | `(ram, 0xcbb638, 4)` | `(ram, 0xcbb638, 4), (const, 0x483, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6051 | `0x50b3e0` | **INDIRECT** | `(ram, 0xcbb63c, 8)` | `(ram, 0xcbb63c, 8), (const, 0x483, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6052 | `0x50b3e0` | **INDIRECT** | `(ram, 0xcbb644, 4)` | `(ram, 0xcbb644, 4), (const, 0x483, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6053 | `0x50b3e0` | **INDIRECT** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1), (const, 0x483, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6054 | `0x50b3e0` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x483, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6055 | `0x50b3e0` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x483, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6056 | `0x50b3e0` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x483, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6057 | `0x50b3e0` | **INDIRECT** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (const, 0x483, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6058 | `0x50b3e0` | **INDIRECT** | `(ram, 0xd20dfd, 1)` | `(ram, 0xd20dfd, 1), (const, 0x483, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6059 | `0x50b3e0` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x483, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6060 | `0x50b3e0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x483, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6061 | `0x50b3e0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x483, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6062 | `0x50b3e0` | **INDIRECT** | `(ram, 0xe2b029, 1)` | `(ram, 0xe2b029, 1), (const, 0x483, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6063 | `0x50b3e0` | **INDIRECT** | `(ram, 0xe2b02c, 4)` | `(ram, 0xe2b02c, 4), (const, 0x483, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6064 | `0x50b3e0` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x483, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6065 | `0x50b3f0` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 6066 | `0x50b3f4` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(ram, 0xb001ac, 2)` | Zero-extend integer to a larger bit-width |
| 6067 | `0x50b400` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xb001b0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 6068 | `0x50b408` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 6069 | `0x50b408` | **PTRSUB** | `(unique, 0x100012f0, 8)` | `(const, 0x0, 8), (const, 0xda27b0, 8)` | Pointer subtraction or struct field offset access |
| 6070 | `0x50b408` | **PTRADD** | `(unique, 0x10001938, 8)` | `(unique, 0x100012f0, 8), (register, 0x4048, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 6071 | `0x50b408` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10001938, 8), (const, 0xd, 8)` | Pointer subtraction or struct field offset access |
| 6072 | `0x50b410` | **INT_LEFT** | `(unique, 0x10000cd5, 1)` | `(register, 0x108, 1), (const, 0x3, 4)` | Left bit shift |
| 6073 | `0x50b410` | **INT_AND** | `(unique, 0x10000cd0, 1)` | `(unique, 0x4a100, 1), (const, 0xf0, 1)` | Bitwise AND |
| 6074 | `0x50b410` | **INT_OR** | `(unique, 0x10000cd1, 1)` | `(unique, 0x10000cd4, 1), (unique, 0x10000cd5, 1)` | Bitwise OR |
| 6075 | `0x50b410` | **INT_OR** | `(unique, 0x74700, 1)` | `(unique, 0x10000cd0, 1), (unique, 0x10000cd1, 1)` | Bitwise OR |
| 6076 | `0x50b410` | **INT_AND** | `(unique, 0x10000cd4, 1)` | `(unique, 0x4a100, 1), (const, 0x7, 1)` | Bitwise AND |
| 6077 | `0x50b414` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 6078 | `0x50b414` | **INDIRECT** | `(ram, 0x568, 8)` | `(ram, 0x568, 8), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6079 | `0x50b414` | **INDIRECT** | `(ram, 0x734, 4)` | `(ram, 0x734, 4), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6080 | `0x50b414` | **INDIRECT** | `(ram, 0x989e54, 1)` | `(ram, 0x989e54, 1), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6081 | `0x50b414` | **INDIRECT** | `(ram, 0x9bef08, 4)` | `(ram, 0x9bef08, 4), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6082 | `0x50b414` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6083 | `0x50b414` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6084 | `0x50b414` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6085 | `0x50b414` | **INDIRECT** | `(ram, 0xb001b4, 2)` | `(ram, 0xb001b4, 2), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6086 | `0x50b414` | **INDIRECT** | `(ram, 0xb001b6, 2)` | `(ram, 0xb001b6, 2), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6087 | `0x50b414` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6088 | `0x50b414` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6089 | `0x50b414` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6090 | `0x50b414` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6091 | `0x50b414` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6092 | `0x50b414` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6093 | `0x50b414` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6094 | `0x50b414` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6095 | `0x50b414` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6096 | `0x50b414` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6097 | `0x50b414` | **INDIRECT** | `(ram, 0xcbb638, 4)` | `(ram, 0xcbb638, 4), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6098 | `0x50b414` | **INDIRECT** | `(ram, 0xcbb63c, 8)` | `(ram, 0xcbb63c, 8), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6099 | `0x50b414` | **INDIRECT** | `(ram, 0xcbb644, 4)` | `(ram, 0xcbb644, 4), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6100 | `0x50b414` | **INDIRECT** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6101 | `0x50b414` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6102 | `0x50b414` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6103 | `0x50b414` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6104 | `0x50b414` | **INDIRECT** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6105 | `0x50b414` | **INDIRECT** | `(ram, 0xd20dfd, 1)` | `(ram, 0xd20dfd, 1), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6106 | `0x50b414` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6107 | `0x50b414` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6108 | `0x50b414` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6109 | `0x50b414` | **INDIRECT** | `(ram, 0xe2b029, 1)` | `(ram, 0xe2b029, 1), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6110 | `0x50b414` | **INDIRECT** | `(ram, 0xe2b02c, 4)` | `(ram, 0xe2b02c, 4), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6111 | `0x50b414` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6112 | `0x50b414` | **PTRSUB** | `(unique, 0x10001300, 8)` | `(const, 0x0, 8), (const, 0xda27b0, 8)` | Pointer subtraction or struct field offset access |
| 6113 | `0x50b414` | **PTRADD** | `(unique, 0x10001948, 8)` | `(unique, 0x10001300, 8), (register, 0x4048, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 6114 | `0x50b414` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10001948, 8), (const, 0xd, 8)` | Pointer subtraction or struct field offset access |
| 6115 | `0x50b418` | **BRANCH** | `` | `(ram, 0x50bd40, 1)` | Unconditional jump to target address |
| 6116 | `0x50b418` | **COPY** | `(unique, 0x10002560, 4)` | `(ram, 0xb001ac, 4)` | Direct copy/assignment of a value |
| 6117 | `0x50b41c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd98, 8)` | Pointer subtraction or struct field offset access |
| 6118 | `0x50b428` | **CALL** | `` | `(ram, 0x32ebd0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 6119 | `0x50b428` | **INDIRECT** | `(ram, 0x568, 8)` | `(ram, 0x568, 8), (const, 0x443, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6120 | `0x50b428` | **INDIRECT** | `(ram, 0x734, 4)` | `(ram, 0x734, 4), (const, 0x443, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6121 | `0x50b428` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0x443, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6122 | `0x50b428` | **INDIRECT** | `(stack, 0xfffffffffffffd9c, 8)` | `(stack, 0xfffffffffffffd9c, 8), (const, 0x443, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6123 | `0x50b428` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(register, 0x4048, 8), (const, 0x443, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6124 | `0x50b428` | **INDIRECT** | `(ram, 0x989e54, 1)` | `(ram, 0x989e54, 1), (const, 0x443, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6125 | `0x50b428` | **INDIRECT** | `(ram, 0x9bef08, 4)` | `(ram, 0x9bef08, 4), (const, 0x443, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6126 | `0x50b428` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0x443, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6127 | `0x50b428` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x443, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6128 | `0x50b428` | **SUBPIECE** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 6129 | `0x50b428` | **SUBPIECE** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ac, 4), (const, 0x2, 4)` | Extract a sub-piece (byte range) from a larger value |
| 6130 | `0x50b428` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x443, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6131 | `0x50b428` | **INDIRECT** | `(ram, 0xb001b4, 2)` | `(ram, 0xb001b4, 2), (const, 0x443, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6132 | `0x50b428` | **INDIRECT** | `(ram, 0xb001b6, 2)` | `(ram, 0xb001b6, 2), (const, 0x443, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6133 | `0x50b428` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x443, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6134 | `0x50b428` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x443, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6135 | `0x50b428` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x443, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6136 | `0x50b428` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x443, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6137 | `0x50b428` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x443, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6138 | `0x50b428` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x443, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6139 | `0x50b428` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x443, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6140 | `0x50b428` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x443, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6141 | `0x50b428` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0x443, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6142 | `0x50b428` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x443, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6143 | `0x50b428` | **INDIRECT** | `(ram, 0xcbb638, 4)` | `(ram, 0xcbb638, 4), (const, 0x443, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6144 | `0x50b428` | **INDIRECT** | `(ram, 0xcbb63c, 8)` | `(ram, 0xcbb63c, 8), (const, 0x443, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6145 | `0x50b428` | **INDIRECT** | `(ram, 0xcbb644, 4)` | `(ram, 0xcbb644, 4), (const, 0x443, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6146 | `0x50b428` | **INDIRECT** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1), (const, 0x443, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6147 | `0x50b428` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x443, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6148 | `0x50b428` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x443, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6149 | `0x50b428` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x443, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6150 | `0x50b428` | **INDIRECT** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (const, 0x443, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6151 | `0x50b428` | **INDIRECT** | `(ram, 0xd20dfd, 1)` | `(ram, 0xd20dfd, 1), (const, 0x443, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6152 | `0x50b428` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x443, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6153 | `0x50b428` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x443, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6154 | `0x50b428` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x443, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6155 | `0x50b428` | **INDIRECT** | `(ram, 0xe2b029, 1)` | `(ram, 0xe2b029, 1), (const, 0x443, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6156 | `0x50b428` | **INDIRECT** | `(ram, 0xe2b02c, 4)` | `(ram, 0xe2b02c, 4), (const, 0x443, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6157 | `0x50b428` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x443, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6158 | `0x50b42c` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff9c, 8)` | Pointer subtraction or struct field offset access |
| 6159 | `0x50b438` | **CALL** | `` | `(ram, 0x32ebd0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (co...` | Direct function call |
| 6160 | `0x50b438` | **INDIRECT** | `(ram, 0x568, 8)` | `(ram, 0x568, 8), (const, 0x448, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6161 | `0x50b438` | **INDIRECT** | `(ram, 0x734, 4)` | `(ram, 0x734, 4), (const, 0x448, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6162 | `0x50b438` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0x448, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6163 | `0x50b438` | **INDIRECT** | `(stack, 0xfffffffffffffd9c, 8)` | `(stack, 0xfffffffffffffd9c, 8), (const, 0x448, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6164 | `0x50b438` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x448, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6165 | `0x50b438` | **INDIRECT** | `(ram, 0x989e54, 1)` | `(ram, 0x989e54, 1), (const, 0x448, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6166 | `0x50b438` | **INDIRECT** | `(ram, 0x9bef08, 4)` | `(ram, 0x9bef08, 4), (const, 0x448, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6167 | `0x50b438` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0x448, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6168 | `0x50b438` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x448, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6169 | `0x50b438` | **SUBPIECE** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 6170 | `0x50b438` | **SUBPIECE** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ac, 4), (const, 0x2, 4)` | Extract a sub-piece (byte range) from a larger value |
| 6171 | `0x50b438` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x448, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6172 | `0x50b438` | **INDIRECT** | `(ram, 0xb001b4, 2)` | `(ram, 0xb001b4, 2), (const, 0x448, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6173 | `0x50b438` | **INDIRECT** | `(ram, 0xb001b6, 2)` | `(ram, 0xb001b6, 2), (const, 0x448, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6174 | `0x50b438` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x448, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6175 | `0x50b438` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x448, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6176 | `0x50b438` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x448, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6177 | `0x50b438` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x448, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6178 | `0x50b438` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x448, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6179 | `0x50b438` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x448, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6180 | `0x50b438` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x448, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6181 | `0x50b438` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x448, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6182 | `0x50b438` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0x448, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6183 | `0x50b438` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x448, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6184 | `0x50b438` | **INDIRECT** | `(ram, 0xcbb638, 4)` | `(ram, 0xcbb638, 4), (const, 0x448, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6185 | `0x50b438` | **INDIRECT** | `(ram, 0xcbb63c, 8)` | `(ram, 0xcbb63c, 8), (const, 0x448, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6186 | `0x50b438` | **INDIRECT** | `(ram, 0xcbb644, 4)` | `(ram, 0xcbb644, 4), (const, 0x448, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6187 | `0x50b438` | **INDIRECT** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1), (const, 0x448, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6188 | `0x50b438` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x448, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6189 | `0x50b438` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x448, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6190 | `0x50b438` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x448, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6191 | `0x50b438` | **INDIRECT** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (const, 0x448, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6192 | `0x50b438` | **INDIRECT** | `(ram, 0xd20dfd, 1)` | `(ram, 0xd20dfd, 1), (const, 0x448, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6193 | `0x50b438` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x448, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6194 | `0x50b438` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x448, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6195 | `0x50b438` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x448, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6196 | `0x50b438` | **INDIRECT** | `(ram, 0xe2b029, 1)` | `(ram, 0xe2b029, 1), (const, 0x448, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6197 | `0x50b438` | **INDIRECT** | `(ram, 0xe2b02c, 4)` | `(ram, 0xe2b02c, 4), (const, 0x448, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6198 | `0x50b438` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x448, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6199 | `0x50b43c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd90, 8)` | Pointer subtraction or struct field offset access |
| 6200 | `0x50b448` | **CALL** | `` | `(ram, 0x32ebd0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 6201 | `0x50b448` | **INDIRECT** | `(ram, 0x568, 8)` | `(ram, 0x568, 8), (const, 0x453, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6202 | `0x50b448` | **INDIRECT** | `(ram, 0x734, 4)` | `(ram, 0x734, 4), (const, 0x453, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6203 | `0x50b448` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0x453, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6204 | `0x50b448` | **INDIRECT** | `(stack, 0xfffffffffffffd9c, 8)` | `(stack, 0xfffffffffffffd9c, 8), (const, 0x453, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6205 | `0x50b448` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x453, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6206 | `0x50b448` | **INDIRECT** | `(ram, 0x989e54, 1)` | `(ram, 0x989e54, 1), (const, 0x453, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6207 | `0x50b448` | **INDIRECT** | `(ram, 0x9bef08, 4)` | `(ram, 0x9bef08, 4), (const, 0x453, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6208 | `0x50b448` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0x453, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6209 | `0x50b448` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x453, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6210 | `0x50b448` | **SUBPIECE** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 6211 | `0x50b448` | **SUBPIECE** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ac, 4), (const, 0x2, 4)` | Extract a sub-piece (byte range) from a larger value |
| 6212 | `0x50b448` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x453, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6213 | `0x50b448` | **INDIRECT** | `(ram, 0xb001b4, 2)` | `(ram, 0xb001b4, 2), (const, 0x453, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6214 | `0x50b448` | **INDIRECT** | `(ram, 0xb001b6, 2)` | `(ram, 0xb001b6, 2), (const, 0x453, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6215 | `0x50b448` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x453, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6216 | `0x50b448` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x453, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6217 | `0x50b448` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x453, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6218 | `0x50b448` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x453, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6219 | `0x50b448` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x453, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6220 | `0x50b448` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x453, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6221 | `0x50b448` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x453, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6222 | `0x50b448` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x453, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6223 | `0x50b448` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0x453, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6224 | `0x50b448` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x453, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6225 | `0x50b448` | **INDIRECT** | `(ram, 0xcbb638, 4)` | `(ram, 0xcbb638, 4), (const, 0x453, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6226 | `0x50b448` | **INDIRECT** | `(ram, 0xcbb63c, 8)` | `(ram, 0xcbb63c, 8), (const, 0x453, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6227 | `0x50b448` | **INDIRECT** | `(ram, 0xcbb644, 4)` | `(ram, 0xcbb644, 4), (const, 0x453, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6228 | `0x50b448` | **INDIRECT** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1), (const, 0x453, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6229 | `0x50b448` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x453, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6230 | `0x50b448` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x453, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6231 | `0x50b448` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x453, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6232 | `0x50b448` | **INDIRECT** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (const, 0x453, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6233 | `0x50b448` | **INDIRECT** | `(ram, 0xd20dfd, 1)` | `(ram, 0xd20dfd, 1), (const, 0x453, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6234 | `0x50b448` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x453, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6235 | `0x50b448` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x453, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6236 | `0x50b448` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x453, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6237 | `0x50b448` | **INDIRECT** | `(ram, 0xe2b029, 1)` | `(ram, 0xe2b029, 1), (const, 0x453, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6238 | `0x50b448` | **INDIRECT** | `(ram, 0xe2b02c, 4)` | `(ram, 0xe2b02c, 4), (const, 0x453, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6239 | `0x50b448` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x453, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6240 | `0x50b454` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x3, 2)` | Direct function call |
| 6241 | `0x50b454` | **INDIRECT** | `(ram, 0x568, 8)` | `(ram, 0x568, 8), (const, 0x459, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6242 | `0x50b454` | **INDIRECT** | `(ram, 0x734, 4)` | `(ram, 0x734, 4), (const, 0x459, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6243 | `0x50b454` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0x459, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6244 | `0x50b454` | **INDIRECT** | `(stack, 0xfffffffffffffd9c, 8)` | `(stack, 0xfffffffffffffd9c, 8), (const, 0x459, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6245 | `0x50b454` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x459, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6246 | `0x50b454` | **INDIRECT** | `(ram, 0x989e54, 1)` | `(ram, 0x989e54, 1), (const, 0x459, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6247 | `0x50b454` | **INDIRECT** | `(ram, 0x9bef08, 4)` | `(ram, 0x9bef08, 4), (const, 0x459, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6248 | `0x50b454` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0x459, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6249 | `0x50b454` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x459, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6250 | `0x50b454` | **SUBPIECE** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 6251 | `0x50b454` | **SUBPIECE** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ac, 4), (const, 0x2, 4)` | Extract a sub-piece (byte range) from a larger value |
| 6252 | `0x50b454` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x459, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6253 | `0x50b454` | **INDIRECT** | `(ram, 0xb001b4, 2)` | `(ram, 0xb001b4, 2), (const, 0x459, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6254 | `0x50b454` | **INDIRECT** | `(ram, 0xb001b6, 2)` | `(ram, 0xb001b6, 2), (const, 0x459, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6255 | `0x50b454` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x459, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6256 | `0x50b454` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x459, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6257 | `0x50b454` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x459, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6258 | `0x50b454` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x459, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6259 | `0x50b454` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x459, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6260 | `0x50b454` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x459, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6261 | `0x50b454` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x459, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6262 | `0x50b454` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x459, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6263 | `0x50b454` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0x459, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6264 | `0x50b454` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x459, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6265 | `0x50b454` | **INDIRECT** | `(ram, 0xcbb638, 4)` | `(ram, 0xcbb638, 4), (const, 0x459, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6266 | `0x50b454` | **INDIRECT** | `(ram, 0xcbb63c, 8)` | `(ram, 0xcbb63c, 8), (const, 0x459, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6267 | `0x50b454` | **INDIRECT** | `(ram, 0xcbb644, 4)` | `(ram, 0xcbb644, 4), (const, 0x459, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6268 | `0x50b454` | **INDIRECT** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1), (const, 0x459, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6269 | `0x50b454` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x459, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6270 | `0x50b454` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x459, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6271 | `0x50b454` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x459, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6272 | `0x50b454` | **INDIRECT** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (const, 0x459, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6273 | `0x50b454` | **INDIRECT** | `(ram, 0xd20dfd, 1)` | `(ram, 0xd20dfd, 1), (const, 0x459, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6274 | `0x50b454` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x459, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6275 | `0x50b454` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x459, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6276 | `0x50b454` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x459, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6277 | `0x50b454` | **INDIRECT** | `(ram, 0xe2b029, 1)` | `(ram, 0xe2b029, 1), (const, 0x459, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6278 | `0x50b454` | **INDIRECT** | `(ram, 0xe2b02c, 4)` | `(ram, 0xe2b02c, 4), (const, 0x459, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6279 | `0x50b454` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x459, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6280 | `0x50b460` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd98, 8)` | Pointer subtraction or struct field offset access |
| 6281 | `0x50b464` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff9c, 8)` | Pointer subtraction or struct field offset access |
| 6282 | `0x50b468` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd90, 8)` | Pointer subtraction or struct field offset access |
| 6283 | `0x50b470` | **PIECE** | `(unique, 0x10000fa2, 4)` | `(ram, 0xb001b6, 2), (ram, 0xb001b4, 2)` | Concatenate two values into a larger one |
| 6284 | `0x50b474` | **INT_2COMP** | `(unique, 0x56900, 4)` | `(ram, 0xb001ac, 4)` | Two's complement negation (unary minus) |
| 6285 | `0x50b478` | **INT_2COMP** | `(unique, 0x56900, 4)` | `(ram, 0xb001b0, 4)` | Two's complement negation (unary minus) |
| 6286 | `0x50b47c` | **INT_2COMP** | `(unique, 0x56900, 4)` | `(unique, 0x10000fa2, 4)` | Two's complement negation (unary minus) |
| 6287 | `0x50b480` | **CALL** | `` | `(ram, 0x3235a0, 8), (unique, 0x23700, 8), (unique, 0x10002688, 8), (u...` | Direct function call |
| 6288 | `0x50b480` | **INDIRECT** | `(ram, 0x568, 8)` | `(ram, 0x568, 8), (const, 0x47e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6289 | `0x50b480` | **INDIRECT** | `(ram, 0x734, 4)` | `(ram, 0x734, 4), (const, 0x47e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6290 | `0x50b480` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0x47e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6291 | `0x50b480` | **INDIRECT** | `(stack, 0xfffffffffffffd9c, 8)` | `(stack, 0xfffffffffffffd9c, 8), (const, 0x47e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6292 | `0x50b480` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x47e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6293 | `0x50b480` | **INDIRECT** | `(ram, 0x989e54, 1)` | `(ram, 0x989e54, 1), (const, 0x47e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6294 | `0x50b480` | **INDIRECT** | `(ram, 0x9bef08, 4)` | `(ram, 0x9bef08, 4), (const, 0x47e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6295 | `0x50b480` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0x47e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6296 | `0x50b480` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x47e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6297 | `0x50b480` | **SUBPIECE** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 6298 | `0x50b480` | **SUBPIECE** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ac, 4), (const, 0x2, 4)` | Extract a sub-piece (byte range) from a larger value |
| 6299 | `0x50b480` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x47e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6300 | `0x50b480` | **INDIRECT** | `(ram, 0xb001b4, 2)` | `(ram, 0xb001b4, 2), (const, 0x47e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6301 | `0x50b480` | **INDIRECT** | `(ram, 0xb001b6, 2)` | `(ram, 0xb001b6, 2), (const, 0x47e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6302 | `0x50b480` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x47e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6303 | `0x50b480` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x47e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6304 | `0x50b480` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x47e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6305 | `0x50b480` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x47e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6306 | `0x50b480` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x47e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6307 | `0x50b480` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x47e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6308 | `0x50b480` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x47e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6309 | `0x50b480` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x47e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6310 | `0x50b480` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0x47e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6311 | `0x50b480` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x47e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6312 | `0x50b480` | **INDIRECT** | `(ram, 0xcbb638, 4)` | `(ram, 0xcbb638, 4), (const, 0x47e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6313 | `0x50b480` | **INDIRECT** | `(ram, 0xcbb63c, 8)` | `(ram, 0xcbb63c, 8), (const, 0x47e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6314 | `0x50b480` | **INDIRECT** | `(ram, 0xcbb644, 4)` | `(ram, 0xcbb644, 4), (const, 0x47e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6315 | `0x50b480` | **INDIRECT** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1), (const, 0x47e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6316 | `0x50b480` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x47e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6317 | `0x50b480` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x47e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6318 | `0x50b480` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x47e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6319 | `0x50b480` | **INDIRECT** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (const, 0x47e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6320 | `0x50b480` | **INDIRECT** | `(ram, 0xd20dfd, 1)` | `(ram, 0xd20dfd, 1), (const, 0x47e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6321 | `0x50b480` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x47e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6322 | `0x50b480` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x47e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6323 | `0x50b480` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x47e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6324 | `0x50b480` | **INDIRECT** | `(ram, 0xe2b029, 1)` | `(ram, 0xe2b029, 1), (const, 0x47e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6325 | `0x50b480` | **INDIRECT** | `(ram, 0xe2b02c, 4)` | `(ram, 0xe2b02c, 4), (const, 0x47e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6326 | `0x50b480` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x47e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6327 | `0x50b480` | **CAST** | `(unique, 0x10002688, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 6328 | `0x50b480` | **CAST** | `(unique, 0x10002690, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 6329 | `0x50b484` | **BRANCH** | `` | `(ram, 0x50bd3c, 1)` | Unconditional jump to target address |
| 6330 | `0x50b488` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd98, 8)` | Pointer subtraction or struct field offset access |
| 6331 | `0x50b494` | **CALL** | `` | `(ram, 0x32ebd0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 6332 | `0x50b494` | **INDIRECT** | `(ram, 0x568, 8)` | `(ram, 0x568, 8), (const, 0x428, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6333 | `0x50b494` | **INDIRECT** | `(ram, 0x734, 4)` | `(ram, 0x734, 4), (const, 0x428, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6334 | `0x50b494` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0x428, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6335 | `0x50b494` | **INDIRECT** | `(stack, 0xfffffffffffffd9c, 8)` | `(stack, 0xfffffffffffffd9c, 8), (const, 0x428, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6336 | `0x50b494` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(register, 0x4048, 8), (const, 0x428, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6337 | `0x50b494` | **INDIRECT** | `(ram, 0x989e54, 1)` | `(ram, 0x989e54, 1), (const, 0x428, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6338 | `0x50b494` | **INDIRECT** | `(ram, 0x9bef08, 4)` | `(ram, 0x9bef08, 4), (const, 0x428, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6339 | `0x50b494` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0x428, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6340 | `0x50b494` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x428, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6341 | `0x50b494` | **SUBPIECE** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 6342 | `0x50b494` | **SUBPIECE** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ac, 4), (const, 0x2, 4)` | Extract a sub-piece (byte range) from a larger value |
| 6343 | `0x50b494` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x428, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6344 | `0x50b494` | **INDIRECT** | `(ram, 0xb001b4, 2)` | `(ram, 0xb001b4, 2), (const, 0x428, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6345 | `0x50b494` | **INDIRECT** | `(ram, 0xb001b6, 2)` | `(ram, 0xb001b6, 2), (const, 0x428, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6346 | `0x50b494` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x428, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6347 | `0x50b494` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x428, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6348 | `0x50b494` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x428, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6349 | `0x50b494` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x428, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6350 | `0x50b494` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x428, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6351 | `0x50b494` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x428, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6352 | `0x50b494` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x428, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6353 | `0x50b494` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x428, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6354 | `0x50b494` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0x428, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6355 | `0x50b494` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x428, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6356 | `0x50b494` | **INDIRECT** | `(ram, 0xcbb638, 4)` | `(ram, 0xcbb638, 4), (const, 0x428, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6357 | `0x50b494` | **INDIRECT** | `(ram, 0xcbb63c, 8)` | `(ram, 0xcbb63c, 8), (const, 0x428, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6358 | `0x50b494` | **INDIRECT** | `(ram, 0xcbb644, 4)` | `(ram, 0xcbb644, 4), (const, 0x428, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6359 | `0x50b494` | **INDIRECT** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1), (const, 0x428, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6360 | `0x50b494` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x428, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6361 | `0x50b494` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x428, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6362 | `0x50b494` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x428, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6363 | `0x50b494` | **INDIRECT** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (const, 0x428, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6364 | `0x50b494` | **INDIRECT** | `(ram, 0xd20dfd, 1)` | `(ram, 0xd20dfd, 1), (const, 0x428, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6365 | `0x50b494` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x428, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6366 | `0x50b494` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x428, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6367 | `0x50b494` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x428, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6368 | `0x50b494` | **INDIRECT** | `(ram, 0xe2b029, 1)` | `(ram, 0xe2b029, 1), (const, 0x428, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6369 | `0x50b494` | **INDIRECT** | `(ram, 0xe2b02c, 4)` | `(ram, 0xe2b02c, 4), (const, 0x428, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6370 | `0x50b494` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x428, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6371 | `0x50b4a0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd98, 8)` | Pointer subtraction or struct field offset access |
| 6372 | `0x50b4a4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x100012e8, 8), (unique, 0x23700, 8)` | Direct function call |
| 6373 | `0x50b4a4` | **INDIRECT** | `(ram, 0x568, 8)` | `(ram, 0x568, 8), (const, 0x434, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6374 | `0x50b4a4` | **INDIRECT** | `(ram, 0x734, 4)` | `(ram, 0x734, 4), (const, 0x434, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6375 | `0x50b4a4` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0x434, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6376 | `0x50b4a4` | **INDIRECT** | `(stack, 0xfffffffffffffd9c, 8)` | `(stack, 0xfffffffffffffd9c, 8), (const, 0x434, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6377 | `0x50b4a4` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x434, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6378 | `0x50b4a4` | **INDIRECT** | `(ram, 0x989e54, 1)` | `(ram, 0x989e54, 1), (const, 0x434, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6379 | `0x50b4a4` | **INDIRECT** | `(ram, 0x9bef08, 4)` | `(ram, 0x9bef08, 4), (const, 0x434, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6380 | `0x50b4a4` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0x434, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6381 | `0x50b4a4` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x434, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6382 | `0x50b4a4` | **SUBPIECE** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 6383 | `0x50b4a4` | **SUBPIECE** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ac, 4), (const, 0x2, 4)` | Extract a sub-piece (byte range) from a larger value |
| 6384 | `0x50b4a4` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x434, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6385 | `0x50b4a4` | **INDIRECT** | `(ram, 0xb001b4, 2)` | `(ram, 0xb001b4, 2), (const, 0x434, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6386 | `0x50b4a4` | **INDIRECT** | `(ram, 0xb001b6, 2)` | `(ram, 0xb001b6, 2), (const, 0x434, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6387 | `0x50b4a4` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x434, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6388 | `0x50b4a4` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x434, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6389 | `0x50b4a4` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x434, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6390 | `0x50b4a4` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x434, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6391 | `0x50b4a4` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x434, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6392 | `0x50b4a4` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x434, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6393 | `0x50b4a4` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x434, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6394 | `0x50b4a4` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x434, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6395 | `0x50b4a4` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0x434, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6396 | `0x50b4a4` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x434, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6397 | `0x50b4a4` | **INDIRECT** | `(ram, 0xcbb638, 4)` | `(ram, 0xcbb638, 4), (const, 0x434, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6398 | `0x50b4a4` | **INDIRECT** | `(ram, 0xcbb63c, 8)` | `(ram, 0xcbb63c, 8), (const, 0x434, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6399 | `0x50b4a4` | **INDIRECT** | `(ram, 0xcbb644, 4)` | `(ram, 0xcbb644, 4), (const, 0x434, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6400 | `0x50b4a4` | **INDIRECT** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1), (const, 0x434, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6401 | `0x50b4a4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x434, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6402 | `0x50b4a4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x434, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6403 | `0x50b4a4` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x434, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6404 | `0x50b4a4` | **INDIRECT** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (const, 0x434, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6405 | `0x50b4a4` | **INDIRECT** | `(ram, 0xd20dfd, 1)` | `(ram, 0xd20dfd, 1), (const, 0x434, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6406 | `0x50b4a4` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x434, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6407 | `0x50b4a4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x434, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6408 | `0x50b4a4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x434, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6409 | `0x50b4a4` | **INDIRECT** | `(ram, 0xe2b029, 1)` | `(ram, 0xe2b029, 1), (const, 0x434, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6410 | `0x50b4a4` | **INDIRECT** | `(ram, 0xe2b02c, 4)` | `(ram, 0xe2b02c, 4), (const, 0x434, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6411 | `0x50b4a4` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x434, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6412 | `0x50b4a4` | **PTRSUB** | `(unique, 0x100012e8, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 6413 | `0x50b4ac` | **CALL** | `` | `(ram, 0x319ac0, 8), (register, 0x4000, 8), (const, 0x1, 1)` | Direct function call |
| 6414 | `0x50b4ac` | **INDIRECT** | `(ram, 0x568, 8)` | `(ram, 0x568, 8), (const, 0x437, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6415 | `0x50b4ac` | **INDIRECT** | `(ram, 0x734, 4)` | `(ram, 0x734, 4), (const, 0x437, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6416 | `0x50b4ac` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0x437, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6417 | `0x50b4ac` | **INDIRECT** | `(stack, 0xfffffffffffffd9c, 8)` | `(stack, 0xfffffffffffffd9c, 8), (const, 0x437, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6418 | `0x50b4ac` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x437, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6419 | `0x50b4ac` | **INDIRECT** | `(ram, 0x989e54, 1)` | `(ram, 0x989e54, 1), (const, 0x437, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6420 | `0x50b4ac` | **INDIRECT** | `(ram, 0x9bef08, 4)` | `(ram, 0x9bef08, 4), (const, 0x437, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6421 | `0x50b4ac` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0x437, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6422 | `0x50b4ac` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x437, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6423 | `0x50b4ac` | **SUBPIECE** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 6424 | `0x50b4ac` | **SUBPIECE** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ac, 4), (const, 0x2, 4)` | Extract a sub-piece (byte range) from a larger value |
| 6425 | `0x50b4ac` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x437, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6426 | `0x50b4ac` | **INDIRECT** | `(ram, 0xb001b4, 2)` | `(ram, 0xb001b4, 2), (const, 0x437, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6427 | `0x50b4ac` | **INDIRECT** | `(ram, 0xb001b6, 2)` | `(ram, 0xb001b6, 2), (const, 0x437, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6428 | `0x50b4ac` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x437, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6429 | `0x50b4ac` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x437, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6430 | `0x50b4ac` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x437, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6431 | `0x50b4ac` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x437, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6432 | `0x50b4ac` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x437, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6433 | `0x50b4ac` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x437, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6434 | `0x50b4ac` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x437, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6435 | `0x50b4ac` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x437, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6436 | `0x50b4ac` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0x437, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6437 | `0x50b4ac` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x437, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6438 | `0x50b4ac` | **INDIRECT** | `(ram, 0xcbb638, 4)` | `(ram, 0xcbb638, 4), (const, 0x437, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6439 | `0x50b4ac` | **INDIRECT** | `(ram, 0xcbb63c, 8)` | `(ram, 0xcbb63c, 8), (const, 0x437, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6440 | `0x50b4ac` | **INDIRECT** | `(ram, 0xcbb644, 4)` | `(ram, 0xcbb644, 4), (const, 0x437, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6441 | `0x50b4ac` | **INDIRECT** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1), (const, 0x437, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6442 | `0x50b4ac` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x437, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6443 | `0x50b4ac` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x437, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6444 | `0x50b4ac` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x437, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6445 | `0x50b4ac` | **INDIRECT** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (const, 0x437, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6446 | `0x50b4ac` | **INDIRECT** | `(ram, 0xd20dfd, 1)` | `(ram, 0xd20dfd, 1), (const, 0x437, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6447 | `0x50b4ac` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x437, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6448 | `0x50b4ac` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x437, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6449 | `0x50b4ac` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x437, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6450 | `0x50b4ac` | **INDIRECT** | `(ram, 0xe2b029, 1)` | `(ram, 0xe2b029, 1), (const, 0x437, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6451 | `0x50b4ac` | **INDIRECT** | `(ram, 0xe2b02c, 4)` | `(ram, 0xe2b02c, 4), (const, 0x437, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6452 | `0x50b4ac` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x437, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6453 | `0x50b4b0` | **BRANCH** | `` | `(ram, 0x50bd3c, 1)` | Unconditional jump to target address |
| 6454 | `0x50b4bc` | **CALL** | `` | `(ram, 0x31a6a0, 8), (register, 0x4000, 8), (const, 0xa1a, 4)` | Direct function call |
| 6455 | `0x50b4bc` | **INDIRECT** | `(ram, 0x568, 8)` | `(ram, 0x568, 8), (const, 0x41c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6456 | `0x50b4bc` | **INDIRECT** | `(ram, 0x734, 4)` | `(ram, 0x734, 4), (const, 0x41c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6457 | `0x50b4bc` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0x41c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6458 | `0x50b4bc` | **INDIRECT** | `(stack, 0xfffffffffffffd9c, 8)` | `(stack, 0xfffffffffffffd9c, 8), (const, 0x41c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6459 | `0x50b4bc` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(register, 0x4048, 8), (const, 0x41c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6460 | `0x50b4bc` | **INDIRECT** | `(ram, 0x989e54, 1)` | `(ram, 0x989e54, 1), (const, 0x41c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6461 | `0x50b4bc` | **INDIRECT** | `(ram, 0x9bef08, 4)` | `(ram, 0x9bef08, 4), (const, 0x41c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6462 | `0x50b4bc` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0x41c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6463 | `0x50b4bc` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x41c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6464 | `0x50b4bc` | **SUBPIECE** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 6465 | `0x50b4bc` | **SUBPIECE** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ac, 4), (const, 0x2, 4)` | Extract a sub-piece (byte range) from a larger value |
| 6466 | `0x50b4bc` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x41c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6467 | `0x50b4bc` | **INDIRECT** | `(ram, 0xb001b4, 2)` | `(ram, 0xb001b4, 2), (const, 0x41c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6468 | `0x50b4bc` | **INDIRECT** | `(ram, 0xb001b6, 2)` | `(ram, 0xb001b6, 2), (const, 0x41c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6469 | `0x50b4bc` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x41c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6470 | `0x50b4bc` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x41c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6471 | `0x50b4bc` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x41c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6472 | `0x50b4bc` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x41c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6473 | `0x50b4bc` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x41c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6474 | `0x50b4bc` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x41c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6475 | `0x50b4bc` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x41c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6476 | `0x50b4bc` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x41c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6477 | `0x50b4bc` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0x41c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6478 | `0x50b4bc` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x41c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6479 | `0x50b4bc` | **INDIRECT** | `(ram, 0xcbb638, 4)` | `(ram, 0xcbb638, 4), (const, 0x41c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6480 | `0x50b4bc` | **INDIRECT** | `(ram, 0xcbb63c, 8)` | `(ram, 0xcbb63c, 8), (const, 0x41c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6481 | `0x50b4bc` | **INDIRECT** | `(ram, 0xcbb644, 4)` | `(ram, 0xcbb644, 4), (const, 0x41c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6482 | `0x50b4bc` | **INDIRECT** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1), (const, 0x41c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6483 | `0x50b4bc` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x41c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6484 | `0x50b4bc` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x41c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6485 | `0x50b4bc` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x41c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6486 | `0x50b4bc` | **INDIRECT** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (const, 0x41c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6487 | `0x50b4bc` | **INDIRECT** | `(ram, 0xd20dfd, 1)` | `(ram, 0xd20dfd, 1), (const, 0x41c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6488 | `0x50b4bc` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x41c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6489 | `0x50b4bc` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x41c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6490 | `0x50b4bc` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x41c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6491 | `0x50b4bc` | **INDIRECT** | `(ram, 0xe2b029, 1)` | `(ram, 0xe2b029, 1), (const, 0x41c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6492 | `0x50b4bc` | **INDIRECT** | `(ram, 0xe2b02c, 4)` | `(ram, 0xe2b02c, 4), (const, 0x41c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6493 | `0x50b4bc` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x41c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6494 | `0x50b4c0` | **BRANCH** | `` | `(ram, 0x50bd3c, 1)` | Unconditional jump to target address |
| 6495 | `0x50b4cc` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x2, 2)` | Direct function call |
| 6496 | `0x50b4cc` | **INDIRECT** | `(ram, 0x568, 8)` | `(ram, 0x568, 8), (const, 0x36f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6497 | `0x50b4cc` | **INDIRECT** | `(ram, 0x734, 4)` | `(ram, 0x734, 4), (const, 0x36f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6498 | `0x50b4cc` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0x36f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6499 | `0x50b4cc` | **INDIRECT** | `(stack, 0xfffffffffffffd9c, 8)` | `(stack, 0xfffffffffffffd9c, 8), (const, 0x36f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6500 | `0x50b4cc` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(register, 0x4048, 8), (const, 0x36f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6501 | `0x50b4cc` | **INDIRECT** | `(ram, 0x989e54, 1)` | `(ram, 0x989e54, 1), (const, 0x36f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6502 | `0x50b4cc` | **INDIRECT** | `(ram, 0x9bef08, 4)` | `(ram, 0x9bef08, 4), (const, 0x36f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6503 | `0x50b4cc` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0x36f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6504 | `0x50b4cc` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x36f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6505 | `0x50b4cc` | **SUBPIECE** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 6506 | `0x50b4cc` | **SUBPIECE** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ac, 4), (const, 0x2, 4)` | Extract a sub-piece (byte range) from a larger value |
| 6507 | `0x50b4cc` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x36f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6508 | `0x50b4cc` | **INDIRECT** | `(ram, 0xb001b4, 2)` | `(ram, 0xb001b4, 2), (const, 0x36f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6509 | `0x50b4cc` | **INDIRECT** | `(ram, 0xb001b6, 2)` | `(ram, 0xb001b6, 2), (const, 0x36f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6510 | `0x50b4cc` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x36f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6511 | `0x50b4cc` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x36f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6512 | `0x50b4cc` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x36f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6513 | `0x50b4cc` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x36f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6514 | `0x50b4cc` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x36f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6515 | `0x50b4cc` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x36f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6516 | `0x50b4cc` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x36f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6517 | `0x50b4cc` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x36f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6518 | `0x50b4cc` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0x36f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6519 | `0x50b4cc` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x36f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6520 | `0x50b4cc` | **INDIRECT** | `(ram, 0xcbb638, 4)` | `(ram, 0xcbb638, 4), (const, 0x36f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6521 | `0x50b4cc` | **INDIRECT** | `(ram, 0xcbb63c, 8)` | `(ram, 0xcbb63c, 8), (const, 0x36f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6522 | `0x50b4cc` | **INDIRECT** | `(ram, 0xcbb644, 4)` | `(ram, 0xcbb644, 4), (const, 0x36f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6523 | `0x50b4cc` | **INDIRECT** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1), (const, 0x36f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6524 | `0x50b4cc` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x36f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6525 | `0x50b4cc` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x36f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6526 | `0x50b4cc` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x36f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6527 | `0x50b4cc` | **INDIRECT** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (const, 0x36f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6528 | `0x50b4cc` | **INDIRECT** | `(ram, 0xd20dfd, 1)` | `(ram, 0xd20dfd, 1), (const, 0x36f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6529 | `0x50b4cc` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x36f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6530 | `0x50b4cc` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x36f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6531 | `0x50b4cc` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x36f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6532 | `0x50b4cc` | **INDIRECT** | `(ram, 0xe2b029, 1)` | `(ram, 0xe2b029, 1), (const, 0x36f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6533 | `0x50b4cc` | **INDIRECT** | `(ram, 0xe2b02c, 4)` | `(ram, 0xe2b02c, 4), (const, 0x36f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6534 | `0x50b4cc` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x36f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6535 | `0x50b4e8` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 6536 | `0x50b4e8` | **CBRANCH** | `` | `(ram, 0x50ba90, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 6537 | `0x50b4ec` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 6538 | `0x50b4ec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 6539 | `0x50b4f0` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x10002648, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 6540 | `0x50b4f0` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 6541 | `0x50b4f0` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 6542 | `0x50b4f0` | **CAST** | `(unique, 0x10002648, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 6543 | `0x50b4f4` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4060, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 6544 | `0x50b4f4` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 6545 | `0x50b4f8` | **INT_AND** | `(unique, 0x9400, 4)` | `(ram, 0xb001ac, 4), (const, 0xff, 4)` | Bitwise AND |
| 6546 | `0x50b4f8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4060, 4), (unique, 0x9400, 4)` | Integer inequality comparison (!=) |
| 6547 | `0x50b4f8` | **INT_ZEXT** | `(register, 0x4060, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 6548 | `0x50b4fc` | **CBRANCH** | `` | `(ram, 0x50ba90, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 6549 | `0x50b500` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0x10001658, 8)` | Load value from memory address |
| 6550 | `0x50b500` | **PTRSUB** | `(unique, 0x10001658, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6551 | `0x50b508` | **PTRADD** | `(unique, 0x1000264c, 8)` | `(register, 0x4058, 8), (register, 0x4050, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 6552 | `0x50b508` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000264c, 8)` | Type cast without changing bit representation |
| 6553 | `0x50b510` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(ram, 0xb001b0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 6554 | `0x50b510` | **CBRANCH** | `` | `(ram, 0x50ba9c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 6555 | `0x50b520` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x2, 2)` | Direct function call |
| 6556 | `0x50b520` | **INDIRECT** | `(ram, 0x568, 8)` | `(ram, 0x568, 8), (const, 0x329, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6557 | `0x50b520` | **INDIRECT** | `(ram, 0x734, 4)` | `(ram, 0x734, 4), (const, 0x329, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6558 | `0x50b520` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0x329, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6559 | `0x50b520` | **INDIRECT** | `(stack, 0xfffffffffffffd9c, 8)` | `(stack, 0xfffffffffffffd9c, 8), (const, 0x329, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6560 | `0x50b520` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(register, 0x4048, 8), (const, 0x329, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6561 | `0x50b520` | **INDIRECT** | `(ram, 0x989e54, 1)` | `(ram, 0x989e54, 1), (const, 0x329, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6562 | `0x50b520` | **INDIRECT** | `(ram, 0x9bef08, 4)` | `(ram, 0x9bef08, 4), (const, 0x329, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6563 | `0x50b520` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0x329, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6564 | `0x50b520` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x329, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6565 | `0x50b520` | **SUBPIECE** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 6566 | `0x50b520` | **SUBPIECE** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ac, 4), (const, 0x2, 4)` | Extract a sub-piece (byte range) from a larger value |
| 6567 | `0x50b520` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x329, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6568 | `0x50b520` | **INDIRECT** | `(ram, 0xb001b4, 2)` | `(ram, 0xb001b4, 2), (const, 0x329, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6569 | `0x50b520` | **INDIRECT** | `(ram, 0xb001b6, 2)` | `(ram, 0xb001b6, 2), (const, 0x329, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6570 | `0x50b520` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x329, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6571 | `0x50b520` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x329, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6572 | `0x50b520` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x329, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6573 | `0x50b520` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x329, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6574 | `0x50b520` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x329, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6575 | `0x50b520` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x329, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6576 | `0x50b520` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x329, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6577 | `0x50b520` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x329, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6578 | `0x50b520` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0x329, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6579 | `0x50b520` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x329, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6580 | `0x50b520` | **INDIRECT** | `(ram, 0xcbb638, 4)` | `(ram, 0xcbb638, 4), (const, 0x329, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6581 | `0x50b520` | **INDIRECT** | `(ram, 0xcbb63c, 8)` | `(ram, 0xcbb63c, 8), (const, 0x329, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6582 | `0x50b520` | **INDIRECT** | `(ram, 0xcbb644, 4)` | `(ram, 0xcbb644, 4), (const, 0x329, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6583 | `0x50b520` | **INDIRECT** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1), (const, 0x329, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6584 | `0x50b520` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x329, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6585 | `0x50b520` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x329, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6586 | `0x50b520` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x329, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6587 | `0x50b520` | **INDIRECT** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (const, 0x329, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6588 | `0x50b520` | **INDIRECT** | `(ram, 0xd20dfd, 1)` | `(ram, 0xd20dfd, 1), (const, 0x329, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6589 | `0x50b520` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x329, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6590 | `0x50b520` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x329, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6591 | `0x50b520` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x329, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6592 | `0x50b520` | **INDIRECT** | `(ram, 0xe2b029, 1)` | `(ram, 0xe2b029, 1), (const, 0x329, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6593 | `0x50b520` | **INDIRECT** | `(ram, 0xe2b02c, 4)` | `(ram, 0xe2b02c, 4), (const, 0x329, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6594 | `0x50b520` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x329, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6595 | `0x50b530` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 6596 | `0x50b530` | **CBRANCH** | `` | `(ram, 0x50baf4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 6597 | `0x50b53c` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x1000263c, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 6598 | `0x50b53c` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 6599 | `0x50b53c` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 6600 | `0x50b53c` | **CAST** | `(unique, 0x1000263c, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 6601 | `0x50b544` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 6602 | `0x50b544` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 6603 | `0x50b548` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4060, 8), (register, 0x4058, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 6604 | `0x50b548` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 6605 | `0x50b54c` | **INT_AND** | `(unique, 0x9400, 4)` | `(ram, 0xb001ac, 4), (const, 0xff, 4)` | Bitwise AND |
| 6606 | `0x50b54c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4060, 4), (unique, 0x9400, 4)` | Integer inequality comparison (!=) |
| 6607 | `0x50b54c` | **INT_ZEXT** | `(register, 0x4060, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 6608 | `0x50b550` | **CBRANCH** | `` | `(ram, 0x50baf4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 6609 | `0x50b554` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10001668, 8)` | Load value from memory address |
| 6610 | `0x50b554` | **PTRSUB** | `(unique, 0x10001668, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6611 | `0x50b55c` | **PTRADD** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4058, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 6612 | `0x50b560` | **BRANCH** | `` | `(ram, 0x50baf8, 1)` | Unconditional jump to target address |
| 6613 | `0x50b56c` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x2, 2)` | Direct function call |
| 6614 | `0x50b56c` | **INDIRECT** | `(ram, 0x568, 8)` | `(ram, 0x568, 8), (const, 0x2df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6615 | `0x50b56c` | **INDIRECT** | `(ram, 0x734, 4)` | `(ram, 0x734, 4), (const, 0x2df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6616 | `0x50b56c` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0x2df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6617 | `0x50b56c` | **INDIRECT** | `(stack, 0xfffffffffffffd9c, 8)` | `(stack, 0xfffffffffffffd9c, 8), (const, 0x2df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6618 | `0x50b56c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(register, 0x4048, 8), (const, 0x2df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6619 | `0x50b56c` | **INDIRECT** | `(ram, 0x989e54, 1)` | `(ram, 0x989e54, 1), (const, 0x2df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6620 | `0x50b56c` | **INDIRECT** | `(ram, 0x9bef08, 4)` | `(ram, 0x9bef08, 4), (const, 0x2df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6621 | `0x50b56c` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0x2df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6622 | `0x50b56c` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x2df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6623 | `0x50b56c` | **SUBPIECE** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 6624 | `0x50b56c` | **SUBPIECE** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ac, 4), (const, 0x2, 4)` | Extract a sub-piece (byte range) from a larger value |
| 6625 | `0x50b56c` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x2df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6626 | `0x50b56c` | **INDIRECT** | `(ram, 0xb001b4, 2)` | `(ram, 0xb001b4, 2), (const, 0x2df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6627 | `0x50b56c` | **INDIRECT** | `(ram, 0xb001b6, 2)` | `(ram, 0xb001b6, 2), (const, 0x2df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6628 | `0x50b56c` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x2df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6629 | `0x50b56c` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x2df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6630 | `0x50b56c` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x2df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6631 | `0x50b56c` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x2df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6632 | `0x50b56c` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x2df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6633 | `0x50b56c` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x2df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6634 | `0x50b56c` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x2df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6635 | `0x50b56c` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x2df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6636 | `0x50b56c` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0x2df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6637 | `0x50b56c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x2df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6638 | `0x50b56c` | **INDIRECT** | `(ram, 0xcbb638, 4)` | `(ram, 0xcbb638, 4), (const, 0x2df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6639 | `0x50b56c` | **INDIRECT** | `(ram, 0xcbb63c, 8)` | `(ram, 0xcbb63c, 8), (const, 0x2df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6640 | `0x50b56c` | **INDIRECT** | `(ram, 0xcbb644, 4)` | `(ram, 0xcbb644, 4), (const, 0x2df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6641 | `0x50b56c` | **INDIRECT** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1), (const, 0x2df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6642 | `0x50b56c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x2df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6643 | `0x50b56c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x2df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6644 | `0x50b56c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x2df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6645 | `0x50b56c` | **INDIRECT** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (const, 0x2df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6646 | `0x50b56c` | **INDIRECT** | `(ram, 0xd20dfd, 1)` | `(ram, 0xd20dfd, 1), (const, 0x2df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6647 | `0x50b56c` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x2df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6648 | `0x50b56c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x2df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6649 | `0x50b56c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x2df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6650 | `0x50b56c` | **INDIRECT** | `(ram, 0xe2b029, 1)` | `(ram, 0xe2b029, 1), (const, 0x2df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6651 | `0x50b56c` | **INDIRECT** | `(ram, 0xe2b02c, 4)` | `(ram, 0xe2b02c, 4), (const, 0x2df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6652 | `0x50b56c` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x2df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6653 | `0x50b56c` | **COPY** | `(unique, 0x10002470, 4)` | `(ram, 0xb001ac, 4)` | Direct copy/assignment of a value |
| 6654 | `0x50b57c` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(ram, 0xb001b0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 6655 | `0x50b57c` | **CBRANCH** | `` | `(ram, 0x50bb0c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 6656 | `0x50b588` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x10002628, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 6657 | `0x50b588` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 6658 | `0x50b588` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 6659 | `0x50b588` | **CAST** | `(unique, 0x10002628, 4)` | `(ram, 0xb001b0, 4)` | Type cast without changing bit representation |
| 6660 | `0x50b590` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 6661 | `0x50b590` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 6662 | `0x50b594` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4058, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 6663 | `0x50b594` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 6664 | `0x50b598` | **INT_AND** | `(unique, 0x9400, 4)` | `(ram, 0xb001b0, 4), (const, 0xff, 4)` | Bitwise AND |
| 6665 | `0x50b598` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 4), (unique, 0x9400, 4)` | Integer inequality comparison (!=) |
| 6666 | `0x50b598` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 6667 | `0x50b59c` | **CBRANCH** | `` | `(ram, 0x50bb0c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 6668 | `0x50b5a0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10001678, 8)` | Load value from memory address |
| 6669 | `0x50b5a0` | **PTRSUB** | `(unique, 0x10001678, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6670 | `0x50b5a8` | **PTRADD** | `(unique, 0x1000262c, 8)` | `(register, 0x4040, 8), (register, 0x4050, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 6671 | `0x50b5a8` | **CAST** | `(register, 0x40a8, 8)` | `(unique, 0x1000262c, 8)` | Type cast without changing bit representation |
| 6672 | `0x50b5ac` | **BRANCH** | `` | `(ram, 0x50bb10, 1)` | Unconditional jump to target address |
| 6673 | `0x50b5bc` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x1, 2)` | Direct function call |
| 6674 | `0x50b5bc` | **INDIRECT** | `(ram, 0x568, 8)` | `(ram, 0x568, 8), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6675 | `0x50b5bc` | **INDIRECT** | `(ram, 0x734, 4)` | `(ram, 0x734, 4), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6676 | `0x50b5bc` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6677 | `0x50b5bc` | **INDIRECT** | `(stack, 0xfffffffffffffd9c, 8)` | `(stack, 0xfffffffffffffd9c, 8), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6678 | `0x50b5bc` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(register, 0x4048, 8), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6679 | `0x50b5bc` | **INDIRECT** | `(ram, 0x989e54, 1)` | `(ram, 0x989e54, 1), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6680 | `0x50b5bc` | **INDIRECT** | `(ram, 0x9bef08, 4)` | `(ram, 0x9bef08, 4), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6681 | `0x50b5bc` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6682 | `0x50b5bc` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6683 | `0x50b5bc` | **SUBPIECE** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 6684 | `0x50b5bc` | **SUBPIECE** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ac, 4), (const, 0x2, 4)` | Extract a sub-piece (byte range) from a larger value |
| 6685 | `0x50b5bc` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6686 | `0x50b5bc` | **INDIRECT** | `(ram, 0xb001b4, 2)` | `(ram, 0xb001b4, 2), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6687 | `0x50b5bc` | **INDIRECT** | `(ram, 0xb001b6, 2)` | `(ram, 0xb001b6, 2), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6688 | `0x50b5bc` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6689 | `0x50b5bc` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6690 | `0x50b5bc` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6691 | `0x50b5bc` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6692 | `0x50b5bc` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6693 | `0x50b5bc` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6694 | `0x50b5bc` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6695 | `0x50b5bc` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6696 | `0x50b5bc` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6697 | `0x50b5bc` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6698 | `0x50b5bc` | **INDIRECT** | `(ram, 0xcbb638, 4)` | `(ram, 0xcbb638, 4), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6699 | `0x50b5bc` | **INDIRECT** | `(ram, 0xcbb63c, 8)` | `(ram, 0xcbb63c, 8), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6700 | `0x50b5bc` | **INDIRECT** | `(ram, 0xcbb644, 4)` | `(ram, 0xcbb644, 4), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6701 | `0x50b5bc` | **INDIRECT** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6702 | `0x50b5bc` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6703 | `0x50b5bc` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6704 | `0x50b5bc` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6705 | `0x50b5bc` | **INDIRECT** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6706 | `0x50b5bc` | **INDIRECT** | `(ram, 0xd20dfd, 1)` | `(ram, 0xd20dfd, 1), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6707 | `0x50b5bc` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6708 | `0x50b5bc` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6709 | `0x50b5bc` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6710 | `0x50b5bc` | **INDIRECT** | `(ram, 0xe2b029, 1)` | `(ram, 0xe2b029, 1), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6711 | `0x50b5bc` | **INDIRECT** | `(ram, 0xe2b02c, 4)` | `(ram, 0xe2b02c, 4), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6712 | `0x50b5bc` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6713 | `0x50b5dc` | **COPY** | `(ram, 0xe2b029, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 6714 | `0x50b5e0` | **COPY** | `(ram, 0xe2b02c, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 6715 | `0x50b5ec` | **PTRSUB** | `(register, 0x4048, 8)` | `(const, 0x0, 8), (const, 0xdea6fb, 8)` | Pointer subtraction or struct field offset access |
| 6716 | `0x50b5f8` | **BRANCH** | `` | `(ram, 0x50b734, 1)` | Unconditional jump to target address |
| 6717 | `0x50b604` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x2, 2)` | Direct function call |
| 6718 | `0x50b604` | **INDIRECT** | `(ram, 0x568, 8)` | `(ram, 0x568, 8), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6719 | `0x50b604` | **INDIRECT** | `(ram, 0x734, 4)` | `(ram, 0x734, 4), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6720 | `0x50b604` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6721 | `0x50b604` | **INDIRECT** | `(stack, 0xfffffffffffffd9c, 8)` | `(stack, 0xfffffffffffffd9c, 8), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6722 | `0x50b604` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(register, 0x4048, 8), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6723 | `0x50b604` | **INDIRECT** | `(ram, 0x989e54, 1)` | `(ram, 0x989e54, 1), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6724 | `0x50b604` | **INDIRECT** | `(ram, 0x9bef08, 4)` | `(ram, 0x9bef08, 4), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6725 | `0x50b604` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6726 | `0x50b604` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6727 | `0x50b604` | **SUBPIECE** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 6728 | `0x50b604` | **SUBPIECE** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ac, 4), (const, 0x2, 4)` | Extract a sub-piece (byte range) from a larger value |
| 6729 | `0x50b604` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6730 | `0x50b604` | **INDIRECT** | `(ram, 0xb001b4, 2)` | `(ram, 0xb001b4, 2), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6731 | `0x50b604` | **INDIRECT** | `(ram, 0xb001b6, 2)` | `(ram, 0xb001b6, 2), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6732 | `0x50b604` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6733 | `0x50b604` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6734 | `0x50b604` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6735 | `0x50b604` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6736 | `0x50b604` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6737 | `0x50b604` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6738 | `0x50b604` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6739 | `0x50b604` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6740 | `0x50b604` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6741 | `0x50b604` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6742 | `0x50b604` | **INDIRECT** | `(ram, 0xcbb638, 4)` | `(ram, 0xcbb638, 4), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6743 | `0x50b604` | **INDIRECT** | `(ram, 0xcbb63c, 8)` | `(ram, 0xcbb63c, 8), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6744 | `0x50b604` | **INDIRECT** | `(ram, 0xcbb644, 4)` | `(ram, 0xcbb644, 4), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6745 | `0x50b604` | **INDIRECT** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6746 | `0x50b604` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6747 | `0x50b604` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6748 | `0x50b604` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6749 | `0x50b604` | **INDIRECT** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6750 | `0x50b604` | **INDIRECT** | `(ram, 0xd20dfd, 1)` | `(ram, 0xd20dfd, 1), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6751 | `0x50b604` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6752 | `0x50b604` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6753 | `0x50b604` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6754 | `0x50b604` | **INDIRECT** | `(ram, 0xe2b029, 1)` | `(ram, 0xe2b029, 1), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6755 | `0x50b604` | **INDIRECT** | `(ram, 0xe2b02c, 4)` | `(ram, 0xe2b02c, 4), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6756 | `0x50b604` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6757 | `0x50b614` | **COPY** | `(unique, 0x10002514, 4)` | `(unique, 0x10002624, 4)` | Direct copy/assignment of a value |
| 6758 | `0x50b614` | **CAST** | `(unique, 0x10002624, 4)` | `(ram, 0xb001b0, 4)` | Type cast without changing bit representation |
| 6759 | `0x50b618` | **CALL** | `` | `(ram, 0x324570, 8), (ram, 0xb001ac, 2), (register, 0x5000, 4)` | Direct function call |
| 6760 | `0x50b618` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x10002514, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6761 | `0x50b618` | **INDIRECT** | `(ram, 0x568, 8)` | `(ram, 0x568, 8), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6762 | `0x50b618` | **MULTIEQUAL** | `(ram, 0x568, 8)` | `(ram, 0x568, 8), (ram, 0x568, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 6763 | `0x50b618` | **INDIRECT** | `(ram, 0x734, 4)` | `(ram, 0x734, 4), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6764 | `0x50b618` | **MULTIEQUAL** | `(ram, 0x734, 4)` | `(ram, 0x734, 4), (ram, 0x734, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6765 | `0x50b618` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6766 | `0x50b618` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (stack, 0xfffffffffffffd98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6767 | `0x50b618` | **INDIRECT** | `(stack, 0xfffffffffffffd9c, 8)` | `(stack, 0xfffffffffffffd9c, 8), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6768 | `0x50b618` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd9c, 8)` | `(stack, 0xfffffffffffffd9c, 8), (stack, 0xfffffffffffffd9c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 6769 | `0x50b618` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6770 | `0x50b618` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 6771 | `0x50b618` | **INDIRECT** | `(ram, 0x989e54, 1)` | `(ram, 0x989e54, 1), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6772 | `0x50b618` | **MULTIEQUAL** | `(ram, 0x989e54, 1)` | `(ram, 0x989e54, 1), (ram, 0x989e54, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 6773 | `0x50b618` | **INDIRECT** | `(ram, 0x9bef08, 4)` | `(ram, 0x9bef08, 4), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6774 | `0x50b618` | **MULTIEQUAL** | `(ram, 0x9bef08, 4)` | `(ram, 0x9bef08, 4), (ram, 0x9bef08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6775 | `0x50b618` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6776 | `0x50b618` | **MULTIEQUAL** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (ram, 0xa8557f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 6777 | `0x50b618` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6778 | `0x50b618` | **MULTIEQUAL** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (ram, 0xafca3c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 6779 | `0x50b618` | **SUBPIECE** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 6780 | `0x50b618` | **SUBPIECE** | `(ram, 0xb001ac, 2)` | `(unique, 0x10001146, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 6781 | `0x50b618` | **SUBPIECE** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ac, 4), (const, 0x2, 4)` | Extract a sub-piece (byte range) from a larger value |
| 6782 | `0x50b618` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6783 | `0x50b618` | **MULTIEQUAL** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (ram, 0xb001b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6784 | `0x50b618` | **INDIRECT** | `(ram, 0xb001b4, 2)` | `(ram, 0xb001b4, 2), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6785 | `0x50b618` | **MULTIEQUAL** | `(ram, 0xb001b4, 2)` | `(ram, 0xb001b4, 2), (ram, 0xb001b4, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 6786 | `0x50b618` | **INDIRECT** | `(ram, 0xb001b6, 2)` | `(ram, 0xb001b6, 2), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6787 | `0x50b618` | **MULTIEQUAL** | `(ram, 0xb001b6, 2)` | `(ram, 0xb001b6, 2), (ram, 0xb001b6, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 6788 | `0x50b618` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6789 | `0x50b618` | **MULTIEQUAL** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (ram, 0xb001b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6790 | `0x50b618` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6791 | `0x50b618` | **MULTIEQUAL** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (ram, 0xb001bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6792 | `0x50b618` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6793 | `0x50b618` | **MULTIEQUAL** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (ram, 0xb001c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6794 | `0x50b618` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6795 | `0x50b618` | **MULTIEQUAL** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (ram, 0xb001c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6796 | `0x50b618` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6797 | `0x50b618` | **MULTIEQUAL** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (ram, 0xb001c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6798 | `0x50b618` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6799 | `0x50b618` | **MULTIEQUAL** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (ram, 0xb001cc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6800 | `0x50b618` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6801 | `0x50b618` | **MULTIEQUAL** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (ram, 0xb001d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6802 | `0x50b618` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6803 | `0x50b618` | **MULTIEQUAL** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (ram, 0xb001d4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6804 | `0x50b618` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6805 | `0x50b618` | **MULTIEQUAL** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (ram, 0xb001d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6806 | `0x50b618` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6807 | `0x50b618` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 6808 | `0x50b618` | **INDIRECT** | `(ram, 0xcbb638, 4)` | `(ram, 0xcbb638, 4), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6809 | `0x50b618` | **MULTIEQUAL** | `(ram, 0xcbb638, 4)` | `(ram, 0xcbb638, 4), (ram, 0xcbb638, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6810 | `0x50b618` | **INDIRECT** | `(ram, 0xcbb63c, 8)` | `(ram, 0xcbb63c, 8), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6811 | `0x50b618` | **MULTIEQUAL** | `(ram, 0xcbb63c, 8)` | `(ram, 0xcbb63c, 8), (ram, 0xcbb63c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 6812 | `0x50b618` | **INDIRECT** | `(ram, 0xcbb644, 4)` | `(ram, 0xcbb644, 4), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6813 | `0x50b618` | **MULTIEQUAL** | `(ram, 0xcbb644, 4)` | `(ram, 0xcbb644, 4), (ram, 0xcbb644, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6814 | `0x50b618` | **INDIRECT** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6815 | `0x50b618` | **MULTIEQUAL** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1), (ram, 0xcc24cc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 6816 | `0x50b618` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6817 | `0x50b618` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 6818 | `0x50b618` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6819 | `0x50b618` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 6820 | `0x50b618` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6821 | `0x50b618` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 6822 | `0x50b618` | **INDIRECT** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6823 | `0x50b618` | **MULTIEQUAL** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (ram, 0xd1de88, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 6824 | `0x50b618` | **INDIRECT** | `(ram, 0xd20dfd, 1)` | `(ram, 0xd20dfd, 1), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6825 | `0x50b618` | **MULTIEQUAL** | `(ram, 0xd20dfd, 1)` | `(ram, 0xd20dfd, 1), (ram, 0xd20dfd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 6826 | `0x50b618` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6827 | `0x50b618` | **MULTIEQUAL** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (ram, 0xd8c170, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 6828 | `0x50b618` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6829 | `0x50b618` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6830 | `0x50b618` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6831 | `0x50b618` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6832 | `0x50b618` | **INDIRECT** | `(ram, 0xe2b029, 1)` | `(ram, 0xe2b029, 1), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6833 | `0x50b618` | **MULTIEQUAL** | `(ram, 0xe2b029, 1)` | `(ram, 0xe2b029, 1), (ram, 0xe2b029, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 6834 | `0x50b618` | **INDIRECT** | `(ram, 0xe2b02c, 4)` | `(ram, 0xe2b02c, 4), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6835 | `0x50b618` | **MULTIEQUAL** | `(ram, 0xe2b02c, 4)` | `(ram, 0xe2b02c, 4), (ram, 0xe2b02c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6836 | `0x50b618` | **MULTIEQUAL** | `(unique, 0x10001146, 4)` | `(ram, 0xb001ac, 4), (ram, 0xb001ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6837 | `0x50b618` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(unique, 0x10001146, 4), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6838 | `0x50b61c` | **BRANCH** | `` | `(ram, 0x50bd3c, 1)` | Unconditional jump to target address |
| 6839 | `0x50b628` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x2, 2)` | Direct function call |
| 6840 | `0x50b628` | **INDIRECT** | `(ram, 0x568, 8)` | `(ram, 0x568, 8), (const, 0x287, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6841 | `0x50b628` | **INDIRECT** | `(ram, 0x734, 4)` | `(ram, 0x734, 4), (const, 0x287, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6842 | `0x50b628` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0x287, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6843 | `0x50b628` | **INDIRECT** | `(stack, 0xfffffffffffffd9c, 8)` | `(stack, 0xfffffffffffffd9c, 8), (const, 0x287, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6844 | `0x50b628` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(register, 0x4048, 8), (const, 0x287, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6845 | `0x50b628` | **INDIRECT** | `(ram, 0x989e54, 1)` | `(ram, 0x989e54, 1), (const, 0x287, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6846 | `0x50b628` | **INDIRECT** | `(ram, 0x9bef08, 4)` | `(ram, 0x9bef08, 4), (const, 0x287, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6847 | `0x50b628` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0x287, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6848 | `0x50b628` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x287, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6849 | `0x50b628` | **SUBPIECE** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 6850 | `0x50b628` | **SUBPIECE** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ac, 4), (const, 0x2, 4)` | Extract a sub-piece (byte range) from a larger value |
| 6851 | `0x50b628` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x287, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6852 | `0x50b628` | **INDIRECT** | `(ram, 0xb001b4, 2)` | `(ram, 0xb001b4, 2), (const, 0x287, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6853 | `0x50b628` | **INDIRECT** | `(ram, 0xb001b6, 2)` | `(ram, 0xb001b6, 2), (const, 0x287, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6854 | `0x50b628` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x287, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6855 | `0x50b628` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x287, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6856 | `0x50b628` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x287, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6857 | `0x50b628` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x287, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6858 | `0x50b628` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x287, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6859 | `0x50b628` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x287, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6860 | `0x50b628` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x287, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6861 | `0x50b628` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x287, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6862 | `0x50b628` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0x287, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6863 | `0x50b628` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x287, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6864 | `0x50b628` | **INDIRECT** | `(ram, 0xcbb638, 4)` | `(ram, 0xcbb638, 4), (const, 0x287, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6865 | `0x50b628` | **INDIRECT** | `(ram, 0xcbb63c, 8)` | `(ram, 0xcbb63c, 8), (const, 0x287, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6866 | `0x50b628` | **INDIRECT** | `(ram, 0xcbb644, 4)` | `(ram, 0xcbb644, 4), (const, 0x287, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6867 | `0x50b628` | **INDIRECT** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1), (const, 0x287, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6868 | `0x50b628` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x287, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6869 | `0x50b628` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x287, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6870 | `0x50b628` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x287, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6871 | `0x50b628` | **INDIRECT** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (const, 0x287, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6872 | `0x50b628` | **INDIRECT** | `(ram, 0xd20dfd, 1)` | `(ram, 0xd20dfd, 1), (const, 0x287, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6873 | `0x50b628` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x287, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6874 | `0x50b628` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x287, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6875 | `0x50b628` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x287, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6876 | `0x50b628` | **INDIRECT** | `(ram, 0xe2b029, 1)` | `(ram, 0xe2b029, 1), (const, 0x287, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6877 | `0x50b628` | **INDIRECT** | `(ram, 0xe2b02c, 4)` | `(ram, 0xe2b02c, 4), (const, 0x287, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6878 | `0x50b628` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x287, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6879 | `0x50b638` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (ram, 0xb001ac, 4)` | Direct function call |
| 6880 | `0x50b638` | **INDIRECT** | `(ram, 0x568, 8)` | `(ram, 0x568, 8), (const, 0x28f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6881 | `0x50b638` | **INDIRECT** | `(ram, 0x734, 4)` | `(ram, 0x734, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6882 | `0x50b638` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6883 | `0x50b638` | **INDIRECT** | `(stack, 0xfffffffffffffd9c, 8)` | `(stack, 0xfffffffffffffd9c, 8), (const, 0x28f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6884 | `0x50b638` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x28f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6885 | `0x50b638` | **INDIRECT** | `(ram, 0x989e54, 1)` | `(ram, 0x989e54, 1), (const, 0x28f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6886 | `0x50b638` | **INDIRECT** | `(ram, 0x9bef08, 4)` | `(ram, 0x9bef08, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6887 | `0x50b638` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0x28f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6888 | `0x50b638` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x28f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6889 | `0x50b638` | **SUBPIECE** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 6890 | `0x50b638` | **SUBPIECE** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ac, 4), (const, 0x2, 4)` | Extract a sub-piece (byte range) from a larger value |
| 6891 | `0x50b638` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6892 | `0x50b638` | **INDIRECT** | `(ram, 0xb001b4, 2)` | `(ram, 0xb001b4, 2), (const, 0x28f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6893 | `0x50b638` | **INDIRECT** | `(ram, 0xb001b6, 2)` | `(ram, 0xb001b6, 2), (const, 0x28f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6894 | `0x50b638` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6895 | `0x50b638` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6896 | `0x50b638` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6897 | `0x50b638` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6898 | `0x50b638` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6899 | `0x50b638` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6900 | `0x50b638` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6901 | `0x50b638` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6902 | `0x50b638` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6903 | `0x50b638` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x28f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6904 | `0x50b638` | **INDIRECT** | `(ram, 0xcbb638, 4)` | `(ram, 0xcbb638, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6905 | `0x50b638` | **INDIRECT** | `(ram, 0xcbb63c, 8)` | `(ram, 0xcbb63c, 8), (const, 0x28f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6906 | `0x50b638` | **INDIRECT** | `(ram, 0xcbb644, 4)` | `(ram, 0xcbb644, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6907 | `0x50b638` | **INDIRECT** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1), (const, 0x28f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6908 | `0x50b638` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x28f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6909 | `0x50b638` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x28f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6910 | `0x50b638` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x28f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6911 | `0x50b638` | **INDIRECT** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (const, 0x28f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6912 | `0x50b638` | **INDIRECT** | `(ram, 0xd20dfd, 1)` | `(ram, 0xd20dfd, 1), (const, 0x28f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6913 | `0x50b638` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x28f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6914 | `0x50b638` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6915 | `0x50b638` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6916 | `0x50b638` | **INDIRECT** | `(ram, 0xe2b029, 1)` | `(ram, 0xe2b029, 1), (const, 0x28f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6917 | `0x50b638` | **INDIRECT** | `(ram, 0xe2b02c, 4)` | `(ram, 0xe2b02c, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6918 | `0x50b638` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6919 | `0x50b640` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xb001b0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 6920 | `0x50b648` | **CALL** | `` | `(ram, 0x31b880, 8), (register, 0x4000, 8), (register, 0x108, 1)` | Direct function call |
| 6921 | `0x50b648` | **INDIRECT** | `(ram, 0x568, 8)` | `(ram, 0x568, 8), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6922 | `0x50b648` | **INDIRECT** | `(ram, 0x734, 4)` | `(ram, 0x734, 4), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6923 | `0x50b648` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6924 | `0x50b648` | **INDIRECT** | `(stack, 0xfffffffffffffd9c, 8)` | `(stack, 0xfffffffffffffd9c, 8), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6925 | `0x50b648` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6926 | `0x50b648` | **INDIRECT** | `(ram, 0x989e54, 1)` | `(ram, 0x989e54, 1), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6927 | `0x50b648` | **INDIRECT** | `(ram, 0x9bef08, 4)` | `(ram, 0x9bef08, 4), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6928 | `0x50b648` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6929 | `0x50b648` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6930 | `0x50b648` | **SUBPIECE** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 6931 | `0x50b648` | **SUBPIECE** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ac, 4), (const, 0x2, 4)` | Extract a sub-piece (byte range) from a larger value |
| 6932 | `0x50b648` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6933 | `0x50b648` | **INDIRECT** | `(ram, 0xb001b4, 2)` | `(ram, 0xb001b4, 2), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6934 | `0x50b648` | **INDIRECT** | `(ram, 0xb001b6, 2)` | `(ram, 0xb001b6, 2), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6935 | `0x50b648` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6936 | `0x50b648` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6937 | `0x50b648` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6938 | `0x50b648` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6939 | `0x50b648` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6940 | `0x50b648` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6941 | `0x50b648` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6942 | `0x50b648` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6943 | `0x50b648` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6944 | `0x50b648` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6945 | `0x50b648` | **INDIRECT** | `(ram, 0xcbb638, 4)` | `(ram, 0xcbb638, 4), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6946 | `0x50b648` | **INDIRECT** | `(ram, 0xcbb63c, 8)` | `(ram, 0xcbb63c, 8), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6947 | `0x50b648` | **INDIRECT** | `(ram, 0xcbb644, 4)` | `(ram, 0xcbb644, 4), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6948 | `0x50b648` | **INDIRECT** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6949 | `0x50b648` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6950 | `0x50b648` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6951 | `0x50b648` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6952 | `0x50b648` | **INDIRECT** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6953 | `0x50b648` | **INDIRECT** | `(ram, 0xd20dfd, 1)` | `(ram, 0xd20dfd, 1), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6954 | `0x50b648` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6955 | `0x50b648` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6956 | `0x50b648` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6957 | `0x50b648` | **INDIRECT** | `(ram, 0xe2b029, 1)` | `(ram, 0xe2b029, 1), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6958 | `0x50b648` | **INDIRECT** | `(ram, 0xe2b02c, 4)` | `(ram, 0xe2b02c, 4), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6959 | `0x50b648` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6960 | `0x50b64c` | **BRANCH** | `` | `(ram, 0x50bd3c, 1)` | Unconditional jump to target address |
| 6961 | `0x50b658` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x2, 2)` | Direct function call |
| 6962 | `0x50b658` | **INDIRECT** | `(ram, 0x568, 8)` | `(ram, 0x568, 8), (const, 0x251, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6963 | `0x50b658` | **INDIRECT** | `(ram, 0x734, 4)` | `(ram, 0x734, 4), (const, 0x251, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6964 | `0x50b658` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0x251, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6965 | `0x50b658` | **INDIRECT** | `(stack, 0xfffffffffffffd9c, 8)` | `(stack, 0xfffffffffffffd9c, 8), (const, 0x251, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6966 | `0x50b658` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(register, 0x4048, 8), (const, 0x251, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6967 | `0x50b658` | **INDIRECT** | `(ram, 0x989e54, 1)` | `(ram, 0x989e54, 1), (const, 0x251, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6968 | `0x50b658` | **INDIRECT** | `(ram, 0x9bef08, 4)` | `(ram, 0x9bef08, 4), (const, 0x251, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6969 | `0x50b658` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0x251, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6970 | `0x50b658` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x251, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6971 | `0x50b658` | **SUBPIECE** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 6972 | `0x50b658` | **SUBPIECE** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ac, 4), (const, 0x2, 4)` | Extract a sub-piece (byte range) from a larger value |
| 6973 | `0x50b658` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x251, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6974 | `0x50b658` | **INDIRECT** | `(ram, 0xb001b4, 2)` | `(ram, 0xb001b4, 2), (const, 0x251, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6975 | `0x50b658` | **INDIRECT** | `(ram, 0xb001b6, 2)` | `(ram, 0xb001b6, 2), (const, 0x251, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6976 | `0x50b658` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x251, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6977 | `0x50b658` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x251, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6978 | `0x50b658` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x251, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6979 | `0x50b658` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x251, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6980 | `0x50b658` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x251, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6981 | `0x50b658` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x251, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6982 | `0x50b658` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x251, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6983 | `0x50b658` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x251, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6984 | `0x50b658` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0x251, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6985 | `0x50b658` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x251, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6986 | `0x50b658` | **INDIRECT** | `(ram, 0xcbb638, 4)` | `(ram, 0xcbb638, 4), (const, 0x251, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6987 | `0x50b658` | **INDIRECT** | `(ram, 0xcbb63c, 8)` | `(ram, 0xcbb63c, 8), (const, 0x251, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6988 | `0x50b658` | **INDIRECT** | `(ram, 0xcbb644, 4)` | `(ram, 0xcbb644, 4), (const, 0x251, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6989 | `0x50b658` | **INDIRECT** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1), (const, 0x251, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6990 | `0x50b658` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x251, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6991 | `0x50b658` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x251, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6992 | `0x50b658` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x251, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6993 | `0x50b658` | **INDIRECT** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (const, 0x251, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6994 | `0x50b658` | **INDIRECT** | `(ram, 0xd20dfd, 1)` | `(ram, 0xd20dfd, 1), (const, 0x251, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6995 | `0x50b658` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x251, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6996 | `0x50b658` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x251, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6997 | `0x50b658` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x251, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6998 | `0x50b658` | **INDIRECT** | `(ram, 0xe2b029, 1)` | `(ram, 0xe2b029, 1), (const, 0x251, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6999 | `0x50b658` | **INDIRECT** | `(ram, 0xe2b02c, 4)` | `(ram, 0xe2b02c, 4), (const, 0x251, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7000 | `0x50b658` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x251, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7001 | `0x50b66c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 7002 | `0x50b678` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10001680, 8)` | Load value from memory address |
| 7003 | `0x50b678` | **PTRSUB** | `(unique, 0x10001680, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7004 | `0x50b680` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x10002610, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 7005 | `0x50b680` | **CAST** | `(unique, 0x10002610, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 7006 | `0x50b684` | **INT_ZEXT** | `(unique, 0x10001eaa, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 7007 | `0x50b684` | **INT_ZEXT** | `(unique, 0x10001eb2, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 7008 | `0x50b688` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x10002614, 8)` | Load value from memory address |
| 7009 | `0x50b688` | **PTRADD** | `(unique, 0x10001eba, 8)` | `(register, 0x4040, 8), (unique, 0x10001eaa, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 7010 | `0x50b688` | **PTRSUB** | `(unique, 0x10001ec2, 8)` | `(unique, 0x10001eba, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7011 | `0x50b688` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10001ec2, 8), (const, 0x568, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 7012 | `0x50b688` | **CAST** | `(unique, 0x10002614, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 7013 | `0x50b68c` | **INT_AND** | `(unique, 0x24300, 4)` | `(ram, 0xb001b0, 4), (const, 0x1, 4)` | Bitwise AND |
| 7014 | `0x50b68c` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 7015 | `0x50b690` | **INT_LEFT** | `(unique, 0x29400, 8)` | `(register, 0x4048, 8), (const, 0x39, 8)` | Left bit shift |
| 7016 | `0x50b690` | **INT_AND** | `(unique, 0x29800, 8)` | `(register, 0x4050, 8), (const, 0xfc00000000000000, 8)` | Bitwise AND |
| 7017 | `0x50b690` | **INT_OR** | `(unique, 0x29900, 8)` | `(unique, 0x10000bde, 8), (unique, 0x29400, 8)` | Bitwise OR |
| 7018 | `0x50b690` | **INT_OR** | `(register, 0x4050, 8)` | `(unique, 0x29800, 8), (unique, 0x29900, 8)` | Bitwise OR |
| 7019 | `0x50b690` | **INT_AND** | `(unique, 0x10000bde, 8)` | `(register, 0x4050, 8), (const, 0x1ffffffffffffff, 8)` | Bitwise AND |
| 7020 | `0x50b694` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000261c, 8), (register, 0x4050, 8)` | Store value to memory address |
| 7021 | `0x50b694` | **INDIRECT** | `(ram, 0x568, 8)` | `(ram, 0x568, 8), (const, 0x282, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7022 | `0x50b694` | **INDIRECT** | `(ram, 0x734, 4)` | `(ram, 0x734, 4), (const, 0x282, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7023 | `0x50b694` | **INDIRECT** | `(ram, 0x989e54, 1)` | `(ram, 0x989e54, 1), (const, 0x282, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7024 | `0x50b694` | **INDIRECT** | `(ram, 0x9bef08, 4)` | `(ram, 0x9bef08, 4), (const, 0x282, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7025 | `0x50b694` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0x282, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7026 | `0x50b694` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x282, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7027 | `0x50b694` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x282, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7028 | `0x50b694` | **INDIRECT** | `(ram, 0xb001b4, 2)` | `(ram, 0xb001b4, 2), (const, 0x282, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7029 | `0x50b694` | **INDIRECT** | `(ram, 0xb001b6, 2)` | `(ram, 0xb001b6, 2), (const, 0x282, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7030 | `0x50b694` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x282, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7031 | `0x50b694` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x282, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7032 | `0x50b694` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x282, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7033 | `0x50b694` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x282, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7034 | `0x50b694` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x282, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7035 | `0x50b694` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x282, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7036 | `0x50b694` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x282, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7037 | `0x50b694` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x282, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7038 | `0x50b694` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0x282, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7039 | `0x50b694` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x282, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7040 | `0x50b694` | **INDIRECT** | `(ram, 0xcbb638, 4)` | `(ram, 0xcbb638, 4), (const, 0x282, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7041 | `0x50b694` | **INDIRECT** | `(ram, 0xcbb63c, 8)` | `(ram, 0xcbb63c, 8), (const, 0x282, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7042 | `0x50b694` | **INDIRECT** | `(ram, 0xcbb644, 4)` | `(ram, 0xcbb644, 4), (const, 0x282, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7043 | `0x50b694` | **INDIRECT** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1), (const, 0x282, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7044 | `0x50b694` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x282, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7045 | `0x50b694` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x282, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7046 | `0x50b694` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x282, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7047 | `0x50b694` | **INDIRECT** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (const, 0x282, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7048 | `0x50b694` | **INDIRECT** | `(ram, 0xd20dfd, 1)` | `(ram, 0xd20dfd, 1), (const, 0x282, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7049 | `0x50b694` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x282, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7050 | `0x50b694` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x282, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7051 | `0x50b694` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x282, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7052 | `0x50b694` | **INDIRECT** | `(ram, 0xe2b029, 1)` | `(ram, 0xe2b029, 1), (const, 0x282, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7053 | `0x50b694` | **INDIRECT** | `(ram, 0xe2b02c, 4)` | `(ram, 0xe2b02c, 4), (const, 0x282, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7054 | `0x50b694` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x282, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7055 | `0x50b694` | **PTRADD** | `(unique, 0x10001ed2, 8)` | `(register, 0x4040, 8), (unique, 0x10001eb2, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 7056 | `0x50b694` | **PTRSUB** | `(unique, 0x10001eda, 8)` | `(unique, 0x10001ed2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7057 | `0x50b694` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10001eda, 8), (const, 0x568, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 7058 | `0x50b694` | **CAST** | `(unique, 0x1000261c, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 7059 | `0x50b698` | **BRANCH** | `` | `(ram, 0x50bd40, 1)` | Unconditional jump to target address |
| 7060 | `0x50b698` | **COPY** | `(unique, 0x1000255c, 4)` | `(ram, 0xb001ac, 4)` | Direct copy/assignment of a value |
| 7061 | `0x50b6a4` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x4, 2)` | Direct function call |
| 7062 | `0x50b6a4` | **INDIRECT** | `(ram, 0x568, 8)` | `(ram, 0x568, 8), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7063 | `0x50b6a4` | **INDIRECT** | `(ram, 0x734, 4)` | `(ram, 0x734, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7064 | `0x50b6a4` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7065 | `0x50b6a4` | **INDIRECT** | `(stack, 0xfffffffffffffd9c, 8)` | `(stack, 0xfffffffffffffd9c, 8), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7066 | `0x50b6a4` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(register, 0x4048, 8), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7067 | `0x50b6a4` | **INDIRECT** | `(ram, 0x989e54, 1)` | `(ram, 0x989e54, 1), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7068 | `0x50b6a4` | **INDIRECT** | `(ram, 0x9bef08, 4)` | `(ram, 0x9bef08, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7069 | `0x50b6a4` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7070 | `0x50b6a4` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7071 | `0x50b6a4` | **SUBPIECE** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 7072 | `0x50b6a4` | **SUBPIECE** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ac, 4), (const, 0x2, 4)` | Extract a sub-piece (byte range) from a larger value |
| 7073 | `0x50b6a4` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7074 | `0x50b6a4` | **INDIRECT** | `(ram, 0xb001b4, 2)` | `(ram, 0xb001b4, 2), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7075 | `0x50b6a4` | **INDIRECT** | `(ram, 0xb001b6, 2)` | `(ram, 0xb001b6, 2), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7076 | `0x50b6a4` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7077 | `0x50b6a4` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7078 | `0x50b6a4` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7079 | `0x50b6a4` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7080 | `0x50b6a4` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7081 | `0x50b6a4` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7082 | `0x50b6a4` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7083 | `0x50b6a4` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7084 | `0x50b6a4` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7085 | `0x50b6a4` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7086 | `0x50b6a4` | **INDIRECT** | `(ram, 0xcbb638, 4)` | `(ram, 0xcbb638, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7087 | `0x50b6a4` | **INDIRECT** | `(ram, 0xcbb63c, 8)` | `(ram, 0xcbb63c, 8), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7088 | `0x50b6a4` | **INDIRECT** | `(ram, 0xcbb644, 4)` | `(ram, 0xcbb644, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7089 | `0x50b6a4` | **INDIRECT** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7090 | `0x50b6a4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7091 | `0x50b6a4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7092 | `0x50b6a4` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7093 | `0x50b6a4` | **INDIRECT** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7094 | `0x50b6a4` | **INDIRECT** | `(ram, 0xd20dfd, 1)` | `(ram, 0xd20dfd, 1), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7095 | `0x50b6a4` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7096 | `0x50b6a4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7097 | `0x50b6a4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7098 | `0x50b6a4` | **INDIRECT** | `(ram, 0xe2b029, 1)` | `(ram, 0xe2b029, 1), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7099 | `0x50b6a4` | **INDIRECT** | `(ram, 0xe2b02c, 4)` | `(ram, 0xe2b02c, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7100 | `0x50b6a4` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7101 | `0x50b6b4` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(ram, 0xb001b0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 7102 | `0x50b6b4` | **CBRANCH** | `` | `(ram, 0x50bb44, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 7103 | `0x50b6c0` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x1000260c, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 7104 | `0x50b6c0` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 7105 | `0x50b6c0` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 7106 | `0x50b6c0` | **CAST** | `(unique, 0x1000260c, 4)` | `(ram, 0xb001b0, 4)` | Type cast without changing bit representation |
| 7107 | `0x50b6c8` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 7108 | `0x50b6c8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 7109 | `0x50b6cc` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4058, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 7110 | `0x50b6cc` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 7111 | `0x50b6d0` | **INT_AND** | `(unique, 0x9400, 4)` | `(ram, 0xb001b0, 4), (const, 0xff, 4)` | Bitwise AND |
| 7112 | `0x50b6d0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 4), (unique, 0x9400, 4)` | Integer inequality comparison (!=) |
| 7113 | `0x50b6d0` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 7114 | `0x50b6d4` | **CBRANCH** | `` | `(ram, 0x50bb44, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 7115 | `0x50b6d8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10001690, 8)` | Load value from memory address |
| 7116 | `0x50b6d8` | **PTRSUB** | `(unique, 0x10001690, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7117 | `0x50b6e0` | **PTRADD** | `(register, 0x40a0, 8)` | `(register, 0x4040, 8), (register, 0x4050, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 7118 | `0x50b6e4` | **BRANCH** | `` | `(ram, 0x50bb48, 1)` | Unconditional jump to target address |
| 7119 | `0x50b6f0` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x3, 2)` | Direct function call |
| 7120 | `0x50b6f0` | **INDIRECT** | `(ram, 0x568, 8)` | `(ram, 0x568, 8), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7121 | `0x50b6f0` | **INDIRECT** | `(ram, 0x734, 4)` | `(ram, 0x734, 4), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7122 | `0x50b6f0` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7123 | `0x50b6f0` | **INDIRECT** | `(stack, 0xfffffffffffffd9c, 8)` | `(stack, 0xfffffffffffffd9c, 8), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7124 | `0x50b6f0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(register, 0x4048, 8), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7125 | `0x50b6f0` | **INDIRECT** | `(ram, 0x989e54, 1)` | `(ram, 0x989e54, 1), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7126 | `0x50b6f0` | **INDIRECT** | `(ram, 0x9bef08, 4)` | `(ram, 0x9bef08, 4), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7127 | `0x50b6f0` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7128 | `0x50b6f0` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7129 | `0x50b6f0` | **SUBPIECE** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 7130 | `0x50b6f0` | **SUBPIECE** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ac, 4), (const, 0x2, 4)` | Extract a sub-piece (byte range) from a larger value |
| 7131 | `0x50b6f0` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7132 | `0x50b6f0` | **INDIRECT** | `(ram, 0xb001b4, 2)` | `(ram, 0xb001b4, 2), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7133 | `0x50b6f0` | **INDIRECT** | `(ram, 0xb001b6, 2)` | `(ram, 0xb001b6, 2), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7134 | `0x50b6f0` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7135 | `0x50b6f0` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7136 | `0x50b6f0` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7137 | `0x50b6f0` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7138 | `0x50b6f0` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7139 | `0x50b6f0` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7140 | `0x50b6f0` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7141 | `0x50b6f0` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7142 | `0x50b6f0` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7143 | `0x50b6f0` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7144 | `0x50b6f0` | **INDIRECT** | `(ram, 0xcbb638, 4)` | `(ram, 0xcbb638, 4), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7145 | `0x50b6f0` | **INDIRECT** | `(ram, 0xcbb63c, 8)` | `(ram, 0xcbb63c, 8), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7146 | `0x50b6f0` | **INDIRECT** | `(ram, 0xcbb644, 4)` | `(ram, 0xcbb644, 4), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7147 | `0x50b6f0` | **INDIRECT** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7148 | `0x50b6f0` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7149 | `0x50b6f0` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7150 | `0x50b6f0` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7151 | `0x50b6f0` | **INDIRECT** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7152 | `0x50b6f0` | **INDIRECT** | `(ram, 0xd20dfd, 1)` | `(ram, 0xd20dfd, 1), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7153 | `0x50b6f0` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7154 | `0x50b6f0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7155 | `0x50b6f0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7156 | `0x50b6f0` | **INDIRECT** | `(ram, 0xe2b029, 1)` | `(ram, 0xe2b029, 1), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7157 | `0x50b6f0` | **INDIRECT** | `(ram, 0xe2b02c, 4)` | `(ram, 0xe2b02c, 4), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7158 | `0x50b6f0` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7159 | `0x50b704` | **CALL** | `` | `(ram, 0x325990, 8), (register, 0x4000, 1), (register, 0x4008, 1), (re...` | Direct function call |
| 7160 | `0x50b704` | **SUBPIECE** | `(register, 0x4000, 1)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 7161 | `0x50b704` | **SUBPIECE** | `(register, 0x4008, 1)` | `(ram, 0xb001b0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 7162 | `0x50b704` | **SUBPIECE** | `(register, 0x4010, 1)` | `(ram, 0xb001b4, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 7163 | `0x50b704` | **INDIRECT** | `(ram, 0x568, 8)` | `(ram, 0x568, 8), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7164 | `0x50b704` | **INDIRECT** | `(ram, 0x734, 4)` | `(ram, 0x734, 4), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7165 | `0x50b704` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7166 | `0x50b704` | **INDIRECT** | `(stack, 0xfffffffffffffd9c, 8)` | `(stack, 0xfffffffffffffd9c, 8), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7167 | `0x50b704` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7168 | `0x50b704` | **INDIRECT** | `(ram, 0x989e54, 1)` | `(ram, 0x989e54, 1), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7169 | `0x50b704` | **INDIRECT** | `(ram, 0x9bef08, 4)` | `(ram, 0x9bef08, 4), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7170 | `0x50b704` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7171 | `0x50b704` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7172 | `0x50b704` | **SUBPIECE** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 7173 | `0x50b704` | **SUBPIECE** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ac, 4), (const, 0x2, 4)` | Extract a sub-piece (byte range) from a larger value |
| 7174 | `0x50b704` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7175 | `0x50b704` | **INDIRECT** | `(ram, 0xb001b4, 2)` | `(ram, 0xb001b4, 2), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7176 | `0x50b704` | **INDIRECT** | `(ram, 0xb001b6, 2)` | `(ram, 0xb001b6, 2), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7177 | `0x50b704` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7178 | `0x50b704` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7179 | `0x50b704` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7180 | `0x50b704` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7181 | `0x50b704` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7182 | `0x50b704` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7183 | `0x50b704` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7184 | `0x50b704` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7185 | `0x50b704` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7186 | `0x50b704` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7187 | `0x50b704` | **INDIRECT** | `(ram, 0xcbb638, 4)` | `(ram, 0xcbb638, 4), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7188 | `0x50b704` | **INDIRECT** | `(ram, 0xcbb63c, 8)` | `(ram, 0xcbb63c, 8), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7189 | `0x50b704` | **INDIRECT** | `(ram, 0xcbb644, 4)` | `(ram, 0xcbb644, 4), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7190 | `0x50b704` | **INDIRECT** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7191 | `0x50b704` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7192 | `0x50b704` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7193 | `0x50b704` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7194 | `0x50b704` | **INDIRECT** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7195 | `0x50b704` | **INDIRECT** | `(ram, 0xd20dfd, 1)` | `(ram, 0xd20dfd, 1), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7196 | `0x50b704` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7197 | `0x50b704` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7198 | `0x50b704` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7199 | `0x50b704` | **INDIRECT** | `(ram, 0xe2b029, 1)` | `(ram, 0xe2b029, 1), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7200 | `0x50b704` | **INDIRECT** | `(ram, 0xe2b02c, 4)` | `(ram, 0xe2b02c, 4), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7201 | `0x50b704` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7202 | `0x50b708` | **BRANCH** | `` | `(ram, 0x50bd3c, 1)` | Unconditional jump to target address |
| 7203 | `0x50b714` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x1, 2)` | Direct function call |
| 7204 | `0x50b714` | **INDIRECT** | `(ram, 0x568, 8)` | `(ram, 0x568, 8), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7205 | `0x50b714` | **INDIRECT** | `(ram, 0x734, 4)` | `(ram, 0x734, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7206 | `0x50b714` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7207 | `0x50b714` | **INDIRECT** | `(stack, 0xfffffffffffffd9c, 8)` | `(stack, 0xfffffffffffffd9c, 8), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7208 | `0x50b714` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(register, 0x4048, 8), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7209 | `0x50b714` | **INDIRECT** | `(ram, 0x989e54, 1)` | `(ram, 0x989e54, 1), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7210 | `0x50b714` | **INDIRECT** | `(ram, 0x9bef08, 4)` | `(ram, 0x9bef08, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7211 | `0x50b714` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7212 | `0x50b714` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7213 | `0x50b714` | **SUBPIECE** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 7214 | `0x50b714` | **SUBPIECE** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ac, 4), (const, 0x2, 4)` | Extract a sub-piece (byte range) from a larger value |
| 7215 | `0x50b714` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7216 | `0x50b714` | **INDIRECT** | `(ram, 0xb001b4, 2)` | `(ram, 0xb001b4, 2), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7217 | `0x50b714` | **INDIRECT** | `(ram, 0xb001b6, 2)` | `(ram, 0xb001b6, 2), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7218 | `0x50b714` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7219 | `0x50b714` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7220 | `0x50b714` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7221 | `0x50b714` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7222 | `0x50b714` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7223 | `0x50b714` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7224 | `0x50b714` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7225 | `0x50b714` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7226 | `0x50b714` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7227 | `0x50b714` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7228 | `0x50b714` | **INDIRECT** | `(ram, 0xcbb638, 4)` | `(ram, 0xcbb638, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7229 | `0x50b714` | **INDIRECT** | `(ram, 0xcbb63c, 8)` | `(ram, 0xcbb63c, 8), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7230 | `0x50b714` | **INDIRECT** | `(ram, 0xcbb644, 4)` | `(ram, 0xcbb644, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7231 | `0x50b714` | **INDIRECT** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7232 | `0x50b714` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7233 | `0x50b714` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7234 | `0x50b714` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7235 | `0x50b714` | **INDIRECT** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7236 | `0x50b714` | **INDIRECT** | `(ram, 0xd20dfd, 1)` | `(ram, 0xd20dfd, 1), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7237 | `0x50b714` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7238 | `0x50b714` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7239 | `0x50b714` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7240 | `0x50b714` | **INDIRECT** | `(ram, 0xe2b029, 1)` | `(ram, 0xe2b029, 1), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7241 | `0x50b714` | **INDIRECT** | `(ram, 0xe2b02c, 4)` | `(ram, 0xe2b02c, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7242 | `0x50b714` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7243 | `0x50b724` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 7244 | `0x50b72c` | **PTRSUB** | `(register, 0x4048, 8)` | `(const, 0x0, 8), (const, 0xe21975, 8)` | Pointer subtraction or struct field offset access |
| 7245 | `0x50b730` | **INT_NOTEQUAL** | `(register, 0x101, 1)` | `(unique, 0x10001142, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 7246 | `0x50b734` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 7247 | `0x50b734` | **MULTIEQUAL** | `(ram, 0x568, 8)` | `(ram, 0x568, 8), (ram, 0x568, 8), (ram, 0x568, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 7248 | `0x50b734` | **MULTIEQUAL** | `(ram, 0x734, 4)` | `(ram, 0x734, 4), (ram, 0x734, 4), (ram, 0x734, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 7249 | `0x50b734` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (stack, 0xfffffffffffffd98, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 7250 | `0x50b734` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd9c, 8)` | `(stack, 0xfffffffffffffd9c, 8), (stack, 0xfffffffffffffd9c, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 7251 | `0x50b734` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 7252 | `0x50b734` | **MULTIEQUAL** | `(ram, 0x989e54, 1)` | `(ram, 0x989e54, 1), (ram, 0x989e54, 1), (ram, 0x989e54, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 7253 | `0x50b734` | **MULTIEQUAL** | `(ram, 0x9bef08, 4)` | `(ram, 0x9bef08, 4), (ram, 0x9bef08, 4), (ram, 0x9bef08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 7254 | `0x50b734` | **MULTIEQUAL** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (ram, 0xa8557f, 1), (ram, 0xa8557f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 7255 | `0x50b734` | **MULTIEQUAL** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (ram, 0xafca3c, 2), (ram, 0xafca3c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 7256 | `0x50b734` | **MULTIEQUAL** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (ram, 0xb001b0, 4), (ram, 0xb001b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 7257 | `0x50b734` | **MULTIEQUAL** | `(ram, 0xb001b4, 2)` | `(ram, 0xb001b4, 2), (ram, 0xb001b4, 2), (ram, 0xb001b4, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 7258 | `0x50b734` | **MULTIEQUAL** | `(ram, 0xb001b6, 2)` | `(ram, 0xb001b6, 2), (ram, 0xb001b6, 2), (ram, 0xb001b6, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 7259 | `0x50b734` | **MULTIEQUAL** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (ram, 0xb001b8, 4), (ram, 0xb001b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 7260 | `0x50b734` | **MULTIEQUAL** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (ram, 0xb001bc, 4), (ram, 0xb001bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 7261 | `0x50b734` | **MULTIEQUAL** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (ram, 0xb001c0, 4), (ram, 0xb001c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 7262 | `0x50b734` | **MULTIEQUAL** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (ram, 0xb001c4, 4), (ram, 0xb001c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 7263 | `0x50b734` | **MULTIEQUAL** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (ram, 0xb001c8, 4), (ram, 0xb001c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 7264 | `0x50b734` | **MULTIEQUAL** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (ram, 0xb001cc, 4), (ram, 0xb001cc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 7265 | `0x50b734` | **MULTIEQUAL** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (ram, 0xb001d0, 4), (ram, 0xb001d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 7266 | `0x50b734` | **MULTIEQUAL** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (ram, 0xb001d4, 4), (ram, 0xb001d4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 7267 | `0x50b734` | **MULTIEQUAL** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (ram, 0xb001d8, 4), (ram, 0xb001d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 7268 | `0x50b734` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 7269 | `0x50b734` | **MULTIEQUAL** | `(ram, 0xcbb638, 4)` | `(ram, 0xcbb638, 4), (ram, 0xcbb638, 4), (ram, 0xcbb638, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 7270 | `0x50b734` | **MULTIEQUAL** | `(ram, 0xcbb63c, 8)` | `(ram, 0xcbb63c, 8), (ram, 0xcbb63c, 8), (ram, 0xcbb63c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 7271 | `0x50b734` | **MULTIEQUAL** | `(ram, 0xcbb644, 4)` | `(ram, 0xcbb644, 4), (ram, 0xcbb644, 4), (ram, 0xcbb644, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 7272 | `0x50b734` | **MULTIEQUAL** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1), (ram, 0xcc24cc, 1), (ram, 0xcc24cc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 7273 | `0x50b734` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 7274 | `0x50b734` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 7275 | `0x50b734` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 7276 | `0x50b734` | **MULTIEQUAL** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (ram, 0xd1de88, 1), (ram, 0xd1de88, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 7277 | `0x50b734` | **MULTIEQUAL** | `(ram, 0xd20dfd, 1)` | `(ram, 0xd20dfd, 1), (ram, 0xd20dfd, 1), (ram, 0xd20dfd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 7278 | `0x50b734` | **MULTIEQUAL** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (ram, 0xd8c170, 8), (ram, 0xd8c170, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 7279 | `0x50b734` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 7280 | `0x50b734` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 7281 | `0x50b734` | **MULTIEQUAL** | `(ram, 0xe2b029, 1)` | `(ram, 0xe2b029, 1), (ram, 0xe2b029, 1), (ram, 0xe2b029, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 7282 | `0x50b734` | **MULTIEQUAL** | `(ram, 0xe2b02c, 4)` | `(ram, 0xe2b02c, 4), (ram, 0xe2b02c, 4), (ram, 0xe2b02c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 7283 | `0x50b734` | **MULTIEQUAL** | `(unique, 0x10001142, 4)` | `(ram, 0xb001ac, 4), (ram, 0xb001ac, 4), (ram, 0xb001ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 7284 | `0x50b738` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4048, 8), (register, 0x101, 1)` | Store value to memory address |
| 7285 | `0x50b738` | **INDIRECT** | `(ram, 0x568, 8)` | `(ram, 0x568, 8), (const, 0x1df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7286 | `0x50b738` | **INDIRECT** | `(ram, 0x734, 4)` | `(ram, 0x734, 4), (const, 0x1df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7287 | `0x50b738` | **INDIRECT** | `(ram, 0x989e54, 1)` | `(ram, 0x989e54, 1), (const, 0x1df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7288 | `0x50b738` | **INDIRECT** | `(ram, 0x9bef08, 4)` | `(ram, 0x9bef08, 4), (const, 0x1df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7289 | `0x50b738` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0x1df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7290 | `0x50b738` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x1df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7291 | `0x50b738` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x1df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7292 | `0x50b738` | **INDIRECT** | `(ram, 0xb001b4, 2)` | `(ram, 0xb001b4, 2), (const, 0x1df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7293 | `0x50b738` | **INDIRECT** | `(ram, 0xb001b6, 2)` | `(ram, 0xb001b6, 2), (const, 0x1df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7294 | `0x50b738` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x1df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7295 | `0x50b738` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x1df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7296 | `0x50b738` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x1df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7297 | `0x50b738` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x1df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7298 | `0x50b738` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x1df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7299 | `0x50b738` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x1df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7300 | `0x50b738` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x1df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7301 | `0x50b738` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x1df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7302 | `0x50b738` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0x1df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7303 | `0x50b738` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x1df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7304 | `0x50b738` | **INDIRECT** | `(ram, 0xcbb638, 4)` | `(ram, 0xcbb638, 4), (const, 0x1df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7305 | `0x50b738` | **INDIRECT** | `(ram, 0xcbb63c, 8)` | `(ram, 0xcbb63c, 8), (const, 0x1df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7306 | `0x50b738` | **INDIRECT** | `(ram, 0xcbb644, 4)` | `(ram, 0xcbb644, 4), (const, 0x1df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7307 | `0x50b738` | **INDIRECT** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1), (const, 0x1df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7308 | `0x50b738` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7309 | `0x50b738` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x1df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7310 | `0x50b738` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x1df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7311 | `0x50b738` | **INDIRECT** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (const, 0x1df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7312 | `0x50b738` | **INDIRECT** | `(ram, 0xd20dfd, 1)` | `(ram, 0xd20dfd, 1), (const, 0x1df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7313 | `0x50b738` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x1df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7314 | `0x50b738` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7315 | `0x50b738` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7316 | `0x50b738` | **INDIRECT** | `(ram, 0xe2b029, 1)` | `(ram, 0xe2b029, 1), (const, 0x1df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7317 | `0x50b738` | **INDIRECT** | `(ram, 0xe2b02c, 4)` | `(ram, 0xe2b02c, 4), (const, 0x1df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7318 | `0x50b738` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(unique, 0x10001142, 4), (const, 0x1df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7319 | `0x50b73c` | **BRANCH** | `` | `(ram, 0x50bd40, 1)` | Unconditional jump to target address |
| 7320 | `0x50b73c` | **COPY** | `(unique, 0x10002550, 4)` | `(ram, 0xb001ac, 4)` | Direct copy/assignment of a value |
| 7321 | `0x50b748` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x2, 2)` | Direct function call |
| 7322 | `0x50b748` | **INDIRECT** | `(ram, 0x568, 8)` | `(ram, 0x568, 8), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7323 | `0x50b748` | **INDIRECT** | `(ram, 0x734, 4)` | `(ram, 0x734, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7324 | `0x50b748` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7325 | `0x50b748` | **INDIRECT** | `(stack, 0xfffffffffffffd9c, 8)` | `(stack, 0xfffffffffffffd9c, 8), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7326 | `0x50b748` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(register, 0x4048, 8), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7327 | `0x50b748` | **INDIRECT** | `(ram, 0x989e54, 1)` | `(ram, 0x989e54, 1), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7328 | `0x50b748` | **INDIRECT** | `(ram, 0x9bef08, 4)` | `(ram, 0x9bef08, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7329 | `0x50b748` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7330 | `0x50b748` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7331 | `0x50b748` | **SUBPIECE** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 7332 | `0x50b748` | **SUBPIECE** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ac, 4), (const, 0x2, 4)` | Extract a sub-piece (byte range) from a larger value |
| 7333 | `0x50b748` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7334 | `0x50b748` | **INDIRECT** | `(ram, 0xb001b4, 2)` | `(ram, 0xb001b4, 2), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7335 | `0x50b748` | **INDIRECT** | `(ram, 0xb001b6, 2)` | `(ram, 0xb001b6, 2), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7336 | `0x50b748` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7337 | `0x50b748` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7338 | `0x50b748` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7339 | `0x50b748` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7340 | `0x50b748` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7341 | `0x50b748` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7342 | `0x50b748` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7343 | `0x50b748` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7344 | `0x50b748` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7345 | `0x50b748` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7346 | `0x50b748` | **INDIRECT** | `(ram, 0xcbb638, 4)` | `(ram, 0xcbb638, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7347 | `0x50b748` | **INDIRECT** | `(ram, 0xcbb63c, 8)` | `(ram, 0xcbb63c, 8), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7348 | `0x50b748` | **INDIRECT** | `(ram, 0xcbb644, 4)` | `(ram, 0xcbb644, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7349 | `0x50b748` | **INDIRECT** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7350 | `0x50b748` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7351 | `0x50b748` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7352 | `0x50b748` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7353 | `0x50b748` | **INDIRECT** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7354 | `0x50b748` | **INDIRECT** | `(ram, 0xd20dfd, 1)` | `(ram, 0xd20dfd, 1), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7355 | `0x50b748` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7356 | `0x50b748` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7357 | `0x50b748` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7358 | `0x50b748` | **INDIRECT** | `(ram, 0xe2b029, 1)` | `(ram, 0xe2b029, 1), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7359 | `0x50b748` | **INDIRECT** | `(ram, 0xe2b02c, 4)` | `(ram, 0xe2b02c, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7360 | `0x50b748` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7361 | `0x50b748` | **COPY** | `(unique, 0x10002478, 4)` | `(ram, 0xb001b0, 4)` | Direct copy/assignment of a value |
| 7362 | `0x50b75c` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(ram, 0xcba92f, 1)` | Zero-extend integer to a larger bit-width |
| 7363 | `0x50b76c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 7364 | `0x50b76c` | **PTRSUB** | `(unique, 0x10001268, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 7365 | `0x50b76c` | **PTRSUB** | `(unique, 0x10001960, 8)` | `(unique, 0x10001268, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 7366 | `0x50b76c` | **PTRADD** | `(unique, 0x10001ef2, 8)` | `(unique, 0x10001960, 8), (register, 0x4040, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 7367 | `0x50b76c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10001ef2, 8), (const, 0xe, 8)` | Pointer subtraction or struct field offset access |
| 7368 | `0x50b774` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x4, 2)` | Integer equality comparison (==) |
| 7369 | `0x50b778` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x100025e4, 4)` | Store value to memory address |
| 7370 | `0x50b778` | **INDIRECT** | `(ram, 0x568, 8)` | `(ram, 0x568, 8), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7371 | `0x50b778` | **INDIRECT** | `(ram, 0x734, 4)` | `(ram, 0x734, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7372 | `0x50b778` | **INDIRECT** | `(ram, 0x989e54, 1)` | `(ram, 0x989e54, 1), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7373 | `0x50b778` | **INDIRECT** | `(ram, 0x9bef08, 4)` | `(ram, 0x9bef08, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7374 | `0x50b778` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7375 | `0x50b778` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7376 | `0x50b778` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7377 | `0x50b778` | **INDIRECT** | `(ram, 0xb001b4, 2)` | `(ram, 0xb001b4, 2), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7378 | `0x50b778` | **INDIRECT** | `(ram, 0xb001b6, 2)` | `(ram, 0xb001b6, 2), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7379 | `0x50b778` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7380 | `0x50b778` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7381 | `0x50b778` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7382 | `0x50b778` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7383 | `0x50b778` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7384 | `0x50b778` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7385 | `0x50b778` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7386 | `0x50b778` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7387 | `0x50b778` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7388 | `0x50b778` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7389 | `0x50b778` | **INDIRECT** | `(ram, 0xcbb638, 4)` | `(ram, 0xcbb638, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7390 | `0x50b778` | **INDIRECT** | `(ram, 0xcbb63c, 8)` | `(ram, 0xcbb63c, 8), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7391 | `0x50b778` | **INDIRECT** | `(ram, 0xcbb644, 4)` | `(ram, 0xcbb644, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7392 | `0x50b778` | **INDIRECT** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7393 | `0x50b778` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7394 | `0x50b778` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7395 | `0x50b778` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7396 | `0x50b778` | **INDIRECT** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7397 | `0x50b778` | **INDIRECT** | `(ram, 0xd20dfd, 1)` | `(ram, 0xd20dfd, 1), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7398 | `0x50b778` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7399 | `0x50b778` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7400 | `0x50b778` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7401 | `0x50b778` | **INDIRECT** | `(ram, 0xe2b029, 1)` | `(ram, 0xe2b029, 1), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7402 | `0x50b778` | **INDIRECT** | `(ram, 0xe2b02c, 4)` | `(ram, 0xe2b02c, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7403 | `0x50b778` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7404 | `0x50b778` | **PTRSUB** | `(unique, 0x10001278, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 7405 | `0x50b778` | **PTRSUB** | `(unique, 0x10001978, 8)` | `(unique, 0x10001278, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 7406 | `0x50b778` | **PTRADD** | `(unique, 0x10001f02, 8)` | `(unique, 0x10001978, 8), (register, 0x4040, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 7407 | `0x50b778` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001f02, 8), (const, 0x84, 8)` | Pointer subtraction or struct field offset access |
| 7408 | `0x50b778` | **CAST** | `(unique, 0x100025e4, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 7409 | `0x50b77c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x100025e8, 4)` | Store value to memory address |
| 7410 | `0x50b77c` | **INDIRECT** | `(ram, 0x568, 8)` | `(ram, 0x568, 8), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7411 | `0x50b77c` | **INDIRECT** | `(ram, 0x734, 4)` | `(ram, 0x734, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7412 | `0x50b77c` | **INDIRECT** | `(ram, 0x989e54, 1)` | `(ram, 0x989e54, 1), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7413 | `0x50b77c` | **INDIRECT** | `(ram, 0x9bef08, 4)` | `(ram, 0x9bef08, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7414 | `0x50b77c` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7415 | `0x50b77c` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7416 | `0x50b77c` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7417 | `0x50b77c` | **INDIRECT** | `(ram, 0xb001b4, 2)` | `(ram, 0xb001b4, 2), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7418 | `0x50b77c` | **INDIRECT** | `(ram, 0xb001b6, 2)` | `(ram, 0xb001b6, 2), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7419 | `0x50b77c` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7420 | `0x50b77c` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7421 | `0x50b77c` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7422 | `0x50b77c` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7423 | `0x50b77c` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7424 | `0x50b77c` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7425 | `0x50b77c` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7426 | `0x50b77c` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7427 | `0x50b77c` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7428 | `0x50b77c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7429 | `0x50b77c` | **INDIRECT** | `(ram, 0xcbb638, 4)` | `(ram, 0xcbb638, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7430 | `0x50b77c` | **INDIRECT** | `(ram, 0xcbb63c, 8)` | `(ram, 0xcbb63c, 8), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7431 | `0x50b77c` | **INDIRECT** | `(ram, 0xcbb644, 4)` | `(ram, 0xcbb644, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7432 | `0x50b77c` | **INDIRECT** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7433 | `0x50b77c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7434 | `0x50b77c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7435 | `0x50b77c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7436 | `0x50b77c` | **INDIRECT** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7437 | `0x50b77c` | **INDIRECT** | `(ram, 0xd20dfd, 1)` | `(ram, 0xd20dfd, 1), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7438 | `0x50b77c` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7439 | `0x50b77c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7440 | `0x50b77c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7441 | `0x50b77c` | **INDIRECT** | `(ram, 0xe2b029, 1)` | `(ram, 0xe2b029, 1), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7442 | `0x50b77c` | **INDIRECT** | `(ram, 0xe2b02c, 4)` | `(ram, 0xe2b02c, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7443 | `0x50b77c` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7444 | `0x50b77c` | **PTRSUB** | `(unique, 0x10001288, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 7445 | `0x50b77c` | **PTRSUB** | `(unique, 0x10001990, 8)` | `(unique, 0x10001288, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 7446 | `0x50b77c` | **PTRADD** | `(unique, 0x10001f12, 8)` | `(unique, 0x10001990, 8), (register, 0x4040, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 7447 | `0x50b77c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001f12, 8), (const, 0x94, 8)` | Pointer subtraction or struct field offset access |
| 7448 | `0x50b77c` | **CAST** | `(unique, 0x100025e8, 4)` | `(unique, 0x10002478, 4)` | Type cast without changing bit representation |
| 7449 | `0x50b780` | **CBRANCH** | `` | `(ram, 0x50bc18, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 7450 | `0x50b790` | **PTRSUB** | `(unique, 0x10001238, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 7451 | `0x50b790` | **PTRSUB** | `(unique, 0x100019a8, 8)` | `(unique, 0x10001238, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 7452 | `0x50b790` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100019a8, 8), (register, 0x4040, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 7453 | `0x50b794` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 7454 | `0x50b794` | **INDIRECT** | `(ram, 0x568, 8)` | `(ram, 0x568, 8), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7455 | `0x50b794` | **INDIRECT** | `(ram, 0x734, 4)` | `(ram, 0x734, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7456 | `0x50b794` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7457 | `0x50b794` | **INDIRECT** | `(stack, 0xfffffffffffffd9c, 8)` | `(stack, 0xfffffffffffffd9c, 8), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7458 | `0x50b794` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7459 | `0x50b794` | **INDIRECT** | `(ram, 0x989e54, 1)` | `(ram, 0x989e54, 1), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7460 | `0x50b794` | **INDIRECT** | `(ram, 0x9bef08, 4)` | `(ram, 0x9bef08, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7461 | `0x50b794` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7462 | `0x50b794` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7463 | `0x50b794` | **SUBPIECE** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 7464 | `0x50b794` | **SUBPIECE** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ac, 4), (const, 0x2, 4)` | Extract a sub-piece (byte range) from a larger value |
| 7465 | `0x50b794` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7466 | `0x50b794` | **INDIRECT** | `(ram, 0xb001b4, 2)` | `(ram, 0xb001b4, 2), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7467 | `0x50b794` | **INDIRECT** | `(ram, 0xb001b6, 2)` | `(ram, 0xb001b6, 2), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7468 | `0x50b794` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7469 | `0x50b794` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7470 | `0x50b794` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7471 | `0x50b794` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7472 | `0x50b794` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7473 | `0x50b794` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7474 | `0x50b794` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7475 | `0x50b794` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7476 | `0x50b794` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7477 | `0x50b794` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7478 | `0x50b794` | **INDIRECT** | `(ram, 0xcbb638, 4)` | `(ram, 0xcbb638, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7479 | `0x50b794` | **INDIRECT** | `(ram, 0xcbb63c, 8)` | `(ram, 0xcbb63c, 8), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7480 | `0x50b794` | **INDIRECT** | `(ram, 0xcbb644, 4)` | `(ram, 0xcbb644, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7481 | `0x50b794` | **INDIRECT** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7482 | `0x50b794` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7483 | `0x50b794` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7484 | `0x50b794` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7485 | `0x50b794` | **INDIRECT** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7486 | `0x50b794` | **INDIRECT** | `(ram, 0xd20dfd, 1)` | `(ram, 0xd20dfd, 1), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7487 | `0x50b794` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7488 | `0x50b794` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7489 | `0x50b794` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7490 | `0x50b794` | **INDIRECT** | `(ram, 0xe2b029, 1)` | `(ram, 0xe2b029, 1), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7491 | `0x50b794` | **INDIRECT** | `(ram, 0xe2b02c, 4)` | `(ram, 0xe2b02c, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7492 | `0x50b794` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7493 | `0x50b798` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 7494 | `0x50b798` | **PTRSUB** | `(unique, 0x100016b8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7495 | `0x50b798` | **PTRSUB** | `(unique, 0x10001f2a, 8)` | `(unique, 0x100016b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7496 | `0x50b798` | **PTRSUB** | `(unique, 0x100021d4, 8)` | `(unique, 0x10001f2a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7497 | `0x50b798` | **PTRSUB** | `(unique, 0x1000231c, 8)` | `(unique, 0x100021d4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7498 | `0x50b798` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000231c, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 7499 | `0x50b79c` | **PTRSUB** | `(unique, 0x100016c8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7500 | `0x50b79c` | **PTRSUB** | `(unique, 0x10001f3a, 8)` | `(unique, 0x100016c8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7501 | `0x50b79c` | **PTRSUB** | `(unique, 0x100021e4, 8)` | `(unique, 0x10001f3a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7502 | `0x50b79c` | **PTRSUB** | `(unique, 0x1000232c, 8)` | `(unique, 0x100021e4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7503 | `0x50b79c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000232c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 7504 | `0x50b7a8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 7505 | `0x50b7ac` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 7506 | `0x50b7b0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 7507 | `0x50b7b0` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100024a0, 8), (unique, 0x100024a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 7508 | `0x50b7b0` | **COPY** | `(unique, 0x100024a0, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 7509 | `0x50b7b0` | **COPY** | `(unique, 0x100024a8, 8)` | `(unique, 0x100025fc, 8)` | Direct copy/assignment of a value |
| 7510 | `0x50b7b0` | **CAST** | `(unique, 0x100025fc, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 7511 | `0x50b7c0` | **CALL** | `` | `(ram, 0x320890, 8), (unique, 0x23700, 8), (unique, 0x10002604, 8), (c...` | Direct function call |
| 7512 | `0x50b7c0` | **INDIRECT** | `(ram, 0x568, 8)` | `(ram, 0x568, 8), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7513 | `0x50b7c0` | **INDIRECT** | `(ram, 0x734, 4)` | `(ram, 0x734, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7514 | `0x50b7c0` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7515 | `0x50b7c0` | **INDIRECT** | `(stack, 0xfffffffffffffd9c, 8)` | `(stack, 0xfffffffffffffd9c, 8), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7516 | `0x50b7c0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7517 | `0x50b7c0` | **INDIRECT** | `(ram, 0x989e54, 1)` | `(ram, 0x989e54, 1), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7518 | `0x50b7c0` | **INDIRECT** | `(ram, 0x9bef08, 4)` | `(ram, 0x9bef08, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7519 | `0x50b7c0` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7520 | `0x50b7c0` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7521 | `0x50b7c0` | **SUBPIECE** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 7522 | `0x50b7c0` | **SUBPIECE** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ac, 4), (const, 0x2, 4)` | Extract a sub-piece (byte range) from a larger value |
| 7523 | `0x50b7c0` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7524 | `0x50b7c0` | **INDIRECT** | `(ram, 0xb001b4, 2)` | `(ram, 0xb001b4, 2), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7525 | `0x50b7c0` | **INDIRECT** | `(ram, 0xb001b6, 2)` | `(ram, 0xb001b6, 2), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7526 | `0x50b7c0` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7527 | `0x50b7c0` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7528 | `0x50b7c0` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7529 | `0x50b7c0` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7530 | `0x50b7c0` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7531 | `0x50b7c0` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7532 | `0x50b7c0` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7533 | `0x50b7c0` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7534 | `0x50b7c0` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7535 | `0x50b7c0` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7536 | `0x50b7c0` | **INDIRECT** | `(ram, 0xcbb638, 4)` | `(ram, 0xcbb638, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7537 | `0x50b7c0` | **INDIRECT** | `(ram, 0xcbb63c, 8)` | `(ram, 0xcbb63c, 8), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7538 | `0x50b7c0` | **INDIRECT** | `(ram, 0xcbb644, 4)` | `(ram, 0xcbb644, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7539 | `0x50b7c0` | **INDIRECT** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7540 | `0x50b7c0` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7541 | `0x50b7c0` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7542 | `0x50b7c0` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7543 | `0x50b7c0` | **INDIRECT** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7544 | `0x50b7c0` | **INDIRECT** | `(ram, 0xd20dfd, 1)` | `(ram, 0xd20dfd, 1), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7545 | `0x50b7c0` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7546 | `0x50b7c0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7547 | `0x50b7c0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7548 | `0x50b7c0` | **INDIRECT** | `(ram, 0xe2b029, 1)` | `(ram, 0xe2b029, 1), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7549 | `0x50b7c0` | **INDIRECT** | `(ram, 0xe2b02c, 4)` | `(ram, 0xe2b02c, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7550 | `0x50b7c0` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7551 | `0x50b7c0` | **PTRSUB** | `(unique, 0x10002604, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 7552 | `0x50b7c4` | **BRANCH** | `` | `(ram, 0x50bd3c, 1)` | Unconditional jump to target address |
| 7553 | `0x50b7c8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32aa40, 8)` | Direct function call |
| 7554 | `0x50b7c8` | **INDIRECT** | `(ram, 0x568, 8)` | `(ram, 0x568, 8), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7555 | `0x50b7c8` | **INDIRECT** | `(ram, 0x734, 4)` | `(ram, 0x734, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7556 | `0x50b7c8` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7557 | `0x50b7c8` | **INDIRECT** | `(stack, 0xfffffffffffffd9c, 8)` | `(stack, 0xfffffffffffffd9c, 8), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7558 | `0x50b7c8` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(register, 0x4048, 8), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7559 | `0x50b7c8` | **INDIRECT** | `(ram, 0x989e54, 1)` | `(ram, 0x989e54, 1), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7560 | `0x50b7c8` | **INDIRECT** | `(ram, 0x9bef08, 4)` | `(ram, 0x9bef08, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7561 | `0x50b7c8` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7562 | `0x50b7c8` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7563 | `0x50b7c8` | **SUBPIECE** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 7564 | `0x50b7c8` | **SUBPIECE** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ac, 4), (const, 0x2, 4)` | Extract a sub-piece (byte range) from a larger value |
| 7565 | `0x50b7c8` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7566 | `0x50b7c8` | **INDIRECT** | `(ram, 0xb001b4, 2)` | `(ram, 0xb001b4, 2), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7567 | `0x50b7c8` | **INDIRECT** | `(ram, 0xb001b6, 2)` | `(ram, 0xb001b6, 2), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7568 | `0x50b7c8` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7569 | `0x50b7c8` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7570 | `0x50b7c8` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7571 | `0x50b7c8` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7572 | `0x50b7c8` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7573 | `0x50b7c8` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7574 | `0x50b7c8` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7575 | `0x50b7c8` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7576 | `0x50b7c8` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7577 | `0x50b7c8` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7578 | `0x50b7c8` | **INDIRECT** | `(ram, 0xcbb638, 4)` | `(ram, 0xcbb638, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7579 | `0x50b7c8` | **INDIRECT** | `(ram, 0xcbb63c, 8)` | `(ram, 0xcbb63c, 8), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7580 | `0x50b7c8` | **INDIRECT** | `(ram, 0xcbb644, 4)` | `(ram, 0xcbb644, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7581 | `0x50b7c8` | **INDIRECT** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7582 | `0x50b7c8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7583 | `0x50b7c8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7584 | `0x50b7c8` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7585 | `0x50b7c8` | **INDIRECT** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7586 | `0x50b7c8` | **INDIRECT** | `(ram, 0xd20dfd, 1)` | `(ram, 0xd20dfd, 1), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7587 | `0x50b7c8` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7588 | `0x50b7c8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7589 | `0x50b7c8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7590 | `0x50b7c8` | **INDIRECT** | `(ram, 0xe2b029, 1)` | `(ram, 0xe2b029, 1), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7591 | `0x50b7c8` | **INDIRECT** | `(ram, 0xe2b02c, 4)` | `(ram, 0xe2b02c, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7592 | `0x50b7c8` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7593 | `0x50b7d8` | **CALL** | `` | `(ram, 0x32c0d0, 8), (unique, 0x10001218, 8), (register, 0x4008, 1)` | Direct function call |
| 7594 | `0x50b7d8` | **SUBPIECE** | `(register, 0x4008, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 7595 | `0x50b7d8` | **INDIRECT** | `(ram, 0x568, 8)` | `(ram, 0x568, 8), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7596 | `0x50b7d8` | **INDIRECT** | `(ram, 0x734, 4)` | `(ram, 0x734, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7597 | `0x50b7d8` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7598 | `0x50b7d8` | **INDIRECT** | `(stack, 0xfffffffffffffd9c, 8)` | `(stack, 0xfffffffffffffd9c, 8), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7599 | `0x50b7d8` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7600 | `0x50b7d8` | **INDIRECT** | `(ram, 0x989e54, 1)` | `(ram, 0x989e54, 1), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7601 | `0x50b7d8` | **INDIRECT** | `(ram, 0x9bef08, 4)` | `(ram, 0x9bef08, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7602 | `0x50b7d8` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7603 | `0x50b7d8` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7604 | `0x50b7d8` | **SUBPIECE** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 7605 | `0x50b7d8` | **SUBPIECE** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ac, 4), (const, 0x2, 4)` | Extract a sub-piece (byte range) from a larger value |
| 7606 | `0x50b7d8` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7607 | `0x50b7d8` | **INDIRECT** | `(ram, 0xb001b4, 2)` | `(ram, 0xb001b4, 2), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7608 | `0x50b7d8` | **INDIRECT** | `(ram, 0xb001b6, 2)` | `(ram, 0xb001b6, 2), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7609 | `0x50b7d8` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7610 | `0x50b7d8` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7611 | `0x50b7d8` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7612 | `0x50b7d8` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7613 | `0x50b7d8` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7614 | `0x50b7d8` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7615 | `0x50b7d8` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7616 | `0x50b7d8` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7617 | `0x50b7d8` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7618 | `0x50b7d8` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7619 | `0x50b7d8` | **INDIRECT** | `(ram, 0xcbb638, 4)` | `(ram, 0xcbb638, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7620 | `0x50b7d8` | **INDIRECT** | `(ram, 0xcbb63c, 8)` | `(ram, 0xcbb63c, 8), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7621 | `0x50b7d8` | **INDIRECT** | `(ram, 0xcbb644, 4)` | `(ram, 0xcbb644, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7622 | `0x50b7d8` | **INDIRECT** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7623 | `0x50b7d8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7624 | `0x50b7d8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7625 | `0x50b7d8` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7626 | `0x50b7d8` | **INDIRECT** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7627 | `0x50b7d8` | **INDIRECT** | `(ram, 0xd20dfd, 1)` | `(ram, 0xd20dfd, 1), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7628 | `0x50b7d8` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7629 | `0x50b7d8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7630 | `0x50b7d8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7631 | `0x50b7d8` | **INDIRECT** | `(ram, 0xe2b029, 1)` | `(ram, 0xe2b029, 1), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7632 | `0x50b7d8` | **INDIRECT** | `(ram, 0xe2b02c, 4)` | `(ram, 0xe2b02c, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7633 | `0x50b7d8` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7634 | `0x50b7d8` | **PTRSUB** | `(unique, 0x10001218, 8)` | `(const, 0x0, 8), (const, 0xcb65f8, 8)` | Pointer subtraction or struct field offset access |
| 7635 | `0x50b7dc` | **BRANCH** | `` | `(ram, 0x50bd3c, 1)` | Unconditional jump to target address |
| 7636 | `0x50b7e8` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x2, 2)` | Direct function call |
| 7637 | `0x50b7e8` | **INDIRECT** | `(ram, 0x568, 8)` | `(ram, 0x568, 8), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7638 | `0x50b7e8` | **INDIRECT** | `(ram, 0x734, 4)` | `(ram, 0x734, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7639 | `0x50b7e8` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7640 | `0x50b7e8` | **INDIRECT** | `(stack, 0xfffffffffffffd9c, 8)` | `(stack, 0xfffffffffffffd9c, 8), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7641 | `0x50b7e8` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(register, 0x4048, 8), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7642 | `0x50b7e8` | **INDIRECT** | `(ram, 0x989e54, 1)` | `(ram, 0x989e54, 1), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7643 | `0x50b7e8` | **INDIRECT** | `(ram, 0x9bef08, 4)` | `(ram, 0x9bef08, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7644 | `0x50b7e8` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7645 | `0x50b7e8` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7646 | `0x50b7e8` | **SUBPIECE** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 7647 | `0x50b7e8` | **SUBPIECE** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ac, 4), (const, 0x2, 4)` | Extract a sub-piece (byte range) from a larger value |
| 7648 | `0x50b7e8` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7649 | `0x50b7e8` | **INDIRECT** | `(ram, 0xb001b4, 2)` | `(ram, 0xb001b4, 2), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7650 | `0x50b7e8` | **INDIRECT** | `(ram, 0xb001b6, 2)` | `(ram, 0xb001b6, 2), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7651 | `0x50b7e8` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7652 | `0x50b7e8` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7653 | `0x50b7e8` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7654 | `0x50b7e8` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7655 | `0x50b7e8` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7656 | `0x50b7e8` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7657 | `0x50b7e8` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7658 | `0x50b7e8` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7659 | `0x50b7e8` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7660 | `0x50b7e8` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7661 | `0x50b7e8` | **INDIRECT** | `(ram, 0xcbb638, 4)` | `(ram, 0xcbb638, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7662 | `0x50b7e8` | **INDIRECT** | `(ram, 0xcbb63c, 8)` | `(ram, 0xcbb63c, 8), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7663 | `0x50b7e8` | **INDIRECT** | `(ram, 0xcbb644, 4)` | `(ram, 0xcbb644, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7664 | `0x50b7e8` | **INDIRECT** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7665 | `0x50b7e8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7666 | `0x50b7e8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7667 | `0x50b7e8` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7668 | `0x50b7e8` | **INDIRECT** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7669 | `0x50b7e8` | **INDIRECT** | `(ram, 0xd20dfd, 1)` | `(ram, 0xd20dfd, 1), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7670 | `0x50b7e8` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7671 | `0x50b7e8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7672 | `0x50b7e8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7673 | `0x50b7e8` | **INDIRECT** | `(ram, 0xe2b029, 1)` | `(ram, 0xe2b029, 1), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7674 | `0x50b7e8` | **INDIRECT** | `(ram, 0xe2b02c, 4)` | `(ram, 0xe2b02c, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7675 | `0x50b7e8` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7676 | `0x50b7fc` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 7677 | `0x50b808` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100016e0, 8)` | Load value from memory address |
| 7678 | `0x50b808` | **PTRSUB** | `(unique, 0x100016e0, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7679 | `0x50b810` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x100025d0, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 7680 | `0x50b810` | **CAST** | `(unique, 0x100025d0, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 7681 | `0x50b814` | **INT_ZEXT** | `(unique, 0x83300, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 7682 | `0x50b818` | **PTRADD** | `(unique, 0x10001f52, 8)` | `(register, 0x4040, 8), (unique, 0x83300, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 7683 | `0x50b818` | **PTRSUB** | `(unique, 0x10001f5a, 8)` | `(unique, 0x10001f52, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7684 | `0x50b818` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10001f5a, 8), (const, 0x58c, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 7685 | `0x50b81c` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x100025d4, 8)` | Load value from memory address |
| 7686 | `0x50b81c` | **CAST** | `(unique, 0x100025d4, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 7687 | `0x50b820` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xb001b0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 7688 | `0x50b824` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 7689 | `0x50b828` | **INT_LEFT** | `(unique, 0x29400, 8)` | `(register, 0x4048, 8), (const, 0x33, 8)` | Left bit shift |
| 7690 | `0x50b828` | **INT_AND** | `(unique, 0x29800, 8)` | `(register, 0x4050, 8), (const, 0xfff0000000000000, 8)` | Bitwise AND |
| 7691 | `0x50b828` | **INT_OR** | `(unique, 0x29900, 8)` | `(unique, 0x10000bf2, 8), (unique, 0x29400, 8)` | Bitwise OR |
| 7692 | `0x50b828` | **INT_OR** | `(register, 0x4050, 8)` | `(unique, 0x29800, 8), (unique, 0x29900, 8)` | Bitwise OR |
| 7693 | `0x50b828` | **INT_AND** | `(unique, 0x10000bf2, 8)` | `(register, 0x4050, 8), (const, 0x7ffffffffffff, 8)` | Bitwise AND |
| 7694 | `0x50b82c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100025dc, 8), (register, 0x4050, 8)` | Store value to memory address |
| 7695 | `0x50b82c` | **INDIRECT** | `(ram, 0x568, 8)` | `(ram, 0x568, 8), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7696 | `0x50b82c` | **INDIRECT** | `(ram, 0x734, 4)` | `(ram, 0x734, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7697 | `0x50b82c` | **INDIRECT** | `(ram, 0x989e54, 1)` | `(ram, 0x989e54, 1), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7698 | `0x50b82c` | **INDIRECT** | `(ram, 0x9bef08, 4)` | `(ram, 0x9bef08, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7699 | `0x50b82c` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7700 | `0x50b82c` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7701 | `0x50b82c` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7702 | `0x50b82c` | **INDIRECT** | `(ram, 0xb001b4, 2)` | `(ram, 0xb001b4, 2), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7703 | `0x50b82c` | **INDIRECT** | `(ram, 0xb001b6, 2)` | `(ram, 0xb001b6, 2), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7704 | `0x50b82c` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7705 | `0x50b82c` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7706 | `0x50b82c` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7707 | `0x50b82c` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7708 | `0x50b82c` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7709 | `0x50b82c` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7710 | `0x50b82c` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7711 | `0x50b82c` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7712 | `0x50b82c` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7713 | `0x50b82c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7714 | `0x50b82c` | **INDIRECT** | `(ram, 0xcbb638, 4)` | `(ram, 0xcbb638, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7715 | `0x50b82c` | **INDIRECT** | `(ram, 0xcbb63c, 8)` | `(ram, 0xcbb63c, 8), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7716 | `0x50b82c` | **INDIRECT** | `(ram, 0xcbb644, 4)` | `(ram, 0xcbb644, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7717 | `0x50b82c` | **INDIRECT** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7718 | `0x50b82c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7719 | `0x50b82c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7720 | `0x50b82c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7721 | `0x50b82c` | **INDIRECT** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7722 | `0x50b82c` | **INDIRECT** | `(ram, 0xd20dfd, 1)` | `(ram, 0xd20dfd, 1), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7723 | `0x50b82c` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7724 | `0x50b82c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7725 | `0x50b82c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7726 | `0x50b82c` | **INDIRECT** | `(ram, 0xe2b029, 1)` | `(ram, 0xe2b029, 1), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7727 | `0x50b82c` | **INDIRECT** | `(ram, 0xe2b02c, 4)` | `(ram, 0xe2b02c, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7728 | `0x50b82c` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7729 | `0x50b82c` | **CAST** | `(unique, 0x100025dc, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 7730 | `0x50b830` | **BRANCH** | `` | `(ram, 0x50bd40, 1)` | Unconditional jump to target address |
| 7731 | `0x50b830` | **COPY** | `(unique, 0x1000253c, 4)` | `(ram, 0xb001ac, 4)` | Direct copy/assignment of a value |
| 7732 | `0x50b834` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 7733 | `0x50b838` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324ce0, 8)` | Direct function call |
| 7734 | `0x50b838` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (register, 0x40a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 7735 | `0x50b838` | **INDIRECT** | `(ram, 0x568, 8)` | `(ram, 0x568, 8), (const, 0x1448, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7736 | `0x50b838` | **INDIRECT** | `(ram, 0x734, 4)` | `(ram, 0x734, 4), (const, 0x1448, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7737 | `0x50b838` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0x1448, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7738 | `0x50b838` | **INDIRECT** | `(stack, 0xfffffffffffffd9c, 8)` | `(stack, 0xfffffffffffffd9c, 8), (const, 0x1448, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7739 | `0x50b838` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x1448, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7740 | `0x50b838` | **INDIRECT** | `(ram, 0x989e54, 1)` | `(ram, 0x989e54, 1), (const, 0x1448, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7741 | `0x50b838` | **INDIRECT** | `(ram, 0x9bef08, 4)` | `(ram, 0x9bef08, 4), (const, 0x1448, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7742 | `0x50b838` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0x1448, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7743 | `0x50b838` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x1448, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7744 | `0x50b838` | **SUBPIECE** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 7745 | `0x50b838` | **SUBPIECE** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ac, 4), (const, 0x2, 4)` | Extract a sub-piece (byte range) from a larger value |
| 7746 | `0x50b838` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x1448, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7747 | `0x50b838` | **INDIRECT** | `(ram, 0xb001b4, 2)` | `(ram, 0xb001b4, 2), (const, 0x1448, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7748 | `0x50b838` | **INDIRECT** | `(ram, 0xb001b6, 2)` | `(ram, 0xb001b6, 2), (const, 0x1448, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7749 | `0x50b838` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x1448, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7750 | `0x50b838` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x1448, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7751 | `0x50b838` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x1448, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7752 | `0x50b838` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x1448, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7753 | `0x50b838` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x1448, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7754 | `0x50b838` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x1448, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7755 | `0x50b838` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x1448, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7756 | `0x50b838` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x1448, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7757 | `0x50b838` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0x1448, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7758 | `0x50b838` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x1448, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7759 | `0x50b838` | **INDIRECT** | `(ram, 0xcbb638, 4)` | `(ram, 0xcbb638, 4), (const, 0x1448, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7760 | `0x50b838` | **INDIRECT** | `(ram, 0xcbb63c, 8)` | `(ram, 0xcbb63c, 8), (const, 0x1448, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7761 | `0x50b838` | **INDIRECT** | `(ram, 0xcbb644, 4)` | `(ram, 0xcbb644, 4), (const, 0x1448, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7762 | `0x50b838` | **INDIRECT** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1), (const, 0x1448, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7763 | `0x50b838` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1448, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7764 | `0x50b838` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x1448, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7765 | `0x50b838` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x1448, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7766 | `0x50b838` | **INDIRECT** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (const, 0x1448, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7767 | `0x50b838` | **INDIRECT** | `(ram, 0xd20dfd, 1)` | `(ram, 0xd20dfd, 1), (const, 0x1448, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7768 | `0x50b838` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x1448, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7769 | `0x50b838` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1448, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7770 | `0x50b838` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1448, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7771 | `0x50b838` | **INDIRECT** | `(ram, 0xe2b029, 1)` | `(ram, 0xe2b029, 1), (const, 0x1448, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7772 | `0x50b838` | **INDIRECT** | `(ram, 0xe2b02c, 4)` | `(ram, 0xe2b02c, 4), (const, 0x1448, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7773 | `0x50b838` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x1448, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7774 | `0x50b840` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x330150, 8), (register, 0x4000, 8), (register, 0x40a0, 8)` | Direct function call |
| 7775 | `0x50b840` | **INDIRECT** | `(ram, 0x568, 8)` | `(ram, 0x568, 8), (const, 0x144b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7776 | `0x50b840` | **INDIRECT** | `(ram, 0x734, 4)` | `(ram, 0x734, 4), (const, 0x144b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7777 | `0x50b840` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0x144b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7778 | `0x50b840` | **INDIRECT** | `(stack, 0xfffffffffffffd9c, 8)` | `(stack, 0xfffffffffffffd9c, 8), (const, 0x144b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7779 | `0x50b840` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x144b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7780 | `0x50b840` | **INDIRECT** | `(ram, 0x989e54, 1)` | `(ram, 0x989e54, 1), (const, 0x144b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7781 | `0x50b840` | **INDIRECT** | `(ram, 0x9bef08, 4)` | `(ram, 0x9bef08, 4), (const, 0x144b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7782 | `0x50b840` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0x144b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7783 | `0x50b840` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x144b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7784 | `0x50b840` | **SUBPIECE** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 7785 | `0x50b840` | **SUBPIECE** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ac, 4), (const, 0x2, 4)` | Extract a sub-piece (byte range) from a larger value |
| 7786 | `0x50b840` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x144b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7787 | `0x50b840` | **INDIRECT** | `(ram, 0xb001b4, 2)` | `(ram, 0xb001b4, 2), (const, 0x144b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7788 | `0x50b840` | **INDIRECT** | `(ram, 0xb001b6, 2)` | `(ram, 0xb001b6, 2), (const, 0x144b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7789 | `0x50b840` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x144b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7790 | `0x50b840` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x144b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7791 | `0x50b840` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x144b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7792 | `0x50b840` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x144b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7793 | `0x50b840` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x144b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7794 | `0x50b840` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x144b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7795 | `0x50b840` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x144b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7796 | `0x50b840` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x144b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7797 | `0x50b840` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0x144b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7798 | `0x50b840` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x144b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7799 | `0x50b840` | **INDIRECT** | `(ram, 0xcbb638, 4)` | `(ram, 0xcbb638, 4), (const, 0x144b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7800 | `0x50b840` | **INDIRECT** | `(ram, 0xcbb63c, 8)` | `(ram, 0xcbb63c, 8), (const, 0x144b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7801 | `0x50b840` | **INDIRECT** | `(ram, 0xcbb644, 4)` | `(ram, 0xcbb644, 4), (const, 0x144b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7802 | `0x50b840` | **INDIRECT** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1), (const, 0x144b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7803 | `0x50b840` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x144b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7804 | `0x50b840` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x144b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7805 | `0x50b840` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x144b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7806 | `0x50b840` | **INDIRECT** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (const, 0x144b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7807 | `0x50b840` | **INDIRECT** | `(ram, 0xd20dfd, 1)` | `(ram, 0xd20dfd, 1), (const, 0x144b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7808 | `0x50b840` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x144b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7809 | `0x50b840` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x144b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7810 | `0x50b840` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x144b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7811 | `0x50b840` | **INDIRECT** | `(ram, 0xe2b029, 1)` | `(ram, 0xe2b029, 1), (const, 0x144b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7812 | `0x50b840` | **INDIRECT** | `(ram, 0xe2b02c, 4)` | `(ram, 0xe2b02c, 4), (const, 0x144b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7813 | `0x50b840` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x144b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7814 | `0x50b844` | **BRANCH** | `` | `(ram, 0x50bd30, 1)` | Unconditional jump to target address |
| 7815 | `0x50b848` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 7816 | `0x50b850` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xffffffff, 4), (ram, 0xb001b0, 4)` | Signed integer less-than (<) |
| 7817 | `0x50b850` | **CBRANCH** | `` | `(ram, 0x50bb70, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 7818 | `0x50b854` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (register, 0x4098, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 7819 | `0x50b85c` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x10002968, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 7820 | `0x50b85c` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 7821 | `0x50b85c` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 7822 | `0x50b85c` | **CAST** | `(unique, 0x10002968, 4)` | `(ram, 0xb001b0, 4)` | Type cast without changing bit representation |
| 7823 | `0x50b864` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 7824 | `0x50b864` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 7825 | `0x50b868` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4058, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 7826 | `0x50b868` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 7827 | `0x50b86c` | **INT_AND** | `(unique, 0x9400, 4)` | `(ram, 0xb001b0, 4), (const, 0xff, 4)` | Bitwise AND |
| 7828 | `0x50b86c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 4), (unique, 0x9400, 4)` | Integer inequality comparison (!=) |
| 7829 | `0x50b86c` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 7830 | `0x50b870` | **CBRANCH** | `` | `(ram, 0x50bb70, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 7831 | `0x50b874` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100016f0, 8)` | Load value from memory address |
| 7832 | `0x50b874` | **PTRSUB** | `(unique, 0x100016f0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7833 | `0x50b87c` | **PTRADD** | `(unique, 0x1000296c, 8)` | `(register, 0x4040, 8), (register, 0x4050, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 7834 | `0x50b87c` | **CAST** | `(register, 0x40a0, 8)` | `(unique, 0x1000296c, 8)` | Type cast without changing bit representation |
| 7835 | `0x50b880` | **BRANCH** | `` | `(ram, 0x50bb74, 1)` | Unconditional jump to target address |
| 7836 | `0x50b884` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 7837 | `0x50b88c` | **INT_SLESS** | `(unique, 0x10001a1a, 1)` | `(ram, 0xb001b0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 7838 | `0x50b88c` | **CBRANCH** | `` | `(ram, 0x50bbdc, 1), (unique, 0x10001a1a, 1)` | Conditional branch based on boolean condition |
| 7839 | `0x50b88c` | **MULTIEQUAL** | `(unique, 0x10001a12, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 7840 | `0x50b890` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 7841 | `0x50b890` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 7842 | `0x50b894` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x10002934, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 7843 | `0x50b894` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 7844 | `0x50b894` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 7845 | `0x50b894` | **CAST** | `(unique, 0x10002934, 4)` | `(ram, 0xb001b0, 4)` | Type cast without changing bit representation |
| 7846 | `0x50b898` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4058, 8), (register, 0x4048, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 7847 | `0x50b898` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 7848 | `0x50b89c` | **INT_AND** | `(unique, 0x9400, 4)` | `(ram, 0xb001b0, 4), (const, 0xff, 4)` | Bitwise AND |
| 7849 | `0x50b89c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 4), (unique, 0x9400, 4)` | Integer inequality comparison (!=) |
| 7850 | `0x50b89c` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 7851 | `0x50b8a0` | **CBRANCH** | `` | `(ram, 0x50bbdc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 7852 | `0x50b8a4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10001700, 8)` | Load value from memory address |
| 7853 | `0x50b8a4` | **PTRSUB** | `(unique, 0x10001700, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7854 | `0x50b8ac` | **PTRADD** | `(unique, 0x10002938, 8)` | `(register, 0x4040, 8), (register, 0x4048, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 7855 | `0x50b8ac` | **CAST** | `(register, 0x4008, 8)` | `(unique, 0x10002938, 8)` | Type cast without changing bit representation |
| 7856 | `0x50b8b0` | **BRANCH** | `` | `(ram, 0x50bd2c, 1)` | Unconditional jump to target address |
| 7857 | `0x50b8b0` | **COPY** | `(unique, 0x100024c0, 8)` | `(unique, 0x10001a12, 8)` | Direct copy/assignment of a value |
| 7858 | `0x50b8b0` | **COPY** | `(unique, 0x100024f8, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 7859 | `0x50b8b4` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 7860 | `0x50b8bc` | **INT_SLESS** | `(unique, 0x10001a11, 1)` | `(ram, 0xb001b0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 7861 | `0x50b8bc` | **CBRANCH** | `` | `(ram, 0x50b8d8, 1), (unique, 0x10001a11, 1)` | Conditional branch based on boolean condition |
| 7862 | `0x50b8bc` | **MULTIEQUAL** | `(unique, 0x10001a09, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 7863 | `0x50b8bc` | **COPY** | `(unique, 0x10002508, 4)` | `(ram, 0xb001b0, 4)` | Direct copy/assignment of a value |
| 7864 | `0x50b8c8` | **INT_2COMP** | `(unique, 0x56900, 4)` | `(ram, 0xb001b0, 4)` | Two's complement negation (unary minus) |
| 7865 | `0x50b8d0` | **INT_SEXT** | `(unique, 0x6db00, 8)` | `(unique, 0x56900, 4)` | Sign-extend integer to a larger bit-width |
| 7866 | `0x50b8d4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 7867 | `0x50b8d4` | **PTRSUB** | `(unique, 0x100011d0, 8)` | `(const, 0x0, 8), (const, 0xaf8404, 8)` | Pointer subtraction or struct field offset access |
| 7868 | `0x50b8d4` | **PTRADD** | `(unique, 0x100019b8, 8)` | `(unique, 0x100011d0, 8), (unique, 0x6db00, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 7869 | `0x50b8d4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100019b8, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 7870 | `0x50b8d8` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0x10002920, 8)` | Load value from memory address |
| 7871 | `0x50b8d8` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x10002508, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 7872 | `0x50b8d8` | **PTRSUB** | `(unique, 0x10001f7a, 8)` | `(unique, 0x10001a09, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7873 | `0x50b8d8` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x10001f7a, 8), (const, 0x32, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 7874 | `0x50b8d8` | **CAST** | `(unique, 0x10002920, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 7875 | `0x50b8dc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (register, 0x4048, 4)` | Integer equality comparison (==) |
| 7876 | `0x50b8dc` | **INT_SEXT** | `(register, 0x4048, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 7877 | `0x50b8e0` | **BRANCH** | `` | `(ram, 0x50b988, 1)` | Unconditional jump to target address |
| 7878 | `0x50b8e4` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 7879 | `0x50b8ec` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x734, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 7880 | `0x50b8ec` | **CBRANCH** | `` | `(ram, 0x50a31c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 7881 | `0x50b8ec` | **COPY** | `(unique, 0x10002510, 4)` | `(ram, 0x734, 4)` | Direct copy/assignment of a value |
| 7882 | `0x50b8f0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 4), (const, 0x9, 4)` | Integer inequality comparison (!=) |
| 7883 | `0x50b8f0` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 7884 | `0x50b8f0` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(unique, 0x1000250c, 4), (unique, 0x10002510, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 7885 | `0x50b8f4` | **CBRANCH** | `` | `(ram, 0x50ba6c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 7886 | `0x50b8f8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 7887 | `0x50b8f8` | **PTRSUB** | `(unique, 0x10001f8a, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7888 | `0x50b8f8` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10001f8a, 8), (const, 0xa08, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 7889 | `0x50b8fc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x4, 1)` | Integer equality comparison (==) |
| 7890 | `0x50b8fc` | **MULTIEQUAL** | `(unique, 0x4a100, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 7891 | `0x50b900` | **BRANCH** | `` | `(ram, 0x50b988, 1)` | Unconditional jump to target address |
| 7892 | `0x50b904` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 7893 | `0x50b908` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 7894 | `0x50b918` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x325d10, 8), (register, 0x4000, 8), (register, 0x4008, 2), (co...` | Direct function call |
| 7895 | `0x50b918` | **SUBPIECE** | `(register, 0x4008, 2)` | `(ram, 0xb001b0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 7896 | `0x50b918` | **SUBPIECE** | `(register, 0x4018, 1)` | `(ram, 0xb001b4, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 7897 | `0x50b918` | **SUBPIECE** | `(register, 0x4020, 1)` | `(ram, 0xb001b8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 7898 | `0x50b918` | **SUBPIECE** | `(register, 0x4028, 1)` | `(ram, 0xb001bc, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 7899 | `0x50b918` | **INDIRECT** | `(ram, 0x568, 8)` | `(ram, 0x568, 8), (const, 0x10ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7900 | `0x50b918` | **INDIRECT** | `(ram, 0x734, 4)` | `(ram, 0x734, 4), (const, 0x10ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7901 | `0x50b918` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0x10ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7902 | `0x50b918` | **INDIRECT** | `(stack, 0xfffffffffffffd9c, 8)` | `(stack, 0xfffffffffffffd9c, 8), (const, 0x10ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7903 | `0x50b918` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x10ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7904 | `0x50b918` | **INDIRECT** | `(ram, 0x989e54, 1)` | `(ram, 0x989e54, 1), (const, 0x10ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7905 | `0x50b918` | **INDIRECT** | `(ram, 0x9bef08, 4)` | `(ram, 0x9bef08, 4), (const, 0x10ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7906 | `0x50b918` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0x10ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7907 | `0x50b918` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x10ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7908 | `0x50b918` | **SUBPIECE** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 7909 | `0x50b918` | **SUBPIECE** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ac, 4), (const, 0x2, 4)` | Extract a sub-piece (byte range) from a larger value |
| 7910 | `0x50b918` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x10ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7911 | `0x50b918` | **INDIRECT** | `(ram, 0xb001b4, 2)` | `(ram, 0xb001b4, 2), (const, 0x10ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7912 | `0x50b918` | **INDIRECT** | `(ram, 0xb001b6, 2)` | `(ram, 0xb001b6, 2), (const, 0x10ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7913 | `0x50b918` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x10ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7914 | `0x50b918` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x10ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7915 | `0x50b918` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x10ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7916 | `0x50b918` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x10ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7917 | `0x50b918` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x10ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7918 | `0x50b918` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x10ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7919 | `0x50b918` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x10ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7920 | `0x50b918` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x10ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7921 | `0x50b918` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0x10ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7922 | `0x50b918` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x10ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7923 | `0x50b918` | **INDIRECT** | `(ram, 0xcbb638, 4)` | `(ram, 0xcbb638, 4), (const, 0x10ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7924 | `0x50b918` | **INDIRECT** | `(ram, 0xcbb63c, 8)` | `(ram, 0xcbb63c, 8), (const, 0x10ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7925 | `0x50b918` | **INDIRECT** | `(ram, 0xcbb644, 4)` | `(ram, 0xcbb644, 4), (const, 0x10ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7926 | `0x50b918` | **INDIRECT** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1), (const, 0x10ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7927 | `0x50b918` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x10ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7928 | `0x50b918` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x10ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7929 | `0x50b918` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x10ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7930 | `0x50b918` | **INDIRECT** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (const, 0x10ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7931 | `0x50b918` | **INDIRECT** | `(ram, 0xd20dfd, 1)` | `(ram, 0xd20dfd, 1), (const, 0x10ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7932 | `0x50b918` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x10ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7933 | `0x50b918` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x10ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7934 | `0x50b918` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x10ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7935 | `0x50b918` | **INDIRECT** | `(ram, 0xe2b029, 1)` | `(ram, 0xe2b029, 1), (const, 0x10ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7936 | `0x50b918` | **INDIRECT** | `(ram, 0xe2b02c, 4)` | `(ram, 0xe2b02c, 4), (const, 0x10ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7937 | `0x50b918` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x10ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7938 | `0x50b920` | **INT_SEXT** | `(unique, 0x10001012, 4)` | `(register, 0x4000, 2)` | Sign-extend integer to a larger bit-width |
| 7939 | `0x50b924` | **COPY** | `(register, 0x4008, 2)` | `(const, 0x1, 2)` | Direct copy/assignment of a value |
| 7940 | `0x50b924` | **MULTIEQUAL** | `(ram, 0x568, 8)` | `(ram, 0x568, 8), (ram, 0x568, 8), (ram, 0x568, 8), (ram, 0x568, 8), (...` | SSA phi-node: merge values from multiple control-flow paths |
| 7941 | `0x50b924` | **MULTIEQUAL** | `(ram, 0x734, 4)` | `(ram, 0x734, 4), (ram, 0x734, 4), (ram, 0x734, 4), (ram, 0x734, 4), (...` | SSA phi-node: merge values from multiple control-flow paths |
| 7942 | `0x50b924` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (stack, 0xfffffffffffffd98, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 7943 | `0x50b924` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd9c, 8)` | `(stack, 0xfffffffffffffd9c, 8), (stack, 0xfffffffffffffd9c, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 7944 | `0x50b924` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 7945 | `0x50b924` | **MULTIEQUAL** | `(ram, 0x989e54, 1)` | `(ram, 0x989e54, 1), (ram, 0x989e54, 1), (ram, 0x989e54, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 7946 | `0x50b924` | **MULTIEQUAL** | `(ram, 0x9bef08, 4)` | `(ram, 0x9bef08, 4), (ram, 0x9bef08, 4), (ram, 0x9bef08, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 7947 | `0x50b924` | **MULTIEQUAL** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (ram, 0xa8557f, 1), (ram, 0xa8557f, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 7948 | `0x50b924` | **MULTIEQUAL** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (ram, 0xafca3c, 2), (ram, 0xafca3c, 2), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 7949 | `0x50b924` | **MULTIEQUAL** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (ram, 0xb001b0, 4), (ram, 0xb001b0, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 7950 | `0x50b924` | **MULTIEQUAL** | `(ram, 0xb001b4, 2)` | `(ram, 0xb001b4, 2), (ram, 0xb001b4, 2), (ram, 0xb001b4, 2), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 7951 | `0x50b924` | **MULTIEQUAL** | `(ram, 0xb001b6, 2)` | `(ram, 0xb001b6, 2), (ram, 0xb001b6, 2), (ram, 0xb001b6, 2), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 7952 | `0x50b924` | **MULTIEQUAL** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (ram, 0xb001b8, 4), (ram, 0xb001b8, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 7953 | `0x50b924` | **MULTIEQUAL** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (ram, 0xb001bc, 4), (ram, 0xb001bc, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 7954 | `0x50b924` | **MULTIEQUAL** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (ram, 0xb001c0, 4), (ram, 0xb001c0, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 7955 | `0x50b924` | **MULTIEQUAL** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (ram, 0xb001c4, 4), (ram, 0xb001c4, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 7956 | `0x50b924` | **MULTIEQUAL** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (ram, 0xb001c8, 4), (ram, 0xb001c8, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 7957 | `0x50b924` | **MULTIEQUAL** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (ram, 0xb001cc, 4), (ram, 0xb001cc, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 7958 | `0x50b924` | **MULTIEQUAL** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (ram, 0xb001d0, 4), (ram, 0xb001d0, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 7959 | `0x50b924` | **MULTIEQUAL** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (ram, 0xb001d4, 4), (ram, 0xb001d4, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 7960 | `0x50b924` | **MULTIEQUAL** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (ram, 0xb001d8, 4), (ram, 0xb001d8, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 7961 | `0x50b924` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 7962 | `0x50b924` | **MULTIEQUAL** | `(ram, 0xcbb638, 4)` | `(ram, 0xcbb638, 4), (ram, 0xcbb638, 4), (ram, 0xcbb638, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 7963 | `0x50b924` | **MULTIEQUAL** | `(ram, 0xcbb63c, 8)` | `(ram, 0xcbb63c, 8), (ram, 0xcbb63c, 8), (ram, 0xcbb63c, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 7964 | `0x50b924` | **MULTIEQUAL** | `(ram, 0xcbb644, 4)` | `(ram, 0xcbb644, 4), (ram, 0xcbb644, 4), (ram, 0xcbb644, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 7965 | `0x50b924` | **MULTIEQUAL** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1), (ram, 0xcc24cc, 1), (ram, 0xcc24cc, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 7966 | `0x50b924` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 7967 | `0x50b924` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 7968 | `0x50b924` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 7969 | `0x50b924` | **MULTIEQUAL** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (ram, 0xd1de88, 1), (ram, 0xd1de88, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 7970 | `0x50b924` | **MULTIEQUAL** | `(ram, 0xd20dfd, 1)` | `(ram, 0xd20dfd, 1), (ram, 0xd20dfd, 1), (ram, 0xd20dfd, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 7971 | `0x50b924` | **MULTIEQUAL** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (ram, 0xd8c170, 8), (ram, 0xd8c170, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 7972 | `0x50b924` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 7973 | `0x50b924` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 7974 | `0x50b924` | **MULTIEQUAL** | `(ram, 0xe2b029, 1)` | `(ram, 0xe2b029, 1), (ram, 0xe2b029, 1), (ram, 0xe2b029, 1), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 7975 | `0x50b924` | **MULTIEQUAL** | `(ram, 0xe2b02c, 4)` | `(ram, 0xe2b02c, 4), (ram, 0xe2b02c, 4), (ram, 0xe2b02c, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 7976 | `0x50b924` | **MULTIEQUAL** | `(unique, 0x1000100e, 4)` | `(register, 0x4040, 4), (register, 0x4000, 4), (unique, 0x48f00, 4), (...` | SSA phi-node: merge values from multiple control-flow paths |
| 7977 | `0x50b928` | **MULTIEQUAL** | `(register, 0x4008, 2)` | `(register, 0x4008, 2), (register, 0x4008, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 7978 | `0x50b928` | **MULTIEQUAL** | `(ram, 0x568, 8)` | `(ram, 0x568, 8), (ram, 0x568, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 7979 | `0x50b928` | **MULTIEQUAL** | `(ram, 0x734, 4)` | `(ram, 0x734, 4), (ram, 0x734, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 7980 | `0x50b928` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (stack, 0xfffffffffffffd98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 7981 | `0x50b928` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd9c, 8)` | `(stack, 0xfffffffffffffd9c, 8), (stack, 0xfffffffffffffd9c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 7982 | `0x50b928` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 7983 | `0x50b928` | **MULTIEQUAL** | `(ram, 0x989e54, 1)` | `(ram, 0x989e54, 1), (ram, 0x989e54, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 7984 | `0x50b928` | **MULTIEQUAL** | `(ram, 0x9bef08, 4)` | `(ram, 0x9bef08, 4), (ram, 0x9bef08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 7985 | `0x50b928` | **MULTIEQUAL** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (ram, 0xa8557f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 7986 | `0x50b928` | **MULTIEQUAL** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (ram, 0xafca3c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 7987 | `0x50b928` | **MULTIEQUAL** | `(ram, 0xb001b0, 4)` | `(register, 0x4040, 4), (ram, 0xb001b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 7988 | `0x50b928` | **MULTIEQUAL** | `(ram, 0xb001b4, 2)` | `(ram, 0xb001b4, 2), (ram, 0xb001b4, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 7989 | `0x50b928` | **MULTIEQUAL** | `(ram, 0xb001b6, 2)` | `(ram, 0xb001b6, 2), (ram, 0xb001b6, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 7990 | `0x50b928` | **MULTIEQUAL** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (ram, 0xb001b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 7991 | `0x50b928` | **MULTIEQUAL** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (ram, 0xb001bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 7992 | `0x50b928` | **MULTIEQUAL** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (ram, 0xb001c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 7993 | `0x50b928` | **MULTIEQUAL** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (ram, 0xb001c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 7994 | `0x50b928` | **MULTIEQUAL** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (ram, 0xb001c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 7995 | `0x50b928` | **MULTIEQUAL** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (ram, 0xb001cc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 7996 | `0x50b928` | **MULTIEQUAL** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (ram, 0xb001d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 7997 | `0x50b928` | **MULTIEQUAL** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (ram, 0xb001d4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 7998 | `0x50b928` | **MULTIEQUAL** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (ram, 0xb001d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 7999 | `0x50b928` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 8000 | `0x50b928` | **MULTIEQUAL** | `(ram, 0xcbb638, 4)` | `(ram, 0xcbb638, 4), (ram, 0xcbb638, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 8001 | `0x50b928` | **MULTIEQUAL** | `(ram, 0xcbb63c, 8)` | `(ram, 0xcbb63c, 8), (ram, 0xcbb63c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 8002 | `0x50b928` | **MULTIEQUAL** | `(ram, 0xcbb644, 4)` | `(ram, 0xcbb644, 4), (ram, 0xcbb644, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 8003 | `0x50b928` | **MULTIEQUAL** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1), (ram, 0xcc24cc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 8004 | `0x50b928` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 8005 | `0x50b928` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 8006 | `0x50b928` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 8007 | `0x50b928` | **MULTIEQUAL** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (ram, 0xd1de88, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 8008 | `0x50b928` | **MULTIEQUAL** | `(ram, 0xd20dfd, 1)` | `(ram, 0xd20dfd, 1), (ram, 0xd20dfd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 8009 | `0x50b928` | **MULTIEQUAL** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (ram, 0xd8c170, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 8010 | `0x50b928` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 8011 | `0x50b928` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 8012 | `0x50b928` | **MULTIEQUAL** | `(ram, 0xe2b029, 1)` | `(ram, 0xe2b029, 1), (ram, 0xe2b029, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 8013 | `0x50b928` | **MULTIEQUAL** | `(ram, 0xe2b02c, 4)` | `(ram, 0xe2b02c, 4), (ram, 0xe2b02c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 8014 | `0x50b928` | **MULTIEQUAL** | `(unique, 0x10001026, 4)` | `(unique, 0x1000102a, 4), (unique, 0x1000100e, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 8015 | `0x50b92c` | **CALL** | `` | `(ram, 0x32a650, 8), (register, 0x4000, 8), (register, 0x4008, 2)` | Direct function call |
| 8016 | `0x50b92c` | **INDIRECT** | `(ram, 0x568, 8)` | `(ram, 0x568, 8), (const, 0x595, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8017 | `0x50b92c` | **INDIRECT** | `(ram, 0x734, 4)` | `(ram, 0x734, 4), (const, 0x595, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8018 | `0x50b92c` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0x595, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8019 | `0x50b92c` | **INDIRECT** | `(stack, 0xfffffffffffffd9c, 8)` | `(stack, 0xfffffffffffffd9c, 8), (const, 0x595, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8020 | `0x50b92c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x595, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8021 | `0x50b92c` | **INDIRECT** | `(ram, 0x989e54, 1)` | `(ram, 0x989e54, 1), (const, 0x595, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8022 | `0x50b92c` | **INDIRECT** | `(ram, 0x9bef08, 4)` | `(ram, 0x9bef08, 4), (const, 0x595, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8023 | `0x50b92c` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0x595, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8024 | `0x50b92c` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x595, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8025 | `0x50b92c` | **SUBPIECE** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 8026 | `0x50b92c` | **SUBPIECE** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ac, 4), (const, 0x2, 4)` | Extract a sub-piece (byte range) from a larger value |
| 8027 | `0x50b92c` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x595, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8028 | `0x50b92c` | **INDIRECT** | `(ram, 0xb001b4, 2)` | `(ram, 0xb001b4, 2), (const, 0x595, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8029 | `0x50b92c` | **INDIRECT** | `(ram, 0xb001b6, 2)` | `(ram, 0xb001b6, 2), (const, 0x595, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8030 | `0x50b92c` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x595, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8031 | `0x50b92c` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x595, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8032 | `0x50b92c` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x595, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8033 | `0x50b92c` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x595, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8034 | `0x50b92c` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x595, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8035 | `0x50b92c` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x595, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8036 | `0x50b92c` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x595, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8037 | `0x50b92c` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x595, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8038 | `0x50b92c` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0x595, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8039 | `0x50b92c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x595, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8040 | `0x50b92c` | **INDIRECT** | `(ram, 0xcbb638, 4)` | `(ram, 0xcbb638, 4), (const, 0x595, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8041 | `0x50b92c` | **INDIRECT** | `(ram, 0xcbb63c, 8)` | `(ram, 0xcbb63c, 8), (const, 0x595, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8042 | `0x50b92c` | **INDIRECT** | `(ram, 0xcbb644, 4)` | `(ram, 0xcbb644, 4), (const, 0x595, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8043 | `0x50b92c` | **INDIRECT** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1), (const, 0x595, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8044 | `0x50b92c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x595, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8045 | `0x50b92c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x595, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8046 | `0x50b92c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x595, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8047 | `0x50b92c` | **INDIRECT** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (const, 0x595, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8048 | `0x50b92c` | **INDIRECT** | `(ram, 0xd20dfd, 1)` | `(ram, 0xd20dfd, 1), (const, 0x595, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8049 | `0x50b92c` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x595, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8050 | `0x50b92c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x595, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8051 | `0x50b92c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x595, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8052 | `0x50b92c` | **INDIRECT** | `(ram, 0xe2b029, 1)` | `(ram, 0xe2b029, 1), (const, 0x595, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8053 | `0x50b92c` | **INDIRECT** | `(ram, 0xe2b02c, 4)` | `(ram, 0xe2b02c, 4), (const, 0x595, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8054 | `0x50b92c` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(unique, 0x10002530, 4), (const, 0x595, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8055 | `0x50b92c` | **COPY** | `(unique, 0x10002530, 4)` | `(unique, 0x10001026, 4)` | Direct copy/assignment of a value |
| 8056 | `0x50b930` | **BRANCH** | `` | `(ram, 0x50bd3c, 1)` | Unconditional jump to target address |
| 8057 | `0x50b934` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 8058 | `0x50b938` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 8059 | `0x50b940` | **CALL** | `` | `(ram, 0x326ab0, 8), (register, 0x4000, 8), (ram, 0xb001b0, 4), (regis...` | Direct function call |
| 8060 | `0x50b940` | **SUBPIECE** | `(register, 0x4010, 1)` | `(ram, 0xb001b4, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 8061 | `0x50b940` | **SUBPIECE** | `(register, 0x4018, 1)` | `(ram, 0xb001b8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 8062 | `0x50b940` | **SUBPIECE** | `(register, 0x4020, 1)` | `(ram, 0xb001bc, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 8063 | `0x50b940` | **INDIRECT** | `(ram, 0x568, 8)` | `(ram, 0x568, 8), (const, 0x1080, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8064 | `0x50b940` | **INDIRECT** | `(ram, 0x734, 4)` | `(ram, 0x734, 4), (const, 0x1080, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8065 | `0x50b940` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0x1080, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8066 | `0x50b940` | **INDIRECT** | `(stack, 0xfffffffffffffd9c, 8)` | `(stack, 0xfffffffffffffd9c, 8), (const, 0x1080, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8067 | `0x50b940` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x1080, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8068 | `0x50b940` | **INDIRECT** | `(ram, 0x989e54, 1)` | `(ram, 0x989e54, 1), (const, 0x1080, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8069 | `0x50b940` | **INDIRECT** | `(ram, 0x9bef08, 4)` | `(ram, 0x9bef08, 4), (const, 0x1080, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8070 | `0x50b940` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0x1080, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8071 | `0x50b940` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x1080, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8072 | `0x50b940` | **SUBPIECE** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 8073 | `0x50b940` | **SUBPIECE** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ac, 4), (const, 0x2, 4)` | Extract a sub-piece (byte range) from a larger value |
| 8074 | `0x50b940` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x1080, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8075 | `0x50b940` | **INDIRECT** | `(ram, 0xb001b4, 2)` | `(ram, 0xb001b4, 2), (const, 0x1080, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8076 | `0x50b940` | **INDIRECT** | `(ram, 0xb001b6, 2)` | `(ram, 0xb001b6, 2), (const, 0x1080, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8077 | `0x50b940` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x1080, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8078 | `0x50b940` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x1080, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8079 | `0x50b940` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x1080, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8080 | `0x50b940` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x1080, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8081 | `0x50b940` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x1080, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8082 | `0x50b940` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x1080, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8083 | `0x50b940` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x1080, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8084 | `0x50b940` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x1080, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8085 | `0x50b940` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0x1080, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8086 | `0x50b940` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x1080, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8087 | `0x50b940` | **INDIRECT** | `(ram, 0xcbb638, 4)` | `(ram, 0xcbb638, 4), (const, 0x1080, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8088 | `0x50b940` | **INDIRECT** | `(ram, 0xcbb63c, 8)` | `(ram, 0xcbb63c, 8), (const, 0x1080, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8089 | `0x50b940` | **INDIRECT** | `(ram, 0xcbb644, 4)` | `(ram, 0xcbb644, 4), (const, 0x1080, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8090 | `0x50b940` | **INDIRECT** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1), (const, 0x1080, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8091 | `0x50b940` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1080, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8092 | `0x50b940` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x1080, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8093 | `0x50b940` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x1080, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8094 | `0x50b940` | **INDIRECT** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (const, 0x1080, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8095 | `0x50b940` | **INDIRECT** | `(ram, 0xd20dfd, 1)` | `(ram, 0xd20dfd, 1), (const, 0x1080, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8096 | `0x50b940` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x1080, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8097 | `0x50b940` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1080, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8098 | `0x50b940` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1080, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8099 | `0x50b940` | **INDIRECT** | `(ram, 0xe2b029, 1)` | `(ram, 0xe2b029, 1), (const, 0x1080, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8100 | `0x50b940` | **INDIRECT** | `(ram, 0xe2b02c, 4)` | `(ram, 0xe2b02c, 4), (const, 0x1080, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8101 | `0x50b940` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x1080, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8102 | `0x50b944` | **BRANCH** | `` | `(ram, 0x50bd3c, 1)` | Unconditional jump to target address |
| 8103 | `0x50b948` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 8104 | `0x50b94c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10002888, 8)` | Load value from memory address |
| 8105 | `0x50b94c` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (register, 0x40a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 8106 | `0x50b94c` | **PTRSUB** | `(unique, 0x10001f9a, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8107 | `0x50b94c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10001f9a, 8), (const, 0x538, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 8108 | `0x50b94c` | **CAST** | `(unique, 0x10002888, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 8109 | `0x50b954` | **INT_ADD** | `(unique, 0x10002890, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Integer addition |
| 8110 | `0x50b954` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10002890, 8)` | Type cast without changing bit representation |
| 8111 | `0x50b958` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0x2bd, 4)` | Direct function call |
| 8112 | `0x50b958` | **INDIRECT** | `(ram, 0x568, 8)` | `(ram, 0x568, 8), (const, 0xea7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8113 | `0x50b958` | **INDIRECT** | `(ram, 0x734, 4)` | `(ram, 0x734, 4), (const, 0xea7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8114 | `0x50b958` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0xea7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8115 | `0x50b958` | **INDIRECT** | `(stack, 0xfffffffffffffd9c, 8)` | `(stack, 0xfffffffffffffd9c, 8), (const, 0xea7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8116 | `0x50b958` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0xea7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8117 | `0x50b958` | **INDIRECT** | `(ram, 0x989e54, 1)` | `(ram, 0x989e54, 1), (const, 0xea7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8118 | `0x50b958` | **INDIRECT** | `(ram, 0x9bef08, 4)` | `(ram, 0x9bef08, 4), (const, 0xea7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8119 | `0x50b958` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0xea7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8120 | `0x50b958` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0xea7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8121 | `0x50b958` | **SUBPIECE** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 8122 | `0x50b958` | **SUBPIECE** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ac, 4), (const, 0x2, 4)` | Extract a sub-piece (byte range) from a larger value |
| 8123 | `0x50b958` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xea7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8124 | `0x50b958` | **INDIRECT** | `(ram, 0xb001b4, 2)` | `(ram, 0xb001b4, 2), (const, 0xea7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8125 | `0x50b958` | **INDIRECT** | `(ram, 0xb001b6, 2)` | `(ram, 0xb001b6, 2), (const, 0xea7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8126 | `0x50b958` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xea7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8127 | `0x50b958` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xea7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8128 | `0x50b958` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xea7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8129 | `0x50b958` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xea7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8130 | `0x50b958` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xea7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8131 | `0x50b958` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0xea7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8132 | `0x50b958` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0xea7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8133 | `0x50b958` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0xea7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8134 | `0x50b958` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0xea7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8135 | `0x50b958` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xea7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8136 | `0x50b958` | **INDIRECT** | `(ram, 0xcbb638, 4)` | `(ram, 0xcbb638, 4), (const, 0xea7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8137 | `0x50b958` | **INDIRECT** | `(ram, 0xcbb63c, 8)` | `(ram, 0xcbb63c, 8), (const, 0xea7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8138 | `0x50b958` | **INDIRECT** | `(ram, 0xcbb644, 4)` | `(ram, 0xcbb644, 4), (const, 0xea7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8139 | `0x50b958` | **INDIRECT** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1), (const, 0xea7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8140 | `0x50b958` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xea7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8141 | `0x50b958` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xea7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8142 | `0x50b958` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xea7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8143 | `0x50b958` | **INDIRECT** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (const, 0xea7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8144 | `0x50b958` | **INDIRECT** | `(ram, 0xd20dfd, 1)` | `(ram, 0xd20dfd, 1), (const, 0xea7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8145 | `0x50b958` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0xea7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8146 | `0x50b958` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xea7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8147 | `0x50b958` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xea7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8148 | `0x50b958` | **INDIRECT** | `(ram, 0xe2b029, 1)` | `(ram, 0xe2b029, 1), (const, 0xea7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8149 | `0x50b958` | **INDIRECT** | `(ram, 0xe2b02c, 4)` | `(ram, 0xe2b02c, 4), (const, 0xea7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8150 | `0x50b958` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xea7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8151 | `0x50b95c` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 8152 | `0x50b95c` | **CBRANCH** | `` | `(ram, 0x50b974, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 8153 | `0x50b960` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10002898, 8)` | Load value from memory address |
| 8154 | `0x50b960` | **PTRSUB** | `(unique, 0x10001faa, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8155 | `0x50b960` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10001faa, 8), (const, 0x538, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 8156 | `0x50b960` | **CAST** | `(unique, 0x10002898, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 8157 | `0x50b968` | **INT_ADD** | `(unique, 0x100028a0, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Integer addition |
| 8158 | `0x50b968` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100028a0, 8)` | Type cast without changing bit representation |
| 8159 | `0x50b96c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0x2bc, 4)` | Direct function call |
| 8160 | `0x50b96c` | **INDIRECT** | `(ram, 0x568, 8)` | `(ram, 0x568, 8), (const, 0xeb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8161 | `0x50b96c` | **INDIRECT** | `(ram, 0x734, 4)` | `(ram, 0x734, 4), (const, 0xeb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8162 | `0x50b96c` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0xeb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8163 | `0x50b96c` | **INDIRECT** | `(stack, 0xfffffffffffffd9c, 8)` | `(stack, 0xfffffffffffffd9c, 8), (const, 0xeb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8164 | `0x50b96c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0xeb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8165 | `0x50b96c` | **INDIRECT** | `(ram, 0x989e54, 1)` | `(ram, 0x989e54, 1), (const, 0xeb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8166 | `0x50b96c` | **INDIRECT** | `(ram, 0x9bef08, 4)` | `(ram, 0x9bef08, 4), (const, 0xeb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8167 | `0x50b96c` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0xeb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8168 | `0x50b96c` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0xeb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8169 | `0x50b96c` | **SUBPIECE** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 8170 | `0x50b96c` | **SUBPIECE** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ac, 4), (const, 0x2, 4)` | Extract a sub-piece (byte range) from a larger value |
| 8171 | `0x50b96c` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xeb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8172 | `0x50b96c` | **INDIRECT** | `(ram, 0xb001b4, 2)` | `(ram, 0xb001b4, 2), (const, 0xeb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8173 | `0x50b96c` | **INDIRECT** | `(ram, 0xb001b6, 2)` | `(ram, 0xb001b6, 2), (const, 0xeb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8174 | `0x50b96c` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xeb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8175 | `0x50b96c` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xeb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8176 | `0x50b96c` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xeb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8177 | `0x50b96c` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xeb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8178 | `0x50b96c` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xeb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8179 | `0x50b96c` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0xeb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8180 | `0x50b96c` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0xeb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8181 | `0x50b96c` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0xeb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8182 | `0x50b96c` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0xeb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8183 | `0x50b96c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xeb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8184 | `0x50b96c` | **INDIRECT** | `(ram, 0xcbb638, 4)` | `(ram, 0xcbb638, 4), (const, 0xeb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8185 | `0x50b96c` | **INDIRECT** | `(ram, 0xcbb63c, 8)` | `(ram, 0xcbb63c, 8), (const, 0xeb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8186 | `0x50b96c` | **INDIRECT** | `(ram, 0xcbb644, 4)` | `(ram, 0xcbb644, 4), (const, 0xeb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8187 | `0x50b96c` | **INDIRECT** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1), (const, 0xeb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8188 | `0x50b96c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xeb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8189 | `0x50b96c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xeb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8190 | `0x50b96c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xeb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8191 | `0x50b96c` | **INDIRECT** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (const, 0xeb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8192 | `0x50b96c` | **INDIRECT** | `(ram, 0xd20dfd, 1)` | `(ram, 0xd20dfd, 1), (const, 0xeb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8193 | `0x50b96c` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0xeb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8194 | `0x50b96c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xeb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8195 | `0x50b96c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xeb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8196 | `0x50b96c` | **INDIRECT** | `(ram, 0xe2b029, 1)` | `(ram, 0xe2b029, 1), (const, 0xeb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8197 | `0x50b96c` | **INDIRECT** | `(ram, 0xe2b02c, 4)` | `(ram, 0xe2b02c, 4), (const, 0xeb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8198 | `0x50b96c` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xeb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8199 | `0x50b970` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 8200 | `0x50b970` | **CBRANCH** | `` | `(ram, 0x50ba6c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 8201 | `0x50b974` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100028a8, 8)` | Load value from memory address |
| 8202 | `0x50b974` | **MULTIEQUAL** | `(ram, 0x568, 8)` | `(ram, 0x568, 8), (ram, 0x568, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 8203 | `0x50b974` | **MULTIEQUAL** | `(ram, 0x734, 4)` | `(ram, 0x734, 4), (ram, 0x734, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 8204 | `0x50b974` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (stack, 0xfffffffffffffd98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 8205 | `0x50b974` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd9c, 8)` | `(stack, 0xfffffffffffffd9c, 8), (stack, 0xfffffffffffffd9c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 8206 | `0x50b974` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 8207 | `0x50b974` | **MULTIEQUAL** | `(ram, 0x989e54, 1)` | `(ram, 0x989e54, 1), (ram, 0x989e54, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 8208 | `0x50b974` | **MULTIEQUAL** | `(ram, 0x9bef08, 4)` | `(ram, 0x9bef08, 4), (ram, 0x9bef08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 8209 | `0x50b974` | **MULTIEQUAL** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (ram, 0xa8557f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 8210 | `0x50b974` | **MULTIEQUAL** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (ram, 0xafca3c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 8211 | `0x50b974` | **MULTIEQUAL** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (ram, 0xb001b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 8212 | `0x50b974` | **MULTIEQUAL** | `(ram, 0xb001b4, 2)` | `(ram, 0xb001b4, 2), (ram, 0xb001b4, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 8213 | `0x50b974` | **MULTIEQUAL** | `(ram, 0xb001b6, 2)` | `(ram, 0xb001b6, 2), (ram, 0xb001b6, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 8214 | `0x50b974` | **MULTIEQUAL** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (ram, 0xb001b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 8215 | `0x50b974` | **MULTIEQUAL** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (ram, 0xb001bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 8216 | `0x50b974` | **MULTIEQUAL** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (ram, 0xb001c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 8217 | `0x50b974` | **MULTIEQUAL** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (ram, 0xb001c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 8218 | `0x50b974` | **MULTIEQUAL** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (ram, 0xb001c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 8219 | `0x50b974` | **MULTIEQUAL** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (ram, 0xb001cc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 8220 | `0x50b974` | **MULTIEQUAL** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (ram, 0xb001d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 8221 | `0x50b974` | **MULTIEQUAL** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (ram, 0xb001d4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 8222 | `0x50b974` | **MULTIEQUAL** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (ram, 0xb001d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 8223 | `0x50b974` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 8224 | `0x50b974` | **MULTIEQUAL** | `(ram, 0xcbb638, 4)` | `(ram, 0xcbb638, 4), (ram, 0xcbb638, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 8225 | `0x50b974` | **MULTIEQUAL** | `(ram, 0xcbb63c, 8)` | `(ram, 0xcbb63c, 8), (ram, 0xcbb63c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 8226 | `0x50b974` | **MULTIEQUAL** | `(ram, 0xcbb644, 4)` | `(ram, 0xcbb644, 4), (ram, 0xcbb644, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 8227 | `0x50b974` | **MULTIEQUAL** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1), (ram, 0xcc24cc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 8228 | `0x50b974` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 8229 | `0x50b974` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 8230 | `0x50b974` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 8231 | `0x50b974` | **MULTIEQUAL** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (ram, 0xd1de88, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 8232 | `0x50b974` | **MULTIEQUAL** | `(ram, 0xd20dfd, 1)` | `(ram, 0xd20dfd, 1), (ram, 0xd20dfd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 8233 | `0x50b974` | **MULTIEQUAL** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (ram, 0xd8c170, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 8234 | `0x50b974` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 8235 | `0x50b974` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 8236 | `0x50b974` | **MULTIEQUAL** | `(ram, 0xe2b029, 1)` | `(ram, 0xe2b029, 1), (ram, 0xe2b029, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 8237 | `0x50b974` | **MULTIEQUAL** | `(ram, 0xe2b02c, 4)` | `(ram, 0xe2b02c, 4), (ram, 0xe2b02c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 8238 | `0x50b974` | **MULTIEQUAL** | `(unique, 0x100011b2, 4)` | `(ram, 0xb001ac, 4), (ram, 0xb001ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 8239 | `0x50b974` | **PTRSUB** | `(unique, 0x10001fba, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8240 | `0x50b974` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10001fba, 8), (const, 0x538, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 8241 | `0x50b974` | **CAST** | `(unique, 0x100028a8, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 8242 | `0x50b97c` | **INT_ADD** | `(unique, 0x100028b0, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Integer addition |
| 8243 | `0x50b97c` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100028b0, 8)` | Type cast without changing bit representation |
| 8244 | `0x50b980` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0x320, 4)` | Direct function call |
| 8245 | `0x50b980` | **INDIRECT** | `(ram, 0x568, 8)` | `(ram, 0x568, 8), (const, 0xec3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8246 | `0x50b980` | **INDIRECT** | `(ram, 0x734, 4)` | `(ram, 0x734, 4), (const, 0xec3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8247 | `0x50b980` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0xec3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8248 | `0x50b980` | **INDIRECT** | `(stack, 0xfffffffffffffd9c, 8)` | `(stack, 0xfffffffffffffd9c, 8), (const, 0xec3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8249 | `0x50b980` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0xec3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8250 | `0x50b980` | **INDIRECT** | `(ram, 0x989e54, 1)` | `(ram, 0x989e54, 1), (const, 0xec3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8251 | `0x50b980` | **INDIRECT** | `(ram, 0x9bef08, 4)` | `(ram, 0x9bef08, 4), (const, 0xec3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8252 | `0x50b980` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0xec3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8253 | `0x50b980` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0xec3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8254 | `0x50b980` | **SUBPIECE** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 8255 | `0x50b980` | **SUBPIECE** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ac, 4), (const, 0x2, 4)` | Extract a sub-piece (byte range) from a larger value |
| 8256 | `0x50b980` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xec3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8257 | `0x50b980` | **INDIRECT** | `(ram, 0xb001b4, 2)` | `(ram, 0xb001b4, 2), (const, 0xec3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8258 | `0x50b980` | **INDIRECT** | `(ram, 0xb001b6, 2)` | `(ram, 0xb001b6, 2), (const, 0xec3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8259 | `0x50b980` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xec3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8260 | `0x50b980` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xec3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8261 | `0x50b980` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xec3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8262 | `0x50b980` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xec3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8263 | `0x50b980` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xec3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8264 | `0x50b980` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0xec3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8265 | `0x50b980` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0xec3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8266 | `0x50b980` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0xec3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8267 | `0x50b980` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0xec3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8268 | `0x50b980` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xec3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8269 | `0x50b980` | **INDIRECT** | `(ram, 0xcbb638, 4)` | `(ram, 0xcbb638, 4), (const, 0xec3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8270 | `0x50b980` | **INDIRECT** | `(ram, 0xcbb63c, 8)` | `(ram, 0xcbb63c, 8), (const, 0xec3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8271 | `0x50b980` | **INDIRECT** | `(ram, 0xcbb644, 4)` | `(ram, 0xcbb644, 4), (const, 0xec3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8272 | `0x50b980` | **INDIRECT** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1), (const, 0xec3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8273 | `0x50b980` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xec3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8274 | `0x50b980` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xec3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8275 | `0x50b980` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xec3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8276 | `0x50b980` | **INDIRECT** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (const, 0xec3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8277 | `0x50b980` | **INDIRECT** | `(ram, 0xd20dfd, 1)` | `(ram, 0xd20dfd, 1), (const, 0xec3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8278 | `0x50b980` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0xec3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8279 | `0x50b980` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xec3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8280 | `0x50b980` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xec3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8281 | `0x50b980` | **INDIRECT** | `(ram, 0xe2b029, 1)` | `(ram, 0xe2b029, 1), (const, 0xec3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8282 | `0x50b980` | **INDIRECT** | `(ram, 0xe2b02c, 4)` | `(ram, 0xe2b02c, 4), (const, 0xec3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8283 | `0x50b980` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(unique, 0x100011b2, 4), (const, 0xec3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8284 | `0x50b984` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 8285 | `0x50b990` | **COPY** | `(register, 0x4008, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 8286 | `0x50b994` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(register, 0x4008, 8), (register, 0x4008, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 8287 | `0x50b99c` | **CALL** | `` | `(ram, 0x32c330, 8), (unique, 0x10000f04, 12), (unique, 0x10002880, 4)...` | Direct function call |
| 8288 | `0x50b99c` | **INDIRECT** | `(ram, 0x568, 8)` | `(ram, 0x568, 8), (const, 0xe66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8289 | `0x50b99c` | **INDIRECT** | `(ram, 0x734, 4)` | `(ram, 0x734, 4), (const, 0xe66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8290 | `0x50b99c` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(unique, 0x10000e30, 4), (const, 0xe66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8291 | `0x50b99c` | **INDIRECT** | `(stack, 0xfffffffffffffd9c, 8)` | `(stack, 0xfffffffffffffd9c, 8), (const, 0xe66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8292 | `0x50b99c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0xe66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8293 | `0x50b99c` | **INDIRECT** | `(ram, 0x989e54, 1)` | `(ram, 0x989e54, 1), (const, 0xe66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8294 | `0x50b99c` | **INDIRECT** | `(ram, 0x9bef08, 4)` | `(ram, 0x9bef08, 4), (const, 0xe66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8295 | `0x50b99c` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0xe66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8296 | `0x50b99c` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0xe66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8297 | `0x50b99c` | **SUBPIECE** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 8298 | `0x50b99c` | **SUBPIECE** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ac, 4), (const, 0x2, 4)` | Extract a sub-piece (byte range) from a larger value |
| 8299 | `0x50b99c` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xe66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8300 | `0x50b99c` | **INDIRECT** | `(ram, 0xb001b4, 2)` | `(ram, 0xb001b4, 2), (const, 0xe66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8301 | `0x50b99c` | **INDIRECT** | `(ram, 0xb001b6, 2)` | `(ram, 0xb001b6, 2), (const, 0xe66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8302 | `0x50b99c` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xe66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8303 | `0x50b99c` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xe66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8304 | `0x50b99c` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xe66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8305 | `0x50b99c` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xe66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8306 | `0x50b99c` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xe66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8307 | `0x50b99c` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0xe66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8308 | `0x50b99c` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0xe66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8309 | `0x50b99c` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0xe66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8310 | `0x50b99c` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0xe66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8311 | `0x50b99c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xe66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8312 | `0x50b99c` | **INDIRECT** | `(ram, 0xcbb638, 4)` | `(ram, 0xcbb638, 4), (const, 0xe66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8313 | `0x50b99c` | **INDIRECT** | `(ram, 0xcbb63c, 8)` | `(ram, 0xcbb63c, 8), (const, 0xe66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8314 | `0x50b99c` | **INDIRECT** | `(ram, 0xcbb644, 4)` | `(ram, 0xcbb644, 4), (const, 0xe66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8315 | `0x50b99c` | **INDIRECT** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1), (const, 0xe66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8316 | `0x50b99c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xe66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8317 | `0x50b99c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xe66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8318 | `0x50b99c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xe66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8319 | `0x50b99c` | **INDIRECT** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (const, 0xe66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8320 | `0x50b99c` | **INDIRECT** | `(ram, 0xd20dfd, 1)` | `(ram, 0xd20dfd, 1), (const, 0xe66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8321 | `0x50b99c` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0xe66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8322 | `0x50b99c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xe66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8323 | `0x50b99c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xe66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8324 | `0x50b99c` | **INDIRECT** | `(ram, 0xe2b029, 1)` | `(ram, 0xe2b029, 1), (const, 0xe66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8325 | `0x50b99c` | **INDIRECT** | `(ram, 0xe2b02c, 4)` | `(ram, 0xe2b02c, 4), (const, 0xe66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8326 | `0x50b99c` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xe66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8327 | `0x50b99c` | **CAST** | `(unique, 0x10002880, 4)` | `(ram, 0xb001b8, 4)` | Type cast without changing bit representation |
| 8328 | `0x50b9a0` | **BRANCH** | `` | `(ram, 0x50bd3c, 1)` | Unconditional jump to target address |
| 8329 | `0x50b9a4` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 8330 | `0x50b9a8` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 8331 | `0x50b9ac` | **CALL** | `` | `(ram, 0x329700, 8), (register, 0x4000, 8), (const, 0x1, 1)` | Direct function call |
| 8332 | `0x50b9ac` | **INDIRECT** | `(ram, 0x568, 8)` | `(ram, 0x568, 8), (const, 0xb92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8333 | `0x50b9ac` | **INDIRECT** | `(ram, 0x734, 4)` | `(ram, 0x734, 4), (const, 0xb92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8334 | `0x50b9ac` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0xb92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8335 | `0x50b9ac` | **INDIRECT** | `(stack, 0xfffffffffffffd9c, 8)` | `(stack, 0xfffffffffffffd9c, 8), (const, 0xb92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8336 | `0x50b9ac` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0xb92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8337 | `0x50b9ac` | **INDIRECT** | `(ram, 0x989e54, 1)` | `(ram, 0x989e54, 1), (const, 0xb92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8338 | `0x50b9ac` | **INDIRECT** | `(ram, 0x9bef08, 4)` | `(ram, 0x9bef08, 4), (const, 0xb92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8339 | `0x50b9ac` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0xb92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8340 | `0x50b9ac` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0xb92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8341 | `0x50b9ac` | **SUBPIECE** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 8342 | `0x50b9ac` | **SUBPIECE** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ac, 4), (const, 0x2, 4)` | Extract a sub-piece (byte range) from a larger value |
| 8343 | `0x50b9ac` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xb92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8344 | `0x50b9ac` | **INDIRECT** | `(ram, 0xb001b4, 2)` | `(ram, 0xb001b4, 2), (const, 0xb92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8345 | `0x50b9ac` | **INDIRECT** | `(ram, 0xb001b6, 2)` | `(ram, 0xb001b6, 2), (const, 0xb92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8346 | `0x50b9ac` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xb92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8347 | `0x50b9ac` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xb92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8348 | `0x50b9ac` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xb92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8349 | `0x50b9ac` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xb92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8350 | `0x50b9ac` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xb92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8351 | `0x50b9ac` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0xb92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8352 | `0x50b9ac` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0xb92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8353 | `0x50b9ac` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0xb92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8354 | `0x50b9ac` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0xb92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8355 | `0x50b9ac` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xb92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8356 | `0x50b9ac` | **INDIRECT** | `(ram, 0xcbb638, 4)` | `(ram, 0xcbb638, 4), (const, 0xb92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8357 | `0x50b9ac` | **INDIRECT** | `(ram, 0xcbb63c, 8)` | `(ram, 0xcbb63c, 8), (const, 0xb92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8358 | `0x50b9ac` | **INDIRECT** | `(ram, 0xcbb644, 4)` | `(ram, 0xcbb644, 4), (const, 0xb92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8359 | `0x50b9ac` | **INDIRECT** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1), (const, 0xb92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8360 | `0x50b9ac` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xb92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8361 | `0x50b9ac` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xb92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8362 | `0x50b9ac` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xb92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8363 | `0x50b9ac` | **INDIRECT** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (const, 0xb92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8364 | `0x50b9ac` | **INDIRECT** | `(ram, 0xd20dfd, 1)` | `(ram, 0xd20dfd, 1), (const, 0xb92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8365 | `0x50b9ac` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0xb92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8366 | `0x50b9ac` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xb92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8367 | `0x50b9ac` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xb92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8368 | `0x50b9ac` | **INDIRECT** | `(ram, 0xe2b029, 1)` | `(ram, 0xe2b029, 1), (const, 0xb92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8369 | `0x50b9ac` | **INDIRECT** | `(ram, 0xe2b02c, 4)` | `(ram, 0xe2b02c, 4), (const, 0xb92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8370 | `0x50b9ac` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xb92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8371 | `0x50b9b0` | **BRANCH** | `` | `(ram, 0x50bd3c, 1)` | Unconditional jump to target address |
| 8372 | `0x50b9b4` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 8373 | `0x50b9bc` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xffffffff, 4), (ram, 0xb001b0, 4)` | Signed integer less-than (<) |
| 8374 | `0x50b9bc` | **CBRANCH** | `` | `(ram, 0x50bbe4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 8375 | `0x50b9c0` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 8376 | `0x50b9c0` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 8377 | `0x50b9c0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 8378 | `0x50b9c4` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x100027e8, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 8379 | `0x50b9c4` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 8380 | `0x50b9c4` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 8381 | `0x50b9c4` | **CAST** | `(unique, 0x100027e8, 4)` | `(ram, 0xb001b0, 4)` | Type cast without changing bit representation |
| 8382 | `0x50b9c8` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4058, 8), (register, 0x4048, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 8383 | `0x50b9c8` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 8384 | `0x50b9cc` | **INT_AND** | `(unique, 0x9400, 4)` | `(ram, 0xb001b0, 4), (const, 0xff, 4)` | Bitwise AND |
| 8385 | `0x50b9cc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 4), (unique, 0x9400, 4)` | Integer inequality comparison (!=) |
| 8386 | `0x50b9cc` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 8387 | `0x50b9d0` | **CBRANCH** | `` | `(ram, 0x50bbe4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 8388 | `0x50b9d4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10001718, 8)` | Load value from memory address |
| 8389 | `0x50b9d4` | **PTRSUB** | `(unique, 0x10001718, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8390 | `0x50b9dc` | **PTRADD** | `(unique, 0x100027ec, 8)` | `(register, 0x4040, 8), (register, 0x4048, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 8391 | `0x50b9dc` | **CAST** | `(register, 0x4008, 8)` | `(unique, 0x100027ec, 8)` | Type cast without changing bit representation |
| 8392 | `0x50b9e0` | **BRANCH** | `` | `(ram, 0x50bbe8, 1)` | Unconditional jump to target address |
| 8393 | `0x50b9e4` | **COPY** | `(register, 0x4010, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 8394 | `0x50b9e8` | **MULTIEQUAL** | `(register, 0x4010, 8)` | `(register, 0x4010, 8), (register, 0x4010, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 8395 | `0x50b9f4` | **CALL** | `` | `(ram, 0x324580, 8), (unique, 0x10001220, 8), (register, 0x4008, 2), (...` | Direct function call |
| 8396 | `0x50b9f4` | **SUBPIECE** | `(register, 0x4008, 2)` | `(ram, 0xb001b0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 8397 | `0x50b9f4` | **INDIRECT** | `(ram, 0x568, 8)` | `(ram, 0x568, 8), (const, 0xa49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8398 | `0x50b9f4` | **INDIRECT** | `(ram, 0x734, 4)` | `(ram, 0x734, 4), (const, 0xa49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8399 | `0x50b9f4` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0xa49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8400 | `0x50b9f4` | **INDIRECT** | `(stack, 0xfffffffffffffd9c, 8)` | `(stack, 0xfffffffffffffd9c, 8), (const, 0xa49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8401 | `0x50b9f4` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0xa49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8402 | `0x50b9f4` | **INDIRECT** | `(ram, 0x989e54, 1)` | `(ram, 0x989e54, 1), (const, 0xa49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8403 | `0x50b9f4` | **INDIRECT** | `(ram, 0x9bef08, 4)` | `(ram, 0x9bef08, 4), (const, 0xa49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8404 | `0x50b9f4` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0xa49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8405 | `0x50b9f4` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0xa49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8406 | `0x50b9f4` | **SUBPIECE** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 8407 | `0x50b9f4` | **SUBPIECE** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ac, 4), (const, 0x2, 4)` | Extract a sub-piece (byte range) from a larger value |
| 8408 | `0x50b9f4` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xa49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8409 | `0x50b9f4` | **INDIRECT** | `(ram, 0xb001b4, 2)` | `(ram, 0xb001b4, 2), (const, 0xa49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8410 | `0x50b9f4` | **INDIRECT** | `(ram, 0xb001b6, 2)` | `(ram, 0xb001b6, 2), (const, 0xa49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8411 | `0x50b9f4` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xa49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8412 | `0x50b9f4` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xa49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8413 | `0x50b9f4` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xa49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8414 | `0x50b9f4` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xa49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8415 | `0x50b9f4` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xa49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8416 | `0x50b9f4` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0xa49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8417 | `0x50b9f4` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0xa49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8418 | `0x50b9f4` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0xa49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8419 | `0x50b9f4` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0xa49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8420 | `0x50b9f4` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xa49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8421 | `0x50b9f4` | **INDIRECT** | `(ram, 0xcbb638, 4)` | `(ram, 0xcbb638, 4), (const, 0xa49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8422 | `0x50b9f4` | **INDIRECT** | `(ram, 0xcbb63c, 8)` | `(ram, 0xcbb63c, 8), (const, 0xa49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8423 | `0x50b9f4` | **INDIRECT** | `(ram, 0xcbb644, 4)` | `(ram, 0xcbb644, 4), (const, 0xa49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8424 | `0x50b9f4` | **INDIRECT** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1), (const, 0xa49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8425 | `0x50b9f4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xa49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8426 | `0x50b9f4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xa49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8427 | `0x50b9f4` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xa49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8428 | `0x50b9f4` | **INDIRECT** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (const, 0xa49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8429 | `0x50b9f4` | **INDIRECT** | `(ram, 0xd20dfd, 1)` | `(ram, 0xd20dfd, 1), (const, 0xa49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8430 | `0x50b9f4` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0xa49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8431 | `0x50b9f4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xa49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8432 | `0x50b9f4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xa49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8433 | `0x50b9f4` | **INDIRECT** | `(ram, 0xe2b029, 1)` | `(ram, 0xe2b029, 1), (const, 0xa49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8434 | `0x50b9f4` | **INDIRECT** | `(ram, 0xe2b02c, 4)` | `(ram, 0xe2b02c, 4), (const, 0xa49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8435 | `0x50b9f4` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xa49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8436 | `0x50b9f4` | **PTRSUB** | `(unique, 0x10001220, 8)` | `(const, 0x0, 8), (const, 0xcb65f8, 8)` | Pointer subtraction or struct field offset access |
| 8437 | `0x50b9f8` | **BRANCH** | `` | `(ram, 0x50bd3c, 1)` | Unconditional jump to target address |
| 8438 | `0x50b9fc` | **COPY** | `(register, 0x4010, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 8439 | `0x50ba00` | **MULTIEQUAL** | `(register, 0x4010, 8)` | `(register, 0x4010, 8), (register, 0x4010, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 8440 | `0x50ba0c` | **CALL** | `` | `(ram, 0x321410, 8), (unique, 0x10001228, 8), (register, 0x4008, 2), (...` | Direct function call |
| 8441 | `0x50ba0c` | **SUBPIECE** | `(register, 0x4008, 2)` | `(ram, 0xb001b0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 8442 | `0x50ba0c` | **INDIRECT** | `(ram, 0x568, 8)` | `(ram, 0x568, 8), (const, 0x936, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8443 | `0x50ba0c` | **INDIRECT** | `(ram, 0x734, 4)` | `(ram, 0x734, 4), (const, 0x936, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8444 | `0x50ba0c` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0x936, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8445 | `0x50ba0c` | **INDIRECT** | `(stack, 0xfffffffffffffd9c, 8)` | `(stack, 0xfffffffffffffd9c, 8), (const, 0x936, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8446 | `0x50ba0c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x936, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8447 | `0x50ba0c` | **INDIRECT** | `(ram, 0x989e54, 1)` | `(ram, 0x989e54, 1), (const, 0x936, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8448 | `0x50ba0c` | **INDIRECT** | `(ram, 0x9bef08, 4)` | `(ram, 0x9bef08, 4), (const, 0x936, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8449 | `0x50ba0c` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0x936, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8450 | `0x50ba0c` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x936, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8451 | `0x50ba0c` | **SUBPIECE** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 8452 | `0x50ba0c` | **SUBPIECE** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ac, 4), (const, 0x2, 4)` | Extract a sub-piece (byte range) from a larger value |
| 8453 | `0x50ba0c` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x936, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8454 | `0x50ba0c` | **INDIRECT** | `(ram, 0xb001b4, 2)` | `(ram, 0xb001b4, 2), (const, 0x936, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8455 | `0x50ba0c` | **INDIRECT** | `(ram, 0xb001b6, 2)` | `(ram, 0xb001b6, 2), (const, 0x936, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8456 | `0x50ba0c` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x936, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8457 | `0x50ba0c` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x936, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8458 | `0x50ba0c` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x936, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8459 | `0x50ba0c` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x936, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8460 | `0x50ba0c` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x936, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8461 | `0x50ba0c` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x936, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8462 | `0x50ba0c` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x936, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8463 | `0x50ba0c` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x936, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8464 | `0x50ba0c` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0x936, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8465 | `0x50ba0c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x936, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8466 | `0x50ba0c` | **INDIRECT** | `(ram, 0xcbb638, 4)` | `(ram, 0xcbb638, 4), (const, 0x936, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8467 | `0x50ba0c` | **INDIRECT** | `(ram, 0xcbb63c, 8)` | `(ram, 0xcbb63c, 8), (const, 0x936, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8468 | `0x50ba0c` | **INDIRECT** | `(ram, 0xcbb644, 4)` | `(ram, 0xcbb644, 4), (const, 0x936, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8469 | `0x50ba0c` | **INDIRECT** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1), (const, 0x936, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8470 | `0x50ba0c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x936, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8471 | `0x50ba0c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x936, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8472 | `0x50ba0c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x936, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8473 | `0x50ba0c` | **INDIRECT** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (const, 0x936, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8474 | `0x50ba0c` | **INDIRECT** | `(ram, 0xd20dfd, 1)` | `(ram, 0xd20dfd, 1), (const, 0x936, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8475 | `0x50ba0c` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x936, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8476 | `0x50ba0c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x936, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8477 | `0x50ba0c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x936, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8478 | `0x50ba0c` | **INDIRECT** | `(ram, 0xe2b029, 1)` | `(ram, 0xe2b029, 1), (const, 0x936, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8479 | `0x50ba0c` | **INDIRECT** | `(ram, 0xe2b02c, 4)` | `(ram, 0xe2b02c, 4), (const, 0x936, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8480 | `0x50ba0c` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x936, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8481 | `0x50ba0c` | **PTRSUB** | `(unique, 0x10001228, 8)` | `(const, 0x0, 8), (const, 0xcb65f8, 8)` | Pointer subtraction or struct field offset access |
| 8482 | `0x50ba10` | **BRANCH** | `` | `(ram, 0x50bd3c, 1)` | Unconditional jump to target address |
| 8483 | `0x50ba14` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 8484 | `0x50ba18` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10002780, 8)` | Load value from memory address |
| 8485 | `0x50ba18` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 8486 | `0x50ba18` | **PTRSUB** | `(unique, 0x10001fd2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8487 | `0x50ba18` | **CAST** | `(unique, 0x10002780, 8)` | `(unique, 0x10001fd2, 8)` | Type cast without changing bit representation |
| 8488 | `0x50ba20` | **INT_ADD** | `(unique, 0x10002788, 8)` | `(register, 0x4040, 8), (const, 0x70, 8)` | Integer addition |
| 8489 | `0x50ba20` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 8490 | `0x50ba20` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10002788, 8)` | Type cast without changing bit representation |
| 8491 | `0x50ba24` | **CALLIND** | `(register, 0x4000, 1)` | `(register, 0x4040, 8), (register, 0x4000, 8), (const, 0x0, 8)` | Indirect (virtual/computed) function call |
| 8492 | `0x50ba24` | **INDIRECT** | `(ram, 0x568, 8)` | `(ram, 0x568, 8), (const, 0x8c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8493 | `0x50ba24` | **INDIRECT** | `(ram, 0x734, 4)` | `(ram, 0x734, 4), (const, 0x8c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8494 | `0x50ba24` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0x8c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8495 | `0x50ba24` | **INDIRECT** | `(stack, 0xfffffffffffffd9c, 8)` | `(stack, 0xfffffffffffffd9c, 8), (const, 0x8c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8496 | `0x50ba24` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x8c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8497 | `0x50ba24` | **INDIRECT** | `(ram, 0x989e54, 1)` | `(ram, 0x989e54, 1), (const, 0x8c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8498 | `0x50ba24` | **INDIRECT** | `(ram, 0x9bef08, 4)` | `(ram, 0x9bef08, 4), (const, 0x8c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8499 | `0x50ba24` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0x8c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8500 | `0x50ba24` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x8c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8501 | `0x50ba24` | **SUBPIECE** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 8502 | `0x50ba24` | **SUBPIECE** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ac, 4), (const, 0x2, 4)` | Extract a sub-piece (byte range) from a larger value |
| 8503 | `0x50ba24` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x8c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8504 | `0x50ba24` | **INDIRECT** | `(ram, 0xb001b4, 2)` | `(ram, 0xb001b4, 2), (const, 0x8c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8505 | `0x50ba24` | **INDIRECT** | `(ram, 0xb001b6, 2)` | `(ram, 0xb001b6, 2), (const, 0x8c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8506 | `0x50ba24` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x8c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8507 | `0x50ba24` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x8c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8508 | `0x50ba24` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x8c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8509 | `0x50ba24` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x8c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8510 | `0x50ba24` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x8c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8511 | `0x50ba24` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x8c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8512 | `0x50ba24` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x8c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8513 | `0x50ba24` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x8c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8514 | `0x50ba24` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0x8c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8515 | `0x50ba24` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x8c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8516 | `0x50ba24` | **INDIRECT** | `(ram, 0xcbb638, 4)` | `(ram, 0xcbb638, 4), (const, 0x8c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8517 | `0x50ba24` | **INDIRECT** | `(ram, 0xcbb63c, 8)` | `(ram, 0xcbb63c, 8), (const, 0x8c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8518 | `0x50ba24` | **INDIRECT** | `(ram, 0xcbb644, 4)` | `(ram, 0xcbb644, 4), (const, 0x8c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8519 | `0x50ba24` | **INDIRECT** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1), (const, 0x8c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8520 | `0x50ba24` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x8c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8521 | `0x50ba24` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x8c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8522 | `0x50ba24` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x8c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8523 | `0x50ba24` | **INDIRECT** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (const, 0x8c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8524 | `0x50ba24` | **INDIRECT** | `(ram, 0xd20dfd, 1)` | `(ram, 0xd20dfd, 1), (const, 0x8c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8525 | `0x50ba24` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x8c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8526 | `0x50ba24` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x8c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8527 | `0x50ba24` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x8c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8528 | `0x50ba24` | **INDIRECT** | `(ram, 0xe2b029, 1)` | `(ram, 0xe2b029, 1), (const, 0x8c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8529 | `0x50ba24` | **INDIRECT** | `(ram, 0xe2b02c, 4)` | `(ram, 0xe2b02c, 4), (const, 0x8c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8530 | `0x50ba24` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x8c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8531 | `0x50ba28` | **BRANCH** | `` | `(ram, 0x50bd30, 1)` | Unconditional jump to target address |
| 8532 | `0x50ba2c` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 8533 | `0x50ba30` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32d460, 8), (register, 0x4000, 8)` | Direct function call |
| 8534 | `0x50ba30` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 8535 | `0x50ba30` | **INDIRECT** | `(ram, 0x568, 8)` | `(ram, 0x568, 8), (const, 0x7ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8536 | `0x50ba30` | **INDIRECT** | `(ram, 0x734, 4)` | `(ram, 0x734, 4), (const, 0x7ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8537 | `0x50ba30` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0x7ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8538 | `0x50ba30` | **INDIRECT** | `(stack, 0xfffffffffffffd9c, 8)` | `(stack, 0xfffffffffffffd9c, 8), (const, 0x7ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8539 | `0x50ba30` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x7ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8540 | `0x50ba30` | **INDIRECT** | `(ram, 0x989e54, 1)` | `(ram, 0x989e54, 1), (const, 0x7ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8541 | `0x50ba30` | **INDIRECT** | `(ram, 0x9bef08, 4)` | `(ram, 0x9bef08, 4), (const, 0x7ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8542 | `0x50ba30` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0x7ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8543 | `0x50ba30` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x7ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8544 | `0x50ba30` | **SUBPIECE** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 8545 | `0x50ba30` | **SUBPIECE** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ac, 4), (const, 0x2, 4)` | Extract a sub-piece (byte range) from a larger value |
| 8546 | `0x50ba30` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x7ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8547 | `0x50ba30` | **INDIRECT** | `(ram, 0xb001b4, 2)` | `(ram, 0xb001b4, 2), (const, 0x7ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8548 | `0x50ba30` | **INDIRECT** | `(ram, 0xb001b6, 2)` | `(ram, 0xb001b6, 2), (const, 0x7ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8549 | `0x50ba30` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x7ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8550 | `0x50ba30` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x7ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8551 | `0x50ba30` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x7ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8552 | `0x50ba30` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x7ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8553 | `0x50ba30` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x7ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8554 | `0x50ba30` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x7ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8555 | `0x50ba30` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x7ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8556 | `0x50ba30` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x7ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8557 | `0x50ba30` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0x7ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8558 | `0x50ba30` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x7ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8559 | `0x50ba30` | **INDIRECT** | `(ram, 0xcbb638, 4)` | `(ram, 0xcbb638, 4), (const, 0x7ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8560 | `0x50ba30` | **INDIRECT** | `(ram, 0xcbb63c, 8)` | `(ram, 0xcbb63c, 8), (const, 0x7ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8561 | `0x50ba30` | **INDIRECT** | `(ram, 0xcbb644, 4)` | `(ram, 0xcbb644, 4), (const, 0x7ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8562 | `0x50ba30` | **INDIRECT** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1), (const, 0x7ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8563 | `0x50ba30` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x7ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8564 | `0x50ba30` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x7ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8565 | `0x50ba30` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x7ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8566 | `0x50ba30` | **INDIRECT** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (const, 0x7ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8567 | `0x50ba30` | **INDIRECT** | `(ram, 0xd20dfd, 1)` | `(ram, 0xd20dfd, 1), (const, 0x7ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8568 | `0x50ba30` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x7ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8569 | `0x50ba30` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x7ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8570 | `0x50ba30` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x7ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8571 | `0x50ba30` | **INDIRECT** | `(ram, 0xe2b029, 1)` | `(ram, 0xe2b029, 1), (const, 0x7ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8572 | `0x50ba30` | **INDIRECT** | `(ram, 0xe2b02c, 4)` | `(ram, 0xe2b02c, 4), (const, 0x7ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8573 | `0x50ba30` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x7ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8574 | `0x50ba34` | **BRANCH** | `` | `(ram, 0x50bd30, 1)` | Unconditional jump to target address |
| 8575 | `0x50ba38` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 8576 | `0x50ba3c` | **CALL** | `` | `(ram, 0x31f0b0, 8), (register, 0x4000, 8)` | Direct function call |
| 8577 | `0x50ba3c` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 8578 | `0x50ba3c` | **INDIRECT** | `(ram, 0x568, 8)` | `(ram, 0x568, 8), (const, 0x793, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8579 | `0x50ba3c` | **INDIRECT** | `(ram, 0x734, 4)` | `(ram, 0x734, 4), (const, 0x793, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8580 | `0x50ba3c` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0x793, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8581 | `0x50ba3c` | **INDIRECT** | `(stack, 0xfffffffffffffd9c, 8)` | `(stack, 0xfffffffffffffd9c, 8), (const, 0x793, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8582 | `0x50ba3c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x793, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8583 | `0x50ba3c` | **INDIRECT** | `(ram, 0x989e54, 1)` | `(ram, 0x989e54, 1), (const, 0x793, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8584 | `0x50ba3c` | **INDIRECT** | `(ram, 0x9bef08, 4)` | `(ram, 0x9bef08, 4), (const, 0x793, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8585 | `0x50ba3c` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0x793, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8586 | `0x50ba3c` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x793, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8587 | `0x50ba3c` | **SUBPIECE** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 8588 | `0x50ba3c` | **SUBPIECE** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ac, 4), (const, 0x2, 4)` | Extract a sub-piece (byte range) from a larger value |
| 8589 | `0x50ba3c` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x793, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8590 | `0x50ba3c` | **INDIRECT** | `(ram, 0xb001b4, 2)` | `(ram, 0xb001b4, 2), (const, 0x793, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8591 | `0x50ba3c` | **INDIRECT** | `(ram, 0xb001b6, 2)` | `(ram, 0xb001b6, 2), (const, 0x793, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8592 | `0x50ba3c` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x793, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8593 | `0x50ba3c` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x793, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8594 | `0x50ba3c` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x793, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8595 | `0x50ba3c` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x793, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8596 | `0x50ba3c` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x793, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8597 | `0x50ba3c` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x793, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8598 | `0x50ba3c` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x793, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8599 | `0x50ba3c` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x793, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8600 | `0x50ba3c` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0x793, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8601 | `0x50ba3c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x793, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8602 | `0x50ba3c` | **INDIRECT** | `(ram, 0xcbb638, 4)` | `(ram, 0xcbb638, 4), (const, 0x793, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8603 | `0x50ba3c` | **INDIRECT** | `(ram, 0xcbb63c, 8)` | `(ram, 0xcbb63c, 8), (const, 0x793, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8604 | `0x50ba3c` | **INDIRECT** | `(ram, 0xcbb644, 4)` | `(ram, 0xcbb644, 4), (const, 0x793, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8605 | `0x50ba3c` | **INDIRECT** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1), (const, 0x793, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8606 | `0x50ba3c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x793, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8607 | `0x50ba3c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x793, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8608 | `0x50ba3c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x793, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8609 | `0x50ba3c` | **INDIRECT** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (const, 0x793, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8610 | `0x50ba3c` | **INDIRECT** | `(ram, 0xd20dfd, 1)` | `(ram, 0xd20dfd, 1), (const, 0x793, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8611 | `0x50ba3c` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x793, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8612 | `0x50ba3c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x793, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8613 | `0x50ba3c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x793, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8614 | `0x50ba3c` | **INDIRECT** | `(ram, 0xe2b029, 1)` | `(ram, 0xe2b029, 1), (const, 0x793, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8615 | `0x50ba3c` | **INDIRECT** | `(ram, 0xe2b02c, 4)` | `(ram, 0xe2b02c, 4), (const, 0x793, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8616 | `0x50ba3c` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x793, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8617 | `0x50ba40` | **BRANCH** | `` | `(ram, 0x50bd3c, 1)` | Unconditional jump to target address |
| 8618 | `0x50ba44` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 8619 | `0x50ba4c` | **INT_EQUAL** | `(unique, 0x10000dcf, 1)` | `(ram, 0xb001b0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 8620 | `0x50ba4c` | **CBRANCH** | `` | `(ram, 0x50b114, 1), (unique, 0x10000dcf, 1)` | Conditional branch based on boolean condition |
| 8621 | `0x50ba4c` | **MULTIEQUAL** | `(unique, 0x10000dc7, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 8622 | `0x50ba4c` | **COPY** | `(unique, 0x100025c0, 4)` | `(ram, 0xb001ac, 4)` | Direct copy/assignment of a value |
| 8623 | `0x50ba50` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x10000dc7, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 8624 | `0x50ba50` | **CBRANCH** | `` | `(ram, 0x50bd40, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 8625 | `0x50ba50` | **COPY** | `(unique, 0x10000dd8, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 8626 | `0x50ba58` | **CALL** | `` | `(ram, 0x319910, 8), (unique, 0x10000dc7, 8), (const, 0x0, 2)` | Direct function call |
| 8627 | `0x50ba58` | **INDIRECT** | `(ram, 0x568, 8)` | `(ram, 0x568, 8), (const, 0x6da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8628 | `0x50ba58` | **INDIRECT** | `(ram, 0x734, 4)` | `(ram, 0x734, 4), (const, 0x6da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8629 | `0x50ba58` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0x6da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8630 | `0x50ba58` | **INDIRECT** | `(stack, 0xfffffffffffffd9c, 8)` | `(stack, 0xfffffffffffffd9c, 8), (const, 0x6da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8631 | `0x50ba58` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x6da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8632 | `0x50ba58` | **INDIRECT** | `(ram, 0x989e54, 1)` | `(ram, 0x989e54, 1), (const, 0x6da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8633 | `0x50ba58` | **INDIRECT** | `(ram, 0x9bef08, 4)` | `(ram, 0x9bef08, 4), (const, 0x6da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8634 | `0x50ba58` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0x6da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8635 | `0x50ba58` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x6da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8636 | `0x50ba58` | **SUBPIECE** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 8637 | `0x50ba58` | **SUBPIECE** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ac, 4), (const, 0x2, 4)` | Extract a sub-piece (byte range) from a larger value |
| 8638 | `0x50ba58` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x6da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8639 | `0x50ba58` | **INDIRECT** | `(ram, 0xb001b4, 2)` | `(ram, 0xb001b4, 2), (const, 0x6da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8640 | `0x50ba58` | **INDIRECT** | `(ram, 0xb001b6, 2)` | `(ram, 0xb001b6, 2), (const, 0x6da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8641 | `0x50ba58` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x6da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8642 | `0x50ba58` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x6da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8643 | `0x50ba58` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x6da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8644 | `0x50ba58` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x6da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8645 | `0x50ba58` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x6da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8646 | `0x50ba58` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x6da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8647 | `0x50ba58` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x6da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8648 | `0x50ba58` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x6da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8649 | `0x50ba58` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0x6da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8650 | `0x50ba58` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x6da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8651 | `0x50ba58` | **INDIRECT** | `(ram, 0xcbb638, 4)` | `(ram, 0xcbb638, 4), (const, 0x6da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8652 | `0x50ba58` | **INDIRECT** | `(ram, 0xcbb63c, 8)` | `(ram, 0xcbb63c, 8), (const, 0x6da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8653 | `0x50ba58` | **INDIRECT** | `(ram, 0xcbb644, 4)` | `(ram, 0xcbb644, 4), (const, 0x6da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8654 | `0x50ba58` | **INDIRECT** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1), (const, 0x6da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8655 | `0x50ba58` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x6da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8656 | `0x50ba58` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x6da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8657 | `0x50ba58` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x6da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8658 | `0x50ba58` | **INDIRECT** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (const, 0x6da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8659 | `0x50ba58` | **INDIRECT** | `(ram, 0xd20dfd, 1)` | `(ram, 0xd20dfd, 1), (const, 0x6da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8660 | `0x50ba58` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x6da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8661 | `0x50ba58` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x6da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8662 | `0x50ba58` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x6da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8663 | `0x50ba58` | **INDIRECT** | `(ram, 0xe2b029, 1)` | `(ram, 0xe2b029, 1), (const, 0x6da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8664 | `0x50ba58` | **INDIRECT** | `(ram, 0xe2b02c, 4)` | `(ram, 0xe2b02c, 4), (const, 0x6da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8665 | `0x50ba58` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x6da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8666 | `0x50ba5c` | **BRANCH** | `` | `(ram, 0x50bd3c, 1)` | Unconditional jump to target address |
| 8667 | `0x50ba60` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 8668 | `0x50ba68` | **INT_RIGHT** | `(unique, 0x30500, 8)` | `(unique, 0x10001a01, 8), (const, 0x38, 4)` | Unsigned (logical) right bit shift |
| 8669 | `0x50ba68` | **INT_AND** | `(unique, 0x30600, 8)` | `(unique, 0x30500, 8), (const, 0x1, 8)` | Bitwise AND |
| 8670 | `0x50ba68` | **INT_EQUAL** | `(unique, 0x10001a00, 1)` | `(unique, 0x30600, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 8671 | `0x50ba68` | **CBRANCH** | `` | `(ram, 0x50bca4, 1), (unique, 0x10001a00, 1)` | Conditional branch based on boolean condition |
| 8672 | `0x50ba68` | **MULTIEQUAL** | `(unique, 0x100019f8, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 8673 | `0x50ba68` | **MULTIEQUAL** | `(unique, 0x10001a01, 8)` | `(unique, 0x100025b8, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 8674 | `0x50ba68` | **COPY** | `(unique, 0x100025b8, 8)` | `(ram, 0x568, 8)` | Direct copy/assignment of a value |
| 8675 | `0x50ba6c` | **MULTIEQUAL** | `(ram, 0x568, 8)` | `(ram, 0x568, 8), (ram, 0x568, 8), (ram, 0x568, 8), (ram, 0x568, 8), (...` | SSA phi-node: merge values from multiple control-flow paths |
| 8676 | `0x50ba6c` | **MULTIEQUAL** | `(ram, 0x734, 4)` | `(ram, 0x734, 4), (ram, 0x734, 4), (ram, 0x734, 4), (ram, 0x734, 4), (...` | SSA phi-node: merge values from multiple control-flow paths |
| 8677 | `0x50ba6c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (stack, 0xfffffffffffffd98, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 8678 | `0x50ba6c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd9c, 8)` | `(stack, 0xfffffffffffffd9c, 8), (stack, 0xfffffffffffffd9c, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 8679 | `0x50ba6c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 8680 | `0x50ba6c` | **COPY** | `(register, 0x4008, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 8681 | `0x50ba6c` | **MULTIEQUAL** | `(ram, 0x989e54, 1)` | `(ram, 0x989e54, 1), (ram, 0x989e54, 1), (ram, 0x989e54, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 8682 | `0x50ba6c` | **MULTIEQUAL** | `(ram, 0x9bef08, 4)` | `(ram, 0x9bef08, 4), (ram, 0x9bef08, 4), (ram, 0x9bef08, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 8683 | `0x50ba6c` | **MULTIEQUAL** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (ram, 0xa8557f, 1), (ram, 0xa8557f, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 8684 | `0x50ba6c` | **MULTIEQUAL** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (ram, 0xafca3c, 2), (ram, 0xafca3c, 2), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 8685 | `0x50ba6c` | **MULTIEQUAL** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (ram, 0xb001b0, 4), (ram, 0xb001b0, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 8686 | `0x50ba6c` | **MULTIEQUAL** | `(ram, 0xb001b4, 2)` | `(ram, 0xb001b4, 2), (ram, 0xb001b4, 2), (ram, 0xb001b4, 2), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 8687 | `0x50ba6c` | **MULTIEQUAL** | `(ram, 0xb001b6, 2)` | `(ram, 0xb001b6, 2), (ram, 0xb001b6, 2), (ram, 0xb001b6, 2), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 8688 | `0x50ba6c` | **MULTIEQUAL** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (ram, 0xb001b8, 4), (ram, 0xb001b8, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 8689 | `0x50ba6c` | **MULTIEQUAL** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (ram, 0xb001bc, 4), (ram, 0xb001bc, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 8690 | `0x50ba6c` | **MULTIEQUAL** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (ram, 0xb001c0, 4), (ram, 0xb001c0, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 8691 | `0x50ba6c` | **MULTIEQUAL** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (ram, 0xb001c4, 4), (ram, 0xb001c4, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 8692 | `0x50ba6c` | **MULTIEQUAL** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (ram, 0xb001c8, 4), (ram, 0xb001c8, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 8693 | `0x50ba6c` | **MULTIEQUAL** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (ram, 0xb001cc, 4), (ram, 0xb001cc, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 8694 | `0x50ba6c` | **MULTIEQUAL** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (ram, 0xb001d0, 4), (ram, 0xb001d0, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 8695 | `0x50ba6c` | **MULTIEQUAL** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (ram, 0xb001d4, 4), (ram, 0xb001d4, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 8696 | `0x50ba6c` | **MULTIEQUAL** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (ram, 0xb001d8, 4), (ram, 0xb001d8, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 8697 | `0x50ba6c` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 8698 | `0x50ba6c` | **MULTIEQUAL** | `(ram, 0xcbb638, 4)` | `(ram, 0xcbb638, 4), (ram, 0xcbb638, 4), (ram, 0xcbb638, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 8699 | `0x50ba6c` | **MULTIEQUAL** | `(ram, 0xcbb63c, 8)` | `(ram, 0xcbb63c, 8), (ram, 0xcbb63c, 8), (ram, 0xcbb63c, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 8700 | `0x50ba6c` | **MULTIEQUAL** | `(ram, 0xcbb644, 4)` | `(ram, 0xcbb644, 4), (ram, 0xcbb644, 4), (ram, 0xcbb644, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 8701 | `0x50ba6c` | **MULTIEQUAL** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1), (ram, 0xcc24cc, 1), (ram, 0xcc24cc, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 8702 | `0x50ba6c` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 8703 | `0x50ba6c` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 8704 | `0x50ba6c` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 8705 | `0x50ba6c` | **MULTIEQUAL** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (ram, 0xd1de88, 1), (ram, 0xd1de88, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 8706 | `0x50ba6c` | **MULTIEQUAL** | `(ram, 0xd20dfd, 1)` | `(ram, 0xd20dfd, 1), (ram, 0xd20dfd, 1), (ram, 0xd20dfd, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 8707 | `0x50ba6c` | **MULTIEQUAL** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (ram, 0xd8c170, 8), (ram, 0xd8c170, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 8708 | `0x50ba6c` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 8709 | `0x50ba6c` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 8710 | `0x50ba6c` | **MULTIEQUAL** | `(ram, 0xe2b029, 1)` | `(ram, 0xe2b029, 1), (ram, 0xe2b029, 1), (ram, 0xe2b029, 1), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 8711 | `0x50ba6c` | **MULTIEQUAL** | `(ram, 0xe2b02c, 4)` | `(ram, 0xe2b02c, 4), (ram, 0xe2b02c, 4), (ram, 0xe2b02c, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 8712 | `0x50ba6c` | **MULTIEQUAL** | `(unique, 0x10001196, 4)` | `(ram, 0xb001ac, 4), (ram, 0xb001ac, 4), (ram, 0xb001ac, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 8713 | `0x50ba70` | **BRANCH** | `` | `(ram, 0x50bd34, 1)` | Unconditional jump to target address |
| 8714 | `0x50ba74` | **COPY** | `(register, 0x4010, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 8715 | `0x50ba78` | **MULTIEQUAL** | `(register, 0x4010, 8)` | `(register, 0x4010, 8), (register, 0x4010, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 8716 | `0x50ba84` | **INT_ADD** | `(register, 0x4008, 1)` | `(unique, 0x10000c12, 1), (const, 0xff, 1)` | Integer addition |
| 8717 | `0x50ba88` | **CALL** | `` | `(ram, 0x329b00, 8), (unique, 0x10001230, 8), (register, 0x4008, 1), (...` | Direct function call |
| 8718 | `0x50ba88` | **SUBPIECE** | `(unique, 0x10000c12, 1)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 8719 | `0x50ba88` | **INDIRECT** | `(ram, 0x568, 8)` | `(ram, 0x568, 8), (const, 0x4ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8720 | `0x50ba88` | **INDIRECT** | `(ram, 0x734, 4)` | `(ram, 0x734, 4), (const, 0x4ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8721 | `0x50ba88` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0x4ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8722 | `0x50ba88` | **INDIRECT** | `(stack, 0xfffffffffffffd9c, 8)` | `(stack, 0xfffffffffffffd9c, 8), (const, 0x4ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8723 | `0x50ba88` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x4ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8724 | `0x50ba88` | **INDIRECT** | `(ram, 0x989e54, 1)` | `(ram, 0x989e54, 1), (const, 0x4ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8725 | `0x50ba88` | **INDIRECT** | `(ram, 0x9bef08, 4)` | `(ram, 0x9bef08, 4), (const, 0x4ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8726 | `0x50ba88` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0x4ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8727 | `0x50ba88` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x4ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8728 | `0x50ba88` | **SUBPIECE** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 8729 | `0x50ba88` | **SUBPIECE** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ac, 4), (const, 0x2, 4)` | Extract a sub-piece (byte range) from a larger value |
| 8730 | `0x50ba88` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x4ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8731 | `0x50ba88` | **INDIRECT** | `(ram, 0xb001b4, 2)` | `(ram, 0xb001b4, 2), (const, 0x4ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8732 | `0x50ba88` | **INDIRECT** | `(ram, 0xb001b6, 2)` | `(ram, 0xb001b6, 2), (const, 0x4ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8733 | `0x50ba88` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x4ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8734 | `0x50ba88` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x4ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8735 | `0x50ba88` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x4ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8736 | `0x50ba88` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x4ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8737 | `0x50ba88` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x4ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8738 | `0x50ba88` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x4ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8739 | `0x50ba88` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x4ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8740 | `0x50ba88` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x4ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8741 | `0x50ba88` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0x4ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8742 | `0x50ba88` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x4ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8743 | `0x50ba88` | **INDIRECT** | `(ram, 0xcbb638, 4)` | `(ram, 0xcbb638, 4), (const, 0x4ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8744 | `0x50ba88` | **INDIRECT** | `(ram, 0xcbb63c, 8)` | `(ram, 0xcbb63c, 8), (const, 0x4ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8745 | `0x50ba88` | **INDIRECT** | `(ram, 0xcbb644, 4)` | `(ram, 0xcbb644, 4), (const, 0x4ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8746 | `0x50ba88` | **INDIRECT** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1), (const, 0x4ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8747 | `0x50ba88` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x4ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8748 | `0x50ba88` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x4ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8749 | `0x50ba88` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x4ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8750 | `0x50ba88` | **INDIRECT** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (const, 0x4ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8751 | `0x50ba88` | **INDIRECT** | `(ram, 0xd20dfd, 1)` | `(ram, 0xd20dfd, 1), (const, 0x4ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8752 | `0x50ba88` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x4ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8753 | `0x50ba88` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x4ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8754 | `0x50ba88` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x4ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8755 | `0x50ba88` | **INDIRECT** | `(ram, 0xe2b029, 1)` | `(ram, 0xe2b029, 1), (const, 0x4ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8756 | `0x50ba88` | **INDIRECT** | `(ram, 0xe2b02c, 4)` | `(ram, 0xe2b02c, 4), (const, 0x4ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8757 | `0x50ba88` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x4ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8758 | `0x50ba88` | **PTRSUB** | `(unique, 0x10001230, 8)` | `(const, 0x0, 8), (const, 0xcb65f8, 8)` | Pointer subtraction or struct field offset access |
| 8759 | `0x50ba8c` | **BRANCH** | `` | `(ram, 0x50bd3c, 1)` | Unconditional jump to target address |
| 8760 | `0x50ba90` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 8761 | `0x50ba98` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xffffffff, 4), (ram, 0xb001b0, 4)` | Signed integer less-than (<) |
| 8762 | `0x50ba98` | **CBRANCH** | `` | `(ram, 0x50bbf4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 8763 | `0x50ba9c` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 8764 | `0x50ba9c` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 8765 | `0x50ba9c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 8766 | `0x50baa0` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x10002654, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 8767 | `0x50baa0` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 8768 | `0x50baa0` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 8769 | `0x50baa0` | **CAST** | `(unique, 0x10002654, 4)` | `(ram, 0xb001b0, 4)` | Type cast without changing bit representation |
| 8770 | `0x50baa4` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4058, 8), (register, 0x4048, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 8771 | `0x50baa4` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 8772 | `0x50baa8` | **INT_AND** | `(unique, 0x9400, 4)` | `(ram, 0xb001b0, 4), (const, 0xff, 4)` | Bitwise AND |
| 8773 | `0x50baa8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 4), (unique, 0x9400, 4)` | Integer inequality comparison (!=) |
| 8774 | `0x50baa8` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 8775 | `0x50baac` | **CBRANCH** | `` | `(ram, 0x50bbf4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 8776 | `0x50bab0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10001728, 8)` | Load value from memory address |
| 8777 | `0x50bab0` | **PTRSUB** | `(unique, 0x10001728, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8778 | `0x50bab8` | **PTRADD** | `(unique, 0x1000265c, 8)` | `(register, 0x4040, 8), (register, 0x4048, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 8779 | `0x50bab8` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x1000265c, 8)` | Type cast without changing bit representation |
| 8780 | `0x50babc` | **LOAD** | `(unique, 0x1000245c, 4)` | `(const, 0x1b1, 4), (unique, 0x10001738, 8)` | Load value from memory address |
| 8781 | `0x50babc` | **PTRADD** | `(unique, 0x10001730, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x198, 8)` | Pointer arithmetic with element-size scaling |
| 8782 | `0x50babc` | **PTRSUB** | `(unique, 0x10001738, 8)` | `(unique, 0x10001730, 8), (const, 0xbc, 8)` | Pointer subtraction or struct field offset access |
| 8783 | `0x50bac0` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000c18, 1), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 8784 | `0x50bac0` | **CBRANCH** | `` | `(ram, 0x50bc00, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 8785 | `0x50bac0` | **INT_AND** | `(unique, 0x10000c18, 1)` | `(unique, 0x10002664, 4), (const, 0x100, 4)` | Bitwise AND |
| 8786 | `0x50bac0` | **CAST** | `(unique, 0x10002664, 4)` | `(unique, 0x1000245c, 4)` | Type cast without changing bit representation |
| 8787 | `0x50bac4` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0x10002668, 8)` | Load value from memory address |
| 8788 | `0x50bac4` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 8789 | `0x50bac4` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 8790 | `0x50bac4` | **PTRADD** | `(unique, 0x10001748, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x198, 8)` | Pointer arithmetic with element-size scaling |
| 8791 | `0x50bac4` | **PTRSUB** | `(unique, 0x10001750, 8)` | `(unique, 0x10001748, 8), (const, 0xa4, 8)` | Pointer subtraction or struct field offset access |
| 8792 | `0x50bac4` | **PTRSUB** | `(unique, 0x10001fe2, 8)` | `(unique, 0x10001750, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8793 | `0x50bac4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001fe2, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 8794 | `0x50bac4` | **CAST** | `(unique, 0x10002668, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 8795 | `0x50bac8` | **LOAD** | `(unique, 0x10002460, 4)` | `(const, 0x1b1, 4), (unique, 0x10001768, 8)` | Load value from memory address |
| 8796 | `0x50bac8` | **PTRADD** | `(unique, 0x10001760, 8)` | `(register, 0x4040, 8), (const, 0x3, 8), (const, 0x198, 8)` | Pointer arithmetic with element-size scaling |
| 8797 | `0x50bac8` | **PTRSUB** | `(unique, 0x10001768, 8)` | `(unique, 0x10001760, 8), (const, 0xbc, 8)` | Pointer subtraction or struct field offset access |
| 8798 | `0x50bacc` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000c19, 1), (const, 0x0, 4)` | Integer equality comparison (==) |
| 8799 | `0x50bacc` | **CBRANCH** | `` | `(ram, 0x50bc0c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 8800 | `0x50bacc` | **INT_AND** | `(unique, 0x10000c19, 1)` | `(unique, 0x10002670, 4), (const, 0x100, 4)` | Bitwise AND |
| 8801 | `0x50bacc` | **CAST** | `(unique, 0x10002670, 4)` | `(unique, 0x10002460, 4)` | Type cast without changing bit representation |
| 8802 | `0x50bad0` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0x10002678, 8)` | Load value from memory address |
| 8803 | `0x50bad0` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 8804 | `0x50bad0` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 8805 | `0x50bad0` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (register, 0x40a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 8806 | `0x50bad0` | **PTRADD** | `(unique, 0x10001778, 8)` | `(register, 0x4040, 8), (const, 0x4, 8), (const, 0x198, 8)` | Pointer arithmetic with element-size scaling |
| 8807 | `0x50bad0` | **PTRSUB** | `(unique, 0x10001780, 8)` | `(unique, 0x10001778, 8), (const, 0xa4, 8)` | Pointer subtraction or struct field offset access |
| 8808 | `0x50bad0` | **PTRSUB** | `(unique, 0x10001ff2, 8)` | `(unique, 0x10001780, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8809 | `0x50bad0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001ff2, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 8810 | `0x50bad0` | **CAST** | `(unique, 0x10002678, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 8811 | `0x50bad4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 8812 | `0x50bad4` | **CBRANCH** | `` | `(ram, 0x50bd08, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 8813 | `0x50bad8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 8814 | `0x50bad8` | **CBRANCH** | `` | `(ram, 0x50bd08, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 8815 | `0x50bae4` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31b180, 8), (register, 0x40a0, 8), (unique, 0x10002680, 8)` | Direct function call |
| 8816 | `0x50bae4` | **INDIRECT** | `(ram, 0x568, 8)` | `(ram, 0x568, 8), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8817 | `0x50bae4` | **INDIRECT** | `(ram, 0x734, 4)` | `(ram, 0x734, 4), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8818 | `0x50bae4` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8819 | `0x50bae4` | **INDIRECT** | `(stack, 0xfffffffffffffd9c, 8)` | `(stack, 0xfffffffffffffd9c, 8), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8820 | `0x50bae4` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8821 | `0x50bae4` | **INDIRECT** | `(ram, 0x989e54, 1)` | `(ram, 0x989e54, 1), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8822 | `0x50bae4` | **INDIRECT** | `(ram, 0x9bef08, 4)` | `(ram, 0x9bef08, 4), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8823 | `0x50bae4` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8824 | `0x50bae4` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8825 | `0x50bae4` | **SUBPIECE** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 8826 | `0x50bae4` | **SUBPIECE** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ac, 4), (const, 0x2, 4)` | Extract a sub-piece (byte range) from a larger value |
| 8827 | `0x50bae4` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8828 | `0x50bae4` | **INDIRECT** | `(ram, 0xb001b4, 2)` | `(ram, 0xb001b4, 2), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8829 | `0x50bae4` | **INDIRECT** | `(ram, 0xb001b6, 2)` | `(ram, 0xb001b6, 2), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8830 | `0x50bae4` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8831 | `0x50bae4` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8832 | `0x50bae4` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8833 | `0x50bae4` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8834 | `0x50bae4` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8835 | `0x50bae4` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8836 | `0x50bae4` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8837 | `0x50bae4` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8838 | `0x50bae4` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8839 | `0x50bae4` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8840 | `0x50bae4` | **INDIRECT** | `(ram, 0xcbb638, 4)` | `(ram, 0xcbb638, 4), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8841 | `0x50bae4` | **INDIRECT** | `(ram, 0xcbb63c, 8)` | `(ram, 0xcbb63c, 8), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8842 | `0x50bae4` | **INDIRECT** | `(ram, 0xcbb644, 4)` | `(ram, 0xcbb644, 4), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8843 | `0x50bae4` | **INDIRECT** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8844 | `0x50bae4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8845 | `0x50bae4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8846 | `0x50bae4` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8847 | `0x50bae4` | **INDIRECT** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8848 | `0x50bae4` | **INDIRECT** | `(ram, 0xd20dfd, 1)` | `(ram, 0xd20dfd, 1), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8849 | `0x50bae4` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8850 | `0x50bae4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8851 | `0x50bae4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8852 | `0x50bae4` | **INDIRECT** | `(ram, 0xe2b029, 1)` | `(ram, 0xe2b029, 1), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8853 | `0x50bae4` | **INDIRECT** | `(ram, 0xe2b02c, 4)` | `(ram, 0xe2b02c, 4), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8854 | `0x50bae4` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8855 | `0x50bae4` | **PTRSUB** | `(unique, 0x10002680, 8)` | `(register, 0x40a8, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 8856 | `0x50bae8` | **CBRANCH** | `` | `(ram, 0x50bd18, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 8857 | `0x50bae8` | **COPY** | `(unique, 0x100024d0, 8)` | `(register, 0x40a8, 8)` | Direct copy/assignment of a value |
| 8858 | `0x50baec` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 8859 | `0x50baf0` | **BRANCH** | `` | `(ram, 0x50bd30, 1)` | Unconditional jump to target address |
| 8860 | `0x50baf4` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 8861 | `0x50baf8` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 8862 | `0x50bafc` | **PTRSUB** | `(unique, 0x10002002, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8863 | `0x50bafc` | **PTRADD** | `(unique, 0x10002640, 8)` | `(unique, 0x10002002, 8), (const, 0x198, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 8864 | `0x50bafc` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10002640, 8)` | Type cast without changing bit representation |
| 8865 | `0x50bb00` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xb001b0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 8866 | `0x50bb00` | **CBRANCH** | `` | `(ram, 0x50bce4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 8867 | `0x50bb04` | **CALL** | `` | `(ram, 0x32f870, 8), (unique, 0x23700, 8)` | Direct function call |
| 8868 | `0x50bb04` | **INDIRECT** | `(ram, 0x568, 8)` | `(ram, 0x568, 8), (const, 0x366, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8869 | `0x50bb04` | **INDIRECT** | `(ram, 0x734, 4)` | `(ram, 0x734, 4), (const, 0x366, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8870 | `0x50bb04` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0x366, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8871 | `0x50bb04` | **INDIRECT** | `(stack, 0xfffffffffffffd9c, 8)` | `(stack, 0xfffffffffffffd9c, 8), (const, 0x366, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8872 | `0x50bb04` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x366, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8873 | `0x50bb04` | **INDIRECT** | `(ram, 0x989e54, 1)` | `(ram, 0x989e54, 1), (const, 0x366, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8874 | `0x50bb04` | **INDIRECT** | `(ram, 0x9bef08, 4)` | `(ram, 0x9bef08, 4), (const, 0x366, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8875 | `0x50bb04` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0x366, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8876 | `0x50bb04` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x366, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8877 | `0x50bb04` | **SUBPIECE** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 8878 | `0x50bb04` | **SUBPIECE** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ac, 4), (const, 0x2, 4)` | Extract a sub-piece (byte range) from a larger value |
| 8879 | `0x50bb04` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x366, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8880 | `0x50bb04` | **INDIRECT** | `(ram, 0xb001b4, 2)` | `(ram, 0xb001b4, 2), (const, 0x366, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8881 | `0x50bb04` | **INDIRECT** | `(ram, 0xb001b6, 2)` | `(ram, 0xb001b6, 2), (const, 0x366, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8882 | `0x50bb04` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x366, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8883 | `0x50bb04` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x366, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8884 | `0x50bb04` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x366, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8885 | `0x50bb04` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x366, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8886 | `0x50bb04` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x366, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8887 | `0x50bb04` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x366, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8888 | `0x50bb04` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x366, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8889 | `0x50bb04` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x366, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8890 | `0x50bb04` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0x366, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8891 | `0x50bb04` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x366, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8892 | `0x50bb04` | **INDIRECT** | `(ram, 0xcbb638, 4)` | `(ram, 0xcbb638, 4), (const, 0x366, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8893 | `0x50bb04` | **INDIRECT** | `(ram, 0xcbb63c, 8)` | `(ram, 0xcbb63c, 8), (const, 0x366, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8894 | `0x50bb04` | **INDIRECT** | `(ram, 0xcbb644, 4)` | `(ram, 0xcbb644, 4), (const, 0x366, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8895 | `0x50bb04` | **INDIRECT** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1), (const, 0x366, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8896 | `0x50bb04` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x366, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8897 | `0x50bb04` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x366, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8898 | `0x50bb04` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x366, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8899 | `0x50bb04` | **INDIRECT** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (const, 0x366, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8900 | `0x50bb04` | **INDIRECT** | `(ram, 0xd20dfd, 1)` | `(ram, 0xd20dfd, 1), (const, 0x366, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8901 | `0x50bb04` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x366, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8902 | `0x50bb04` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x366, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8903 | `0x50bb04` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x366, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8904 | `0x50bb04` | **INDIRECT** | `(ram, 0xe2b029, 1)` | `(ram, 0xe2b029, 1), (const, 0x366, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8905 | `0x50bb04` | **INDIRECT** | `(ram, 0xe2b02c, 4)` | `(ram, 0xe2b02c, 4), (const, 0x366, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8906 | `0x50bb04` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x366, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8907 | `0x50bb08` | **BRANCH** | `` | `(ram, 0x50bd3c, 1)` | Unconditional jump to target address |
| 8908 | `0x50bb0c` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 8909 | `0x50bb10` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 8910 | `0x50bb14` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x28, 8)` | Direct function call |
| 8911 | `0x50bb14` | **INDIRECT** | `(ram, 0x568, 8)` | `(ram, 0x568, 8), (const, 0x316, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8912 | `0x50bb14` | **INDIRECT** | `(ram, 0x734, 4)` | `(ram, 0x734, 4), (const, 0x316, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8913 | `0x50bb14` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0x316, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8914 | `0x50bb14` | **INDIRECT** | `(stack, 0xfffffffffffffd9c, 8)` | `(stack, 0xfffffffffffffd9c, 8), (const, 0x316, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8915 | `0x50bb14` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x316, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8916 | `0x50bb14` | **INDIRECT** | `(ram, 0x989e54, 1)` | `(ram, 0x989e54, 1), (const, 0x316, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8917 | `0x50bb14` | **INDIRECT** | `(ram, 0x9bef08, 4)` | `(ram, 0x9bef08, 4), (const, 0x316, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8918 | `0x50bb14` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0x316, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8919 | `0x50bb14` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x316, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8920 | `0x50bb14` | **SUBPIECE** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 8921 | `0x50bb14` | **SUBPIECE** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ac, 4), (const, 0x2, 4)` | Extract a sub-piece (byte range) from a larger value |
| 8922 | `0x50bb14` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x316, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8923 | `0x50bb14` | **INDIRECT** | `(ram, 0xb001b4, 2)` | `(ram, 0xb001b4, 2), (const, 0x316, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8924 | `0x50bb14` | **INDIRECT** | `(ram, 0xb001b6, 2)` | `(ram, 0xb001b6, 2), (const, 0x316, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8925 | `0x50bb14` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x316, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8926 | `0x50bb14` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x316, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8927 | `0x50bb14` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x316, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8928 | `0x50bb14` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x316, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8929 | `0x50bb14` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x316, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8930 | `0x50bb14` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x316, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8931 | `0x50bb14` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x316, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8932 | `0x50bb14` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x316, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8933 | `0x50bb14` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0x316, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8934 | `0x50bb14` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x316, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8935 | `0x50bb14` | **INDIRECT** | `(ram, 0xcbb638, 4)` | `(ram, 0xcbb638, 4), (const, 0x316, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8936 | `0x50bb14` | **INDIRECT** | `(ram, 0xcbb63c, 8)` | `(ram, 0xcbb63c, 8), (const, 0x316, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8937 | `0x50bb14` | **INDIRECT** | `(ram, 0xcbb644, 4)` | `(ram, 0xcbb644, 4), (const, 0x316, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8938 | `0x50bb14` | **INDIRECT** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1), (const, 0x316, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8939 | `0x50bb14` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x316, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8940 | `0x50bb14` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x316, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8941 | `0x50bb14` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x316, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8942 | `0x50bb14` | **INDIRECT** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (const, 0x316, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8943 | `0x50bb14` | **INDIRECT** | `(ram, 0xd20dfd, 1)` | `(ram, 0xd20dfd, 1), (const, 0x316, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8944 | `0x50bb14` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x316, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8945 | `0x50bb14` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x316, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8946 | `0x50bb14` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x316, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8947 | `0x50bb14` | **INDIRECT** | `(ram, 0xe2b029, 1)` | `(ram, 0xe2b029, 1), (const, 0x316, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8948 | `0x50bb14` | **INDIRECT** | `(ram, 0xe2b02c, 4)` | `(ram, 0xe2b02c, 4), (const, 0x316, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8949 | `0x50bb14` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x316, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8950 | `0x50bb28` | **CALL** | `` | `(ram, 0x31aa90, 8), (register, 0x4000, 8), (register, 0x40a8, 8), (co...` | Direct function call |
| 8951 | `0x50bb28` | **INDIRECT** | `(ram, 0x568, 8)` | `(ram, 0x568, 8), (const, 0x31d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8952 | `0x50bb28` | **INDIRECT** | `(ram, 0x734, 4)` | `(ram, 0x734, 4), (const, 0x31d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8953 | `0x50bb28` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0x31d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8954 | `0x50bb28` | **INDIRECT** | `(stack, 0xfffffffffffffd9c, 8)` | `(stack, 0xfffffffffffffd9c, 8), (const, 0x31d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8955 | `0x50bb28` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x31d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8956 | `0x50bb28` | **INDIRECT** | `(ram, 0x989e54, 1)` | `(ram, 0x989e54, 1), (const, 0x31d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8957 | `0x50bb28` | **INDIRECT** | `(ram, 0x9bef08, 4)` | `(ram, 0x9bef08, 4), (const, 0x31d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8958 | `0x50bb28` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0x31d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8959 | `0x50bb28` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x31d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8960 | `0x50bb28` | **SUBPIECE** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 8961 | `0x50bb28` | **SUBPIECE** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ac, 4), (const, 0x2, 4)` | Extract a sub-piece (byte range) from a larger value |
| 8962 | `0x50bb28` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x31d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8963 | `0x50bb28` | **INDIRECT** | `(ram, 0xb001b4, 2)` | `(ram, 0xb001b4, 2), (const, 0x31d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8964 | `0x50bb28` | **INDIRECT** | `(ram, 0xb001b6, 2)` | `(ram, 0xb001b6, 2), (const, 0x31d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8965 | `0x50bb28` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x31d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8966 | `0x50bb28` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x31d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8967 | `0x50bb28` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x31d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8968 | `0x50bb28` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x31d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8969 | `0x50bb28` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x31d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8970 | `0x50bb28` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x31d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8971 | `0x50bb28` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x31d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8972 | `0x50bb28` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x31d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8973 | `0x50bb28` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0x31d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8974 | `0x50bb28` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x31d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8975 | `0x50bb28` | **INDIRECT** | `(ram, 0xcbb638, 4)` | `(ram, 0xcbb638, 4), (const, 0x31d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8976 | `0x50bb28` | **INDIRECT** | `(ram, 0xcbb63c, 8)` | `(ram, 0xcbb63c, 8), (const, 0x31d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8977 | `0x50bb28` | **INDIRECT** | `(ram, 0xcbb644, 4)` | `(ram, 0xcbb644, 4), (const, 0x31d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8978 | `0x50bb28` | **INDIRECT** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1), (const, 0x31d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8979 | `0x50bb28` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x31d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8980 | `0x50bb28` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x31d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8981 | `0x50bb28` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x31d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8982 | `0x50bb28` | **INDIRECT** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (const, 0x31d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8983 | `0x50bb28` | **INDIRECT** | `(ram, 0xd20dfd, 1)` | `(ram, 0xd20dfd, 1), (const, 0x31d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8984 | `0x50bb28` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x31d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8985 | `0x50bb28` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x31d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8986 | `0x50bb28` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x31d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8987 | `0x50bb28` | **INDIRECT** | `(ram, 0xe2b029, 1)` | `(ram, 0xe2b029, 1), (const, 0x31d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8988 | `0x50bb28` | **INDIRECT** | `(ram, 0xe2b02c, 4)` | `(ram, 0xe2b02c, 4), (const, 0x31d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8989 | `0x50bb28` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x31d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8990 | `0x50bb3c` | **CALL** | `` | `(ram, 0x31a0d0, 8), (register, 0x4000, 8), (unique, 0x10002470, 4), (...` | Direct function call |
| 8991 | `0x50bb3c` | **INDIRECT** | `(ram, 0x568, 8)` | `(ram, 0x568, 8), (const, 0x323, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8992 | `0x50bb3c` | **INDIRECT** | `(ram, 0x734, 4)` | `(ram, 0x734, 4), (const, 0x323, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8993 | `0x50bb3c` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0x323, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8994 | `0x50bb3c` | **INDIRECT** | `(stack, 0xfffffffffffffd9c, 8)` | `(stack, 0xfffffffffffffd9c, 8), (const, 0x323, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8995 | `0x50bb3c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x323, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8996 | `0x50bb3c` | **INDIRECT** | `(ram, 0x989e54, 1)` | `(ram, 0x989e54, 1), (const, 0x323, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8997 | `0x50bb3c` | **INDIRECT** | `(ram, 0x9bef08, 4)` | `(ram, 0x9bef08, 4), (const, 0x323, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8998 | `0x50bb3c` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0x323, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8999 | `0x50bb3c` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x323, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9000 | `0x50bb3c` | **SUBPIECE** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 9001 | `0x50bb3c` | **SUBPIECE** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ac, 4), (const, 0x2, 4)` | Extract a sub-piece (byte range) from a larger value |
| 9002 | `0x50bb3c` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x323, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9003 | `0x50bb3c` | **INDIRECT** | `(ram, 0xb001b4, 2)` | `(ram, 0xb001b4, 2), (const, 0x323, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9004 | `0x50bb3c` | **INDIRECT** | `(ram, 0xb001b6, 2)` | `(ram, 0xb001b6, 2), (const, 0x323, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9005 | `0x50bb3c` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x323, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9006 | `0x50bb3c` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x323, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9007 | `0x50bb3c` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x323, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9008 | `0x50bb3c` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x323, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9009 | `0x50bb3c` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x323, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9010 | `0x50bb3c` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x323, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9011 | `0x50bb3c` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x323, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9012 | `0x50bb3c` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x323, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9013 | `0x50bb3c` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0x323, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9014 | `0x50bb3c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x323, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9015 | `0x50bb3c` | **INDIRECT** | `(ram, 0xcbb638, 4)` | `(ram, 0xcbb638, 4), (const, 0x323, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9016 | `0x50bb3c` | **INDIRECT** | `(ram, 0xcbb63c, 8)` | `(ram, 0xcbb63c, 8), (const, 0x323, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9017 | `0x50bb3c` | **INDIRECT** | `(ram, 0xcbb644, 4)` | `(ram, 0xcbb644, 4), (const, 0x323, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9018 | `0x50bb3c` | **INDIRECT** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1), (const, 0x323, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9019 | `0x50bb3c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x323, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9020 | `0x50bb3c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x323, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9021 | `0x50bb3c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x323, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9022 | `0x50bb3c` | **INDIRECT** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (const, 0x323, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9023 | `0x50bb3c` | **INDIRECT** | `(ram, 0xd20dfd, 1)` | `(ram, 0xd20dfd, 1), (const, 0x323, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9024 | `0x50bb3c` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x323, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9025 | `0x50bb3c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x323, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9026 | `0x50bb3c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x323, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9027 | `0x50bb3c` | **INDIRECT** | `(ram, 0xe2b029, 1)` | `(ram, 0xe2b029, 1), (const, 0x323, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9028 | `0x50bb3c` | **INDIRECT** | `(ram, 0xe2b02c, 4)` | `(ram, 0xe2b02c, 4), (const, 0x323, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9029 | `0x50bb3c` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x323, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9030 | `0x50bb3c` | **CAST** | `(unique, 0x10002634, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 9031 | `0x50bb40` | **BRANCH** | `` | `(ram, 0x50bd3c, 1)` | Unconditional jump to target address |
| 9032 | `0x50bb44` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 9033 | `0x50bb48` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (register, 0x40a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 9034 | `0x50bb50` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x3309d0, 8), (register, 0x4000, 1), (register, 0x4008, 1)` | Direct function call |
| 9035 | `0x50bb50` | **SUBPIECE** | `(register, 0x4000, 1)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 9036 | `0x50bb50` | **SUBPIECE** | `(register, 0x4008, 1)` | `(ram, 0xb001b8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 9037 | `0x50bb50` | **INDIRECT** | `(ram, 0x568, 8)` | `(ram, 0x568, 8), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9038 | `0x50bb50` | **INDIRECT** | `(ram, 0x734, 4)` | `(ram, 0x734, 4), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9039 | `0x50bb50` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9040 | `0x50bb50` | **INDIRECT** | `(stack, 0xfffffffffffffd9c, 8)` | `(stack, 0xfffffffffffffd9c, 8), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9041 | `0x50bb50` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9042 | `0x50bb50` | **INDIRECT** | `(ram, 0x989e54, 1)` | `(ram, 0x989e54, 1), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9043 | `0x50bb50` | **INDIRECT** | `(ram, 0x9bef08, 4)` | `(ram, 0x9bef08, 4), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9044 | `0x50bb50` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9045 | `0x50bb50` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9046 | `0x50bb50` | **SUBPIECE** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 9047 | `0x50bb50` | **SUBPIECE** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ac, 4), (const, 0x2, 4)` | Extract a sub-piece (byte range) from a larger value |
| 9048 | `0x50bb50` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9049 | `0x50bb50` | **INDIRECT** | `(ram, 0xb001b4, 2)` | `(ram, 0xb001b4, 2), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9050 | `0x50bb50` | **INDIRECT** | `(ram, 0xb001b6, 2)` | `(ram, 0xb001b6, 2), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9051 | `0x50bb50` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9052 | `0x50bb50` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9053 | `0x50bb50` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9054 | `0x50bb50` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9055 | `0x50bb50` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9056 | `0x50bb50` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9057 | `0x50bb50` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9058 | `0x50bb50` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9059 | `0x50bb50` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9060 | `0x50bb50` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9061 | `0x50bb50` | **INDIRECT** | `(ram, 0xcbb638, 4)` | `(ram, 0xcbb638, 4), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9062 | `0x50bb50` | **INDIRECT** | `(ram, 0xcbb63c, 8)` | `(ram, 0xcbb63c, 8), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9063 | `0x50bb50` | **INDIRECT** | `(ram, 0xcbb644, 4)` | `(ram, 0xcbb644, 4), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9064 | `0x50bb50` | **INDIRECT** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9065 | `0x50bb50` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9066 | `0x50bb50` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9067 | `0x50bb50` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9068 | `0x50bb50` | **INDIRECT** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9069 | `0x50bb50` | **INDIRECT** | `(ram, 0xd20dfd, 1)` | `(ram, 0xd20dfd, 1), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9070 | `0x50bb50` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9071 | `0x50bb50` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9072 | `0x50bb50` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9073 | `0x50bb50` | **INDIRECT** | `(ram, 0xe2b029, 1)` | `(ram, 0xe2b029, 1), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9074 | `0x50bb50` | **INDIRECT** | `(ram, 0xe2b02c, 4)` | `(ram, 0xe2b02c, 4), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9075 | `0x50bb50` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9076 | `0x50bb54` | **PIECE** | `(unique, 0x10000fb2, 4)` | `(ram, 0xb001b6, 2), (ram, 0xb001b4, 2)` | Concatenate two values into a larger one |
| 9077 | `0x50bb58` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x10000fb2, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 9078 | `0x50bb60` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 9079 | `0x50bb64` | **CBRANCH** | `` | `(ram, 0x50bcb4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 9080 | `0x50bb68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4000, 1)` | Store value to memory address |
| 9081 | `0x50bb68` | **INDIRECT** | `(ram, 0x568, 8)` | `(ram, 0x568, 8), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9082 | `0x50bb68` | **INDIRECT** | `(ram, 0x734, 4)` | `(ram, 0x734, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9083 | `0x50bb68` | **INDIRECT** | `(ram, 0x989e54, 1)` | `(ram, 0x989e54, 1), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9084 | `0x50bb68` | **INDIRECT** | `(ram, 0x9bef08, 4)` | `(ram, 0x9bef08, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9085 | `0x50bb68` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9086 | `0x50bb68` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9087 | `0x50bb68` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9088 | `0x50bb68` | **INDIRECT** | `(ram, 0xb001b4, 2)` | `(ram, 0xb001b4, 2), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9089 | `0x50bb68` | **INDIRECT** | `(ram, 0xb001b6, 2)` | `(ram, 0xb001b6, 2), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9090 | `0x50bb68` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9091 | `0x50bb68` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9092 | `0x50bb68` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9093 | `0x50bb68` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9094 | `0x50bb68` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9095 | `0x50bb68` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9096 | `0x50bb68` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9097 | `0x50bb68` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9098 | `0x50bb68` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9099 | `0x50bb68` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9100 | `0x50bb68` | **INDIRECT** | `(ram, 0xcbb638, 4)` | `(ram, 0xcbb638, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9101 | `0x50bb68` | **INDIRECT** | `(ram, 0xcbb63c, 8)` | `(ram, 0xcbb63c, 8), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9102 | `0x50bb68` | **INDIRECT** | `(ram, 0xcbb644, 4)` | `(ram, 0xcbb644, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9103 | `0x50bb68` | **INDIRECT** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9104 | `0x50bb68` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9105 | `0x50bb68` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9106 | `0x50bb68` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9107 | `0x50bb68` | **INDIRECT** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9108 | `0x50bb68` | **INDIRECT** | `(ram, 0xd20dfd, 1)` | `(ram, 0xd20dfd, 1), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9109 | `0x50bb68` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9110 | `0x50bb68` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9111 | `0x50bb68` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9112 | `0x50bb68` | **INDIRECT** | `(ram, 0xe2b029, 1)` | `(ram, 0xe2b029, 1), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9113 | `0x50bb68` | **INDIRECT** | `(ram, 0xe2b02c, 4)` | `(ram, 0xe2b02c, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9114 | `0x50bb68` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9115 | `0x50bb68` | **PTRSUB** | `(unique, 0x10002012, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9116 | `0x50bb68` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10002012, 8), (const, 0x574, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 9117 | `0x50bb6c` | **BRANCH** | `` | `(ram, 0x50bd40, 1)` | Unconditional jump to target address |
| 9118 | `0x50bb6c` | **COPY** | `(unique, 0x10002554, 4)` | `(ram, 0xb001ac, 4)` | Direct copy/assignment of a value |
| 9119 | `0x50bb70` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 9120 | `0x50bb70` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (register, 0x4098, 8), (register, 0x4098, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 9121 | `0x50bb74` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 9122 | `0x50bb74` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (register, 0x4098, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 9123 | `0x50bb74` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (register, 0x40a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 9124 | `0x50bb74` | **PTRSUB** | `(unique, 0x10001790, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9125 | `0x50bb74` | **PTRSUB** | `(unique, 0x10002022, 8)` | `(unique, 0x10001790, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9126 | `0x50bb74` | **PTRSUB** | `(unique, 0x10002204, 8)` | `(unique, 0x10002022, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9127 | `0x50bb74` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10002204, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 9128 | `0x50bb78` | **PTRSUB** | `(unique, 0x100017a0, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9129 | `0x50bb78` | **PTRSUB** | `(unique, 0x10002032, 8)` | `(unique, 0x100017a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9130 | `0x50bb78` | **PTRSUB** | `(unique, 0x10002214, 8)` | `(unique, 0x10002032, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9131 | `0x50bb78` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10002214, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 9132 | `0x50bb84` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 9133 | `0x50bb88` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 9134 | `0x50bb8c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 9135 | `0x50bb8c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10002490, 8), (unique, 0x10002498, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 9136 | `0x50bb8c` | **COPY** | `(unique, 0x10002490, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 9137 | `0x50bb8c` | **COPY** | `(unique, 0x10002498, 8)` | `(unique, 0x10002974, 8)` | Direct copy/assignment of a value |
| 9138 | `0x50bb8c` | **CAST** | `(unique, 0x10002974, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 9139 | `0x50bb90` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0x10002224, 8)` | Load value from memory address |
| 9140 | `0x50bb90` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 9141 | `0x50bb90` | **PTRSUB** | `(unique, 0x100017b8, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9142 | `0x50bb90` | **PTRSUB** | `(unique, 0x100017c0, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9143 | `0x50bb90` | **PTRSUB** | `(unique, 0x10002042, 8)` | `(unique, 0x100017b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9144 | `0x50bb90` | **PTRSUB** | `(unique, 0x1000204a, 8)` | `(unique, 0x100017c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9145 | `0x50bb90` | **PTRSUB** | `(unique, 0x10002224, 8)` | `(unique, 0x10002042, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9146 | `0x50bb90` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(unique, 0x1000204a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 9147 | `0x50bb94` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 9148 | `0x50bb94` | **PTRSUB** | `(unique, 0x100017d0, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9149 | `0x50bb94` | **PTRSUB** | `(unique, 0x1000205a, 8)` | `(unique, 0x100017d0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9150 | `0x50bb94` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000205a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 9151 | `0x50bb98` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3264a0, 8), (register, 0x40a0, 8), (register, 0x4098, 8)` | Direct function call |
| 9152 | `0x50bb98` | **INDIRECT** | `(ram, 0x568, 8)` | `(ram, 0x568, 8), (const, 0x136e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9153 | `0x50bb98` | **INDIRECT** | `(ram, 0x734, 4)` | `(ram, 0x734, 4), (const, 0x136e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9154 | `0x50bb98` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0x136e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9155 | `0x50bb98` | **INDIRECT** | `(stack, 0xfffffffffffffd9c, 8)` | `(stack, 0xfffffffffffffd9c, 8), (const, 0x136e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9156 | `0x50bb98` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x136e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9157 | `0x50bb98` | **INDIRECT** | `(ram, 0x989e54, 1)` | `(ram, 0x989e54, 1), (const, 0x136e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9158 | `0x50bb98` | **INDIRECT** | `(ram, 0x9bef08, 4)` | `(ram, 0x9bef08, 4), (const, 0x136e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9159 | `0x50bb98` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0x136e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9160 | `0x50bb98` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x136e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9161 | `0x50bb98` | **SUBPIECE** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 9162 | `0x50bb98` | **SUBPIECE** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ac, 4), (const, 0x2, 4)` | Extract a sub-piece (byte range) from a larger value |
| 9163 | `0x50bb98` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x136e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9164 | `0x50bb98` | **INDIRECT** | `(ram, 0xb001b4, 2)` | `(ram, 0xb001b4, 2), (const, 0x136e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9165 | `0x50bb98` | **INDIRECT** | `(ram, 0xb001b6, 2)` | `(ram, 0xb001b6, 2), (const, 0x136e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9166 | `0x50bb98` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x136e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9167 | `0x50bb98` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x136e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9168 | `0x50bb98` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x136e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9169 | `0x50bb98` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x136e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9170 | `0x50bb98` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x136e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9171 | `0x50bb98` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x136e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9172 | `0x50bb98` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x136e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9173 | `0x50bb98` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x136e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9174 | `0x50bb98` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0x136e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9175 | `0x50bb98` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x136e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9176 | `0x50bb98` | **INDIRECT** | `(ram, 0xcbb638, 4)` | `(ram, 0xcbb638, 4), (const, 0x136e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9177 | `0x50bb98` | **INDIRECT** | `(ram, 0xcbb63c, 8)` | `(ram, 0xcbb63c, 8), (const, 0x136e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9178 | `0x50bb98` | **INDIRECT** | `(ram, 0xcbb644, 4)` | `(ram, 0xcbb644, 4), (const, 0x136e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9179 | `0x50bb98` | **INDIRECT** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1), (const, 0x136e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9180 | `0x50bb98` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x136e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9181 | `0x50bb98` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x136e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9182 | `0x50bb98` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x136e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9183 | `0x50bb98` | **INDIRECT** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (const, 0x136e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9184 | `0x50bb98` | **INDIRECT** | `(ram, 0xd20dfd, 1)` | `(ram, 0xd20dfd, 1), (const, 0x136e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9185 | `0x50bb98` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x136e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9186 | `0x50bb98` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x136e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9187 | `0x50bb98` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x136e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9188 | `0x50bb98` | **INDIRECT** | `(ram, 0xe2b029, 1)` | `(ram, 0xe2b029, 1), (const, 0x136e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9189 | `0x50bb98` | **INDIRECT** | `(ram, 0xe2b02c, 4)` | `(ram, 0xe2b02c, 4), (const, 0x136e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9190 | `0x50bb98` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x136e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9191 | `0x50bba0` | **PTRSUB** | `(unique, 0x1000297c, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd98, 8)` | Pointer subtraction or struct field offset access |
| 9192 | `0x50bba0` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x1000297c, 8)` | Type cast without changing bit representation |
| 9193 | `0x50bbac` | **CALL** | `` | `(ram, 0x321de0, 8), (unique, 0x23700, 8), (register, 0x40a0, 8), (reg...` | Direct function call |
| 9194 | `0x50bbac` | **INDIRECT** | `(ram, 0x568, 8)` | `(ram, 0x568, 8), (const, 0x137b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9195 | `0x50bbac` | **INDIRECT** | `(ram, 0x734, 4)` | `(ram, 0x734, 4), (const, 0x137b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9196 | `0x50bbac` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0x137b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9197 | `0x50bbac` | **INDIRECT** | `(stack, 0xfffffffffffffd9c, 8)` | `(stack, 0xfffffffffffffd9c, 8), (const, 0x137b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9198 | `0x50bbac` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x137b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9199 | `0x50bbac` | **INDIRECT** | `(ram, 0x989e54, 1)` | `(ram, 0x989e54, 1), (const, 0x137b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9200 | `0x50bbac` | **INDIRECT** | `(ram, 0x9bef08, 4)` | `(ram, 0x9bef08, 4), (const, 0x137b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9201 | `0x50bbac` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0x137b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9202 | `0x50bbac` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x137b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9203 | `0x50bbac` | **SUBPIECE** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 9204 | `0x50bbac` | **SUBPIECE** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ac, 4), (const, 0x2, 4)` | Extract a sub-piece (byte range) from a larger value |
| 9205 | `0x50bbac` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x137b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9206 | `0x50bbac` | **INDIRECT** | `(ram, 0xb001b4, 2)` | `(ram, 0xb001b4, 2), (const, 0x137b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9207 | `0x50bbac` | **INDIRECT** | `(ram, 0xb001b6, 2)` | `(ram, 0xb001b6, 2), (const, 0x137b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9208 | `0x50bbac` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x137b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9209 | `0x50bbac` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x137b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9210 | `0x50bbac` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x137b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9211 | `0x50bbac` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x137b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9212 | `0x50bbac` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x137b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9213 | `0x50bbac` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x137b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9214 | `0x50bbac` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x137b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9215 | `0x50bbac` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x137b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9216 | `0x50bbac` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0x137b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9217 | `0x50bbac` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x137b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9218 | `0x50bbac` | **INDIRECT** | `(ram, 0xcbb638, 4)` | `(ram, 0xcbb638, 4), (const, 0x137b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9219 | `0x50bbac` | **INDIRECT** | `(ram, 0xcbb63c, 8)` | `(ram, 0xcbb63c, 8), (const, 0x137b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9220 | `0x50bbac` | **INDIRECT** | `(ram, 0xcbb644, 4)` | `(ram, 0xcbb644, 4), (const, 0x137b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9221 | `0x50bbac` | **INDIRECT** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1), (const, 0x137b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9222 | `0x50bbac` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x137b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9223 | `0x50bbac` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x137b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9224 | `0x50bbac` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x137b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9225 | `0x50bbac` | **INDIRECT** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (const, 0x137b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9226 | `0x50bbac` | **INDIRECT** | `(ram, 0xd20dfd, 1)` | `(ram, 0xd20dfd, 1), (const, 0x137b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9227 | `0x50bbac` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x137b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9228 | `0x50bbac` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x137b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9229 | `0x50bbac` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x137b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9230 | `0x50bbac` | **INDIRECT** | `(ram, 0xe2b029, 1)` | `(ram, 0xe2b029, 1), (const, 0x137b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9231 | `0x50bbac` | **INDIRECT** | `(ram, 0xe2b02c, 4)` | `(ram, 0xe2b02c, 4), (const, 0x137b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9232 | `0x50bbac` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x137b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9233 | `0x50bbb0` | **PTRSUB** | `(unique, 0x10002984, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd98, 8)` | Pointer subtraction or struct field offset access |
| 9234 | `0x50bbb0` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10002984, 8)` | Type cast without changing bit representation |
| 9235 | `0x50bbb8` | **CALL** | `` | `(ram, 0x323e00, 8), (unique, 0x23700, 8), (register, 0x4098, 8)` | Direct function call |
| 9236 | `0x50bbb8` | **INDIRECT** | `(ram, 0x568, 8)` | `(ram, 0x568, 8), (const, 0x1385, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9237 | `0x50bbb8` | **INDIRECT** | `(ram, 0x734, 4)` | `(ram, 0x734, 4), (const, 0x1385, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9238 | `0x50bbb8` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0x1385, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9239 | `0x50bbb8` | **INDIRECT** | `(stack, 0xfffffffffffffd9c, 8)` | `(stack, 0xfffffffffffffd9c, 8), (const, 0x1385, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9240 | `0x50bbb8` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x1385, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9241 | `0x50bbb8` | **INDIRECT** | `(ram, 0x989e54, 1)` | `(ram, 0x989e54, 1), (const, 0x1385, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9242 | `0x50bbb8` | **INDIRECT** | `(ram, 0x9bef08, 4)` | `(ram, 0x9bef08, 4), (const, 0x1385, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9243 | `0x50bbb8` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0x1385, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9244 | `0x50bbb8` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x1385, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9245 | `0x50bbb8` | **SUBPIECE** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 9246 | `0x50bbb8` | **SUBPIECE** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ac, 4), (const, 0x2, 4)` | Extract a sub-piece (byte range) from a larger value |
| 9247 | `0x50bbb8` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x1385, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9248 | `0x50bbb8` | **INDIRECT** | `(ram, 0xb001b4, 2)` | `(ram, 0xb001b4, 2), (const, 0x1385, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9249 | `0x50bbb8` | **INDIRECT** | `(ram, 0xb001b6, 2)` | `(ram, 0xb001b6, 2), (const, 0x1385, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9250 | `0x50bbb8` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x1385, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9251 | `0x50bbb8` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x1385, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9252 | `0x50bbb8` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x1385, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9253 | `0x50bbb8` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x1385, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9254 | `0x50bbb8` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x1385, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9255 | `0x50bbb8` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x1385, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9256 | `0x50bbb8` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x1385, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9257 | `0x50bbb8` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x1385, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9258 | `0x50bbb8` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0x1385, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9259 | `0x50bbb8` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x1385, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9260 | `0x50bbb8` | **INDIRECT** | `(ram, 0xcbb638, 4)` | `(ram, 0xcbb638, 4), (const, 0x1385, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9261 | `0x50bbb8` | **INDIRECT** | `(ram, 0xcbb63c, 8)` | `(ram, 0xcbb63c, 8), (const, 0x1385, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9262 | `0x50bbb8` | **INDIRECT** | `(ram, 0xcbb644, 4)` | `(ram, 0xcbb644, 4), (const, 0x1385, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9263 | `0x50bbb8` | **INDIRECT** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1), (const, 0x1385, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9264 | `0x50bbb8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1385, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9265 | `0x50bbb8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x1385, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9266 | `0x50bbb8` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x1385, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9267 | `0x50bbb8` | **INDIRECT** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (const, 0x1385, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9268 | `0x50bbb8` | **INDIRECT** | `(ram, 0xd20dfd, 1)` | `(ram, 0xd20dfd, 1), (const, 0x1385, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9269 | `0x50bbb8` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x1385, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9270 | `0x50bbb8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1385, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9271 | `0x50bbb8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1385, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9272 | `0x50bbb8` | **INDIRECT** | `(ram, 0xe2b029, 1)` | `(ram, 0xe2b029, 1), (const, 0x1385, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9273 | `0x50bbb8` | **INDIRECT** | `(ram, 0xe2b02c, 4)` | `(ram, 0xe2b02c, 4), (const, 0x1385, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9274 | `0x50bbb8` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x1385, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9275 | `0x50bbbc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 9276 | `0x50bbbc` | **PTRSUB** | `(unique, 0x100017f0, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9277 | `0x50bbbc` | **PTRSUB** | `(unique, 0x1000206a, 8)` | `(unique, 0x100017f0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9278 | `0x50bbbc` | **PTRSUB** | `(unique, 0x1000223c, 8)` | `(unique, 0x1000206a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9279 | `0x50bbbc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000223c, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 9280 | `0x50bbc0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 9281 | `0x50bbc0` | **CBRANCH** | `` | `(ram, 0x50bcec, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 9282 | `0x50bbc4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x47c00, 4)` | Store value to memory address |
| 9283 | `0x50bbc4` | **INDIRECT** | `(ram, 0x568, 8)` | `(ram, 0x568, 8), (const, 0x138b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9284 | `0x50bbc4` | **INDIRECT** | `(ram, 0x734, 4)` | `(ram, 0x734, 4), (const, 0x138b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9285 | `0x50bbc4` | **INDIRECT** | `(ram, 0x989e54, 1)` | `(ram, 0x989e54, 1), (const, 0x138b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9286 | `0x50bbc4` | **INDIRECT** | `(ram, 0x9bef08, 4)` | `(ram, 0x9bef08, 4), (const, 0x138b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9287 | `0x50bbc4` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0x138b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9288 | `0x50bbc4` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x138b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9289 | `0x50bbc4` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x138b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9290 | `0x50bbc4` | **INDIRECT** | `(ram, 0xb001b4, 2)` | `(ram, 0xb001b4, 2), (const, 0x138b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9291 | `0x50bbc4` | **INDIRECT** | `(ram, 0xb001b6, 2)` | `(ram, 0xb001b6, 2), (const, 0x138b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9292 | `0x50bbc4` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x138b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9293 | `0x50bbc4` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x138b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9294 | `0x50bbc4` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x138b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9295 | `0x50bbc4` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x138b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9296 | `0x50bbc4` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x138b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9297 | `0x50bbc4` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x138b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9298 | `0x50bbc4` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x138b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9299 | `0x50bbc4` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x138b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9300 | `0x50bbc4` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0x138b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9301 | `0x50bbc4` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x138b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9302 | `0x50bbc4` | **INDIRECT** | `(ram, 0xcbb638, 4)` | `(ram, 0xcbb638, 4), (const, 0x138b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9303 | `0x50bbc4` | **INDIRECT** | `(ram, 0xcbb63c, 8)` | `(ram, 0xcbb63c, 8), (const, 0x138b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9304 | `0x50bbc4` | **INDIRECT** | `(ram, 0xcbb644, 4)` | `(ram, 0xcbb644, 4), (const, 0x138b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9305 | `0x50bbc4` | **INDIRECT** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1), (const, 0x138b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9306 | `0x50bbc4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x138b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9307 | `0x50bbc4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x138b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9308 | `0x50bbc4` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x138b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9309 | `0x50bbc4` | **INDIRECT** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (const, 0x138b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9310 | `0x50bbc4` | **INDIRECT** | `(ram, 0xd20dfd, 1)` | `(ram, 0xd20dfd, 1), (const, 0x138b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9311 | `0x50bbc4` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x138b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9312 | `0x50bbc4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x138b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9313 | `0x50bbc4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x138b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9314 | `0x50bbc4` | **INDIRECT** | `(ram, 0xe2b029, 1)` | `(ram, 0xe2b029, 1), (const, 0x138b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9315 | `0x50bbc4` | **INDIRECT** | `(ram, 0xe2b02c, 4)` | `(ram, 0xe2b02c, 4), (const, 0x138b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9316 | `0x50bbc4` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x138b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9317 | `0x50bbc4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 9318 | `0x50bbc8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 9319 | `0x50bbc8` | **PTRSUB** | `(unique, 0x10001808, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9320 | `0x50bbc8` | **PTRSUB** | `(unique, 0x1000207a, 8)` | `(unique, 0x10001808, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9321 | `0x50bbc8` | **PTRSUB** | `(unique, 0x1000224c, 8)` | `(unique, 0x1000207a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9322 | `0x50bbc8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000224c, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 9323 | `0x50bbcc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48000, 4)` | Store value to memory address |
| 9324 | `0x50bbcc` | **INDIRECT** | `(ram, 0x568, 8)` | `(ram, 0x568, 8), (const, 0x138f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9325 | `0x50bbcc` | **INDIRECT** | `(ram, 0x734, 4)` | `(ram, 0x734, 4), (const, 0x138f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9326 | `0x50bbcc` | **INDIRECT** | `(ram, 0x989e54, 1)` | `(ram, 0x989e54, 1), (const, 0x138f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9327 | `0x50bbcc` | **INDIRECT** | `(ram, 0x9bef08, 4)` | `(ram, 0x9bef08, 4), (const, 0x138f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9328 | `0x50bbcc` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0x138f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9329 | `0x50bbcc` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x138f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9330 | `0x50bbcc` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x138f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9331 | `0x50bbcc` | **INDIRECT** | `(ram, 0xb001b4, 2)` | `(ram, 0xb001b4, 2), (const, 0x138f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9332 | `0x50bbcc` | **INDIRECT** | `(ram, 0xb001b6, 2)` | `(ram, 0xb001b6, 2), (const, 0x138f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9333 | `0x50bbcc` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x138f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9334 | `0x50bbcc` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x138f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9335 | `0x50bbcc` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x138f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9336 | `0x50bbcc` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x138f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9337 | `0x50bbcc` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x138f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9338 | `0x50bbcc` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x138f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9339 | `0x50bbcc` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x138f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9340 | `0x50bbcc` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x138f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9341 | `0x50bbcc` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0x138f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9342 | `0x50bbcc` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x138f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9343 | `0x50bbcc` | **INDIRECT** | `(ram, 0xcbb638, 4)` | `(ram, 0xcbb638, 4), (const, 0x138f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9344 | `0x50bbcc` | **INDIRECT** | `(ram, 0xcbb63c, 8)` | `(ram, 0xcbb63c, 8), (const, 0x138f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9345 | `0x50bbcc` | **INDIRECT** | `(ram, 0xcbb644, 4)` | `(ram, 0xcbb644, 4), (const, 0x138f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9346 | `0x50bbcc` | **INDIRECT** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1), (const, 0x138f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9347 | `0x50bbcc` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x138f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9348 | `0x50bbcc` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x138f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9349 | `0x50bbcc` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x138f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9350 | `0x50bbcc` | **INDIRECT** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (const, 0x138f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9351 | `0x50bbcc` | **INDIRECT** | `(ram, 0xd20dfd, 1)` | `(ram, 0xd20dfd, 1), (const, 0x138f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9352 | `0x50bbcc` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x138f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9353 | `0x50bbcc` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x138f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9354 | `0x50bbcc` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x138f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9355 | `0x50bbcc` | **INDIRECT** | `(ram, 0xe2b029, 1)` | `(ram, 0xe2b029, 1), (const, 0x138f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9356 | `0x50bbcc` | **INDIRECT** | `(ram, 0xe2b02c, 4)` | `(ram, 0xe2b02c, 4), (const, 0x138f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9357 | `0x50bbcc` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x138f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9358 | `0x50bbcc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 9359 | `0x50bbd0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 9360 | `0x50bbd0` | **PTRSUB** | `(unique, 0x10001820, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9361 | `0x50bbd0` | **PTRSUB** | `(unique, 0x1000208a, 8)` | `(unique, 0x10001820, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9362 | `0x50bbd0` | **PTRSUB** | `(unique, 0x1000225c, 8)` | `(unique, 0x1000208a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9363 | `0x50bbd0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000225c, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 9364 | `0x50bbd4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 9365 | `0x50bbd4` | **INDIRECT** | `(ram, 0x568, 8)` | `(ram, 0x568, 8), (const, 0x1393, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9366 | `0x50bbd4` | **INDIRECT** | `(ram, 0x734, 4)` | `(ram, 0x734, 4), (const, 0x1393, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9367 | `0x50bbd4` | **INDIRECT** | `(ram, 0x989e54, 1)` | `(ram, 0x989e54, 1), (const, 0x1393, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9368 | `0x50bbd4` | **INDIRECT** | `(ram, 0x9bef08, 4)` | `(ram, 0x9bef08, 4), (const, 0x1393, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9369 | `0x50bbd4` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0x1393, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9370 | `0x50bbd4` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x1393, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9371 | `0x50bbd4` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x1393, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9372 | `0x50bbd4` | **INDIRECT** | `(ram, 0xb001b4, 2)` | `(ram, 0xb001b4, 2), (const, 0x1393, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9373 | `0x50bbd4` | **INDIRECT** | `(ram, 0xb001b6, 2)` | `(ram, 0xb001b6, 2), (const, 0x1393, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9374 | `0x50bbd4` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x1393, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9375 | `0x50bbd4` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x1393, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9376 | `0x50bbd4` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x1393, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9377 | `0x50bbd4` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x1393, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9378 | `0x50bbd4` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x1393, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9379 | `0x50bbd4` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x1393, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9380 | `0x50bbd4` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x1393, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9381 | `0x50bbd4` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x1393, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9382 | `0x50bbd4` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0x1393, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9383 | `0x50bbd4` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x1393, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9384 | `0x50bbd4` | **INDIRECT** | `(ram, 0xcbb638, 4)` | `(ram, 0xcbb638, 4), (const, 0x1393, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9385 | `0x50bbd4` | **INDIRECT** | `(ram, 0xcbb63c, 8)` | `(ram, 0xcbb63c, 8), (const, 0x1393, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9386 | `0x50bbd4` | **INDIRECT** | `(ram, 0xcbb644, 4)` | `(ram, 0xcbb644, 4), (const, 0x1393, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9387 | `0x50bbd4` | **INDIRECT** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1), (const, 0x1393, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9388 | `0x50bbd4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1393, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9389 | `0x50bbd4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x1393, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9390 | `0x50bbd4` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x1393, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9391 | `0x50bbd4` | **INDIRECT** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (const, 0x1393, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9392 | `0x50bbd4` | **INDIRECT** | `(ram, 0xd20dfd, 1)` | `(ram, 0xd20dfd, 1), (const, 0x1393, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9393 | `0x50bbd4` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x1393, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9394 | `0x50bbd4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1393, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9395 | `0x50bbd4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1393, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9396 | `0x50bbd4` | **INDIRECT** | `(ram, 0xe2b029, 1)` | `(ram, 0xe2b029, 1), (const, 0x1393, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9397 | `0x50bbd4` | **INDIRECT** | `(ram, 0xe2b02c, 4)` | `(ram, 0xe2b02c, 4), (const, 0x1393, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9398 | `0x50bbd4` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x1393, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9399 | `0x50bbd4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 9400 | `0x50bbd8` | **BRANCH** | `` | `(ram, 0x50bcf4, 1)` | Unconditional jump to target address |
| 9401 | `0x50bbdc` | **COPY** | `(register, 0x4008, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 9402 | `0x50bbe0` | **BRANCH** | `` | `(ram, 0x50bd2c, 1)` | Unconditional jump to target address |
| 9403 | `0x50bbe0` | **COPY** | `(unique, 0x100024b8, 8)` | `(unique, 0x10001a12, 8)` | Direct copy/assignment of a value |
| 9404 | `0x50bbe0` | **COPY** | `(unique, 0x100024f0, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 9405 | `0x50bbe4` | **COPY** | `(register, 0x4008, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 9406 | `0x50bbe4` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 9407 | `0x50bbe8` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 9408 | `0x50bbe8` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(register, 0x4008, 8), (register, 0x4008, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 9409 | `0x50bbec` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32a450, 8), (register, 0x4000, 8), (register, 0x4008, 8), (co...` | Direct function call |
| 9410 | `0x50bbec` | **INDIRECT** | `(ram, 0x568, 8)` | `(ram, 0x568, 8), (const, 0xad7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9411 | `0x50bbec` | **INDIRECT** | `(ram, 0x734, 4)` | `(ram, 0x734, 4), (const, 0xad7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9412 | `0x50bbec` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0xad7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9413 | `0x50bbec` | **INDIRECT** | `(stack, 0xfffffffffffffd9c, 8)` | `(stack, 0xfffffffffffffd9c, 8), (const, 0xad7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9414 | `0x50bbec` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0xad7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9415 | `0x50bbec` | **INDIRECT** | `(ram, 0x989e54, 1)` | `(ram, 0x989e54, 1), (const, 0xad7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9416 | `0x50bbec` | **INDIRECT** | `(ram, 0x9bef08, 4)` | `(ram, 0x9bef08, 4), (const, 0xad7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9417 | `0x50bbec` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0xad7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9418 | `0x50bbec` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0xad7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9419 | `0x50bbec` | **SUBPIECE** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 9420 | `0x50bbec` | **SUBPIECE** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ac, 4), (const, 0x2, 4)` | Extract a sub-piece (byte range) from a larger value |
| 9421 | `0x50bbec` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xad7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9422 | `0x50bbec` | **INDIRECT** | `(ram, 0xb001b4, 2)` | `(ram, 0xb001b4, 2), (const, 0xad7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9423 | `0x50bbec` | **INDIRECT** | `(ram, 0xb001b6, 2)` | `(ram, 0xb001b6, 2), (const, 0xad7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9424 | `0x50bbec` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xad7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9425 | `0x50bbec` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xad7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9426 | `0x50bbec` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xad7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9427 | `0x50bbec` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xad7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9428 | `0x50bbec` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xad7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9429 | `0x50bbec` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0xad7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9430 | `0x50bbec` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0xad7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9431 | `0x50bbec` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0xad7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9432 | `0x50bbec` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0xad7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9433 | `0x50bbec` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xad7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9434 | `0x50bbec` | **INDIRECT** | `(ram, 0xcbb638, 4)` | `(ram, 0xcbb638, 4), (const, 0xad7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9435 | `0x50bbec` | **INDIRECT** | `(ram, 0xcbb63c, 8)` | `(ram, 0xcbb63c, 8), (const, 0xad7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9436 | `0x50bbec` | **INDIRECT** | `(ram, 0xcbb644, 4)` | `(ram, 0xcbb644, 4), (const, 0xad7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9437 | `0x50bbec` | **INDIRECT** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1), (const, 0xad7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9438 | `0x50bbec` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xad7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9439 | `0x50bbec` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xad7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9440 | `0x50bbec` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xad7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9441 | `0x50bbec` | **INDIRECT** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (const, 0xad7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9442 | `0x50bbec` | **INDIRECT** | `(ram, 0xd20dfd, 1)` | `(ram, 0xd20dfd, 1), (const, 0xad7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9443 | `0x50bbec` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0xad7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9444 | `0x50bbec` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xad7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9445 | `0x50bbec` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xad7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9446 | `0x50bbec` | **INDIRECT** | `(ram, 0xe2b029, 1)` | `(ram, 0xe2b029, 1), (const, 0xad7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9447 | `0x50bbec` | **INDIRECT** | `(ram, 0xe2b02c, 4)` | `(ram, 0xe2b02c, 4), (const, 0xad7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9448 | `0x50bbec` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xad7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9449 | `0x50bbf0` | **BRANCH** | `` | `(ram, 0x50bd30, 1)` | Unconditional jump to target address |
| 9450 | `0x50bbf4` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 9451 | `0x50bbf4` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 9452 | `0x50bbf8` | **LOAD** | `(unique, 0x10002464, 4)` | `(const, 0x1b1, 4), (unique, 0x10001840, 8)` | Load value from memory address |
| 9453 | `0x50bbf8` | **PTRADD** | `(unique, 0x10001838, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x198, 8)` | Pointer arithmetic with element-size scaling |
| 9454 | `0x50bbf8` | **PTRSUB** | `(unique, 0x10001840, 8)` | `(unique, 0x10001838, 8), (const, 0xbc, 8)` | Pointer subtraction or struct field offset access |
| 9455 | `0x50bbfc` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000c1a, 1), (const, 0x0, 4)` | Integer equality comparison (==) |
| 9456 | `0x50bbfc` | **CBRANCH** | `` | `(ram, 0x50bac4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 9457 | `0x50bbfc` | **INT_AND** | `(unique, 0x10000c1a, 1)` | `(unique, 0x10002658, 4), (const, 0x100, 4)` | Bitwise AND |
| 9458 | `0x50bbfc` | **CAST** | `(unique, 0x10002658, 4)` | `(unique, 0x10002464, 4)` | Type cast without changing bit representation |
| 9459 | `0x50bc00` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 9460 | `0x50bc00` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 9461 | `0x50bc00` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 9462 | `0x50bc04` | **LOAD** | `(unique, 0x10002468, 4)` | `(const, 0x1b1, 4), (unique, 0x10001858, 8)` | Load value from memory address |
| 9463 | `0x50bc04` | **PTRADD** | `(unique, 0x10001850, 8)` | `(register, 0x4040, 8), (const, 0x3, 8), (const, 0x198, 8)` | Pointer arithmetic with element-size scaling |
| 9464 | `0x50bc04` | **PTRSUB** | `(unique, 0x10001858, 8)` | `(unique, 0x10001850, 8), (const, 0xbc, 8)` | Pointer subtraction or struct field offset access |
| 9465 | `0x50bc08` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000c1b, 1), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 9466 | `0x50bc08` | **CBRANCH** | `` | `(ram, 0x50bad0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 9467 | `0x50bc08` | **INT_AND** | `(unique, 0x10000c1b, 1)` | `(unique, 0x10002674, 4), (const, 0x100, 4)` | Bitwise AND |
| 9468 | `0x50bc08` | **CAST** | `(unique, 0x10002674, 4)` | `(unique, 0x10002468, 4)` | Type cast without changing bit representation |
| 9469 | `0x50bc0c` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 9470 | `0x50bc0c` | **CBRANCH** | `` | `(ram, 0x50bd0c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 9471 | `0x50bc0c` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 9472 | `0x50bc0c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 9473 | `0x50bc0c` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (register, 0x40a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 9474 | `0x50bc0c` | **COPY** | `(unique, 0x100024d8, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 9475 | `0x50bc10` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 9476 | `0x50bc10` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 9477 | `0x50bc14` | **BRANCH** | `` | `(ram, 0x50bd2c, 1)` | Unconditional jump to target address |
| 9478 | `0x50bc14` | **COPY** | `(unique, 0x100024b0, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 9479 | `0x50bc14` | **COPY** | `(unique, 0x100024e8, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 9480 | `0x50bc20` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 9481 | `0x50bc20` | **INDIRECT** | `(ram, 0x568, 8)` | `(ram, 0x568, 8), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9482 | `0x50bc20` | **INDIRECT** | `(ram, 0x734, 4)` | `(ram, 0x734, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9483 | `0x50bc20` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9484 | `0x50bc20` | **INDIRECT** | `(stack, 0xfffffffffffffd9c, 8)` | `(stack, 0xfffffffffffffd9c, 8), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9485 | `0x50bc20` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9486 | `0x50bc20` | **INDIRECT** | `(ram, 0x989e54, 1)` | `(ram, 0x989e54, 1), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9487 | `0x50bc20` | **INDIRECT** | `(ram, 0x9bef08, 4)` | `(ram, 0x9bef08, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9488 | `0x50bc20` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9489 | `0x50bc20` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9490 | `0x50bc20` | **SUBPIECE** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 9491 | `0x50bc20` | **SUBPIECE** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ac, 4), (const, 0x2, 4)` | Extract a sub-piece (byte range) from a larger value |
| 9492 | `0x50bc20` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9493 | `0x50bc20` | **INDIRECT** | `(ram, 0xb001b4, 2)` | `(ram, 0xb001b4, 2), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9494 | `0x50bc20` | **INDIRECT** | `(ram, 0xb001b6, 2)` | `(ram, 0xb001b6, 2), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9495 | `0x50bc20` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9496 | `0x50bc20` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9497 | `0x50bc20` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9498 | `0x50bc20` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9499 | `0x50bc20` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9500 | `0x50bc20` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9501 | `0x50bc20` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9502 | `0x50bc20` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9503 | `0x50bc20` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9504 | `0x50bc20` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9505 | `0x50bc20` | **INDIRECT** | `(ram, 0xcbb638, 4)` | `(ram, 0xcbb638, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9506 | `0x50bc20` | **INDIRECT** | `(ram, 0xcbb63c, 8)` | `(ram, 0xcbb63c, 8), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9507 | `0x50bc20` | **INDIRECT** | `(ram, 0xcbb644, 4)` | `(ram, 0xcbb644, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9508 | `0x50bc20` | **INDIRECT** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9509 | `0x50bc20` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9510 | `0x50bc20` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9511 | `0x50bc20` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9512 | `0x50bc20` | **INDIRECT** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9513 | `0x50bc20` | **INDIRECT** | `(ram, 0xd20dfd, 1)` | `(ram, 0xd20dfd, 1), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9514 | `0x50bc20` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9515 | `0x50bc20` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9516 | `0x50bc20` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9517 | `0x50bc20` | **INDIRECT** | `(ram, 0xe2b029, 1)` | `(ram, 0xe2b029, 1), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9518 | `0x50bc20` | **INDIRECT** | `(ram, 0xe2b02c, 4)` | `(ram, 0xe2b02c, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9519 | `0x50bc20` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9520 | `0x50bc24` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 9521 | `0x50bc24` | **CBRANCH** | `` | `(ram, 0x50bd40, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 9522 | `0x50bc24` | **COPY** | `(unique, 0x10000dd0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 9523 | `0x50bc24` | **COPY** | `(unique, 0x10002544, 4)` | `(ram, 0xb001ac, 4)` | Direct copy/assignment of a value |
| 9524 | `0x50bc28` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(ram, 0xcba92f, 1)` | Zero-extend integer to a larger bit-width |
| 9525 | `0x50bc30` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 9526 | `0x50bc38` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 9527 | `0x50bc38` | **PTRSUB** | `(unique, 0x10001258, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 9528 | `0x50bc38` | **PTRSUB** | `(unique, 0x100019d0, 8)` | `(unique, 0x10001258, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 9529 | `0x50bc38` | **PTRADD** | `(unique, 0x1000209a, 8)` | `(unique, 0x100019d0, 8), (register, 0x4040, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 9530 | `0x50bc38` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000209a, 8), (const, 0xe, 8)` | Pointer subtraction or struct field offset access |
| 9531 | `0x50bc40` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0x16, 2), (unique, 0x4a500, 2)` | Unsigned integer less-than (<) |
| 9532 | `0x50bc40` | **CBRANCH** | `` | `(ram, 0x50bd40, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 9533 | `0x50bc48` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(register, 0x4048, 4), (const, 0x1f, 4)` | Bitwise AND |
| 9534 | `0x50bc48` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 9535 | `0x50bc48` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(const, 0x1, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 9536 | `0x50bc48` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 9537 | `0x50bc54` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x4f200, 4), (const, 0x440008, 4)` | Bitwise AND |
| 9538 | `0x50bc58` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 9539 | `0x50bc58` | **CBRANCH** | `` | `(ram, 0x50bd40, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 9540 | `0x50bc6c` | **PTRSUB** | `(unique, 0x10001248, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 9541 | `0x50bc6c` | **PTRSUB** | `(unique, 0x100019e8, 8)` | `(unique, 0x10001248, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 9542 | `0x50bc6c` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100019e8, 8), (register, 0x4040, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 9543 | `0x50bc70` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 9544 | `0x50bc70` | **INDIRECT** | `(ram, 0x568, 8)` | `(ram, 0x568, 8), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9545 | `0x50bc70` | **INDIRECT** | `(ram, 0x734, 4)` | `(ram, 0x734, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9546 | `0x50bc70` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9547 | `0x50bc70` | **INDIRECT** | `(stack, 0xfffffffffffffd9c, 8)` | `(stack, 0xfffffffffffffd9c, 8), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9548 | `0x50bc70` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9549 | `0x50bc70` | **INDIRECT** | `(ram, 0x989e54, 1)` | `(ram, 0x989e54, 1), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9550 | `0x50bc70` | **INDIRECT** | `(ram, 0x9bef08, 4)` | `(ram, 0x9bef08, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9551 | `0x50bc70` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9552 | `0x50bc70` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9553 | `0x50bc70` | **SUBPIECE** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 9554 | `0x50bc70` | **SUBPIECE** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ac, 4), (const, 0x2, 4)` | Extract a sub-piece (byte range) from a larger value |
| 9555 | `0x50bc70` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9556 | `0x50bc70` | **INDIRECT** | `(ram, 0xb001b4, 2)` | `(ram, 0xb001b4, 2), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9557 | `0x50bc70` | **INDIRECT** | `(ram, 0xb001b6, 2)` | `(ram, 0xb001b6, 2), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9558 | `0x50bc70` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9559 | `0x50bc70` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9560 | `0x50bc70` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9561 | `0x50bc70` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9562 | `0x50bc70` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9563 | `0x50bc70` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9564 | `0x50bc70` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9565 | `0x50bc70` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9566 | `0x50bc70` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9567 | `0x50bc70` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9568 | `0x50bc70` | **INDIRECT** | `(ram, 0xcbb638, 4)` | `(ram, 0xcbb638, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9569 | `0x50bc70` | **INDIRECT** | `(ram, 0xcbb63c, 8)` | `(ram, 0xcbb63c, 8), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9570 | `0x50bc70` | **INDIRECT** | `(ram, 0xcbb644, 4)` | `(ram, 0xcbb644, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9571 | `0x50bc70` | **INDIRECT** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9572 | `0x50bc70` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9573 | `0x50bc70` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9574 | `0x50bc70` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9575 | `0x50bc70` | **INDIRECT** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9576 | `0x50bc70` | **INDIRECT** | `(ram, 0xd20dfd, 1)` | `(ram, 0xd20dfd, 1), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9577 | `0x50bc70` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9578 | `0x50bc70` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9579 | `0x50bc70` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9580 | `0x50bc70` | **INDIRECT** | `(ram, 0xe2b029, 1)` | `(ram, 0xe2b029, 1), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9581 | `0x50bc70` | **INDIRECT** | `(ram, 0xe2b02c, 4)` | `(ram, 0xe2b02c, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9582 | `0x50bc70` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9583 | `0x50bc74` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 9584 | `0x50bc74` | **PTRSUB** | `(unique, 0x10001878, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9585 | `0x50bc74` | **PTRSUB** | `(unique, 0x100020b2, 8)` | `(unique, 0x10001878, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9586 | `0x50bc74` | **PTRSUB** | `(unique, 0x1000226c, 8)` | `(unique, 0x100020b2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9587 | `0x50bc74` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000226c, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 9588 | `0x50bc78` | **PTRSUB** | `(unique, 0x10001888, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9589 | `0x50bc78` | **PTRSUB** | `(unique, 0x100020c2, 8)` | `(unique, 0x10001888, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9590 | `0x50bc78` | **PTRSUB** | `(unique, 0x1000227c, 8)` | `(unique, 0x100020c2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9591 | `0x50bc78` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000227c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 9592 | `0x50bc84` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 9593 | `0x50bc88` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 9594 | `0x50bc8c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 9595 | `0x50bc8c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10002480, 8), (unique, 0x10002488, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 9596 | `0x50bc8c` | **COPY** | `(unique, 0x10002480, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 9597 | `0x50bc8c` | **COPY** | `(unique, 0x10002488, 8)` | `(unique, 0x100025ec, 8)` | Direct copy/assignment of a value |
| 9598 | `0x50bc8c` | **CAST** | `(unique, 0x100025ec, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 9599 | `0x50bc9c` | **CALL** | `` | `(ram, 0x320360, 8), (unique, 0x23700, 8), (unique, 0x100025f4, 8), (c...` | Direct function call |
| 9600 | `0x50bc9c` | **INDIRECT** | `(ram, 0x568, 8)` | `(ram, 0x568, 8), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9601 | `0x50bc9c` | **INDIRECT** | `(ram, 0x734, 4)` | `(ram, 0x734, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9602 | `0x50bc9c` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9603 | `0x50bc9c` | **INDIRECT** | `(stack, 0xfffffffffffffd9c, 8)` | `(stack, 0xfffffffffffffd9c, 8), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9604 | `0x50bc9c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9605 | `0x50bc9c` | **INDIRECT** | `(ram, 0x989e54, 1)` | `(ram, 0x989e54, 1), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9606 | `0x50bc9c` | **INDIRECT** | `(ram, 0x9bef08, 4)` | `(ram, 0x9bef08, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9607 | `0x50bc9c` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9608 | `0x50bc9c` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9609 | `0x50bc9c` | **SUBPIECE** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 9610 | `0x50bc9c` | **SUBPIECE** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ac, 4), (const, 0x2, 4)` | Extract a sub-piece (byte range) from a larger value |
| 9611 | `0x50bc9c` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9612 | `0x50bc9c` | **INDIRECT** | `(ram, 0xb001b4, 2)` | `(ram, 0xb001b4, 2), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9613 | `0x50bc9c` | **INDIRECT** | `(ram, 0xb001b6, 2)` | `(ram, 0xb001b6, 2), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9614 | `0x50bc9c` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9615 | `0x50bc9c` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9616 | `0x50bc9c` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9617 | `0x50bc9c` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9618 | `0x50bc9c` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9619 | `0x50bc9c` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9620 | `0x50bc9c` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9621 | `0x50bc9c` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9622 | `0x50bc9c` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9623 | `0x50bc9c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9624 | `0x50bc9c` | **INDIRECT** | `(ram, 0xcbb638, 4)` | `(ram, 0xcbb638, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9625 | `0x50bc9c` | **INDIRECT** | `(ram, 0xcbb63c, 8)` | `(ram, 0xcbb63c, 8), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9626 | `0x50bc9c` | **INDIRECT** | `(ram, 0xcbb644, 4)` | `(ram, 0xcbb644, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9627 | `0x50bc9c` | **INDIRECT** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9628 | `0x50bc9c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9629 | `0x50bc9c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9630 | `0x50bc9c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9631 | `0x50bc9c` | **INDIRECT** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9632 | `0x50bc9c` | **INDIRECT** | `(ram, 0xd20dfd, 1)` | `(ram, 0xd20dfd, 1), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9633 | `0x50bc9c` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9634 | `0x50bc9c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9635 | `0x50bc9c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9636 | `0x50bc9c` | **INDIRECT** | `(ram, 0xe2b029, 1)` | `(ram, 0xe2b029, 1), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9637 | `0x50bc9c` | **INDIRECT** | `(ram, 0xe2b02c, 4)` | `(ram, 0xe2b02c, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9638 | `0x50bc9c` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9639 | `0x50bc9c` | **PTRSUB** | `(unique, 0x100025f4, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 9640 | `0x50bca0` | **BRANCH** | `` | `(ram, 0x50bd3c, 1)` | Unconditional jump to target address |
| 9641 | `0x50bca4` | **INT_AND** | `(register, 0x4048, 8)` | `(unique, 0x10001a01, 8), (const, 0xfeffffffffffffff, 8)` | Bitwise AND |
| 9642 | `0x50bca8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100026b0, 8), (register, 0x4048, 8)` | Store value to memory address |
| 9643 | `0x50bca8` | **INDIRECT** | `(ram, 0x568, 8)` | `(ram, 0x568, 8), (const, 0x53e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9644 | `0x50bca8` | **INDIRECT** | `(ram, 0x734, 4)` | `(ram, 0x734, 4), (const, 0x53e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9645 | `0x50bca8` | **INDIRECT** | `(ram, 0x989e54, 1)` | `(ram, 0x989e54, 1), (const, 0x53e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9646 | `0x50bca8` | **INDIRECT** | `(ram, 0x9bef08, 4)` | `(ram, 0x9bef08, 4), (const, 0x53e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9647 | `0x50bca8` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0x53e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9648 | `0x50bca8` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x53e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9649 | `0x50bca8` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x53e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9650 | `0x50bca8` | **INDIRECT** | `(ram, 0xb001b4, 2)` | `(ram, 0xb001b4, 2), (const, 0x53e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9651 | `0x50bca8` | **INDIRECT** | `(ram, 0xb001b6, 2)` | `(ram, 0xb001b6, 2), (const, 0x53e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9652 | `0x50bca8` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x53e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9653 | `0x50bca8` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x53e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9654 | `0x50bca8` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x53e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9655 | `0x50bca8` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x53e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9656 | `0x50bca8` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x53e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9657 | `0x50bca8` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x53e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9658 | `0x50bca8` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x53e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9659 | `0x50bca8` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x53e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9660 | `0x50bca8` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0x53e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9661 | `0x50bca8` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x53e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9662 | `0x50bca8` | **INDIRECT** | `(ram, 0xcbb638, 4)` | `(ram, 0xcbb638, 4), (const, 0x53e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9663 | `0x50bca8` | **INDIRECT** | `(ram, 0xcbb63c, 8)` | `(ram, 0xcbb63c, 8), (const, 0x53e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9664 | `0x50bca8` | **INDIRECT** | `(ram, 0xcbb644, 4)` | `(ram, 0xcbb644, 4), (const, 0x53e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9665 | `0x50bca8` | **INDIRECT** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1), (const, 0x53e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9666 | `0x50bca8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x53e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9667 | `0x50bca8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x53e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9668 | `0x50bca8` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x53e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9669 | `0x50bca8` | **INDIRECT** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (const, 0x53e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9670 | `0x50bca8` | **INDIRECT** | `(ram, 0xd20dfd, 1)` | `(ram, 0xd20dfd, 1), (const, 0x53e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9671 | `0x50bca8` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x53e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9672 | `0x50bca8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x53e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9673 | `0x50bca8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x53e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9674 | `0x50bca8` | **INDIRECT** | `(ram, 0xe2b029, 1)` | `(ram, 0xe2b029, 1), (const, 0x53e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9675 | `0x50bca8` | **INDIRECT** | `(ram, 0xe2b02c, 4)` | `(ram, 0xe2b02c, 4), (const, 0x53e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9676 | `0x50bca8` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x53e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9677 | `0x50bca8` | **PTRSUB** | `(unique, 0x100020d2, 8)` | `(unique, 0x100019f8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9678 | `0x50bca8` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100020d2, 8), (const, 0x568, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 9679 | `0x50bca8` | **CAST** | `(unique, 0x100026b0, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 9680 | `0x50bcac` | **COPY** | `(register, 0x4008, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 9681 | `0x50bcb0` | **BRANCH** | `` | `(ram, 0x50bd34, 1)` | Unconditional jump to target address |
| 9682 | `0x50bcb4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4000, 1)` | Store value to memory address |
| 9683 | `0x50bcb4` | **INDIRECT** | `(ram, 0x568, 8)` | `(ram, 0x568, 8), (const, 0x24b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9684 | `0x50bcb4` | **INDIRECT** | `(ram, 0x734, 4)` | `(ram, 0x734, 4), (const, 0x24b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9685 | `0x50bcb4` | **INDIRECT** | `(ram, 0x989e54, 1)` | `(ram, 0x989e54, 1), (const, 0x24b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9686 | `0x50bcb4` | **INDIRECT** | `(ram, 0x9bef08, 4)` | `(ram, 0x9bef08, 4), (const, 0x24b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9687 | `0x50bcb4` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0x24b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9688 | `0x50bcb4` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x24b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9689 | `0x50bcb4` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x24b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9690 | `0x50bcb4` | **INDIRECT** | `(ram, 0xb001b4, 2)` | `(ram, 0xb001b4, 2), (const, 0x24b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9691 | `0x50bcb4` | **INDIRECT** | `(ram, 0xb001b6, 2)` | `(ram, 0xb001b6, 2), (const, 0x24b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9692 | `0x50bcb4` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x24b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9693 | `0x50bcb4` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x24b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9694 | `0x50bcb4` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x24b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9695 | `0x50bcb4` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x24b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9696 | `0x50bcb4` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x24b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9697 | `0x50bcb4` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x24b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9698 | `0x50bcb4` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x24b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9699 | `0x50bcb4` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x24b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9700 | `0x50bcb4` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0x24b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9701 | `0x50bcb4` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x24b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9702 | `0x50bcb4` | **INDIRECT** | `(ram, 0xcbb638, 4)` | `(ram, 0xcbb638, 4), (const, 0x24b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9703 | `0x50bcb4` | **INDIRECT** | `(ram, 0xcbb63c, 8)` | `(ram, 0xcbb63c, 8), (const, 0x24b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9704 | `0x50bcb4` | **INDIRECT** | `(ram, 0xcbb644, 4)` | `(ram, 0xcbb644, 4), (const, 0x24b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9705 | `0x50bcb4` | **INDIRECT** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1), (const, 0x24b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9706 | `0x50bcb4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x24b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9707 | `0x50bcb4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x24b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9708 | `0x50bcb4` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x24b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9709 | `0x50bcb4` | **INDIRECT** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (const, 0x24b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9710 | `0x50bcb4` | **INDIRECT** | `(ram, 0xd20dfd, 1)` | `(ram, 0xd20dfd, 1), (const, 0x24b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9711 | `0x50bcb4` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x24b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9712 | `0x50bcb4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x24b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9713 | `0x50bcb4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x24b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9714 | `0x50bcb4` | **INDIRECT** | `(ram, 0xe2b029, 1)` | `(ram, 0xe2b029, 1), (const, 0x24b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9715 | `0x50bcb4` | **INDIRECT** | `(ram, 0xe2b02c, 4)` | `(ram, 0xe2b02c, 4), (const, 0x24b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9716 | `0x50bcb4` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x24b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9717 | `0x50bcb4` | **PTRSUB** | `(unique, 0x100020e2, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9718 | `0x50bcb4` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100020e2, 8), (const, 0x575, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 9719 | `0x50bcb8` | **BRANCH** | `` | `(ram, 0x50bd40, 1)` | Unconditional jump to target address |
| 9720 | `0x50bcb8` | **COPY** | `(unique, 0x10002558, 4)` | `(ram, 0xb001ac, 4)` | Direct copy/assignment of a value |
| 9721 | `0x50bcc4` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 9722 | `0x50bcc8` | **COPY** | `(ram, 0xcc24cc, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 9723 | `0x50bccc` | **BRANCH** | `` | `(ram, 0x50bd40, 1)` | Unconditional jump to target address |
| 9724 | `0x50bcd4` | **CALL** | `` | `(ram, 0x32d400, 8), (unique, 0x100027f4, 8)` | Direct function call |
| 9725 | `0x50bcd4` | **INDIRECT** | `(ram, 0x568, 8)` | `(ram, 0x568, 8), (const, 0xb5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9726 | `0x50bcd4` | **INDIRECT** | `(ram, 0x734, 4)` | `(ram, 0x734, 4), (const, 0xb5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9727 | `0x50bcd4` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0xb5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9728 | `0x50bcd4` | **INDIRECT** | `(stack, 0xfffffffffffffd9c, 8)` | `(stack, 0xfffffffffffffd9c, 8), (const, 0xb5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9729 | `0x50bcd4` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0xb5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9730 | `0x50bcd4` | **INDIRECT** | `(ram, 0x989e54, 1)` | `(ram, 0x989e54, 1), (const, 0xb5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9731 | `0x50bcd4` | **INDIRECT** | `(ram, 0x9bef08, 4)` | `(ram, 0x9bef08, 4), (const, 0xb5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9732 | `0x50bcd4` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0xb5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9733 | `0x50bcd4` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0xb5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9734 | `0x50bcd4` | **SUBPIECE** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 9735 | `0x50bcd4` | **SUBPIECE** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ac, 4), (const, 0x2, 4)` | Extract a sub-piece (byte range) from a larger value |
| 9736 | `0x50bcd4` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xb5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9737 | `0x50bcd4` | **INDIRECT** | `(ram, 0xb001b4, 2)` | `(ram, 0xb001b4, 2), (const, 0xb5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9738 | `0x50bcd4` | **INDIRECT** | `(ram, 0xb001b6, 2)` | `(ram, 0xb001b6, 2), (const, 0xb5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9739 | `0x50bcd4` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xb5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9740 | `0x50bcd4` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xb5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9741 | `0x50bcd4` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xb5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9742 | `0x50bcd4` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xb5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9743 | `0x50bcd4` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xb5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9744 | `0x50bcd4` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0xb5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9745 | `0x50bcd4` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0xb5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9746 | `0x50bcd4` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0xb5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9747 | `0x50bcd4` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0xb5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9748 | `0x50bcd4` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xb5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9749 | `0x50bcd4` | **INDIRECT** | `(ram, 0xcbb638, 4)` | `(ram, 0xcbb638, 4), (const, 0xb5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9750 | `0x50bcd4` | **INDIRECT** | `(ram, 0xcbb63c, 8)` | `(ram, 0xcbb63c, 8), (const, 0xb5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9751 | `0x50bcd4` | **INDIRECT** | `(ram, 0xcbb644, 4)` | `(ram, 0xcbb644, 4), (const, 0xb5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9752 | `0x50bcd4` | **INDIRECT** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1), (const, 0xb5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9753 | `0x50bcd4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xb5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9754 | `0x50bcd4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xb5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9755 | `0x50bcd4` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xb5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9756 | `0x50bcd4` | **INDIRECT** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (const, 0xb5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9757 | `0x50bcd4` | **INDIRECT** | `(ram, 0xd20dfd, 1)` | `(ram, 0xd20dfd, 1), (const, 0xb5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9758 | `0x50bcd4` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0xb5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9759 | `0x50bcd4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xb5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9760 | `0x50bcd4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xb5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9761 | `0x50bcd4` | **INDIRECT** | `(ram, 0xe2b029, 1)` | `(ram, 0xe2b029, 1), (const, 0xb5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9762 | `0x50bcd4` | **INDIRECT** | `(ram, 0xe2b02c, 4)` | `(ram, 0xe2b02c, 4), (const, 0xb5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9763 | `0x50bcd4` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xb5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9764 | `0x50bcd4` | **PTRSUB** | `(unique, 0x100027f4, 8)` | `(register, 0x4098, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 9765 | `0x50bcd8` | **BRANCH** | `` | `(ram, 0x50bd3c, 1)` | Unconditional jump to target address |
| 9766 | `0x50bcdc` | **CALL** | `` | `(ram, 0x31a680, 8)` | Direct function call |
| 9767 | `0x50bcdc` | **INDIRECT** | `(ram, 0x568, 8)` | `(ram, 0x568, 8), (const, 0x990, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9768 | `0x50bcdc` | **INDIRECT** | `(ram, 0x734, 4)` | `(ram, 0x734, 4), (const, 0x990, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9769 | `0x50bcdc` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0x990, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9770 | `0x50bcdc` | **INDIRECT** | `(stack, 0xfffffffffffffd9c, 8)` | `(stack, 0xfffffffffffffd9c, 8), (const, 0x990, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9771 | `0x50bcdc` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x990, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9772 | `0x50bcdc` | **INDIRECT** | `(ram, 0x989e54, 1)` | `(ram, 0x989e54, 1), (const, 0x990, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9773 | `0x50bcdc` | **INDIRECT** | `(ram, 0x9bef08, 4)` | `(ram, 0x9bef08, 4), (const, 0x990, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9774 | `0x50bcdc` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0x990, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9775 | `0x50bcdc` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x990, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9776 | `0x50bcdc` | **SUBPIECE** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 9777 | `0x50bcdc` | **SUBPIECE** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ac, 4), (const, 0x2, 4)` | Extract a sub-piece (byte range) from a larger value |
| 9778 | `0x50bcdc` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x990, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9779 | `0x50bcdc` | **INDIRECT** | `(ram, 0xb001b4, 2)` | `(ram, 0xb001b4, 2), (const, 0x990, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9780 | `0x50bcdc` | **INDIRECT** | `(ram, 0xb001b6, 2)` | `(ram, 0xb001b6, 2), (const, 0x990, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9781 | `0x50bcdc` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x990, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9782 | `0x50bcdc` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x990, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9783 | `0x50bcdc` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x990, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9784 | `0x50bcdc` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x990, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9785 | `0x50bcdc` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x990, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9786 | `0x50bcdc` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x990, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9787 | `0x50bcdc` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x990, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9788 | `0x50bcdc` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x990, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9789 | `0x50bcdc` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0x990, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9790 | `0x50bcdc` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x990, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9791 | `0x50bcdc` | **INDIRECT** | `(ram, 0xcbb638, 4)` | `(ram, 0xcbb638, 4), (const, 0x990, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9792 | `0x50bcdc` | **INDIRECT** | `(ram, 0xcbb63c, 8)` | `(ram, 0xcbb63c, 8), (const, 0x990, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9793 | `0x50bcdc` | **INDIRECT** | `(ram, 0xcbb644, 4)` | `(ram, 0xcbb644, 4), (const, 0x990, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9794 | `0x50bcdc` | **INDIRECT** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1), (const, 0x990, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9795 | `0x50bcdc` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x990, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9796 | `0x50bcdc` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x990, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9797 | `0x50bcdc` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x990, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9798 | `0x50bcdc` | **INDIRECT** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (const, 0x990, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9799 | `0x50bcdc` | **INDIRECT** | `(ram, 0xd20dfd, 1)` | `(ram, 0xd20dfd, 1), (const, 0x990, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9800 | `0x50bcdc` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x990, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9801 | `0x50bcdc` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x990, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9802 | `0x50bcdc` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x990, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9803 | `0x50bcdc` | **INDIRECT** | `(ram, 0xe2b029, 1)` | `(ram, 0xe2b029, 1), (const, 0x990, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9804 | `0x50bcdc` | **INDIRECT** | `(ram, 0xe2b02c, 4)` | `(ram, 0xe2b02c, 4), (const, 0x990, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9805 | `0x50bcdc` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x990, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9806 | `0x50bce0` | **BRANCH** | `` | `(ram, 0x50bd3c, 1)` | Unconditional jump to target address |
| 9807 | `0x50bce4` | **CALL** | `` | `(ram, 0x321160, 8), (unique, 0x23700, 8)` | Direct function call |
| 9808 | `0x50bce4` | **INDIRECT** | `(ram, 0x568, 8)` | `(ram, 0x568, 8), (const, 0x369, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9809 | `0x50bce4` | **INDIRECT** | `(ram, 0x734, 4)` | `(ram, 0x734, 4), (const, 0x369, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9810 | `0x50bce4` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0x369, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9811 | `0x50bce4` | **INDIRECT** | `(stack, 0xfffffffffffffd9c, 8)` | `(stack, 0xfffffffffffffd9c, 8), (const, 0x369, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9812 | `0x50bce4` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x369, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9813 | `0x50bce4` | **INDIRECT** | `(ram, 0x989e54, 1)` | `(ram, 0x989e54, 1), (const, 0x369, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9814 | `0x50bce4` | **INDIRECT** | `(ram, 0x9bef08, 4)` | `(ram, 0x9bef08, 4), (const, 0x369, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9815 | `0x50bce4` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0x369, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9816 | `0x50bce4` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x369, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9817 | `0x50bce4` | **SUBPIECE** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 9818 | `0x50bce4` | **SUBPIECE** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ac, 4), (const, 0x2, 4)` | Extract a sub-piece (byte range) from a larger value |
| 9819 | `0x50bce4` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x369, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9820 | `0x50bce4` | **INDIRECT** | `(ram, 0xb001b4, 2)` | `(ram, 0xb001b4, 2), (const, 0x369, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9821 | `0x50bce4` | **INDIRECT** | `(ram, 0xb001b6, 2)` | `(ram, 0xb001b6, 2), (const, 0x369, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9822 | `0x50bce4` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x369, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9823 | `0x50bce4` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x369, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9824 | `0x50bce4` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x369, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9825 | `0x50bce4` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x369, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9826 | `0x50bce4` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x369, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9827 | `0x50bce4` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x369, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9828 | `0x50bce4` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x369, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9829 | `0x50bce4` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x369, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9830 | `0x50bce4` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0x369, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9831 | `0x50bce4` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x369, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9832 | `0x50bce4` | **INDIRECT** | `(ram, 0xcbb638, 4)` | `(ram, 0xcbb638, 4), (const, 0x369, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9833 | `0x50bce4` | **INDIRECT** | `(ram, 0xcbb63c, 8)` | `(ram, 0xcbb63c, 8), (const, 0x369, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9834 | `0x50bce4` | **INDIRECT** | `(ram, 0xcbb644, 4)` | `(ram, 0xcbb644, 4), (const, 0x369, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9835 | `0x50bce4` | **INDIRECT** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1), (const, 0x369, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9836 | `0x50bce4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x369, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9837 | `0x50bce4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x369, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9838 | `0x50bce4` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x369, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9839 | `0x50bce4` | **INDIRECT** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (const, 0x369, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9840 | `0x50bce4` | **INDIRECT** | `(ram, 0xd20dfd, 1)` | `(ram, 0xd20dfd, 1), (const, 0x369, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9841 | `0x50bce4` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x369, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9842 | `0x50bce4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x369, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9843 | `0x50bce4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x369, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9844 | `0x50bce4` | **INDIRECT** | `(ram, 0xe2b029, 1)` | `(ram, 0xe2b029, 1), (const, 0x369, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9845 | `0x50bce4` | **INDIRECT** | `(ram, 0xe2b02c, 4)` | `(ram, 0xe2b02c, 4), (const, 0x369, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9846 | `0x50bce4` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x369, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9847 | `0x50bce8` | **BRANCH** | `` | `(ram, 0x50bd3c, 1)` | Unconditional jump to target address |
| 9848 | `0x50bcec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000228c, 8), (unique, 0x47c00, 4)` | Store value to memory address |
| 9849 | `0x50bcec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48000, 4)` | Store value to memory address |
| 9850 | `0x50bcec` | **INDIRECT** | `(ram, 0x568, 8)` | `(ram, 0x568, 8), (const, 0x13a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9851 | `0x50bcec` | **INDIRECT** | `(ram, 0x568, 8)` | `(ram, 0x568, 8), (const, 0x13a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9852 | `0x50bcec` | **INDIRECT** | `(ram, 0x734, 4)` | `(ram, 0x734, 4), (const, 0x13a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9853 | `0x50bcec` | **INDIRECT** | `(ram, 0x734, 4)` | `(ram, 0x734, 4), (const, 0x13a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9854 | `0x50bcec` | **INDIRECT** | `(ram, 0x989e54, 1)` | `(ram, 0x989e54, 1), (const, 0x13a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9855 | `0x50bcec` | **INDIRECT** | `(ram, 0x989e54, 1)` | `(ram, 0x989e54, 1), (const, 0x13a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9856 | `0x50bcec` | **INDIRECT** | `(ram, 0x9bef08, 4)` | `(ram, 0x9bef08, 4), (const, 0x13a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9857 | `0x50bcec` | **INDIRECT** | `(ram, 0x9bef08, 4)` | `(ram, 0x9bef08, 4), (const, 0x13a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9858 | `0x50bcec` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0x13a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9859 | `0x50bcec` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0x13a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9860 | `0x50bcec` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x13a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9861 | `0x50bcec` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x13a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9862 | `0x50bcec` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x13a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9863 | `0x50bcec` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x13a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9864 | `0x50bcec` | **INDIRECT** | `(ram, 0xb001b4, 2)` | `(ram, 0xb001b4, 2), (const, 0x13a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9865 | `0x50bcec` | **INDIRECT** | `(ram, 0xb001b4, 2)` | `(ram, 0xb001b4, 2), (const, 0x13a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9866 | `0x50bcec` | **INDIRECT** | `(ram, 0xb001b6, 2)` | `(ram, 0xb001b6, 2), (const, 0x13a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9867 | `0x50bcec` | **INDIRECT** | `(ram, 0xb001b6, 2)` | `(ram, 0xb001b6, 2), (const, 0x13a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9868 | `0x50bcec` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x13a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9869 | `0x50bcec` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x13a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9870 | `0x50bcec` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x13a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9871 | `0x50bcec` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x13a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9872 | `0x50bcec` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x13a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9873 | `0x50bcec` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x13a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9874 | `0x50bcec` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x13a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9875 | `0x50bcec` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x13a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9876 | `0x50bcec` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x13a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9877 | `0x50bcec` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x13a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9878 | `0x50bcec` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x13a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9879 | `0x50bcec` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x13a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9880 | `0x50bcec` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x13a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9881 | `0x50bcec` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x13a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9882 | `0x50bcec` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x13a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9883 | `0x50bcec` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x13a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9884 | `0x50bcec` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0x13a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9885 | `0x50bcec` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0x13a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9886 | `0x50bcec` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x13a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9887 | `0x50bcec` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x13a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9888 | `0x50bcec` | **INDIRECT** | `(ram, 0xcbb638, 4)` | `(ram, 0xcbb638, 4), (const, 0x13a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9889 | `0x50bcec` | **INDIRECT** | `(ram, 0xcbb638, 4)` | `(ram, 0xcbb638, 4), (const, 0x13a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9890 | `0x50bcec` | **INDIRECT** | `(ram, 0xcbb63c, 8)` | `(ram, 0xcbb63c, 8), (const, 0x13a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9891 | `0x50bcec` | **INDIRECT** | `(ram, 0xcbb63c, 8)` | `(ram, 0xcbb63c, 8), (const, 0x13a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9892 | `0x50bcec` | **INDIRECT** | `(ram, 0xcbb644, 4)` | `(ram, 0xcbb644, 4), (const, 0x13a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9893 | `0x50bcec` | **INDIRECT** | `(ram, 0xcbb644, 4)` | `(ram, 0xcbb644, 4), (const, 0x13a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9894 | `0x50bcec` | **INDIRECT** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1), (const, 0x13a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9895 | `0x50bcec` | **INDIRECT** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1), (const, 0x13a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9896 | `0x50bcec` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x13a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9897 | `0x50bcec` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x13a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9898 | `0x50bcec` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x13a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9899 | `0x50bcec` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x13a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9900 | `0x50bcec` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x13a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9901 | `0x50bcec` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x13a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9902 | `0x50bcec` | **INDIRECT** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (const, 0x13a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9903 | `0x50bcec` | **INDIRECT** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (const, 0x13a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9904 | `0x50bcec` | **INDIRECT** | `(ram, 0xd20dfd, 1)` | `(ram, 0xd20dfd, 1), (const, 0x13a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9905 | `0x50bcec` | **INDIRECT** | `(ram, 0xd20dfd, 1)` | `(ram, 0xd20dfd, 1), (const, 0x13a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9906 | `0x50bcec` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x13a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9907 | `0x50bcec` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x13a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9908 | `0x50bcec` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x13a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9909 | `0x50bcec` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x13a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9910 | `0x50bcec` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x13a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9911 | `0x50bcec` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x13a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9912 | `0x50bcec` | **INDIRECT** | `(ram, 0xe2b029, 1)` | `(ram, 0xe2b029, 1), (const, 0x13a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9913 | `0x50bcec` | **INDIRECT** | `(ram, 0xe2b029, 1)` | `(ram, 0xe2b029, 1), (const, 0x13a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9914 | `0x50bcec` | **INDIRECT** | `(ram, 0xe2b02c, 4)` | `(ram, 0xe2b02c, 4), (const, 0x13a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9915 | `0x50bcec` | **INDIRECT** | `(ram, 0xe2b02c, 4)` | `(ram, 0xe2b02c, 4), (const, 0x13a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9916 | `0x50bcec` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x13a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9917 | `0x50bcec` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x13a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9918 | `0x50bcec` | **PTRSUB** | `(unique, 0x100018a0, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9919 | `0x50bcec` | **PTRSUB** | `(unique, 0x100018b0, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9920 | `0x50bcec` | **PTRSUB** | `(unique, 0x100018b8, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9921 | `0x50bcec` | **PTRSUB** | `(unique, 0x100020f2, 8)` | `(unique, 0x100018b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9922 | `0x50bcec` | **PTRSUB** | `(unique, 0x100020fa, 8)` | `(unique, 0x100018a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9923 | `0x50bcec` | **PTRSUB** | `(unique, 0x1000210a, 8)` | `(unique, 0x100018b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9924 | `0x50bcec` | **PTRSUB** | `(unique, 0x1000228c, 8)` | `(unique, 0x100020f2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9925 | `0x50bcec` | **PTRSUB** | `(unique, 0x10002294, 8)` | `(unique, 0x100020fa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9926 | `0x50bcec` | **PTRSUB** | `(unique, 0x100022a4, 8)` | `(unique, 0x1000210a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9927 | `0x50bcec` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10002294, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 9928 | `0x50bcec` | **PTRSUB** | `(unique, 0x1000237c, 8)` | `(unique, 0x100022a4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 9929 | `0x50bcec` | **PTRSUB** | `(unique, 0x100023cc, 8)` | `(unique, 0x1000237c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9930 | `0x50bcec` | **PTRSUB** | `(unique, 0x10002404, 8)` | `(unique, 0x100023cc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9931 | `0x50bcec` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(unique, 0x10002404, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 9932 | `0x50bcf0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 9933 | `0x50bcf0` | **INDIRECT** | `(ram, 0x568, 8)` | `(ram, 0x568, 8), (const, 0x13a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9934 | `0x50bcf0` | **INDIRECT** | `(ram, 0x734, 4)` | `(ram, 0x734, 4), (const, 0x13a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9935 | `0x50bcf0` | **INDIRECT** | `(ram, 0x989e54, 1)` | `(ram, 0x989e54, 1), (const, 0x13a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9936 | `0x50bcf0` | **INDIRECT** | `(ram, 0x9bef08, 4)` | `(ram, 0x9bef08, 4), (const, 0x13a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9937 | `0x50bcf0` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0x13a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9938 | `0x50bcf0` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x13a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9939 | `0x50bcf0` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x13a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9940 | `0x50bcf0` | **INDIRECT** | `(ram, 0xb001b4, 2)` | `(ram, 0xb001b4, 2), (const, 0x13a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9941 | `0x50bcf0` | **INDIRECT** | `(ram, 0xb001b6, 2)` | `(ram, 0xb001b6, 2), (const, 0x13a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9942 | `0x50bcf0` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x13a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9943 | `0x50bcf0` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x13a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9944 | `0x50bcf0` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x13a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9945 | `0x50bcf0` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x13a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9946 | `0x50bcf0` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x13a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9947 | `0x50bcf0` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x13a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9948 | `0x50bcf0` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x13a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9949 | `0x50bcf0` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x13a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9950 | `0x50bcf0` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0x13a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9951 | `0x50bcf0` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x13a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9952 | `0x50bcf0` | **INDIRECT** | `(ram, 0xcbb638, 4)` | `(ram, 0xcbb638, 4), (const, 0x13a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9953 | `0x50bcf0` | **INDIRECT** | `(ram, 0xcbb63c, 8)` | `(ram, 0xcbb63c, 8), (const, 0x13a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9954 | `0x50bcf0` | **INDIRECT** | `(ram, 0xcbb644, 4)` | `(ram, 0xcbb644, 4), (const, 0x13a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9955 | `0x50bcf0` | **INDIRECT** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1), (const, 0x13a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9956 | `0x50bcf0` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x13a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9957 | `0x50bcf0` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x13a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9958 | `0x50bcf0` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x13a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9959 | `0x50bcf0` | **INDIRECT** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (const, 0x13a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9960 | `0x50bcf0` | **INDIRECT** | `(ram, 0xd20dfd, 1)` | `(ram, 0xd20dfd, 1), (const, 0x13a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9961 | `0x50bcf0` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x13a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9962 | `0x50bcf0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x13a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9963 | `0x50bcf0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x13a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9964 | `0x50bcf0` | **INDIRECT** | `(ram, 0xe2b029, 1)` | `(ram, 0xe2b029, 1), (const, 0x13a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9965 | `0x50bcf0` | **INDIRECT** | `(ram, 0xe2b02c, 4)` | `(ram, 0xe2b02c, 4), (const, 0x13a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9966 | `0x50bcf0` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x13a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9967 | `0x50bcf0` | **PTRSUB** | `(unique, 0x100018c8, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9968 | `0x50bcf0` | **PTRSUB** | `(unique, 0x1000211a, 8)` | `(unique, 0x100018c8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9969 | `0x50bcf0` | **PTRSUB** | `(unique, 0x100022b4, 8)` | `(unique, 0x1000211a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9970 | `0x50bcf0` | **PTRSUB** | `(unique, 0x1000238c, 8)` | `(unique, 0x100022b4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 9971 | `0x50bcf0` | **PTRSUB** | `(unique, 0x100023dc, 8)` | `(unique, 0x1000238c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9972 | `0x50bcf0` | **PTRSUB** | `(unique, 0x10002414, 8)` | `(unique, 0x100023dc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9973 | `0x50bcf0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10002414, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 9974 | `0x50bcf4` | **MULTIEQUAL** | `(ram, 0x568, 8)` | `(ram, 0x568, 8), (ram, 0x568, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 9975 | `0x50bcf4` | **MULTIEQUAL** | `(ram, 0x734, 4)` | `(ram, 0x734, 4), (ram, 0x734, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 9976 | `0x50bcf4` | **MULTIEQUAL** | `(ram, 0x989e54, 1)` | `(ram, 0x989e54, 1), (ram, 0x989e54, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 9977 | `0x50bcf4` | **MULTIEQUAL** | `(ram, 0x9bef08, 4)` | `(ram, 0x9bef08, 4), (ram, 0x9bef08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 9978 | `0x50bcf4` | **MULTIEQUAL** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (ram, 0xa8557f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 9979 | `0x50bcf4` | **MULTIEQUAL** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (ram, 0xafca3c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 9980 | `0x50bcf4` | **MULTIEQUAL** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (ram, 0xb001b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 9981 | `0x50bcf4` | **MULTIEQUAL** | `(ram, 0xb001b4, 2)` | `(ram, 0xb001b4, 2), (ram, 0xb001b4, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 9982 | `0x50bcf4` | **MULTIEQUAL** | `(ram, 0xb001b6, 2)` | `(ram, 0xb001b6, 2), (ram, 0xb001b6, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 9983 | `0x50bcf4` | **MULTIEQUAL** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (ram, 0xb001b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 9984 | `0x50bcf4` | **MULTIEQUAL** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (ram, 0xb001bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 9985 | `0x50bcf4` | **MULTIEQUAL** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (ram, 0xb001c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 9986 | `0x50bcf4` | **MULTIEQUAL** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (ram, 0xb001c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 9987 | `0x50bcf4` | **MULTIEQUAL** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (ram, 0xb001c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 9988 | `0x50bcf4` | **MULTIEQUAL** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (ram, 0xb001cc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 9989 | `0x50bcf4` | **MULTIEQUAL** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (ram, 0xb001d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 9990 | `0x50bcf4` | **MULTIEQUAL** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (ram, 0xb001d4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 9991 | `0x50bcf4` | **MULTIEQUAL** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (ram, 0xb001d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 9992 | `0x50bcf4` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 9993 | `0x50bcf4` | **MULTIEQUAL** | `(ram, 0xcbb638, 4)` | `(ram, 0xcbb638, 4), (ram, 0xcbb638, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 9994 | `0x50bcf4` | **MULTIEQUAL** | `(ram, 0xcbb63c, 8)` | `(ram, 0xcbb63c, 8), (ram, 0xcbb63c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 9995 | `0x50bcf4` | **MULTIEQUAL** | `(ram, 0xcbb644, 4)` | `(ram, 0xcbb644, 4), (ram, 0xcbb644, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 9996 | `0x50bcf4` | **MULTIEQUAL** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1), (ram, 0xcc24cc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 9997 | `0x50bcf4` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 9998 | `0x50bcf4` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 9999 | `0x50bcf4` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 10000 | `0x50bcf4` | **MULTIEQUAL** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (ram, 0xd1de88, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 10001 | `0x50bcf4` | **MULTIEQUAL** | `(ram, 0xd20dfd, 1)` | `(ram, 0xd20dfd, 1), (ram, 0xd20dfd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 10002 | `0x50bcf4` | **MULTIEQUAL** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (ram, 0xd8c170, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 10003 | `0x50bcf4` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 10004 | `0x50bcf4` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 10005 | `0x50bcf4` | **MULTIEQUAL** | `(ram, 0xe2b029, 1)` | `(ram, 0xe2b029, 1), (ram, 0xe2b029, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 10006 | `0x50bcf4` | **MULTIEQUAL** | `(ram, 0xe2b02c, 4)` | `(ram, 0xe2b02c, 4), (ram, 0xe2b02c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 10007 | `0x50bcf4` | **MULTIEQUAL** | `(unique, 0x100011b6, 4)` | `(ram, 0xb001ac, 4), (ram, 0xb001ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 10008 | `0x50bcf4` | **PTRSUB** | `(unique, 0x1000298c, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd98, 8)` | Pointer subtraction or struct field offset access |
| 10009 | `0x50bcf4` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x1000298c, 8)` | Type cast without changing bit representation |
| 10010 | `0x50bcf8` | **CALL** | `` | `(ram, 0x327450, 8), (unique, 0x23700, 8)` | Direct function call |
| 10011 | `0x50bcf8` | **INDIRECT** | `(ram, 0x568, 8)` | `(ram, 0x568, 8), (const, 0x139d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10012 | `0x50bcf8` | **INDIRECT** | `(ram, 0x734, 4)` | `(ram, 0x734, 4), (const, 0x139d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10013 | `0x50bcf8` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0x139d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10014 | `0x50bcf8` | **INDIRECT** | `(stack, 0xfffffffffffffd9c, 8)` | `(stack, 0xfffffffffffffd9c, 8), (const, 0x139d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10015 | `0x50bcf8` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x139d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10016 | `0x50bcf8` | **INDIRECT** | `(ram, 0x989e54, 1)` | `(ram, 0x989e54, 1), (const, 0x139d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10017 | `0x50bcf8` | **INDIRECT** | `(ram, 0x9bef08, 4)` | `(ram, 0x9bef08, 4), (const, 0x139d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10018 | `0x50bcf8` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0x139d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10019 | `0x50bcf8` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x139d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10020 | `0x50bcf8` | **SUBPIECE** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 10021 | `0x50bcf8` | **SUBPIECE** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ac, 4), (const, 0x2, 4)` | Extract a sub-piece (byte range) from a larger value |
| 10022 | `0x50bcf8` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x139d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10023 | `0x50bcf8` | **INDIRECT** | `(ram, 0xb001b4, 2)` | `(ram, 0xb001b4, 2), (const, 0x139d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10024 | `0x50bcf8` | **INDIRECT** | `(ram, 0xb001b6, 2)` | `(ram, 0xb001b6, 2), (const, 0x139d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10025 | `0x50bcf8` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x139d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10026 | `0x50bcf8` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x139d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10027 | `0x50bcf8` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x139d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10028 | `0x50bcf8` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x139d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10029 | `0x50bcf8` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x139d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10030 | `0x50bcf8` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x139d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10031 | `0x50bcf8` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x139d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10032 | `0x50bcf8` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x139d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10033 | `0x50bcf8` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0x139d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10034 | `0x50bcf8` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x139d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10035 | `0x50bcf8` | **INDIRECT** | `(ram, 0xcbb638, 4)` | `(ram, 0xcbb638, 4), (const, 0x139d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10036 | `0x50bcf8` | **INDIRECT** | `(ram, 0xcbb63c, 8)` | `(ram, 0xcbb63c, 8), (const, 0x139d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10037 | `0x50bcf8` | **INDIRECT** | `(ram, 0xcbb644, 4)` | `(ram, 0xcbb644, 4), (const, 0x139d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10038 | `0x50bcf8` | **INDIRECT** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1), (const, 0x139d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10039 | `0x50bcf8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x139d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10040 | `0x50bcf8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x139d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10041 | `0x50bcf8` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x139d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10042 | `0x50bcf8` | **INDIRECT** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (const, 0x139d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10043 | `0x50bcf8` | **INDIRECT** | `(ram, 0xd20dfd, 1)` | `(ram, 0xd20dfd, 1), (const, 0x139d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10044 | `0x50bcf8` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x139d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10045 | `0x50bcf8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x139d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10046 | `0x50bcf8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x139d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10047 | `0x50bcf8` | **INDIRECT** | `(ram, 0xe2b029, 1)` | `(ram, 0xe2b029, 1), (const, 0x139d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10048 | `0x50bcf8` | **INDIRECT** | `(ram, 0xe2b02c, 4)` | `(ram, 0xe2b02c, 4), (const, 0x139d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10049 | `0x50bcf8` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(unique, 0x100011b6, 4), (const, 0x139d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10050 | `0x50bcfc` | **BRANCH** | `` | `(ram, 0x50bd3c, 1)` | Unconditional jump to target address |
| 10051 | `0x50bd00` | **COPY** | `(register, 0x4008, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 10052 | `0x50bd04` | **BRANCH** | `` | `(ram, 0x50bd34, 1)` | Unconditional jump to target address |
| 10053 | `0x50bd08` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 10054 | `0x50bd08` | **CBRANCH** | `` | `(ram, 0x50bd24, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 10055 | `0x50bd08` | **COPY** | `(unique, 0x100024e0, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 10056 | `0x50bd24` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 10057 | `0x50bd24` | **CBRANCH** | `` | `(ram, 0x50bc10, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 10058 | `0x50bd24` | **COPY** | `(unique, 0x100024c8, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 10059 | `0x50bd24` | **COPY** | `(unique, 0x10002500, 8)` | `(register, 0x40a8, 8)` | Direct copy/assignment of a value |
| 10060 | `0x50bd2c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31b180, 8), (register, 0x4000, 8), (unique, 0x10002940, 8)` | Direct function call |
| 10061 | `0x50bd2c` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(unique, 0x100024b0, 8), (unique, 0x100024b8, 8), (unique, 0x100024c0...` | SSA phi-node: merge values from multiple control-flow paths |
| 10062 | `0x50bd2c` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(unique, 0x100024e8, 8), (unique, 0x100024f0, 8), (unique, 0x100024f8...` | SSA phi-node: merge values from multiple control-flow paths |
| 10063 | `0x50bd2c` | **INDIRECT** | `(ram, 0x568, 8)` | `(ram, 0x568, 8), (const, 0x3be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10064 | `0x50bd2c` | **MULTIEQUAL** | `(ram, 0x568, 8)` | `(ram, 0x568, 8), (ram, 0x568, 8), (ram, 0x568, 8), (ram, 0x568, 8), (...` | SSA phi-node: merge values from multiple control-flow paths |
| 10065 | `0x50bd2c` | **INDIRECT** | `(ram, 0x734, 4)` | `(ram, 0x734, 4), (const, 0x3be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10066 | `0x50bd2c` | **MULTIEQUAL** | `(ram, 0x734, 4)` | `(ram, 0x734, 4), (ram, 0x734, 4), (ram, 0x734, 4), (ram, 0x734, 4), (...` | SSA phi-node: merge values from multiple control-flow paths |
| 10067 | `0x50bd2c` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0x3be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10068 | `0x50bd2c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (stack, 0xfffffffffffffd98, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 10069 | `0x50bd2c` | **INDIRECT** | `(stack, 0xfffffffffffffd9c, 8)` | `(stack, 0xfffffffffffffd9c, 8), (const, 0x3be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10070 | `0x50bd2c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd9c, 8)` | `(stack, 0xfffffffffffffd9c, 8), (stack, 0xfffffffffffffd9c, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 10071 | `0x50bd2c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x3be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10072 | `0x50bd2c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 10073 | `0x50bd2c` | **INDIRECT** | `(ram, 0x989e54, 1)` | `(ram, 0x989e54, 1), (const, 0x3be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10074 | `0x50bd2c` | **MULTIEQUAL** | `(ram, 0x989e54, 1)` | `(ram, 0x989e54, 1), (ram, 0x989e54, 1), (ram, 0x989e54, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 10075 | `0x50bd2c` | **INDIRECT** | `(ram, 0x9bef08, 4)` | `(ram, 0x9bef08, 4), (const, 0x3be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10076 | `0x50bd2c` | **MULTIEQUAL** | `(ram, 0x9bef08, 4)` | `(ram, 0x9bef08, 4), (ram, 0x9bef08, 4), (ram, 0x9bef08, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 10077 | `0x50bd2c` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0x3be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10078 | `0x50bd2c` | **MULTIEQUAL** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (ram, 0xa8557f, 1), (ram, 0xa8557f, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 10079 | `0x50bd2c` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x3be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10080 | `0x50bd2c` | **MULTIEQUAL** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (ram, 0xafca3c, 2), (ram, 0xafca3c, 2), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 10081 | `0x50bd2c` | **SUBPIECE** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 10082 | `0x50bd2c` | **SUBPIECE** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ac, 4), (const, 0x2, 4)` | Extract a sub-piece (byte range) from a larger value |
| 10083 | `0x50bd2c` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x3be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10084 | `0x50bd2c` | **MULTIEQUAL** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (ram, 0xb001b0, 4), (ram, 0xb001b0, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 10085 | `0x50bd2c` | **INDIRECT** | `(ram, 0xb001b4, 2)` | `(ram, 0xb001b4, 2), (const, 0x3be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10086 | `0x50bd2c` | **MULTIEQUAL** | `(ram, 0xb001b4, 2)` | `(ram, 0xb001b4, 2), (ram, 0xb001b4, 2), (ram, 0xb001b4, 2), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 10087 | `0x50bd2c` | **INDIRECT** | `(ram, 0xb001b6, 2)` | `(ram, 0xb001b6, 2), (const, 0x3be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10088 | `0x50bd2c` | **MULTIEQUAL** | `(ram, 0xb001b6, 2)` | `(ram, 0xb001b6, 2), (ram, 0xb001b6, 2), (ram, 0xb001b6, 2), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 10089 | `0x50bd2c` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x3be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10090 | `0x50bd2c` | **MULTIEQUAL** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (ram, 0xb001b8, 4), (ram, 0xb001b8, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 10091 | `0x50bd2c` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x3be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10092 | `0x50bd2c` | **MULTIEQUAL** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (ram, 0xb001bc, 4), (ram, 0xb001bc, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 10093 | `0x50bd2c` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x3be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10094 | `0x50bd2c` | **MULTIEQUAL** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (ram, 0xb001c0, 4), (ram, 0xb001c0, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 10095 | `0x50bd2c` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x3be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10096 | `0x50bd2c` | **MULTIEQUAL** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (ram, 0xb001c4, 4), (ram, 0xb001c4, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 10097 | `0x50bd2c` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x3be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10098 | `0x50bd2c` | **MULTIEQUAL** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (ram, 0xb001c8, 4), (ram, 0xb001c8, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 10099 | `0x50bd2c` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x3be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10100 | `0x50bd2c` | **MULTIEQUAL** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (ram, 0xb001cc, 4), (ram, 0xb001cc, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 10101 | `0x50bd2c` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x3be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10102 | `0x50bd2c` | **MULTIEQUAL** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (ram, 0xb001d0, 4), (ram, 0xb001d0, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 10103 | `0x50bd2c` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x3be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10104 | `0x50bd2c` | **MULTIEQUAL** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (ram, 0xb001d4, 4), (ram, 0xb001d4, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 10105 | `0x50bd2c` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0x3be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10106 | `0x50bd2c` | **MULTIEQUAL** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (ram, 0xb001d8, 4), (ram, 0xb001d8, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 10107 | `0x50bd2c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x3be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10108 | `0x50bd2c` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 10109 | `0x50bd2c` | **INDIRECT** | `(ram, 0xcbb638, 4)` | `(ram, 0xcbb638, 4), (const, 0x3be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10110 | `0x50bd2c` | **MULTIEQUAL** | `(ram, 0xcbb638, 4)` | `(ram, 0xcbb638, 4), (ram, 0xcbb638, 4), (ram, 0xcbb638, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 10111 | `0x50bd2c` | **INDIRECT** | `(ram, 0xcbb63c, 8)` | `(ram, 0xcbb63c, 8), (const, 0x3be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10112 | `0x50bd2c` | **MULTIEQUAL** | `(ram, 0xcbb63c, 8)` | `(ram, 0xcbb63c, 8), (ram, 0xcbb63c, 8), (ram, 0xcbb63c, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 10113 | `0x50bd2c` | **INDIRECT** | `(ram, 0xcbb644, 4)` | `(ram, 0xcbb644, 4), (const, 0x3be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10114 | `0x50bd2c` | **MULTIEQUAL** | `(ram, 0xcbb644, 4)` | `(ram, 0xcbb644, 4), (ram, 0xcbb644, 4), (ram, 0xcbb644, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 10115 | `0x50bd2c` | **INDIRECT** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1), (const, 0x3be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10116 | `0x50bd2c` | **MULTIEQUAL** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1), (ram, 0xcc24cc, 1), (ram, 0xcc24cc, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 10117 | `0x50bd2c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x3be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10118 | `0x50bd2c` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 10119 | `0x50bd2c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x3be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10120 | `0x50bd2c` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 10121 | `0x50bd2c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x3be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10122 | `0x50bd2c` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 10123 | `0x50bd2c` | **INDIRECT** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (const, 0x3be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10124 | `0x50bd2c` | **MULTIEQUAL** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (ram, 0xd1de88, 1), (ram, 0xd1de88, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 10125 | `0x50bd2c` | **INDIRECT** | `(ram, 0xd20dfd, 1)` | `(ram, 0xd20dfd, 1), (const, 0x3be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10126 | `0x50bd2c` | **MULTIEQUAL** | `(ram, 0xd20dfd, 1)` | `(ram, 0xd20dfd, 1), (ram, 0xd20dfd, 1), (ram, 0xd20dfd, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 10127 | `0x50bd2c` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x3be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10128 | `0x50bd2c` | **MULTIEQUAL** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (ram, 0xd8c170, 8), (ram, 0xd8c170, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 10129 | `0x50bd2c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x3be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10130 | `0x50bd2c` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 10131 | `0x50bd2c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x3be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10132 | `0x50bd2c` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 10133 | `0x50bd2c` | **INDIRECT** | `(ram, 0xe2b029, 1)` | `(ram, 0xe2b029, 1), (const, 0x3be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10134 | `0x50bd2c` | **MULTIEQUAL** | `(ram, 0xe2b029, 1)` | `(ram, 0xe2b029, 1), (ram, 0xe2b029, 1), (ram, 0xe2b029, 1), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 10135 | `0x50bd2c` | **INDIRECT** | `(ram, 0xe2b02c, 4)` | `(ram, 0xe2b02c, 4), (const, 0x3be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10136 | `0x50bd2c` | **MULTIEQUAL** | `(ram, 0xe2b02c, 4)` | `(ram, 0xe2b02c, 4), (ram, 0xe2b02c, 4), (ram, 0xe2b02c, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 10137 | `0x50bd2c` | **MULTIEQUAL** | `(unique, 0x10001192, 4)` | `(ram, 0xb001ac, 4), (ram, 0xb001ac, 4), (ram, 0xb001ac, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 10138 | `0x50bd2c` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(unique, 0x10001192, 4), (const, 0x3be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10139 | `0x50bd2c` | **PTRSUB** | `(unique, 0x10002940, 8)` | `(register, 0x4008, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 10140 | `0x50bd30` | **INT_AND** | `(unique, 0x24300, 1)` | `(register, 0x4000, 1), (const, 0x1, 1)` | Bitwise AND |
| 10141 | `0x50bd30` | **MULTIEQUAL** | `(ram, 0x568, 8)` | `(ram, 0x568, 8), (ram, 0x568, 8), (ram, 0x568, 8), (ram, 0x568, 8), (...` | SSA phi-node: merge values from multiple control-flow paths |
| 10142 | `0x50bd30` | **MULTIEQUAL** | `(ram, 0x734, 4)` | `(ram, 0x734, 4), (ram, 0x734, 4), (ram, 0x734, 4), (ram, 0x734, 4), (...` | SSA phi-node: merge values from multiple control-flow paths |
| 10143 | `0x50bd30` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (stack, 0xfffffffffffffd98, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 10144 | `0x50bd30` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd9c, 8)` | `(stack, 0xfffffffffffffd9c, 8), (stack, 0xfffffffffffffd9c, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 10145 | `0x50bd30` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 10146 | `0x50bd30` | **MULTIEQUAL** | `(register, 0x4000, 1)` | `(register, 0x4000, 1), (register, 0x4000, 1), (register, 0x4000, 1), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 10147 | `0x50bd30` | **MULTIEQUAL** | `(ram, 0x989e54, 1)` | `(ram, 0x989e54, 1), (ram, 0x989e54, 1), (ram, 0x989e54, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 10148 | `0x50bd30` | **MULTIEQUAL** | `(ram, 0x9bef08, 4)` | `(ram, 0x9bef08, 4), (ram, 0x9bef08, 4), (ram, 0x9bef08, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 10149 | `0x50bd30` | **MULTIEQUAL** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (ram, 0xa8557f, 1), (ram, 0xa8557f, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 10150 | `0x50bd30` | **MULTIEQUAL** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (ram, 0xafca3c, 2), (ram, 0xafca3c, 2), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 10151 | `0x50bd30` | **MULTIEQUAL** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (ram, 0xb001b0, 4), (ram, 0xb001b0, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 10152 | `0x50bd30` | **MULTIEQUAL** | `(ram, 0xb001b4, 2)` | `(ram, 0xb001b4, 2), (ram, 0xb001b4, 2), (ram, 0xb001b4, 2), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 10153 | `0x50bd30` | **MULTIEQUAL** | `(ram, 0xb001b6, 2)` | `(ram, 0xb001b6, 2), (ram, 0xb001b6, 2), (ram, 0xb001b6, 2), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 10154 | `0x50bd30` | **MULTIEQUAL** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (ram, 0xb001b8, 4), (ram, 0xb001b8, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 10155 | `0x50bd30` | **MULTIEQUAL** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (ram, 0xb001bc, 4), (ram, 0xb001bc, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 10156 | `0x50bd30` | **MULTIEQUAL** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (ram, 0xb001c0, 4), (ram, 0xb001c0, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 10157 | `0x50bd30` | **MULTIEQUAL** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (ram, 0xb001c4, 4), (ram, 0xb001c4, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 10158 | `0x50bd30` | **MULTIEQUAL** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (ram, 0xb001c8, 4), (ram, 0xb001c8, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 10159 | `0x50bd30` | **MULTIEQUAL** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (ram, 0xb001cc, 4), (ram, 0xb001cc, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 10160 | `0x50bd30` | **MULTIEQUAL** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (ram, 0xb001d0, 4), (ram, 0xb001d0, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 10161 | `0x50bd30` | **MULTIEQUAL** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (ram, 0xb001d4, 4), (ram, 0xb001d4, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 10162 | `0x50bd30` | **MULTIEQUAL** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (ram, 0xb001d8, 4), (ram, 0xb001d8, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 10163 | `0x50bd30` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 10164 | `0x50bd30` | **MULTIEQUAL** | `(ram, 0xcbb638, 4)` | `(ram, 0xcbb638, 4), (ram, 0xcbb638, 4), (ram, 0xcbb638, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 10165 | `0x50bd30` | **MULTIEQUAL** | `(ram, 0xcbb63c, 8)` | `(ram, 0xcbb63c, 8), (ram, 0xcbb63c, 8), (ram, 0xcbb63c, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 10166 | `0x50bd30` | **MULTIEQUAL** | `(ram, 0xcbb644, 4)` | `(ram, 0xcbb644, 4), (ram, 0xcbb644, 4), (ram, 0xcbb644, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 10167 | `0x50bd30` | **MULTIEQUAL** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1), (ram, 0xcc24cc, 1), (ram, 0xcc24cc, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 10168 | `0x50bd30` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 10169 | `0x50bd30` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 10170 | `0x50bd30` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 10171 | `0x50bd30` | **MULTIEQUAL** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (ram, 0xd1de88, 1), (ram, 0xd1de88, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 10172 | `0x50bd30` | **MULTIEQUAL** | `(ram, 0xd20dfd, 1)` | `(ram, 0xd20dfd, 1), (ram, 0xd20dfd, 1), (ram, 0xd20dfd, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 10173 | `0x50bd30` | **MULTIEQUAL** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (ram, 0xd8c170, 8), (ram, 0xd8c170, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 10174 | `0x50bd30` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 10175 | `0x50bd30` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 10176 | `0x50bd30` | **MULTIEQUAL** | `(ram, 0xe2b029, 1)` | `(ram, 0xe2b029, 1), (ram, 0xe2b029, 1), (ram, 0xe2b029, 1), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 10177 | `0x50bd30` | **MULTIEQUAL** | `(ram, 0xe2b02c, 4)` | `(ram, 0xe2b02c, 4), (ram, 0xe2b02c, 4), (ram, 0xe2b02c, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 10178 | `0x50bd30` | **MULTIEQUAL** | `(unique, 0x1000114e, 4)` | `(ram, 0xb001ac, 4), (ram, 0xb001ac, 4), (ram, 0xb001ac, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 10179 | `0x50bd34` | **MULTIEQUAL** | `(ram, 0x568, 8)` | `(ram, 0x568, 8), (ram, 0x568, 8), (ram, 0x568, 8), (ram, 0x568, 8), (...` | SSA phi-node: merge values from multiple control-flow paths |
| 10180 | `0x50bd34` | **MULTIEQUAL** | `(ram, 0x734, 4)` | `(ram, 0x734, 4), (ram, 0x734, 4), (ram, 0x734, 4), (ram, 0x734, 4), (...` | SSA phi-node: merge values from multiple control-flow paths |
| 10181 | `0x50bd34` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (stack, 0xfffffffffffffd98, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 10182 | `0x50bd34` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd9c, 8)` | `(stack, 0xfffffffffffffd9c, 8), (stack, 0xfffffffffffffd9c, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 10183 | `0x50bd34` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 10184 | `0x50bd34` | **MULTIEQUAL** | `(register, 0x4008, 1)` | `(unique, 0x24300, 1), (register, 0x4008, 1), (register, 0x4008, 1), (...` | SSA phi-node: merge values from multiple control-flow paths |
| 10185 | `0x50bd34` | **MULTIEQUAL** | `(ram, 0x989e54, 1)` | `(ram, 0x989e54, 1), (ram, 0x989e54, 1), (ram, 0x989e54, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 10186 | `0x50bd34` | **MULTIEQUAL** | `(ram, 0x9bef08, 4)` | `(ram, 0x9bef08, 4), (ram, 0x9bef08, 4), (ram, 0x9bef08, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 10187 | `0x50bd34` | **MULTIEQUAL** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (ram, 0xa8557f, 1), (ram, 0xa8557f, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 10188 | `0x50bd34` | **MULTIEQUAL** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (ram, 0xafca3c, 2), (ram, 0xafca3c, 2), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 10189 | `0x50bd34` | **MULTIEQUAL** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (ram, 0xb001b0, 4), (ram, 0xb001b0, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 10190 | `0x50bd34` | **MULTIEQUAL** | `(ram, 0xb001b4, 2)` | `(ram, 0xb001b4, 2), (ram, 0xb001b4, 2), (ram, 0xb001b4, 2), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 10191 | `0x50bd34` | **MULTIEQUAL** | `(ram, 0xb001b6, 2)` | `(ram, 0xb001b6, 2), (ram, 0xb001b6, 2), (ram, 0xb001b6, 2), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 10192 | `0x50bd34` | **MULTIEQUAL** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (ram, 0xb001b8, 4), (ram, 0xb001b8, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 10193 | `0x50bd34` | **MULTIEQUAL** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (ram, 0xb001bc, 4), (ram, 0xb001bc, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 10194 | `0x50bd34` | **MULTIEQUAL** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (ram, 0xb001c0, 4), (ram, 0xb001c0, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 10195 | `0x50bd34` | **MULTIEQUAL** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (ram, 0xb001c4, 4), (ram, 0xb001c4, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 10196 | `0x50bd34` | **MULTIEQUAL** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (ram, 0xb001c8, 4), (ram, 0xb001c8, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 10197 | `0x50bd34` | **MULTIEQUAL** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (ram, 0xb001cc, 4), (ram, 0xb001cc, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 10198 | `0x50bd34` | **MULTIEQUAL** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (ram, 0xb001d0, 4), (ram, 0xb001d0, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 10199 | `0x50bd34` | **MULTIEQUAL** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (ram, 0xb001d4, 4), (ram, 0xb001d4, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 10200 | `0x50bd34` | **MULTIEQUAL** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (ram, 0xb001d8, 4), (ram, 0xb001d8, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 10201 | `0x50bd34` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 10202 | `0x50bd34` | **MULTIEQUAL** | `(ram, 0xcbb638, 4)` | `(ram, 0xcbb638, 4), (ram, 0xcbb638, 4), (ram, 0xcbb638, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 10203 | `0x50bd34` | **MULTIEQUAL** | `(ram, 0xcbb63c, 8)` | `(ram, 0xcbb63c, 8), (ram, 0xcbb63c, 8), (ram, 0xcbb63c, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 10204 | `0x50bd34` | **MULTIEQUAL** | `(ram, 0xcbb644, 4)` | `(ram, 0xcbb644, 4), (ram, 0xcbb644, 4), (ram, 0xcbb644, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 10205 | `0x50bd34` | **MULTIEQUAL** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1), (ram, 0xcc24cc, 1), (ram, 0xcc24cc, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 10206 | `0x50bd34` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 10207 | `0x50bd34` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 10208 | `0x50bd34` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 10209 | `0x50bd34` | **MULTIEQUAL** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (ram, 0xd1de88, 1), (ram, 0xd1de88, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 10210 | `0x50bd34` | **MULTIEQUAL** | `(ram, 0xd20dfd, 1)` | `(ram, 0xd20dfd, 1), (ram, 0xd20dfd, 1), (ram, 0xd20dfd, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 10211 | `0x50bd34` | **MULTIEQUAL** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (ram, 0xd8c170, 8), (ram, 0xd8c170, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 10212 | `0x50bd34` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 10213 | `0x50bd34` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 10214 | `0x50bd34` | **MULTIEQUAL** | `(ram, 0xe2b029, 1)` | `(ram, 0xe2b029, 1), (ram, 0xe2b029, 1), (ram, 0xe2b029, 1), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 10215 | `0x50bd34` | **MULTIEQUAL** | `(ram, 0xe2b02c, 4)` | `(ram, 0xe2b02c, 4), (ram, 0xe2b02c, 4), (ram, 0xe2b02c, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 10216 | `0x50bd34` | **MULTIEQUAL** | `(unique, 0x1000116a, 4)` | `(unique, 0x1000114e, 4), (ram, 0xb001ac, 4), (unique, 0x10001196, 4),...` | SSA phi-node: merge values from multiple control-flow paths |
| 10217 | `0x50bd38` | **CALL** | `` | `(ram, 0x330ac0, 8), (register, 0x4000, 8), (register, 0x4008, 1)` | Direct function call |
| 10218 | `0x50bd38` | **INDIRECT** | `(ram, 0x568, 8)` | `(ram, 0x568, 8), (const, 0x3c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10219 | `0x50bd38` | **INDIRECT** | `(ram, 0x734, 4)` | `(ram, 0x734, 4), (const, 0x3c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10220 | `0x50bd38` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0x3c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10221 | `0x50bd38` | **INDIRECT** | `(stack, 0xfffffffffffffd9c, 8)` | `(stack, 0xfffffffffffffd9c, 8), (const, 0x3c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10222 | `0x50bd38` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x3c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10223 | `0x50bd38` | **INDIRECT** | `(ram, 0x989e54, 1)` | `(ram, 0x989e54, 1), (const, 0x3c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10224 | `0x50bd38` | **INDIRECT** | `(ram, 0x9bef08, 4)` | `(ram, 0x9bef08, 4), (const, 0x3c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10225 | `0x50bd38` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0x3c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10226 | `0x50bd38` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x3c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10227 | `0x50bd38` | **SUBPIECE** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 10228 | `0x50bd38` | **SUBPIECE** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ac, 4), (const, 0x2, 4)` | Extract a sub-piece (byte range) from a larger value |
| 10229 | `0x50bd38` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x3c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10230 | `0x50bd38` | **INDIRECT** | `(ram, 0xb001b4, 2)` | `(ram, 0xb001b4, 2), (const, 0x3c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10231 | `0x50bd38` | **INDIRECT** | `(ram, 0xb001b6, 2)` | `(ram, 0xb001b6, 2), (const, 0x3c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10232 | `0x50bd38` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x3c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10233 | `0x50bd38` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x3c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10234 | `0x50bd38` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x3c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10235 | `0x50bd38` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x3c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10236 | `0x50bd38` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x3c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10237 | `0x50bd38` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x3c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10238 | `0x50bd38` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x3c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10239 | `0x50bd38` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x3c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10240 | `0x50bd38` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0x3c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10241 | `0x50bd38` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x3c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10242 | `0x50bd38` | **INDIRECT** | `(ram, 0xcbb638, 4)` | `(ram, 0xcbb638, 4), (const, 0x3c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10243 | `0x50bd38` | **INDIRECT** | `(ram, 0xcbb63c, 8)` | `(ram, 0xcbb63c, 8), (const, 0x3c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10244 | `0x50bd38` | **INDIRECT** | `(ram, 0xcbb644, 4)` | `(ram, 0xcbb644, 4), (const, 0x3c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10245 | `0x50bd38` | **INDIRECT** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1), (const, 0x3c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10246 | `0x50bd38` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x3c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10247 | `0x50bd38` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x3c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10248 | `0x50bd38` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x3c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10249 | `0x50bd38` | **INDIRECT** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (const, 0x3c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10250 | `0x50bd38` | **INDIRECT** | `(ram, 0xd20dfd, 1)` | `(ram, 0xd20dfd, 1), (const, 0x3c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10251 | `0x50bd38` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x3c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10252 | `0x50bd38` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x3c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10253 | `0x50bd38` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x3c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10254 | `0x50bd38` | **INDIRECT** | `(ram, 0xe2b029, 1)` | `(ram, 0xe2b029, 1), (const, 0x3c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10255 | `0x50bd38` | **INDIRECT** | `(ram, 0xe2b02c, 4)` | `(ram, 0xe2b02c, 4), (const, 0x3c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10256 | `0x50bd38` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(unique, 0x1000116a, 4), (const, 0x3c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10257 | `0x50bd3c` | **MULTIEQUAL** | `(ram, 0x568, 8)` | `(ram, 0x568, 8), (ram, 0x568, 8), (ram, 0x568, 8), (ram, 0x568, 8), (...` | SSA phi-node: merge values from multiple control-flow paths |
| 10258 | `0x50bd3c` | **MULTIEQUAL** | `(ram, 0x734, 4)` | `(ram, 0x734, 4), (ram, 0x734, 4), (ram, 0x734, 4), (ram, 0x734, 4), (...` | SSA phi-node: merge values from multiple control-flow paths |
| 10259 | `0x50bd3c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (stack, 0xfffffffffffffd98, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 10260 | `0x50bd3c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd9c, 8)` | `(stack, 0xfffffffffffffd9c, 8), (stack, 0xfffffffffffffd9c, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 10261 | `0x50bd3c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 10262 | `0x50bd3c` | **MULTIEQUAL** | `(ram, 0x989e54, 1)` | `(ram, 0x989e54, 1), (ram, 0x989e54, 1), (ram, 0x989e54, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 10263 | `0x50bd3c` | **MULTIEQUAL** | `(ram, 0x9bef08, 4)` | `(ram, 0x9bef08, 4), (ram, 0x9bef08, 4), (ram, 0x9bef08, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 10264 | `0x50bd3c` | **MULTIEQUAL** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (ram, 0xa8557f, 1), (ram, 0xa8557f, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 10265 | `0x50bd3c` | **MULTIEQUAL** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (ram, 0xafca3c, 2), (ram, 0xafca3c, 2), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 10266 | `0x50bd3c` | **MULTIEQUAL** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (ram, 0xb001b0, 4), (ram, 0xb001b0, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 10267 | `0x50bd3c` | **MULTIEQUAL** | `(ram, 0xb001b4, 2)` | `(ram, 0xb001b4, 2), (ram, 0xb001b4, 2), (ram, 0xb001b4, 2), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 10268 | `0x50bd3c` | **MULTIEQUAL** | `(ram, 0xb001b6, 2)` | `(ram, 0xb001b6, 2), (ram, 0xb001b6, 2), (ram, 0xb001b6, 2), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 10269 | `0x50bd3c` | **MULTIEQUAL** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (ram, 0xb001b8, 4), (ram, 0xb001b8, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 10270 | `0x50bd3c` | **MULTIEQUAL** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (ram, 0xb001bc, 4), (ram, 0xb001bc, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 10271 | `0x50bd3c` | **MULTIEQUAL** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (ram, 0xb001c0, 4), (ram, 0xb001c0, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 10272 | `0x50bd3c` | **MULTIEQUAL** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (ram, 0xb001c4, 4), (ram, 0xb001c4, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 10273 | `0x50bd3c` | **MULTIEQUAL** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (ram, 0xb001c8, 4), (ram, 0xb001c8, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 10274 | `0x50bd3c` | **MULTIEQUAL** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (ram, 0xb001cc, 4), (ram, 0xb001cc, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 10275 | `0x50bd3c` | **MULTIEQUAL** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (ram, 0xb001d0, 4), (ram, 0xb001d0, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 10276 | `0x50bd3c` | **MULTIEQUAL** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (ram, 0xb001d4, 4), (ram, 0xb001d4, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 10277 | `0x50bd3c` | **MULTIEQUAL** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (ram, 0xb001d8, 4), (ram, 0xb001d8, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 10278 | `0x50bd3c` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 10279 | `0x50bd3c` | **MULTIEQUAL** | `(ram, 0xcbb638, 4)` | `(ram, 0xcbb638, 4), (ram, 0xcbb638, 4), (ram, 0xcbb638, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 10280 | `0x50bd3c` | **MULTIEQUAL** | `(ram, 0xcbb63c, 8)` | `(ram, 0xcbb63c, 8), (ram, 0xcbb63c, 8), (ram, 0xcbb63c, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 10281 | `0x50bd3c` | **MULTIEQUAL** | `(ram, 0xcbb644, 4)` | `(ram, 0xcbb644, 4), (ram, 0xcbb644, 4), (ram, 0xcbb644, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 10282 | `0x50bd3c` | **MULTIEQUAL** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1), (ram, 0xcc24cc, 1), (ram, 0xcc24cc, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 10283 | `0x50bd3c` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 10284 | `0x50bd3c` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 10285 | `0x50bd3c` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 10286 | `0x50bd3c` | **MULTIEQUAL** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (ram, 0xd1de88, 1), (ram, 0xd1de88, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 10287 | `0x50bd3c` | **MULTIEQUAL** | `(ram, 0xd20dfd, 1)` | `(ram, 0xd20dfd, 1), (ram, 0xd20dfd, 1), (ram, 0xd20dfd, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 10288 | `0x50bd3c` | **MULTIEQUAL** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (ram, 0xd8c170, 8), (ram, 0xd8c170, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 10289 | `0x50bd3c` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 10290 | `0x50bd3c` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 10291 | `0x50bd3c` | **MULTIEQUAL** | `(ram, 0xe2b029, 1)` | `(ram, 0xe2b029, 1), (ram, 0xe2b029, 1), (ram, 0xe2b029, 1), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 10292 | `0x50bd3c` | **MULTIEQUAL** | `(ram, 0xe2b02c, 4)` | `(ram, 0xe2b02c, 4), (ram, 0xe2b02c, 4), (ram, 0xe2b02c, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 10293 | `0x50bd3c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 10294 | `0x50bd3c` | **MULTIEQUAL** | `(unique, 0x1000102e, 4)` | `(ram, 0xb001ac, 4), (ram, 0xb001ac, 4), (ram, 0xb001ac, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 10295 | `0x50bd3c` | **COPY** | `(unique, 0x10002540, 4)` | `(unique, 0x1000102e, 4)` | Direct copy/assignment of a value |
| 10296 | `0x50bd40` | **INT_ADD** | `(unique, 0x100029d8, 8)` | `(unique, 0x10000648, 8), (const, 0x28, 8)` | Integer addition |
| 10297 | `0x50bd40` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 10298 | `0x50bd40` | **MULTIEQUAL** | `(ram, 0x568, 8)` | `(ram, 0x568, 8), (ram, 0x568, 8), (ram, 0x568, 8), (ram, 0x568, 8), (...` | SSA phi-node: merge values from multiple control-flow paths |
| 10299 | `0x50bd40` | **MULTIEQUAL** | `(ram, 0x734, 4)` | `(ram, 0x734, 4), (ram, 0x734, 4), (ram, 0x734, 4), (ram, 0x734, 4), (...` | SSA phi-node: merge values from multiple control-flow paths |
| 10300 | `0x50bd40` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (stack, 0xfffffffffffffd98, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 10301 | `0x50bd40` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd9c, 8)` | `(stack, 0xfffffffffffffd9c, 8), (stack, 0xfffffffffffffd9c, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 10302 | `0x50bd40` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8), (stack, 0xfffffffffffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 10303 | `0x50bd40` | **MULTIEQUAL** | `(ram, 0x989e54, 1)` | `(ram, 0x989e54, 1), (ram, 0x989e54, 1), (ram, 0x989e54, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 10304 | `0x50bd40` | **MULTIEQUAL** | `(ram, 0x9bef08, 4)` | `(ram, 0x9bef08, 4), (ram, 0x9bef08, 4), (ram, 0x9bef08, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 10305 | `0x50bd40` | **MULTIEQUAL** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (ram, 0xa8557f, 1), (ram, 0xa8557f, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 10306 | `0x50bd40` | **MULTIEQUAL** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (ram, 0xafca3c, 2), (ram, 0xafca3c, 2), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 10307 | `0x50bd40` | **SUBPIECE** | `(ram, 0xb001ac, 2)` | `(unique, 0x100010d6, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 10308 | `0x50bd40` | **SUBPIECE** | `(ram, 0xb001ae, 2)` | `(unique, 0x1000246c, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 10309 | `0x50bd40` | **MULTIEQUAL** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (ram, 0xb001b0, 4), (ram, 0xb001b0, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 10310 | `0x50bd40` | **MULTIEQUAL** | `(ram, 0xb001b4, 2)` | `(ram, 0xb001b4, 2), (ram, 0xb001b4, 2), (ram, 0xb001b4, 2), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 10311 | `0x50bd40` | **MULTIEQUAL** | `(ram, 0xb001b6, 2)` | `(ram, 0xb001b6, 2), (ram, 0xb001b6, 2), (ram, 0xb001b6, 2), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 10312 | `0x50bd40` | **MULTIEQUAL** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (ram, 0xb001b8, 4), (ram, 0xb001b8, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 10313 | `0x50bd40` | **MULTIEQUAL** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (ram, 0xb001bc, 4), (ram, 0xb001bc, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 10314 | `0x50bd40` | **MULTIEQUAL** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (ram, 0xb001c0, 4), (ram, 0xb001c0, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 10315 | `0x50bd40` | **MULTIEQUAL** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (ram, 0xb001c4, 4), (ram, 0xb001c4, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 10316 | `0x50bd40` | **MULTIEQUAL** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (ram, 0xb001c8, 4), (ram, 0xb001c8, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 10317 | `0x50bd40` | **MULTIEQUAL** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (ram, 0xb001cc, 4), (ram, 0xb001cc, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 10318 | `0x50bd40` | **MULTIEQUAL** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (ram, 0xb001d0, 4), (ram, 0xb001d0, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 10319 | `0x50bd40` | **MULTIEQUAL** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (ram, 0xb001d4, 4), (ram, 0xb001d4, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 10320 | `0x50bd40` | **MULTIEQUAL** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (ram, 0xb001d8, 4), (ram, 0xb001d8, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 10321 | `0x50bd40` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 10322 | `0x50bd40` | **MULTIEQUAL** | `(ram, 0xcbb638, 4)` | `(ram, 0xcbb638, 4), (ram, 0xcbb638, 4), (ram, 0xcbb638, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 10323 | `0x50bd40` | **MULTIEQUAL** | `(ram, 0xcbb63c, 8)` | `(ram, 0xcbb63c, 8), (ram, 0xcbb63c, 8), (ram, 0xcbb63c, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 10324 | `0x50bd40` | **MULTIEQUAL** | `(ram, 0xcbb644, 4)` | `(ram, 0xcbb644, 4), (ram, 0xcbb644, 4), (ram, 0xcbb644, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 10325 | `0x50bd40` | **MULTIEQUAL** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1), (ram, 0xcc24cc, 1), (ram, 0xcc24cc, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 10326 | `0x50bd40` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 10327 | `0x50bd40` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 10328 | `0x50bd40` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 10329 | `0x50bd40` | **MULTIEQUAL** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (ram, 0xd1de88, 1), (ram, 0xd1de88, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 10330 | `0x50bd40` | **MULTIEQUAL** | `(ram, 0xd20dfd, 1)` | `(ram, 0xd20dfd, 1), (ram, 0xd20dfd, 1), (ram, 0xd20dfd, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 10331 | `0x50bd40` | **MULTIEQUAL** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (ram, 0xd8c170, 8), (ram, 0xd8c170, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 10332 | `0x50bd40` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 10333 | `0x50bd40` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 10334 | `0x50bd40` | **MULTIEQUAL** | `(ram, 0xe2b029, 1)` | `(ram, 0xe2b029, 1), (ram, 0xe2b029, 1), (ram, 0xe2b029, 1), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 10335 | `0x50bd40` | **MULTIEQUAL** | `(ram, 0xe2b02c, 4)` | `(ram, 0xe2b02c, 4), (ram, 0xe2b02c, 4), (ram, 0xe2b02c, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 10336 | `0x50bd40` | **MULTIEQUAL** | `(register, 0x4000, 1)` | `(register, 0x4000, 1), (register, 0x4000, 1), (register, 0x4000, 1), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 10337 | `0x50bd40` | **MULTIEQUAL** | `(unique, 0x100010d6, 4)` | `(unique, 0x10002534, 4), (unique, 0x10002534, 4), (unique, 0x1000253c...` | SSA phi-node: merge values from multiple control-flow paths |
| 10338 | `0x50bd40` | **INT_RIGHT** | `(unique, 0x1000246c, 4)` | `(unique, 0x100029d4, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 10339 | `0x50bd40` | **CAST** | `(unique, 0x100029d4, 4)` | `(unique, 0x100010d6, 4)` | Type cast without changing bit representation |
| 10340 | `0x50bd40` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100029d8, 8)` | Type cast without changing bit representation |
| 10341 | `0x50bd48` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (stack, 0xffffffffffffffa8, 8)` | Integer inequality comparison (!=) |
| 10342 | `0x50bd4c` | **CBRANCH** | `` | `(ram, 0x50bd70, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 10343 | `0x50bd6c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 10344 | `0x50bd6c` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |
| 10345 | `0x50bd6c` | **COPY** | `(ram, 0x568, 8)` | `(ram, 0x568, 8)` | Direct copy/assignment of a value |
| 10346 | `0x50bd6c` | **COPY** | `(ram, 0x734, 4)` | `(ram, 0x734, 4)` | Direct copy/assignment of a value |
| 10347 | `0x50bd6c` | **COPY** | `(ram, 0x989e54, 1)` | `(ram, 0x989e54, 1)` | Direct copy/assignment of a value |
| 10348 | `0x50bd6c` | **COPY** | `(ram, 0x9bef08, 4)` | `(ram, 0x9bef08, 4)` | Direct copy/assignment of a value |
| 10349 | `0x50bd6c` | **COPY** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1)` | Direct copy/assignment of a value |
| 10350 | `0x50bd6c` | **COPY** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2)` | Direct copy/assignment of a value |
| 10351 | `0x50bd6c` | **COPY** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 2)` | Direct copy/assignment of a value |
| 10352 | `0x50bd6c` | **COPY** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ae, 2)` | Direct copy/assignment of a value |
| 10353 | `0x50bd6c` | **COPY** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4)` | Direct copy/assignment of a value |
| 10354 | `0x50bd6c` | **COPY** | `(ram, 0xb001b4, 2)` | `(ram, 0xb001b4, 2)` | Direct copy/assignment of a value |
| 10355 | `0x50bd6c` | **COPY** | `(ram, 0xb001b6, 2)` | `(ram, 0xb001b6, 2)` | Direct copy/assignment of a value |
| 10356 | `0x50bd6c` | **COPY** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4)` | Direct copy/assignment of a value |
| 10357 | `0x50bd6c` | **COPY** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4)` | Direct copy/assignment of a value |
| 10358 | `0x50bd6c` | **COPY** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4)` | Direct copy/assignment of a value |
| 10359 | `0x50bd6c` | **COPY** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4)` | Direct copy/assignment of a value |
| 10360 | `0x50bd6c` | **COPY** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4)` | Direct copy/assignment of a value |
| 10361 | `0x50bd6c` | **COPY** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4)` | Direct copy/assignment of a value |
| 10362 | `0x50bd6c` | **COPY** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4)` | Direct copy/assignment of a value |
| 10363 | `0x50bd6c` | **COPY** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4)` | Direct copy/assignment of a value |
| 10364 | `0x50bd6c` | **COPY** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4)` | Direct copy/assignment of a value |
| 10365 | `0x50bd6c` | **COPY** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1)` | Direct copy/assignment of a value |
| 10366 | `0x50bd6c` | **COPY** | `(ram, 0xcbb638, 4)` | `(ram, 0xcbb638, 4)` | Direct copy/assignment of a value |
| 10367 | `0x50bd6c` | **COPY** | `(ram, 0xcbb63c, 8)` | `(ram, 0xcbb63c, 8)` | Direct copy/assignment of a value |
| 10368 | `0x50bd6c` | **COPY** | `(ram, 0xcbb644, 4)` | `(ram, 0xcbb644, 4)` | Direct copy/assignment of a value |
| 10369 | `0x50bd6c` | **COPY** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1)` | Direct copy/assignment of a value |
| 10370 | `0x50bd6c` | **COPY** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8)` | Direct copy/assignment of a value |
| 10371 | `0x50bd6c` | **COPY** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8)` | Direct copy/assignment of a value |
| 10372 | `0x50bd6c` | **COPY** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8)` | Direct copy/assignment of a value |
| 10373 | `0x50bd6c` | **COPY** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1)` | Direct copy/assignment of a value |
| 10374 | `0x50bd6c` | **COPY** | `(ram, 0xd20dfd, 1)` | `(ram, 0xd20dfd, 1)` | Direct copy/assignment of a value |
| 10375 | `0x50bd6c` | **COPY** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8)` | Direct copy/assignment of a value |
| 10376 | `0x50bd6c` | **COPY** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4)` | Direct copy/assignment of a value |
| 10377 | `0x50bd6c` | **COPY** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4)` | Direct copy/assignment of a value |
| 10378 | `0x50bd6c` | **COPY** | `(ram, 0xe2b029, 1)` | `(ram, 0xe2b029, 1)` | Direct copy/assignment of a value |
| 10379 | `0x50bd6c` | **COPY** | `(ram, 0xe2b02c, 4)` | `(ram, 0xe2b02c, 4)` | Direct copy/assignment of a value |
| 10380 | `0x50bd70` | **CALL** | `` | `(ram, 0x323d00, 8)` | Direct function call |
| 10381 | `0x50bd70` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 10382 | `0x50bd70` | **INDIRECT** | `(ram, 0x568, 8)` | `(ram, 0x568, 8), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10383 | `0x50bd70` | **COPY** | `(ram, 0x568, 8)` | `(ram, 0x568, 8)` | Direct copy/assignment of a value |
| 10384 | `0x50bd70` | **INDIRECT** | `(ram, 0x734, 4)` | `(ram, 0x734, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10385 | `0x50bd70` | **COPY** | `(ram, 0x734, 4)` | `(ram, 0x734, 4)` | Direct copy/assignment of a value |
| 10386 | `0x50bd70` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10387 | `0x50bd70` | **INDIRECT** | `(stack, 0xfffffffffffffd9c, 8)` | `(stack, 0xfffffffffffffd9c, 8), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10388 | `0x50bd70` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10389 | `0x50bd70` | **INDIRECT** | `(ram, 0x989e54, 1)` | `(ram, 0x989e54, 1), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10390 | `0x50bd70` | **COPY** | `(ram, 0x989e54, 1)` | `(ram, 0x989e54, 1)` | Direct copy/assignment of a value |
| 10391 | `0x50bd70` | **INDIRECT** | `(ram, 0x9bef08, 4)` | `(ram, 0x9bef08, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10392 | `0x50bd70` | **COPY** | `(ram, 0x9bef08, 4)` | `(ram, 0x9bef08, 4)` | Direct copy/assignment of a value |
| 10393 | `0x50bd70` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10394 | `0x50bd70` | **COPY** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1)` | Direct copy/assignment of a value |
| 10395 | `0x50bd70` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10396 | `0x50bd70` | **COPY** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2)` | Direct copy/assignment of a value |
| 10397 | `0x50bd70` | **SUBPIECE** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 10398 | `0x50bd70` | **SUBPIECE** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ac, 4), (const, 0x2, 4)` | Extract a sub-piece (byte range) from a larger value |
| 10399 | `0x50bd70` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10400 | `0x50bd70` | **COPY** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4)` | Direct copy/assignment of a value |
| 10401 | `0x50bd70` | **INDIRECT** | `(ram, 0xb001b4, 2)` | `(ram, 0xb001b4, 2), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10402 | `0x50bd70` | **COPY** | `(ram, 0xb001b4, 2)` | `(ram, 0xb001b4, 2)` | Direct copy/assignment of a value |
| 10403 | `0x50bd70` | **INDIRECT** | `(ram, 0xb001b6, 2)` | `(ram, 0xb001b6, 2), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10404 | `0x50bd70` | **COPY** | `(ram, 0xb001b6, 2)` | `(ram, 0xb001b6, 2)` | Direct copy/assignment of a value |
| 10405 | `0x50bd70` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10406 | `0x50bd70` | **COPY** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4)` | Direct copy/assignment of a value |
| 10407 | `0x50bd70` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10408 | `0x50bd70` | **COPY** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4)` | Direct copy/assignment of a value |
| 10409 | `0x50bd70` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10410 | `0x50bd70` | **COPY** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4)` | Direct copy/assignment of a value |
| 10411 | `0x50bd70` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10412 | `0x50bd70` | **COPY** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4)` | Direct copy/assignment of a value |
| 10413 | `0x50bd70` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10414 | `0x50bd70` | **COPY** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4)` | Direct copy/assignment of a value |
| 10415 | `0x50bd70` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10416 | `0x50bd70` | **COPY** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4)` | Direct copy/assignment of a value |
| 10417 | `0x50bd70` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10418 | `0x50bd70` | **COPY** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4)` | Direct copy/assignment of a value |
| 10419 | `0x50bd70` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10420 | `0x50bd70` | **COPY** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4)` | Direct copy/assignment of a value |
| 10421 | `0x50bd70` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10422 | `0x50bd70` | **COPY** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4)` | Direct copy/assignment of a value |
| 10423 | `0x50bd70` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10424 | `0x50bd70` | **COPY** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1)` | Direct copy/assignment of a value |
| 10425 | `0x50bd70` | **INDIRECT** | `(ram, 0xcbb638, 4)` | `(ram, 0xcbb638, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10426 | `0x50bd70` | **COPY** | `(ram, 0xcbb638, 4)` | `(ram, 0xcbb638, 4)` | Direct copy/assignment of a value |
| 10427 | `0x50bd70` | **INDIRECT** | `(ram, 0xcbb63c, 8)` | `(ram, 0xcbb63c, 8), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10428 | `0x50bd70` | **COPY** | `(ram, 0xcbb63c, 8)` | `(ram, 0xcbb63c, 8)` | Direct copy/assignment of a value |
| 10429 | `0x50bd70` | **INDIRECT** | `(ram, 0xcbb644, 4)` | `(ram, 0xcbb644, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10430 | `0x50bd70` | **COPY** | `(ram, 0xcbb644, 4)` | `(ram, 0xcbb644, 4)` | Direct copy/assignment of a value |
| 10431 | `0x50bd70` | **INDIRECT** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10432 | `0x50bd70` | **COPY** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1)` | Direct copy/assignment of a value |
| 10433 | `0x50bd70` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10434 | `0x50bd70` | **COPY** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8)` | Direct copy/assignment of a value |
| 10435 | `0x50bd70` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10436 | `0x50bd70` | **COPY** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8)` | Direct copy/assignment of a value |
| 10437 | `0x50bd70` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10438 | `0x50bd70` | **COPY** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8)` | Direct copy/assignment of a value |
| 10439 | `0x50bd70` | **INDIRECT** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10440 | `0x50bd70` | **COPY** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1)` | Direct copy/assignment of a value |
| 10441 | `0x50bd70` | **INDIRECT** | `(ram, 0xd20dfd, 1)` | `(ram, 0xd20dfd, 1), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10442 | `0x50bd70` | **COPY** | `(ram, 0xd20dfd, 1)` | `(ram, 0xd20dfd, 1)` | Direct copy/assignment of a value |
| 10443 | `0x50bd70` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10444 | `0x50bd70` | **COPY** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8)` | Direct copy/assignment of a value |
| 10445 | `0x50bd70` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10446 | `0x50bd70` | **COPY** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4)` | Direct copy/assignment of a value |
| 10447 | `0x50bd70` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10448 | `0x50bd70` | **COPY** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4)` | Direct copy/assignment of a value |
| 10449 | `0x50bd70` | **INDIRECT** | `(ram, 0xe2b029, 1)` | `(ram, 0xe2b029, 1), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10450 | `0x50bd70` | **COPY** | `(ram, 0xe2b029, 1)` | `(ram, 0xe2b029, 1)` | Direct copy/assignment of a value |
| 10451 | `0x50bd70` | **INDIRECT** | `(ram, 0xe2b02c, 4)` | `(ram, 0xe2b02c, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10452 | `0x50bd70` | **COPY** | `(ram, 0xe2b02c, 4)` | `(ram, 0xe2b02c, 4)` | Direct copy/assignment of a value |
| 10453 | `0x50bd70` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(unique, 0x100025b4, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10454 | `0x50bd70` | **COPY** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4)` | Direct copy/assignment of a value |
| 10455 | `0x50bd70` | **COPY** | `(unique, 0x100025b4, 4)` | `(unique, 0x100010d6, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| COPY | Direct copy/assignment of a value |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_AND | Bitwise AND |
| INT_LEFT | Left bit shift |
| INT_OR | Bitwise OR |
| STORE | Store value to memory address |
| BRANCH | Unconditional jump to target address |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| CALLIND | Indirect (virtual/computed) function call |
| INT_EQUAL | Integer equality comparison (==) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PIECE | Concatenate two values into a larger one |
| FLOAT_NEG | Floating-point negation (unary minus) |
| INT2FLOAT | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_SQRT | Floating-point square root |
| FLOAT_LESS | Floating-point less-than |
| INT_LESS | Unsigned integer less-than (<) |
| FLOAT_DIV | Floating-point division |
| TRUNC | P-code operation |
| INT_SUB | Integer subtraction |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| INT_XOR | Bitwise exclusive OR |
| FLOAT2FLOAT | P-code operation |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| INT_2COMP | Two's complement negation (unary minus) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_58 | (register, 0x4048, 8) | ? | — | 38 | 24950 | 24912 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 24939 | 24943 | 4 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 24935 | 24936 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 24932 | 24933 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 24933 | 24934 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 24934 | 24943 | 9 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 24927 | 24928 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 24926 | 24943 | 17 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 24924 | 24944 | 20 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 24923 | 24950 | 27 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 24922 | 24943 | 21 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 24921 | 24950 | 29 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 24919 | 24920 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 24920 | 24950 | 30 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 24918 | 24943 | 25 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 24916 | 24917 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 24917 | 24942 | 25 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 24913 | 24914 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 24911 | 24912 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 24910 | 24943 | 33 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 24909 | 24942 | 33 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 24907 | 24908 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 24908 | 24942 | 34 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 24906 | 24950 | 44 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 24904 | 24905 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 24905 | 24942 | 37 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 24899 | 24900 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 24900 | 24901 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 24901 | 24902 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 24902 | 24942 | 40 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 24903 | 24942 | 39 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 24895 | 24896 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 24893 | 24894 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 24892 | 24941 | 49 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 24888 | 24889 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 24889 | 24890 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 24890 | 24891 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 24891 | 24941 | 50 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 24887 | 24950 | 63 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 24886 | 24943 | 57 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 24884 | 24885 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 24885 | 24942 | 57 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 24882 | 24883 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 24883 | 24942 | 59 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 24880 | 24881 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 24881 | 24950 | 69 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 24879 | 24941 | 62 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 24877 | 24878 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 24872 | 24942 | 70 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 24874 | 24875 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 24875 | 24876 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 24876 | 24943 | 67 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 24871 | 24954 | 83 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 24869 | 24870 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 24868 | 24943 | 75 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 24867 | 24943 | 76 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 24865 | 24866 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 24861 | 24862 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 24862 | 24949 | 87 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 24863 | 24864 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 24864 | 24949 | 85 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 24949 | 24950 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 24860 | 24943 | 83 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 24857 | 24859 | 2 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 24859 | 24942 | 83 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 24856 | 24943 | 87 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 24854 | 24855 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 24853 | 24942 | 89 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 24852 | 24950 | 98 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 24850 | 24851 | 1 |

---

[Next part →](CRunningScript_ProcessCommands2500To2599_0x509fa8_3.md)