_Part 2 of 3_ | [Previous part](pcode.md) | [Next part](pcode_3.md)

---

| 667 | `0x43708d` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x88e, 4)` | Indirect effect: value implicitly modified thro... |
| 668 | `0x43708d` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x88e, 4)` | Indirect effect: value implicitly modified thro... |
| 669 | `0x43708d` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x88e, 4)` | Indirect effect: value implicitly modified thro... |
| 670 | `0x43708d` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x88e, 4)` | Indirect effect: value implicitly modified thro... |
| 671 | `0x43708d` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x88e, 4)` | Indirect effect: value implicitly modified thro... |
| 672 | `0x43708d` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x88e, 4)` | Indirect effect: value implicitly modified thro... |
| 673 | `0x43708d` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x88e, 4)` | Indirect effect: value implicitly modified thro... |
| 674 | `0x43708d` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x88e, 4)` | Indirect effect: value implicitly modified thro... |
| 675 | `0x43708d` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x88e, 4)` | Indirect effect: value implicitly modified thro... |
| 676 | `0x43708d` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x88e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 677 | `0x437095` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 678 | `0x437097` | **CBRANCH** | `` | `(ram, 0x4371e7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 679 | `0x43709d` | **INT_ADD** | `(unique, 0x10000ce8, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 680 | `0x43709d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 681 | `0x43709d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000ce8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 682 | `0x4370a0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 683 | `0x4370a2` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 684 | `0x4370a5` | **CBRANCH** | `` | `(ram, 0x4370aa, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 685 | `0x4370a7` | **INT_ADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 686 | `0x4370aa` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 687 | `0x4370aa` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffffa0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 688 | `0x4370b4` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e010, 8), (unique, 0x7f00, 4), (const, 0xffffff...` | Direct function call |
| 689 | `0x4370b4` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x8be, 4)` | Indirect effect: value implicitly modified thro... |
| 690 | `0x4370b4` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x8be, 4)` | Indirect effect: value implicitly modified thro... |
| 691 | `0x4370b4` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x8be, 4)` | Indirect effect: value implicitly modified thro... |
| 692 | `0x4370b4` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x8be, 4)` | Indirect effect: value implicitly modified thro... |
| 693 | `0x4370b4` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x8be, 4)` | Indirect effect: value implicitly modified thro... |
| 694 | `0x4370b4` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x8be, 4)` | Indirect effect: value implicitly modified thro... |
| 695 | `0x4370b4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x8be, 4)` | Indirect effect: value implicitly modified thro... |
| 696 | `0x4370b4` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x8be, 4)` | Indirect effect: value implicitly modified thro... |
| 697 | `0x4370b4` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x8be, 4)` | Indirect effect: value implicitly modified thro... |
| 698 | `0x4370b4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x8be, 4)` | Indirect effect: value implicitly modified thro... |
| 699 | `0x4370b4` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x8be, 4)` | Indirect effect: value implicitly modified thro... |
| 700 | `0x4370b4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x8be, 4)` | Indirect effect: value implicitly modified thro... |
| 701 | `0x4370b4` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x8be, 4)` | Indirect effect: value implicitly modified thro... |
| 702 | `0x4370b4` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x8be, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 703 | `0x4370ba` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff40, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 704 | `0x4370c0` | **CALL** | `` | `(ram, 0x40fe60, 8), (unique, 0x7600, 4), (register, 0x1c,...` | Direct function call |
| 705 | `0x4370c0` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x8cc, 4)` | Indirect effect: value implicitly modified thro... |
| 706 | `0x4370c0` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x8cc, 4)` | Indirect effect: value implicitly modified thro... |
| 707 | `0x4370c0` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x8cc, 4)` | Indirect effect: value implicitly modified thro... |
| 708 | `0x4370c0` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x8cc, 4)` | Indirect effect: value implicitly modified thro... |
| 709 | `0x4370c0` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x8cc, 4)` | Indirect effect: value implicitly modified thro... |
| 710 | `0x4370c0` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x8cc, 4)` | Indirect effect: value implicitly modified thro... |
| 711 | `0x4370c0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x8cc, 4)` | Indirect effect: value implicitly modified thro... |
| 712 | `0x4370c0` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x8cc, 4)` | Indirect effect: value implicitly modified thro... |
| 713 | `0x4370c0` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x8cc, 4)` | Indirect effect: value implicitly modified thro... |
| 714 | `0x4370c0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x8cc, 4)` | Indirect effect: value implicitly modified thro... |
| 715 | `0x4370c0` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x8cc, 4)` | Indirect effect: value implicitly modified thro... |
| 716 | `0x4370c0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x8cc, 4)` | Indirect effect: value implicitly modified thro... |
| 717 | `0x4370c0` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x8cc, 4)` | Indirect effect: value implicitly modified thro... |
| 718 | `0x4370c0` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x8cc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 719 | `0x4370c9` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e0d0, 8), (const, 0xffffffff, 4), (const, 0x0, 4)` | Direct function call |
| 720 | `0x4370c9` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x8d5, 4)` | Indirect effect: value implicitly modified thro... |
| 721 | `0x4370c9` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x8d5, 4)` | Indirect effect: value implicitly modified thro... |
| 722 | `0x4370c9` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x8d5, 4)` | Indirect effect: value implicitly modified thro... |
| 723 | `0x4370c9` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x8d5, 4)` | Indirect effect: value implicitly modified thro... |
| 724 | `0x4370c9` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x8d5, 4)` | Indirect effect: value implicitly modified thro... |
| 725 | `0x4370c9` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x8d5, 4)` | Indirect effect: value implicitly modified thro... |
| 726 | `0x4370c9` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x8d5, 4)` | Indirect effect: value implicitly modified thro... |
| 727 | `0x4370c9` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x8d5, 4)` | Indirect effect: value implicitly modified thro... |
| 728 | `0x4370c9` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x8d5, 4)` | Indirect effect: value implicitly modified thro... |
| 729 | `0x4370c9` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x8d5, 4)` | Indirect effect: value implicitly modified thro... |
| 730 | `0x4370c9` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x8d5, 4)` | Indirect effect: value implicitly modified thro... |
| 731 | `0x4370c9` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x8d5, 4)` | Indirect effect: value implicitly modified thro... |
| 732 | `0x4370c9` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x8d5, 4)` | Indirect effect: value implicitly modified thro... |
| 733 | `0x4370c9` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x8d5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 734 | `0x4370ce` | **INT_ADD** | `(unique, 0x10000cec, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer addition |
| 735 | `0x4370ce` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 736 | `0x4370ce` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000cec, 4)` | Type cast without changing bit representation |
| | | | | | |
| 737 | `0x4370d5` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e0d0, 8), (const, 0xffffffff, 4), (const, 0x0, 4)` | Direct function call |
| 738 | `0x4370d5` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x8e1, 4)` | Indirect effect: value implicitly modified thro... |
| 739 | `0x4370d5` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x8e1, 4)` | Indirect effect: value implicitly modified thro... |
| 740 | `0x4370d5` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x8e1, 4)` | Indirect effect: value implicitly modified thro... |
| 741 | `0x4370d5` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x8e1, 4)` | Indirect effect: value implicitly modified thro... |
| 742 | `0x4370d5` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x8e1, 4)` | Indirect effect: value implicitly modified thro... |
| 743 | `0x4370d5` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x8e1, 4)` | Indirect effect: value implicitly modified thro... |
| 744 | `0x4370d5` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x8e1, 4)` | Indirect effect: value implicitly modified thro... |
| 745 | `0x4370d5` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x8e1, 4)` | Indirect effect: value implicitly modified thro... |
| 746 | `0x4370d5` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x8e1, 4)` | Indirect effect: value implicitly modified thro... |
| 747 | `0x4370d5` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x8e1, 4)` | Indirect effect: value implicitly modified thro... |
| 748 | `0x4370d5` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x8e1, 4)` | Indirect effect: value implicitly modified thro... |
| 749 | `0x4370d5` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x8e1, 4)` | Indirect effect: value implicitly modified thro... |
| 750 | `0x4370d5` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x8e1, 4)` | Indirect effect: value implicitly modified thro... |
| 751 | `0x4370d5` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x8e1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 752 | `0x4370da` | **INT_ADD** | `(unique, 0x10000cf0, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer addition |
| 753 | `0x4370da` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 754 | `0x4370da` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000cf0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 755 | `0x4370dd` | **INT_ADD** | `(unique, 0x10000cf4, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 756 | `0x4370dd` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 757 | `0x4370dd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000cf4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 758 | `0x4370e3` | **INT_ADD** | `(unique, 0x10000cf8, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 759 | `0x4370e3` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 760 | `0x4370e3` | **FLOAT_ADD** | `(unique, 0x1000064d, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 761 | `0x4370e3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000cf8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 762 | `0x4370e6` | **FLOAT_MULT** | `(unique, 0x10000651, 4)` | `(unique, 0x1000064d, 4), (stack, 0xffffffffffffff40, 4)` | Floating-point multiplication |
| | | | | | |
| 763 | `0x4370f2` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x0, 4), (unique, 0x10000651, 4)` | Floating-point less-than |
| | | | | | |
| 764 | `0x4370f5` | **CBRANCH** | `` | `(ram, 0x4371e7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 765 | `0x4370ff` | **COPY** | `(stack, 0xffffffffffffff4c, 4)` | `(const, 0x40800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 766 | `0x437107` | **COPY** | `(stack, 0xffffffffffffff50, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 767 | `0x43710f` | **COPY** | `(stack, 0xffffffffffffff54, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 768 | `0x437117` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e0d0, 8), (const, 0xffffffff, 4), (const, 0x0, 4)` | Direct function call |
| 769 | `0x437117` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x93e, 4)` | Indirect effect: value implicitly modified thro... |
| 770 | `0x437117` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x93e, 4)` | Indirect effect: value implicitly modified thro... |
| 771 | `0x437117` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x93e, 4)` | Indirect effect: value implicitly modified thro... |
| 772 | `0x437117` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x93e, 4)` | Indirect effect: value implicitly modified thro... |
| 773 | `0x437117` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x93e, 4)` | Indirect effect: value implicitly modified thro... |
| 774 | `0x437117` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x93e, 4)` | Indirect effect: value implicitly modified thro... |
| 775 | `0x437117` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x93e, 4)` | Indirect effect: value implicitly modified thro... |
| 776 | `0x437117` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x93e, 4)` | Indirect effect: value implicitly modified thro... |
| 777 | `0x437117` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x93e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 778 | `0x43711c` | **INT_ADD** | `(unique, 0x10000cfc, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer addition |
| 779 | `0x43711c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 780 | `0x43711c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000cfc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 781 | `0x43711f` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff4c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 782 | `0x437125` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff40, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 783 | `0x43712a` | **CALL** | `` | `(ram, 0x59c890, 8), (unique, 0x7600, 4), (unique, 0x17200...` | Direct function call |
| 784 | `0x43712a` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x951, 4)` | Indirect effect: value implicitly modified thro... |
| 785 | `0x43712a` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x951, 4)` | Indirect effect: value implicitly modified thro... |
| 786 | `0x43712a` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x951, 4)` | Indirect effect: value implicitly modified thro... |
| 787 | `0x43712a` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x951, 4)` | Indirect effect: value implicitly modified thro... |
| 788 | `0x43712a` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x951, 4)` | Indirect effect: value implicitly modified thro... |
| 789 | `0x43712a` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x951, 4)` | Indirect effect: value implicitly modified thro... |
| 790 | `0x43712a` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x951, 4)` | Indirect effect: value implicitly modified thro... |
| 791 | `0x43712a` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x951, 4)` | Indirect effect: value implicitly modified thro... |
| 792 | `0x43712a` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x951, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 793 | `0x437133` | **COPY** | `(stack, 0xffffffffffffff58, 4)` | `(const, 0xc0800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 794 | `0x43713b` | **COPY** | `(stack, 0xffffffffffffff5c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 795 | `0x437143` | **COPY** | `(stack, 0xffffffffffffff60, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 796 | `0x43714b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e0d0, 8), (const, 0xffffffff, 4), (const, 0x0, 4)` | Direct function call |
| 797 | `0x43714b` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x963, 4)` | Indirect effect: value implicitly modified thro... |
| 798 | `0x43714b` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x963, 4)` | Indirect effect: value implicitly modified thro... |
| 799 | `0x43714b` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x963, 4)` | Indirect effect: value implicitly modified thro... |
| 800 | `0x43714b` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x963, 4)` | Indirect effect: value implicitly modified thro... |
| 801 | `0x43714b` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x963, 4)` | Indirect effect: value implicitly modified thro... |
| 802 | `0x43714b` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x963, 4)` | Indirect effect: value implicitly modified thro... |
| 803 | `0x43714b` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x963, 4)` | Indirect effect: value implicitly modified thro... |
| 804 | `0x43714b` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x963, 4)` | Indirect effect: value implicitly modified thro... |
| 805 | `0x43714b` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x963, 4)` | Indirect effect: value implicitly modified thro... |
| 806 | `0x43714b` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x963, 4)` | Indirect effect: value implicitly modified thro... |
| 807 | `0x43714b` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x963, 4)` | Indirect effect: value implicitly modified thro... |
| 808 | `0x43714b` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x963, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 809 | `0x437150` | **INT_ADD** | `(unique, 0x10000d00, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer addition |
| 810 | `0x437150` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 811 | `0x437150` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000d00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 812 | `0x437153` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff58, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 813 | `0x437159` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff20, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 814 | `0x43715e` | **CALL** | `` | `(ram, 0x59c890, 8), (unique, 0x7600, 4), (unique, 0x17200...` | Direct function call |
| 815 | `0x43715e` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x976, 4)` | Indirect effect: value implicitly modified thro... |
| 816 | `0x43715e` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x976, 4)` | Indirect effect: value implicitly modified thro... |
| 817 | `0x43715e` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x976, 4)` | Indirect effect: value implicitly modified thro... |
| 818 | `0x43715e` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x976, 4)` | Indirect effect: value implicitly modified thro... |
| 819 | `0x43715e` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x976, 4)` | Indirect effect: value implicitly modified thro... |
| 820 | `0x43715e` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x976, 4)` | Indirect effect: value implicitly modified thro... |
| 821 | `0x43715e` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x976, 4)` | Indirect effect: value implicitly modified thro... |
| 822 | `0x43715e` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x976, 4)` | Indirect effect: value implicitly modified thro... |
| 823 | `0x43715e` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x976, 4)` | Indirect effect: value implicitly modified thro... |
| 824 | `0x43715e` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x976, 4)` | Indirect effect: value implicitly modified thro... |
| 825 | `0x43715e` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x976, 4)` | Indirect effect: value implicitly modified thro... |
| 826 | `0x43715e` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x976, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 827 | `0x437163` | **INT_ADD** | `(unique, 0x10000d04, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 828 | `0x437163` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 829 | `0x437163` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000d04, 4)` | Type cast without changing bit representation |
| | | | | | |
| 830 | `0x437169` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 831 | `0x43716b` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 832 | `0x43716e` | **CBRANCH** | `` | `(ram, 0x4371ca, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 833 | `0x437170` | **INT_ADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 834 | `0x437173` | **INT_ADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 835 | `0x437176` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 836 | `0x437176` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 837 | `0x437176` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff40, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 838 | `0x43717c` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffffd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 839 | `0x437184` | **CALL** | `` | `(ram, 0x40fe60, 8), (unique, 0x7f00, 4), (register, 0x4, ...` | Direct function call |
| 840 | `0x437184` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x9a3, 4)` | Indirect effect: value implicitly modified thro... |
| 841 | `0x437184` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x9a3, 4)` | Indirect effect: value implicitly modified thro... |
| 842 | `0x437184` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x9a3, 4)` | Indirect effect: value implicitly modified thro... |
| 843 | `0x437184` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x9a3, 4)` | Indirect effect: value implicitly modified thro... |
| 844 | `0x437184` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x9a3, 4)` | Indirect effect: value implicitly modified thro... |
| 845 | `0x437184` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x9a3, 4)` | Indirect effect: value implicitly modified thro... |
| 846 | `0x437184` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x9a3, 4)` | Indirect effect: value implicitly modified thro... |
| 847 | `0x437184` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x9a3, 4)` | Indirect effect: value implicitly modified thro... |
| 848 | `0x437184` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x9a3, 4)` | Indirect effect: value implicitly modified thro... |
| 849 | `0x437184` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x9a3, 4)` | Indirect effect: value implicitly modified thro... |
| 850 | `0x437184` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x9a3, 4)` | Indirect effect: value implicitly modified thro... |
| 851 | `0x437184` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x9a3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 852 | `0x43718e` | **CALL** | `(unique, 0x10000d08, 10)` | `(ram, 0x4082c0, 8)` | Direct function call |
| 853 | `0x43718e` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x9b0, 4)` | Indirect effect: value implicitly modified thro... |
| 854 | `0x43718e` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x9b0, 4)` | Indirect effect: value implicitly modified thro... |
| 855 | `0x43718e` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x9b0, 4)` | Indirect effect: value implicitly modified thro... |
| 856 | `0x43718e` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x9b0, 4)` | Indirect effect: value implicitly modified thro... |
| 857 | `0x43718e` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x9b0, 4)` | Indirect effect: value implicitly modified thro... |
| 858 | `0x43718e` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x9b0, 4)` | Indirect effect: value implicitly modified thro... |
| 859 | `0x43718e` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x9b0, 4)` | Indirect effect: value implicitly modified thro... |
| 860 | `0x43718e` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x9b0, 4)` | Indirect effect: value implicitly modified thro... |
| 861 | `0x43718e` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x9b0, 4)` | Indirect effect: value implicitly modified thro... |
| 862 | `0x43718e` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x9b0, 4)` | Indirect effect: value implicitly modified thro... |
| 863 | `0x43718e` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x9b0, 4)` | Indirect effect: value implicitly modified thro... |
| 864 | `0x43718e` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x9b0, 4)` | Indirect effect: value implicitly modified thro... |
| 865 | `0x43718e` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000d08, 10)` | Type cast without changing bit representation |
| | | | | | |
| 866 | `0x437193` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 867 | `0x437197` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff20, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 868 | `0x43719c` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff70, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 869 | `0x4371a2` | **CALL** | `` | `(ram, 0x40fe60, 8), (unique, 0x7600, 4), (register, 0x1c,...` | Direct function call |
| 870 | `0x4371a2` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x9cb, 4)` | Indirect effect: value implicitly modified thro... |
| 871 | `0x4371a2` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x9cb, 4)` | Indirect effect: value implicitly modified thro... |
| 872 | `0x4371a2` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x9cb, 4)` | Indirect effect: value implicitly modified thro... |
| 873 | `0x4371a2` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x9cb, 4)` | Indirect effect: value implicitly modified thro... |
| 874 | `0x4371a2` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x9cb, 4)` | Indirect effect: value implicitly modified thro... |
| 875 | `0x4371a2` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x9cb, 4)` | Indirect effect: value implicitly modified thro... |
| 876 | `0x4371a2` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x9cb, 4)` | Indirect effect: value implicitly modified thro... |
| 877 | `0x4371a2` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x9cb, 4)` | Indirect effect: value implicitly modified thro... |
| 878 | `0x4371a2` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x9cb, 4)` | Indirect effect: value implicitly modified thro... |
| 879 | `0x4371a2` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x9cb, 4)` | Indirect effect: value implicitly modified thro... |
| 880 | `0x4371a2` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x9cb, 4)` | Indirect effect: value implicitly modified thro... |
| 881 | `0x4371a2` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x9cb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 882 | `0x4371ac` | **CALL** | `(unique, 0x10000d12, 10)` | `(ram, 0x4082c0, 8)` | Direct function call |
| 883 | `0x4371ac` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x9d8, 4)` | Indirect effect: value implicitly modified thro... |
| 884 | `0x4371ac` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x9d8, 4)` | Indirect effect: value implicitly modified thro... |
| 885 | `0x4371ac` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x9d8, 4)` | Indirect effect: value implicitly modified thro... |
| 886 | `0x4371ac` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x9d8, 4)` | Indirect effect: value implicitly modified thro... |
| 887 | `0x4371ac` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x9d8, 4)` | Indirect effect: value implicitly modified thro... |
| 888 | `0x4371ac` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x9d8, 4)` | Indirect effect: value implicitly modified thro... |
| 889 | `0x4371ac` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x9d8, 4)` | Indirect effect: value implicitly modified thro... |
| 890 | `0x4371ac` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x9d8, 4)` | Indirect effect: value implicitly modified thro... |
| 891 | `0x4371ac` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x9d8, 4)` | Indirect effect: value implicitly modified thro... |
| 892 | `0x4371ac` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x9d8, 4)` | Indirect effect: value implicitly modified thro... |
| 893 | `0x4371ac` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x9d8, 4)` | Indirect effect: value implicitly modified thro... |
| 894 | `0x4371ac` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x9d8, 4)` | Indirect effect: value implicitly modified thro... |
| 895 | `0x4371ac` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000d12, 10)` | Type cast without changing bit representation |
| | | | | | |
| 896 | `0x4371b1` | **FLOAT2FLOAT** | `(unique, 0xb4600, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| | | | | | |
| 897 | `0x4371b7` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0xb4600, 10), (register, 0x1100, 10)` | Floating-point less-than |
| | | | | | |
| 898 | `0x4371ba` | **CBRANCH** | `` | `(ram, 0x4371cf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 899 | `0x4371ba` | **COPY** | `(unique, 0x10000c58, 4)` | `(stack, 0xffffffffffffff20, 4)` | Direct copy/assignment of a value |
| 900 | `0x4371ba` | **COPY** | `(unique, 0x10000c60, 4)` | `(stack, 0xffffffffffffff24, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 901 | `0x4371c8` | **BRANCH** | `` | `(ram, 0x4371db, 1)` | Unconditional jump to target address |
| 902 | `0x4371c8` | **COPY** | `(unique, 0x10000c54, 4)` | `(stack, 0xffffffffffffff40, 4)` | Direct copy/assignment of a value |
| 903 | `0x4371c8` | **COPY** | `(unique, 0x10000c5c, 4)` | `(stack, 0xffffffffffffff44, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 904 | `0x4371ca` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 905 | `0x4371cd` | **BRANCH** | `` | `(ram, 0x437176, 1)` | Unconditional jump to target address |
| | | | | | |
| 906 | `0x4371e7` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4), (ram, 0x858ca0, 4...` | SSA phi-node: merge values from multiple contro... |
| 907 | `0x4371e7` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 908 | `0x4371e7` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 909 | `0x4371e7` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 910 | `0x4371e7` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 911 | `0x4371e7` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 912 | `0x4371e7` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 913 | `0x4371e7` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 914 | `0x4371e7` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 915 | `0x4371e7` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 916 | `0x437215` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e0d0, 8), (const, 0xffffffff, 4), (const, 0x0, ...` | Direct function call |
| 917 | `0x437215` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xa42, 4)` | Indirect effect: value implicitly modified thro... |
| 918 | `0x437215` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xa42, 4)` | Indirect effect: value implicitly modified thro... |
| 919 | `0x437215` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0xa42, 4)` | Indirect effect: value implicitly modified thro... |
| 920 | `0x437215` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xa42, 4)` | Indirect effect: value implicitly modified thro... |
| 921 | `0x437215` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xa42, 4)` | Indirect effect: value implicitly modified thro... |
| 922 | `0x437215` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xa42, 4)` | Indirect effect: value implicitly modified thro... |
| 923 | `0x437215` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xa42, 4)` | Indirect effect: value implicitly modified thro... |
| 924 | `0x437215` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xa42, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 925 | `0x43721f` | **CALL** | `` | `(ram, 0x433280, 8), (stack, 0x4, 4), (register, 0x0, 4)` | Direct function call |
| 926 | `0x43721f` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xa54, 4)` | Indirect effect: value implicitly modified thro... |
| 927 | `0x43721f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xa54, 4)` | Indirect effect: value implicitly modified thro... |
| 928 | `0x43721f` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0xa54, 4)` | Indirect effect: value implicitly modified thro... |
| 929 | `0x43721f` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xa54, 4)` | Indirect effect: value implicitly modified thro... |
| 930 | `0x43721f` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xa54, 4)` | Indirect effect: value implicitly modified thro... |
| 931 | `0x43721f` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xa54, 4)` | Indirect effect: value implicitly modified thro... |
| 932 | `0x43721f` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xa54, 4)` | Indirect effect: value implicitly modified thro... |
| 933 | `0x43721f` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xa54, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 934 | `0x437231` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 935 | `0x437231` | **COPY** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4)` | Direct copy/assignment of a value |
| 936 | `0x437231` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 937 | `0x437234` | **CALL** | `(unique, 0x10000e14, 4)` | `(ram, 0x56e090, 8), (const, 0xffffffff, 4)` | Direct function call |
| 938 | `0x437234` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x11ad, 4)` | Indirect effect: value implicitly modified thro... |
| 939 | `0x437234` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x11ad, 4)` | Indirect effect: value implicitly modified thro... |
| 940 | `0x437234` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000e14, 4)` | Type cast without changing bit representation |
| | | | | | |
| 941 | `0x43723b` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff7c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 942 | `0x437242` | **CALL** | `(unique, 0x10000e18, 4)` | `(ram, 0x56e010, 8), (unique, 0x7600, 4), (const, 0xffffff...` | Direct function call |
| 943 | `0x437242` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x11b9, 4)` | Indirect effect: value implicitly modified thro... |
| 944 | `0x437242` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x11b9, 4)` | Indirect effect: value implicitly modified thro... |
| 945 | `0x437242` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000e18, 4)` | Type cast without changing bit representation |
| | | | | | |
| 946 | `0x43726e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e090, 8), (const, 0xffffffff, 4), (stack, 0x8, ...` | Direct function call |
| 947 | `0x43726e` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x11e1, 4)` | Indirect effect: value implicitly modified thro... |
| 948 | `0x43726e` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x11e1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 949 | `0x437273` | **INT_ADD** | `(unique, 0x10000e1c, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| 950 | `0x437273` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 951 | `0x437273` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000e1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 952 | `0x437276` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 953 | `0x43727d` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff94, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 954 | `0x437287` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e010, 8), (unique, 0x7f00, 4), (const, 0xffffff...` | Direct function call |
| 955 | `0x437287` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1200, 4)` | Indirect effect: value implicitly modified thro... |
| 956 | `0x437287` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1200, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 957 | `0x43728c` | **INT_ADD** | `(unique, 0x10000e20, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| 958 | `0x43728c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 959 | `0x43728c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000e20, 4)` | Type cast without changing bit representation |
| | | | | | |
| 960 | `0x43728f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 961 | `0x437298` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e120, 8), (const, 0xffffffff, 4), (unique, 0x17...` | Direct function call |
| 962 | `0x437298` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x121a, 4)` | Indirect effect: value implicitly modified thro... |
| 963 | `0x437298` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x121a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 964 | `0x4372a2` | **CALL** | `` | `(ram, 0x4335e0, 8), (stack, 0x4, 4), (register, 0x0, 4)` | Direct function call |
| 965 | `0x4372a2` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x122c, 4)` | Indirect effect: value implicitly modified thro... |
| 966 | `0x4372a2` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x122c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 967 | `0x4372b4` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 968 | `0x4372b4` | **COPY** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4)` | Direct copy/assignment of a value |
| 969 | `0x4372b4` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 970 | `0x4372b5` | **INT_ADD** | `(unique, 0x10000dbc, 4)` | `(stack, 0x4, 4), (const, 0x41c, 4)` | Integer addition |
| 971 | `0x4372b5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 972 | `0x4372b5` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000dbc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 973 | `0x4372bb` | **INT_ADD** | `(unique, 0x10000dc0, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 974 | `0x4372bb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 975 | `0x4372bb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000dc0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 976 | `0x4372be` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 977 | `0x4372c0` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 978 | `0x4372c3` | **CBRANCH** | `` | `(ram, 0x4372c8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 979 | `0x4372c5` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 980 | `0x4372c8` | **INT_ADD** | `(unique, 0x10000dc4, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 981 | `0x4372c8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 982 | `0x4372c8` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 983 | `0x4372c8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000dc4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 984 | `0x4372cb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 985 | `0x4372cd` | **CBRANCH** | `` | `(ram, 0x4372d4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 986 | `0x4372cf` | **INT_ADD** | `(unique, 0x10000dcc, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 987 | `0x4372cf` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x10000dcc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 988 | `0x4372d2` | **BRANCH** | `` | `(ram, 0x4372d7, 1)` | Unconditional jump to target address |
| | | | | | |
| 989 | `0x4372d4` | **INT_ADD** | `(unique, 0x10000dc8, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 990 | `0x4372d4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000dc8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 991 | `0x4372d7` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 992 | `0x4372de` | **INT_ADD** | `(unique, 0x10000dd0, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer addition |
| 993 | `0x4372de` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 994 | `0x4372de` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000dd0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 995 | `0x4372e1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 996 | `0x4372fc` | **INT_ADD** | `(unique, 0x10000dd4, 4)` | `(unique, 0x17200, 4), (const, 0x48, 4)` | Integer addition |
| 997 | `0x4372fc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 998 | `0x4372fc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000dd4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 999 | `0x437300` | **INT_ADD** | `(unique, 0x10000dd8, 4)` | `(unique, 0x17200, 4), (const, 0x44, 4)` | Integer addition |
| 1000 | `0x437300` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1001 | `0x437300` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000dd8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1002 | `0x437308` | **CALL** | `` | `(ram, 0x4335e0, 8), (stack, 0x4, 4), (unique, 0x17200, 4)...` | Direct function call |
| 1003 | `0x437308` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1018, 4)` | Indirect effect: value implicitly modified thro... |
| 1004 | `0x437308` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1018, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1005 | `0x43731a` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 1006 | `0x43731a` | **COPY** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4)` | Direct copy/assignment of a value |
| 1007 | `0x43731a` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1008 | `0x43731d` | **CALL** | `(unique, 0x10000e04, 4)` | `(ram, 0x56e090, 8), (const, 0xffffffff, 4)` | Direct function call |
| 1009 | `0x43731d` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1115, 4)` | Indirect effect: value implicitly modified thro... |
| 1010 | `0x43731d` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1115, 4)` | Indirect effect: value implicitly modified thro... |
| 1011 | `0x43731d` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000e04, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1012 | `0x437322` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffffac, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1013 | `0x43732e` | **CALL** | `(unique, 0x10000e08, 4)` | `(ram, 0x56e010, 8), (unique, 0x7f00, 4), (const, 0xffffff...` | Direct function call |
| 1014 | `0x43732e` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1121, 4)` | Indirect effect: value implicitly modified thro... |
| 1015 | `0x43732e` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1121, 4)` | Indirect effect: value implicitly modified thro... |
| 1016 | `0x43732e` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000e08, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1017 | `0x43735a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e090, 8), (const, 0xffffffff, 4), (stack, 0x8, ...` | Direct function call |
| 1018 | `0x43735a` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1149, 4)` | Indirect effect: value implicitly modified thro... |
| 1019 | `0x43735a` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1149, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1020 | `0x43735f` | **INT_ADD** | `(unique, 0x10000e0c, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| 1021 | `0x43735f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1022 | `0x43735f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000e0c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1023 | `0x437362` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 1024 | `0x437369` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffffc4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1025 | `0x437373` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e010, 8), (unique, 0x7f00, 4), (const, 0xffffff...` | Direct function call |
| 1026 | `0x437373` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1168, 4)` | Indirect effect: value implicitly modified thro... |
| 1027 | `0x437373` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1168, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1028 | `0x437378` | **INT_ADD** | `(unique, 0x10000e10, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| 1029 | `0x437378` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1030 | `0x437378` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000e10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1031 | `0x43737b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 1032 | `0x437383` | **CALL** | `` | `(ram, 0x428990, 8), (stack, 0x4, 4), (unique, 0x17200, 4)...` | Direct function call |
| 1033 | `0x437383` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1182, 4)` | Indirect effect: value implicitly modified thro... |
| 1034 | `0x437383` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1182, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1035 | `0x437395` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 1036 | `0x437395` | **COPY** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4)` | Direct copy/assignment of a value |
| 1037 | `0x437395` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1038 | `0x437396` | **INT_ADD** | `(unique, 0x10000d9c, 4)` | `(stack, 0x4, 4), (const, 0x41c, 4)` | Integer addition |
| 1039 | `0x437396` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1040 | `0x437396` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000d9c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1041 | `0x43739c` | **INT_ADD** | `(unique, 0x10000da0, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 1042 | `0x43739c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1043 | `0x43739c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000da0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1044 | `0x43739f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1045 | `0x4373a1` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 1046 | `0x4373a4` | **CBRANCH** | `` | `(ram, 0x4373a9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1047 | `0x4373a6` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 1048 | `0x4373a9` | **INT_ADD** | `(unique, 0x10000da4, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 1049 | `0x4373a9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1050 | `0x4373a9` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 1051 | `0x4373a9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000da4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1052 | `0x4373ac` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1053 | `0x4373ae` | **CBRANCH** | `` | `(ram, 0x4373b5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1054 | `0x4373b0` | **INT_ADD** | `(unique, 0x10000dac, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 1055 | `0x4373b0` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x10000dac, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1056 | `0x4373b3` | **BRANCH** | `` | `(ram, 0x4373b8, 1)` | Unconditional jump to target address |
| | | | | | |
| 1057 | `0x4373b5` | **INT_ADD** | `(unique, 0x10000da8, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 1058 | `0x4373b5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000da8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1059 | `0x4373b8` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1060 | `0x4373bf` | **INT_ADD** | `(unique, 0x10000db0, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer addition |
| 1061 | `0x4373bf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1062 | `0x4373bf` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000db0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1063 | `0x4373db` | **INT_ADD** | `(unique, 0x10000db4, 4)` | `(unique, 0x17200, 4), (const, 0x48, 4)` | Integer addition |
| 1064 | `0x4373db` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1065 | `0x4373db` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000db4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1066 | `0x4373de` | **INT_ADD** | `(unique, 0x10000db8, 4)` | `(unique, 0x17200, 4), (const, 0x44, 4)` | Integer addition |
| 1067 | `0x4373de` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1068 | `0x4373de` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000db8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1069 | `0x4373e3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 1070 | `0x4373e8` | **CALL** | `` | `(ram, 0x428990, 8), (stack, 0x4, 4), (unique, 0x17200, 4)...` | Direct function call |
| 1071 | `0x4373e8` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xf8d, 4)` | Indirect effect: value implicitly modified thro... |
| 1072 | `0x4373e8` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xf8d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1073 | `0x4373fa` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 1074 | `0x4373fa` | **COPY** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4)` | Direct copy/assignment of a value |
| 1075 | `0x4373fa` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1076 | `0x437419` | **INT_ADD** | `(unique, 0x10000dfc, 4)` | `(stack, 0x4, 4), (const, 0x3f0, 4)` | Integer addition |
| 1077 | `0x437419` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1078 | `0x437419` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000dfc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1079 | `0x437420` | **INT_ADD** | `(unique, 0x10000e00, 4)` | `(stack, 0x4, 4), (const, 0x3ec, 4)` | Integer addition |
| 1080 | `0x437420` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1081 | `0x437420` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000e00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1082 | `0x43742c` | **CALL** | `` | `(ram, 0x433280, 8), (stack, 0x4, 4), (const, 0x0, 4), (un...` | Direct function call |
| 1083 | `0x43742c` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x10ba, 4)` | Indirect effect: value implicitly modified thro... |
| 1084 | `0x43742c` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x10ba, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1085 | `0x43743e` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 1086 | `0x43743e` | **COPY** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4)` | Direct copy/assignment of a value |
| 1087 | `0x43743e` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1088 | `0x437455` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x8, 4), (const, 0x0, 4)` | Store value to memory address |
| 1089 | `0x437455` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x17f0, 4)` | Indirect effect: value implicitly modified thro... |
| 1090 | `0x437455` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x17f0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1091 | `0x437463` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xc, 4), (const, 0x0, 4)` | Store value to memory address |
| 1092 | `0x437463` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x17f9, 4)` | Indirect effect: value implicitly modified thro... |
| 1093 | `0x437463` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x17f9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1094 | `0x43746a` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x14, 4), (const, 0x1, 1)` | Store value to memory address |
| 1095 | `0x43746a` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x17ff, 4)` | Indirect effect: value implicitly modified thro... |
| 1096 | `0x43746a` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x17ff, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1097 | `0x43746d` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x10, 4), (const, 0x3f000000, 4)` | Store value to memory address |
| 1098 | `0x43746d` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1801, 4)` | Indirect effect: value implicitly modified thro... |
| 1099 | `0x43746d` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1801, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1100 | `0x43747a` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 1101 | `0x43747a` | **COPY** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4)` | Direct copy/assignment of a value |
| 1102 | `0x43747a` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1103 | `0x437491` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x8, 4), (const, 0x0, 4)` | Store value to memory address |
| 1104 | `0x437491` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x10ee, 4)` | Indirect effect: value implicitly modified thro... |
| 1105 | `0x437491` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x10ee, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1106 | `0x43749f` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xc, 4), (const, 0x0, 4)` | Store value to memory address |
| 1107 | `0x43749f` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x10f7, 4)` | Indirect effect: value implicitly modified thro... |
| 1108 | `0x43749f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x10f7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1109 | `0x4374a6` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x14, 4), (const, 0x1, 1)` | Store value to memory address |
| 1110 | `0x4374a6` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x10fd, 4)` | Indirect effect: value implicitly modified thro... |
| 1111 | `0x4374a6` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x10fd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1112 | `0x4374a9` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x10, 4), (const, 0x3f000000, 4)` | Store value to memory address |
| 1113 | `0x4374a9` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x10ff, 4)` | Indirect effect: value implicitly modified thro... |
| 1114 | `0x4374a9` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x10ff, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1115 | `0x4374b6` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 1116 | `0x4374b6` | **COPY** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4)` | Direct copy/assignment of a value |
| 1117 | `0x4374b6` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1118 | `0x4374d8` | **CALL** | `` | `(ram, 0x434900, 8), (stack, 0x4, 4), (stack, 0x8, 4), (st...` | Direct function call |
| 1119 | `0x4374d8` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 1120 | `0x4374d8` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1121 | `0x4374ea` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 1122 | `0x4374ea` | **COPY** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4)` | Direct copy/assignment of a value |
| 1123 | `0x4374ea` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1124 | `0x43750c` | **CALL** | `` | `(ram, 0x435830, 8), (stack, 0x4, 4), (stack, 0x8, 4), (st...` | Direct function call |
| 1125 | `0x43750c` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xbea, 4)` | Indirect effect: value implicitly modified thro... |
| 1126 | `0x43750c` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xbea, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1127 | `0x43751e` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 1128 | `0x43751e` | **COPY** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4)` | Direct copy/assignment of a value |
| 1129 | `0x43751e` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1130 | `0x437540` | **CALL** | `` | `(ram, 0x432dd0, 8), (stack, 0x4, 4), (stack, 0x8, 4), (st...` | Direct function call |
| 1131 | `0x437540` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xba7, 4)` | Indirect effect: value implicitly modified thro... |
| 1132 | `0x437540` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xba7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1133 | `0x437552` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 1134 | `0x437552` | **COPY** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4)` | Direct copy/assignment of a value |
| 1135 | `0x437552` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1136 | `0x437554` | **CALL** | `` | `(ram, 0x42a630, 8), (stack, 0x4, 4)` | Direct function call |
| 1137 | `0x437554` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xf07, 4)` | Indirect effect: value implicitly modified thro... |
| 1138 | `0x437554` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xf07, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1139 | `0x437566` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 1140 | `0x437566` | **COPY** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4)` | Direct copy/assignment of a value |
| 1141 | `0x437566` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1142 | `0x437568` | **CALL** | `` | `(ram, 0x423790, 8), (stack, 0x4, 4)` | Direct function call |
| 1143 | `0x437568` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xe99, 4)` | Indirect effect: value implicitly modified thro... |
| 1144 | `0x437568` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xe99, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1145 | `0x43757a` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 1146 | `0x43757a` | **COPY** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4)` | Direct copy/assignment of a value |
| 1147 | `0x43757a` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1148 | `0x437591` | **INT_ADD** | `(unique, 0x10000df4, 4)` | `(stack, 0x4, 4), (const, 0x3f0, 4)` | Integer addition |
| 1149 | `0x437591` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1150 | `0x437591` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000df4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1151 | `0x437598` | **INT_ADD** | `(unique, 0x10000df8, 4)` | `(stack, 0x4, 4), (const, 0x3ec, 4)` | Integer addition |
| 1152 | `0x437598` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1153 | `0x437598` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000df8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1154 | `0x4375a2` | **CALL** | `` | `(ram, 0x428be0, 8), (stack, 0x4, 4), (unique, 0x17200, 4)...` | Direct function call |
| 1155 | `0x4375a2` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1063, 4)` | Indirect effect: value implicitly modified thro... |
| 1156 | `0x4375a2` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1063, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1157 | `0x4375b4` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x14, 4), (const, 0x0, 1)` | Store value to memory address |
| 1158 | `0x4375b4` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x107d, 4)` | Indirect effect: value implicitly modified thro... |
| 1159 | `0x4375b4` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x107d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1160 | `0x4375be` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 1161 | `0x4375be` | **COPY** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4)` | Direct copy/assignment of a value |
| 1162 | `0x4375be` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1163 | `0x4375e0` | **CALL** | `` | `(ram, 0x428de0, 8), (stack, 0x4, 4), (stack, 0x8, 4), (st...` | Direct function call |
| 1164 | `0x4375e0` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xedc, 4)` | Indirect effect: value implicitly modified thro... |
| 1165 | `0x4375e0` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xedc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1166 | `0x4375f2` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 1167 | `0x4375f2` | **COPY** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4)` | Direct copy/assignment of a value |
| 1168 | `0x4375f2` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1169 | `0x437614` | **CALL** | `` | `(ram, 0x429090, 8), (stack, 0x4, 4), (stack, 0x8, 4), (st...` | Direct function call |
| 1170 | `0x437614` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified thro... |
| 1171 | `0x437614` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1172 | `0x437626` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 1173 | `0x437626` | **COPY** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4)` | Direct copy/assignment of a value |
| 1174 | `0x437626` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1175 | `0x437645` | **INT_ADD** | `(unique, 0x10000d94, 4)` | `(stack, 0x4, 4), (const, 0x3f0, 4)` | Integer addition |
| 1176 | `0x437645` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1177 | `0x437645` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000d94, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1178 | `0x43764c` | **INT_ADD** | `(unique, 0x10000d98, 4)` | `(stack, 0x4, 4), (const, 0x3ec, 4)` | Integer addition |
| 1179 | `0x43764c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1180 | `0x43764c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000d98, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1181 | `0x437658` | **CALL** | `` | `(ram, 0x433280, 8), (stack, 0x4, 4), (const, 0x0, 4), (un...` | Direct function call |
| 1182 | `0x437658` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xe6e, 4)` | Indirect effect: value implicitly modified thro... |
| 1183 | `0x437658` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xe6e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1184 | `0x43766a` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 1185 | `0x43766a` | **COPY** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4)` | Direct copy/assignment of a value |
| 1186 | `0x43766a` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1187 | `0x43766b` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffffdc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1188 | `0x437675` | **CALL** | `(unique, 0x10000d8c, 4)` | `(ram, 0x56e010, 8), (unique, 0x7f00, 4), (const, 0xffffff...` | Direct function call |
| 1189 | `0x437675` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xdd2, 4)` | Indirect effect: value implicitly modified thro... |
| 1190 | `0x437675` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xdd2, 4)` | Indirect effect: value implicitly modified thro... |
| 1191 | `0x437675` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000d8c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1192 | `0x43769f` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1193 | `0x4376a9` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e010, 8), (unique, 0x7f00, 4), (const, 0xffffff...` | Direct function call |
| 1194 | `0x4376a9` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xdff, 4)` | Indirect effect: value implicitly modified thro... |
| 1195 | `0x4376a9` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xdff, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1196 | `0x4376ae` | **INT_ADD** | `(unique, 0x10000d90, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| 1197 | `0x4376ae` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1198 | `0x4376ae` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000d90, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1199 | `0x4376b1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 1200 | `0x4376bb` | **CALL** | `` | `(ram, 0x433280, 8), (stack, 0x4, 4), (const, 0x0, 4), (un...` | Direct function call |
| 1201 | `0x4376bb` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xe1c, 4)` | Indirect effect: value implicitly modified thro... |
| 1202 | `0x4376bb` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xe1c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1203 | `0x4376cd` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 1204 | `0x4376cd` | **COPY** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4)` | Direct copy/assignment of a value |
| 1205 | `0x4376cd` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1206 | `0x4376ef` | **CALL** | `` | `(ram, 0x422b20, 8), (stack, 0x4, 4), (stack, 0x8, 4), (st...` | Direct function call |
| 1207 | `0x4376ef` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xda2, 4)` | Indirect effect: value implicitly modified thro... |
| 1208 | `0x4376ef` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xda2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1209 | `0x437701` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 1210 | `0x437701` | **COPY** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4)` | Direct copy/assignment of a value |
| 1211 | `0x437701` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1212 | `0x437710` | **INT_ADD** | `(unique, 0x10000d38, 4)` | `(stack, 0x4, 4), (const, 0x41c, 4)` | Integer addition |
| 1213 | `0x437710` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1214 | `0x437710` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000d38, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1215 | `0x437727` | **INT_ADD** | `(unique, 0x10000d3c, 4)` | `(unique, 0x17200, 4), (const, 0x22, 4)` | Integer addition |
| 1216 | `0x437727` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1217 | `0x437727` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 1218 | `0x437727` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000d3c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1219 | `0x43772c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 1220 | `0x43772c` | **PTRSUB** | `(unique, 0x10000ba9, 4)` | `(const, 0x0, 4), (const, 0xa9b0c8, 4)` | Pointer subtraction or struct field offset access |
| 1221 | `0x43772c` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000ba9, 4), (register, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1222 | `0x437733` | **INT_ADD** | `(unique, 0x10000d40, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 1223 | `0x437733` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1224 | `0x437733` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000d40, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1225 | `0x437736` | **INT_ADD** | `(unique, 0x10000d44, 4)` | `(stack, 0x4, 4), (const, 0x22, 4)` | Integer addition |
| 1226 | `0x437736` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1227 | `0x437736` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 1228 | `0x437736` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000d44, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1229 | `0x43773a` | **INT_ADD** | `(unique, 0x10000d48, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 1230 | `0x43773a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1231 | `0x43773a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000d48, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1232 | `0x43773d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 1233 | `0x43773d` | **PTRSUB** | `(unique, 0x10000bad, 4)` | `(const, 0x0, 4), (const, 0xa9b0c8, 4)` | Pointer subtraction or struct field offset access |
| 1234 | `0x43773d` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000bad, 4), (register, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1235 | `0x437744` | **INT_ADD** | `(unique, 0x10000d4c, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 1236 | `0x437744` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1237 | `0x437744` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000d4c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1238 | `0x437747` | **INT_ADD** | `(unique, 0x10000d50, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 1239 | `0x437747` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1240 | `0x437747` | **FLOAT_ADD** | `(unique, 0x1000094d, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 1241 | `0x437747` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000d50, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1242 | `0x43774a` | **FLOAT_ADD** | `(unique, 0x10000951, 4)` | `(unique, 0x1000094d, 4), (const, 0x40e00000, 4)` | Floating-point addition |
| | | | | | |
| 1243 | `0x437750` | **FLOAT_NEG** | `(unique, 0x10000955, 4)` | `(unique, 0x10000951, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 1244 | `0x437752` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 1245 | `0x437752` | **MULTIEQUAL** | `(unique, 0x10000959, 4)` | `(unique, 0x1000095d, 4), (unique, 0x10000955, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1246 | `0x437756` | **COPY** | `(stack, 0xfffffffffffffef4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1247 | `0x437758` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4), (unique, 0x1720...` | SSA phi-node: merge values from multiple contro... |
| 1248 | `0x437758` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (unique, 0x10000b89, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 1249 | `0x437758` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(unique, 0x10000959, 4), (stack, 0xfffffffffffffef8, 4), ...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1250 | `0x43775a` | **CALL** | `` | `(ram, 0x4336d0, 8), (stack, 0x4, 4), (register, 0x0, 4), ...` | Direct function call |
| 1251 | `0x43775a` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xc6d, 4)` | Indirect effect: value implicitly modified thro... |
| 1252 | `0x43775a` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xc6d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1253 | `0x43776c` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 1254 | `0x43776c` | **COPY** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4)` | Direct copy/assignment of a value |
| 1255 | `0x43776c` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1256 | `0x43777b` | **INT_ADD** | `(unique, 0x10000d1c, 4)` | `(stack, 0x4, 4), (const, 0x41c, 4)` | Integer addition |
| 1257 | `0x43777b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1258 | `0x43777b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000d1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1259 | `0x437792` | **INT_ADD** | `(unique, 0x10000d20, 4)` | `(unique, 0x17200, 4), (const, 0x22, 4)` | Integer addition |
| 1260 | `0x437792` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1261 | `0x437792` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 1262 | `0x437792` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000d20, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1263 | `0x437797` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 1264 | `0x437797` | **PTRSUB** | `(unique, 0x10000ba1, 4)` | `(const, 0x0, 4), (const, 0xa9b0c8, 4)` | Pointer subtraction or struct field offset access |
| 1265 | `0x437797` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000ba1, 4), (register, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1266 | `0x43779e` | **INT_ADD** | `(unique, 0x10000d24, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 1267 | `0x43779e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1268 | `0x43779e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000d24, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1269 | `0x4377a1` | **INT_ADD** | `(unique, 0x10000d28, 4)` | `(stack, 0x4, 4), (const, 0x22, 4)` | Integer addition |
| 1270 | `0x4377a1` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1271 | `0x4377a1` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 1272 | `0x4377a1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000d28, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1273 | `0x4377a5` | **INT_ADD** | `(unique, 0x10000d2c, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 1274 | `0x4377a5` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1275 | `0x4377a5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000d2c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1276 | `0x4377a8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 1277 | `0x4377a8` | **PTRSUB** | `(unique, 0x10000ba5, 4)` | `(const, 0x0, 4), (const, 0xa9b0c8, 4)` | Pointer subtraction or struct field offset access |
| 1278 | `0x4377a8` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000ba5, 4), (register, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1279 | `0x4377af` | **INT_ADD** | `(unique, 0x10000d30, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 1280 | `0x4377af` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1281 | `0x4377af` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000d30, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1282 | `0x4377b2` | **INT_ADD** | `(unique, 0x10000d34, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 1283 | `0x4377b2` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1284 | `0x4377b2` | **FLOAT_ADD** | `(unique, 0x10000965, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 1285 | `0x4377b2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000d34, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1286 | `0x4377b5` | **FLOAT_ADD** | `(unique, 0x1000095d, 4)` | `(unique, 0x10000965, 4), (const, 0x40e00000, 4)` | Floating-point addition |
| | | | | | |
| 1287 | `0x4377bb` | **BRANCH** | `` | `(ram, 0x437752, 1)` | Unconditional jump to target address |
| | | | | | |
| 1288 | `0x4377cb` | **INT_ADD** | `(unique, 0x10000d70, 4)` | `(stack, 0x4, 4), (const, 0x41c, 4)` | Integer addition |
| 1289 | `0x4377cb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1290 | `0x4377cb` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000d70, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1291 | `0x4377e2` | **INT_ADD** | `(unique, 0x10000d74, 4)` | `(unique, 0x17200, 4), (const, 0x22, 4)` | Integer addition |
| 1292 | `0x4377e2` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1293 | `0x4377e2` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 1294 | `0x4377e2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000d74, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1295 | `0x4377e7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 1296 | `0x4377e7` | **PTRSUB** | `(unique, 0x10000bb9, 4)` | `(const, 0x0, 4), (const, 0xa9b0c8, 4)` | Pointer subtraction or struct field offset access |
| 1297 | `0x4377e7` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000bb9, 4), (register, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1298 | `0x4377ee` | **INT_ADD** | `(unique, 0x10000d78, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 1299 | `0x4377ee` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1300 | `0x4377ee` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000d78, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1301 | `0x4377f1` | **INT_ADD** | `(unique, 0x10000d7c, 4)` | `(stack, 0x4, 4), (const, 0x22, 4)` | Integer addition |
| 1302 | `0x4377f1` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1303 | `0x4377f1` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 1304 | `0x4377f1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000d7c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1305 | `0x4377f5` | **INT_ADD** | `(unique, 0x10000d80, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer addition |
| 1306 | `0x4377f5` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1307 | `0x4377f5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000d80, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1308 | `0x4377f8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 1309 | `0x4377f8` | **PTRSUB** | `(unique, 0x10000bbd, 4)` | `(const, 0x0, 4), (const, 0xa9b0c8, 4)` | Pointer subtraction or struct field offset access |
| 1310 | `0x4377f8` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000bbd, 4), (register, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1311 | `0x4377ff` | **INT_ADD** | `(unique, 0x10000d84, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 1312 | `0x4377ff` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1313 | `0x4377ff` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000d84, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1314 | `0x437802` | **COPY** | `(stack, 0xfffffffffffffef8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1315 | `0x437805` | **INT_ADD** | `(unique, 0x10000d88, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer addition |
| 1316 | `0x437805` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1317 | `0x437805` | **FLOAT_ADD** | `(unique, 0x10000b6d, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 1318 | `0x437805` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000d88, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1319 | `0x437808` | **FLOAT_ADD** | `(unique, 0x10000b71, 4)` | `(unique, 0x10000b6d, 4), (ram, 0x858ca0, 4)` | Floating-point addition |
| | | | | | |
| 1320 | `0x43780e` | **FLOAT_NEG** | `(unique, 0x10000b75, 4)` | `(unique, 0x10000b71, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 1321 | `0x437813` | **BRANCH** | `` | `(ram, 0x437758, 1)` | Unconditional jump to target address |
| | | | | | |
| 1322 | `0x437826` | **INT_ADD** | `(unique, 0x10000d54, 4)` | `(stack, 0x4, 4), (const, 0x41c, 4)` | Integer addition |
| 1323 | `0x437826` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1324 | `0x437826` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000d54, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1325 | `0x43783d` | **INT_ADD** | `(unique, 0x10000d58, 4)` | `(unique, 0x17200, 4), (const, 0x22, 4)` | Integer addition |
| 1326 | `0x43783d` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1327 | `0x43783d` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 1328 | `0x43783d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000d58, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1329 | `0x437842` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 1330 | `0x437842` | **PTRSUB** | `(unique, 0x10000bb1, 4)` | `(const, 0x0, 4), (const, 0xa9b0c8, 4)` | Pointer subtraction or struct field offset access |
| 1331 | `0x437842` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000bb1, 4), (register, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1332 | `0x437849` | **INT_ADD** | `(unique, 0x10000d5c, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 1333 | `0x437849` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1334 | `0x437849` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000d5c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1335 | `0x43784c` | **INT_ADD** | `(unique, 0x10000d60, 4)` | `(stack, 0x4, 4), (const, 0x22, 4)` | Integer addition |
| 1336 | `0x43784c` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1337 | `0x43784c` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 1338 | `0x43784c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000d60, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1339 | `0x437850` | **INT_ADD** | `(unique, 0x10000d64, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer addition |
| 1340 | `0x437850` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1341 | `0x437850` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000d64, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1342 | `0x437853` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 1343 | `0x437853` | **PTRSUB** | `(unique, 0x10000bb5, 4)` | `(const, 0x0, 4), (const, 0xa9b0c8, 4)` | Pointer subtraction or struct field offset access |
| 1344 | `0x437853` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000bb5, 4), (register, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1345 | `0x43785a` | **INT_ADD** | `(unique, 0x10000d68, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 1346 | `0x43785a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1347 | `0x43785a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000d68, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1348 | `0x43785d` | **COPY** | `(stack, 0xfffffffffffffef8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1349 | `0x437860` | **INT_ADD** | `(unique, 0x10000d6c, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer addition |
| 1350 | `0x437860` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1351 | `0x437860` | **FLOAT_ADD** | `(unique, 0x10000b85, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 1352 | `0x437860` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000d6c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1353 | `0x437863` | **FLOAT_ADD** | `(unique, 0x10000b89, 4)` | `(unique, 0x10000b85, 4), (ram, 0x858ca0, 4)` | Floating-point addition |
| | | | | | |
| 1354 | `0x43786c` | **BRANCH** | `` | `(ram, 0x437758, 1)` | Unconditional jump to target address |
| | | | | | |
| 1355 | `0x437872` | **CALL** | `` | `(ram, 0x429780, 8), (stack, 0x4, 4)` | Direct function call |
| 1356 | `0x437872` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified thro... |
| 1357 | `0x437872` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1358 | `0x437884` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 1359 | `0x437884` | **COPY** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4)` | Direct copy/assignment of a value |
| 1360 | `0x437884` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1361 | `0x437886` | **CALL** | `` | `(ram, 0x423000, 8), (stack, 0x4, 4)` | Direct function call |
| 1362 | `0x437886` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xb64, 4)` | Indirect effect: value implicitly modified thro... |
| 1363 | `0x437886` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xb64, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1364 | `0x437898` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 1365 | `0x437898` | **COPY** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4)` | Direct copy/assignment of a value |
| 1366 | `0x437898` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1367 | `0x43789a` | **CALL** | `` | `(ram, 0x4237f0, 8), (stack, 0x4, 4)` | Direct function call |
| 1368 | `0x43789a` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xb39, 4)` | Indirect effect: value implicitly modified thro... |
| 1369 | `0x43789a` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xb39, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1370 | `0x4378ac` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 1371 | `0x4378ac` | **COPY** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4)` | Direct copy/assignment of a value |
| 1372 | `0x4378ac` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1373 | `0x4378ae` | **CALL** | `` | `(ram, 0x423880, 8), (stack, 0x4, 4)` | Direct function call |
| 1374 | `0x4378ae` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x346, 4)` | Indirect effect: value implicitly modified thro... |
| 1375 | `0x4378ae` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x346, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1376 | `0x4378c0` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 1377 | `0x4378c0` | **COPY** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4)` | Direct copy/assignment of a value |
| 1378 | `0x4378c0` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1379 | `0x4378c2` | **CALL** | `` | `(ram, 0x4238e0, 8), (stack, 0x4, 4)` | Direct function call |
| 1380 | `0x4378c2` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x31b, 4)` | Indirect effect: value implicitly modified thro... |
| 1381 | `0x4378c2` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x31b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1382 | `0x4378d4` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 1383 | `0x4378d4` | **COPY** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4)` | Direct copy/assignment of a value |
| 1384 | `0x4378d4` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1385 | `0x4378d6` | **CALL** | `` | `(ram, 0x42f3c0, 8), (stack, 0x4, 4)` | Direct function call |
| 1386 | `0x4378d6` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x371, 4)` | Indirect effect: value implicitly modified thro... |
| 1387 | `0x4378d6` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x371, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1388 | `0x4378e8` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 1389 | `0x4378e8` | **COPY** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4)` | Direct copy/assignment of a value |
| 1390 | `0x4378e8` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1391 | `0x4378ea` | **CALL** | `` | `(ram, 0x42a730, 8), (stack, 0x4, 4)` | Direct function call |
| 1392 | `0x4378ea` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xb0e, 4)` | Indirect effect: value implicitly modified thro... |
| 1393 | `0x4378ea` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xb0e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1394 | `0x4378fc` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 1395 | `0x4378fc` | **COPY** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4)` | Direct copy/assignment of a value |
| 1396 | `0x4378fc` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1397 | `0x4378fe` | **CALL** | `` | `(ram, 0x42a750, 8), (stack, 0x4, 4)` | Direct function call |
| 1398 | `0x4378fe` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xab8, 4)` | Indirect effect: value implicitly modified thro... |
| 1399 | `0x4378fe` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xab8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1400 | `0x437910` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 1401 | `0x437910` | **COPY** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4)` | Direct copy/assignment of a value |
| 1402 | `0x437910` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1403 | `0x437912` | **CALL** | `` | `(ram, 0x42aad0, 8), (stack, 0x4, 4)` | Direct function call |
| 1404 | `0x437912` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xae3, 4)` | Indirect effect: value implicitly modified thro... |
| 1405 | `0x437912` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xae3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1406 | `0x437924` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 1407 | `0x437924` | **COPY** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4)` | Direct copy/assignment of a value |
| 1408 | `0x437924` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1409 | `0x437926` | **CALL** | `` | `(ram, 0x42acb0, 8), (stack, 0x4, 4)` | Direct function call |
| 1410 | `0x437926` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xa8d, 4)` | Indirect effect: value implicitly modified thro... |
| 1411 | `0x437926` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xa8d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1412 | `0x437938` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 1413 | `0x437938` | **COPY** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4)` | Direct copy/assignment of a value |
| 1414 | `0x437938` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1415 | `0x43795a` | **CALL** | `` | `(ram, 0x433ea0, 8), (stack, 0x4, 4), (stack, 0x8, 4), (st...` | Direct function call |
| 1416 | `0x43795a` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x78d, 4)` | Indirect effect: value implicitly modified thro... |
| 1417 | `0x43795a` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x78d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1418 | `0x43796c` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 1419 | `0x43796c` | **COPY** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4)` | Direct copy/assignment of a value |
| 1420 | `0x43796c` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| | | | | | |

---

[Next part →](pcode_3.md)