_Part 2 of 2_ | [Previous part](pcode.md)

---

| | | | | | |
| 667 | `0x787156` | **PTRADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 668 | `0x787159` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 669 | `0x787159` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x0, 4), (unique, 0xa300, 4)` | Unsigned integer less-than (<) |
| 670 | `0x787159` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 671 | `0x78715f` | **CBRANCH** | `` | `(ram, 0x78714e, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| 672 | `0x78715f` | **COPY** | `(unique, 0x100003c8, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 673 | `0x787161` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 674 | `0x787161` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 675 | `0x787161` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(unique, 0x100003c0, 4), (unique, 0x100003c4, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 676 | `0x787161` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 677 | `0x787164` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 678 | `0x787164` | **INT_ADD** | `(unique, 0x10000548, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 679 | `0x787164` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 680 | `0x787164` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000548, 4)` | Type cast without changing bit representation |
| | | | | | |
| 681 | `0x78716a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 682 | `0x78716d` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 683 | `0x78716d` | **INT_ADD** | `(unique, 0x1000054c, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 684 | `0x78716d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 685 | `0x78716d` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000054c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 686 | `0x787170` | **INT_ADD** | `(unique, 0x10000550, 4)` | `(unique, 0x17200, 4), (const, 0x1c, 4)` | Integer addition |
| 687 | `0x787170` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 688 | `0x787170` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000550, 4)` | Type cast without changing bit representation |
| | | | | | |
| 689 | `0x787173` | **CBRANCH** | `` | `(ram, 0x7871bd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 690 | `0x787173` | **COPY** | `(unique, 0x100003bc, 4)` | `(stack, 0xffffffffffffffe4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 691 | `0x787178` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer equality comparison (==) |
| | | | | | |
| 692 | `0x78717a` | **CBRANCH** | `` | `(ram, 0x787184, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 693 | `0x78717f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer equality comparison (==) |
| | | | | | |
| 694 | `0x787182` | **CBRANCH** | `` | `(ram, 0x7871b1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 695 | `0x787184` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer equality comparison (==) |
| | | | | | |
| 696 | `0x787187` | **CBRANCH** | `` | `(ram, 0x78718e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 697 | `0x787189` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer equality comparison (==) |
| | | | | | |
| 698 | `0x78718c` | **CBRANCH** | `` | `(ram, 0x7871b8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 699 | `0x78718e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 700 | `0x787194` | **PTRADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (unique, 0x17200, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 701 | `0x787197` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0xc, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 702 | `0x78719a` | **INT_2COMP** | `(unique, 0x10000385, 4)` | `(unique, 0x17200, 4)` | Two's complement negation (unary minus) |
| 703 | `0x78719a` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x10000385, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 704 | `0x78719c` | **INT_LESS** | `(register, 0x200, 1)` | `(const, 0x1, 4), (unique, 0xa300, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 705 | `0x7871a6` | **CBRANCH** | `` | `(ram, 0x7870fb, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 706 | `0x7871b1` | **COPY** | `(register, 0xc, 4)` | `(const, 0x20000001, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 707 | `0x7871b6` | **BRANCH** | `` | `(ram, 0x7871bd, 1)` | Unconditional jump to target address |
| | | | | | |
| 708 | `0x7871b8` | **COPY** | `(register, 0xc, 4)` | `(const, 0x21000001, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 709 | `0x7871bd` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x100003bc, 4), (register, 0xc, 4), (register, 0...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 710 | `0x7871c0` | **CALL** | `` | `(ram, 0x7851ab, 8)` | Direct function call |
| 711 | `0x7871c0` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x9b2, 4)` | Indirect effect: value implicitly modified thro... |
| 712 | `0x7871c0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x9b2, 4)` | Indirect effect: value implicitly modified thro... |
| 713 | `0x7871c0` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x9b2, 4)` | Indirect effect: value implicitly modified thro... |
| 714 | `0x7871c0` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(register, 0x1c, 4), (const, 0x9b2, 4)` | Indirect effect: value implicitly modified thro... |
| 715 | `0x7871c0` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(unique, 0x17200, 4), (const, 0x9b2, 4)` | Indirect effect: value implicitly modified thro... |
| 716 | `0x7871c0` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x9b2, 4)` | Indirect effect: value implicitly modified thro... |
| 717 | `0x7871c0` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x17200, 4), (const, 0x9b2, 4)` | Indirect effect: value implicitly modified thro... |
| 718 | `0x7871c0` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x9b2, 4)` | Indirect effect: value implicitly modified thro... |
| 719 | `0x7871c0` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(register, 0xc, 4), (const, 0x9b2, 4)` | Indirect effect: value implicitly modified thro... |
| 720 | `0x7871c0` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(register, 0x0, 4), (const, 0x9b2, 4)` | Indirect effect: value implicitly modified thro... |
| 721 | `0x7871c0` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x9b2, 4)` | Indirect effect: value implicitly modified thro... |
| 722 | `0x7871c0` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x17200, 4), (const, 0x9b2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 723 | `0x7871cf` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x785202, 8), (register, 0xc, 4), (const, 0x2, 4), ...` | Direct function call |
| 724 | `0x7871cf` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x9c3, 4)` | Indirect effect: value implicitly modified thro... |
| 725 | `0x7871cf` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x9c3, 4)` | Indirect effect: value implicitly modified thro... |
| 726 | `0x7871cf` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x9c3, 4)` | Indirect effect: value implicitly modified thro... |
| 727 | `0x7871cf` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x9c3, 4)` | Indirect effect: value implicitly modified thro... |
| 728 | `0x7871cf` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x9c3, 4)` | Indirect effect: value implicitly modified thro... |
| 729 | `0x7871cf` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x9c3, 4)` | Indirect effect: value implicitly modified thro... |
| 730 | `0x7871cf` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x9c3, 4)` | Indirect effect: value implicitly modified thro... |
| 731 | `0x7871cf` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x9c3, 4)` | Indirect effect: value implicitly modified thro... |
| 732 | `0x7871cf` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x9c3, 4)` | Indirect effect: value implicitly modified thro... |
| 733 | `0x7871cf` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x9c3, 4)` | Indirect effect: value implicitly modified thro... |
| 734 | `0x7871cf` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x9c3, 4)` | Indirect effect: value implicitly modified thro... |
| 735 | `0x7871cf` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x9c3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 736 | `0x7871d4` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 737 | `0x7871d6` | **CBRANCH** | `` | `(ram, 0x78720c, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 738 | `0x7871de` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7854e4, 8), (stack, 0x4, 4)` | Direct function call |
| 739 | `0x7871de` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x9d8, 4)` | Indirect effect: value implicitly modified thro... |
| 740 | `0x7871de` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x9d8, 4)` | Indirect effect: value implicitly modified thro... |
| 741 | `0x7871de` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x9d8, 4)` | Indirect effect: value implicitly modified thro... |
| 742 | `0x7871de` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x9d8, 4)` | Indirect effect: value implicitly modified thro... |
| 743 | `0x7871de` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x9d8, 4)` | Indirect effect: value implicitly modified thro... |
| 744 | `0x7871de` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x9d8, 4)` | Indirect effect: value implicitly modified thro... |
| 745 | `0x7871de` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x9d8, 4)` | Indirect effect: value implicitly modified thro... |
| 746 | `0x7871de` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x9d8, 4)` | Indirect effect: value implicitly modified thro... |
| 747 | `0x7871de` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x9d8, 4)` | Indirect effect: value implicitly modified thro... |
| 748 | `0x7871de` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x9d8, 4)` | Indirect effect: value implicitly modified thro... |
| 749 | `0x7871de` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x9d8, 4)` | Indirect effect: value implicitly modified thro... |
| 750 | `0x7871de` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x9d8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 751 | `0x7871e3` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 752 | `0x7871e5` | **CBRANCH** | `` | `(ram, 0x78720c, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 753 | `0x7871ed` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xffffffffffffffa8, 4), (stack...` | Store value to memory address |
| | | | | | |
| 754 | `0x7871f7` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xffffffffffffffa0, 4), (uniqu...` | Store value to memory address |
| 755 | `0x7871f7` | **CAST** | `(unique, 0x10000554, 4)` | `(stack, 0xffffffffffffffe0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 756 | `0x787200` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffff98, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 757 | `0x787204` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100005...` | Store value to memory address |
| 758 | `0x787204` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x1, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| 759 | `0x787204` | **CAST** | `(unique, 0x10000558, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 760 | `0x787207` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x785f7c, 8), (unique, 0x6600, 4), (stack, 0x8, 4),...` | Direct function call |
| 761 | `0x787207` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xa0d, 4)` | Indirect effect: value implicitly modified thro... |
| 762 | `0x787207` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xa0d, 4)` | Indirect effect: value implicitly modified thro... |
| 763 | `0x787207` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xa0d, 4)` | Indirect effect: value implicitly modified thro... |
| 764 | `0x787207` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xa0d, 4)` | Indirect effect: value implicitly modified thro... |
| 765 | `0x787207` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xa0d, 4)` | Indirect effect: value implicitly modified thro... |
| 766 | `0x787207` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xa0d, 4)` | Indirect effect: value implicitly modified thro... |
| 767 | `0x787207` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xa0d, 4)` | Indirect effect: value implicitly modified thro... |
| 768 | `0x787207` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xa0d, 4)` | Indirect effect: value implicitly modified thro... |
| 769 | `0x787207` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xa0d, 4)` | Indirect effect: value implicitly modified thro... |
| 770 | `0x787207` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xa0d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 771 | `0x78720c` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 772 | `0x78720c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 773 | `0x78720c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 774 | `0x78720c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 775 | `0x78720c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 776 | `0x78720c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 777 | `0x78720c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 778 | `0x78720c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 779 | `0x78720c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 780 | `0x78720c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 781 | `0x78720c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 782 | `0x787211` | **CALL** | `` | `(ram, 0x7851da, 8)` | Direct function call |
| 783 | `0x787211` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xa13, 4)` | Indirect effect: value implicitly modified thro... |
| 784 | `0x787211` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xa13, 4)` | Indirect effect: value implicitly modified thro... |
| 785 | `0x787211` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xa13, 4)` | Indirect effect: value implicitly modified thro... |
| 786 | `0x787211` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xa13, 4)` | Indirect effect: value implicitly modified thro... |
| 787 | `0x787211` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xa13, 4)` | Indirect effect: value implicitly modified thro... |
| 788 | `0x787211` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xa13, 4)` | Indirect effect: value implicitly modified thro... |
| 789 | `0x787211` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xa13, 4)` | Indirect effect: value implicitly modified thro... |
| 790 | `0x787211` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xa13, 4)` | Indirect effect: value implicitly modified thro... |
| 791 | `0x787211` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xa13, 4)` | Indirect effect: value implicitly modified thro... |
| 792 | `0x787211` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xa13, 4)` | Indirect effect: value implicitly modified thro... |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_MULT** | Integer multiplication |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_AND** | Bitwise AND |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_OR** | Bitwise OR |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **STORE** | Store value to memory address |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **COPY** | Direct copy/assignment of a value |
| **INT_SLESS** | Signed integer less-than (<) |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **FLOAT_LESS** | Floating-point less-than |
| **FLOAT_NOTEQUAL** | Floating-point inequality comparison |
| **FLOAT_EQUAL** | Floating-point equality comparison |
| **INT_LESS** | Unsigned integer less-than (<) |
| **RETURN** | Return from current function |
| **INT_2COMP** | Two's complement negation (unary minus) |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRSUB** | Pointer subtraction or struct field offset access |