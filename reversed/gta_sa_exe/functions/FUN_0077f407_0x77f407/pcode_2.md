_Part 2 of 2_ | [Previous part](pcode.md)

---

| 679 | `0x77f8b1` | **CBRANCH** | `` | `(ram, 0x77f8ba, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 680 | `0x77f8b3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (const, 0x0, 4)` | Store value to memory address |
| 681 | `0x77f8b3` | **PTRSUB** | `(unique, 0x10000409, 4)` | `(register, 0x10, 4), (const, 0xffffffc4, 4)` | Pointer subtraction or struct field offset access |
| 682 | `0x77f8b3` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x10000409, 4), (register, 0x1c, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 683 | `0x77f8b8` | **BRANCH** | `` | `(ram, 0x77f8d3, 1)` | Unconditional jump to target address |
| | | | | | |
| 684 | `0x77f8bd` | **CALL** | `(unique, 0x100005cb, 4)` | `(ram, 0x824f34, 8)` | Direct function call |
| 685 | `0x77f8bd` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x95a, 4)` | Indirect effect: value implicitly modified thro... |
| 686 | `0x77f8bd` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x95a, 4)` | Indirect effect: value implicitly modified thro... |
| 687 | `0x77f8bd` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x95a, 4)` | Indirect effect: value implicitly modified thro... |
| 688 | `0x77f8bd` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x10000517, 4), (const, 0x95a, 4)` | Indirect effect: value implicitly modified thro... |
| 689 | `0x77f8bd` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x95a, 4)` | Indirect effect: value implicitly modified thro... |
| 690 | `0x77f8bd` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x95a, 4)` | Indirect effect: value implicitly modified thro... |
| 691 | `0x77f8bd` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x95a, 4)` | Indirect effect: value implicitly modified thro... |
| 692 | `0x77f8bd` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x95a, 4)` | Indirect effect: value implicitly modified thro... |
| 693 | `0x77f8bd` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x95a, 4)` | Indirect effect: value implicitly modified thro... |
| 694 | `0x77f8bd` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100005cb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 695 | `0x77f8c2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (register, 0x0, 4)` | Store value to memory address |
| 696 | `0x77f8c2` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 697 | `0x77f8c2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 698 | `0x77f8c2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 699 | `0x77f8c2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 700 | `0x77f8c2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x10000517, 4), (stack, 0xffffffffffffffe4, 4)` | SSA phi-node: merge values from multiple contro... |
| 701 | `0x77f8c2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 702 | `0x77f8c2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 703 | `0x77f8c2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 704 | `0x77f8c2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 705 | `0x77f8c2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 706 | `0x77f8c2` | **PTRSUB** | `(unique, 0x10000419, 4)` | `(register, 0x10, 4), (const, 0xffffffc4, 4)` | Pointer subtraction or struct field offset access |
| 707 | `0x77f8c2` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x10000419, 4), (register, 0x1c, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 708 | `0x77f8c6` | **BRANCH** | `` | `(ram, 0x77f8d3, 1)` | Unconditional jump to target address |
| 709 | `0x77f8c6` | **COPY** | `(unique, 0x1000050b, 4)` | `(stack, 0xffffffffffffffe4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 710 | `0x77f8ca` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 711 | `0x77f8cc` | **INT_ZEXT** | `(register, 0x4, 4)` | `(register, 0x206, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 712 | `0x77f8cf` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0x100005...` | Store value to memory address |
| 713 | `0x77f8cf` | **PTRSUB** | `(unique, 0x10000429, 4)` | `(register, 0x10, 4), (const, 0xffffffc4, 4)` | Pointer subtraction or struct field offset access |
| 714 | `0x77f8cf` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x10000429, 4), (register, 0x1c, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| 715 | `0x77f8cf` | **CAST** | `(unique, 0x100005c7, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 716 | `0x77f8d3` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer addition |
| 717 | `0x77f8d3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 718 | `0x77f8d3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 719 | `0x77f8d3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 720 | `0x77f8d3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x10000517, 4), (unique, 0x1000050b, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 721 | `0x77f8d3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 722 | `0x77f8d3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 723 | `0x77f8d3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 724 | `0x77f8d3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 725 | `0x77f8d3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 726 | `0x77f8d4` | **INT_ADD** | `(unique, 0x100005d3, 4)` | `(unique, 0x100005cf, 4), (const, 0x1, 4)` | Integer addition |
| 727 | `0x77f8d4` | **CAST** | `(unique, 0x100005cf, 4)` | `(stack, 0xffffffffffffffd8, 4)` | Type cast without changing bit representation |
| 728 | `0x77f8d4` | **CAST** | `(unique, 0xa300, 4)` | `(unique, 0x100005d3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 729 | `0x77f8d7` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x1c, 4), (const, 0x4, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 730 | `0x77f8da` | **CBRANCH** | `` | `(ram, 0x77f87c, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 731 | `0x77f8dc` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x1c, 4), (const, 0x4, 4)` | Unsigned integer less-than (<) |
| 732 | `0x77f8dc` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 733 | `0x77f8dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 734 | `0x77f8dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 735 | `0x77f8dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 736 | `0x77f8dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 737 | `0x77f8dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 738 | `0x77f8dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 739 | `0x77f8dc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 740 | `0x77f8dc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 741 | `0x77f8dc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 742 | `0x77f8df` | **CBRANCH** | `` | `(ram, 0x77f8f0, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 743 | `0x77f8e3` | **PTRSUB** | `(unique, 0x10000439, 4)` | `(register, 0x10, 4), (const, 0xffffffc4, 4)` | Pointer subtraction or struct field offset access |
| 744 | `0x77f8e3` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x10000439, 4), (register, 0x1c, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 745 | `0x77f8e8` | **INT_SUB** | `(register, 0x4, 4)` | `(const, 0x4, 4), (register, 0x1c, 4)` | Integer subtraction |
| | | | | | |
| 746 | `0x77f8ec` | **COPY** | `(unique, 0x100004df, 4)` | `(unique, 0x7400, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 747 | `0x77f8ee` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 748 | `0x77f8ee` | **CBRANCH** | `` | `(ram, 0x77f8f0, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 749 | `0x77f8ee` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 750 | `0x77f8ee` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (const, 0x0, 4)` | Store value to memory address |
| 751 | `0x77f8ee` | **BRANCH** | `` | `(ram, 0x77f8ee, 1)` | Unconditional jump to target address |
| 752 | `0x77f8ee` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 753 | `0x77f8ee` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100004df, 4), (unique, 0x100004e3, 4)` | SSA phi-node: merge values from multiple contro... |
| 754 | `0x77f8ee` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x858, 4)` | Indirect effect: value implicitly modified thro... |
| 755 | `0x77f8ee` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 756 | `0x77f8ee` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x858, 4)` | Indirect effect: value implicitly modified thro... |
| 757 | `0x77f8ee` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 758 | `0x77f8ee` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x858, 4)` | Indirect effect: value implicitly modified thro... |
| 759 | `0x77f8ee` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 760 | `0x77f8ee` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x858, 4)` | Indirect effect: value implicitly modified thro... |
| 761 | `0x77f8ee` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 762 | `0x77f8ee` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x858, 4)` | Indirect effect: value implicitly modified thro... |
| 763 | `0x77f8ee` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 764 | `0x77f8ee` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x858, 4)` | Indirect effect: value implicitly modified thro... |
| 765 | `0x77f8ee` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 766 | `0x77f8ee` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x858, 4)` | Indirect effect: value implicitly modified thro... |
| 767 | `0x77f8ee` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 768 | `0x77f8ee` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x858, 4)` | Indirect effect: value implicitly modified thro... |
| 769 | `0x77f8ee` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 770 | `0x77f8ee` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x858, 4)` | Indirect effect: value implicitly modified thro... |
| 771 | `0x77f8ee` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 772 | `0x77f8ee` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 773 | `0x77f8ee` | **COPY** | `(unique, 0x100004e3, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 774 | `0x77f8f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 775 | `0x77f8f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 776 | `0x77f8f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 777 | `0x77f8f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 778 | `0x77f8f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 779 | `0x77f8f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 780 | `0x77f8f0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 781 | `0x77f8f0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 782 | `0x77f8f0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 783 | `0x77f8f3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 784 | `0x77f8f7` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffc4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 785 | `0x77f8fb` | **INT_ADD** | `(unique, 0x100005d7, 4)` | `(register, 0xc, 4), (const, 0x6, 4)` | Integer addition |
| 786 | `0x77f8fb` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 787 | `0x77f8fb` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| 788 | `0x77f8fb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005d7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 789 | `0x77f8ff` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (stack, 0x10, 4)` | Integer addition |
| | | | | | |
| 790 | `0x77f902` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 791 | `0x77f908` | **CBRANCH** | `` | `(ram, 0x77f912, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 792 | `0x77f90a` | **INT_ADD** | `(unique, 0x100005df, 4)` | `(unique, 0x17200, 4), (const, 0x180, 4)` | Integer addition |
| 793 | `0x77f90a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 794 | `0x77f90a` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 795 | `0x77f90a` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x88f, 4)` | Indirect effect: value implicitly modified thro... |
| 796 | `0x77f90a` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x88f, 4)` | Indirect effect: value implicitly modified thro... |
| 797 | `0x77f90a` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x88f, 4)` | Indirect effect: value implicitly modified thro... |
| 798 | `0x77f90a` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x88f, 4)` | Indirect effect: value implicitly modified thro... |
| 799 | `0x77f90a` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x88f, 4)` | Indirect effect: value implicitly modified thro... |
| 800 | `0x77f90a` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x88f, 4)` | Indirect effect: value implicitly modified thro... |
| 801 | `0x77f90a` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x88f, 4)` | Indirect effect: value implicitly modified thro... |
| 802 | `0x77f90a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x88f, 4)` | Indirect effect: value implicitly modified thro... |
| 803 | `0x77f90a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x88f, 4)` | Indirect effect: value implicitly modified thro... |
| 804 | `0x77f90a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100005df, 4)` | Type cast without changing bit representation |
| | | | | | |
| 805 | `0x77f910` | **BRANCH** | `` | `(ram, 0x77f918, 1)` | Unconditional jump to target address |
| | | | | | |
| 806 | `0x77f912` | **INT_ADD** | `(unique, 0x100005db, 4)` | `(unique, 0x17200, 4), (const, 0x1bc, 4)` | Integer addition |
| 807 | `0x77f912` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 808 | `0x77f912` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (stack, 0x4, 4), (register, 0x8, 4)...` | Indirect (virtual/computed) function call |
| 809 | `0x77f912` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x94a, 4)` | Indirect effect: value implicitly modified thro... |
| 810 | `0x77f912` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x94a, 4)` | Indirect effect: value implicitly modified thro... |
| 811 | `0x77f912` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x94a, 4)` | Indirect effect: value implicitly modified thro... |
| 812 | `0x77f912` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x94a, 4)` | Indirect effect: value implicitly modified thro... |
| 813 | `0x77f912` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x94a, 4)` | Indirect effect: value implicitly modified thro... |
| 814 | `0x77f912` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x94a, 4)` | Indirect effect: value implicitly modified thro... |
| 815 | `0x77f912` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x94a, 4)` | Indirect effect: value implicitly modified thro... |
| 816 | `0x77f912` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x94a, 4)` | Indirect effect: value implicitly modified thro... |
| 817 | `0x77f912` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x94a, 4)` | Indirect effect: value implicitly modified thro... |
| 818 | `0x77f912` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100005db, 4)` | Type cast without changing bit representation |
| | | | | | |
| 819 | `0x77f918` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 820 | `0x77f918` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 821 | `0x77f918` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 822 | `0x77f918` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 823 | `0x77f918` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 824 | `0x77f918` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 825 | `0x77f918` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 826 | `0x77f918` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 827 | `0x77f918` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 828 | `0x77f918` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 829 | `0x77f918` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 830 | `0x77f91a` | **CBRANCH** | `` | `(ram, 0x77fa88, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 831 | `0x77f920` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0x10, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 832 | `0x77f926` | **INT_LESSEQUAL** | `(register, 0x200, 1)` | `(register, 0x8, 4), (unique, 0xa300, 4)` | Unsigned integer less-than-or-equal (<=) |
| | | | | | |
| 833 | `0x77f929` | **CBRANCH** | `` | `(ram, 0x77f67b, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 834 | `0x77f92f` | **INT_ADD** | `(unique, 0x100005e7, 4)` | `(unique, 0x100005e3, 4), (const, 0x1, 4)` | Integer addition |
| 835 | `0x77f92f` | **CAST** | `(unique, 0x100005e3, 4)` | `(stack, 0xffffffffffffffdc, 4)` | Type cast without changing bit representation |
| 836 | `0x77f92f` | **CAST** | `(unique, 0xa300, 4)` | `(unique, 0x100005e7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 837 | `0x77f935` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x100005eb, 4), (unique, 0x100005ef, 4)` | Unsigned integer less-than (<) |
| 838 | `0x77f935` | **CAST** | `(unique, 0x100005eb, 4)` | `(unique, 0xa300, 4)` | Type cast without changing bit representation |
| 839 | `0x77f935` | **CAST** | `(unique, 0x100005ef, 4)` | `(stack, 0xffffffffffffffe8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 840 | `0x77f93b` | **CBRANCH** | `` | `(ram, 0x77f87a, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| 841 | `0x77f93b` | **COPY** | `(unique, 0x100004bf, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 842 | `0x77f941` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1, 4)` | Integer addition |
| 843 | `0x77f941` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x100004c3, 4), (unique, 0x100004bf, 4)` | SSA phi-node: merge values from multiple contro... |
| 844 | `0x77f941` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 845 | `0x77f941` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 846 | `0x77f941` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 847 | `0x77f941` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 848 | `0x77f941` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 849 | `0x77f941` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 850 | `0x77f941` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 851 | `0x77f941` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 852 | `0x77f947` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0xa300, 4), (register, 0xc, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 853 | `0x77f94a` | **CBRANCH** | `` | `(ram, 0x77f869, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 854 | `0x77f952` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 855 | `0x77f952` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 856 | `0x77f952` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| 857 | `0x77f952` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 858 | `0x77f952` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 859 | `0x77f952` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 860 | `0x77f952` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 861 | `0x77f952` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 862 | `0x77f952` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 863 | `0x77f952` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 864 | `0x77f955` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 865 | `0x77f955` | **INT_MULT** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer multiplication |
| 866 | `0x77f955` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 867 | `0x77f95c` | **INT_ADD** | `(unique, 0x100005f7, 4)` | `(unique, 0x100005f3, 4), (const, 0x1, 4)` | Integer addition |
| 868 | `0x77f95c` | **CAST** | `(unique, 0x100005f3, 4)` | `(stack, 0xffffffffffffffe0, 4)` | Type cast without changing bit representation |
| 869 | `0x77f95c` | **CAST** | `(unique, 0xa300, 4)` | `(unique, 0x100005f7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 870 | `0x77f95f` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 871 | `0x77f95f` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(stack, 0x8, 4), (unique, 0x6a00, 4)` | Integer addition |
| | | | | | |
| 872 | `0x77f968` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x100005fb, 4), (stack, 0xffffffffffffffc0, 4)` | Unsigned integer less-than (<) |
| 873 | `0x77f968` | **CAST** | `(unique, 0x100005fb, 4)` | `(unique, 0xa300, 4)` | Type cast without changing bit representation |
| | | | | | |
| 874 | `0x77f96b` | **CBRANCH** | `` | `(ram, 0x77f85b, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 875 | `0x77f976` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| | | | | | |
| 876 | `0x77f979` | **CBRANCH** | `` | `(ram, 0x77f67b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 877 | `0x77f97f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 878 | `0x77f983` | **CBRANCH** | `` | `(ram, 0x77f9be, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 879 | `0x77f985` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 880 | `0x77f985` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 881 | `0x77f988` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 4), (unique, 0x17200, 4)` | Integer equality comparison (==) |
| | | | | | |
| 882 | `0x77f98b` | **CBRANCH** | `` | `(ram, 0x77f9be, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 883 | `0x77f98d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 884 | `0x77f98d` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 885 | `0x77f990` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (unique, 0x1000055f, 4)` | Integer equality comparison (==) |
| 886 | `0x77f990` | **CAST** | `(unique, 0x1000055f, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 887 | `0x77f993` | **CBRANCH** | `` | `(ram, 0x77f9be, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 888 | `0x77f995` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 889 | `0x77f99c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 890 | `0x77f9a0` | **INT_ADD** | `(unique, 0x10000563, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x6, 4)` | Integer addition |
| 891 | `0x77f9a0` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 892 | `0x77f9a0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000563, 4)` | Type cast without changing bit representation |
| | | | | | |
| 893 | `0x77f9a6` | **CBRANCH** | `` | `(ram, 0x77f9b3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 894 | `0x77f9a8` | **INT_ADD** | `(unique, 0x1000056b, 4)` | `(unique, 0x17200, 4), (const, 0x188, 4)` | Integer addition |
| 895 | `0x77f9a8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 896 | `0x77f9a8` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 897 | `0x77f9a8` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x9fc, 4)` | Indirect effect: value implicitly modified thro... |
| 898 | `0x77f9a8` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x9fc, 4)` | Indirect effect: value implicitly modified thro... |
| 899 | `0x77f9a8` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(register, 0x8, 4), (const, 0x9fc, 4)` | Indirect effect: value implicitly modified thro... |
| 900 | `0x77f9a8` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(register, 0x8, 4), (const, 0x9fc, 4)` | Indirect effect: value implicitly modified thro... |
| 901 | `0x77f9a8` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x9fc, 4)` | Indirect effect: value implicitly modified thro... |
| 902 | `0x77f9a8` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000056b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 903 | `0x77f9b3` | **INT_ADD** | `(unique, 0x10000567, 4)` | `(unique, 0x17200, 4), (const, 0x1c4, 4)` | Integer addition |
| 904 | `0x77f9b3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 905 | `0x77f9b3` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (stack, 0x4, 4), (unique, 0x17100, ...` | Indirect (virtual/computed) function call |
| 906 | `0x77f9b3` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xa03, 4)` | Indirect effect: value implicitly modified thro... |
| 907 | `0x77f9b3` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xa03, 4)` | Indirect effect: value implicitly modified thro... |
| 908 | `0x77f9b3` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(register, 0x8, 4), (const, 0xa03, 4)` | Indirect effect: value implicitly modified thro... |
| 909 | `0x77f9b3` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(register, 0x8, 4), (const, 0xa03, 4)` | Indirect effect: value implicitly modified thro... |
| 910 | `0x77f9b3` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xa03, 4)` | Indirect effect: value implicitly modified thro... |
| 911 | `0x77f9b3` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000567, 4)` | Type cast without changing bit representation |
| | | | | | |
| 912 | `0x77f9c3` | **COPY** | `(stack, 0x10, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 913 | `0x77f9c6` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 914 | `0x77f9c9` | **INT_NOTEQUAL** | `(unique, 0x17e00, 1)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 915 | `0x77f9c9` | **CBRANCH** | `` | `(ram, 0x77f67b, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| 916 | `0x77f9c9` | **COPY** | `(unique, 0x100004cb, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 917 | `0x77f9d3` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x100004cb, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 918 | `0x77f9d3` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (unique, 0x6c00, 4)` | SSA phi-node: merge values from multiple contro... |
| 919 | `0x77f9d3` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| 920 | `0x77f9d3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 921 | `0x77f9d3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 922 | `0x77f9d3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(register, 0x8, 4), (stack, 0xfffffffffffffff0, 4)` | SSA phi-node: merge values from multiple contro... |
| 923 | `0x77f9d3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 924 | `0x77f9d3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 925 | `0x77f9d6` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 926 | `0x77f9d9` | **INT_NOTEQUAL** | `(unique, 0x17e00, 1)` | `(register, 0xc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 927 | `0x77f9d9` | **CBRANCH** | `` | `(ram, 0x77fa58, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 928 | `0x77f9db` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 929 | `0x77f9db` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 930 | `0x77f9db` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| 931 | `0x77f9db` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 932 | `0x77f9db` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 933 | `0x77f9db` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 934 | `0x77f9db` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 935 | `0x77f9db` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 936 | `0x77f9db` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 937 | `0x77f9df` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 938 | `0x77f9e3` | **CBRANCH** | `` | `(ram, 0x77fa4d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 939 | `0x77f9e3` | **COPY** | `(unique, 0x100004af, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 940 | `0x77f9e8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 941 | `0x77f9e8` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x100004b3, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 942 | `0x77f9e8` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(unique, 0xa300, 4), (stack, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| 943 | `0x77f9e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 944 | `0x77f9e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 945 | `0x77f9e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0xa300, 4), (stack, 0xffffffffffffffe8, 4)` | SSA phi-node: merge values from multiple contro... |
| 946 | `0x77f9e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 947 | `0x77f9e8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 948 | `0x77f9e8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 949 | `0x77f9e8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 950 | `0x77f9ef` | **CBRANCH** | `` | `(ram, 0x77f9fd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 951 | `0x77f9f1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 952 | `0x77f9f1` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 953 | `0x77f9f4` | **INT_MULT** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffffec, 4)` | Integer multiplication |
| | | | | | |
| 954 | `0x77f9f8` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x10000573, 4)` | Integer addition |
| 955 | `0x77f9f8` | **CAST** | `(unique, 0x10000573, 4)` | `(stack, 0xffffffffffffffe8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 956 | `0x77f9fb` | **BRANCH** | `` | `(ram, 0x77fa07, 1)` | Unconditional jump to target address |
| | | | | | |
| 957 | `0x77f9fd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 958 | `0x77f9fd` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 959 | `0x77fa00` | **INT_MULT** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x1000056f, 4)` | Integer multiplication |
| 960 | `0x77fa00` | **CAST** | `(unique, 0x1000056f, 4)` | `(stack, 0xffffffffffffffe8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 961 | `0x77fa04` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (stack, 0xffffffffffffffec, 4)` | Integer addition |
| | | | | | |
| 962 | `0x77fa07` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 963 | `0x77fa07` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(stack, 0x8, 4), (unique, 0x6a00, 4)` | Integer addition |
| 964 | `0x77fa07` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 965 | `0x77fa0a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 966 | `0x77fa0f` | **INT_ADD** | `(unique, 0x10000577, 4)` | `(register, 0xc, 4), (const, 0x6, 4)` | Integer addition |
| 967 | `0x77fa0f` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 968 | `0x77fa0f` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| 969 | `0x77fa0f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000577, 4)` | Type cast without changing bit representation |
| | | | | | |
| 970 | `0x77fa13` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (stack, 0x10, 4)` | Integer addition |
| | | | | | |
| 971 | `0x77fa16` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 972 | `0x77fa1c` | **CBRANCH** | `` | `(ram, 0x77fa26, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 973 | `0x77fa1e` | **INT_ADD** | `(unique, 0x1000057f, 4)` | `(unique, 0x17200, 4), (const, 0x188, 4)` | Integer addition |
| 974 | `0x77fa1e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 975 | `0x77fa1e` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 976 | `0x77fa1e` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xab3, 4)` | Indirect effect: value implicitly modified thro... |
| 977 | `0x77fa1e` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xab3, 4)` | Indirect effect: value implicitly modified thro... |
| 978 | `0x77fa1e` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xab3, 4)` | Indirect effect: value implicitly modified thro... |
| 979 | `0x77fa1e` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xab3, 4)` | Indirect effect: value implicitly modified thro... |
| 980 | `0x77fa1e` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xab3, 4)` | Indirect effect: value implicitly modified thro... |
| 981 | `0x77fa1e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xab3, 4)` | Indirect effect: value implicitly modified thro... |
| 982 | `0x77fa1e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xab3, 4)` | Indirect effect: value implicitly modified thro... |
| 983 | `0x77fa1e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000057f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 984 | `0x77fa24` | **BRANCH** | `` | `(ram, 0x77fa2c, 1)` | Unconditional jump to target address |
| | | | | | |
| 985 | `0x77fa26` | **INT_ADD** | `(unique, 0x1000057b, 4)` | `(unique, 0x17200, 4), (const, 0x1c4, 4)` | Integer addition |
| 986 | `0x77fa26` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 987 | `0x77fa26` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (stack, 0x4, 4), (register, 0x0, 4)...` | Indirect (virtual/computed) function call |
| 988 | `0x77fa26` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xb65, 4)` | Indirect effect: value implicitly modified thro... |
| 989 | `0x77fa26` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xb65, 4)` | Indirect effect: value implicitly modified thro... |
| 990 | `0x77fa26` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xb65, 4)` | Indirect effect: value implicitly modified thro... |
| 991 | `0x77fa26` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xb65, 4)` | Indirect effect: value implicitly modified thro... |
| 992 | `0x77fa26` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xb65, 4)` | Indirect effect: value implicitly modified thro... |
| 993 | `0x77fa26` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xb65, 4)` | Indirect effect: value implicitly modified thro... |
| 994 | `0x77fa26` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xb65, 4)` | Indirect effect: value implicitly modified thro... |
| 995 | `0x77fa26` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000057b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 996 | `0x77fa2c` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 997 | `0x77fa2c` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 998 | `0x77fa2c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 999 | `0x77fa2c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1000 | `0x77fa2c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1001 | `0x77fa2c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1002 | `0x77fa2c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1003 | `0x77fa2c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1004 | `0x77fa2c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1005 | `0x77fa2e` | **CBRANCH** | `` | `(ram, 0x77fa88, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1006 | `0x77fa30` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0x10, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 1007 | `0x77fa36` | **INT_LESSEQUAL** | `(register, 0x200, 1)` | `(register, 0x8, 4), (unique, 0xa300, 4)` | Unsigned integer less-than-or-equal (<=) |
| | | | | | |
| 1008 | `0x77fa39` | **CBRANCH** | `` | `(ram, 0x77f67b, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1009 | `0x77fa3f` | **INT_ADD** | `(unique, 0x10000587, 4)` | `(unique, 0x10000583, 4), (const, 0x1, 4)` | Integer addition |
| 1010 | `0x77fa3f` | **CAST** | `(unique, 0x10000583, 4)` | `(stack, 0xffffffffffffffe8, 4)` | Type cast without changing bit representation |
| 1011 | `0x77fa3f` | **CAST** | `(unique, 0xa300, 4)` | `(unique, 0x10000587, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1012 | `0x77fa45` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x1000058b, 4), (unique, 0x1000058f, 4)` | Unsigned integer less-than (<) |
| 1013 | `0x77fa45` | **CAST** | `(unique, 0x1000058b, 4)` | `(unique, 0xa300, 4)` | Type cast without changing bit representation |
| 1014 | `0x77fa45` | **CAST** | `(unique, 0x1000058f, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1015 | `0x77fa4b` | **CBRANCH** | `` | `(ram, 0x77f9e8, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| 1016 | `0x77fa4b` | **COPY** | `(unique, 0x100004b3, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1017 | `0x77fa4d` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1, 4)` | Integer addition |
| 1018 | `0x77fa4d` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x100004af, 4), (unique, 0x100004b3, 4)` | SSA phi-node: merge values from multiple contro... |
| 1019 | `0x77fa4d` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 1020 | `0x77fa4d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1021 | `0x77fa4d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1022 | `0x77fa4d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1023 | `0x77fa4d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1024 | `0x77fa4d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1025 | `0x77fa4d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1026 | `0x77fa53` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0xa300, 4), (register, 0xc, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 1027 | `0x77fa56` | **CBRANCH** | `` | `(ram, 0x77f9db, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1028 | `0x77fa58` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1029 | `0x77fa58` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 1030 | `0x77fa58` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| 1031 | `0x77fa58` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1032 | `0x77fa58` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1033 | `0x77fa58` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1034 | `0x77fa58` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1035 | `0x77fa58` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1036 | `0x77fa58` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1037 | `0x77fa5b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1038 | `0x77fa5b` | **INT_MULT** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer multiplication |
| 1039 | `0x77fa5b` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1040 | `0x77fa62` | **INT_ADD** | `(unique, 0x10000597, 4)` | `(unique, 0x10000593, 4), (const, 0x1, 4)` | Integer addition |
| 1041 | `0x77fa62` | **CAST** | `(unique, 0x10000593, 4)` | `(stack, 0xffffffffffffffd8, 4)` | Type cast without changing bit representation |
| 1042 | `0x77fa62` | **CAST** | `(unique, 0xa300, 4)` | `(unique, 0x10000597, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1043 | `0x77fa65` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 1044 | `0x77fa65` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(stack, 0x8, 4), (unique, 0x6a00, 4)` | Integer addition |
| | | | | | |
| 1045 | `0x77fa6e` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x1000059b, 4), (stack, 0xffffffffffffffc0, 4)` | Unsigned integer less-than (<) |
| 1046 | `0x77fa6e` | **CAST** | `(unique, 0x1000059b, 4)` | `(unique, 0xa300, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1047 | `0x77fa71` | **CBRANCH** | `` | `(ram, 0x77f9d1, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1048 | `0x77fa7c` | **COPY** | `(register, 0x0, 4)` | `(const, 0x8876086c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1049 | `0x77fa81` | **BRANCH** | `` | `(ram, 0x77fa88, 1)` | Unconditional jump to target address |
| | | | | | |
| 1050 | `0x77fa83` | **COPY** | `(register, 0x0, 4)` | `(const, 0x88760b59, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1051 | `0x77fa8a` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1052 | `0x77fa8a` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 1053 | `0x77fa8a` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 1054 | `0x77fa8a` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 1055 | `0x77fa8a` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 1056 | `0x77fa8a` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 1057 | `0x77fa8a` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 1058 | `0x77fa8a` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 1059 | `0x77fa8a` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 1060 | `0x77fa8a` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 1061 | `0x77fa8a` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 1062 | `0x77fa8a` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 1063 | `0x77fa8a` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 1064 | `0x77fa8a` | **COPY** | `(register, 0x0, 4)` | `(const, 0x8876086c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1065 | `0x77fa8c` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 1066 | `0x77fa8c` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 1067 | `0x77fa8c` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 1068 | `0x77fa8c` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 1069 | `0x77fa8c` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 1070 | `0x77fa8c` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 1071 | `0x77fa8c` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 1072 | `0x77fa8c` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 1073 | `0x77fa8c` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 1074 | `0x77fa8c` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 1075 | `0x77fa8c` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 1076 | `0x77fa8c` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 1077 | `0x77fa8c` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 1078 | `0x77fa8c` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_AND** | Bitwise AND |
| **COPY** | Direct copy/assignment of a value |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **STORE** | Store value to memory address |
| **INT_MULT** | Integer multiplication |
| **INT_DIV** | Unsigned integer division |
| **INT_LESS** | Unsigned integer less-than (<) |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_LESSEQUAL** | Unsigned integer less-than-or-equal (<=) |
| **INT_SUB** | Integer subtraction |
| **BOOL_AND** | Boolean AND |
| **INT2FLOAT** | P-code operation |
| **FLOAT_MULT** | Floating-point multiplication |
| **CALLIND** | Indirect (virtual/computed) function call |
| **RETURN** | Return from current function |