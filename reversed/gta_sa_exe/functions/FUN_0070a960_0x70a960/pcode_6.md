_Part 6 of 7_ | [Previous part](pcode_5.md) | [Next part](pcode_7.md)

---

| | | | | | |
| 4573 | `0x70b33c` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff24, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4574 | `0x70b341` | **FLOAT_ADD** | `(unique, 0x100007c0, 4)` | `(unique, 0x100007f8, 4), (unique, 0x100007b8, 4)` | Floating-point addition |
| | | | | | |
| 4575 | `0x70b34a` | **FLOAT_MULT** | `(unique, 0x100007ec, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x0, 4)` | Floating-point multiplication |
| | | | | | |
| 4576 | `0x70b350` | **FLOAT_ADD** | `(unique, 0x100007cc, 4)` | `(unique, 0x100007ec, 4), (unique, 0x100007c0, 4)` | Floating-point addition |
| | | | | | |
| 4577 | `0x70b352` | **FLOAT_MULT** | `(unique, 0x100007d4, 4)` | `(unique, 0x100007cc, 4), (stack, 0xffffffffffffff28, 4)` | Floating-point multiplication |
| | | | | | |
| 4578 | `0x70b356` | **FLOAT_MULT** | `(unique, 0x100007d8, 4)` | `(unique, 0x100007d4, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 4579 | `0x70b35c` | **FLOAT_SUB** | `(unique, 0x100007dc, 4)` | `(const, 0x3f000000, 4), (unique, 0x100007d8, 4)` | Floating-point subtraction |
| | | | | | |
| 4580 | `0x70b362` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100007...` | Store value to memory address |
| 4581 | `0x70b362` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0xed4, 4)` | Indirect effect: value implicitly modified thro... |
| 4582 | `0x70b362` | **INDIRECT** | `(ram, 0xc403dc, 2)` | `(ram, 0xc403dc, 2), (const, 0xed4, 4)` | Indirect effect: value implicitly modified thro... |
| 4583 | `0x70b362` | **INDIRECT** | `(ram, 0xc40410, 4)` | `(ram, 0xc40410, 4), (const, 0xed4, 4)` | Indirect effect: value implicitly modified thro... |
| 4584 | `0x70b362` | **INDIRECT** | `(ram, 0xc40414, 4)` | `(ram, 0xc40414, 4), (const, 0xed4, 4)` | Indirect effect: value implicitly modified thro... |
| 4585 | `0x70b362` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0xed4, 4)` | Indirect effect: value implicitly modified thro... |
| 4586 | `0x70b362` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0xed4, 4)` | Indirect effect: value implicitly modified thro... |
| 4587 | `0x70b362` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xed4, 4)` | Indirect effect: value implicitly modified thro... |
| 4588 | `0x70b362` | **PTRSUB** | `(unique, 0x10000c31, 4)` | `(const, 0x0, 4), (const, 0xc4d99c, 4)` | Pointer subtraction or struct field offset access |
| 4589 | `0x70b362` | **INT_MULT** | `(unique, 0x10000d61, 4)` | `(register, 0x4, 4), (const, 0x9, 4)` | Integer multiplication |
| 4590 | `0x70b362` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000c31, 4), (unique, 0x10000d61, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 4591 | `0x70b369` | **COPY** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff40, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4592 | `0x70b371` | **FLOAT_ADD** | `(unique, 0x10000814, 4)` | `(unique, 0x10000e0a, 4), (const, 0x3d75c28f, 4)` | Floating-point addition |
| | | | | | |
| 4593 | `0x70b377` | **INT_ADD** | `(unique, 0x100010c6, 4)` | `(unique, 0x100010c2, 4), (const, 0x2, 4)` | Integer addition |
| 4594 | `0x70b377` | **CAST** | `(unique, 0x100010c2, 4)` | `(stack, 0xffffffffffffff14, 4)` | Type cast without changing bit representation |
| 4595 | `0x70b377` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100010c6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4596 | `0x70b37c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100008...` | Store value to memory address |
| 4597 | `0x70b37c` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0xf04, 4)` | Indirect effect: value implicitly modified thro... |
| 4598 | `0x70b37c` | **INDIRECT** | `(ram, 0xc403dc, 2)` | `(ram, 0xc403dc, 2), (const, 0xf04, 4)` | Indirect effect: value implicitly modified thro... |
| 4599 | `0x70b37c` | **INDIRECT** | `(ram, 0xc40410, 4)` | `(ram, 0xc40410, 4), (const, 0xf04, 4)` | Indirect effect: value implicitly modified thro... |
| 4600 | `0x70b37c` | **INDIRECT** | `(ram, 0xc40414, 4)` | `(ram, 0xc40414, 4), (const, 0xf04, 4)` | Indirect effect: value implicitly modified thro... |
| 4601 | `0x70b37c` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0xf04, 4)` | Indirect effect: value implicitly modified thro... |
| 4602 | `0x70b37c` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0xf04, 4)` | Indirect effect: value implicitly modified thro... |
| 4603 | `0x70b37c` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xf04, 4)` | Indirect effect: value implicitly modified thro... |
| 4604 | `0x70b37c` | **PTRSUB** | `(unique, 0x10000c25, 4)` | `(const, 0x0, 4), (const, 0xc4d984, 4)` | Pointer subtraction or struct field offset access |
| 4605 | `0x70b37c` | **INT_MULT** | `(unique, 0x10000d69, 4)` | `(register, 0x4, 4), (const, 0x9, 4)` | Integer multiplication |
| 4606 | `0x70b37c` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000c25, 4), (unique, 0x10000d69, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 4607 | `0x70b383` | **CALL** | `` | `(ram, 0x6e8550, 8), (stack, 0xffffffffffffff20, 4), (regi...` | Direct function call |
| 4608 | `0x70b383` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0xf11, 4)` | Indirect effect: value implicitly modified thro... |
| 4609 | `0x70b383` | **INDIRECT** | `(ram, 0xc403dc, 2)` | `(ram, 0xc403dc, 2), (const, 0xf11, 4)` | Indirect effect: value implicitly modified thro... |
| 4610 | `0x70b383` | **INDIRECT** | `(ram, 0xc40410, 4)` | `(ram, 0xc40410, 4), (const, 0xf11, 4)` | Indirect effect: value implicitly modified thro... |
| 4611 | `0x70b383` | **INDIRECT** | `(ram, 0xc40414, 4)` | `(ram, 0xc40414, 4), (const, 0xf11, 4)` | Indirect effect: value implicitly modified thro... |
| 4612 | `0x70b383` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0xf11, 4)` | Indirect effect: value implicitly modified thro... |
| 4613 | `0x70b383` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0xf11, 4)` | Indirect effect: value implicitly modified thro... |
| 4614 | `0x70b383` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xf11, 4)` | Indirect effect: value implicitly modified thro... |
| 4615 | `0x70b383` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0xf11, 4)` | Indirect effect: value implicitly modified thro... |
| 4616 | `0x70b383` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xf11, 4)` | Indirect effect: value implicitly modified thro... |
| 4617 | `0x70b383` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0xf11, 4)` | Indirect effect: value implicitly modified thro... |
| 4618 | `0x70b383` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xf11, 4)` | Indirect effect: value implicitly modified thro... |
| 4619 | `0x70b383` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0xf11, 4)` | Indirect effect: value implicitly modified thro... |
| 4620 | `0x70b383` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0xf11, 4)` | Indirect effect: value implicitly modified thro... |
| 4621 | `0x70b383` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0xf11, 4)` | Indirect effect: value implicitly modified thro... |
| 4622 | `0x70b383` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xf11, 4)` | Indirect effect: value implicitly modified thro... |
| 4623 | `0x70b383` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0xf11, 4)` | Indirect effect: value implicitly modified thro... |
| 4624 | `0x70b383` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xf11, 4)` | Indirect effect: value implicitly modified thro... |
| 4625 | `0x70b383` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xf11, 4)` | Indirect effect: value implicitly modified thro... |
| 4626 | `0x70b383` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xf11, 4)` | Indirect effect: value implicitly modified thro... |
| 4627 | `0x70b383` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0xf11, 4)` | Indirect effect: value implicitly modified thro... |
| 4628 | `0x70b383` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xf11, 4)` | Indirect effect: value implicitly modified thro... |
| 4629 | `0x70b383` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xf11, 4)` | Indirect effect: value implicitly modified thro... |
| 4630 | `0x70b383` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xf11, 4)` | Indirect effect: value implicitly modified thro... |
| 4631 | `0x70b383` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xf11, 4)` | Indirect effect: value implicitly modified thro... |
| 4632 | `0x70b383` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xf11, 4)` | Indirect effect: value implicitly modified thro... |
| 4633 | `0x70b383` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xf11, 4)` | Indirect effect: value implicitly modified thro... |
| 4634 | `0x70b383` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xf11, 4)` | Indirect effect: value implicitly modified thro... |
| 4635 | `0x70b383` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0xf11, 4)` | Indirect effect: value implicitly modified thro... |
| 4636 | `0x70b383` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xf11, 4)` | Indirect effect: value implicitly modified thro... |
| 4637 | `0x70b383` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xf11, 4)` | Indirect effect: value implicitly modified thro... |
| 4638 | `0x70b383` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xf11, 4)` | Indirect effect: value implicitly modified thro... |
| 4639 | `0x70b383` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xf11, 4)` | Indirect effect: value implicitly modified thro... |
| 4640 | `0x70b383` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xf11, 4)` | Indirect effect: value implicitly modified thro... |
| 4641 | `0x70b383` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0xf11, 4)` | Indirect effect: value implicitly modified thro... |
| 4642 | `0x70b383` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xf11, 4)` | Indirect effect: value implicitly modified thro... |
| 4643 | `0x70b383` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0xf11, 4)` | Indirect effect: value implicitly modified thro... |
| 4644 | `0x70b383` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xf11, 4)` | Indirect effect: value implicitly modified thro... |
| 4645 | `0x70b383` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xf11, 4)` | Indirect effect: value implicitly modified thro... |
| 4646 | `0x70b383` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xf11, 4)` | Indirect effect: value implicitly modified thro... |
| 4647 | `0x70b383` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xf11, 4)` | Indirect effect: value implicitly modified thro... |
| 4648 | `0x70b383` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xf11, 4)` | Indirect effect: value implicitly modified thro... |
| 4649 | `0x70b383` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xf11, 4)` | Indirect effect: value implicitly modified thro... |
| 4650 | `0x70b383` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xf11, 4)` | Indirect effect: value implicitly modified thro... |
| 4651 | `0x70b383` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xf11, 4)` | Indirect effect: value implicitly modified thro... |
| 4652 | `0x70b383` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xf11, 4)` | Indirect effect: value implicitly modified thro... |
| 4653 | `0x70b383` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xf11, 4)` | Indirect effect: value implicitly modified thro... |
| 4654 | `0x70b383` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xf11, 4)` | Indirect effect: value implicitly modified thro... |
| 4655 | `0x70b383` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xf11, 4)` | Indirect effect: value implicitly modified thro... |
| 4656 | `0x70b383` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xf11, 4)` | Indirect effect: value implicitly modified thro... |
| 4657 | `0x70b383` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xf11, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 4658 | `0x70b38b` | **INT_ADD** | `(unique, 0x100010ce, 4)` | `(unique, 0x100010ca, 4), (register, 0x14, 4)` | Integer addition |
| 4659 | `0x70b38b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4660 | `0x70b38b` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 4661 | `0x70b38b` | **PTRSUB** | `(unique, 0x10000b71, 4)` | `(const, 0x0, 4), (const, 0xc40448, 4)` | Pointer subtraction or struct field offset access |
| 4662 | `0x70b38b` | **CAST** | `(unique, 0x100010ca, 4)` | `(unique, 0x10000b71, 4)` | Type cast without changing bit representation |
| 4663 | `0x70b38b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100010ce, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4664 | `0x70b38e` | **INT_ADD** | `(unique, 0x100010d6, 4)` | `(unique, 0x100010d2, 4), (register, 0x14, 4)` | Integer addition |
| 4665 | `0x70b38e` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 4666 | `0x70b38e` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 4667 | `0x70b38e` | **PTRSUB** | `(unique, 0x10000b85, 4)` | `(const, 0x0, 4), (const, 0xc4045c, 4)` | Pointer subtraction or struct field offset access |
| 4668 | `0x70b38e` | **CAST** | `(unique, 0x100010d2, 4)` | `(unique, 0x10000b85, 4)` | Type cast without changing bit representation |
| 4669 | `0x70b38e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100010d6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4670 | `0x70b399` | **INT_ADD** | `(unique, 0x100010de, 4)` | `(unique, 0x100010da, 4), (register, 0x14, 4)` | Integer addition |
| 4671 | `0x70b399` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4672 | `0x70b399` | **PTRSUB** | `(unique, 0x10000b39, 4)` | `(const, 0x0, 4), (const, 0xc4043c, 4)` | Pointer subtraction or struct field offset access |
| 4673 | `0x70b399` | **CAST** | `(unique, 0x100010da, 4)` | `(unique, 0x10000b39, 4)` | Type cast without changing bit representation |
| 4674 | `0x70b399` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100010de, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4675 | `0x70b39c` | **INT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0x100010e2, 4)` | P-code operation |
| 4676 | `0x70b39c` | **CAST** | `(unique, 0x100010e2, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4677 | `0x70b3a0` | **INT_ADD** | `(unique, 0x100010ea, 4)` | `(unique, 0x100010e6, 4), (register, 0x14, 4)` | Integer addition |
| 4678 | `0x70b3a0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4679 | `0x70b3a0` | **PTRSUB** | `(unique, 0x10000b51, 4)` | `(const, 0x0, 4), (const, 0xc40440, 4)` | Pointer subtraction or struct field offset access |
| 4680 | `0x70b3a0` | **CAST** | `(unique, 0x100010e6, 4)` | `(unique, 0x10000b51, 4)` | Type cast without changing bit representation |
| 4681 | `0x70b3a0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100010ea, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4682 | `0x70b3ae` | **INT2FLOAT** | `(unique, 0xa900, 4)` | `(unique, 0x100010ee, 4)` | P-code operation |
| 4683 | `0x70b3ae` | **CAST** | `(unique, 0x100010ee, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4684 | `0x70b3bb` | **INT_ADD** | `(unique, 0x100010f6, 4)` | `(unique, 0x100010f2, 4), (register, 0x14, 4)` | Integer addition |
| 4685 | `0x70b3bb` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4686 | `0x70b3bb` | **FLOAT_SUB** | `(unique, 0x10000834, 4)` | `(stack, 0xffffffffffffff1c, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 4687 | `0x70b3bb` | **PTRSUB** | `(unique, 0x10000add, 4)` | `(const, 0x0, 4), (const, 0xc40430, 4)` | Pointer subtraction or struct field offset access |
| 4688 | `0x70b3bb` | **CAST** | `(unique, 0x100010f2, 4)` | `(unique, 0x10000add, 4)` | Type cast without changing bit representation |
| 4689 | `0x70b3bb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100010f6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4690 | `0x70b3c5` | **INT_ADD** | `(unique, 0x100010fe, 4)` | `(unique, 0x100010fa, 4), (register, 0x14, 4)` | Integer addition |
| 4691 | `0x70b3c5` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4692 | `0x70b3c5` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 4693 | `0x70b3c5` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| 4694 | `0x70b3c5` | **PTRSUB** | `(unique, 0x10000b05, 4)` | `(const, 0x0, 4), (const, 0xc40434, 4)` | Pointer subtraction or struct field offset access |
| 4695 | `0x70b3c5` | **CAST** | `(unique, 0x100010fa, 4)` | `(unique, 0x10000b05, 4)` | Type cast without changing bit representation |
| 4696 | `0x70b3c5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100010fe, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4697 | `0x70b3d5` | **INT_ADD** | `(unique, 0x10001106, 4)` | `(unique, 0x10001102, 4), (register, 0x14, 4)` | Integer addition |
| 4698 | `0x70b3d5` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4699 | `0x70b3d5` | **FLOAT_SUB** | `(unique, 0x10000854, 4)` | `(stack, 0xffffffffffffff1c, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 4700 | `0x70b3d5` | **PTRSUB** | `(unique, 0x10000ae1, 4)` | `(const, 0x0, 4), (const, 0xc40430, 4)` | Pointer subtraction or struct field offset access |
| 4701 | `0x70b3d5` | **CAST** | `(unique, 0x10001102, 4)` | `(unique, 0x10000ae1, 4)` | Type cast without changing bit representation |
| 4702 | `0x70b3d5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001106, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4703 | `0x70b3df` | **INT_ADD** | `(unique, 0x1000110e, 4)` | `(unique, 0x1000110a, 4), (register, 0x14, 4)` | Integer addition |
| 4704 | `0x70b3df` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4705 | `0x70b3df` | **FLOAT_SUB** | `(unique, 0x10000848, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 4706 | `0x70b3df` | **PTRSUB** | `(unique, 0x10000b09, 4)` | `(const, 0x0, 4), (const, 0xc40434, 4)` | Pointer subtraction or struct field offset access |
| 4707 | `0x70b3df` | **CAST** | `(unique, 0x1000110a, 4)` | `(unique, 0x10000b09, 4)` | Type cast without changing bit representation |
| 4708 | `0x70b3df` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000110e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4709 | `0x70b3e9` | **INT_ADD** | `(unique, 0x10001116, 4)` | `(unique, 0x10001112, 4), (register, 0x14, 4)` | Integer addition |
| 4710 | `0x70b3e9` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4711 | `0x70b3e9` | **PTRSUB** | `(unique, 0x10000b21, 4)` | `(const, 0x0, 4), (const, 0xc40438, 4)` | Pointer subtraction or struct field offset access |
| 4712 | `0x70b3e9` | **CAST** | `(unique, 0x10001112, 4)` | `(unique, 0x10000b21, 4)` | Type cast without changing bit representation |
| 4713 | `0x70b3e9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001116, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4714 | `0x70b3ec` | **FLOAT_NEG** | `(unique, 0x10000860, 4)` | `(unique, 0xa900, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 4715 | `0x70b3ff` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x821b40, 8)` | Direct function call |
| 4716 | `0x70b3ff` | **INDIRECT** | `(register, 0x1100, 10)` | `(const, 0x0, 10), (const, 0xfea, 4)` | Indirect effect: value implicitly modified thro... |
| 4717 | `0x70b3ff` | **INDIRECT** | `(register, 0x1110, 10)` | `(const, 0x0, 10), (const, 0xfea, 4)` | Indirect effect: value implicitly modified thro... |
| 4718 | `0x70b3ff` | **INDIRECT** | `(register, 0x1120, 10)` | `(register, 0x1100, 10), (const, 0xfea, 4)` | Indirect effect: value implicitly modified thro... |
| 4719 | `0x70b3ff` | **INDIRECT** | `(register, 0x1130, 10)` | `(register, 0x1100, 10), (const, 0xfea, 4)` | Indirect effect: value implicitly modified thro... |
| 4720 | `0x70b3ff` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0xfea, 4)` | Indirect effect: value implicitly modified thro... |
| 4721 | `0x70b3ff` | **INDIRECT** | `(ram, 0xc403dc, 2)` | `(ram, 0xc403dc, 2), (const, 0xfea, 4)` | Indirect effect: value implicitly modified thro... |
| 4722 | `0x70b3ff` | **INDIRECT** | `(ram, 0xc40410, 4)` | `(ram, 0xc40410, 4), (const, 0xfea, 4)` | Indirect effect: value implicitly modified thro... |
| 4723 | `0x70b3ff` | **INDIRECT** | `(ram, 0xc40414, 4)` | `(ram, 0xc40414, 4), (const, 0xfea, 4)` | Indirect effect: value implicitly modified thro... |
| 4724 | `0x70b3ff` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0xfea, 4)` | Indirect effect: value implicitly modified thro... |
| 4725 | `0x70b3ff` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0xfea, 4)` | Indirect effect: value implicitly modified thro... |
| 4726 | `0x70b3ff` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xfea, 4)` | Indirect effect: value implicitly modified thro... |
| 4727 | `0x70b3ff` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0xfea, 4)` | Indirect effect: value implicitly modified thro... |
| 4728 | `0x70b3ff` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xfea, 4)` | Indirect effect: value implicitly modified thro... |
| 4729 | `0x70b3ff` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0xfea, 4)` | Indirect effect: value implicitly modified thro... |
| 4730 | `0x70b3ff` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xfea, 4)` | Indirect effect: value implicitly modified thro... |
| 4731 | `0x70b3ff` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0xfea, 4)` | Indirect effect: value implicitly modified thro... |
| 4732 | `0x70b3ff` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0xfea, 4)` | Indirect effect: value implicitly modified thro... |
| 4733 | `0x70b3ff` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0xfea, 4)` | Indirect effect: value implicitly modified thro... |
| 4734 | `0x70b3ff` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(register, 0x8, 4), (const, 0xfea, 4)` | Indirect effect: value implicitly modified thro... |
| 4735 | `0x70b3ff` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0xfea, 4)` | Indirect effect: value implicitly modified thro... |
| 4736 | `0x70b3ff` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xfea, 4)` | Indirect effect: value implicitly modified thro... |
| 4737 | `0x70b3ff` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xfea, 4)` | Indirect effect: value implicitly modified thro... |
| 4738 | `0x70b3ff` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xfea, 4)` | Indirect effect: value implicitly modified thro... |
| 4739 | `0x70b3ff` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0xfea, 4)` | Indirect effect: value implicitly modified thro... |
| 4740 | `0x70b3ff` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xfea, 4)` | Indirect effect: value implicitly modified thro... |
| 4741 | `0x70b3ff` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xfea, 4)` | Indirect effect: value implicitly modified thro... |
| 4742 | `0x70b3ff` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xfea, 4)` | Indirect effect: value implicitly modified thro... |
| 4743 | `0x70b3ff` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xfea, 4)` | Indirect effect: value implicitly modified thro... |
| 4744 | `0x70b3ff` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xfea, 4)` | Indirect effect: value implicitly modified thro... |
| 4745 | `0x70b3ff` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xfea, 4)` | Indirect effect: value implicitly modified thro... |
| 4746 | `0x70b3ff` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xfea, 4)` | Indirect effect: value implicitly modified thro... |
| 4747 | `0x70b3ff` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0xfea, 4)` | Indirect effect: value implicitly modified thro... |
| 4748 | `0x70b3ff` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xfea, 4)` | Indirect effect: value implicitly modified thro... |
| 4749 | `0x70b3ff` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xfea, 4)` | Indirect effect: value implicitly modified thro... |
| 4750 | `0x70b3ff` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xfea, 4)` | Indirect effect: value implicitly modified thro... |
| 4751 | `0x70b3ff` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(unique, 0x10000854, 4), (const, 0xfea, 4)` | Indirect effect: value implicitly modified thro... |
| 4752 | `0x70b3ff` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(unique, 0x10000848, 4), (const, 0xfea, 4)` | Indirect effect: value implicitly modified thro... |
| 4753 | `0x70b3ff` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(unique, 0x10000860, 4), (const, 0xfea, 4)` | Indirect effect: value implicitly modified thro... |
| 4754 | `0x70b3ff` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xfea, 4)` | Indirect effect: value implicitly modified thro... |
| 4755 | `0x70b3ff` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0xfea, 4)` | Indirect effect: value implicitly modified thro... |
| 4756 | `0x70b3ff` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xfea, 4)` | Indirect effect: value implicitly modified thro... |
| 4757 | `0x70b3ff` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xfea, 4)` | Indirect effect: value implicitly modified thro... |
| 4758 | `0x70b3ff` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xfea, 4)` | Indirect effect: value implicitly modified thro... |
| 4759 | `0x70b3ff` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xfea, 4)` | Indirect effect: value implicitly modified thro... |
| 4760 | `0x70b3ff` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(unique, 0x17200, 4), (const, 0xfea, 4)` | Indirect effect: value implicitly modified thro... |
| 4761 | `0x70b3ff` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(unique, 0x17200, 4), (const, 0xfea, 4)` | Indirect effect: value implicitly modified thro... |
| 4762 | `0x70b3ff` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xfea, 4)` | Indirect effect: value implicitly modified thro... |
| 4763 | `0x70b3ff` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xfea, 4)` | Indirect effect: value implicitly modified thro... |
| 4764 | `0x70b3ff` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xfea, 4)` | Indirect effect: value implicitly modified thro... |
| 4765 | `0x70b3ff` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xfea, 4)` | Indirect effect: value implicitly modified thro... |
| 4766 | `0x70b3ff` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xfea, 4)` | Indirect effect: value implicitly modified thro... |
| 4767 | `0x70b3ff` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(unique, 0x10000834, 4), (const, 0xfea, 4)` | Indirect effect: value implicitly modified thro... |
| 4768 | `0x70b3ff` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xfea, 4)` | Indirect effect: value implicitly modified thro... |
| 4769 | `0x70b3ff` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xfea, 4)` | Indirect effect: value implicitly modified thro... |
| 4770 | `0x70b3ff` | **COPY** | `(unique, 0x10000e0e, 4)` | `(stack, 0xffffffffffffff24, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4771 | `0x70b404` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000bad, 4), (register, 0x14, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 4772 | `0x70b404` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 4773 | `0x70b404` | **PTRSUB** | `(unique, 0x10000bad, 4)` | `(const, 0x0, 4), (const, 0xc40460, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4774 | `0x70b40f` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000b9d, 4), (register, 0x14, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 4775 | `0x70b40f` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 4776 | `0x70b40f` | **PIECE** | `(unique, 0x10000a03, 2)` | `(register, 0x0, 1), (unique, 0x17000, 1)` | Concatenate two values into a larger one |
| 4777 | `0x70b40f` | **PTRSUB** | `(unique, 0x10000b9d, 4)` | `(const, 0x0, 4), (const, 0xc4045f, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4778 | `0x70b418` | **PIECE** | `(unique, 0x10000a05, 3)` | `(unique, 0x10000a03, 2), (unique, 0x17000, 1)` | Concatenate two values into a larger one |
| | | | | | |
| 4779 | `0x70b41d` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(stack, 0xffffffffffffffd4, 4)` | P-code operation |
| | | | | | |
| 4780 | `0x70b424` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000bbd, 4), (register, 0x14, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 4781 | `0x70b424` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 4782 | `0x70b424` | **PTRSUB** | `(unique, 0x10000bbd, 4)` | `(const, 0x0, 4), (const, 0xc40461, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4783 | `0x70b42b` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1130, 10)` | Floating-point multiplication |
| | | | | | |
| 4784 | `0x70b433` | **PIECE** | `(register, 0x4, 4)` | `(unique, 0x10000a05, 3), (unique, 0x17000, 1)` | Concatenate two values into a larger one |
| | | | | | |
| 4785 | `0x70b435` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1110, 10), (register, 0x1120, 10)` | Floating-point multiplication |
| | | | | | |
| 4786 | `0x70b43e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 4)` | Store value to memory address |
| 4787 | `0x70b43e` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x1077, 4)` | Indirect effect: value implicitly modified thro... |
| 4788 | `0x70b43e` | **INDIRECT** | `(ram, 0xc403dc, 2)` | `(ram, 0xc403dc, 2), (const, 0x1077, 4)` | Indirect effect: value implicitly modified thro... |
| 4789 | `0x70b43e` | **INDIRECT** | `(ram, 0xc40410, 4)` | `(ram, 0xc40410, 4), (const, 0x1077, 4)` | Indirect effect: value implicitly modified thro... |
| 4790 | `0x70b43e` | **INDIRECT** | `(ram, 0xc40414, 4)` | `(ram, 0xc40414, 4), (const, 0x1077, 4)` | Indirect effect: value implicitly modified thro... |
| 4791 | `0x70b43e` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x1077, 4)` | Indirect effect: value implicitly modified thro... |
| 4792 | `0x70b43e` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x1077, 4)` | Indirect effect: value implicitly modified thro... |
| 4793 | `0x70b43e` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1077, 4)` | Indirect effect: value implicitly modified thro... |
| 4794 | `0x70b43e` | **PTRSUB** | `(unique, 0x10000c41, 4)` | `(const, 0x0, 4), (const, 0xc4d9b8, 4)` | Pointer subtraction or struct field offset access |
| 4795 | `0x70b43e` | **INT_MULT** | `(unique, 0x10000d71, 4)` | `(register, 0x4, 4), (const, 0x9, 4)` | Integer multiplication |
| 4796 | `0x70b43e` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000c41, 4), (unique, 0x10000d71, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 4797 | `0x70b445` | **FLOAT_ADD** | `(register, 0x1120, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point addition |
| | | | | | |
| 4798 | `0x70b447` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 4799 | `0x70b447` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x1086, 4)` | Indirect effect: value implicitly modified thro... |
| 4800 | `0x70b447` | **INDIRECT** | `(ram, 0xc403dc, 2)` | `(ram, 0xc403dc, 2), (const, 0x1086, 4)` | Indirect effect: value implicitly modified thro... |
| 4801 | `0x70b447` | **INDIRECT** | `(ram, 0xc40410, 4)` | `(ram, 0xc40410, 4), (const, 0x1086, 4)` | Indirect effect: value implicitly modified thro... |
| 4802 | `0x70b447` | **INDIRECT** | `(ram, 0xc40414, 4)` | `(ram, 0xc40414, 4), (const, 0x1086, 4)` | Indirect effect: value implicitly modified thro... |
| 4803 | `0x70b447` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x1086, 4)` | Indirect effect: value implicitly modified thro... |
| 4804 | `0x70b447` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x1086, 4)` | Indirect effect: value implicitly modified thro... |
| 4805 | `0x70b447` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1086, 4)` | Indirect effect: value implicitly modified thro... |
| 4806 | `0x70b447` | **PTRSUB** | `(unique, 0x10000c35, 4)` | `(const, 0x0, 4), (const, 0xc4d9a0, 4)` | Pointer subtraction or struct field offset access |
| 4807 | `0x70b447` | **INT_MULT** | `(unique, 0x10000d79, 4)` | `(register, 0x4, 4), (const, 0x9, 4)` | Integer multiplication |
| 4808 | `0x70b447` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000c35, 4), (unique, 0x10000d79, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 4809 | `0x70b452` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x0, 4)` | P-code operation |
| 4810 | `0x70b452` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 4811 | `0x70b45c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 4812 | `0x70b45c` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x1095, 4)` | Indirect effect: value implicitly modified thro... |
| 4813 | `0x70b45c` | **INDIRECT** | `(ram, 0xc403dc, 2)` | `(ram, 0xc403dc, 2), (const, 0x1095, 4)` | Indirect effect: value implicitly modified thro... |
| 4814 | `0x70b45c` | **INDIRECT** | `(ram, 0xc40410, 4)` | `(ram, 0xc40410, 4), (const, 0x1095, 4)` | Indirect effect: value implicitly modified thro... |
| 4815 | `0x70b45c` | **INDIRECT** | `(ram, 0xc40414, 4)` | `(ram, 0xc40414, 4), (const, 0x1095, 4)` | Indirect effect: value implicitly modified thro... |
| 4816 | `0x70b45c` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x1095, 4)` | Indirect effect: value implicitly modified thro... |
| 4817 | `0x70b45c` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x1095, 4)` | Indirect effect: value implicitly modified thro... |
| 4818 | `0x70b45c` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1095, 4)` | Indirect effect: value implicitly modified thro... |
| 4819 | `0x70b45c` | **PTRSUB** | `(unique, 0x10000c39, 4)` | `(const, 0x0, 4), (const, 0xc4d9a4, 4)` | Pointer subtraction or struct field offset access |
| 4820 | `0x70b45c` | **INT_MULT** | `(unique, 0x10000d81, 4)` | `(register, 0x4, 4), (const, 0x9, 4)` | Integer multiplication |
| 4821 | `0x70b45c` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000c39, 4), (unique, 0x10000d81, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 4822 | `0x70b466` | **FLOAT_ADD** | `(register, 0x1110, 10)` | `(register, 0x1100, 10), (register, 0x1120, 10)` | Floating-point addition |
| | | | | | |
| 4823 | `0x70b46d` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(stack, 0xffffffffffffff34, 4)` | P-code operation |
| 4824 | `0x70b46d` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1110, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 4825 | `0x70b474` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(const, 0x3f800000, 4)` | P-code operation |
| 4826 | `0x70b474` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 4827 | `0x70b47a` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x3f000000, 4)` | P-code operation |
| 4828 | `0x70b47a` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 4829 | `0x70b480` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| 4830 | `0x70b480` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 4831 | `0x70b480` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x10b6, 4)` | Indirect effect: value implicitly modified thro... |
| 4832 | `0x70b480` | **INDIRECT** | `(ram, 0xc403dc, 2)` | `(ram, 0xc403dc, 2), (const, 0x10b6, 4)` | Indirect effect: value implicitly modified thro... |
| 4833 | `0x70b480` | **INDIRECT** | `(ram, 0xc40410, 4)` | `(ram, 0xc40410, 4), (const, 0x10b6, 4)` | Indirect effect: value implicitly modified thro... |
| 4834 | `0x70b480` | **INDIRECT** | `(ram, 0xc40414, 4)` | `(ram, 0xc40414, 4), (const, 0x10b6, 4)` | Indirect effect: value implicitly modified thro... |
| 4835 | `0x70b480` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x10b6, 4)` | Indirect effect: value implicitly modified thro... |
| 4836 | `0x70b480` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x10b6, 4)` | Indirect effect: value implicitly modified thro... |
| 4837 | `0x70b480` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x10b6, 4)` | Indirect effect: value implicitly modified thro... |
| 4838 | `0x70b480` | **PTRSUB** | `(unique, 0x10000c45, 4)` | `(const, 0x0, 4), (const, 0xc4d9bc, 4)` | Pointer subtraction or struct field offset access |
| 4839 | `0x70b480` | **INT_MULT** | `(unique, 0x10000d89, 4)` | `(register, 0x4, 4), (const, 0x9, 4)` | Integer multiplication |
| 4840 | `0x70b480` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000c45, 4), (unique, 0x10000d89, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 4841 | `0x70b48e` | **FLOAT_MULT** | `(unique, 0x10000879, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffffa...` | Floating-point multiplication |
| | | | | | |
| 4842 | `0x70b49c` | **FLOAT_MULT** | `(unique, 0x100008b9, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffffa...` | Floating-point multiplication |
| | | | | | |
| 4843 | `0x70b4a3` | **FLOAT_ADD** | `(unique, 0x10000881, 4)` | `(unique, 0x100008b9, 4), (unique, 0x10000879, 4)` | Floating-point addition |
| | | | | | |
| 4844 | `0x70b4ac` | **FLOAT_MULT** | `(unique, 0x100008ad, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x0, 4)` | Floating-point multiplication |
| | | | | | |
| 4845 | `0x70b4b2` | **FLOAT_ADD** | `(unique, 0x1000088d, 4)` | `(unique, 0x100008ad, 4), (unique, 0x10000881, 4)` | Floating-point addition |
| | | | | | |
| 4846 | `0x70b4b4` | **FLOAT_MULT** | `(unique, 0x10000895, 4)` | `(unique, 0x1000088d, 4), (stack, 0xffffffffffffff28, 4)` | Floating-point multiplication |
| | | | | | |
| 4847 | `0x70b4b8` | **FLOAT_MULT** | `(unique, 0x10000899, 4)` | `(unique, 0x10000895, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 4848 | `0x70b4be` | **FLOAT_SUB** | `(unique, 0x1000089d, 4)` | `(const, 0x3f000000, 4), (unique, 0x10000899, 4)` | Floating-point subtraction |
| | | | | | |
| 4849 | `0x70b4c4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100008...` | Store value to memory address |
| 4850 | `0x70b4c4` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x1124, 4)` | Indirect effect: value implicitly modified thro... |
| 4851 | `0x70b4c4` | **INDIRECT** | `(ram, 0xc403dc, 2)` | `(ram, 0xc403dc, 2), (const, 0x1124, 4)` | Indirect effect: value implicitly modified thro... |
| 4852 | `0x70b4c4` | **INDIRECT** | `(ram, 0xc40410, 4)` | `(ram, 0xc40410, 4), (const, 0x1124, 4)` | Indirect effect: value implicitly modified thro... |
| 4853 | `0x70b4c4` | **INDIRECT** | `(ram, 0xc40414, 4)` | `(ram, 0xc40414, 4), (const, 0x1124, 4)` | Indirect effect: value implicitly modified thro... |
| 4854 | `0x70b4c4` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x1124, 4)` | Indirect effect: value implicitly modified thro... |
| 4855 | `0x70b4c4` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x1124, 4)` | Indirect effect: value implicitly modified thro... |
| 4856 | `0x70b4c4` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1124, 4)` | Indirect effect: value implicitly modified thro... |
| 4857 | `0x70b4c4` | **PTRSUB** | `(unique, 0x10000c49, 4)` | `(const, 0x0, 4), (const, 0xc4d9c0, 4)` | Pointer subtraction or struct field offset access |
| 4858 | `0x70b4c4` | **INT_MULT** | `(unique, 0x10000d91, 4)` | `(register, 0x4, 4), (const, 0x9, 4)` | Integer multiplication |
| 4859 | `0x70b4c4` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000c49, 4), (unique, 0x10000d91, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 4860 | `0x70b4cb` | **COPY** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff40, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4861 | `0x70b4cf` | **FLOAT_ADD** | `(unique, 0x100008cd, 4)` | `(unique, 0x10000e0e, 4), (const, 0x3d75c28f, 4)` | Floating-point addition |
| | | | | | |
| 4862 | `0x70b4d5` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff24, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4863 | `0x70b4dc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100008...` | Store value to memory address |
| 4864 | `0x70b4dc` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x114d, 4)` | Indirect effect: value implicitly modified thro... |
| 4865 | `0x70b4dc` | **INDIRECT** | `(ram, 0xc403dc, 2)` | `(ram, 0xc403dc, 2), (const, 0x114d, 4)` | Indirect effect: value implicitly modified thro... |
| 4866 | `0x70b4dc` | **INDIRECT** | `(ram, 0xc40410, 4)` | `(ram, 0xc40410, 4), (const, 0x114d, 4)` | Indirect effect: value implicitly modified thro... |
| 4867 | `0x70b4dc` | **INDIRECT** | `(ram, 0xc40414, 4)` | `(ram, 0xc40414, 4), (const, 0x114d, 4)` | Indirect effect: value implicitly modified thro... |
| 4868 | `0x70b4dc` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x114d, 4)` | Indirect effect: value implicitly modified thro... |
| 4869 | `0x70b4dc` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x114d, 4)` | Indirect effect: value implicitly modified thro... |
| 4870 | `0x70b4dc` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x114d, 4)` | Indirect effect: value implicitly modified thro... |
| 4871 | `0x70b4dc` | **PTRSUB** | `(unique, 0x10000c3d, 4)` | `(const, 0x0, 4), (const, 0xc4d9a8, 4)` | Pointer subtraction or struct field offset access |
| 4872 | `0x70b4dc` | **INT_MULT** | `(unique, 0x10000d9d, 4)` | `(register, 0x4, 4), (const, 0x9, 4)` | Integer multiplication |
| 4873 | `0x70b4dc` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000c3d, 4), (unique, 0x10000d9d, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 4874 | `0x70b4df` | **CALL** | `` | `(ram, 0x6e8550, 8), (register, 0x0, 4), (register, 0x0, 4...` | Direct function call |
| 4875 | `0x70b4df` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x1157, 4)` | Indirect effect: value implicitly modified thro... |
| 4876 | `0x70b4df` | **INDIRECT** | `(ram, 0xc403dc, 2)` | `(ram, 0xc403dc, 2), (const, 0x1157, 4)` | Indirect effect: value implicitly modified thro... |
| 4877 | `0x70b4df` | **INDIRECT** | `(ram, 0xc40410, 4)` | `(ram, 0xc40410, 4), (const, 0x1157, 4)` | Indirect effect: value implicitly modified thro... |
| 4878 | `0x70b4df` | **INDIRECT** | `(ram, 0xc40414, 4)` | `(ram, 0xc40414, 4), (const, 0x1157, 4)` | Indirect effect: value implicitly modified thro... |
| 4879 | `0x70b4df` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x1157, 4)` | Indirect effect: value implicitly modified thro... |
| 4880 | `0x70b4df` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x1157, 4)` | Indirect effect: value implicitly modified thro... |
| 4881 | `0x70b4df` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1157, 4)` | Indirect effect: value implicitly modified thro... |
| 4882 | `0x70b4df` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x1157, 4)` | Indirect effect: value implicitly modified thro... |
| 4883 | `0x70b4df` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x1157, 4)` | Indirect effect: value implicitly modified thro... |
| 4884 | `0x70b4df` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x1157, 4)` | Indirect effect: value implicitly modified thro... |
| 4885 | `0x70b4df` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x1157, 4)` | Indirect effect: value implicitly modified thro... |
| 4886 | `0x70b4df` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x1157, 4)` | Indirect effect: value implicitly modified thro... |
| 4887 | `0x70b4df` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x1157, 4)` | Indirect effect: value implicitly modified thro... |
| 4888 | `0x70b4df` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x1157, 4)` | Indirect effect: value implicitly modified thro... |
| 4889 | `0x70b4df` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x1157, 4)` | Indirect effect: value implicitly modified thro... |
| 4890 | `0x70b4df` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x1157, 4)` | Indirect effect: value implicitly modified thro... |
| 4891 | `0x70b4df` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x1157, 4)` | Indirect effect: value implicitly modified thro... |
| 4892 | `0x70b4df` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x1157, 4)` | Indirect effect: value implicitly modified thro... |
| 4893 | `0x70b4df` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x1157, 4)` | Indirect effect: value implicitly modified thro... |
| 4894 | `0x70b4df` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x1157, 4)` | Indirect effect: value implicitly modified thro... |
| 4895 | `0x70b4df` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1157, 4)` | Indirect effect: value implicitly modified thro... |
| 4896 | `0x70b4df` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x1157, 4)` | Indirect effect: value implicitly modified thro... |
| 4897 | `0x70b4df` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1157, 4)` | Indirect effect: value implicitly modified thro... |
| 4898 | `0x70b4df` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x1157, 4)` | Indirect effect: value implicitly modified thro... |
| 4899 | `0x70b4df` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x1157, 4)` | Indirect effect: value implicitly modified thro... |
| 4900 | `0x70b4df` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x1157, 4)` | Indirect effect: value implicitly modified thro... |
| 4901 | `0x70b4df` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x1157, 4)` | Indirect effect: value implicitly modified thro... |
| 4902 | `0x70b4df` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x1157, 4)` | Indirect effect: value implicitly modified thro... |
| 4903 | `0x70b4df` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x1157, 4)` | Indirect effect: value implicitly modified thro... |
| 4904 | `0x70b4df` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x1157, 4)` | Indirect effect: value implicitly modified thro... |
| 4905 | `0x70b4df` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x1157, 4)` | Indirect effect: value implicitly modified thro... |
| 4906 | `0x70b4df` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x1157, 4)` | Indirect effect: value implicitly modified thro... |
| 4907 | `0x70b4df` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x1157, 4)` | Indirect effect: value implicitly modified thro... |
| 4908 | `0x70b4df` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x1157, 4)` | Indirect effect: value implicitly modified thro... |
| 4909 | `0x70b4df` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x1157, 4)` | Indirect effect: value implicitly modified thro... |
| 4910 | `0x70b4df` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x1157, 4)` | Indirect effect: value implicitly modified thro... |
| 4911 | `0x70b4df` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x1157, 4)` | Indirect effect: value implicitly modified thro... |
| 4912 | `0x70b4df` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x1157, 4)` | Indirect effect: value implicitly modified thro... |
| 4913 | `0x70b4df` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1157, 4)` | Indirect effect: value implicitly modified thro... |
| 4914 | `0x70b4df` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x1157, 4)` | Indirect effect: value implicitly modified thro... |
| 4915 | `0x70b4df` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x1157, 4)` | Indirect effect: value implicitly modified thro... |
| 4916 | `0x70b4df` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x1157, 4)` | Indirect effect: value implicitly modified thro... |
| 4917 | `0x70b4df` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x1157, 4)` | Indirect effect: value implicitly modified thro... |
| 4918 | `0x70b4df` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x1157, 4)` | Indirect effect: value implicitly modified thro... |
| 4919 | `0x70b4df` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x1157, 4)` | Indirect effect: value implicitly modified thro... |
| 4920 | `0x70b4df` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x1157, 4)` | Indirect effect: value implicitly modified thro... |
| 4921 | `0x70b4df` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x1157, 4)` | Indirect effect: value implicitly modified thro... |
| 4922 | `0x70b4df` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x1157, 4)` | Indirect effect: value implicitly modified thro... |
| 4923 | `0x70b4df` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1157, 4)` | Indirect effect: value implicitly modified thro... |
| 4924 | `0x70b4df` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1157, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 4925 | `0x70b4e7` | **INT_ADD** | `(unique, 0x1000111e, 4)` | `(unique, 0x1000111a, 4), (register, 0x14, 4)` | Integer addition |
| 4926 | `0x70b4e7` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4927 | `0x70b4e7` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 4928 | `0x70b4e7` | **PTRSUB** | `(unique, 0x10000b75, 4)` | `(const, 0x0, 4), (const, 0xc40448, 4)` | Pointer subtraction or struct field offset access |
| 4929 | `0x70b4e7` | **CAST** | `(unique, 0x1000111a, 4)` | `(unique, 0x10000b75, 4)` | Type cast without changing bit representation |
| 4930 | `0x70b4e7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000111e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4931 | `0x70b4ea` | **INT_ADD** | `(unique, 0x10001126, 4)` | `(unique, 0x10001122, 4), (register, 0x14, 4)` | Integer addition |
| 4932 | `0x70b4ea` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 4933 | `0x70b4ea` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 4934 | `0x70b4ea` | **PTRSUB** | `(unique, 0x10000b89, 4)` | `(const, 0x0, 4), (const, 0xc4045c, 4)` | Pointer subtraction or struct field offset access |
| 4935 | `0x70b4ea` | **CAST** | `(unique, 0x10001122, 4)` | `(unique, 0x10000b89, 4)` | Type cast without changing bit representation |
| 4936 | `0x70b4ea` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10001126, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4937 | `0x70b4f1` | **INT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0x1000112a, 4)` | P-code operation |
| 4938 | `0x70b4f1` | **CAST** | `(unique, 0x1000112a, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4939 | `0x70b4f5` | **INT_ADD** | `(unique, 0x10001132, 4)` | `(unique, 0x1000112e, 4), (register, 0x14, 4)` | Integer addition |
| 4940 | `0x70b4f5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4941 | `0x70b4f5` | **PTRSUB** | `(unique, 0x10000b3d, 4)` | `(const, 0x0, 4), (const, 0xc4043c, 4)` | Pointer subtraction or struct field offset access |
| 4942 | `0x70b4f5` | **CAST** | `(unique, 0x1000112e, 4)` | `(unique, 0x10000b3d, 4)` | Type cast without changing bit representation |
| 4943 | `0x70b4f5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001132, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4944 | `0x70b4ff` | **INT_ADD** | `(unique, 0x1000113a, 4)` | `(unique, 0x10001136, 4), (register, 0x14, 4)` | Integer addition |
| 4945 | `0x70b4ff` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4946 | `0x70b4ff` | **PTRSUB** | `(unique, 0x10000b55, 4)` | `(const, 0x0, 4), (const, 0xc40440, 4)` | Pointer subtraction or struct field offset access |
| 4947 | `0x70b4ff` | **CAST** | `(unique, 0x10001136, 4)` | `(unique, 0x10000b55, 4)` | Type cast without changing bit representation |
| 4948 | `0x70b4ff` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000113a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4949 | `0x70b502` | **INT_ADD** | `(unique, 0x10001142, 4)` | `(unique, 0x1000113e, 4), (register, 0x14, 4)` | Integer addition |
| 4950 | `0x70b502` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4951 | `0x70b502` | **FLOAT_SUB** | `(unique, 0x100008e9, 4)` | `(stack, 0xffffffffffffff2c, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 4952 | `0x70b502` | **PTRSUB** | `(unique, 0x10000ae5, 4)` | `(const, 0x0, 4), (const, 0xc40430, 4)` | Pointer subtraction or struct field offset access |
| 4953 | `0x70b502` | **CAST** | `(unique, 0x1000113e, 4)` | `(unique, 0x10000ae5, 4)` | Type cast without changing bit representation |
| 4954 | `0x70b502` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001142, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4955 | `0x70b521` | **INT_ADD** | `(unique, 0x1000114a, 4)` | `(unique, 0x10001146, 4), (register, 0x14, 4)` | Integer addition |
| 4956 | `0x70b521` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4957 | `0x70b521` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 4958 | `0x70b521` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| 4959 | `0x70b521` | **PTRSUB** | `(unique, 0x10000b0d, 4)` | `(const, 0x0, 4), (const, 0xc40434, 4)` | Pointer subtraction or struct field offset access |
| 4960 | `0x70b521` | **CAST** | `(unique, 0x10001146, 4)` | `(unique, 0x10000b0d, 4)` | Type cast without changing bit representation |
| 4961 | `0x70b521` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000114a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4962 | `0x70b531` | **INT_ADD** | `(unique, 0x10001152, 4)` | `(unique, 0x1000114e, 4), (register, 0x14, 4)` | Integer addition |
| 4963 | `0x70b531` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4964 | `0x70b531` | **FLOAT_SUB** | `(unique, 0x10000909, 4)` | `(stack, 0xffffffffffffff2c, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 4965 | `0x70b531` | **PTRSUB** | `(unique, 0x10000ae9, 4)` | `(const, 0x0, 4), (const, 0xc40430, 4)` | Pointer subtraction or struct field offset access |
| 4966 | `0x70b531` | **CAST** | `(unique, 0x1000114e, 4)` | `(unique, 0x10000ae9, 4)` | Type cast without changing bit representation |
| 4967 | `0x70b531` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001152, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4968 | `0x70b53b` | **INT_ADD** | `(unique, 0x1000115a, 4)` | `(unique, 0x10001156, 4), (register, 0x14, 4)` | Integer addition |
| 4969 | `0x70b53b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4970 | `0x70b53b` | **FLOAT_SUB** | `(unique, 0x100008fd, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 4971 | `0x70b53b` | **PTRSUB** | `(unique, 0x10000b11, 4)` | `(const, 0x0, 4), (const, 0xc40434, 4)` | Pointer subtraction or struct field offset access |
| 4972 | `0x70b53b` | **CAST** | `(unique, 0x10001156, 4)` | `(unique, 0x10000b11, 4)` | Type cast without changing bit representation |
| 4973 | `0x70b53b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000115a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4974 | `0x70b545` | **INT_ADD** | `(unique, 0x10001162, 4)` | `(unique, 0x1000115e, 4), (register, 0x14, 4)` | Integer addition |
| 4975 | `0x70b545` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4976 | `0x70b545` | **PTRSUB** | `(unique, 0x10000b25, 4)` | `(const, 0x0, 4), (const, 0xc40438, 4)` | Pointer subtraction or struct field offset access |
| 4977 | `0x70b545` | **CAST** | `(unique, 0x1000115e, 4)` | `(unique, 0x10000b25, 4)` | Type cast without changing bit representation |
| 4978 | `0x70b545` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001162, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4979 | `0x70b548` | **FLOAT_NEG** | `(unique, 0x10000915, 4)` | `(unique, 0xa900, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 4980 | `0x70b55b` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x821b40, 8)` | Direct function call |
| 4981 | `0x70b55b` | **INDIRECT** | `(register, 0x1100, 10)` | `(const, 0x0, 10), (const, 0x1231, 4)` | Indirect effect: value implicitly modified thro... |
| 4982 | `0x70b55b` | **INDIRECT** | `(register, 0x1110, 10)` | `(const, 0x0, 10), (const, 0x1231, 4)` | Indirect effect: value implicitly modified thro... |
| 4983 | `0x70b55b` | **INDIRECT** | `(register, 0x1120, 10)` | `(register, 0x1100, 10), (const, 0x1231, 4)` | Indirect effect: value implicitly modified thro... |
| 4984 | `0x70b55b` | **INDIRECT** | `(register, 0x1130, 10)` | `(register, 0x1100, 10), (const, 0x1231, 4)` | Indirect effect: value implicitly modified thro... |
| 4985 | `0x70b55b` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x1231, 4)` | Indirect effect: value implicitly modified thro... |
| 4986 | `0x70b55b` | **INDIRECT** | `(ram, 0xc403dc, 2)` | `(ram, 0xc403dc, 2), (const, 0x1231, 4)` | Indirect effect: value implicitly modified thro... |
| 4987 | `0x70b55b` | **INDIRECT** | `(ram, 0xc40410, 4)` | `(ram, 0xc40410, 4), (const, 0x1231, 4)` | Indirect effect: value implicitly modified thro... |
| 4988 | `0x70b55b` | **INDIRECT** | `(ram, 0xc40414, 4)` | `(ram, 0xc40414, 4), (const, 0x1231, 4)` | Indirect effect: value implicitly modified thro... |
| 4989 | `0x70b55b` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x1231, 4)` | Indirect effect: value implicitly modified thro... |
| 4990 | `0x70b55b` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x1231, 4)` | Indirect effect: value implicitly modified thro... |
| 4991 | `0x70b55b` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1231, 4)` | Indirect effect: value implicitly modified thro... |
| 4992 | `0x70b55b` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x1231, 4)` | Indirect effect: value implicitly modified thro... |
| 4993 | `0x70b55b` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x1231, 4)` | Indirect effect: value implicitly modified thro... |
| 4994 | `0x70b55b` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x1231, 4)` | Indirect effect: value implicitly modified thro... |
| 4995 | `0x70b55b` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x1231, 4)` | Indirect effect: value implicitly modified thro... |
| 4996 | `0x70b55b` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x1231, 4)` | Indirect effect: value implicitly modified thro... |
| 4997 | `0x70b55b` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x1231, 4)` | Indirect effect: value implicitly modified thro... |
| 4998 | `0x70b55b` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x1231, 4)` | Indirect effect: value implicitly modified thro... |
| 4999 | `0x70b55b` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(register, 0x8, 4), (const, 0x1231, 4)` | Indirect effect: value implicitly modified thro... |
| 5000 | `0x70b55b` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x1231, 4)` | Indirect effect: value implicitly modified thro... |
| 5001 | `0x70b55b` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x1231, 4)` | Indirect effect: value implicitly modified thro... |
| 5002 | `0x70b55b` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x1231, 4)` | Indirect effect: value implicitly modified thro... |
| 5003 | `0x70b55b` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x1231, 4)` | Indirect effect: value implicitly modified thro... |
| 5004 | `0x70b55b` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x1231, 4)` | Indirect effect: value implicitly modified thro... |
| 5005 | `0x70b55b` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1231, 4)` | Indirect effect: value implicitly modified thro... |
| 5006 | `0x70b55b` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x1231, 4)` | Indirect effect: value implicitly modified thro... |
| 5007 | `0x70b55b` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1231, 4)` | Indirect effect: value implicitly modified thro... |
| 5008 | `0x70b55b` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x1231, 4)` | Indirect effect: value implicitly modified thro... |
| 5009 | `0x70b55b` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x1231, 4)` | Indirect effect: value implicitly modified thro... |
| 5010 | `0x70b55b` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x1231, 4)` | Indirect effect: value implicitly modified thro... |
| 5011 | `0x70b55b` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x1231, 4)` | Indirect effect: value implicitly modified thro... |
| 5012 | `0x70b55b` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x1231, 4)` | Indirect effect: value implicitly modified thro... |
| 5013 | `0x70b55b` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x1231, 4)` | Indirect effect: value implicitly modified thro... |
| 5014 | `0x70b55b` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x1231, 4)` | Indirect effect: value implicitly modified thro... |
| 5015 | `0x70b55b` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x1231, 4)` | Indirect effect: value implicitly modified thro... |
| 5016 | `0x70b55b` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x1231, 4)` | Indirect effect: value implicitly modified thro... |
| 5017 | `0x70b55b` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x1231, 4)` | Indirect effect: value implicitly modified thro... |
| 5018 | `0x70b55b` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x1231, 4)` | Indirect effect: value implicitly modified thro... |
| 5019 | `0x70b55b` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x1231, 4)` | Indirect effect: value implicitly modified thro... |
| 5020 | `0x70b55b` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(unique, 0x10000909, 4), (const, 0x1231, 4)` | Indirect effect: value implicitly modified thro... |
| 5021 | `0x70b55b` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(unique, 0x100008fd, 4), (const, 0x1231, 4)` | Indirect effect: value implicitly modified thro... |
| 5022 | `0x70b55b` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(unique, 0x10000915, 4), (const, 0x1231, 4)` | Indirect effect: value implicitly modified thro... |
| 5023 | `0x70b55b` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1231, 4)` | Indirect effect: value implicitly modified thro... |
| 5024 | `0x70b55b` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x1231, 4)` | Indirect effect: value implicitly modified thro... |
| 5025 | `0x70b55b` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x1231, 4)` | Indirect effect: value implicitly modified thro... |
| 5026 | `0x70b55b` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x1231, 4)` | Indirect effect: value implicitly modified thro... |
| 5027 | `0x70b55b` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x1231, 4)` | Indirect effect: value implicitly modified thro... |
| 5028 | `0x70b55b` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x1231, 4)` | Indirect effect: value implicitly modified thro... |
| 5029 | `0x70b55b` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(unique, 0x17200, 4), (const, 0x1231, 4)` | Indirect effect: value implicitly modified thro... |
| 5030 | `0x70b55b` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(unique, 0x17200, 4), (const, 0x1231, 4)` | Indirect effect: value implicitly modified thro... |
| 5031 | `0x70b55b` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x1231, 4)` | Indirect effect: value implicitly modified thro... |
| 5032 | `0x70b55b` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x1231, 4)` | Indirect effect: value implicitly modified thro... |
| 5033 | `0x70b55b` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1231, 4)` | Indirect effect: value implicitly modified thro... |
| 5034 | `0x70b55b` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x100008e9, 4), (const, 0x1231, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 5035 | `0x70b560` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(stack, 0xffffffffffffffec, 4)` | P-code operation |
| | | | | | |
| 5036 | `0x70b567` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1130, 10)` | Floating-point multiplication |
| | | | | | |
| 5037 | `0x70b569` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000bb1, 4), (register, 0x14, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 5038 | `0x70b569` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 5039 | `0x70b569` | **PTRSUB** | `(unique, 0x10000bb1, 4)` | `(const, 0x0, 4), (const, 0xc40460, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 5040 | `0x70b574` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1110, 10), (register, 0x1120, 10)` | Floating-point multiplication |
| | | | | | |
| 5041 | `0x70b578` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000bc1, 4), (register, 0x14, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 5042 | `0x70b578` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 5043 | `0x70b578` | **PTRSUB** | `(unique, 0x10000bc1, 4)` | `(const, 0x0, 4), (const, 0xc40461, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 5044 | `0x70b57f` | **FLOAT_ADD** | `(register, 0x1120, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point addition |
| | | | | | |
| 5045 | `0x70b581` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6f00, 4), (const, 0x0, 2)` | Store value to memory address |
| 5046 | `0x70b581` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x1261, 4)` | Indirect effect: value implicitly modified thro... |
| 5047 | `0x70b581` | **INDIRECT** | `(ram, 0xc403dc, 2)` | `(ram, 0xc403dc, 2), (const, 0x1261, 4)` | Indirect effect: value implicitly modified thro... |
| 5048 | `0x70b581` | **INDIRECT** | `(ram, 0xc40410, 4)` | `(ram, 0xc40410, 4), (const, 0x1261, 4)` | Indirect effect: value implicitly modified thro... |
| 5049 | `0x70b581` | **INDIRECT** | `(ram, 0xc40414, 4)` | `(ram, 0xc40414, 4), (const, 0x1261, 4)` | Indirect effect: value implicitly modified thro... |
| 5050 | `0x70b581` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x1261, 4)` | Indirect effect: value implicitly modified thro... |
| 5051 | `0x70b581` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x1261, 4)` | Indirect effect: value implicitly modified thro... |
| 5052 | `0x70b581` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1261, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 5053 | `0x70b586` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x3, 2)` | Store value to memory address |
| 5054 | `0x70b586` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x1264, 4)` | Indirect effect: value implicitly modified thro... |
| 5055 | `0x70b586` | **INDIRECT** | `(ram, 0xc403dc, 2)` | `(ram, 0xc403dc, 2), (const, 0x1264, 4)` | Indirect effect: value implicitly modified thro... |
| 5056 | `0x70b586` | **INDIRECT** | `(ram, 0xc40410, 4)` | `(ram, 0xc40410, 4), (const, 0x1264, 4)` | Indirect effect: value implicitly modified thro... |
| 5057 | `0x70b586` | **INDIRECT** | `(ram, 0xc40414, 4)` | `(ram, 0xc40414, 4), (const, 0x1264, 4)` | Indirect effect: value implicitly modified thro... |
| 5058 | `0x70b586` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x1264, 4)` | Indirect effect: value implicitly modified thro... |
| 5059 | `0x70b586` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x1264, 4)` | Indirect effect: value implicitly modified thro... |
| 5060 | `0x70b586` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1264, 4)` | Indirect effect: value implicitly modified thro... |
| 5061 | `0x70b586` | **PTRSUB** | `(unique, 0x10000bed, 4)` | `(const, 0x0, 4), (const, 0xc4b960, 4)` | Pointer subtraction or struct field offset access |
| 5062 | `0x70b586` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000bed, 4), (register, 0x8, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 5063 | `0x70b58c` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x0, 4)` | P-code operation |
| 5064 | `0x70b58c` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 5065 | `0x70b592` | **FLOAT_ADD** | `(register, 0x1110, 10)` | `(register, 0x1100, 10), (register, 0x1120, 10)` | Floating-point addition |
| | | | | | |
| 5066 | `0x70b594` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000ba1, 4), (register, 0x14, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 5067 | `0x70b594` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 5068 | `0x70b594` | **PIECE** | `(unique, 0x10000a08, 2)` | `(register, 0x0, 1), (unique, 0x17000, 1)` | Concatenate two values into a larger one |
| 5069 | `0x70b594` | **PTRSUB** | `(unique, 0x10000ba1, 4)` | `(const, 0x0, 4), (const, 0xc4045f, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 5070 | `0x70b59a` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(stack, 0xffffffffffffff34, 4)` | P-code operation |
| 5071 | `0x70b59a` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1110, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 5072 | `0x70b59e` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(const, 0x3f800000, 4)` | P-code operation |
| 5073 | `0x70b59e` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 5074 | `0x70b5a7` | **PIECE** | `(unique, 0x10000a0a, 3)` | `(unique, 0x10000a08, 2), (unique, 0x17000, 1)` | Concatenate two values into a larger one |
| | | | | | |
| 5075 | `0x70b5a9` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x3f000000, 4)` | P-code operation |
| 5076 | `0x70b5a9` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 5077 | `0x70b5b6` | **PIECE** | `(register, 0x4, 4)` | `(unique, 0x10000a0a, 3), (unique, 0x17000, 1)` | Concatenate two values into a larger one |
| | | | | | |
| 5078 | `0x70b5b8` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| 5079 | `0x70b5b8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 5080 | `0x70b5b8` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x12e1, 4)` | Indirect effect: value implicitly modified thro... |
| 5081 | `0x70b5b8` | **INDIRECT** | `(ram, 0xc403dc, 2)` | `(ram, 0xc403dc, 2), (const, 0x12e1, 4)` | Indirect effect: value implicitly modified thro... |
| 5082 | `0x70b5b8` | **INDIRECT** | `(ram, 0xc40410, 4)` | `(ram, 0xc40410, 4), (const, 0x12e1, 4)` | Indirect effect: value implicitly modified thro... |
| 5083 | `0x70b5b8` | **INDIRECT** | `(ram, 0xc40414, 4)` | `(ram, 0xc40414, 4), (const, 0x12e1, 4)` | Indirect effect: value implicitly modified thro... |
| 5084 | `0x70b5b8` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x12e1, 4)` | Indirect effect: value implicitly modified thro... |
| 5085 | `0x70b5b8` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x12e1, 4)` | Indirect effect: value implicitly modified thro... |
| 5086 | `0x70b5b8` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x12e1, 4)` | Indirect effect: value implicitly modified thro... |
| 5087 | `0x70b5b8` | **PTRSUB** | `(unique, 0x10000c5d, 4)` | `(const, 0x0, 4), (const, 0xc4d9e0, 4)` | Pointer subtraction or struct field offset access |
| 5088 | `0x70b5b8` | **INT_MULT** | `(unique, 0x10000da9, 4)` | `(register, 0x4, 4), (const, 0x9, 4)` | Integer multiplication |
| 5089 | `0x70b5b8` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000c5d, 4), (unique, 0x10000da9, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 5090 | `0x70b5be` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x4, 4)` | Store value to memory address |
| 5091 | `0x70b5be` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x12eb, 4)` | Indirect effect: value implicitly modified thro... |
| 5092 | `0x70b5be` | **INDIRECT** | `(ram, 0xc403dc, 2)` | `(ram, 0xc403dc, 2), (const, 0x12eb, 4)` | Indirect effect: value implicitly modified thro... |
| 5093 | `0x70b5be` | **INDIRECT** | `(ram, 0xc40410, 4)` | `(ram, 0xc40410, 4), (const, 0x12eb, 4)` | Indirect effect: value implicitly modified thro... |
| 5094 | `0x70b5be` | **INDIRECT** | `(ram, 0xc40414, 4)` | `(ram, 0xc40414, 4), (const, 0x12eb, 4)` | Indirect effect: value implicitly modified thro... |
| 5095 | `0x70b5be` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x12eb, 4)` | Indirect effect: value implicitly modified thro... |
| 5096 | `0x70b5be` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x12eb, 4)` | Indirect effect: value implicitly modified thro... |
| 5097 | `0x70b5be` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x12eb, 4)` | Indirect effect: value implicitly modified thro... |
| 5098 | `0x70b5be` | **PTRSUB** | `(unique, 0x10000c59, 4)` | `(const, 0x0, 4), (const, 0xc4d9dc, 4)` | Pointer subtraction or struct field offset access |
| 5099 | `0x70b5be` | **INT_MULT** | `(unique, 0x10000db1, 4)` | `(register, 0x4, 4), (const, 0x9, 4)` | Integer multiplication |
| 5100 | `0x70b5be` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000c59, 4), (unique, 0x10000db1, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 5101 | `0x70b5cc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 5102 | `0x70b5cc` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x1303, 4)` | Indirect effect: value implicitly modified thro... |
| 5103 | `0x70b5cc` | **INDIRECT** | `(ram, 0xc403dc, 2)` | `(ram, 0xc403dc, 2), (const, 0x1303, 4)` | Indirect effect: value implicitly modified thro... |
| 5104 | `0x70b5cc` | **INDIRECT** | `(ram, 0xc40410, 4)` | `(ram, 0xc40410, 4), (const, 0x1303, 4)` | Indirect effect: value implicitly modified thro... |
| 5105 | `0x70b5cc` | **INDIRECT** | `(ram, 0xc40414, 4)` | `(ram, 0xc40414, 4), (const, 0x1303, 4)` | Indirect effect: value implicitly modified thro... |
| 5106 | `0x70b5cc` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x1303, 4)` | Indirect effect: value implicitly modified thro... |
| 5107 | `0x70b5cc` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x1303, 4)` | Indirect effect: value implicitly modified thro... |
| 5108 | `0x70b5cc` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1303, 4)` | Indirect effect: value implicitly modified thro... |
| 5109 | `0x70b5cc` | **PTRSUB** | `(unique, 0x10000c4d, 4)` | `(const, 0x0, 4), (const, 0xc4d9c4, 4)` | Pointer subtraction or struct field offset access |
| 5110 | `0x70b5cc` | **INT_MULT** | `(unique, 0x10000db9, 4)` | `(register, 0x4, 4), (const, 0x9, 4)` | Integer multiplication |
| 5111 | `0x70b5cc` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000c4d, 4), (unique, 0x10000db9, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 5112 | `0x70b5db` | **FLOAT_MULT** | `(unique, 0x10000926, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffffb...` | Floating-point multiplication |
| | | | | | |
| 5113 | `0x70b5ee` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 5114 | `0x70b5ee` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x1327, 4)` | Indirect effect: value implicitly modified thro... |
| 5115 | `0x70b5ee` | **INDIRECT** | `(ram, 0xc403dc, 2)` | `(ram, 0xc403dc, 2), (const, 0x1327, 4)` | Indirect effect: value implicitly modified thro... |
| 5116 | `0x70b5ee` | **INDIRECT** | `(ram, 0xc40410, 4)` | `(ram, 0xc40410, 4), (const, 0x1327, 4)` | Indirect effect: value implicitly modified thro... |
| 5117 | `0x70b5ee` | **INDIRECT** | `(ram, 0xc40414, 4)` | `(ram, 0xc40414, 4), (const, 0x1327, 4)` | Indirect effect: value implicitly modified thro... |
| 5118 | `0x70b5ee` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x1327, 4)` | Indirect effect: value implicitly modified thro... |
| 5119 | `0x70b5ee` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x1327, 4)` | Indirect effect: value implicitly modified thro... |
| 5120 | `0x70b5ee` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1327, 4)` | Indirect effect: value implicitly modified thro... |
| 5121 | `0x70b5ee` | **PTRSUB** | `(unique, 0x10000c51, 4)` | `(const, 0x0, 4), (const, 0xc4d9c8, 4)` | Pointer subtraction or struct field offset access |
| 5122 | `0x70b5ee` | **INT_MULT** | `(unique, 0x10000dc1, 4)` | `(register, 0x4, 4), (const, 0x9, 4)` | Integer multiplication |
| 5123 | `0x70b5ee` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000c51, 4), (unique, 0x10000dc1, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 5124 | `0x70b5f1` | **FLOAT_MULT** | `(unique, 0x10000966, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffffc...` | Floating-point multiplication |
| | | | | | |
| 5125 | `0x70b5f8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 2)` | Store value to memory address |
| 5126 | `0x70b5f8` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x132f, 4)` | Indirect effect: value implicitly modified thro... |
| 5127 | `0x70b5f8` | **INDIRECT** | `(ram, 0xc403dc, 2)` | `(ram, 0xc403dc, 2), (const, 0x132f, 4)` | Indirect effect: value implicitly modified thro... |
| 5128 | `0x70b5f8` | **INDIRECT** | `(ram, 0xc40410, 4)` | `(ram, 0xc40410, 4), (const, 0x132f, 4)` | Indirect effect: value implicitly modified thro... |
| 5129 | `0x70b5f8` | **INDIRECT** | `(ram, 0xc40414, 4)` | `(ram, 0xc40414, 4), (const, 0x132f, 4)` | Indirect effect: value implicitly modified thro... |
| 5130 | `0x70b5f8` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x132f, 4)` | Indirect effect: value implicitly modified thro... |
| 5131 | `0x70b5f8` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x132f, 4)` | Indirect effect: value implicitly modified thro... |
| 5132 | `0x70b5f8` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x132f, 4)` | Indirect effect: value implicitly modified thro... |
| 5133 | `0x70b5f8` | **PTRSUB** | `(unique, 0x10000be1, 4)` | `(const, 0x0, 4), (const, 0xc4b95a, 4)` | Pointer subtraction or struct field offset access |
| 5134 | `0x70b5f8` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000be1, 4), (register, 0x8, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 5135 | `0x70b5fc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x2, 2)` | Store value to memory address |
| 5136 | `0x70b5fc` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x1332, 4)` | Indirect effect: value implicitly modified thro... |
| 5137 | `0x70b5fc` | **INDIRECT** | `(ram, 0xc403dc, 2)` | `(ram, 0xc403dc, 2), (const, 0x1332, 4)` | Indirect effect: value implicitly modified thro... |
| 5138 | `0x70b5fc` | **INDIRECT** | `(ram, 0xc40410, 4)` | `(ram, 0xc40410, 4), (const, 0x1332, 4)` | Indirect effect: value implicitly modified thro... |
| 5139 | `0x70b5fc` | **INDIRECT** | `(ram, 0xc40414, 4)` | `(ram, 0xc40414, 4), (const, 0x1332, 4)` | Indirect effect: value implicitly modified thro... |
| 5140 | `0x70b5fc` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x1332, 4)` | Indirect effect: value implicitly modified thro... |
| 5141 | `0x70b5fc` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x1332, 4)` | Indirect effect: value implicitly modified thro... |
| 5142 | `0x70b5fc` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1332, 4)` | Indirect effect: value implicitly modified thro... |
| 5143 | `0x70b5fc` | **PTRSUB** | `(unique, 0x10000be5, 4)` | `(const, 0x0, 4), (const, 0xc4b95c, 4)` | Pointer subtraction or struct field offset access |
| 5144 | `0x70b5fc` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000be5, 4), (register, 0x8, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 5145 | `0x70b600` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 2)` | Store value to memory address |
| 5146 | `0x70b600` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x1335, 4)` | Indirect effect: value implicitly modified thro... |
| 5147 | `0x70b600` | **INDIRECT** | `(ram, 0xc403dc, 2)` | `(ram, 0xc403dc, 2), (const, 0x1335, 4)` | Indirect effect: value implicitly modified thro... |
| 5148 | `0x70b600` | **INDIRECT** | `(ram, 0xc40410, 4)` | `(ram, 0xc40410, 4), (const, 0x1335, 4)` | Indirect effect: value implicitly modified thro... |
| 5149 | `0x70b600` | **INDIRECT** | `(ram, 0xc40414, 4)` | `(ram, 0xc40414, 4), (const, 0x1335, 4)` | Indirect effect: value implicitly modified thro... |
| 5150 | `0x70b600` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x1335, 4)` | Indirect effect: value implicitly modified thro... |
| 5151 | `0x70b600` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x1335, 4)` | Indirect effect: value implicitly modified thro... |
| 5152 | `0x70b600` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1335, 4)` | Indirect effect: value implicitly modified thro... |
| 5153 | `0x70b600` | **PTRSUB** | `(unique, 0x10000be9, 4)` | `(const, 0x0, 4), (const, 0xc4b95e, 4)` | Pointer subtraction or struct field offset access |
| 5154 | `0x70b600` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000be9, 4), (register, 0x8, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 5155 | `0x70b604` | **FLOAT_ADD** | `(unique, 0x1000092e, 4)` | `(unique, 0x10000966, 4), (unique, 0x10000926, 4)` | Floating-point addition |
| | | | | | |
| 5156 | `0x70b606` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x2, 2)` | Store value to memory address |
| 5157 | `0x70b606` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x1341, 4)` | Indirect effect: value implicitly modified thro... |
| 5158 | `0x70b606` | **INDIRECT** | `(ram, 0xc403dc, 2)` | `(ram, 0xc403dc, 2), (const, 0x1341, 4)` | Indirect effect: value implicitly modified thro... |
| 5159 | `0x70b606` | **INDIRECT** | `(ram, 0xc40410, 4)` | `(ram, 0xc40410, 4), (const, 0x1341, 4)` | Indirect effect: value implicitly modified thro... |
| 5160 | `0x70b606` | **INDIRECT** | `(ram, 0xc40414, 4)` | `(ram, 0xc40414, 4), (const, 0x1341, 4)` | Indirect effect: value implicitly modified thro... |
| 5161 | `0x70b606` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x1341, 4)` | Indirect effect: value implicitly modified thro... |
| 5162 | `0x70b606` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x1341, 4)` | Indirect effect: value implicitly modified thro... |
| 5163 | `0x70b606` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1341, 4)` | Indirect effect: value implicitly modified thro... |
| 5164 | `0x70b606` | **PTRSUB** | `(unique, 0x10000bf1, 4)` | `(const, 0x0, 4), (const, 0xc4b962, 4)` | Pointer subtraction or struct field offset access |
| 5165 | `0x70b606` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000bf1, 4), (register, 0x8, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 5166 | `0x70b611` | **FLOAT_MULT** | `(unique, 0x1000095a, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x0, 4)` | Floating-point multiplication |
| | | | | | |
| 5167 | `0x70b617` | **FLOAT_ADD** | `(unique, 0x1000093a, 4)` | `(unique, 0x1000095a, 4), (unique, 0x1000092e, 4)` | Floating-point addition |
| | | | | | |
| 5168 | `0x70b619` | **FLOAT_MULT** | `(unique, 0x10000942, 4)` | `(unique, 0x1000093a, 4), (stack, 0xffffffffffffff28, 4)` | Floating-point multiplication |
| | | | | | |
| 5169 | `0x70b61d` | **FLOAT_MULT** | `(unique, 0x10000946, 4)` | `(unique, 0x10000942, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 5170 | `0x70b623` | **FLOAT_SUB** | `(unique, 0x1000094a, 4)` | `(const, 0x3f000000, 4), (unique, 0x10000946, 4)` | Floating-point subtraction |
| | | | | | |
| 5171 | `0x70b629` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100009...` | Store value to memory address |
| 5172 | `0x70b629` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x1369, 4)` | Indirect effect: value implicitly modified thro... |
| 5173 | `0x70b629` | **INDIRECT** | `(ram, 0xc403dc, 2)` | `(ram, 0xc403dc, 2), (const, 0x1369, 4)` | Indirect effect: value implicitly modified thro... |
| 5174 | `0x70b629` | **INDIRECT** | `(ram, 0xc40410, 4)` | `(ram, 0xc40410, 4), (const, 0x1369, 4)` | Indirect effect: value implicitly modified thro... |
| 5175 | `0x70b629` | **INDIRECT** | `(ram, 0xc40414, 4)` | `(ram, 0xc40414, 4), (const, 0x1369, 4)` | Indirect effect: value implicitly modified thro... |
| 5176 | `0x70b629` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x1369, 4)` | Indirect effect: value implicitly modified thro... |
| 5177 | `0x70b629` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x1369, 4)` | Indirect effect: value implicitly modified thro... |
| 5178 | `0x70b629` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1369, 4)` | Indirect effect: value implicitly modified thro... |
| 5179 | `0x70b629` | **PTRSUB** | `(unique, 0x10000c61, 4)` | `(const, 0x0, 4), (const, 0xc4d9e4, 4)` | Pointer subtraction or struct field offset access |
| 5180 | `0x70b629` | **INT_MULT** | `(unique, 0x10000dd9, 4)` | `(register, 0x4, 4), (const, 0x9, 4)` | Integer multiplication |
| 5181 | `0x70b629` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000c61, 4), (unique, 0x10000dd9, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 5182 | `0x70b633` | **FLOAT_ADD** | `(unique, 0x1000097a, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x3d75c28f, 4)` | Floating-point addition |
| | | | | | |
| 5183 | `0x70b639` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100009...` | Store value to memory address |
| 5184 | `0x70b639` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x1384, 4)` | Indirect effect: value implicitly modified thro... |
| 5185 | `0x70b639` | **INDIRECT** | `(ram, 0xc403dc, 2)` | `(ram, 0xc403dc, 2), (const, 0x1384, 4)` | Indirect effect: value implicitly modified thro... |
| 5186 | `0x70b639` | **INDIRECT** | `(ram, 0xc40410, 4)` | `(ram, 0xc40410, 4), (const, 0x1384, 4)` | Indirect effect: value implicitly modified thro... |
| 5187 | `0x70b639` | **INDIRECT** | `(ram, 0xc40414, 4)` | `(ram, 0xc40414, 4), (const, 0x1384, 4)` | Indirect effect: value implicitly modified thro... |
| 5188 | `0x70b639` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x1384, 4)` | Indirect effect: value implicitly modified thro... |
| 5189 | `0x70b639` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x1384, 4)` | Indirect effect: value implicitly modified thro... |
| 5190 | `0x70b639` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1384, 4)` | Indirect effect: value implicitly modified thro... |
| 5191 | `0x70b639` | **PTRSUB** | `(unique, 0x10000c55, 4)` | `(const, 0x0, 4), (const, 0xc4d9cc, 4)` | Pointer subtraction or struct field offset access |
| 5192 | `0x70b639` | **INT_MULT** | `(unique, 0x10000de1, 4)` | `(register, 0x4, 4), (const, 0x9, 4)` | Integer multiplication |
| 5193 | `0x70b639` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000c55, 4), (unique, 0x10000de1, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 5194 | `0x70b63c` | **CALL** | `` | `(ram, 0x7077a0, 8)` | Direct function call |
| 5195 | `0x70b63c` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x138e, 4)` | Indirect effect: value implicitly modified thro... |
| 5196 | `0x70b63c` | **INDIRECT** | `(ram, 0xc403dc, 2)` | `(ram, 0xc403dc, 2), (const, 0x138e, 4)` | Indirect effect: value implicitly modified thro... |
| 5197 | `0x70b63c` | **INDIRECT** | `(ram, 0xc40410, 4)` | `(ram, 0xc40410, 4), (const, 0x138e, 4)` | Indirect effect: value implicitly modified thro... |
| 5198 | `0x70b63c` | **INDIRECT** | `(ram, 0xc40414, 4)` | `(ram, 0xc40414, 4), (const, 0x138e, 4)` | Indirect effect: value implicitly modified thro... |
| 5199 | `0x70b63c` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x138e, 4)` | Indirect effect: value implicitly modified thro... |
| 5200 | `0x70b63c` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x138e, 4)` | Indirect effect: value implicitly modified thro... |
| 5201 | `0x70b63c` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x138e, 4)` | Indirect effect: value implicitly modified thro... |
| 5202 | `0x70b63c` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x138e, 4)` | Indirect effect: value implicitly modified thro... |
| 5203 | `0x70b63c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x138e, 4)` | Indirect effect: value implicitly modified thro... |
| 5204 | `0x70b63c` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x138e, 4)` | Indirect effect: value implicitly modified thro... |
| 5205 | `0x70b63c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x138e, 4)` | Indirect effect: value implicitly modified thro... |
| 5206 | `0x70b63c` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x138e, 4)` | Indirect effect: value implicitly modified thro... |
| 5207 | `0x70b63c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x138e, 4)` | Indirect effect: value implicitly modified thro... |
| 5208 | `0x70b63c` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x138e, 4)` | Indirect effect: value implicitly modified thro... |
| 5209 | `0x70b63c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x138e, 4)` | Indirect effect: value implicitly modified thro... |
| 5210 | `0x70b63c` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x138e, 4)` | Indirect effect: value implicitly modified thro... |
| 5211 | `0x70b63c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x138e, 4)` | Indirect effect: value implicitly modified thro... |
| 5212 | `0x70b63c` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x138e, 4)` | Indirect effect: value implicitly modified thro... |
| 5213 | `0x70b63c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x138e, 4)` | Indirect effect: value implicitly modified thro... |
| 5214 | `0x70b63c` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x138e, 4)` | Indirect effect: value implicitly modified thro... |
| 5215 | `0x70b63c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x138e, 4)` | Indirect effect: value implicitly modified thro... |
| 5216 | `0x70b63c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x138e, 4)` | Indirect effect: value implicitly modified thro... |
| 5217 | `0x70b63c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x138e, 4)` | Indirect effect: value implicitly modified thro... |
| 5218 | `0x70b63c` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x138e, 4)` | Indirect effect: value implicitly modified thro... |
| 5219 | `0x70b63c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x138e, 4)` | Indirect effect: value implicitly modified thro... |
| 5220 | `0x70b63c` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x138e, 4)` | Indirect effect: value implicitly modified thro... |
| 5221 | `0x70b63c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x138e, 4)` | Indirect effect: value implicitly modified thro... |
| 5222 | `0x70b63c` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x138e, 4)` | Indirect effect: value implicitly modified thro... |
| 5223 | `0x70b63c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x138e, 4)` | Indirect effect: value implicitly modified thro... |
| 5224 | `0x70b63c` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x138e, 4)` | Indirect effect: value implicitly modified thro... |
| 5225 | `0x70b63c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x138e, 4)` | Indirect effect: value implicitly modified thro... |
| 5226 | `0x70b63c` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x138e, 4)` | Indirect effect: value implicitly modified thro... |
| 5227 | `0x70b63c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x138e, 4)` | Indirect effect: value implicitly modified thro... |
| 5228 | `0x70b63c` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x138e, 4)` | Indirect effect: value implicitly modified thro... |
| 5229 | `0x70b63c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x138e, 4)` | Indirect effect: value implicitly modified thro... |
| 5230 | `0x70b63c` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x138e, 4)` | Indirect effect: value implicitly modified thro... |
| 5231 | `0x70b63c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x138e, 4)` | Indirect effect: value implicitly modified thro... |
| 5232 | `0x70b63c` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x138e, 4)` | Indirect effect: value implicitly modified thro... |
| 5233 | `0x70b63c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x138e, 4)` | Indirect effect: value implicitly modified thro... |
| 5234 | `0x70b63c` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x138e, 4)` | Indirect effect: value implicitly modified thro... |
| 5235 | `0x70b63c` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x138e, 4)` | Indirect effect: value implicitly modified thro... |
| 5236 | `0x70b63c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x138e, 4)` | Indirect effect: value implicitly modified thro... |
| 5237 | `0x70b63c` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x138e, 4)` | Indirect effect: value implicitly modified thro... |
| 5238 | `0x70b63c` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x138e, 4)` | Indirect effect: value implicitly modified thro... |
| 5239 | `0x70b63c` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x138e, 4)` | Indirect effect: value implicitly modified thro... |
| 5240 | `0x70b63c` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x138e, 4)` | Indirect effect: value implicitly modified thro... |
| 5241 | `0x70b63c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x138e, 4)` | Indirect effect: value implicitly modified thro... |
| 5242 | `0x70b63c` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x138e, 4)` | Indirect effect: value implicitly modified thro... |
| 5243 | `0x70b63c` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x138e, 4)` | Indirect effect: value implicitly modified thro... |
| 5244 | `0x70b63c` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x138e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 5245 | `0x70b65b` | **INT_SLESSEQUAL** | `(unique, 0x18c00, 1)` | `(unique, 0x10001166, 4), (unique, 0x1000116a, 4)` | Signed integer less-than-or-equal (<=) |
| 5246 | `0x70b65b` | **CBRANCH** | `` | `(ram, 0x70b000, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 5247 | `0x70b65b` | **COPY** | `(unique, 0x10000e26, 4)` | `(ram, 0xc4b950, 4)` | Direct copy/assignment of a value |
| 5248 | `0x70b65b` | **COPY** | `(unique, 0x10000e36, 4)` | `(ram, 0xc4b954, 4)` | Direct copy/assignment of a value |
| 5249 | `0x70b65b` | **COPY** | `(unique, 0x10000e5a, 4)` | `(stack, 0xffffffffffffff88, 4)` | Direct copy/assignment of a value |
| 5250 | `0x70b65b` | **CAST** | `(unique, 0x10001166, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 5251 | `0x70b65b` | **CAST** | `(unique, 0x1000116a, 4)` | `(stack, 0xffffffffffffff30, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5252 | `0x70b668` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x10000e2a, 4), (unique, 0x10000e26, 4)` | SSA phi-node: merge values from multiple contro... |
| 5253 | `0x70b668` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x10000e3a, 4), (unique, 0x10000e36, 4)` | SSA phi-node: merge values from multiple contro... |
| 5254 | `0x70b668` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x10000e56, 4), (unique, 0x10000e5a, 4)` | SSA phi-node: merge values from multiple contro... |
| 5255 | `0x70b668` | **MULTIEQUAL** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (ram, 0xb7cd78, 2)` | SSA phi-node: merge values from multiple contro... |
| 5256 | `0x70b668` | **MULTIEQUAL** | `(ram, 0xc403dc, 2)` | `(ram, 0xc403dc, 2), (ram, 0xc403dc, 2)` | SSA phi-node: merge values from multiple contro... |
| 5257 | `0x70b668` | **MULTIEQUAL** | `(ram, 0xc40410, 4)` | `(ram, 0xc40410, 4), (ram, 0xc40410, 4)` | SSA phi-node: merge values from multiple contro... |
| 5258 | `0x70b668` | **MULTIEQUAL** | `(ram, 0xc40414, 4)` | `(ram, 0xc40414, 4), (ram, 0xc40414, 4)` | SSA phi-node: merge values from multiple contro... |
| 5259 | `0x70b668` | **MULTIEQUAL** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (ram, 0xc4b950, 4)` | SSA phi-node: merge values from multiple contro... |
| 5260 | `0x70b668` | **MULTIEQUAL** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (ram, 0xc4b954, 4)` | SSA phi-node: merge values from multiple contro... |
| 5261 | `0x70b668` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 5262 | `0x70b668` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 5263 | `0x70b668` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 5264 | `0x70b668` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 5265 | `0x70b668` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 5266 | `0x70b668` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 5267 | `0x70b668` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 5268 | `0x70b668` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 5269 | `0x70b668` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 5270 | `0x70b668` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 5271 | `0x70b668` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 5272 | `0x70b668` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 5273 | `0x70b668` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 5274 | `0x70b668` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 5275 | `0x70b668` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 5276 | `0x70b668` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 5277 | `0x70b668` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 5278 | `0x70b668` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 5279 | `0x70b668` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 5280 | `0x70b668` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 5281 | `0x70b668` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 5282 | `0x70b668` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 5283 | `0x70b668` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 5284 | `0x70b668` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 5285 | `0x70b668` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 5286 | `0x70b668` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 5287 | `0x70b668` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 5288 | `0x70b668` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 5289 | `0x70b668` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 5290 | `0x70b668` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 5291 | `0x70b668` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 5292 | `0x70b668` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 5293 | `0x70b668` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 5294 | `0x70b668` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 5295 | `0x70b668` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 5296 | `0x70b668` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 5297 | `0x70b668` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 5298 | `0x70b668` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 5299 | `0x70b668` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 5300 | `0x70b668` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 5301 | `0x70b668` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 5302 | `0x70b668` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 5303 | `0x70b668` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 5304 | `0x70b668` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 5305 | `0x70b66c` | **INT_ADD** | `(unique, 0x10001172, 4)` | `(unique, 0x1000116e, 4), (const, 0x2, 4)` | Integer addition |
| 5306 | `0x70b66c` | **CAST** | `(unique, 0x1000116e, 4)` | `(stack, 0xffffffffffffff20, 4)` | Type cast without changing bit representation |
| 5307 | `0x70b66c` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10001172, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5308 | `0x70b675` | **INT_SLESSEQUAL** | `(unique, 0x18c00, 1)` | `(unique, 0x10001176, 4), (register, 0xc, 4)` | Signed integer less-than-or-equal (<=) |
| 5309 | `0x70b675` | **CBRANCH** | `` | `(ram, 0x70afb0, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 5310 | `0x70b675` | **COPY** | `(unique, 0x10000e6a, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 5311 | `0x70b675` | **CAST** | `(unique, 0x10001176, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5312 | `0x70b67b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 5313 | `0x70b67d` | **CBRANCH** | `` | `(ram, 0x70b6af, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5314 | `0x70b689` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7ef450, 8), (unique, 0x10000c05, 4), (register, 0...` | Direct function call |
| 5315 | `0x70b689` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x13de, 4)` | Indirect effect: value implicitly modified thro... |
| 5316 | `0x70b689` | **INDIRECT** | `(ram, 0xc403dc, 2)` | `(ram, 0xc403dc, 2), (const, 0x13de, 4)` | Indirect effect: value implicitly modified thro... |
| 5317 | `0x70b689` | **INDIRECT** | `(ram, 0xc40410, 4)` | `(ram, 0xc40410, 4), (const, 0x13de, 4)` | Indirect effect: value implicitly modified thro... |
| 5318 | `0x70b689` | **INDIRECT** | `(ram, 0xc40414, 4)` | `(ram, 0xc40414, 4), (const, 0x13de, 4)` | Indirect effect: value implicitly modified thro... |
| 5319 | `0x70b689` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x13de, 4)` | Indirect effect: value implicitly modified thro... |
| 5320 | `0x70b689` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x13de, 4)` | Indirect effect: value implicitly modified thro... |
| 5321 | `0x70b689` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x13de, 4)` | Indirect effect: value implicitly modified thro... |
| 5322 | `0x70b689` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x13de, 4)` | Indirect effect: value implicitly modified thro... |
| 5323 | `0x70b689` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(register, 0x0, 4), (const, 0x13de, 4)` | Indirect effect: value implicitly modified thro... |
| 5324 | `0x70b689` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x13de, 4)` | Indirect effect: value implicitly modified thro... |
| 5325 | `0x70b689` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x13de, 4)` | Indirect effect: value implicitly modified thro... |
| 5326 | `0x70b689` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x13de, 4)` | Indirect effect: value implicitly modified thro... |
| 5327 | `0x70b689` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x13de, 4)` | Indirect effect: value implicitly modified thro... |
| 5328 | `0x70b689` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x13de, 4)` | Indirect effect: value implicitly modified thro... |
| 5329 | `0x70b689` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x13de, 4)` | Indirect effect: value implicitly modified thro... |
| 5330 | `0x70b689` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x13de, 4)` | Indirect effect: value implicitly modified thro... |
| 5331 | `0x70b689` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x13de, 4)` | Indirect effect: value implicitly modified thro... |
| 5332 | `0x70b689` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x13de, 4)` | Indirect effect: value implicitly modified thro... |
| 5333 | `0x70b689` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x13de, 4)` | Indirect effect: value implicitly modified thro... |
| 5334 | `0x70b689` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x13de, 4)` | Indirect effect: value implicitly modified thro... |
| 5335 | `0x70b689` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x13de, 4)` | Indirect effect: value implicitly modified thro... |
| 5336 | `0x70b689` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x13de, 4)` | Indirect effect: value implicitly modified thro... |
| 5337 | `0x70b689` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x13de, 4)` | Indirect effect: value implicitly modified thro... |
| 5338 | `0x70b689` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x13de, 4)` | Indirect effect: value implicitly modified thro... |
| 5339 | `0x70b689` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x13de, 4)` | Indirect effect: value implicitly modified thro... |
| 5340 | `0x70b689` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x13de, 4)` | Indirect effect: value implicitly modified thro... |
| 5341 | `0x70b689` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x13de, 4)` | Indirect effect: value implicitly modified thro... |
| 5342 | `0x70b689` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x13de, 4)` | Indirect effect: value implicitly modified thro... |
| 5343 | `0x70b689` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x13de, 4)` | Indirect effect: value implicitly modified thro... |
| 5344 | `0x70b689` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x13de, 4)` | Indirect effect: value implicitly modified thro... |
| 5345 | `0x70b689` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x13de, 4)` | Indirect effect: value implicitly modified thro... |
| 5346 | `0x70b689` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x13de, 4)` | Indirect effect: value implicitly modified thro... |
| 5347 | `0x70b689` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x13de, 4)` | Indirect effect: value implicitly modified thro... |
| 5348 | `0x70b689` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x13de, 4)` | Indirect effect: value implicitly modified thro... |
| 5349 | `0x70b689` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x13de, 4)` | Indirect effect: value implicitly modified thro... |
| 5350 | `0x70b689` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x13de, 4)` | Indirect effect: value implicitly modified thro... |
| 5351 | `0x70b689` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x13de, 4)` | Indirect effect: value implicitly modified thro... |
| 5352 | `0x70b689` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x13de, 4)` | Indirect effect: value implicitly modified thro... |
| 5353 | `0x70b689` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x13de, 4)` | Indirect effect: value implicitly modified thro... |
| 5354 | `0x70b689` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x13de, 4)` | Indirect effect: value implicitly modified thro... |
| 5355 | `0x70b689` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x13de, 4)` | Indirect effect: value implicitly modified thro... |
| 5356 | `0x70b689` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x13de, 4)` | Indirect effect: value implicitly modified thro... |
| 5357 | `0x70b689` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x13de, 4)` | Indirect effect: value implicitly modified thro... |
| 5358 | `0x70b689` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x13de, 4)` | Indirect effect: value implicitly modified thro... |
| 5359 | `0x70b689` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x13de, 4)` | Indirect effect: value implicitly modified thro... |
| 5360 | `0x70b689` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x13de, 4)` | Indirect effect: value implicitly modified thro... |
| 5361 | `0x70b689` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x13de, 4)` | Indirect effect: value implicitly modified thro... |
| 5362 | `0x70b689` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x13de, 4)` | Indirect effect: value implicitly modified thro... |
| 5363 | `0x70b689` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x13de, 4)` | Indirect effect: value implicitly modified thro... |
| 5364 | `0x70b689` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x13de, 4)` | Indirect effect: value implicitly modified thro... |
| 5365 | `0x70b689` | **PTRSUB** | `(unique, 0x10000c05, 4)` | `(const, 0x0, 4), (const, 0xc4d958, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 5366 | `0x70b691` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 5367 | `0x70b693` | **CBRANCH** | `` | `(ram, 0x70b6af, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5368 | `0x70b6a2` | **CALL** | `` | `(ram, 0x7ef550, 8), (const, 0x3, 4), (unique, 0x10000bdd, 4)` | Direct function call |
| 5369 | `0x70b6a2` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x13fe, 4)` | Indirect effect: value implicitly modified thro... |
| 5370 | `0x70b6a2` | **INDIRECT** | `(ram, 0xc403dc, 2)` | `(ram, 0xc403dc, 2), (const, 0x13fe, 4)` | Indirect effect: value implicitly modified thro... |
| 5371 | `0x70b6a2` | **INDIRECT** | `(ram, 0xc40410, 4)` | `(ram, 0xc40410, 4), (const, 0x13fe, 4)` | Indirect effect: value implicitly modified thro... |
| 5372 | `0x70b6a2` | **INDIRECT** | `(ram, 0xc40414, 4)` | `(ram, 0xc40414, 4), (const, 0x13fe, 4)` | Indirect effect: value implicitly modified thro... |
| 5373 | `0x70b6a2` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x13fe, 4)` | Indirect effect: value implicitly modified thro... |
| 5374 | `0x70b6a2` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x13fe, 4)` | Indirect effect: value implicitly modified thro... |
| 5375 | `0x70b6a2` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x13fe, 4)` | Indirect effect: value implicitly modified thro... |
| 5376 | `0x70b6a2` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x13fe, 4)` | Indirect effect: value implicitly modified thro... |
| 5377 | `0x70b6a2` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x13fe, 4)` | Indirect effect: value implicitly modified thro... |
| 5378 | `0x70b6a2` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x13fe, 4)` | Indirect effect: value implicitly modified thro... |
| 5379 | `0x70b6a2` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x13fe, 4)` | Indirect effect: value implicitly modified thro... |
| 5380 | `0x70b6a2` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x13fe, 4)` | Indirect effect: value implicitly modified thro... |
| 5381 | `0x70b6a2` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x13fe, 4)` | Indirect effect: value implicitly modified thro... |
| 5382 | `0x70b6a2` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x13fe, 4)` | Indirect effect: value implicitly modified thro... |
| 5383 | `0x70b6a2` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x13fe, 4)` | Indirect effect: value implicitly modified thro... |
| 5384 | `0x70b6a2` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x13fe, 4)` | Indirect effect: value implicitly modified thro... |
| 5385 | `0x70b6a2` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x13fe, 4)` | Indirect effect: value implicitly modified thro... |
| 5386 | `0x70b6a2` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x13fe, 4)` | Indirect effect: value implicitly modified thro... |
| 5387 | `0x70b6a2` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x13fe, 4)` | Indirect effect: value implicitly modified thro... |
| 5388 | `0x70b6a2` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x13fe, 4)` | Indirect effect: value implicitly modified thro... |
| 5389 | `0x70b6a2` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x13fe, 4)` | Indirect effect: value implicitly modified thro... |
| 5390 | `0x70b6a2` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x13fe, 4)` | Indirect effect: value implicitly modified thro... |
| 5391 | `0x70b6a2` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x13fe, 4)` | Indirect effect: value implicitly modified thro... |
| 5392 | `0x70b6a2` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x13fe, 4)` | Indirect effect: value implicitly modified thro... |
| 5393 | `0x70b6a2` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x13fe, 4)` | Indirect effect: value implicitly modified thro... |
| 5394 | `0x70b6a2` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x13fe, 4)` | Indirect effect: value implicitly modified thro... |
| 5395 | `0x70b6a2` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x13fe, 4)` | Indirect effect: value implicitly modified thro... |
| 5396 | `0x70b6a2` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x13fe, 4)` | Indirect effect: value implicitly modified thro... |
| 5397 | `0x70b6a2` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x13fe, 4)` | Indirect effect: value implicitly modified thro... |
| 5398 | `0x70b6a2` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x13fe, 4)` | Indirect effect: value implicitly modified thro... |
| 5399 | `0x70b6a2` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x13fe, 4)` | Indirect effect: value implicitly modified thro... |
| 5400 | `0x70b6a2` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x13fe, 4)` | Indirect effect: value implicitly modified thro... |
| 5401 | `0x70b6a2` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x13fe, 4)` | Indirect effect: value implicitly modified thro... |
| 5402 | `0x70b6a2` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x13fe, 4)` | Indirect effect: value implicitly modified thro... |
| 5403 | `0x70b6a2` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x13fe, 4)` | Indirect effect: value implicitly modified thro... |
| 5404 | `0x70b6a2` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x13fe, 4)` | Indirect effect: value implicitly modified thro... |
| 5405 | `0x70b6a2` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x13fe, 4)` | Indirect effect: value implicitly modified thro... |
| 5406 | `0x70b6a2` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x13fe, 4)` | Indirect effect: value implicitly modified thro... |
| 5407 | `0x70b6a2` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x13fe, 4)` | Indirect effect: value implicitly modified thro... |
| 5408 | `0x70b6a2` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x13fe, 4)` | Indirect effect: value implicitly modified thro... |
| 5409 | `0x70b6a2` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x13fe, 4)` | Indirect effect: value implicitly modified thro... |
| 5410 | `0x70b6a2` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x13fe, 4)` | Indirect effect: value implicitly modified thro... |
| 5411 | `0x70b6a2` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x13fe, 4)` | Indirect effect: value implicitly modified thro... |
| 5412 | `0x70b6a2` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x13fe, 4)` | Indirect effect: value implicitly modified thro... |
| 5413 | `0x70b6a2` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x13fe, 4)` | Indirect effect: value implicitly modified thro... |
| 5414 | `0x70b6a2` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x13fe, 4)` | Indirect effect: value implicitly modified thro... |
| 5415 | `0x70b6a2` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x13fe, 4)` | Indirect effect: value implicitly modified thro... |
| 5416 | `0x70b6a2` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x13fe, 4)` | Indirect effect: value implicitly modified thro... |
| 5417 | `0x70b6a2` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x13fe, 4)` | Indirect effect: value implicitly modified thro... |
| 5418 | `0x70b6a2` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x13fe, 4)` | Indirect effect: value implicitly modified thro... |
| 5419 | `0x70b6a2` | **PTRSUB** | `(unique, 0x10000bdd, 4)` | `(const, 0x0, 4), (const, 0xc4b958, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 5420 | `0x70b6aa` | **CALL** | `` | `(ram, 0x7ef520, 8)` | Direct function call |
| 5421 | `0x70b6aa` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x140a, 4)` | Indirect effect: value implicitly modified thro... |
| 5422 | `0x70b6aa` | **INDIRECT** | `(ram, 0xc403dc, 2)` | `(ram, 0xc403dc, 2), (const, 0x140a, 4)` | Indirect effect: value implicitly modified thro... |
| 5423 | `0x70b6aa` | **INDIRECT** | `(ram, 0xc40410, 4)` | `(ram, 0xc40410, 4), (const, 0x140a, 4)` | Indirect effect: value implicitly modified thro... |
| 5424 | `0x70b6aa` | **INDIRECT** | `(ram, 0xc40414, 4)` | `(ram, 0xc40414, 4), (const, 0x140a, 4)` | Indirect effect: value implicitly modified thro... |
| 5425 | `0x70b6aa` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x140a, 4)` | Indirect effect: value implicitly modified thro... |
| 5426 | `0x70b6aa` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x140a, 4)` | Indirect effect: value implicitly modified thro... |
| 5427 | `0x70b6aa` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x140a, 4)` | Indirect effect: value implicitly modified thro... |
| 5428 | `0x70b6aa` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x140a, 4)` | Indirect effect: value implicitly modified thro... |
| 5429 | `0x70b6aa` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x140a, 4)` | Indirect effect: value implicitly modified thro... |
| 5430 | `0x70b6aa` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x140a, 4)` | Indirect effect: value implicitly modified thro... |
| 5431 | `0x70b6aa` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x140a, 4)` | Indirect effect: value implicitly modified thro... |
| 5432 | `0x70b6aa` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x140a, 4)` | Indirect effect: value implicitly modified thro... |
| 5433 | `0x70b6aa` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x140a, 4)` | Indirect effect: value implicitly modified thro... |
| 5434 | `0x70b6aa` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x140a, 4)` | Indirect effect: value implicitly modified thro... |
| 5435 | `0x70b6aa` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x140a, 4)` | Indirect effect: value implicitly modified thro... |
| 5436 | `0x70b6aa` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x140a, 4)` | Indirect effect: value implicitly modified thro... |
| 5437 | `0x70b6aa` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x140a, 4)` | Indirect effect: value implicitly modified thro... |
| 5438 | `0x70b6aa` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x140a, 4)` | Indirect effect: value implicitly modified thro... |
| 5439 | `0x70b6aa` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x140a, 4)` | Indirect effect: value implicitly modified thro... |
| 5440 | `0x70b6aa` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x140a, 4)` | Indirect effect: value implicitly modified thro... |
| 5441 | `0x70b6aa` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x140a, 4)` | Indirect effect: value implicitly modified thro... |
| 5442 | `0x70b6aa` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x140a, 4)` | Indirect effect: value implicitly modified thro... |
| 5443 | `0x70b6aa` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x140a, 4)` | Indirect effect: value implicitly modified thro... |
| 5444 | `0x70b6aa` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x140a, 4)` | Indirect effect: value implicitly modified thro... |
| 5445 | `0x70b6aa` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x140a, 4)` | Indirect effect: value implicitly modified thro... |
| 5446 | `0x70b6aa` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x140a, 4)` | Indirect effect: value implicitly modified thro... |
| 5447 | `0x70b6aa` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x140a, 4)` | Indirect effect: value implicitly modified thro... |
| 5448 | `0x70b6aa` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x140a, 4)` | Indirect effect: value implicitly modified thro... |
| 5449 | `0x70b6aa` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x140a, 4)` | Indirect effect: value implicitly modified thro... |
| 5450 | `0x70b6aa` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x140a, 4)` | Indirect effect: value implicitly modified thro... |
| 5451 | `0x70b6aa` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x140a, 4)` | Indirect effect: value implicitly modified thro... |
| 5452 | `0x70b6aa` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x140a, 4)` | Indirect effect: value implicitly modified thro... |
| 5453 | `0x70b6aa` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x140a, 4)` | Indirect effect: value implicitly modified thro... |
| 5454 | `0x70b6aa` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x140a, 4)` | Indirect effect: value implicitly modified thro... |
| 5455 | `0x70b6aa` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x140a, 4)` | Indirect effect: value implicitly modified thro... |

---

[Next part →](pcode_7.md)