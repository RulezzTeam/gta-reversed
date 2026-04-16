_Part 2 of 2_ | [Previous part](pcode.md)

---

| | | | | | |
| 695 | `0x806350` | **INT_ADD** | `(unique, 0x1000052c, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 696 | `0x806350` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 697 | `0x806350` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000052c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 698 | `0x806353` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 699 | `0x806355` | **CBRANCH** | `` | `(ram, 0x806361, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 700 | `0x806358` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 701 | `0x806358` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x73e, 4)` | Indirect effect: value implicitly modified thro... |
| 702 | `0x806358` | **INDIRECT** | `(ram, 0xc9a6b4, 4)` | `(ram, 0xc9a6b4, 4), (const, 0x73e, 4)` | Indirect effect: value implicitly modified thro... |
| 703 | `0x806358` | **INDIRECT** | `(ram, 0xc9a6b8, 4)` | `(ram, 0xc9a6b8, 4), (const, 0x73e, 4)` | Indirect effect: value implicitly modified thro... |
| 704 | `0x806358` | **INDIRECT** | `(ram, 0xc9bc60, 4)` | `(ram, 0xc9bc60, 4), (const, 0x73e, 4)` | Indirect effect: value implicitly modified thro... |
| 705 | `0x806358` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x73e, 4)` | Indirect effect: value implicitly modified thro... |
| 706 | `0x806358` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x73e, 4)` | Indirect effect: value implicitly modified thro... |
| 707 | `0x806358` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x73e, 4)` | Indirect effect: value implicitly modified thro... |
| 708 | `0x806358` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x73e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 709 | `0x80635d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 710 | `0x80635f` | **CBRANCH** | `` | `(ram, 0x8063d8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 711 | `0x806361` | **INT_ADD** | `(unique, 0x10000530, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 712 | `0x806361` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 713 | `0x806361` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 714 | `0x806361` | **MULTIEQUAL** | `(ram, 0xc9a6b4, 4)` | `(ram, 0xc9a6b4, 4), (ram, 0xc9a6b4, 4), (ram, 0xc9a6b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 715 | `0x806361` | **MULTIEQUAL** | `(ram, 0xc9a6b8, 4)` | `(ram, 0xc9a6b8, 4), (ram, 0xc9a6b8, 4), (ram, 0xc9a6b8, 4)` | SSA phi-node: merge values from multiple contro... |
| 716 | `0x806361` | **MULTIEQUAL** | `(ram, 0xc9bc60, 4)` | `(ram, 0xc9bc60, 4), (ram, 0xc9bc60, 4), (ram, 0xc9bc60, 4)` | SSA phi-node: merge values from multiple contro... |
| 717 | `0x806361` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 718 | `0x806361` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 719 | `0x806361` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 720 | `0x806361` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 721 | `0x806361` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000530, 4)` | Type cast without changing bit representation |
| | | | | | |
| 722 | `0x806364` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 723 | `0x806366` | **CBRANCH** | `` | `(ram, 0x806372, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 724 | `0x806369` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x6c00, 4)` | Indirect (virtual/computed) function call |
| 725 | `0x806369` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x765, 4)` | Indirect effect: value implicitly modified thro... |
| 726 | `0x806369` | **INDIRECT** | `(ram, 0xc9a6b4, 4)` | `(ram, 0xc9a6b4, 4), (const, 0x765, 4)` | Indirect effect: value implicitly modified thro... |
| 727 | `0x806369` | **INDIRECT** | `(ram, 0xc9a6b8, 4)` | `(ram, 0xc9a6b8, 4), (const, 0x765, 4)` | Indirect effect: value implicitly modified thro... |
| 728 | `0x806369` | **INDIRECT** | `(ram, 0xc9bc60, 4)` | `(ram, 0xc9bc60, 4), (const, 0x765, 4)` | Indirect effect: value implicitly modified thro... |
| 729 | `0x806369` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x765, 4)` | Indirect effect: value implicitly modified thro... |
| 730 | `0x806369` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x765, 4)` | Indirect effect: value implicitly modified thro... |
| 731 | `0x806369` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x765, 4)` | Indirect effect: value implicitly modified thro... |
| 732 | `0x806369` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x765, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 733 | `0x80636e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 734 | `0x806370` | **CBRANCH** | `` | `(ram, 0x8063c2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 735 | `0x806372` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 736 | `0x806372` | **MULTIEQUAL** | `(ram, 0xc9a6b4, 4)` | `(ram, 0xc9a6b4, 4), (ram, 0xc9a6b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 737 | `0x806372` | **MULTIEQUAL** | `(ram, 0xc9a6b8, 4)` | `(ram, 0xc9a6b8, 4), (ram, 0xc9a6b8, 4)` | SSA phi-node: merge values from multiple contro... |
| 738 | `0x806372` | **MULTIEQUAL** | `(ram, 0xc9bc60, 4)` | `(ram, 0xc9bc60, 4), (ram, 0xc9bc60, 4)` | SSA phi-node: merge values from multiple contro... |
| 739 | `0x806372` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 740 | `0x806372` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 741 | `0x806372` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 742 | `0x806372` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 743 | `0x806376` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0xffffffd8, 4)` | Integer addition |
| | | | | | |
| 744 | `0x806379` | **INT_ADD** | `(unique, 0x10000548, 4)` | `(unique, 0x10000544, 4), (const, 0xffffffff, 4)` | Integer addition |
| 745 | `0x806379` | **CAST** | `(unique, 0x10000544, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 746 | `0x806379` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000548, 4)` | Type cast without changing bit representation |
| | | | | | |
| 747 | `0x80637a` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (unique, 0x1000054c, 4)` | Signed integer less-than (<) |
| 748 | `0x80637a` | **CAST** | `(unique, 0x1000054c, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 749 | `0x806380` | **CBRANCH** | `` | `(ram, 0x80633a, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 750 | `0x806382` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 751 | `0x806382` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 752 | `0x806382` | **MULTIEQUAL** | `(ram, 0xc9a6b4, 4)` | `(ram, 0xc9a6b4, 4), (ram, 0xc9a6b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 753 | `0x806382` | **MULTIEQUAL** | `(ram, 0xc9a6b8, 4)` | `(ram, 0xc9a6b8, 4), (ram, 0xc9a6b8, 4)` | SSA phi-node: merge values from multiple contro... |
| 754 | `0x806382` | **MULTIEQUAL** | `(ram, 0xc9bc60, 4)` | `(ram, 0xc9bc60, 4), (ram, 0xc9bc60, 4)` | SSA phi-node: merge values from multiple contro... |
| 755 | `0x806382` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 756 | `0x806382` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 757 | `0x806382` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 758 | `0x806382` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 759 | `0x806382` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100003c8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 760 | `0x806385` | **INT_ADD** | `(register, 0x14, 4)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer addition |
| 761 | `0x806385` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0x14, 4)` | Signed integer less-than (<) |
| | | | | | |
| 762 | `0x806386` | **CBRANCH** | `` | `(ram, 0x8063b2, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 763 | `0x80638c` | **INT_MULT** | `(register, 0x18, 4)` | `(register, 0x14, 4), (const, 0x28, 4)` | Integer multiplication |
| | | | | | |
| 764 | `0x80638f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 765 | `0x80638f` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 766 | `0x80638f` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 767 | `0x80638f` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 768 | `0x80638f` | **MULTIEQUAL** | `(ram, 0xc9a6b4, 4)` | `(ram, 0xc9a6b4, 4), (ram, 0xc9a6b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 769 | `0x80638f` | **MULTIEQUAL** | `(ram, 0xc9a6b8, 4)` | `(ram, 0xc9a6b8, 4), (ram, 0xc9a6b8, 4)` | SSA phi-node: merge values from multiple contro... |
| 770 | `0x80638f` | **MULTIEQUAL** | `(ram, 0xc9bc60, 4)` | `(ram, 0xc9bc60, 4), (ram, 0xc9bc60, 4)` | SSA phi-node: merge values from multiple contro... |
| 771 | `0x80638f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 772 | `0x80638f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 773 | `0x80638f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 774 | `0x80638f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 775 | `0x80638f` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100003c8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 776 | `0x806392` | **INT_ADD** | `(unique, 0x10000550, 4)` | `(register, 0x18, 4), (unique, 0x17200, 4)` | Integer addition |
| 777 | `0x806392` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 778 | `0x806392` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000550, 4)` | Type cast without changing bit representation |
| | | | | | |
| 779 | `0x806395` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(register, 0x18, 4), (unique, 0x17200, 4)` | Integer addition |
| | | | | | |
| 780 | `0x806398` | **INT_ADD** | `(unique, 0x10000554, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 781 | `0x806398` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 782 | `0x806398` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000554, 4)` | Type cast without changing bit representation |
| | | | | | |
| 783 | `0x80639b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 784 | `0x80639d` | **CBRANCH** | `` | `(ram, 0x8063aa, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 785 | `0x8063a1` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x6c00, 4), (unique, 0x100...` | Indirect (virtual/computed) function call |
| 786 | `0x8063a1` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x7ef, 4)` | Indirect effect: value implicitly modified thro... |
| 787 | `0x8063a1` | **INDIRECT** | `(ram, 0xc9a6b4, 4)` | `(ram, 0xc9a6b4, 4), (const, 0x7ef, 4)` | Indirect effect: value implicitly modified thro... |
| 788 | `0x8063a1` | **INDIRECT** | `(ram, 0xc9a6b8, 4)` | `(ram, 0xc9a6b8, 4), (const, 0x7ef, 4)` | Indirect effect: value implicitly modified thro... |
| 789 | `0x8063a1` | **INDIRECT** | `(ram, 0xc9bc60, 4)` | `(ram, 0xc9bc60, 4), (const, 0x7ef, 4)` | Indirect effect: value implicitly modified thro... |
| 790 | `0x8063a1` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x7ef, 4)` | Indirect effect: value implicitly modified thro... |
| 791 | `0x8063a1` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x7ef, 4)` | Indirect effect: value implicitly modified thro... |
| 792 | `0x8063a1` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x7ef, 4)` | Indirect effect: value implicitly modified thro... |
| 793 | `0x8063a1` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x7ef, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 794 | `0x8063a6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 795 | `0x8063a8` | **CBRANCH** | `` | `(ram, 0x8063e6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 796 | `0x8063aa` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0xffffffff, 4)` | Integer addition |
| 797 | `0x8063aa` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 798 | `0x8063aa` | **MULTIEQUAL** | `(ram, 0xc9a6b4, 4)` | `(ram, 0xc9a6b4, 4), (ram, 0xc9a6b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 799 | `0x8063aa` | **MULTIEQUAL** | `(ram, 0xc9a6b8, 4)` | `(ram, 0xc9a6b8, 4), (ram, 0xc9a6b8, 4)` | SSA phi-node: merge values from multiple contro... |
| 800 | `0x8063aa` | **MULTIEQUAL** | `(ram, 0xc9bc60, 4)` | `(ram, 0xc9bc60, 4), (ram, 0xc9bc60, 4)` | SSA phi-node: merge values from multiple contro... |
| 801 | `0x8063aa` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 802 | `0x8063aa` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 803 | `0x8063aa` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 804 | `0x8063aa` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 805 | `0x8063ab` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0xffffffd8, 4)` | Integer addition |
| | | | | | |
| 806 | `0x8063ae` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0x14, 4)` | Signed integer less-than (<) |
| | | | | | |
| 807 | `0x8063b0` | **CBRANCH** | `` | `(ram, 0x80638f, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 808 | `0x8063b2` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 809 | `0x8063b2` | **MULTIEQUAL** | `(ram, 0xc9a6b4, 4)` | `(ram, 0xc9a6b4, 4), (ram, 0xc9a6b4, 4), (ram, 0xc9a6b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 810 | `0x8063b2` | **MULTIEQUAL** | `(ram, 0xc9a6b8, 4)` | `(ram, 0xc9a6b8, 4), (ram, 0xc9a6b8, 4), (ram, 0xc9a6b8, 4)` | SSA phi-node: merge values from multiple contro... |
| 811 | `0x8063b2` | **MULTIEQUAL** | `(ram, 0xc9bc60, 4)` | `(ram, 0xc9bc60, 4), (ram, 0xc9bc60, 4), (ram, 0xc9bc60, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 812 | `0x8063b4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100003c8, 4), (const, 0x0, 4)` | Store value to memory address |
| 813 | `0x8063b4` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x828, 4)` | Indirect effect: value implicitly modified thro... |
| 814 | `0x8063b4` | **INDIRECT** | `(ram, 0xc9a6b4, 4)` | `(ram, 0xc9a6b4, 4), (const, 0x828, 4)` | Indirect effect: value implicitly modified thro... |
| 815 | `0x8063b4` | **INDIRECT** | `(ram, 0xc9a6b8, 4)` | `(ram, 0xc9a6b8, 4), (const, 0x828, 4)` | Indirect effect: value implicitly modified thro... |
| 816 | `0x8063b4` | **INDIRECT** | `(ram, 0xc9bc60, 4)` | `(ram, 0xc9bc60, 4), (const, 0x828, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 817 | `0x8063ba` | **COPY** | `(register, 0x0, 4)` | `(unique, 0x100003c8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 818 | `0x8063c1` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 819 | `0x8063c1` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| 820 | `0x8063c1` | **COPY** | `(ram, 0xc9a6b4, 4)` | `(ram, 0xc9a6b4, 4)` | Direct copy/assignment of a value |
| 821 | `0x8063c1` | **COPY** | `(ram, 0xc9a6b8, 4)` | `(ram, 0xc9a6b8, 4)` | Direct copy/assignment of a value |
| 822 | `0x8063c1` | **COPY** | `(ram, 0xc9bc60, 4)` | `(ram, 0xc9bc60, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 823 | `0x8063c2` | **INT_ADD** | `(unique, 0x10000534, 4)` | `(unique, 0x17200, 4), (const, 0x3c, 4)` | Integer addition |
| 824 | `0x8063c2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 825 | `0x8063c2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000534, 4)` | Type cast without changing bit representation |
| | | | | | |
| 826 | `0x8063c5` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer addition |
| 827 | `0x8063c5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 828 | `0x8063c6` | **INT_ADD** | `(unique, 0x10000538, 4)` | `(unique, 0x17200, 4), (const, 0x3c, 4)` | Integer addition |
| 829 | `0x8063c6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 830 | `0x8063c6` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x93b, 4)` | Indirect effect: value implicitly modified thro... |
| 831 | `0x8063c6` | **INDIRECT** | `(ram, 0xc9a6b4, 4)` | `(ram, 0xc9a6b4, 4), (const, 0x93b, 4)` | Indirect effect: value implicitly modified thro... |
| 832 | `0x8063c6` | **INDIRECT** | `(ram, 0xc9a6b8, 4)` | `(ram, 0xc9a6b8, 4), (const, 0x93b, 4)` | Indirect effect: value implicitly modified thro... |
| 833 | `0x8063c6` | **INDIRECT** | `(ram, 0xc9bc60, 4)` | `(ram, 0xc9bc60, 4), (const, 0x93b, 4)` | Indirect effect: value implicitly modified thro... |
| 834 | `0x8063c6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000538, 4)` | Type cast without changing bit representation |
| | | | | | |
| 835 | `0x8063c9` | **CBRANCH** | `` | `(ram, 0x8063d8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 836 | `0x8063cb` | **INT_ADD** | `(unique, 0x1000053c, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer addition |
| 837 | `0x8063cb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 838 | `0x8063cb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000053c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 839 | `0x8063ce` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 840 | `0x8063d0` | **CBRANCH** | `` | `(ram, 0x8063d8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 841 | `0x8063d3` | **CALLIND** | `` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 842 | `0x8063d3` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x951, 4)` | Indirect effect: value implicitly modified thro... |
| 843 | `0x8063d3` | **INDIRECT** | `(ram, 0xc9a6b4, 4)` | `(ram, 0xc9a6b4, 4), (const, 0x951, 4)` | Indirect effect: value implicitly modified thro... |
| 844 | `0x8063d3` | **INDIRECT** | `(ram, 0xc9a6b8, 4)` | `(ram, 0xc9a6b8, 4), (const, 0x951, 4)` | Indirect effect: value implicitly modified thro... |
| 845 | `0x8063d3` | **INDIRECT** | `(ram, 0xc9bc60, 4)` | `(ram, 0xc9bc60, 4), (const, 0x951, 4)` | Indirect effect: value implicitly modified thro... |
| 846 | `0x8063d3` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x951, 4)` | Indirect effect: value implicitly modified thro... |
| 847 | `0x8063d3` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x951, 4)` | Indirect effect: value implicitly modified thro... |
| 848 | `0x8063d3` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x951, 4)` | Indirect effect: value implicitly modified thro... |
| 849 | `0x8063d3` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x951, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 850 | `0x8063d8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 851 | `0x8063d8` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4), (ram, 0xc97b24, 4...` | SSA phi-node: merge values from multiple contro... |
| 852 | `0x8063d8` | **MULTIEQUAL** | `(ram, 0xc9a6b4, 4)` | `(ram, 0xc9a6b4, 4), (ram, 0xc9a6b4, 4), (ram, 0xc9a6b4, 4...` | SSA phi-node: merge values from multiple contro... |
| 853 | `0x8063d8` | **MULTIEQUAL** | `(ram, 0xc9a6b8, 4)` | `(ram, 0xc9a6b8, 4), (ram, 0xc9a6b8, 4), (ram, 0xc9a6b8, 4...` | SSA phi-node: merge values from multiple contro... |
| 854 | `0x8063d8` | **MULTIEQUAL** | `(ram, 0xc9bc60, 4)` | `(ram, 0xc9bc60, 4), (ram, 0xc9bc60, 4), (ram, 0xc9bc60, 4...` | SSA phi-node: merge values from multiple contro... |
| 855 | `0x8063d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 856 | `0x8063d8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 857 | `0x8063d8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 858 | `0x8063d8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 859 | `0x8063d8` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100003c8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 860 | `0x8063e1` | **INT_SUB** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x10000540, 4)` | Integer subtraction |
| 861 | `0x8063e1` | **CAST** | `(unique, 0x10000540, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 862 | `0x8063e3` | **INT_SUB** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 863 | `0x8063e4` | **BRANCH** | `` | `(ram, 0x8063eb, 1)` | Unconditional jump to target address |
| | | | | | |
| 864 | `0x8063e6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 865 | `0x8063e6` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100003c8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 866 | `0x8063e9` | **COPY** | `(unique, 0x100003cc, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 867 | `0x8063eb` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 868 | `0x8063eb` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x100003cc, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 869 | `0x8063eb` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 870 | `0x8063eb` | **MULTIEQUAL** | `(ram, 0xc9a6b4, 4)` | `(ram, 0xc9a6b4, 4), (ram, 0xc9a6b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 871 | `0x8063eb` | **MULTIEQUAL** | `(ram, 0xc9a6b8, 4)` | `(ram, 0xc9a6b8, 4), (ram, 0xc9a6b8, 4)` | SSA phi-node: merge values from multiple contro... |
| 872 | `0x8063eb` | **MULTIEQUAL** | `(ram, 0xc9bc60, 4)` | `(ram, 0xc9bc60, 4), (ram, 0xc9bc60, 4)` | SSA phi-node: merge values from multiple contro... |
| 873 | `0x8063eb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 874 | `0x8063eb` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 875 | `0x8063eb` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 876 | `0x8063eb` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 877 | `0x8063ed` | **INT_SUB** | `(register, 0x14, 4)` | `(register, 0x4, 4), (register, 0x0, 4)` | Integer subtraction |
| | | | | | |
| 878 | `0x8063ef` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x14, 4), (register, 0x4, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 879 | `0x8063f1` | **CBRANCH** | `` | `(ram, 0x80642f, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 880 | `0x8063f7` | **INT_MULT** | `(register, 0x1c, 4)` | `(register, 0x14, 4), (const, 0x28, 4)` | Integer multiplication |
| | | | | | |
| 881 | `0x8063fa` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 882 | `0x8063fa` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 883 | `0x8063fa` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 884 | `0x8063fa` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 885 | `0x8063fa` | **MULTIEQUAL** | `(ram, 0xc9a6b4, 4)` | `(ram, 0xc9a6b4, 4), (ram, 0xc9a6b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 886 | `0x8063fa` | **MULTIEQUAL** | `(ram, 0xc9a6b8, 4)` | `(ram, 0xc9a6b8, 4), (ram, 0xc9a6b8, 4)` | SSA phi-node: merge values from multiple contro... |
| 887 | `0x8063fa` | **MULTIEQUAL** | `(ram, 0xc9bc60, 4)` | `(ram, 0xc9bc60, 4), (ram, 0xc9bc60, 4)` | SSA phi-node: merge values from multiple contro... |
| 888 | `0x8063fa` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 889 | `0x8063fa` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 890 | `0x8063fa` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 891 | `0x8063fa` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 892 | `0x8063fa` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100003c8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 893 | `0x8063fd` | **INT_ADD** | `(unique, 0x10000558, 4)` | `(unique, 0x17200, 4), (register, 0x1c, 4)` | Integer addition |
| 894 | `0x8063fd` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000558, 4)` | Type cast without changing bit representation |
| | | | | | |
| 895 | `0x8063ff` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 896 | `0x806401` | **INT_ADD** | `(unique, 0x1000055c, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 897 | `0x806401` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 898 | `0x806401` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000055c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 899 | `0x806404` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 900 | `0x806406` | **CBRANCH** | `` | `(ram, 0x80640e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 901 | `0x806409` | **CALLIND** | `` | `(unique, 0x17200, 4), (register, 0x0, 4)` | Indirect (virtual/computed) function call |
| 902 | `0x806409` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x8a1, 4)` | Indirect effect: value implicitly modified thro... |
| 903 | `0x806409` | **INDIRECT** | `(ram, 0xc9a6b4, 4)` | `(ram, 0xc9a6b4, 4), (const, 0x8a1, 4)` | Indirect effect: value implicitly modified thro... |
| 904 | `0x806409` | **INDIRECT** | `(ram, 0xc9a6b8, 4)` | `(ram, 0xc9a6b8, 4), (const, 0x8a1, 4)` | Indirect effect: value implicitly modified thro... |
| 905 | `0x806409` | **INDIRECT** | `(ram, 0xc9bc60, 4)` | `(ram, 0xc9bc60, 4), (const, 0x8a1, 4)` | Indirect effect: value implicitly modified thro... |
| 906 | `0x806409` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x8a1, 4)` | Indirect effect: value implicitly modified thro... |
| 907 | `0x806409` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x8a1, 4)` | Indirect effect: value implicitly modified thro... |
| 908 | `0x806409` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x8a1, 4)` | Indirect effect: value implicitly modified thro... |
| 909 | `0x806409` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x8a1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 910 | `0x80640e` | **INT_ADD** | `(unique, 0x10000560, 4)` | `(unique, 0x17200, 4), (const, 0x3c, 4)` | Integer addition |
| 911 | `0x80640e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 912 | `0x80640e` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 913 | `0x80640e` | **MULTIEQUAL** | `(ram, 0xc9a6b4, 4)` | `(ram, 0xc9a6b4, 4), (ram, 0xc9a6b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 914 | `0x80640e` | **MULTIEQUAL** | `(ram, 0xc9a6b8, 4)` | `(ram, 0xc9a6b8, 4), (ram, 0xc9a6b8, 4)` | SSA phi-node: merge values from multiple contro... |
| 915 | `0x80640e` | **MULTIEQUAL** | `(ram, 0xc9bc60, 4)` | `(ram, 0xc9bc60, 4), (ram, 0xc9bc60, 4)` | SSA phi-node: merge values from multiple contro... |
| 916 | `0x80640e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 917 | `0x80640e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 918 | `0x80640e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 919 | `0x80640e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 920 | `0x80640e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000560, 4)` | Type cast without changing bit representation |
| | | | | | |
| 921 | `0x806411` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer addition |
| 922 | `0x806411` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 923 | `0x806412` | **INT_ADD** | `(unique, 0x10000564, 4)` | `(unique, 0x17200, 4), (const, 0x3c, 4)` | Integer addition |
| 924 | `0x806412` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 925 | `0x806412` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x8b8, 4)` | Indirect effect: value implicitly modified thro... |
| 926 | `0x806412` | **INDIRECT** | `(ram, 0xc9a6b4, 4)` | `(ram, 0xc9a6b4, 4), (const, 0x8b8, 4)` | Indirect effect: value implicitly modified thro... |
| 927 | `0x806412` | **INDIRECT** | `(ram, 0xc9a6b8, 4)` | `(ram, 0xc9a6b8, 4), (const, 0x8b8, 4)` | Indirect effect: value implicitly modified thro... |
| 928 | `0x806412` | **INDIRECT** | `(ram, 0xc9bc60, 4)` | `(ram, 0xc9bc60, 4), (const, 0x8b8, 4)` | Indirect effect: value implicitly modified thro... |
| 929 | `0x806412` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000564, 4)` | Type cast without changing bit representation |
| | | | | | |
| 930 | `0x806415` | **CBRANCH** | `` | `(ram, 0x806424, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 931 | `0x806417` | **INT_ADD** | `(unique, 0x10000568, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer addition |
| 932 | `0x806417` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 933 | `0x806417` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000568, 4)` | Type cast without changing bit representation |
| | | | | | |
| 934 | `0x80641a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 935 | `0x80641c` | **CBRANCH** | `` | `(ram, 0x806424, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 936 | `0x80641f` | **CALLIND** | `` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 937 | `0x80641f` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x8ce, 4)` | Indirect effect: value implicitly modified thro... |
| 938 | `0x80641f` | **INDIRECT** | `(ram, 0xc9a6b4, 4)` | `(ram, 0xc9a6b4, 4), (const, 0x8ce, 4)` | Indirect effect: value implicitly modified thro... |
| 939 | `0x80641f` | **INDIRECT** | `(ram, 0xc9a6b8, 4)` | `(ram, 0xc9a6b8, 4), (const, 0x8ce, 4)` | Indirect effect: value implicitly modified thro... |
| 940 | `0x80641f` | **INDIRECT** | `(ram, 0xc9bc60, 4)` | `(ram, 0xc9bc60, 4), (const, 0x8ce, 4)` | Indirect effect: value implicitly modified thro... |
| 941 | `0x80641f` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x8ce, 4)` | Indirect effect: value implicitly modified thro... |
| 942 | `0x80641f` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x8ce, 4)` | Indirect effect: value implicitly modified thro... |
| 943 | `0x80641f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x8ce, 4)` | Indirect effect: value implicitly modified thro... |
| 944 | `0x80641f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x8ce, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 945 | `0x806424` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 946 | `0x806424` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 947 | `0x806424` | **MULTIEQUAL** | `(ram, 0xc9a6b4, 4)` | `(ram, 0xc9a6b4, 4), (ram, 0xc9a6b4, 4), (ram, 0xc9a6b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 948 | `0x806424` | **MULTIEQUAL** | `(ram, 0xc9a6b8, 4)` | `(ram, 0xc9a6b8, 4), (ram, 0xc9a6b8, 4), (ram, 0xc9a6b8, 4)` | SSA phi-node: merge values from multiple contro... |
| 949 | `0x806424` | **MULTIEQUAL** | `(ram, 0xc9bc60, 4)` | `(ram, 0xc9bc60, 4), (ram, 0xc9bc60, 4), (ram, 0xc9bc60, 4)` | SSA phi-node: merge values from multiple contro... |
| 950 | `0x806424` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 951 | `0x806424` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 952 | `0x806424` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 953 | `0x806424` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 954 | `0x806424` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100003c8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 955 | `0x806427` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 956 | `0x806428` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x28, 4)` | Integer addition |
| | | | | | |
| 957 | `0x80642b` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x14, 4), (unique, 0x1000056c, 4)` | Unsigned integer less-than (<) |
| 958 | `0x80642b` | **CAST** | `(unique, 0x1000056c, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 959 | `0x80642d` | **CBRANCH** | `` | `(ram, 0x8063fa, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 960 | `0x80642f` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 961 | `0x80642f` | **MULTIEQUAL** | `(ram, 0xc9a6b4, 4)` | `(ram, 0xc9a6b4, 4), (ram, 0xc9a6b4, 4), (ram, 0xc9a6b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 962 | `0x80642f` | **MULTIEQUAL** | `(ram, 0xc9a6b8, 4)` | `(ram, 0xc9a6b8, 4), (ram, 0xc9a6b8, 4), (ram, 0xc9a6b8, 4)` | SSA phi-node: merge values from multiple contro... |
| 963 | `0x80642f` | **MULTIEQUAL** | `(ram, 0xc9bc60, 4)` | `(ram, 0xc9bc60, 4), (ram, 0xc9bc60, 4), (ram, 0xc9bc60, 4)` | SSA phi-node: merge values from multiple contro... |
| 964 | `0x80642f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 965 | `0x80642f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 966 | `0x80642f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 967 | `0x80642f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 968 | `0x806431` | **CALL** | `` | `(ram, 0x8065e0, 8), (unique, 0x100003c8, 4), (unique, 0x1...` | Direct function call |
| 969 | `0x806431` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x8ff, 4)` | Indirect effect: value implicitly modified thro... |
| 970 | `0x806431` | **INDIRECT** | `(ram, 0xc9a6b4, 4)` | `(ram, 0xc9a6b4, 4), (const, 0x8ff, 4)` | Indirect effect: value implicitly modified thro... |
| 971 | `0x806431` | **INDIRECT** | `(ram, 0xc9a6b8, 4)` | `(ram, 0xc9a6b8, 4), (const, 0x8ff, 4)` | Indirect effect: value implicitly modified thro... |
| 972 | `0x806431` | **INDIRECT** | `(ram, 0xc9bc60, 4)` | `(ram, 0xc9bc60, 4), (const, 0x8ff, 4)` | Indirect effect: value implicitly modified thro... |
| 973 | `0x806431` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x8ff, 4)` | Indirect effect: value implicitly modified thro... |
| 974 | `0x806431` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x8ff, 4)` | Indirect effect: value implicitly modified thro... |
| 975 | `0x806431` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x8ff, 4)` | Indirect effect: value implicitly modified thro... |
| 976 | `0x806431` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x8ff, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 977 | `0x806439` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 978 | `0x806442` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 979 | `0x806442` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| 980 | `0x806442` | **COPY** | `(ram, 0xc9a6b4, 4)` | `(ram, 0xc9a6b4, 4)` | Direct copy/assignment of a value |
| 981 | `0x806442` | **COPY** | `(ram, 0xc9a6b8, 4)` | `(ram, 0xc9a6b8, 4)` | Direct copy/assignment of a value |
| 982 | `0x806442` | **COPY** | `(ram, 0xc9bc60, 4)` | `(ram, 0xc9bc60, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 983 | `0x806445` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 984 | `0x80644d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8088d0, 8), (const, 0x24, 4)` | Direct function call |
| 985 | `0x80644d` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xa06, 4)` | Indirect effect: value implicitly modified thro... |
| 986 | `0x80644d` | **INDIRECT** | `(ram, 0xc9a6b4, 4)` | `(ram, 0xc9a6b4, 4), (const, 0xa06, 4)` | Indirect effect: value implicitly modified thro... |
| 987 | `0x80644d` | **INDIRECT** | `(ram, 0xc9a6b8, 4)` | `(ram, 0xc9a6b8, 4), (const, 0xa06, 4)` | Indirect effect: value implicitly modified thro... |
| 988 | `0x80644d` | **INDIRECT** | `(ram, 0xc9bc60, 4)` | `(ram, 0xc9bc60, 4), (const, 0xa06, 4)` | Indirect effect: value implicitly modified thro... |
| 989 | `0x80644d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xa06, 4)` | Indirect effect: value implicitly modified thro... |
| 990 | `0x80644d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xa06, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 991 | `0x806452` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 992 | `0x80645b` | **CALL** | `` | `(ram, 0x808820, 8), (unique, 0x7600, 4)` | Direct function call |
| 993 | `0x80645b` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xa11, 4)` | Indirect effect: value implicitly modified thro... |
| 994 | `0x80645b` | **INDIRECT** | `(ram, 0xc9a6b4, 4)` | `(ram, 0xc9a6b4, 4), (const, 0xa11, 4)` | Indirect effect: value implicitly modified thro... |
| 995 | `0x80645b` | **INDIRECT** | `(ram, 0xc9a6b8, 4)` | `(ram, 0xc9a6b8, 4), (const, 0xa11, 4)` | Indirect effect: value implicitly modified thro... |
| 996 | `0x80645b` | **INDIRECT** | `(ram, 0xc9bc60, 4)` | `(ram, 0xc9bc60, 4), (const, 0xa11, 4)` | Indirect effect: value implicitly modified thro... |
| 997 | `0x80645b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xa11, 4)` | Indirect effect: value implicitly modified thro... |
| 998 | `0x80645b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xa11, 4)` | Indirect effect: value implicitly modified thro... |
| 999 | `0x80645b` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(register, 0x0, 4), (const, 0xa11, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1000 | `0x806463` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1001 | `0x80646c` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 1002 | `0x80646c` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| 1003 | `0x80646c` | **COPY** | `(ram, 0xc9a6b4, 4)` | `(ram, 0xc9a6b4, 4)` | Direct copy/assignment of a value |
| 1004 | `0x80646c` | **COPY** | `(ram, 0xc9a6b8, 4)` | `(ram, 0xc9a6b8, 4)` | Direct copy/assignment of a value |
| 1005 | `0x80646c` | **COPY** | `(ram, 0xc9bc60, 4)` | `(ram, 0xc9bc60, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1006 | `0x806472` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1007 | `0x80647a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8088d0, 8), (const, 0x80000016, 4)` | Direct function call |
| 1008 | `0x80647a` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xa65, 4)` | Indirect effect: value implicitly modified thro... |
| 1009 | `0x80647a` | **INDIRECT** | `(ram, 0xc9a6b4, 4)` | `(ram, 0xc9a6b4, 4), (const, 0xa65, 4)` | Indirect effect: value implicitly modified thro... |
| 1010 | `0x80647a` | **INDIRECT** | `(ram, 0xc9a6b8, 4)` | `(ram, 0xc9a6b8, 4), (const, 0xa65, 4)` | Indirect effect: value implicitly modified thro... |
| 1011 | `0x80647a` | **INDIRECT** | `(ram, 0xc9bc60, 4)` | `(ram, 0xc9bc60, 4), (const, 0xa65, 4)` | Indirect effect: value implicitly modified thro... |
| 1012 | `0x80647a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xa65, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1013 | `0x80647f` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1014 | `0x806488` | **CALL** | `` | `(ram, 0x808820, 8), (unique, 0x7600, 4)` | Direct function call |
| 1015 | `0x806488` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xa70, 4)` | Indirect effect: value implicitly modified thro... |
| 1016 | `0x806488` | **INDIRECT** | `(ram, 0xc9a6b4, 4)` | `(ram, 0xc9a6b4, 4), (const, 0xa70, 4)` | Indirect effect: value implicitly modified thro... |
| 1017 | `0x806488` | **INDIRECT** | `(ram, 0xc9a6b8, 4)` | `(ram, 0xc9a6b8, 4), (const, 0xa70, 4)` | Indirect effect: value implicitly modified thro... |
| 1018 | `0x806488` | **INDIRECT** | `(ram, 0xc9bc60, 4)` | `(ram, 0xc9bc60, 4), (const, 0xa70, 4)` | Indirect effect: value implicitly modified thro... |
| 1019 | `0x806488` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xa70, 4)` | Indirect effect: value implicitly modified thro... |
| 1020 | `0x806488` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(register, 0x0, 4), (const, 0xa70, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1021 | `0x806490` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1022 | `0x806499` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 1023 | `0x806499` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| 1024 | `0x806499` | **COPY** | `(ram, 0xc9a6b4, 4)` | `(ram, 0xc9a6b4, 4)` | Direct copy/assignment of a value |
| 1025 | `0x806499` | **COPY** | `(ram, 0xc9a6b8, 4)` | `(ram, 0xc9a6b8, 4)` | Direct copy/assignment of a value |
| 1026 | `0x806499` | **COPY** | `(ram, 0xc9bc60, 4)` | `(ram, 0xc9bc60, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1027 | `0x80649c` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1028 | `0x8064a4` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8088d0, 8), (const, 0x34, 4)` | Direct function call |
| 1029 | `0x8064a4` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xa48, 4)` | Indirect effect: value implicitly modified thro... |
| 1030 | `0x8064a4` | **INDIRECT** | `(ram, 0xc9a6b4, 4)` | `(ram, 0xc9a6b4, 4), (const, 0xa48, 4)` | Indirect effect: value implicitly modified thro... |
| 1031 | `0x8064a4` | **INDIRECT** | `(ram, 0xc9a6b8, 4)` | `(ram, 0xc9a6b8, 4), (const, 0xa48, 4)` | Indirect effect: value implicitly modified thro... |
| 1032 | `0x8064a4` | **INDIRECT** | `(ram, 0xc9bc60, 4)` | `(ram, 0xc9bc60, 4), (const, 0xa48, 4)` | Indirect effect: value implicitly modified thro... |
| 1033 | `0x8064a4` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xa48, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1034 | `0x8064ad` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1035 | `0x8064b2` | **CALL** | `` | `(ram, 0x808820, 8), (unique, 0x7600, 4)` | Direct function call |
| 1036 | `0x8064b2` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xa53, 4)` | Indirect effect: value implicitly modified thro... |
| 1037 | `0x8064b2` | **INDIRECT** | `(ram, 0xc9a6b4, 4)` | `(ram, 0xc9a6b4, 4), (const, 0xa53, 4)` | Indirect effect: value implicitly modified thro... |
| 1038 | `0x8064b2` | **INDIRECT** | `(ram, 0xc9a6b8, 4)` | `(ram, 0xc9a6b8, 4), (const, 0xa53, 4)` | Indirect effect: value implicitly modified thro... |
| 1039 | `0x8064b2` | **INDIRECT** | `(ram, 0xc9bc60, 4)` | `(ram, 0xc9bc60, 4), (const, 0xa53, 4)` | Indirect effect: value implicitly modified thro... |
| 1040 | `0x8064b2` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xa53, 4)` | Indirect effect: value implicitly modified thro... |
| 1041 | `0x8064b2` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(register, 0x0, 4), (const, 0xa53, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1042 | `0x8064ba` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 1043 | `0x8064ba` | **MULTIEQUAL** | `(ram, 0xc9a6b4, 4)` | `(ram, 0xc9a6b4, 4), (ram, 0xc9a6b4, 4), (ram, 0xc9a6b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1044 | `0x8064ba` | **MULTIEQUAL** | `(ram, 0xc9a6b8, 4)` | `(ram, 0xc9a6b8, 4), (ram, 0xc9a6b8, 4), (ram, 0xc9a6b8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1045 | `0x8064ba` | **MULTIEQUAL** | `(ram, 0xc9bc60, 4)` | `(ram, 0xc9bc60, 4), (ram, 0xc9bc60, 4), (ram, 0xc9bc60, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1046 | `0x8064bd` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1047 | `0x8064c3` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 1048 | `0x8064c3` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| 1049 | `0x8064c3` | **COPY** | `(ram, 0xc9a6b4, 4)` | `(ram, 0xc9a6b4, 4)` | Direct copy/assignment of a value |
| 1050 | `0x8064c3` | **COPY** | `(ram, 0xc9a6b8, 4)` | `(ram, 0xc9a6b8, 4)` | Direct copy/assignment of a value |
| 1051 | `0x8064c3` | **COPY** | `(ram, 0xc9bc60, 4)` | `(ram, 0xc9bc60, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CAST** | Type cast without changing bit representation |
| **INT_LESSEQUAL** | Unsigned integer less-than-or-equal (<=) |
| **INT_MULT** | Integer multiplication |
| **INT_ADD** | Integer addition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_LESS** | Unsigned integer less-than (<) |
| **INT_SUB** | Integer subtraction |
| **BRANCH** | Unconditional jump to target address |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **STORE** | Store value to memory address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **RETURN** | Return from current function |
| **INT_SLESS** | Signed integer less-than (<) |
| **CALLIND** | Indirect (virtual/computed) function call |