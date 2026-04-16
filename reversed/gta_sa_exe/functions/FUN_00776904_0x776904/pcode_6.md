_Part 6 of 46_ | [Previous part](pcode_5.md) | [Next part](pcode_7.md)

---

| 4560 | `0x7771f0` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 4561 | `0x7771f3` | **INT_ADD** | `(unique, 0x10007aca, 4)` | `(unique, 0x10007ac6, 4), (const, 0xffffffff, 4)` | Integer addition |
| 4562 | `0x7771f3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 4563 | `0x7771f3` | **CAST** | `(unique, 0x10007ac6, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| 4564 | `0x7771f3` | **CAST** | `(register, 0x8, 4)` | `(unique, 0x10007aca, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4565 | `0x7771f4` | **CBRANCH** | `` | `(ram, 0x7771e8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4566 | `0x7771fe` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x773063, 8), (stack, 0xffffffffffffffd4, 4), (stac...` | Direct function call |
| 4567 | `0x7771fe` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x6e01, 4)` | Indirect effect: value implicitly modified thro... |
| 4568 | `0x7771fe` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x6e01, 4)` | Indirect effect: value implicitly modified thro... |
| 4569 | `0x7771fe` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x6e01, 4)` | Indirect effect: value implicitly modified thro... |
| 4570 | `0x7771fe` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x6e01, 4)` | Indirect effect: value implicitly modified thro... |
| 4571 | `0x7771fe` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x6e01, 4)` | Indirect effect: value implicitly modified thro... |
| 4572 | `0x7771fe` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x6e01, 4)` | Indirect effect: value implicitly modified thro... |
| 4573 | `0x7771fe` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x6e01, 4)` | Indirect effect: value implicitly modified thro... |
| 4574 | `0x7771fe` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x6e01, 4)` | Indirect effect: value implicitly modified thro... |
| 4575 | `0x7771fe` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x6e01, 4)` | Indirect effect: value implicitly modified thro... |
| 4576 | `0x7771fe` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x6e01, 4)` | Indirect effect: value implicitly modified thro... |
| 4577 | `0x7771fe` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x6e01, 4)` | Indirect effect: value implicitly modified thro... |
| 4578 | `0x7771fe` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x6e01, 4)` | Indirect effect: value implicitly modified thro... |
| 4579 | `0x7771fe` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x6e01, 4)` | Indirect effect: value implicitly modified thro... |
| 4580 | `0x7771fe` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x6e01, 4)` | Indirect effect: value implicitly modified thro... |
| 4581 | `0x7771fe` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x6e01, 4)` | Indirect effect: value implicitly modified thro... |
| 4582 | `0x7771fe` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x6e01, 4)` | Indirect effect: value implicitly modified thro... |
| 4583 | `0x7771fe` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x6e01, 4)` | Indirect effect: value implicitly modified thro... |
| 4584 | `0x7771fe` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x6e01, 4)` | Indirect effect: value implicitly modified thro... |
| 4585 | `0x7771fe` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x6e01, 4)` | Indirect effect: value implicitly modified thro... |
| 4586 | `0x7771fe` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x6e01, 4)` | Indirect effect: value implicitly modified thro... |
| 4587 | `0x7771fe` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x6e01, 4)` | Indirect effect: value implicitly modified thro... |
| 4588 | `0x7771fe` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x6e01, 4)` | Indirect effect: value implicitly modified thro... |
| 4589 | `0x7771fe` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x6e01, 4)` | Indirect effect: value implicitly modified thro... |
| 4590 | `0x7771fe` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x6e01, 4)` | Indirect effect: value implicitly modified thro... |
| 4591 | `0x7771fe` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x6e01, 4)` | Indirect effect: value implicitly modified thro... |
| 4592 | `0x7771fe` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x6e01, 4)` | Indirect effect: value implicitly modified thro... |
| 4593 | `0x7771fe` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x6e01, 4)` | Indirect effect: value implicitly modified thro... |
| 4594 | `0x7771fe` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x6e01, 4)` | Indirect effect: value implicitly modified thro... |
| 4595 | `0x7771fe` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x6e01, 4)` | Indirect effect: value implicitly modified thro... |
| 4596 | `0x7771fe` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x6e01, 4)` | Indirect effect: value implicitly modified thro... |
| 4597 | `0x7771fe` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x6e01, 4)` | Indirect effect: value implicitly modified thro... |
| 4598 | `0x7771fe` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x6e01, 4)` | Indirect effect: value implicitly modified thro... |
| 4599 | `0x7771fe` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x6e01, 4)` | Indirect effect: value implicitly modified thro... |
| 4600 | `0x7771fe` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x6e01, 4)` | Indirect effect: value implicitly modified thro... |
| 4601 | `0x7771fe` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x6e01, 4)` | Indirect effect: value implicitly modified thro... |
| 4602 | `0x7771fe` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x6e01, 4)` | Indirect effect: value implicitly modified thro... |
| 4603 | `0x7771fe` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x6e01, 4)` | Indirect effect: value implicitly modified thro... |
| 4604 | `0x7771fe` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x6e01, 4)` | Indirect effect: value implicitly modified thro... |
| 4605 | `0x7771fe` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x6e01, 4)` | Indirect effect: value implicitly modified thro... |
| 4606 | `0x7771fe` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x6e01, 4)` | Indirect effect: value implicitly modified thro... |
| 4607 | `0x7771fe` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x6e01, 4)` | Indirect effect: value implicitly modified thro... |
| 4608 | `0x7771fe` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x6e01, 4)` | Indirect effect: value implicitly modified thro... |
| 4609 | `0x7771fe` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x6e01, 4)` | Indirect effect: value implicitly modified thro... |
| 4610 | `0x7771fe` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x6e01, 4)` | Indirect effect: value implicitly modified thro... |
| 4611 | `0x7771fe` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x6e01, 4)` | Indirect effect: value implicitly modified thro... |
| 4612 | `0x7771fe` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x6e01, 4)` | Indirect effect: value implicitly modified thro... |
| 4613 | `0x7771fe` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x6e01, 4)` | Indirect effect: value implicitly modified thro... |
| 4614 | `0x7771fe` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x6e01, 4)` | Indirect effect: value implicitly modified thro... |
| 4615 | `0x7771fe` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x6e01, 4)` | Indirect effect: value implicitly modified thro... |
| 4616 | `0x7771fe` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x6e01, 4)` | Indirect effect: value implicitly modified thro... |
| 4617 | `0x7771fe` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x6e01, 4)` | Indirect effect: value implicitly modified thro... |
| 4618 | `0x7771fe` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x6e01, 4)` | Indirect effect: value implicitly modified thro... |
| 4619 | `0x7771fe` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x6e01, 4)` | Indirect effect: value implicitly modified thro... |
| 4620 | `0x7771fe` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x6e01, 4)` | Indirect effect: value implicitly modified thro... |
| 4621 | `0x7771fe` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x6e01, 4)` | Indirect effect: value implicitly modified thro... |
| 4622 | `0x7771fe` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x6e01, 4)` | Indirect effect: value implicitly modified thro... |
| 4623 | `0x7771fe` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x6e01, 4)` | Indirect effect: value implicitly modified thro... |
| 4624 | `0x7771fe` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x6e01, 4)` | Indirect effect: value implicitly modified thro... |
| 4625 | `0x7771fe` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x6e01, 4)` | Indirect effect: value implicitly modified thro... |
| 4626 | `0x7771fe` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x6e01, 4)` | Indirect effect: value implicitly modified thro... |
| 4627 | `0x7771fe` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x6e01, 4)` | Indirect effect: value implicitly modified thro... |
| 4628 | `0x7771fe` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x6e01, 4)` | Indirect effect: value implicitly modified thro... |
| 4629 | `0x7771fe` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x6e01, 4)` | Indirect effect: value implicitly modified thro... |
| 4630 | `0x7771fe` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x6e01, 4)` | Indirect effect: value implicitly modified thro... |
| 4631 | `0x7771fe` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x6e01, 4)` | Indirect effect: value implicitly modified thro... |
| 4632 | `0x7771fe` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x6e01, 4)` | Indirect effect: value implicitly modified thro... |
| 4633 | `0x7771fe` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x6e01, 4)` | Indirect effect: value implicitly modified thro... |
| 4634 | `0x7771fe` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(register, 0x0, 4), (const, 0x6e01, 4)` | Indirect effect: value implicitly modified thro... |
| 4635 | `0x7771fe` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x6e01, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 4636 | `0x777205` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 4637 | `0x777207` | **CBRANCH** | `` | `(ram, 0x77bc80, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| 4638 | `0x777207` | **COPY** | `(unique, 0x10006af6, 4)` | `(stack, 0xffffffffffffffa8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4639 | `0x777215` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x773063, 8), (stack, 0xffffffffffffffd8, 4), (stac...` | Direct function call |
| 4640 | `0x777215` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x6e1b, 4)` | Indirect effect: value implicitly modified thro... |
| 4641 | `0x777215` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x6e1b, 4)` | Indirect effect: value implicitly modified thro... |
| 4642 | `0x777215` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x6e1b, 4)` | Indirect effect: value implicitly modified thro... |
| 4643 | `0x777215` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x6e1b, 4)` | Indirect effect: value implicitly modified thro... |
| 4644 | `0x777215` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x6e1b, 4)` | Indirect effect: value implicitly modified thro... |
| 4645 | `0x777215` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x6e1b, 4)` | Indirect effect: value implicitly modified thro... |
| 4646 | `0x777215` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x6e1b, 4)` | Indirect effect: value implicitly modified thro... |
| 4647 | `0x777215` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x6e1b, 4)` | Indirect effect: value implicitly modified thro... |
| 4648 | `0x777215` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x6e1b, 4)` | Indirect effect: value implicitly modified thro... |
| 4649 | `0x777215` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x6e1b, 4)` | Indirect effect: value implicitly modified thro... |
| 4650 | `0x777215` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x6e1b, 4)` | Indirect effect: value implicitly modified thro... |
| 4651 | `0x777215` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x6e1b, 4)` | Indirect effect: value implicitly modified thro... |
| 4652 | `0x777215` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x6e1b, 4)` | Indirect effect: value implicitly modified thro... |
| 4653 | `0x777215` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x6e1b, 4)` | Indirect effect: value implicitly modified thro... |
| 4654 | `0x777215` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x6e1b, 4)` | Indirect effect: value implicitly modified thro... |
| 4655 | `0x777215` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x6e1b, 4)` | Indirect effect: value implicitly modified thro... |
| 4656 | `0x777215` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x6e1b, 4)` | Indirect effect: value implicitly modified thro... |
| 4657 | `0x777215` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x6e1b, 4)` | Indirect effect: value implicitly modified thro... |
| 4658 | `0x777215` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x6e1b, 4)` | Indirect effect: value implicitly modified thro... |
| 4659 | `0x777215` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x6e1b, 4)` | Indirect effect: value implicitly modified thro... |
| 4660 | `0x777215` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x6e1b, 4)` | Indirect effect: value implicitly modified thro... |
| 4661 | `0x777215` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x6e1b, 4)` | Indirect effect: value implicitly modified thro... |
| 4662 | `0x777215` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x6e1b, 4)` | Indirect effect: value implicitly modified thro... |
| 4663 | `0x777215` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x6e1b, 4)` | Indirect effect: value implicitly modified thro... |
| 4664 | `0x777215` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x6e1b, 4)` | Indirect effect: value implicitly modified thro... |
| 4665 | `0x777215` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x6e1b, 4)` | Indirect effect: value implicitly modified thro... |
| 4666 | `0x777215` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x6e1b, 4)` | Indirect effect: value implicitly modified thro... |
| 4667 | `0x777215` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x6e1b, 4)` | Indirect effect: value implicitly modified thro... |
| 4668 | `0x777215` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x6e1b, 4)` | Indirect effect: value implicitly modified thro... |
| 4669 | `0x777215` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x6e1b, 4)` | Indirect effect: value implicitly modified thro... |
| 4670 | `0x777215` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x6e1b, 4)` | Indirect effect: value implicitly modified thro... |
| 4671 | `0x777215` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x6e1b, 4)` | Indirect effect: value implicitly modified thro... |
| 4672 | `0x777215` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x6e1b, 4)` | Indirect effect: value implicitly modified thro... |
| 4673 | `0x777215` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x6e1b, 4)` | Indirect effect: value implicitly modified thro... |
| 4674 | `0x777215` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x6e1b, 4)` | Indirect effect: value implicitly modified thro... |
| 4675 | `0x777215` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x6e1b, 4)` | Indirect effect: value implicitly modified thro... |
| 4676 | `0x777215` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x6e1b, 4)` | Indirect effect: value implicitly modified thro... |
| 4677 | `0x777215` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x6e1b, 4)` | Indirect effect: value implicitly modified thro... |
| 4678 | `0x777215` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x6e1b, 4)` | Indirect effect: value implicitly modified thro... |
| 4679 | `0x777215` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x6e1b, 4)` | Indirect effect: value implicitly modified thro... |
| 4680 | `0x777215` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x6e1b, 4)` | Indirect effect: value implicitly modified thro... |
| 4681 | `0x777215` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x6e1b, 4)` | Indirect effect: value implicitly modified thro... |
| 4682 | `0x777215` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x6e1b, 4)` | Indirect effect: value implicitly modified thro... |
| 4683 | `0x777215` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x6e1b, 4)` | Indirect effect: value implicitly modified thro... |
| 4684 | `0x777215` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x6e1b, 4)` | Indirect effect: value implicitly modified thro... |
| 4685 | `0x777215` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x6e1b, 4)` | Indirect effect: value implicitly modified thro... |
| 4686 | `0x777215` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x6e1b, 4)` | Indirect effect: value implicitly modified thro... |
| 4687 | `0x777215` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x6e1b, 4)` | Indirect effect: value implicitly modified thro... |
| 4688 | `0x777215` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x6e1b, 4)` | Indirect effect: value implicitly modified thro... |
| 4689 | `0x777215` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x6e1b, 4)` | Indirect effect: value implicitly modified thro... |
| 4690 | `0x777215` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x6e1b, 4)` | Indirect effect: value implicitly modified thro... |
| 4691 | `0x777215` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x6e1b, 4)` | Indirect effect: value implicitly modified thro... |
| 4692 | `0x777215` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x6e1b, 4)` | Indirect effect: value implicitly modified thro... |
| 4693 | `0x777215` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x6e1b, 4)` | Indirect effect: value implicitly modified thro... |
| 4694 | `0x777215` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x6e1b, 4)` | Indirect effect: value implicitly modified thro... |
| 4695 | `0x777215` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x6e1b, 4)` | Indirect effect: value implicitly modified thro... |
| 4696 | `0x777215` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x6e1b, 4)` | Indirect effect: value implicitly modified thro... |
| 4697 | `0x777215` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x6e1b, 4)` | Indirect effect: value implicitly modified thro... |
| 4698 | `0x777215` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x6e1b, 4)` | Indirect effect: value implicitly modified thro... |
| 4699 | `0x777215` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x6e1b, 4)` | Indirect effect: value implicitly modified thro... |
| 4700 | `0x777215` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x6e1b, 4)` | Indirect effect: value implicitly modified thro... |
| 4701 | `0x777215` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x6e1b, 4)` | Indirect effect: value implicitly modified thro... |
| 4702 | `0x777215` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x6e1b, 4)` | Indirect effect: value implicitly modified thro... |
| 4703 | `0x777215` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x6e1b, 4)` | Indirect effect: value implicitly modified thro... |
| 4704 | `0x777215` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x6e1b, 4)` | Indirect effect: value implicitly modified thro... |
| 4705 | `0x777215` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x6e1b, 4)` | Indirect effect: value implicitly modified thro... |
| 4706 | `0x777215` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x6e1b, 4)` | Indirect effect: value implicitly modified thro... |
| 4707 | `0x777215` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x6e1b, 4)` | Indirect effect: value implicitly modified thro... |
| 4708 | `0x777215` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x6e1b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 4709 | `0x77721c` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 4710 | `0x77721e` | **CBRANCH** | `` | `(ram, 0x77bc80, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| 4711 | `0x77721e` | **COPY** | `(unique, 0x10006afa, 4)` | `(stack, 0xffffffffffffffa8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4712 | `0x77722c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x773063, 8), (stack, 0xffffffffffffffdc, 4), (stac...` | Direct function call |
| 4713 | `0x77722c` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x6e35, 4)` | Indirect effect: value implicitly modified thro... |
| 4714 | `0x77722c` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x6e35, 4)` | Indirect effect: value implicitly modified thro... |
| 4715 | `0x77722c` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x6e35, 4)` | Indirect effect: value implicitly modified thro... |
| 4716 | `0x77722c` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x6e35, 4)` | Indirect effect: value implicitly modified thro... |
| 4717 | `0x77722c` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x6e35, 4)` | Indirect effect: value implicitly modified thro... |
| 4718 | `0x77722c` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x6e35, 4)` | Indirect effect: value implicitly modified thro... |
| 4719 | `0x77722c` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x6e35, 4)` | Indirect effect: value implicitly modified thro... |
| 4720 | `0x77722c` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x6e35, 4)` | Indirect effect: value implicitly modified thro... |
| 4721 | `0x77722c` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x6e35, 4)` | Indirect effect: value implicitly modified thro... |
| 4722 | `0x77722c` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x6e35, 4)` | Indirect effect: value implicitly modified thro... |
| 4723 | `0x77722c` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x6e35, 4)` | Indirect effect: value implicitly modified thro... |
| 4724 | `0x77722c` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x6e35, 4)` | Indirect effect: value implicitly modified thro... |
| 4725 | `0x77722c` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x6e35, 4)` | Indirect effect: value implicitly modified thro... |
| 4726 | `0x77722c` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x6e35, 4)` | Indirect effect: value implicitly modified thro... |
| 4727 | `0x77722c` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x6e35, 4)` | Indirect effect: value implicitly modified thro... |
| 4728 | `0x77722c` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x6e35, 4)` | Indirect effect: value implicitly modified thro... |
| 4729 | `0x77722c` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x6e35, 4)` | Indirect effect: value implicitly modified thro... |
| 4730 | `0x77722c` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x6e35, 4)` | Indirect effect: value implicitly modified thro... |
| 4731 | `0x77722c` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x6e35, 4)` | Indirect effect: value implicitly modified thro... |
| 4732 | `0x77722c` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x6e35, 4)` | Indirect effect: value implicitly modified thro... |
| 4733 | `0x77722c` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x6e35, 4)` | Indirect effect: value implicitly modified thro... |
| 4734 | `0x77722c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x6e35, 4)` | Indirect effect: value implicitly modified thro... |
| 4735 | `0x77722c` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x6e35, 4)` | Indirect effect: value implicitly modified thro... |
| 4736 | `0x77722c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x6e35, 4)` | Indirect effect: value implicitly modified thro... |
| 4737 | `0x77722c` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x6e35, 4)` | Indirect effect: value implicitly modified thro... |
| 4738 | `0x77722c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x6e35, 4)` | Indirect effect: value implicitly modified thro... |
| 4739 | `0x77722c` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x6e35, 4)` | Indirect effect: value implicitly modified thro... |
| 4740 | `0x77722c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x6e35, 4)` | Indirect effect: value implicitly modified thro... |
| 4741 | `0x77722c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x6e35, 4)` | Indirect effect: value implicitly modified thro... |
| 4742 | `0x77722c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x6e35, 4)` | Indirect effect: value implicitly modified thro... |
| 4743 | `0x77722c` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x6e35, 4)` | Indirect effect: value implicitly modified thro... |
| 4744 | `0x77722c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x6e35, 4)` | Indirect effect: value implicitly modified thro... |
| 4745 | `0x77722c` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x6e35, 4)` | Indirect effect: value implicitly modified thro... |
| 4746 | `0x77722c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x6e35, 4)` | Indirect effect: value implicitly modified thro... |
| 4747 | `0x77722c` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x6e35, 4)` | Indirect effect: value implicitly modified thro... |
| 4748 | `0x77722c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x6e35, 4)` | Indirect effect: value implicitly modified thro... |
| 4749 | `0x77722c` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x6e35, 4)` | Indirect effect: value implicitly modified thro... |
| 4750 | `0x77722c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x6e35, 4)` | Indirect effect: value implicitly modified thro... |
| 4751 | `0x77722c` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x6e35, 4)` | Indirect effect: value implicitly modified thro... |
| 4752 | `0x77722c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x6e35, 4)` | Indirect effect: value implicitly modified thro... |
| 4753 | `0x77722c` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x6e35, 4)` | Indirect effect: value implicitly modified thro... |
| 4754 | `0x77722c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x6e35, 4)` | Indirect effect: value implicitly modified thro... |
| 4755 | `0x77722c` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x6e35, 4)` | Indirect effect: value implicitly modified thro... |
| 4756 | `0x77722c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x6e35, 4)` | Indirect effect: value implicitly modified thro... |
| 4757 | `0x77722c` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x6e35, 4)` | Indirect effect: value implicitly modified thro... |
| 4758 | `0x77722c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x6e35, 4)` | Indirect effect: value implicitly modified thro... |
| 4759 | `0x77722c` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x6e35, 4)` | Indirect effect: value implicitly modified thro... |
| 4760 | `0x77722c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x6e35, 4)` | Indirect effect: value implicitly modified thro... |
| 4761 | `0x77722c` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x6e35, 4)` | Indirect effect: value implicitly modified thro... |
| 4762 | `0x77722c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x6e35, 4)` | Indirect effect: value implicitly modified thro... |
| 4763 | `0x77722c` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x6e35, 4)` | Indirect effect: value implicitly modified thro... |
| 4764 | `0x77722c` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x6e35, 4)` | Indirect effect: value implicitly modified thro... |
| 4765 | `0x77722c` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x6e35, 4)` | Indirect effect: value implicitly modified thro... |
| 4766 | `0x77722c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x6e35, 4)` | Indirect effect: value implicitly modified thro... |
| 4767 | `0x77722c` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x6e35, 4)` | Indirect effect: value implicitly modified thro... |
| 4768 | `0x77722c` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x6e35, 4)` | Indirect effect: value implicitly modified thro... |
| 4769 | `0x77722c` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x6e35, 4)` | Indirect effect: value implicitly modified thro... |
| 4770 | `0x77722c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x6e35, 4)` | Indirect effect: value implicitly modified thro... |
| 4771 | `0x77722c` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x6e35, 4)` | Indirect effect: value implicitly modified thro... |
| 4772 | `0x77722c` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x6e35, 4)` | Indirect effect: value implicitly modified thro... |
| 4773 | `0x77722c` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x6e35, 4)` | Indirect effect: value implicitly modified thro... |
| 4774 | `0x77722c` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x6e35, 4)` | Indirect effect: value implicitly modified thro... |
| 4775 | `0x77722c` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x6e35, 4)` | Indirect effect: value implicitly modified thro... |
| 4776 | `0x77722c` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x6e35, 4)` | Indirect effect: value implicitly modified thro... |
| 4777 | `0x77722c` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x6e35, 4)` | Indirect effect: value implicitly modified thro... |
| 4778 | `0x77722c` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x6e35, 4)` | Indirect effect: value implicitly modified thro... |
| 4779 | `0x77722c` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x6e35, 4)` | Indirect effect: value implicitly modified thro... |
| 4780 | `0x77722c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x6e35, 4)` | Indirect effect: value implicitly modified thro... |
| 4781 | `0x77722c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x6e35, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 4782 | `0x777233` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 4783 | `0x777235` | **CBRANCH** | `` | `(ram, 0x77bc80, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| 4784 | `0x777235` | **COPY** | `(unique, 0x10006afe, 4)` | `(stack, 0xffffffffffffffa8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4785 | `0x777243` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x773063, 8), (stack, 0xffffffffffffffe0, 4), (stac...` | Direct function call |
| 4786 | `0x777243` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x6e4f, 4)` | Indirect effect: value implicitly modified thro... |
| 4787 | `0x777243` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x6e4f, 4)` | Indirect effect: value implicitly modified thro... |
| 4788 | `0x777243` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x6e4f, 4)` | Indirect effect: value implicitly modified thro... |
| 4789 | `0x777243` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x6e4f, 4)` | Indirect effect: value implicitly modified thro... |
| 4790 | `0x777243` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x6e4f, 4)` | Indirect effect: value implicitly modified thro... |
| 4791 | `0x777243` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x6e4f, 4)` | Indirect effect: value implicitly modified thro... |
| 4792 | `0x777243` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x6e4f, 4)` | Indirect effect: value implicitly modified thro... |
| 4793 | `0x777243` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x6e4f, 4)` | Indirect effect: value implicitly modified thro... |
| 4794 | `0x777243` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x6e4f, 4)` | Indirect effect: value implicitly modified thro... |
| 4795 | `0x777243` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x6e4f, 4)` | Indirect effect: value implicitly modified thro... |
| 4796 | `0x777243` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x6e4f, 4)` | Indirect effect: value implicitly modified thro... |
| 4797 | `0x777243` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x6e4f, 4)` | Indirect effect: value implicitly modified thro... |
| 4798 | `0x777243` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x6e4f, 4)` | Indirect effect: value implicitly modified thro... |
| 4799 | `0x777243` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x6e4f, 4)` | Indirect effect: value implicitly modified thro... |
| 4800 | `0x777243` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x6e4f, 4)` | Indirect effect: value implicitly modified thro... |
| 4801 | `0x777243` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x6e4f, 4)` | Indirect effect: value implicitly modified thro... |
| 4802 | `0x777243` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x6e4f, 4)` | Indirect effect: value implicitly modified thro... |
| 4803 | `0x777243` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x6e4f, 4)` | Indirect effect: value implicitly modified thro... |
| 4804 | `0x777243` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x6e4f, 4)` | Indirect effect: value implicitly modified thro... |
| 4805 | `0x777243` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x6e4f, 4)` | Indirect effect: value implicitly modified thro... |
| 4806 | `0x777243` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x6e4f, 4)` | Indirect effect: value implicitly modified thro... |
| 4807 | `0x777243` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x6e4f, 4)` | Indirect effect: value implicitly modified thro... |
| 4808 | `0x777243` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x6e4f, 4)` | Indirect effect: value implicitly modified thro... |
| 4809 | `0x777243` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x6e4f, 4)` | Indirect effect: value implicitly modified thro... |
| 4810 | `0x777243` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x6e4f, 4)` | Indirect effect: value implicitly modified thro... |
| 4811 | `0x777243` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x6e4f, 4)` | Indirect effect: value implicitly modified thro... |
| 4812 | `0x777243` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x6e4f, 4)` | Indirect effect: value implicitly modified thro... |
| 4813 | `0x777243` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x6e4f, 4)` | Indirect effect: value implicitly modified thro... |
| 4814 | `0x777243` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x6e4f, 4)` | Indirect effect: value implicitly modified thro... |
| 4815 | `0x777243` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x6e4f, 4)` | Indirect effect: value implicitly modified thro... |
| 4816 | `0x777243` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x6e4f, 4)` | Indirect effect: value implicitly modified thro... |
| 4817 | `0x777243` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x6e4f, 4)` | Indirect effect: value implicitly modified thro... |
| 4818 | `0x777243` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x6e4f, 4)` | Indirect effect: value implicitly modified thro... |
| 4819 | `0x777243` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x6e4f, 4)` | Indirect effect: value implicitly modified thro... |
| 4820 | `0x777243` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x6e4f, 4)` | Indirect effect: value implicitly modified thro... |
| 4821 | `0x777243` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x6e4f, 4)` | Indirect effect: value implicitly modified thro... |
| 4822 | `0x777243` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x6e4f, 4)` | Indirect effect: value implicitly modified thro... |
| 4823 | `0x777243` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x6e4f, 4)` | Indirect effect: value implicitly modified thro... |
| 4824 | `0x777243` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x6e4f, 4)` | Indirect effect: value implicitly modified thro... |
| 4825 | `0x777243` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x6e4f, 4)` | Indirect effect: value implicitly modified thro... |
| 4826 | `0x777243` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x6e4f, 4)` | Indirect effect: value implicitly modified thro... |
| 4827 | `0x777243` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x6e4f, 4)` | Indirect effect: value implicitly modified thro... |
| 4828 | `0x777243` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x6e4f, 4)` | Indirect effect: value implicitly modified thro... |
| 4829 | `0x777243` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x6e4f, 4)` | Indirect effect: value implicitly modified thro... |
| 4830 | `0x777243` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x6e4f, 4)` | Indirect effect: value implicitly modified thro... |
| 4831 | `0x777243` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x6e4f, 4)` | Indirect effect: value implicitly modified thro... |
| 4832 | `0x777243` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x6e4f, 4)` | Indirect effect: value implicitly modified thro... |
| 4833 | `0x777243` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x6e4f, 4)` | Indirect effect: value implicitly modified thro... |
| 4834 | `0x777243` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x6e4f, 4)` | Indirect effect: value implicitly modified thro... |
| 4835 | `0x777243` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x6e4f, 4)` | Indirect effect: value implicitly modified thro... |
| 4836 | `0x777243` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x6e4f, 4)` | Indirect effect: value implicitly modified thro... |
| 4837 | `0x777243` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x6e4f, 4)` | Indirect effect: value implicitly modified thro... |
| 4838 | `0x777243` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x6e4f, 4)` | Indirect effect: value implicitly modified thro... |
| 4839 | `0x777243` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x6e4f, 4)` | Indirect effect: value implicitly modified thro... |
| 4840 | `0x777243` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x6e4f, 4)` | Indirect effect: value implicitly modified thro... |
| 4841 | `0x777243` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x6e4f, 4)` | Indirect effect: value implicitly modified thro... |
| 4842 | `0x777243` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x6e4f, 4)` | Indirect effect: value implicitly modified thro... |
| 4843 | `0x777243` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x6e4f, 4)` | Indirect effect: value implicitly modified thro... |
| 4844 | `0x777243` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x6e4f, 4)` | Indirect effect: value implicitly modified thro... |
| 4845 | `0x777243` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x6e4f, 4)` | Indirect effect: value implicitly modified thro... |
| 4846 | `0x777243` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x6e4f, 4)` | Indirect effect: value implicitly modified thro... |
| 4847 | `0x777243` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x6e4f, 4)` | Indirect effect: value implicitly modified thro... |
| 4848 | `0x777243` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x6e4f, 4)` | Indirect effect: value implicitly modified thro... |
| 4849 | `0x777243` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x6e4f, 4)` | Indirect effect: value implicitly modified thro... |
| 4850 | `0x777243` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x6e4f, 4)` | Indirect effect: value implicitly modified thro... |
| 4851 | `0x777243` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x6e4f, 4)` | Indirect effect: value implicitly modified thro... |
| 4852 | `0x777243` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x6e4f, 4)` | Indirect effect: value implicitly modified thro... |
| 4853 | `0x777243` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x6e4f, 4)` | Indirect effect: value implicitly modified thro... |
| 4854 | `0x777243` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x6e4f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 4855 | `0x77724a` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 4856 | `0x77724c` | **CBRANCH** | `` | `(ram, 0x77bc80, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| 4857 | `0x77724c` | **COPY** | `(unique, 0x10006b02, 4)` | `(stack, 0xffffffffffffffa8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4858 | `0x77725a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x773063, 8), (stack, 0xffffffffffffffe4, 4), (stac...` | Direct function call |
| 4859 | `0x77725a` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x6e69, 4)` | Indirect effect: value implicitly modified thro... |
| 4860 | `0x77725a` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x6e69, 4)` | Indirect effect: value implicitly modified thro... |
| 4861 | `0x77725a` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x6e69, 4)` | Indirect effect: value implicitly modified thro... |
| 4862 | `0x77725a` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x6e69, 4)` | Indirect effect: value implicitly modified thro... |
| 4863 | `0x77725a` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x6e69, 4)` | Indirect effect: value implicitly modified thro... |
| 4864 | `0x77725a` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x6e69, 4)` | Indirect effect: value implicitly modified thro... |
| 4865 | `0x77725a` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x6e69, 4)` | Indirect effect: value implicitly modified thro... |
| 4866 | `0x77725a` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x6e69, 4)` | Indirect effect: value implicitly modified thro... |
| 4867 | `0x77725a` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x6e69, 4)` | Indirect effect: value implicitly modified thro... |
| 4868 | `0x77725a` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x6e69, 4)` | Indirect effect: value implicitly modified thro... |
| 4869 | `0x77725a` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x6e69, 4)` | Indirect effect: value implicitly modified thro... |
| 4870 | `0x77725a` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x6e69, 4)` | Indirect effect: value implicitly modified thro... |
| 4871 | `0x77725a` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x6e69, 4)` | Indirect effect: value implicitly modified thro... |
| 4872 | `0x77725a` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x6e69, 4)` | Indirect effect: value implicitly modified thro... |
| 4873 | `0x77725a` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x6e69, 4)` | Indirect effect: value implicitly modified thro... |
| 4874 | `0x77725a` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x6e69, 4)` | Indirect effect: value implicitly modified thro... |
| 4875 | `0x77725a` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x6e69, 4)` | Indirect effect: value implicitly modified thro... |
| 4876 | `0x77725a` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x6e69, 4)` | Indirect effect: value implicitly modified thro... |
| 4877 | `0x77725a` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x6e69, 4)` | Indirect effect: value implicitly modified thro... |
| 4878 | `0x77725a` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x6e69, 4)` | Indirect effect: value implicitly modified thro... |
| 4879 | `0x77725a` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x6e69, 4)` | Indirect effect: value implicitly modified thro... |
| 4880 | `0x77725a` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x6e69, 4)` | Indirect effect: value implicitly modified thro... |
| 4881 | `0x77725a` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x6e69, 4)` | Indirect effect: value implicitly modified thro... |
| 4882 | `0x77725a` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x6e69, 4)` | Indirect effect: value implicitly modified thro... |
| 4883 | `0x77725a` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x6e69, 4)` | Indirect effect: value implicitly modified thro... |
| 4884 | `0x77725a` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x6e69, 4)` | Indirect effect: value implicitly modified thro... |
| 4885 | `0x77725a` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x6e69, 4)` | Indirect effect: value implicitly modified thro... |
| 4886 | `0x77725a` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x6e69, 4)` | Indirect effect: value implicitly modified thro... |
| 4887 | `0x77725a` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x6e69, 4)` | Indirect effect: value implicitly modified thro... |
| 4888 | `0x77725a` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x6e69, 4)` | Indirect effect: value implicitly modified thro... |
| 4889 | `0x77725a` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x6e69, 4)` | Indirect effect: value implicitly modified thro... |
| 4890 | `0x77725a` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x6e69, 4)` | Indirect effect: value implicitly modified thro... |
| 4891 | `0x77725a` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x6e69, 4)` | Indirect effect: value implicitly modified thro... |
| 4892 | `0x77725a` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x6e69, 4)` | Indirect effect: value implicitly modified thro... |
| 4893 | `0x77725a` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x6e69, 4)` | Indirect effect: value implicitly modified thro... |
| 4894 | `0x77725a` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x6e69, 4)` | Indirect effect: value implicitly modified thro... |
| 4895 | `0x77725a` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x6e69, 4)` | Indirect effect: value implicitly modified thro... |
| 4896 | `0x77725a` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x6e69, 4)` | Indirect effect: value implicitly modified thro... |
| 4897 | `0x77725a` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x6e69, 4)` | Indirect effect: value implicitly modified thro... |
| 4898 | `0x77725a` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x6e69, 4)` | Indirect effect: value implicitly modified thro... |
| 4899 | `0x77725a` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x6e69, 4)` | Indirect effect: value implicitly modified thro... |
| 4900 | `0x77725a` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x6e69, 4)` | Indirect effect: value implicitly modified thro... |
| 4901 | `0x77725a` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x6e69, 4)` | Indirect effect: value implicitly modified thro... |
| 4902 | `0x77725a` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x6e69, 4)` | Indirect effect: value implicitly modified thro... |
| 4903 | `0x77725a` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x6e69, 4)` | Indirect effect: value implicitly modified thro... |
| 4904 | `0x77725a` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x6e69, 4)` | Indirect effect: value implicitly modified thro... |
| 4905 | `0x77725a` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x6e69, 4)` | Indirect effect: value implicitly modified thro... |
| 4906 | `0x77725a` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x6e69, 4)` | Indirect effect: value implicitly modified thro... |
| 4907 | `0x77725a` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x6e69, 4)` | Indirect effect: value implicitly modified thro... |
| 4908 | `0x77725a` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x6e69, 4)` | Indirect effect: value implicitly modified thro... |
| 4909 | `0x77725a` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x6e69, 4)` | Indirect effect: value implicitly modified thro... |
| 4910 | `0x77725a` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x6e69, 4)` | Indirect effect: value implicitly modified thro... |
| 4911 | `0x77725a` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x6e69, 4)` | Indirect effect: value implicitly modified thro... |
| 4912 | `0x77725a` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x6e69, 4)` | Indirect effect: value implicitly modified thro... |
| 4913 | `0x77725a` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x6e69, 4)` | Indirect effect: value implicitly modified thro... |
| 4914 | `0x77725a` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x6e69, 4)` | Indirect effect: value implicitly modified thro... |
| 4915 | `0x77725a` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x6e69, 4)` | Indirect effect: value implicitly modified thro... |
| 4916 | `0x77725a` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x6e69, 4)` | Indirect effect: value implicitly modified thro... |
| 4917 | `0x77725a` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x6e69, 4)` | Indirect effect: value implicitly modified thro... |
| 4918 | `0x77725a` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x6e69, 4)` | Indirect effect: value implicitly modified thro... |
| 4919 | `0x77725a` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x6e69, 4)` | Indirect effect: value implicitly modified thro... |
| 4920 | `0x77725a` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x6e69, 4)` | Indirect effect: value implicitly modified thro... |
| 4921 | `0x77725a` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x6e69, 4)` | Indirect effect: value implicitly modified thro... |
| 4922 | `0x77725a` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x6e69, 4)` | Indirect effect: value implicitly modified thro... |
| 4923 | `0x77725a` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x6e69, 4)` | Indirect effect: value implicitly modified thro... |
| 4924 | `0x77725a` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x6e69, 4)` | Indirect effect: value implicitly modified thro... |
| 4925 | `0x77725a` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x6e69, 4)` | Indirect effect: value implicitly modified thro... |
| 4926 | `0x77725a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x6e69, 4)` | Indirect effect: value implicitly modified thro... |
| 4927 | `0x77725a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x6e69, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 4928 | `0x777261` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 4929 | `0x777263` | **CBRANCH** | `` | `(ram, 0x77bc80, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| 4930 | `0x777263` | **COPY** | `(unique, 0x10006b06, 4)` | `(stack, 0xffffffffffffffa8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4931 | `0x777271` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x773063, 8), (stack, 0x8, 4), (stack, 0xffffffffff...` | Direct function call |
| 4932 | `0x777271` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x6e83, 4)` | Indirect effect: value implicitly modified thro... |
| 4933 | `0x777271` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x6e83, 4)` | Indirect effect: value implicitly modified thro... |
| 4934 | `0x777271` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x6e83, 4)` | Indirect effect: value implicitly modified thro... |
| 4935 | `0x777271` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x6e83, 4)` | Indirect effect: value implicitly modified thro... |
| 4936 | `0x777271` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x6e83, 4)` | Indirect effect: value implicitly modified thro... |
| 4937 | `0x777271` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x6e83, 4)` | Indirect effect: value implicitly modified thro... |
| 4938 | `0x777271` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x6e83, 4)` | Indirect effect: value implicitly modified thro... |
| 4939 | `0x777271` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x6e83, 4)` | Indirect effect: value implicitly modified thro... |
| 4940 | `0x777271` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x6e83, 4)` | Indirect effect: value implicitly modified thro... |
| 4941 | `0x777271` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x6e83, 4)` | Indirect effect: value implicitly modified thro... |
| 4942 | `0x777271` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x6e83, 4)` | Indirect effect: value implicitly modified thro... |
| 4943 | `0x777271` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x6e83, 4)` | Indirect effect: value implicitly modified thro... |
| 4944 | `0x777271` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x6e83, 4)` | Indirect effect: value implicitly modified thro... |
| 4945 | `0x777271` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x6e83, 4)` | Indirect effect: value implicitly modified thro... |
| 4946 | `0x777271` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x6e83, 4)` | Indirect effect: value implicitly modified thro... |
| 4947 | `0x777271` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x6e83, 4)` | Indirect effect: value implicitly modified thro... |
| 4948 | `0x777271` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x6e83, 4)` | Indirect effect: value implicitly modified thro... |
| 4949 | `0x777271` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x6e83, 4)` | Indirect effect: value implicitly modified thro... |
| 4950 | `0x777271` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x6e83, 4)` | Indirect effect: value implicitly modified thro... |
| 4951 | `0x777271` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x6e83, 4)` | Indirect effect: value implicitly modified thro... |
| 4952 | `0x777271` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x6e83, 4)` | Indirect effect: value implicitly modified thro... |
| 4953 | `0x777271` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x6e83, 4)` | Indirect effect: value implicitly modified thro... |
| 4954 | `0x777271` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x6e83, 4)` | Indirect effect: value implicitly modified thro... |
| 4955 | `0x777271` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x6e83, 4)` | Indirect effect: value implicitly modified thro... |
| 4956 | `0x777271` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x6e83, 4)` | Indirect effect: value implicitly modified thro... |
| 4957 | `0x777271` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x6e83, 4)` | Indirect effect: value implicitly modified thro... |
| 4958 | `0x777271` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x6e83, 4)` | Indirect effect: value implicitly modified thro... |
| 4959 | `0x777271` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x6e83, 4)` | Indirect effect: value implicitly modified thro... |
| 4960 | `0x777271` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x6e83, 4)` | Indirect effect: value implicitly modified thro... |
| 4961 | `0x777271` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x6e83, 4)` | Indirect effect: value implicitly modified thro... |
| 4962 | `0x777271` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x6e83, 4)` | Indirect effect: value implicitly modified thro... |
| 4963 | `0x777271` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x6e83, 4)` | Indirect effect: value implicitly modified thro... |
| 4964 | `0x777271` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x6e83, 4)` | Indirect effect: value implicitly modified thro... |
| 4965 | `0x777271` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x6e83, 4)` | Indirect effect: value implicitly modified thro... |
| 4966 | `0x777271` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x6e83, 4)` | Indirect effect: value implicitly modified thro... |
| 4967 | `0x777271` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x6e83, 4)` | Indirect effect: value implicitly modified thro... |
| 4968 | `0x777271` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x6e83, 4)` | Indirect effect: value implicitly modified thro... |
| 4969 | `0x777271` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x6e83, 4)` | Indirect effect: value implicitly modified thro... |
| 4970 | `0x777271` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x6e83, 4)` | Indirect effect: value implicitly modified thro... |
| 4971 | `0x777271` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x6e83, 4)` | Indirect effect: value implicitly modified thro... |
| 4972 | `0x777271` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x6e83, 4)` | Indirect effect: value implicitly modified thro... |
| 4973 | `0x777271` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x6e83, 4)` | Indirect effect: value implicitly modified thro... |
| 4974 | `0x777271` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x6e83, 4)` | Indirect effect: value implicitly modified thro... |
| 4975 | `0x777271` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x6e83, 4)` | Indirect effect: value implicitly modified thro... |
| 4976 | `0x777271` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x6e83, 4)` | Indirect effect: value implicitly modified thro... |
| 4977 | `0x777271` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x6e83, 4)` | Indirect effect: value implicitly modified thro... |
| 4978 | `0x777271` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x6e83, 4)` | Indirect effect: value implicitly modified thro... |
| 4979 | `0x777271` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x6e83, 4)` | Indirect effect: value implicitly modified thro... |
| 4980 | `0x777271` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x6e83, 4)` | Indirect effect: value implicitly modified thro... |
| 4981 | `0x777271` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x6e83, 4)` | Indirect effect: value implicitly modified thro... |
| 4982 | `0x777271` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x6e83, 4)` | Indirect effect: value implicitly modified thro... |
| 4983 | `0x777271` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x6e83, 4)` | Indirect effect: value implicitly modified thro... |
| 4984 | `0x777271` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x6e83, 4)` | Indirect effect: value implicitly modified thro... |
| 4985 | `0x777271` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x6e83, 4)` | Indirect effect: value implicitly modified thro... |
| 4986 | `0x777271` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x6e83, 4)` | Indirect effect: value implicitly modified thro... |
| 4987 | `0x777271` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x6e83, 4)` | Indirect effect: value implicitly modified thro... |
| 4988 | `0x777271` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x6e83, 4)` | Indirect effect: value implicitly modified thro... |
| 4989 | `0x777271` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x6e83, 4)` | Indirect effect: value implicitly modified thro... |
| 4990 | `0x777271` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x6e83, 4)` | Indirect effect: value implicitly modified thro... |
| 4991 | `0x777271` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x6e83, 4)` | Indirect effect: value implicitly modified thro... |
| 4992 | `0x777271` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x6e83, 4)` | Indirect effect: value implicitly modified thro... |
| 4993 | `0x777271` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x6e83, 4)` | Indirect effect: value implicitly modified thro... |
| 4994 | `0x777271` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x6e83, 4)` | Indirect effect: value implicitly modified thro... |
| 4995 | `0x777271` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x6e83, 4)` | Indirect effect: value implicitly modified thro... |
| 4996 | `0x777271` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x6e83, 4)` | Indirect effect: value implicitly modified thro... |
| 4997 | `0x777271` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x6e83, 4)` | Indirect effect: value implicitly modified thro... |
| 4998 | `0x777271` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x6e83, 4)` | Indirect effect: value implicitly modified thro... |
| 4999 | `0x777271` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x6e83, 4)` | Indirect effect: value implicitly modified thro... |
| 5000 | `0x777271` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x6e83, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 5001 | `0x777278` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 5002 | `0x77727a` | **CBRANCH** | `` | `(ram, 0x77bc80, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| 5003 | `0x77727a` | **COPY** | `(unique, 0x10006b0a, 4)` | `(stack, 0xffffffffffffffa8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5004 | `0x777288` | **INT_AND** | `(register, 0x1c, 4)` | `(unique, 0x10007ace, 4), (const, 0xffffff, 4)` | Bitwise AND |
| 5005 | `0x777288` | **CAST** | `(unique, 0x10007ace, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5006 | `0x777297` | **SUBPIECE** | `(stack, 0xfffffffffffffff8, 3)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 5007 | `0x777297` | **PIECE** | `(unique, 0x10007ad2, 4)` | `(const, 0x25, 1), (stack, 0xfffffffffffffff8, 3)` | Concatenate two values into a larger one |
| 5008 | `0x777297` | **COPY** | `(unique, 0x10006151, 3)` | `(stack, 0xfffffffffffffff8, 3)` | Direct copy/assignment of a value |
| 5009 | `0x777297` | **CAST** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x10007ad2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5010 | `0x7772a3` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x773e3b, 8), (stack, 0x4, 4), (stack, 0xffffffffff...` | Direct function call |
| 5011 | `0x7772a3` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x6ecd, 4)` | Indirect effect: value implicitly modified thro... |
| 5012 | `0x7772a3` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x6ecd, 4)` | Indirect effect: value implicitly modified thro... |
| 5013 | `0x7772a3` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x6ecd, 4)` | Indirect effect: value implicitly modified thro... |
| 5014 | `0x7772a3` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x6ecd, 4)` | Indirect effect: value implicitly modified thro... |
| 5015 | `0x7772a3` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x6ecd, 4)` | Indirect effect: value implicitly modified thro... |
| 5016 | `0x7772a3` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x6ecd, 4)` | Indirect effect: value implicitly modified thro... |
| 5017 | `0x7772a3` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x6ecd, 4)` | Indirect effect: value implicitly modified thro... |
| 5018 | `0x7772a3` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x6ecd, 4)` | Indirect effect: value implicitly modified thro... |
| 5019 | `0x7772a3` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x6ecd, 4)` | Indirect effect: value implicitly modified thro... |
| 5020 | `0x7772a3` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x6ecd, 4)` | Indirect effect: value implicitly modified thro... |
| 5021 | `0x7772a3` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x6ecd, 4)` | Indirect effect: value implicitly modified thro... |
| 5022 | `0x7772a3` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x6ecd, 4)` | Indirect effect: value implicitly modified thro... |
| 5023 | `0x7772a3` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x6ecd, 4)` | Indirect effect: value implicitly modified thro... |
| 5024 | `0x7772a3` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x6ecd, 4)` | Indirect effect: value implicitly modified thro... |
| 5025 | `0x7772a3` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x6ecd, 4)` | Indirect effect: value implicitly modified thro... |
| 5026 | `0x7772a3` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x6ecd, 4)` | Indirect effect: value implicitly modified thro... |
| 5027 | `0x7772a3` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x6ecd, 4)` | Indirect effect: value implicitly modified thro... |
| 5028 | `0x7772a3` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x6ecd, 4)` | Indirect effect: value implicitly modified thro... |
| 5029 | `0x7772a3` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x6ecd, 4)` | Indirect effect: value implicitly modified thro... |
| 5030 | `0x7772a3` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x6ecd, 4)` | Indirect effect: value implicitly modified thro... |
| 5031 | `0x7772a3` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x6ecd, 4)` | Indirect effect: value implicitly modified thro... |
| 5032 | `0x7772a3` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x6ecd, 4)` | Indirect effect: value implicitly modified thro... |
| 5033 | `0x7772a3` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x6ecd, 4)` | Indirect effect: value implicitly modified thro... |
| 5034 | `0x7772a3` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x6ecd, 4)` | Indirect effect: value implicitly modified thro... |
| 5035 | `0x7772a3` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x6ecd, 4)` | Indirect effect: value implicitly modified thro... |
| 5036 | `0x7772a3` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x6ecd, 4)` | Indirect effect: value implicitly modified thro... |
| 5037 | `0x7772a3` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x6ecd, 4)` | Indirect effect: value implicitly modified thro... |
| 5038 | `0x7772a3` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x6ecd, 4)` | Indirect effect: value implicitly modified thro... |
| 5039 | `0x7772a3` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x6ecd, 4)` | Indirect effect: value implicitly modified thro... |
| 5040 | `0x7772a3` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x6ecd, 4)` | Indirect effect: value implicitly modified thro... |
| 5041 | `0x7772a3` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x6ecd, 4)` | Indirect effect: value implicitly modified thro... |
| 5042 | `0x7772a3` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x6ecd, 4)` | Indirect effect: value implicitly modified thro... |
| 5043 | `0x7772a3` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x6ecd, 4)` | Indirect effect: value implicitly modified thro... |
| 5044 | `0x7772a3` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x6ecd, 4)` | Indirect effect: value implicitly modified thro... |
| 5045 | `0x7772a3` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x6ecd, 4)` | Indirect effect: value implicitly modified thro... |
| 5046 | `0x7772a3` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x6ecd, 4)` | Indirect effect: value implicitly modified thro... |
| 5047 | `0x7772a3` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x6ecd, 4)` | Indirect effect: value implicitly modified thro... |
| 5048 | `0x7772a3` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x6ecd, 4)` | Indirect effect: value implicitly modified thro... |
| 5049 | `0x7772a3` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x6ecd, 4)` | Indirect effect: value implicitly modified thro... |
| 5050 | `0x7772a3` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x6ecd, 4)` | Indirect effect: value implicitly modified thro... |
| 5051 | `0x7772a3` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x6ecd, 4)` | Indirect effect: value implicitly modified thro... |
| 5052 | `0x7772a3` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x6ecd, 4)` | Indirect effect: value implicitly modified thro... |
| 5053 | `0x7772a3` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x6ecd, 4)` | Indirect effect: value implicitly modified thro... |
| 5054 | `0x7772a3` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x6ecd, 4)` | Indirect effect: value implicitly modified thro... |
| 5055 | `0x7772a3` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x6ecd, 4)` | Indirect effect: value implicitly modified thro... |
| 5056 | `0x7772a3` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x6ecd, 4)` | Indirect effect: value implicitly modified thro... |
| 5057 | `0x7772a3` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x6ecd, 4)` | Indirect effect: value implicitly modified thro... |
| 5058 | `0x7772a3` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x6ecd, 4)` | Indirect effect: value implicitly modified thro... |
| 5059 | `0x7772a3` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x6ecd, 4)` | Indirect effect: value implicitly modified thro... |
| 5060 | `0x7772a3` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x6ecd, 4)` | Indirect effect: value implicitly modified thro... |
| 5061 | `0x7772a3` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x6ecd, 4)` | Indirect effect: value implicitly modified thro... |
| 5062 | `0x7772a3` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x6ecd, 4)` | Indirect effect: value implicitly modified thro... |
| 5063 | `0x7772a3` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x6ecd, 4)` | Indirect effect: value implicitly modified thro... |
| 5064 | `0x7772a3` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x6ecd, 4)` | Indirect effect: value implicitly modified thro... |
| 5065 | `0x7772a3` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x6ecd, 4)` | Indirect effect: value implicitly modified thro... |
| 5066 | `0x7772a3` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x6ecd, 4)` | Indirect effect: value implicitly modified thro... |
| 5067 | `0x7772a3` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x6ecd, 4)` | Indirect effect: value implicitly modified thro... |
| 5068 | `0x7772a3` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x6ecd, 4)` | Indirect effect: value implicitly modified thro... |
| 5069 | `0x7772a3` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x6ecd, 4)` | Indirect effect: value implicitly modified thro... |
| 5070 | `0x7772a3` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x6ecd, 4)` | Indirect effect: value implicitly modified thro... |
| 5071 | `0x7772a3` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x6ecd, 4)` | Indirect effect: value implicitly modified thro... |
| 5072 | `0x7772a3` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x6ecd, 4)` | Indirect effect: value implicitly modified thro... |
| 5073 | `0x7772a3` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x6ecd, 4)` | Indirect effect: value implicitly modified thro... |
| 5074 | `0x7772a3` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x6ecd, 4)` | Indirect effect: value implicitly modified thro... |
| 5075 | `0x7772a3` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x6ecd, 4)` | Indirect effect: value implicitly modified thro... |
| 5076 | `0x7772a3` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x6ecd, 4)` | Indirect effect: value implicitly modified thro... |
| 5077 | `0x7772a3` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x6ecd, 4)` | Indirect effect: value implicitly modified thro... |
| 5078 | `0x7772a3` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x6ecd, 4)` | Indirect effect: value implicitly modified thro... |
| 5079 | `0x7772a3` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x6ecd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 5080 | `0x7772aa` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 5081 | `0x7772ac` | **CBRANCH** | `` | `(ram, 0x77bc80, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| 5082 | `0x7772ac` | **COPY** | `(unique, 0x10006b0e, 4)` | `(stack, 0xffffffffffffffa8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5083 | `0x7772bf` | **PIECE** | `(unique, 0x10007ad6, 4)` | `(const, 0x14, 1), (unique, 0x10006151, 3)` | Concatenate two values into a larger one |
| 5084 | `0x7772bf` | **CAST** | `(stack, 0xffffffffffffffc4, 4)` | `(unique, 0x10007ad6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5085 | `0x7772cb` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x773e3b, 8), (stack, 0x4, 4), (stack, 0xffffffffff...` | Direct function call |
| 5086 | `0x7772cb` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x6f09, 4)` | Indirect effect: value implicitly modified thro... |
| 5087 | `0x7772cb` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x6f09, 4)` | Indirect effect: value implicitly modified thro... |
| 5088 | `0x7772cb` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x6f09, 4)` | Indirect effect: value implicitly modified thro... |
| 5089 | `0x7772cb` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x6f09, 4)` | Indirect effect: value implicitly modified thro... |
| 5090 | `0x7772cb` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x6f09, 4)` | Indirect effect: value implicitly modified thro... |
| 5091 | `0x7772cb` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x6f09, 4)` | Indirect effect: value implicitly modified thro... |
| 5092 | `0x7772cb` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x6f09, 4)` | Indirect effect: value implicitly modified thro... |
| 5093 | `0x7772cb` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x6f09, 4)` | Indirect effect: value implicitly modified thro... |
| 5094 | `0x7772cb` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x6f09, 4)` | Indirect effect: value implicitly modified thro... |
| 5095 | `0x7772cb` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x6f09, 4)` | Indirect effect: value implicitly modified thro... |
| 5096 | `0x7772cb` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x6f09, 4)` | Indirect effect: value implicitly modified thro... |
| 5097 | `0x7772cb` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x6f09, 4)` | Indirect effect: value implicitly modified thro... |
| 5098 | `0x7772cb` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x6f09, 4)` | Indirect effect: value implicitly modified thro... |
| 5099 | `0x7772cb` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x6f09, 4)` | Indirect effect: value implicitly modified thro... |
| 5100 | `0x7772cb` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x6f09, 4)` | Indirect effect: value implicitly modified thro... |
| 5101 | `0x7772cb` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x6f09, 4)` | Indirect effect: value implicitly modified thro... |
| 5102 | `0x7772cb` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x6f09, 4)` | Indirect effect: value implicitly modified thro... |
| 5103 | `0x7772cb` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x6f09, 4)` | Indirect effect: value implicitly modified thro... |
| 5104 | `0x7772cb` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x6f09, 4)` | Indirect effect: value implicitly modified thro... |
| 5105 | `0x7772cb` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x6f09, 4)` | Indirect effect: value implicitly modified thro... |
| 5106 | `0x7772cb` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x6f09, 4)` | Indirect effect: value implicitly modified thro... |
| 5107 | `0x7772cb` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x6f09, 4)` | Indirect effect: value implicitly modified thro... |
| 5108 | `0x7772cb` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x6f09, 4)` | Indirect effect: value implicitly modified thro... |
| 5109 | `0x7772cb` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x6f09, 4)` | Indirect effect: value implicitly modified thro... |
| 5110 | `0x7772cb` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x6f09, 4)` | Indirect effect: value implicitly modified thro... |
| 5111 | `0x7772cb` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x6f09, 4)` | Indirect effect: value implicitly modified thro... |
| 5112 | `0x7772cb` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x6f09, 4)` | Indirect effect: value implicitly modified thro... |
| 5113 | `0x7772cb` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x6f09, 4)` | Indirect effect: value implicitly modified thro... |
| 5114 | `0x7772cb` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x6f09, 4)` | Indirect effect: value implicitly modified thro... |
| 5115 | `0x7772cb` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x6f09, 4)` | Indirect effect: value implicitly modified thro... |
| 5116 | `0x7772cb` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x6f09, 4)` | Indirect effect: value implicitly modified thro... |
| 5117 | `0x7772cb` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x6f09, 4)` | Indirect effect: value implicitly modified thro... |
| 5118 | `0x7772cb` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x6f09, 4)` | Indirect effect: value implicitly modified thro... |
| 5119 | `0x7772cb` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x6f09, 4)` | Indirect effect: value implicitly modified thro... |
| 5120 | `0x7772cb` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x6f09, 4)` | Indirect effect: value implicitly modified thro... |
| 5121 | `0x7772cb` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x6f09, 4)` | Indirect effect: value implicitly modified thro... |
| 5122 | `0x7772cb` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x6f09, 4)` | Indirect effect: value implicitly modified thro... |
| 5123 | `0x7772cb` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x6f09, 4)` | Indirect effect: value implicitly modified thro... |
| 5124 | `0x7772cb` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x6f09, 4)` | Indirect effect: value implicitly modified thro... |
| 5125 | `0x7772cb` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x6f09, 4)` | Indirect effect: value implicitly modified thro... |
| 5126 | `0x7772cb` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x6f09, 4)` | Indirect effect: value implicitly modified thro... |
| 5127 | `0x7772cb` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x6f09, 4)` | Indirect effect: value implicitly modified thro... |
| 5128 | `0x7772cb` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x6f09, 4)` | Indirect effect: value implicitly modified thro... |
| 5129 | `0x7772cb` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x6f09, 4)` | Indirect effect: value implicitly modified thro... |
| 5130 | `0x7772cb` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x6f09, 4)` | Indirect effect: value implicitly modified thro... |
| 5131 | `0x7772cb` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x6f09, 4)` | Indirect effect: value implicitly modified thro... |
| 5132 | `0x7772cb` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x6f09, 4)` | Indirect effect: value implicitly modified thro... |
| 5133 | `0x7772cb` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x6f09, 4)` | Indirect effect: value implicitly modified thro... |
| 5134 | `0x7772cb` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x6f09, 4)` | Indirect effect: value implicitly modified thro... |
| 5135 | `0x7772cb` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x6f09, 4)` | Indirect effect: value implicitly modified thro... |
| 5136 | `0x7772cb` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x6f09, 4)` | Indirect effect: value implicitly modified thro... |
| 5137 | `0x7772cb` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x6f09, 4)` | Indirect effect: value implicitly modified thro... |
| 5138 | `0x7772cb` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x6f09, 4)` | Indirect effect: value implicitly modified thro... |
| 5139 | `0x7772cb` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x6f09, 4)` | Indirect effect: value implicitly modified thro... |
| 5140 | `0x7772cb` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x6f09, 4)` | Indirect effect: value implicitly modified thro... |
| 5141 | `0x7772cb` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x6f09, 4)` | Indirect effect: value implicitly modified thro... |
| 5142 | `0x7772cb` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x6f09, 4)` | Indirect effect: value implicitly modified thro... |
| 5143 | `0x7772cb` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x6f09, 4)` | Indirect effect: value implicitly modified thro... |
| 5144 | `0x7772cb` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x6f09, 4)` | Indirect effect: value implicitly modified thro... |
| 5145 | `0x7772cb` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x6f09, 4)` | Indirect effect: value implicitly modified thro... |
| 5146 | `0x7772cb` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x6f09, 4)` | Indirect effect: value implicitly modified thro... |
| 5147 | `0x7772cb` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x6f09, 4)` | Indirect effect: value implicitly modified thro... |
| 5148 | `0x7772cb` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x6f09, 4)` | Indirect effect: value implicitly modified thro... |
| 5149 | `0x7772cb` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x6f09, 4)` | Indirect effect: value implicitly modified thro... |
| 5150 | `0x7772cb` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x6f09, 4)` | Indirect effect: value implicitly modified thro... |
| 5151 | `0x7772cb` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x6f09, 4)` | Indirect effect: value implicitly modified thro... |
| 5152 | `0x7772cb` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x6f09, 4)` | Indirect effect: value implicitly modified thro... |
| 5153 | `0x7772cb` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x6f09, 4)` | Indirect effect: value implicitly modified thro... |
| 5154 | `0x7772cb` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x6f09, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 5155 | `0x7772d2` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 5156 | `0x7772d4` | **CBRANCH** | `` | `(ram, 0x77bc80, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| 5157 | `0x7772d4` | **COPY** | `(unique, 0x10006b12, 4)` | `(stack, 0xffffffffffffffa8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5158 | `0x7772e6` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x1c, 4), (const, 0x11000000, 4)` | Bitwise OR |
| | | | | | |
| 5159 | `0x7772f1` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x773e3b, 8), (stack, 0x4, 4), (register, 0x0, 4), ...` | Direct function call |
| 5160 | `0x7772f1` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x6f3b, 4)` | Indirect effect: value implicitly modified thro... |
| 5161 | `0x7772f1` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x6f3b, 4)` | Indirect effect: value implicitly modified thro... |
| 5162 | `0x7772f1` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x6f3b, 4)` | Indirect effect: value implicitly modified thro... |
| 5163 | `0x7772f1` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x6f3b, 4)` | Indirect effect: value implicitly modified thro... |
| 5164 | `0x7772f1` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x6f3b, 4)` | Indirect effect: value implicitly modified thro... |
| 5165 | `0x7772f1` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x6f3b, 4)` | Indirect effect: value implicitly modified thro... |
| 5166 | `0x7772f1` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x6f3b, 4)` | Indirect effect: value implicitly modified thro... |
| 5167 | `0x7772f1` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x6f3b, 4)` | Indirect effect: value implicitly modified thro... |
| 5168 | `0x7772f1` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x6f3b, 4)` | Indirect effect: value implicitly modified thro... |
| 5169 | `0x7772f1` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x6f3b, 4)` | Indirect effect: value implicitly modified thro... |
| 5170 | `0x7772f1` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x6f3b, 4)` | Indirect effect: value implicitly modified thro... |
| 5171 | `0x7772f1` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x6f3b, 4)` | Indirect effect: value implicitly modified thro... |
| 5172 | `0x7772f1` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x6f3b, 4)` | Indirect effect: value implicitly modified thro... |
| 5173 | `0x7772f1` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x6f3b, 4)` | Indirect effect: value implicitly modified thro... |
| 5174 | `0x7772f1` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x6f3b, 4)` | Indirect effect: value implicitly modified thro... |
| 5175 | `0x7772f1` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x6f3b, 4)` | Indirect effect: value implicitly modified thro... |
| 5176 | `0x7772f1` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x6f3b, 4)` | Indirect effect: value implicitly modified thro... |
| 5177 | `0x7772f1` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x6f3b, 4)` | Indirect effect: value implicitly modified thro... |
| 5178 | `0x7772f1` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x6f3b, 4)` | Indirect effect: value implicitly modified thro... |
| 5179 | `0x7772f1` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x6f3b, 4)` | Indirect effect: value implicitly modified thro... |
| 5180 | `0x7772f1` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x6f3b, 4)` | Indirect effect: value implicitly modified thro... |
| 5181 | `0x7772f1` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x6f3b, 4)` | Indirect effect: value implicitly modified thro... |
| 5182 | `0x7772f1` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x6f3b, 4)` | Indirect effect: value implicitly modified thro... |
| 5183 | `0x7772f1` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x6f3b, 4)` | Indirect effect: value implicitly modified thro... |
| 5184 | `0x7772f1` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x6f3b, 4)` | Indirect effect: value implicitly modified thro... |
| 5185 | `0x7772f1` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x6f3b, 4)` | Indirect effect: value implicitly modified thro... |
| 5186 | `0x7772f1` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x6f3b, 4)` | Indirect effect: value implicitly modified thro... |
| 5187 | `0x7772f1` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x6f3b, 4)` | Indirect effect: value implicitly modified thro... |
| 5188 | `0x7772f1` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x6f3b, 4)` | Indirect effect: value implicitly modified thro... |
| 5189 | `0x7772f1` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x6f3b, 4)` | Indirect effect: value implicitly modified thro... |
| 5190 | `0x7772f1` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x6f3b, 4)` | Indirect effect: value implicitly modified thro... |
| 5191 | `0x7772f1` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x6f3b, 4)` | Indirect effect: value implicitly modified thro... |
| 5192 | `0x7772f1` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x6f3b, 4)` | Indirect effect: value implicitly modified thro... |
| 5193 | `0x7772f1` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x6f3b, 4)` | Indirect effect: value implicitly modified thro... |
| 5194 | `0x7772f1` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x6f3b, 4)` | Indirect effect: value implicitly modified thro... |
| 5195 | `0x7772f1` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x6f3b, 4)` | Indirect effect: value implicitly modified thro... |
| 5196 | `0x7772f1` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x6f3b, 4)` | Indirect effect: value implicitly modified thro... |
| 5197 | `0x7772f1` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x6f3b, 4)` | Indirect effect: value implicitly modified thro... |
| 5198 | `0x7772f1` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x6f3b, 4)` | Indirect effect: value implicitly modified thro... |
| 5199 | `0x7772f1` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x6f3b, 4)` | Indirect effect: value implicitly modified thro... |
| 5200 | `0x7772f1` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x6f3b, 4)` | Indirect effect: value implicitly modified thro... |
| 5201 | `0x7772f1` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x6f3b, 4)` | Indirect effect: value implicitly modified thro... |
| 5202 | `0x7772f1` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x6f3b, 4)` | Indirect effect: value implicitly modified thro... |
| 5203 | `0x7772f1` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x6f3b, 4)` | Indirect effect: value implicitly modified thro... |
| 5204 | `0x7772f1` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x6f3b, 4)` | Indirect effect: value implicitly modified thro... |
| 5205 | `0x7772f1` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x6f3b, 4)` | Indirect effect: value implicitly modified thro... |
| 5206 | `0x7772f1` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x6f3b, 4)` | Indirect effect: value implicitly modified thro... |
| 5207 | `0x7772f1` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x6f3b, 4)` | Indirect effect: value implicitly modified thro... |
| 5208 | `0x7772f1` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x6f3b, 4)` | Indirect effect: value implicitly modified thro... |
| 5209 | `0x7772f1` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x6f3b, 4)` | Indirect effect: value implicitly modified thro... |
| 5210 | `0x7772f1` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x6f3b, 4)` | Indirect effect: value implicitly modified thro... |
| 5211 | `0x7772f1` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x6f3b, 4)` | Indirect effect: value implicitly modified thro... |
| 5212 | `0x7772f1` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x6f3b, 4)` | Indirect effect: value implicitly modified thro... |
| 5213 | `0x7772f1` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x6f3b, 4)` | Indirect effect: value implicitly modified thro... |
| 5214 | `0x7772f1` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x6f3b, 4)` | Indirect effect: value implicitly modified thro... |
| 5215 | `0x7772f1` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x6f3b, 4)` | Indirect effect: value implicitly modified thro... |
| 5216 | `0x7772f1` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x6f3b, 4)` | Indirect effect: value implicitly modified thro... |
| 5217 | `0x7772f1` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x6f3b, 4)` | Indirect effect: value implicitly modified thro... |
| 5218 | `0x7772f1` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x6f3b, 4)` | Indirect effect: value implicitly modified thro... |
| 5219 | `0x7772f1` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x6f3b, 4)` | Indirect effect: value implicitly modified thro... |
| 5220 | `0x7772f1` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x6f3b, 4)` | Indirect effect: value implicitly modified thro... |
| 5221 | `0x7772f1` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x6f3b, 4)` | Indirect effect: value implicitly modified thro... |
| 5222 | `0x7772f1` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x6f3b, 4)` | Indirect effect: value implicitly modified thro... |
| 5223 | `0x7772f1` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x6f3b, 4)` | Indirect effect: value implicitly modified thro... |
| 5224 | `0x7772f1` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x6f3b, 4)` | Indirect effect: value implicitly modified thro... |
| 5225 | `0x7772f1` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x6f3b, 4)` | Indirect effect: value implicitly modified thro... |
| 5226 | `0x7772f1` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x6f3b, 4)` | Indirect effect: value implicitly modified thro... |
| 5227 | `0x7772f1` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x6f3b, 4)` | Indirect effect: value implicitly modified thro... |
| 5228 | `0x7772f1` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x6f3b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 5229 | `0x7772f8` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 5230 | `0x7772fa` | **CBRANCH** | `` | `(ram, 0x77bc80, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| 5231 | `0x7772fa` | **COPY** | `(unique, 0x10006b16, 4)` | `(stack, 0xffffffffffffffa8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5232 | `0x777312` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x773e3b, 8), (stack, 0x4, 4), (stack, 0xffffffffff...` | Direct function call |
| 5233 | `0x777312` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x6f65, 4)` | Indirect effect: value implicitly modified thro... |
| 5234 | `0x777312` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x6f65, 4)` | Indirect effect: value implicitly modified thro... |
| 5235 | `0x777312` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x6f65, 4)` | Indirect effect: value implicitly modified thro... |
| 5236 | `0x777312` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x6f65, 4)` | Indirect effect: value implicitly modified thro... |
| 5237 | `0x777312` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x6f65, 4)` | Indirect effect: value implicitly modified thro... |
| 5238 | `0x777312` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x6f65, 4)` | Indirect effect: value implicitly modified thro... |
| 5239 | `0x777312` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x6f65, 4)` | Indirect effect: value implicitly modified thro... |
| 5240 | `0x777312` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x6f65, 4)` | Indirect effect: value implicitly modified thro... |
| 5241 | `0x777312` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x6f65, 4)` | Indirect effect: value implicitly modified thro... |
| 5242 | `0x777312` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x6f65, 4)` | Indirect effect: value implicitly modified thro... |
| 5243 | `0x777312` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x6f65, 4)` | Indirect effect: value implicitly modified thro... |
| 5244 | `0x777312` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x6f65, 4)` | Indirect effect: value implicitly modified thro... |
| 5245 | `0x777312` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x6f65, 4)` | Indirect effect: value implicitly modified thro... |
| 5246 | `0x777312` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x6f65, 4)` | Indirect effect: value implicitly modified thro... |
| 5247 | `0x777312` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x6f65, 4)` | Indirect effect: value implicitly modified thro... |
| 5248 | `0x777312` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x6f65, 4)` | Indirect effect: value implicitly modified thro... |
| 5249 | `0x777312` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x6f65, 4)` | Indirect effect: value implicitly modified thro... |
| 5250 | `0x777312` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x6f65, 4)` | Indirect effect: value implicitly modified thro... |
| 5251 | `0x777312` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x6f65, 4)` | Indirect effect: value implicitly modified thro... |
| 5252 | `0x777312` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x6f65, 4)` | Indirect effect: value implicitly modified thro... |
| 5253 | `0x777312` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x6f65, 4)` | Indirect effect: value implicitly modified thro... |
| 5254 | `0x777312` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x6f65, 4)` | Indirect effect: value implicitly modified thro... |
| 5255 | `0x777312` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x6f65, 4)` | Indirect effect: value implicitly modified thro... |
| 5256 | `0x777312` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x6f65, 4)` | Indirect effect: value implicitly modified thro... |
| 5257 | `0x777312` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x6f65, 4)` | Indirect effect: value implicitly modified thro... |
| 5258 | `0x777312` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x6f65, 4)` | Indirect effect: value implicitly modified thro... |
| 5259 | `0x777312` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x6f65, 4)` | Indirect effect: value implicitly modified thro... |
| 5260 | `0x777312` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x6f65, 4)` | Indirect effect: value implicitly modified thro... |
| 5261 | `0x777312` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x6f65, 4)` | Indirect effect: value implicitly modified thro... |
| 5262 | `0x777312` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x6f65, 4)` | Indirect effect: value implicitly modified thro... |
| 5263 | `0x777312` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x6f65, 4)` | Indirect effect: value implicitly modified thro... |
| 5264 | `0x777312` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x6f65, 4)` | Indirect effect: value implicitly modified thro... |
| 5265 | `0x777312` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x6f65, 4)` | Indirect effect: value implicitly modified thro... |
| 5266 | `0x777312` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x6f65, 4)` | Indirect effect: value implicitly modified thro... |
| 5267 | `0x777312` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x6f65, 4)` | Indirect effect: value implicitly modified thro... |
| 5268 | `0x777312` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x6f65, 4)` | Indirect effect: value implicitly modified thro... |
| 5269 | `0x777312` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x6f65, 4)` | Indirect effect: value implicitly modified thro... |
| 5270 | `0x777312` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x6f65, 4)` | Indirect effect: value implicitly modified thro... |
| 5271 | `0x777312` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x6f65, 4)` | Indirect effect: value implicitly modified thro... |
| 5272 | `0x777312` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x6f65, 4)` | Indirect effect: value implicitly modified thro... |
| 5273 | `0x777312` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x6f65, 4)` | Indirect effect: value implicitly modified thro... |
| 5274 | `0x777312` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x6f65, 4)` | Indirect effect: value implicitly modified thro... |
| 5275 | `0x777312` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x6f65, 4)` | Indirect effect: value implicitly modified thro... |
| 5276 | `0x777312` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x6f65, 4)` | Indirect effect: value implicitly modified thro... |
| 5277 | `0x777312` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x6f65, 4)` | Indirect effect: value implicitly modified thro... |
| 5278 | `0x777312` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x6f65, 4)` | Indirect effect: value implicitly modified thro... |
| 5279 | `0x777312` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x6f65, 4)` | Indirect effect: value implicitly modified thro... |
| 5280 | `0x777312` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x6f65, 4)` | Indirect effect: value implicitly modified thro... |
| 5281 | `0x777312` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x6f65, 4)` | Indirect effect: value implicitly modified thro... |
| 5282 | `0x777312` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x6f65, 4)` | Indirect effect: value implicitly modified thro... |
| 5283 | `0x777312` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x6f65, 4)` | Indirect effect: value implicitly modified thro... |
| 5284 | `0x777312` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x6f65, 4)` | Indirect effect: value implicitly modified thro... |
| 5285 | `0x777312` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x6f65, 4)` | Indirect effect: value implicitly modified thro... |
| 5286 | `0x777312` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x6f65, 4)` | Indirect effect: value implicitly modified thro... |
| 5287 | `0x777312` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x6f65, 4)` | Indirect effect: value implicitly modified thro... |
| 5288 | `0x777312` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x6f65, 4)` | Indirect effect: value implicitly modified thro... |
| 5289 | `0x777312` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x6f65, 4)` | Indirect effect: value implicitly modified thro... |
| 5290 | `0x777312` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x6f65, 4)` | Indirect effect: value implicitly modified thro... |
| 5291 | `0x777312` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x6f65, 4)` | Indirect effect: value implicitly modified thro... |
| 5292 | `0x777312` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x6f65, 4)` | Indirect effect: value implicitly modified thro... |
| 5293 | `0x777312` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x6f65, 4)` | Indirect effect: value implicitly modified thro... |
| 5294 | `0x777312` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x6f65, 4)` | Indirect effect: value implicitly modified thro... |
| 5295 | `0x777312` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x6f65, 4)` | Indirect effect: value implicitly modified thro... |
| 5296 | `0x777312` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x6f65, 4)` | Indirect effect: value implicitly modified thro... |
| 5297 | `0x777312` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x6f65, 4)` | Indirect effect: value implicitly modified thro... |
| 5298 | `0x777312` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x6f65, 4)` | Indirect effect: value implicitly modified thro... |
| 5299 | `0x777312` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x6f65, 4)` | Indirect effect: value implicitly modified thro... |
| 5300 | `0x777312` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x6f65, 4)` | Indirect effect: value implicitly modified thro... |
| 5301 | `0x777312` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x6f65, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 5302 | `0x777319` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 5303 | `0x77731b` | **CBRANCH** | `` | `(ram, 0x77bc80, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| 5304 | `0x77731b` | **COPY** | `(unique, 0x10006b1a, 4)` | `(stack, 0xffffffffffffffa8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5305 | `0x777326` | **INT_OR** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x24000000, 4)` | Bitwise OR |
| | | | | | |
| 5306 | `0x777338` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x773e3b, 8), (stack, 0x4, 4), (register, 0x1c, 4),...` | Direct function call |
| 5307 | `0x777338` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x6f98, 4)` | Indirect effect: value implicitly modified thro... |
| 5308 | `0x777338` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x6f98, 4)` | Indirect effect: value implicitly modified thro... |
| 5309 | `0x777338` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x6f98, 4)` | Indirect effect: value implicitly modified thro... |
| 5310 | `0x777338` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x6f98, 4)` | Indirect effect: value implicitly modified thro... |
| 5311 | `0x777338` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x6f98, 4)` | Indirect effect: value implicitly modified thro... |
| 5312 | `0x777338` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x6f98, 4)` | Indirect effect: value implicitly modified thro... |
| 5313 | `0x777338` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x6f98, 4)` | Indirect effect: value implicitly modified thro... |
| 5314 | `0x777338` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x6f98, 4)` | Indirect effect: value implicitly modified thro... |
| 5315 | `0x777338` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x6f98, 4)` | Indirect effect: value implicitly modified thro... |
| 5316 | `0x777338` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x6f98, 4)` | Indirect effect: value implicitly modified thro... |
| 5317 | `0x777338` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x6f98, 4)` | Indirect effect: value implicitly modified thro... |
| 5318 | `0x777338` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x6f98, 4)` | Indirect effect: value implicitly modified thro... |
| 5319 | `0x777338` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x6f98, 4)` | Indirect effect: value implicitly modified thro... |
| 5320 | `0x777338` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x6f98, 4)` | Indirect effect: value implicitly modified thro... |
| 5321 | `0x777338` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x6f98, 4)` | Indirect effect: value implicitly modified thro... |
| 5322 | `0x777338` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x6f98, 4)` | Indirect effect: value implicitly modified thro... |
| 5323 | `0x777338` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x6f98, 4)` | Indirect effect: value implicitly modified thro... |
| 5324 | `0x777338` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x6f98, 4)` | Indirect effect: value implicitly modified thro... |
| 5325 | `0x777338` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x6f98, 4)` | Indirect effect: value implicitly modified thro... |
| 5326 | `0x777338` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x6f98, 4)` | Indirect effect: value implicitly modified thro... |
| 5327 | `0x777338` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x6f98, 4)` | Indirect effect: value implicitly modified thro... |
| 5328 | `0x777338` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x6f98, 4)` | Indirect effect: value implicitly modified thro... |
| 5329 | `0x777338` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x6f98, 4)` | Indirect effect: value implicitly modified thro... |
| 5330 | `0x777338` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x6f98, 4)` | Indirect effect: value implicitly modified thro... |
| 5331 | `0x777338` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x6f98, 4)` | Indirect effect: value implicitly modified thro... |
| 5332 | `0x777338` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x6f98, 4)` | Indirect effect: value implicitly modified thro... |
| 5333 | `0x777338` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x6f98, 4)` | Indirect effect: value implicitly modified thro... |
| 5334 | `0x777338` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x6f98, 4)` | Indirect effect: value implicitly modified thro... |
| 5335 | `0x777338` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x6f98, 4)` | Indirect effect: value implicitly modified thro... |
| 5336 | `0x777338` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x6f98, 4)` | Indirect effect: value implicitly modified thro... |
| 5337 | `0x777338` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x6f98, 4)` | Indirect effect: value implicitly modified thro... |
| 5338 | `0x777338` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x6f98, 4)` | Indirect effect: value implicitly modified thro... |
| 5339 | `0x777338` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x6f98, 4)` | Indirect effect: value implicitly modified thro... |
| 5340 | `0x777338` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x6f98, 4)` | Indirect effect: value implicitly modified thro... |
| 5341 | `0x777338` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x6f98, 4)` | Indirect effect: value implicitly modified thro... |
| 5342 | `0x777338` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x6f98, 4)` | Indirect effect: value implicitly modified thro... |
| 5343 | `0x777338` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x6f98, 4)` | Indirect effect: value implicitly modified thro... |
| 5344 | `0x777338` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x6f98, 4)` | Indirect effect: value implicitly modified thro... |
| 5345 | `0x777338` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x6f98, 4)` | Indirect effect: value implicitly modified thro... |
| 5346 | `0x777338` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x6f98, 4)` | Indirect effect: value implicitly modified thro... |
| 5347 | `0x777338` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x6f98, 4)` | Indirect effect: value implicitly modified thro... |
| 5348 | `0x777338` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x6f98, 4)` | Indirect effect: value implicitly modified thro... |
| 5349 | `0x777338` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x6f98, 4)` | Indirect effect: value implicitly modified thro... |
| 5350 | `0x777338` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x6f98, 4)` | Indirect effect: value implicitly modified thro... |
| 5351 | `0x777338` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x6f98, 4)` | Indirect effect: value implicitly modified thro... |
| 5352 | `0x777338` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x6f98, 4)` | Indirect effect: value implicitly modified thro... |
| 5353 | `0x777338` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x6f98, 4)` | Indirect effect: value implicitly modified thro... |
| 5354 | `0x777338` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x6f98, 4)` | Indirect effect: value implicitly modified thro... |
| 5355 | `0x777338` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x6f98, 4)` | Indirect effect: value implicitly modified thro... |
| 5356 | `0x777338` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x6f98, 4)` | Indirect effect: value implicitly modified thro... |
| 5357 | `0x777338` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x6f98, 4)` | Indirect effect: value implicitly modified thro... |
| 5358 | `0x777338` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x6f98, 4)` | Indirect effect: value implicitly modified thro... |
| 5359 | `0x777338` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x6f98, 4)` | Indirect effect: value implicitly modified thro... |
| 5360 | `0x777338` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x6f98, 4)` | Indirect effect: value implicitly modified thro... |
| 5361 | `0x777338` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x6f98, 4)` | Indirect effect: value implicitly modified thro... |
| 5362 | `0x777338` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x6f98, 4)` | Indirect effect: value implicitly modified thro... |
| 5363 | `0x777338` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x6f98, 4)` | Indirect effect: value implicitly modified thro... |
| 5364 | `0x777338` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x6f98, 4)` | Indirect effect: value implicitly modified thro... |
| 5365 | `0x777338` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x6f98, 4)` | Indirect effect: value implicitly modified thro... |
| 5366 | `0x777338` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x6f98, 4)` | Indirect effect: value implicitly modified thro... |
| 5367 | `0x777338` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x6f98, 4)` | Indirect effect: value implicitly modified thro... |
| 5368 | `0x777338` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x6f98, 4)` | Indirect effect: value implicitly modified thro... |
| 5369 | `0x777338` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x6f98, 4)` | Indirect effect: value implicitly modified thro... |
| 5370 | `0x777338` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x6f98, 4)` | Indirect effect: value implicitly modified thro... |
| 5371 | `0x777338` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x6f98, 4)` | Indirect effect: value implicitly modified thro... |
| 5372 | `0x777338` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x6f98, 4)` | Indirect effect: value implicitly modified thro... |
| 5373 | `0x777338` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x6f98, 4)` | Indirect effect: value implicitly modified thro... |
| 5374 | `0x777338` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x6f98, 4)` | Indirect effect: value implicitly modified thro... |
| 5375 | `0x777338` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x6f98, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 5376 | `0x77733f` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 5377 | `0x777341` | **CBRANCH** | `` | `(ram, 0x77bc80, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| 5378 | `0x777341` | **COPY** | `(unique, 0x10006b1e, 4)` | `(stack, 0xffffffffffffffa8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5379 | `0x777347` | **COPY** | `(stack, 0xfffffffffffffe08, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5380 | `0x777349` | **BRANCH** | `` | `(ram, 0x77ace6, 1)` | Unconditional jump to target address |
| | | | | | |
| 5381 | `0x77734e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10007a66, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 5382 | `0x77734e` | **CAST** | `(unique, 0x10007a66, 4)` | `(stack, 0xffffffffffffffe0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5383 | `0x777351` | **CBRANCH** | `` | `(ram, 0x77bc7b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5384 | `0x777357` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 5385 | `0x77735b` | **CBRANCH** | `` | `(ram, 0x77bc7b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5386 | `0x777361` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 5387 | `0x777365` | **CBRANCH** | `` | `(ram, 0x77753a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5388 | `0x77736e` | **LOAD** | `(unique, 0x10007a6a, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5389 | `0x77736e` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x1, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| 5390 | `0x77736e` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10007a6a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5391 | `0x777374` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5392 | `0x777374` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x2, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 5393 | `0x77737a` | **LOAD** | `(unique, 0x10007a6e, 4)` | `(const, 0x1a1, 4), (stack, 0xffffffffffffffac, 4)` | Load value from memory address |
| 5394 | `0x77737a` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10007a6e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5395 | `0x777382` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5396 | `0x777382` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x2, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 5397 | `0x777388` | **LOAD** | `(unique, 0x10007a72, 4)` | `(const, 0x1a1, 4), (stack, 0xffffffffffffffb0, 4)` | Load value from memory address |
| 5398 | `0x777388` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10007a72, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5399 | `0x77738d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5400 | `0x77738d` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x1, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 5401 | `0x777393` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5402 | `0x777393` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x2, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 5403 | `0x77739c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0xffffffffffffffac, 4)` | Load value from memory address |
| | | | | | |
| 5404 | `0x7773a4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5405 | `0x7773a4` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x1, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 5406 | `0x7773ad` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5407 | `0x7773ad` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x1, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 5408 | `0x7773b3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5409 | `0x7773b3` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x2, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 5410 | `0x7773b9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0xffffffffffffffb0, 4)` | Load value from memory address |
| | | | | | |
| 5411 | `0x7773c6` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5412 | `0x7773c7` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5413 | `0x7773c8` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5414 | `0x7773d1` | **COPY** | `(stack, 0xfffffffffffffeb0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5415 | `0x7773d2` | **COPY** | `(stack, 0xfffffffffffffeb4, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5416 | `0x7773d3` | **COPY** | `(stack, 0xfffffffffffffeb8, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5417 | `0x7773d9` | **COPY** | `(stack, 0xffffffffffffff48, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5418 | `0x7773da` | **COPY** | `(stack, 0xffffffffffffff4c, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5419 | `0x7773db` | **COPY** | `(stack, 0xffffffffffffff50, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5420 | `0x7773e1` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x8, 4), (const, 0xffffffff, 4)` | Store value to memory address |
| 5421 | `0x7773e1` | **PTRADD** | `(unique, 0x16b00, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 5422 | `0x7773e2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x16b00, 4), (const, 0xffffff...` | Store value to memory address |
| 5423 | `0x7773e2` | **PTRADD** | `(unique, 0x16b00, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 5424 | `0x7773e3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x16b00, 4), (const, 0xffffff...` | Store value to memory address |
| | | | | | |
| 5425 | `0x7773e9` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffff38, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 5426 | `0x7773ed` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffa0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 5427 | `0x7773f1` | **INT_AND** | `(unique, 0x10007a7a, 4)` | `(unique, 0x10007a76, 4), (const, 0xffffff, 4)` | Bitwise AND |
| 5428 | `0x7773f1` | **CAST** | `(unique, 0x10007a76, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Type cast without changing bit representation |
| 5429 | `0x7773f1` | **CAST** | `(register, 0x1c, 4)` | `(unique, 0x10007a7a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5430 | `0x7773fa` | **PIECE** | `(unique, 0x10007a7e, 4)` | `(const, 0x25, 1), (stack, 0xfffffffffffffff8, 3)` | Concatenate two values into a larger one |
| 5431 | `0x7773fa` | **CAST** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x10007a7e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5432 | `0x7773fe` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffe4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 5433 | `0x77740a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x773e3b, 8), (stack, 0x4, 4), (stack, 0xffffffffff...` | Direct function call |
| 5434 | `0x77740a` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x6c37, 4)` | Indirect effect: value implicitly modified thro... |
| 5435 | `0x77740a` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x6c37, 4)` | Indirect effect: value implicitly modified thro... |
| 5436 | `0x77740a` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x6c37, 4)` | Indirect effect: value implicitly modified thro... |
| 5437 | `0x77740a` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x6c37, 4)` | Indirect effect: value implicitly modified thro... |
| 5438 | `0x77740a` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x6c37, 4)` | Indirect effect: value implicitly modified thro... |
| 5439 | `0x77740a` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x6c37, 4)` | Indirect effect: value implicitly modified thro... |
| 5440 | `0x77740a` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(unique, 0x17200, 4), (const, 0x6c37, 4)` | Indirect effect: value implicitly modified thro... |
| 5441 | `0x77740a` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(unique, 0x17200, 4), (const, 0x6c37, 4)` | Indirect effect: value implicitly modified thro... |
| 5442 | `0x77740a` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(unique, 0x17200, 4), (const, 0x6c37, 4)` | Indirect effect: value implicitly modified thro... |
| 5443 | `0x77740a` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x6c37, 4)` | Indirect effect: value implicitly modified thro... |
| 5444 | `0x77740a` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x6c37, 4)` | Indirect effect: value implicitly modified thro... |
| 5445 | `0x77740a` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x6c37, 4)` | Indirect effect: value implicitly modified thro... |
| 5446 | `0x77740a` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x6c37, 4)` | Indirect effect: value implicitly modified thro... |
| 5447 | `0x77740a` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x6c37, 4)` | Indirect effect: value implicitly modified thro... |
| 5448 | `0x77740a` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x6c37, 4)` | Indirect effect: value implicitly modified thro... |
| 5449 | `0x77740a` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x6c37, 4)` | Indirect effect: value implicitly modified thro... |
| 5450 | `0x77740a` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x6c37, 4)` | Indirect effect: value implicitly modified thro... |
| 5451 | `0x77740a` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x6c37, 4)` | Indirect effect: value implicitly modified thro... |
| 5452 | `0x77740a` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x6c37, 4)` | Indirect effect: value implicitly modified thro... |
| 5453 | `0x77740a` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x6c37, 4)` | Indirect effect: value implicitly modified thro... |
| 5454 | `0x77740a` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x6c37, 4)` | Indirect effect: value implicitly modified thro... |
| 5455 | `0x77740a` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(unique, 0x17200, 4), (const, 0x6c37, 4)` | Indirect effect: value implicitly modified thro... |
| 5456 | `0x77740a` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(unique, 0x17200, 4), (const, 0x6c37, 4)` | Indirect effect: value implicitly modified thro... |
| 5457 | `0x77740a` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(unique, 0x17200, 4), (const, 0x6c37, 4)` | Indirect effect: value implicitly modified thro... |
| 5458 | `0x77740a` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x6c37, 4)` | Indirect effect: value implicitly modified thro... |
| 5459 | `0x77740a` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x6c37, 4)` | Indirect effect: value implicitly modified thro... |
| 5460 | `0x77740a` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x6c37, 4)` | Indirect effect: value implicitly modified thro... |
| 5461 | `0x77740a` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x6c37, 4)` | Indirect effect: value implicitly modified thro... |
| 5462 | `0x77740a` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x6c37, 4)` | Indirect effect: value implicitly modified thro... |
| 5463 | `0x77740a` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x6c37, 4)` | Indirect effect: value implicitly modified thro... |
| 5464 | `0x77740a` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x6c37, 4)` | Indirect effect: value implicitly modified thro... |
| 5465 | `0x77740a` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x6c37, 4)` | Indirect effect: value implicitly modified thro... |
| 5466 | `0x77740a` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x6c37, 4)` | Indirect effect: value implicitly modified thro... |
| 5467 | `0x77740a` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x6c37, 4)` | Indirect effect: value implicitly modified thro... |
| 5468 | `0x77740a` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x6c37, 4)` | Indirect effect: value implicitly modified thro... |
| 5469 | `0x77740a` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x6c37, 4)` | Indirect effect: value implicitly modified thro... |
| 5470 | `0x77740a` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x6c37, 4)` | Indirect effect: value implicitly modified thro... |
| 5471 | `0x77740a` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x6c37, 4)` | Indirect effect: value implicitly modified thro... |
| 5472 | `0x77740a` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x6c37, 4)` | Indirect effect: value implicitly modified thro... |
| 5473 | `0x77740a` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x6c37, 4)` | Indirect effect: value implicitly modified thro... |
| 5474 | `0x77740a` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(unique, 0x17200, 4), (const, 0x6c37, 4)` | Indirect effect: value implicitly modified thro... |
| 5475 | `0x77740a` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(unique, 0x17200, 4), (const, 0x6c37, 4)` | Indirect effect: value implicitly modified thro... |
| 5476 | `0x77740a` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(unique, 0x17200, 4), (const, 0x6c37, 4)` | Indirect effect: value implicitly modified thro... |
| 5477 | `0x77740a` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x6c37, 4)` | Indirect effect: value implicitly modified thro... |
| 5478 | `0x77740a` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x6c37, 4)` | Indirect effect: value implicitly modified thro... |
| 5479 | `0x77740a` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x6c37, 4)` | Indirect effect: value implicitly modified thro... |
| 5480 | `0x77740a` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x6c37, 4)` | Indirect effect: value implicitly modified thro... |
| 5481 | `0x77740a` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(unique, 0x17200, 4), (const, 0x6c37, 4)` | Indirect effect: value implicitly modified thro... |

---

[Next part →](pcode_7.md)