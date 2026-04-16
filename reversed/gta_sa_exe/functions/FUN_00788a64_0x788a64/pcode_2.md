_Part 2 of 2_ | [Previous part](pcode.md)

---

| 663 | `0x788eeb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 664 | `0x788eed` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 665 | `0x788eed` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| | | | | | |
| 666 | `0x788eef` | **CBRANCH** | `` | `(ram, 0x788f04, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 667 | `0x788ef1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 668 | `0x788ef1` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 669 | `0x788ef4` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 670 | `0x788ef4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| 671 | `0x788ef4` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 672 | `0x788ef7` | **CBRANCH** | `` | `(ram, 0x788f04, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 673 | `0x788ef9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 674 | `0x788ef9` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 675 | `0x788efc` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 676 | `0x788efc` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| 677 | `0x788efc` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 678 | `0x788eff` | **CBRANCH** | `` | `(ram, 0x788f04, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 679 | `0x788f01` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0x18, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 680 | `0x788f04` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1, 4)` | Integer addition |
| 681 | `0x788f04` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (stack, 0x18, 4), (stack, 0x18, 4), (un...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 682 | `0x788f07` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (stack, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 683 | `0x788f07` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 684 | `0x788f07` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 685 | `0x788f0a` | **INT_SUB** | `(unique, 0x100005c4, 4)` | `(unique, 0x100005c0, 4), (const, 0x1, 4)` | Integer subtraction |
| 686 | `0x788f0a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xa300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 687 | `0x788f0a` | **CAST** | `(unique, 0x100005c0, 4)` | `(stack, 0xffffffffffffffdc, 4)` | Type cast without changing bit representation |
| 688 | `0x788f0a` | **CAST** | `(unique, 0xa300, 4)` | `(unique, 0x100005c4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 689 | `0x788f0d` | **CBRANCH** | `` | `(ram, 0x788ed1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 690 | `0x788f0f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 691 | `0x788f13` | **CBRANCH** | `` | `(ram, 0x788ff4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 692 | `0x788f1c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x10, 4)` | Load value from memory address |
| | | | | | |
| 693 | `0x788f1e` | **INT_ADD** | `(unique, 0x100005c8, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x14, 4)` | Integer addition |
| 694 | `0x788f1e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 695 | `0x788f1e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005c8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 696 | `0x788f21` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 697 | `0x788f21` | **INT_ADD** | `(unique, 0x100005cc, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 698 | `0x788f21` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 699 | `0x788f21` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100005cc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 700 | `0x788f24` | **INT_ADD** | `(unique, 0x100005d0, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x60, 4)` | Integer addition |
| 701 | `0x788f24` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 702 | `0x788f24` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005d0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 703 | `0x788f27` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 704 | `0x788f27` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| | | | | | |
| 705 | `0x788f29` | **CBRANCH** | `` | `(ram, 0x788ff4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 706 | `0x788f2f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 707 | `0x788f2f` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 708 | `0x788f35` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 709 | `0x788f35` | **INT_ADD** | `(unique, 0x100005d4, 4)` | `(stack, 0xc, 4), (unique, 0x6a00, 4)` | Integer addition |
| 710 | `0x788f35` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 711 | `0x788f35` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100005d4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 712 | `0x788f38` | **INT_SUB** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (stack, 0x18, 4)` | Integer subtraction |
| | | | | | |
| 713 | `0x788f3e` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (stack, 0xffffffffffffffe0, 4)` | Integer addition |
| | | | | | |
| 714 | `0x788f41` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x4, 4)` | Integer multiplication |
| 715 | `0x788f41` | **INT_ADD** | `(unique, 0x100005d8, 4)` | `(stack, 0xc, 4), (unique, 0x6a00, 4)` | Integer addition |
| 716 | `0x788f41` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100005d8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 717 | `0x788f44` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 718 | `0x788f44` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Integer addition |
| | | | | | |
| 719 | `0x788f49` | **INT_LESS** | `(unique, 0x17f00, 1)` | `(register, 0x8, 4), (const, 0x5, 4)` | Unsigned integer less-than (<) |
| 720 | `0x788f49` | **CBRANCH** | `` | `(ram, 0x788ff4, 1), (unique, 0x17f00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 721 | `0x788f52` | **COPY** | `(stack, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 722 | `0x788f56` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffc8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 723 | `0x788f59` | **INT_SUB** | `(register, 0xc, 4)` | `(unique, 0x100005dc, 4), (unique, 0x100005e0, 4)` | Integer subtraction |
| 724 | `0x788f59` | **CAST** | `(unique, 0x100005dc, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 725 | `0x788f59` | **CAST** | `(unique, 0x100005e0, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 726 | `0x788f5b` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 727 | `0x788f5e` | **BRANCH** | `` | `(ram, 0x788f63, 1)` | Unconditional jump to target address |
| | | | | | |
| 728 | `0x788f63` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 729 | `0x788f63` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 730 | `0x788f63` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 731 | `0x788f63` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 732 | `0x788f63` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 733 | `0x788f63` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 734 | `0x788f63` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 735 | `0x788f63` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 736 | `0x788f66` | **INT_MULT** | `(register, 0x8, 4)` | `(stack, 0x18, 4), (const, 0x4, 4)` | Integer multiplication |
| | | | | | |
| 737 | `0x788f69` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x100005e4, 4)` | Direct copy/assignment of a value |
| 738 | `0x788f69` | **CAST** | `(unique, 0x100005e4, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 739 | `0x788f6c` | **PTRSUB** | `(unique, 0x100003b1, 4)` | `(register, 0x10, 4), (const, 0xffffffc8, 4)` | Pointer subtraction or struct field offset access |
| 740 | `0x788f6c` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x100003b1, 4), (stack, 0x18, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 741 | `0x788f70` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 742 | `0x788f70` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 743 | `0x788f73` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x7400, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 744 | `0x788f76` | **CBRANCH** | `` | `(ram, 0x788f9c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 745 | `0x788f7b` | **INT_ADD** | `(register, 0xc, 4)` | `(stack, 0xffffffffffffffe0, 4), (register, 0x8, 4)` | Integer addition |
| | | | | | |
| 746 | `0x788f7d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 747 | `0x788f7d` | **PTRSUB** | `(unique, 0x100003c1, 4)` | `(register, 0x10, 4), (const, 0xffffffc8, 4)` | Pointer subtraction or struct field offset access |
| 748 | `0x788f7d` | **INT_ADD** | `(unique, 0x100005ec, 4)` | `(unique, 0x100005e8, 4), (register, 0xc, 4)` | Integer addition |
| 749 | `0x788f7d` | **CAST** | `(unique, 0x100005e8, 4)` | `(unique, 0x100003c1, 4)` | Type cast without changing bit representation |
| 750 | `0x788f7d` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100005ec, 4)` | Type cast without changing bit representation |
| | | | | | |
| 751 | `0x788f81` | **INT_ADD** | `(unique, 0x100005f0, 4)` | `(unique, 0x10000428, 4), (const, 0x14, 4)` | Integer addition |
| 752 | `0x788f81` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 753 | `0x788f81` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005f0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 754 | `0x788f84` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 755 | `0x788f84` | **INT_ADD** | `(unique, 0x100005f4, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 756 | `0x788f84` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 757 | `0x788f84` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100005f4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 758 | `0x788f87` | **INT_ADD** | `(unique, 0x100005f8, 4)` | `(unique, 0x10000428, 4), (const, 0x60, 4)` | Integer addition |
| 759 | `0x788f87` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 760 | `0x788f87` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005f8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 761 | `0x788f8a` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 762 | `0x788f8a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| | | | | | |
| 763 | `0x788f8c` | **CBRANCH** | `` | `(ram, 0x788f9c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 764 | `0x788f8e` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 765 | `0x788f8e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| 766 | `0x788f8e` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 767 | `0x788f91` | **CBRANCH** | `` | `(ram, 0x788f9c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 768 | `0x788f96` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (const, 0x1, 4)` | Store value to memory address |
| 769 | `0x788f96` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x6b0, 4)` | Indirect effect: value implicitly modified thro... |
| 770 | `0x788f96` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x6b0, 4)` | Indirect effect: value implicitly modified thro... |
| 771 | `0x788f96` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x6b0, 4)` | Indirect effect: value implicitly modified thro... |
| 772 | `0x788f96` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x6b0, 4)` | Indirect effect: value implicitly modified thro... |
| 773 | `0x788f96` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x6b0, 4)` | Indirect effect: value implicitly modified thro... |
| 774 | `0x788f96` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x6b0, 4)` | Indirect effect: value implicitly modified thro... |
| 775 | `0x788f96` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x6b0, 4)` | Indirect effect: value implicitly modified thro... |
| 776 | `0x788f96` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x6b0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 777 | `0x788f9c` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0x18, 4), (const, 0x1, 4)` | Integer addition |
| 778 | `0x788f9c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 779 | `0x788f9c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 780 | `0x788f9c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 781 | `0x788f9c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 782 | `0x788f9c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 783 | `0x788f9c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 784 | `0x788f9c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 785 | `0x788f9c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 786 | `0x788fa2` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0xa300, 4), (stack, 0x8, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 787 | `0x788fa5` | **CBRANCH** | `` | `(ram, 0x788f60, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 788 | `0x788fa7` | **COPY** | `(stack, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 789 | `0x788fab` | **INT_ADD** | `(unique, 0x100005fc, 4)` | `(unique, 0x10000428, 4), (const, 0x8, 4)` | Integer addition |
| 790 | `0x788fab` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 791 | `0x788fab` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 792 | `0x788fab` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005fc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 793 | `0x788faf` | **CBRANCH** | `` | `(ram, 0x788fe5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 794 | `0x788fb1` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 795 | `0x788fb4` | **INT_ADD** | `(unique, 0x10000600, 4)` | `(unique, 0x10000428, 4), (const, 0x14, 4)` | Integer addition |
| 796 | `0x788fb4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 797 | `0x788fb4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 798 | `0x788fb7` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(stack, 0x18, 4), (const, 0x4, 4)` | Integer multiplication |
| 799 | `0x788fb7` | **INT_ADD** | `(unique, 0x10000604, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 800 | `0x788fb7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 801 | `0x788fb7` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000604, 4)` | Type cast without changing bit representation |
| | | | | | |
| 802 | `0x788fba` | **INT_ADD** | `(unique, 0x10000608, 4)` | `(unique, 0x10000428, 4), (const, 0x60, 4)` | Integer addition |
| 803 | `0x788fba` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 804 | `0x788fba` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000608, 4)` | Type cast without changing bit representation |
| | | | | | |
| 805 | `0x788fbd` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 806 | `0x788fbd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| | | | | | |
| 807 | `0x788fbf` | **CBRANCH** | `` | `(ram, 0x788fda, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 808 | `0x788fc1` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 809 | `0x788fc1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| 810 | `0x788fc1` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 811 | `0x788fc4` | **CBRANCH** | `` | `(ram, 0x788fda, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 812 | `0x788fc9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 813 | `0x788fc9` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 814 | `0x788fcc` | **INT_ADD** | `(unique, 0x1000060c, 4)` | `(unique, 0x10000428, 4), (const, 0x14, 4)` | Integer addition |
| 815 | `0x788fcc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 816 | `0x788fcc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000060c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 817 | `0x788fd2` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(stack, 0x18, 4), (const, 0x4, 4)` | Integer multiplication |
| 818 | `0x788fd2` | **INT_ADD** | `(unique, 0x10000610, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 819 | `0x788fd2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 820 | `0x788fd2` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000610, 4)` | Type cast without changing bit representation |
| | | | | | |
| 821 | `0x788fd5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| | | | | | |
| 822 | `0x788fd7` | **INT_ADD** | `(unique, 0x10000614, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer addition |
| 823 | `0x788fd7` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 824 | `0x788fd7` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (unique, 0x17200, 4)` | Integer addition |
| 825 | `0x788fd7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 826 | `0x788fd7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000614, 4)` | Type cast without changing bit representation |
| | | | | | |
| 827 | `0x788fda` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0x18, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 828 | `0x788fe0` | **INT_ADD** | `(unique, 0x10000618, 4)` | `(unique, 0x10000428, 4), (const, 0x8, 4)` | Integer addition |
| 829 | `0x788fe0` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 830 | `0x788fe0` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0xa300, 4), (unique, 0xa300, 4)` | Unsigned integer less-than (<) |
| 831 | `0x788fe0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000618, 4)` | Type cast without changing bit representation |
| | | | | | |
| 832 | `0x788fe3` | **CBRANCH** | `` | `(ram, 0x788fb1, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 833 | `0x788fe5` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 834 | `0x788fe5` | **INT_ADD** | `(unique, 0x1000061c, 4)` | `(stack, 0xc, 4), (unique, 0x6a00, 4)` | Integer addition |
| 835 | `0x788fe5` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000061c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 836 | `0x788fe8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| | | | | | |
| 837 | `0x788fea` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 838 | `0x788fea` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (unique, 0x17200, 4)` | Integer addition |
| 839 | `0x788fea` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (unique, 0xa300, 4)` | Store value to memory address |
| | | | | | |
| 840 | `0x788fec` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (const, 0x0, 4)` | Store value to memory address |
| | | | | | |
| 841 | `0x788fef` | **BRANCH** | `` | `(ram, 0x789144, 1)` | Unconditional jump to target address |
| | | | | | |
| 842 | `0x788ff9` | **INT_AND** | `(register, 0x0, 4)` | `(stack, 0x18, 4), (const, 0xffffff, 4)` | Bitwise AND |
| | | | | | |
| 843 | `0x789000` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x10000000, 4)` | Bitwise OR |
| | | | | | |
| 844 | `0x789006` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x784f82, 8), (register, 0x0, 4), (const, 0xfffffff...` | Direct function call |
| 845 | `0x789006` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x821, 4)` | Indirect effect: value implicitly modified thro... |
| 846 | `0x789006` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0xa300, 4), (const, 0x821, 4)` | Indirect effect: value implicitly modified thro... |
| 847 | `0x789006` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x821, 4)` | Indirect effect: value implicitly modified thro... |
| 848 | `0x789006` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x821, 4)` | Indirect effect: value implicitly modified thro... |
| 849 | `0x789006` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x821, 4)` | Indirect effect: value implicitly modified thro... |
| 850 | `0x789006` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x821, 4)` | Indirect effect: value implicitly modified thro... |
| 851 | `0x789006` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x821, 4)` | Indirect effect: value implicitly modified thro... |
| 852 | `0x789006` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x821, 4)` | Indirect effect: value implicitly modified thro... |
| 853 | `0x789006` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x821, 4)` | Indirect effect: value implicitly modified thro... |
| 854 | `0x789006` | **COPY** | `(unique, 0x1000042c, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 855 | `0x78900b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| | | | | | |
| 856 | `0x78900e` | **CBRANCH** | `` | `(ram, 0x788cb3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 857 | `0x789017` | **INT_ADD** | `(unique, 0x10000620, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x18, 4)` | Integer addition |
| 858 | `0x789017` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 859 | `0x789017` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000620, 4)` | Type cast without changing bit representation |
| | | | | | |
| 860 | `0x78901a` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 861 | `0x78901a` | **INT_ADD** | `(unique, 0x10000624, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 862 | `0x78901a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 863 | `0x78901a` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000624, 4)` | Type cast without changing bit representation |
| | | | | | |
| 864 | `0x789022` | **CALL** | `` | `(ram, 0x7854e4, 8)` | Direct function call |
| 865 | `0x789022` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x83f, 4)` | Indirect effect: value implicitly modified thro... |
| 866 | `0x789022` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x83f, 4)` | Indirect effect: value implicitly modified thro... |
| 867 | `0x789022` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x83f, 4)` | Indirect effect: value implicitly modified thro... |
| 868 | `0x789022` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x83f, 4)` | Indirect effect: value implicitly modified thro... |
| 869 | `0x789022` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x83f, 4)` | Indirect effect: value implicitly modified thro... |
| 870 | `0x789022` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x83f, 4)` | Indirect effect: value implicitly modified thro... |
| 871 | `0x789022` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x83f, 4)` | Indirect effect: value implicitly modified thro... |
| 872 | `0x789022` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x83f, 4)` | Indirect effect: value implicitly modified thro... |
| 873 | `0x789022` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x83f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 874 | `0x78902a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x10, 4)` | Load value from memory address |
| | | | | | |
| 875 | `0x78902c` | **INT_ADD** | `(unique, 0x10000628, 4)` | `(unique, 0x1000042c, 4), (const, 0x14, 4)` | Integer addition |
| 876 | `0x78902c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 877 | `0x78902c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000628, 4)` | Type cast without changing bit representation |
| | | | | | |
| 878 | `0x78902f` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 879 | `0x78902f` | **INT_ADD** | `(unique, 0x1000062c, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 880 | `0x78902f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 881 | `0x78902f` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000062c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 882 | `0x789032` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 883 | `0x789037` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x10000630, 4)` | Direct copy/assignment of a value |
| 884 | `0x789037` | **CAST** | `(unique, 0x10000630, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 885 | `0x78903a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 886 | `0x78903a` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 887 | `0x78903d` | **LOAD** | `(unique, 0x10000634, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 888 | `0x78903d` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 889 | `0x78903d` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000634, 4)` | Type cast without changing bit representation |
| | | | | | |
| 890 | `0x789040` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 891 | `0x789046` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 892 | `0x789049` | **COPY** | `(register, 0xc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 893 | `0x78904b` | **COPY** | `(stack, 0x18, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| 894 | `0x78904b` | **COPY** | `(unique, 0x10000444, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 895 | `0x78904e` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 896 | `0x78904e` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000444, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 897 | `0x78904e` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 898 | `0x78904e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 899 | `0x78904e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 900 | `0x78904e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 901 | `0x78904e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 902 | `0x78904e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 903 | `0x78904e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 904 | `0x78904e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 905 | `0x78904e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 906 | `0x78904e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 907 | `0x789051` | **INT_ADD** | `(unique, 0x10000640, 4)` | `(unique, 0x10000638, 4), (unique, 0x1000063c, 4)` | Integer addition |
| 908 | `0x789051` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 909 | `0x789051` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 910 | `0x789051` | **CAST** | `(unique, 0x10000638, 4)` | `(stack, 0xfffffffffffffff0, 4)` | Type cast without changing bit representation |
| 911 | `0x789051` | **CAST** | `(unique, 0x1000063c, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 912 | `0x789051` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000640, 4)` | Type cast without changing bit representation |
| | | | | | |
| 913 | `0x789055` | **CBRANCH** | `` | `(ram, 0x789138, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 914 | `0x78905e` | **INT_ADD** | `(unique, 0x10000644, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x14, 4)` | Integer addition |
| 915 | `0x78905e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 916 | `0x78905e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000644, 4)` | Type cast without changing bit representation |
| | | | | | |
| 917 | `0x789061` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| | | | | | |
| 918 | `0x789063` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 919 | `0x789063` | **INT_ADD** | `(unique, 0x10000648, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 920 | `0x789063` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 921 | `0x789063` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000648, 4)` | Type cast without changing bit representation |
| | | | | | |
| 922 | `0x789069` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 923 | `0x789069` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffdc, 4), (unique, 0x1000064c, 4)` | Integer equality comparison (==) |
| 924 | `0x789069` | **CAST** | `(unique, 0x1000064c, 4)` | `(unique, 0xa300, 4)` | Type cast without changing bit representation |
| | | | | | |
| 925 | `0x78906b` | **CBRANCH** | `` | `(ram, 0x789138, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 926 | `0x789074` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 927 | `0x789074` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffe0, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| 928 | `0x789074` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 929 | `0x789077` | **CBRANCH** | `` | `(ram, 0x789138, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 930 | `0x789080` | **LOAD** | `(unique, 0x10000650, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 931 | `0x789080` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffec, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| 932 | `0x789080` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 933 | `0x789080` | **CAST** | `(unique, 0xa300, 4)` | `(unique, 0x10000650, 4)` | Type cast without changing bit representation |
| | | | | | |
| 934 | `0x789083` | **CBRANCH** | `` | `(ram, 0x789138, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 935 | `0x789093` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x4, 4)` | Integer multiplication |
| 936 | `0x789093` | **INT_ADD** | `(unique, 0x10000654, 4)` | `(stack, 0xc, 4), (unique, 0x6a00, 4)` | Integer addition |
| 937 | `0x789093` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000654, 4)` | Type cast without changing bit representation |
| | | | | | |
| 938 | `0x789099` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| | | | | | |
| 939 | `0x7890a2` | **INT_ADD** | `(unique, 0x10000658, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x60, 4)` | Integer addition |
| 940 | `0x7890a2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 941 | `0x7890a2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000658, 4)` | Type cast without changing bit representation |
| | | | | | |
| 942 | `0x7890a5` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x784f26, 8), (unique, 0x17200, 4), (stack, 0xfffff...` | Direct function call |
| 943 | `0x7890a5` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(unique, 0x6c00, 4), (const, 0x8f6, 4)` | Indirect effect: value implicitly modified thro... |
| 944 | `0x7890a5` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x8f6, 4)` | Indirect effect: value implicitly modified thro... |
| 945 | `0x7890a5` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x8f6, 4)` | Indirect effect: value implicitly modified thro... |
| 946 | `0x7890a5` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x8f6, 4)` | Indirect effect: value implicitly modified thro... |
| 947 | `0x7890a5` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x8f6, 4)` | Indirect effect: value implicitly modified thro... |
| 948 | `0x7890a5` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x8f6, 4)` | Indirect effect: value implicitly modified thro... |
| 949 | `0x7890a5` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x8f6, 4)` | Indirect effect: value implicitly modified thro... |
| 950 | `0x7890a5` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x8f6, 4)` | Indirect effect: value implicitly modified thro... |
| 951 | `0x7890a5` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x8f6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 952 | `0x7890aa` | **INT_ADD** | `(unique, 0x1000065c, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 953 | `0x7890aa` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 954 | `0x7890aa` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000065c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 955 | `0x7890ad` | **INT_ADD** | `(unique, 0x10000660, 4)` | `(register, 0xc, 4), (unique, 0x17200, 4)` | Integer addition |
| 956 | `0x7890ad` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (register, 0x0, 4)` | Store value to memory address |
| 957 | `0x7890ad` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000660, 4)` | Type cast without changing bit representation |
| | | | | | |
| 958 | `0x7890b0` | **INT_ADD** | `(unique, 0x10000664, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 959 | `0x7890b0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 960 | `0x7890b0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000664, 4)` | Type cast without changing bit representation |
| | | | | | |
| 961 | `0x7890b3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| | | | | | |
| 962 | `0x7890b5` | **INT_ADD** | `(unique, 0x10000668, 4)` | `(register, 0xc, 4), (unique, 0x17200, 4)` | Integer addition |
| 963 | `0x7890b5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 964 | `0x7890b5` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000668, 4)` | Type cast without changing bit representation |
| | | | | | |
| 965 | `0x7890b8` | **INT_ADD** | `(unique, 0x1000066c, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 966 | `0x7890b8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 967 | `0x7890b8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000066c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 968 | `0x7890bb` | **INT_ADD** | `(unique, 0x10000670, 4)` | `(register, 0xc, 4), (unique, 0x17200, 4)` | Integer addition |
| 969 | `0x7890bb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 970 | `0x7890bb` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000670, 4)` | Type cast without changing bit representation |
| | | | | | |
| 971 | `0x7890be` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 972 | `0x7890c1` | **CBRANCH** | `` | `(ram, 0x78911e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 973 | `0x7890d1` | **CALL** | `` | `(ram, 0x7857c5, 8)` | Direct function call |
| 974 | `0x7890d1` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x92d, 4)` | Indirect effect: value implicitly modified thro... |
| 975 | `0x7890d1` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x92d, 4)` | Indirect effect: value implicitly modified thro... |
| 976 | `0x7890d1` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x92d, 4)` | Indirect effect: value implicitly modified thro... |
| 977 | `0x7890d1` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x92d, 4)` | Indirect effect: value implicitly modified thro... |
| 978 | `0x7890d1` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x92d, 4)` | Indirect effect: value implicitly modified thro... |
| 979 | `0x7890d1` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x92d, 4)` | Indirect effect: value implicitly modified thro... |
| 980 | `0x7890d1` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x92d, 4)` | Indirect effect: value implicitly modified thro... |
| 981 | `0x7890d1` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x92d, 4)` | Indirect effect: value implicitly modified thro... |
| 982 | `0x7890d1` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x92d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 983 | `0x7890d6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| | | | | | |
| 984 | `0x7890d8` | **INT_ADD** | `(unique, 0x10000674, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 985 | `0x7890d8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 986 | `0x7890d8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000674, 4)` | Type cast without changing bit representation |
| | | | | | |
| 987 | `0x7890db` | **INT_ADD** | `(unique, 0x10000678, 4)` | `(register, 0xc, 4), (unique, 0x17200, 4)` | Integer addition |
| 988 | `0x7890db` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 989 | `0x7890db` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000678, 4)` | Type cast without changing bit representation |
| | | | | | |
| 990 | `0x7890e1` | **INT_ADD** | `(unique, 0x1000067c, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x14, 4)` | Integer addition |
| 991 | `0x7890e1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 992 | `0x7890e1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000067c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 993 | `0x7890e4` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 994 | `0x7890e4` | **INT_ADD** | `(unique, 0x10000680, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 995 | `0x7890e4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 996 | `0x7890e4` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000680, 4)` | Type cast without changing bit representation |
| | | | | | |
| 997 | `0x7890e7` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 998 | `0x7890e7` | **INT_ADD** | `(unique, 0x10000684, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 999 | `0x7890e7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 1000 | `0x7890e7` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000684, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1001 | `0x7890ea` | **INT_ADD** | `(unique, 0x10000688, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 1002 | `0x7890ea` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1003 | `0x7890ea` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000688, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1004 | `0x7890ed` | **INT_ADD** | `(unique, 0x1000068c, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 1005 | `0x7890ed` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 1006 | `0x7890ed` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000068c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1007 | `0x7890f3` | **INT_ADD** | `(unique, 0x10000690, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x14, 4)` | Integer addition |
| 1008 | `0x7890f3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1009 | `0x7890f3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000690, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1010 | `0x7890f6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| | | | | | |
| 1011 | `0x7890f8` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 1012 | `0x7890f8` | **INT_ADD** | `(unique, 0x10000694, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 1013 | `0x7890f8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 1014 | `0x7890f8` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000694, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1015 | `0x7890fb` | **INT_ADD** | `(unique, 0x10000698, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 1016 | `0x7890fb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1017 | `0x7890fb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000698, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1018 | `0x7890fe` | **INT_ADD** | `(unique, 0x1000069c, 4)` | `(register, 0xc, 4), (unique, 0x17200, 4)` | Integer addition |
| 1019 | `0x7890fe` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 1020 | `0x7890fe` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000069c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1021 | `0x789101` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 1022 | `0x789101` | **INT_ADD** | `(unique, 0x100006a0, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 1023 | `0x789101` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 1024 | `0x789101` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100006a0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1025 | `0x789104` | **INT_ADD** | `(unique, 0x100006a4, 4)` | `(unique, 0x17200, 4), (const, 0x20, 4)` | Integer addition |
| 1026 | `0x789104` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1027 | `0x789104` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006a4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1028 | `0x78910a` | **INT_ADD** | `(unique, 0x100006a8, 4)` | `(unique, 0x17200, 4), (const, 0x20, 4)` | Integer addition |
| 1029 | `0x78910a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 1030 | `0x78910a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006a8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1031 | `0x78910d` | **INT_ADD** | `(unique, 0x100006ac, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 1032 | `0x78910d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1033 | `0x78910d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006ac, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1034 | `0x789110` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| | | | | | |
| 1035 | `0x789112` | **INT_ADD** | `(unique, 0x100006b0, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x14, 4)` | Integer addition |
| 1036 | `0x789112` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1037 | `0x789112` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006b0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1038 | `0x789115` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 1039 | `0x789115` | **INT_ADD** | `(unique, 0x100006b4, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 1040 | `0x789115` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 1041 | `0x789115` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100006b4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1042 | `0x789118` | **INT_ADD** | `(unique, 0x100006b8, 4)` | `(register, 0xc, 4), (unique, 0x17200, 4)` | Integer addition |
| 1043 | `0x789118` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 1044 | `0x789118` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100006b8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1045 | `0x78911b` | **INT_ADD** | `(unique, 0x100006bc, 4)` | `(unique, 0x17200, 4), (const, 0x20, 4)` | Integer addition |
| 1046 | `0x78911b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 1047 | `0x78911b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006bc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1048 | `0x78911e` | **INT_ADD** | `(unique, 0x100006c0, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 1049 | `0x78911e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1050 | `0x78911e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1051 | `0x78911e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1052 | `0x78911e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1053 | `0x78911e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1054 | `0x78911e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1055 | `0x78911e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1056 | `0x78911e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1057 | `0x78911e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1058 | `0x78911e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1059 | `0x78911e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006c0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1060 | `0x789121` | **INT_ADD** | `(unique, 0x100006c4, 4)` | `(register, 0xc, 4), (unique, 0x17200, 4)` | Integer addition |
| 1061 | `0x789121` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 1062 | `0x789121` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100006c4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1063 | `0x789124` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x17200, 4)` | Store value to memory address |
| | | | | | |
| 1064 | `0x789129` | **INT_ADD** | `(unique, 0x100006d0, 4)` | `(unique, 0x100006c8, 4), (unique, 0x100006cc, 4)` | Integer addition |
| 1065 | `0x789129` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (const, 0x1, 4)` | Store value to memory address |
| 1066 | `0x789129` | **CAST** | `(unique, 0x100006c8, 4)` | `(stack, 0xfffffffffffffff0, 4)` | Type cast without changing bit representation |
| 1067 | `0x789129` | **CAST** | `(unique, 0x100006cc, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 1068 | `0x789129` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100006d0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1069 | `0x789133` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (stack, 0xffffffffffffffd8, 4)` | Load value from memory address |
| 1070 | `0x789133` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0x1, 4)` | Integer addition |
| 1071 | `0x789133` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xffffffffffffffd8, 4), (uniqu...` | Store value to memory address |
| | | | | | |
| 1072 | `0x789135` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 1073 | `0x789138` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4), (register, 0xc, 4...` | SSA phi-node: merge values from multiple contro... |
| 1074 | `0x789138` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1075 | `0x789138` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1076 | `0x789138` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1077 | `0x789138` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1078 | `0x789138` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1079 | `0x789138` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1080 | `0x789138` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1081 | `0x789138` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1082 | `0x789138` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1083 | `0x789138` | **PTRADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1084 | `0x78913b` | **INT_SUB** | `(unique, 0xa300, 4)` | `(stack, 0x18, 4), (const, 0x1, 4)` | Integer subtraction |
| 1085 | `0x78913b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xa300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1086 | `0x78913e` | **CBRANCH** | `` | `(ram, 0x78904e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1087 | `0x789144` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1, 4)` | Integer addition |
| 1088 | `0x789144` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0xa300, 4)` | Direct copy/assignment of a value |
| 1089 | `0x789144` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1090 | `0x789144` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1091 | `0x789144` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1092 | `0x789144` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1093 | `0x789144` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1094 | `0x789144` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1095 | `0x789144` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1096 | `0x78914a` | **PTRADD** | `(unique, 0xa300, 4)` | `(stack, 0x10, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1097 | `0x78914e` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0xa300, 4), (stack, 0x8, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 1098 | `0x789151` | **CBRANCH** | `` | `(ram, 0x788ea7, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1099 | `0x78915d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1100 | `0x78915f` | **CBRANCH** | `` | `(ram, 0x789176, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1101 | `0x789166` | **PTRSUB** | `(unique, 0x100003f5, 4)` | `(register, 0x10, 4), (const, 0xffffffb8, 4)` | Pointer subtraction or struct field offset access |
| 1102 | `0x789166` | **INT_SUB** | `(register, 0x4, 4)` | `(unique, 0x100006d4, 4), (unique, 0x100006d8, 4)` | Integer subtraction |
| 1103 | `0x789166` | **COPY** | `(unique, 0x10000430, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| 1104 | `0x789166` | **CAST** | `(unique, 0x100006d4, 4)` | `(unique, 0x100003f5, 4)` | Type cast without changing bit representation |
| 1105 | `0x789166` | **CAST** | `(unique, 0x100006d8, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1106 | `0x789168` | **INT_ADD** | `(unique, 0x100006e0, 4)` | `(unique, 0x100006dc, 4), (register, 0x4, 4)` | Integer addition |
| 1107 | `0x789168` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 1108 | `0x789168` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x10000430, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1109 | `0x789168` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(stack, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1110 | `0x789168` | **CAST** | `(unique, 0x100006dc, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 1111 | `0x789168` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100006e0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1112 | `0x78916b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 1113 | `0x78916b` | **PTRADD** | `(unique, 0x6c00, 4)` | `(stack, 0x4, 4), (unique, 0x17200, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1114 | `0x78916e` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (unique, 0x17200, 4)` | Store value to memory address |
| | | | | | |
| 1115 | `0x789170` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1116 | `0x789173` | **INT_SUB** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Integer subtraction |
| 1117 | `0x789173` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1118 | `0x789174` | **CBRANCH** | `` | `(ram, 0x789168, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1119 | `0x78917b` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 1120 | `0x78917b` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1121 | `0x78917b` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 1122 | `0x78917b` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 1123 | `0x78917b` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1124 | `0x78917b` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1125 | `0x78917b` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1126 | `0x78917b` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1127 | `0x78917d` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 1128 | `0x78917d` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 1129 | `0x78917d` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 1130 | `0x78917d` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 1131 | `0x78917d` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 1132 | `0x78917d` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 1133 | `0x78917d` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 1134 | `0x78917d` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_LESS** | Unsigned integer less-than (<) |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_SUB** | Integer subtraction |
| **STORE** | Store value to memory address |
| **BRANCH** | Unconditional jump to target address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_MULT** | Integer multiplication |
| **INT_AND** | Bitwise AND |
| **FLOAT_EQUAL** | Floating-point equality comparison |
| **INT_OR** | Bitwise OR |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |