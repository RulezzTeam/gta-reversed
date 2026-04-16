_Part 2 of 2_ | [Previous part](CPed_PreRenderAfterTest_0x69c254.md)

---

| 5170 | `0x69d3b0` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x40d0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 5171 | `0x69d3b0` | **CBRANCH** | `` | `(ram, 0x69d2d8, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| BRANCH | Unconditional jump to target address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_AND | Bitwise AND |
| STORE | Store value to memory address |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_LESS | Unsigned integer less-than (<) |
| CAST | Type cast without changing bit representation |
| FLOAT_NOTEQUAL | Floating-point inequality comparison |
| INT_OR | Bitwise OR |
| INT_SLESS | Signed integer less-than (<) |
| COPY | Direct copy/assignment of a value |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_DIV | Floating-point division |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESS | Floating-point less-than |
| INT_LEFT | Left bit shift |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| CALLIND | Indirect (virtual/computed) function call |
| FLOAT_ABS | Floating-point absolute value |
| INT2FLOAT | P-code operation |
| PIECE | Concatenate two values into a larger one |
| FLOAT_SQRT | Floating-point square root |
| RETURN | Return from current function |
| INT_ADD | Integer addition |
| INT_SUB | Integer subtraction |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar12 | (unique, 0x3f800, 1) | ? | — | 28259 | 28266 | 7 |
| bVar12 | (unique, 0x10000663, 1) | ? | — | 25686 | 25691 | 5 |
| bVar12 | (unique, 0x10000666, 1) | ? | — | 25686 | 25689 | 3 |
| bVar12 | (unique, 0x10000667, 1) | ? | — | 25686 | 25690 | 4 |
| bVar12 | (unique, 0x100006cf, 1) | ? | — | 461 | 28264 | 27803 |
| bVar12 | (unique, 0x100006d0, 1) | ? | — | 28264 | 28265 | 1 |
| bVar12 | (unique, 0x100006d1, 1) | ? | — | 28264 | 28266 | 2 |
| bVar12 | (unique, 0x100006d2, 1) | ? | — | 28266 | 28267 | 1 |
| bVar12 | (register, 0x108, 1) | ? | — | 3597 | 25686 | 22089 |
| bVar12 | (register, 0x4000, 1) | ? | — | 147 | 152 | 5 |
| bVar12 | (register, 0x4000, 1) | ? | — | 388 | 393 | 5 |
| bVar12 | (register, 0x4000, 1) | ? | — | 395 | 28259 | 27864 |
| bVar12 | (register, 0x4000, 1) | ? | — | 1959 | 25775 | 23816 |
| local_f0 | (unique, 0x100010fc, 8) | ? | — | 20665 | 28599 | 7934 |
| local_f0 | (unique, 0x10001169, 8) | ? | — | 20670 | 28622 | 7952 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 20638 | 20638 | 0 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 20638 | 20642 | 4 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 20642 | 20643 | 1 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 20643 | 20803 | 160 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 20639 | 20804 | 165 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 20640 | 20641 | 1 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 20641 | 20803 | 162 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 20803 | 20804 | 1 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 20644 | 20804 | 160 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 20644 | 20802 | 158 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 20646 | 20647 | 1 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 20647 | 20802 | 155 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 20645 | 20802 | 157 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 20648 | 20802 | 154 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 20648 | 20799 | 151 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 20651 | 20801 | 150 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 20651 | 20801 | 150 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 20652 | 20801 | 149 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 20654 | 20798 | 144 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 20649 | 20799 | 150 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 20650 | 20799 | 149 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 20652 | 20798 | 146 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 20653 | 20798 | 145 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 20655 | 20798 | 143 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 20664 | 20780 | 116 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 20664 | 28599 | 7935 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 20658 | 20788 | 130 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 20655 | 20788 | 133 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 20656 | 20657 | 1 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 20657 | 20788 | 131 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 20659 | 20788 | 129 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 20659 | 20781 | 122 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 20660 | 20661 | 1 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 20661 | 20781 | 120 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 20662 | 20781 | 119 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 20663 | 20781 | 118 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 20663 | 20780 | 117 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 20779 | 28599 | 7820 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 20665 | 20794 | 129 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 20666 | 20794 | 128 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 20666 | 20800 | 134 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 20667 | 20800 | 133 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 20668 | 20797 | 129 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 20797 | 20800 | 3 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 20669 | 20797 | 128 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 20669 | 20791 | 122 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 20791 | 28622 | 7831 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 20790 | 28622 | 7832 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 20670 | 20796 | 126 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 20671 | 20796 | 125 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 20793 | 20796 | 3 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 20672 | 20793 | 121 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 20672 | 20673 | 1 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 20673 | 20674 | 1 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 20674 | 20675 | 1 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 20675 | 20676 | 1 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 20676 | 20677 | 1 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 20677 | 20678 | 1 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 20678 | 20679 | 1 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 20679 | 20680 | 1 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 20680 | 20681 | 1 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 20681 | 20682 | 1 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 20682 | 20683 | 1 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 20683 | 20684 | 1 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 20684 | 20685 | 1 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 20685 | 20686 | 1 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 20686 | 20787 | 101 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 20687 | 20787 | 100 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 20688 | 20787 | 99 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 20688 | 20689 | 1 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 20689 | 20690 | 1 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 20690 | 20786 | 96 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 20691 | 20692 | 1 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 20691 | 20786 | 95 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 20692 | 20693 | 1 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 20693 | 20694 | 1 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 20694 | 20695 | 1 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 20695 | 20696 | 1 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 20696 | 20697 | 1 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 20697 | 20698 | 1 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 20698 | 20699 | 1 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 20699 | 20785 | 86 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 20700 | 20789 | 89 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 20700 | 20701 | 1 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 20701 | 20702 | 1 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 20702 | 20703 | 1 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 20703 | 20704 | 1 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 20704 | 20705 | 1 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 20705 | 20706 | 1 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 20706 | 20707 | 1 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 20707 | 20708 | 1 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 20708 | 20709 | 1 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 20709 | 20710 | 1 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 20710 | 20711 | 1 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 20711 | 20789 | 78 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 20712 | 20789 | 77 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 20712 | 20784 | 72 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 20713 | 20714 | 1 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 20714 | 20715 | 1 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 20715 | 20716 | 1 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 20716 | 20717 | 1 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 20717 | 20718 | 1 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 20718 | 20784 | 66 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 20719 | 20784 | 65 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 20719 | 20720 | 1 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 20720 | 20721 | 1 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 20721 | 20783 | 62 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 20722 | 20783 | 61 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 20722 | 20723 | 1 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 20723 | 20724 | 1 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 20724 | 20725 | 1 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 20725 | 20726 | 1 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 20726 | 20727 | 1 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 20727 | 20728 | 1 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 20728 | 20729 | 1 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 20729 | 20730 | 1 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 20730 | 20731 | 1 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 20731 | 20732 | 1 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 20732 | 20733 | 1 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 20733 | 20734 | 1 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 20734 | 20735 | 1 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 20735 | 20736 | 1 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 20736 | 20737 | 1 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 20737 | 20738 | 1 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 20738 | 20739 | 1 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 20739 | 20740 | 1 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 20740 | 20741 | 1 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 20741 | 20742 | 1 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 20742 | 20743 | 1 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 20743 | 20744 | 1 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 20744 | 20745 | 1 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 20745 | 20746 | 1 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 20746 | 20747 | 1 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 20747 | 20748 | 1 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 20748 | 20749 | 1 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 20749 | 20750 | 1 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 20750 | 20751 | 1 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 20751 | 20752 | 1 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 20752 | 20753 | 1 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 20753 | 20754 | 1 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 20754 | 20755 | 1 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 20755 | 20782 | 27 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 20756 | 20782 | 26 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 20756 | 20757 | 1 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 20757 | 20758 | 1 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 20758 | 20759 | 1 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 20759 | 20778 | 19 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 20760 | 20778 | 18 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 20760 | 20776 | 16 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 20761 | 20762 | 1 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 20762 | 20776 | 14 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 20769 | 20776 | 7 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 20769 | 20770 | 1 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 20770 | 20771 | 1 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 20771 | 20772 | 1 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 20772 | 20772 | 0 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 20773 | 28925 | 8152 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 20773 | 20773 | 0 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 20763 | 20776 | 13 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 20764 | 20776 | 12 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 20765 | 20775 | 10 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 20765 | 20766 | 1 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 20766 | 20767 | 1 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 20767 | 20767 | 0 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 20637 | 20768 | 131 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 20768 | 20774 | 6 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | ? | — | 20774 | 20776 | 2 |
| bVar11 | (unique, 0x1000066f, 1) | ? | — | 3488 | 25698 | 22210 |
| bVar11 | (unique, 0x10000671, 1) | ? | — | 25698 | 25700 | 2 |
| bVar11 | (unique, 0x10000672, 1) | ? | — | 25698 | 25701 | 3 |
| bVar11 | (unique, 0x10000688, 1) | ? | — | 456 | 25723 | 25267 |
| bVar11 | (unique, 0x1000068a, 1) | ? | — | 25725 | 28630 | 2905 |
| bVar11 | (unique, 0x1000068b, 1) | ? | — | 25723 | 25726 | 3 |
| bVar11 | (unique, 0x1000068d, 1) | ? | — | 25728 | 28630 | 2902 |
| bVar11 | (unique, 0x10001195, 1) | ? | — | 25723 | 28630 | 2907 |
| bVar11 | (register, 0x108, 1) | ? | — | 179 | 25698 | 25519 |
| sVar10 | (unique, 0x4a500, 2) | ? | — | 3052 | 28647 | 25595 |
| sVar10 | (unique, 0x4a500, 2) | ? | — | 3050 | 28647 | 25597 |
| sVar10 | (unique, 0x4a500, 2) | ? | — | 296 | 28647 | 28351 |
| sVar10 | (unique, 0x4bb00, 2) | ? | — | 2641 | 7741 | 5100 |
| bVar9 | (unique, 0x4a100, 1) | ? | — | 2764 | 7745 | 4981 |
| iVar16 | (register, 0x4000, 4) | ? | — | 591 | 599 | 8 |
| iVar16 | (register, 0x4000, 4) | ? | — | 619 | 620 | 1 |
| iVar16 | (register, 0x4000, 4) | ? | — | 635 | 636 | 1 |
| iVar16 | (register, 0x4000, 4) | ? | — | 700 | 701 | 1 |
| iVar16 | (register, 0x4000, 4) | ? | — | 721 | 722 | 1 |
| iVar16 | (register, 0x4000, 4) | ? | — | 737 | 738 | 1 |
| iVar16 | (register, 0x4000, 4) | ? | — | 849 | 850 | 1 |
| iVar16 | (register, 0x4000, 4) | ? | — | 865 | 866 | 1 |
| iVar16 | (register, 0x4000, 4) | ? | — | 881 | 882 | 1 |
| iVar16 | (register, 0x4000, 4) | ? | — | 1295 | 1310 | 15 |
| iVar16 | (register, 0x4000, 4) | ? | — | 2846 | 2853 | 7 |
| iVar16 | (register, 0x4000, 4) | ? | — | 2873 | 2880 | 7 |
| iVar16 | (register, 0x4000, 4) | ? | — | 2328 | 2356 | 28 |
| iVar16 | (register, 0x4000, 4) | ? | — | 2376 | 2383 | 7 |
| iVar16 | (register, 0x4000, 4) | ? | — | 2403 | 2417 | 14 |
| uVar15 | (register, 0x4000, 4) | ? | — | 2998 | 3003 | 5 |
| uVar15 | (register, 0x4000, 4) | ? | — | 3025 | 3030 | 5 |
| local_e0 | (unique, 0x10001108, 8) | ? | — | 21011 | 28601 | 7590 |
| local_e0 | (unique, 0x10001175, 8) | ? | — | 21016 | 28624 | 7608 |
| local_e0 | (register, 0x4040, 8) | ? | — | 21105 | 28892 | 7787 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 20984 | 20984 | 0 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 20984 | 20988 | 4 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 20988 | 20989 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 20989 | 21149 | 160 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 20985 | 21150 | 165 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 20986 | 20987 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 20987 | 21149 | 162 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 21149 | 21150 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 20990 | 21150 | 160 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 20990 | 21148 | 158 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 20992 | 20993 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 20993 | 21148 | 155 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 20991 | 21148 | 157 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 20994 | 21148 | 154 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 20994 | 21145 | 151 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 20997 | 21147 | 150 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 20997 | 21147 | 150 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 20998 | 21147 | 149 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 21000 | 21144 | 144 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 20995 | 21145 | 150 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 20996 | 21145 | 149 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 20998 | 21144 | 146 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 20999 | 21144 | 145 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 21001 | 21144 | 143 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 21010 | 21126 | 116 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 21010 | 28601 | 7591 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 21004 | 21133 | 129 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 21001 | 21133 | 132 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 21002 | 21003 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 21003 | 21133 | 130 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 21005 | 21133 | 128 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 21005 | 21127 | 122 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 21006 | 21007 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 21007 | 21127 | 120 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 21008 | 21127 | 119 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 21009 | 21127 | 118 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 21009 | 21126 | 117 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 21125 | 28601 | 7476 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 21011 | 21140 | 129 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 21012 | 21140 | 128 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 21012 | 21146 | 134 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 21013 | 21146 | 133 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 21014 | 21143 | 129 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 21143 | 21146 | 3 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 21015 | 21143 | 128 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 21015 | 21136 | 121 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 21136 | 28624 | 7488 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 21135 | 28624 | 7489 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 21016 | 21142 | 126 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 21017 | 21142 | 125 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 21139 | 21142 | 3 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 21018 | 21139 | 121 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 20972 | 21018 | 46 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 20973 | 21019 | 46 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 20978 | 21019 | 41 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 20975 | 21025 | 50 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 20980 | 21025 | 45 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 20981 | 21026 | 45 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 21026 | 21027 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 21027 | 21028 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 21028 | 21029 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 21029 | 21030 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 21030 | 21031 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 21031 | 21032 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 21032 | 21132 | 100 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 21033 | 21132 | 99 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 21034 | 21132 | 98 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 21034 | 21035 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 21035 | 21036 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 21036 | 21131 | 95 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 20976 | 21037 | 61 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 21037 | 21131 | 94 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 20977 | 21038 | 61 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 20982 | 21038 | 56 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 20983 | 21039 | 56 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 21039 | 21040 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 21040 | 21041 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 21041 | 21042 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 21042 | 21043 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 21043 | 21044 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 21044 | 21045 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 21045 | 21134 | 89 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 21046 | 21137 | 91 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 21046 | 21047 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 21047 | 21047 | 0 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 21048 | 28882 | 7834 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 21048 | 21049 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 21049 | 21050 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 21050 | 21051 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 21051 | 21052 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 21052 | 21053 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 21053 | 21054 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 21054 | 21055 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 21055 | 21056 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 21056 | 21057 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 21057 | 21137 | 80 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 21058 | 21137 | 79 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 21058 | 21130 | 72 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 21059 | 21060 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 21060 | 21061 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 21061 | 21062 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 21062 | 21063 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 21063 | 21064 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 21064 | 21130 | 66 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 21065 | 21130 | 65 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 21065 | 21066 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 21066 | 21067 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 21067 | 21129 | 62 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 21068 | 21129 | 61 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 21068 | 21069 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 21069 | 21070 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 21070 | 21071 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 21071 | 21072 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 21072 | 21073 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 21073 | 21074 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 21074 | 21075 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 21075 | 21076 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 21076 | 21077 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 21077 | 21078 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 21078 | 21079 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 21079 | 21080 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 21080 | 21081 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 21081 | 21082 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 21082 | 21083 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 21083 | 21084 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 21084 | 21085 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 21085 | 21086 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 21086 | 21087 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 21087 | 21088 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 21088 | 21089 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 21089 | 21090 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 21090 | 21091 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 21091 | 21092 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 21092 | 21093 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 21093 | 21094 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 21094 | 21095 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 21095 | 21096 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 21096 | 21097 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 21097 | 21098 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 21098 | 21099 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 21099 | 21100 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 21100 | 21101 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 21101 | 21128 | 27 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 21102 | 21128 | 26 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 21102 | 21103 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 21103 | 21104 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 21104 | 21104 | 0 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 21105 | 21124 | 19 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 21106 | 21124 | 18 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 21106 | 21122 | 16 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 21107 | 21108 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 21108 | 21122 | 14 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 21115 | 21122 | 7 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 21115 | 21116 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 21116 | 21117 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 21117 | 21118 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 21118 | 21119 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 21119 | 21119 | 0 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 21109 | 21122 | 13 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 21110 | 21122 | 12 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 21111 | 21121 | 10 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 21111 | 21112 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 21112 | 21113 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 21113 | 21114 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 21114 | 21120 | 6 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 21120 | 21122 | 2 |
| uVar14 | (register, 0x4000, 4) | ? | — | 440 | 442 | 2 |
| uVar14 | (register, 0x4040, 4) | ? | — | 3226 | 19545 | 16319 |
| uVar13 | (register, 0x4000, 1) | ? | — | 2626 | 2629 | 3 |
| pRVar4 | (unique, 0x3b500, 8) | ? | — | 4806 | 20130 | 15324 |
| pRVar4 | (unique, 0x100019fb, 8) | ? | — | 4806 | 28948 | 24142 |
| pRVar4 | (unique, 0x10001a03, 8) | ? | — | 4806 | 28949 | 24143 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 21909 | 28885 | 6976 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 21909 | 21981 | 72 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 21910 | 21911 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 21911 | 21912 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 21912 | 21913 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 21913 | 21914 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 21914 | 21915 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 21915 | 21981 | 66 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 21916 | 21981 | 65 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 21916 | 21917 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 21917 | 21918 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 21918 | 21980 | 62 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 21919 | 21980 | 61 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 21919 | 21920 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 21920 | 21921 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 21921 | 21922 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 21922 | 21923 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 21923 | 21924 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 21924 | 21925 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 21925 | 21926 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 21926 | 21927 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 21927 | 21928 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 21928 | 21929 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 21929 | 21930 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 21930 | 21931 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 21931 | 21932 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 21932 | 21933 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 21933 | 21934 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 21934 | 21935 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 21935 | 21936 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 21936 | 21937 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 21937 | 21938 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 21938 | 21939 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 21939 | 21940 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 21940 | 21941 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 21941 | 21942 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 21942 | 21943 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 21943 | 21944 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 21944 | 21945 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 21945 | 21946 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 21946 | 21947 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 21947 | 21948 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 21948 | 21949 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 21949 | 21950 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 21950 | 21951 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 21951 | 21952 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 21952 | 21979 | 27 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 21953 | 21979 | 26 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 21953 | 21954 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 21954 | 21955 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 21955 | 21956 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 21956 | 21975 | 19 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 21957 | 21975 | 18 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 21957 | 21973 | 16 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 21958 | 21959 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 21959 | 21973 | 14 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 21966 | 21973 | 7 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 21966 | 21967 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 21967 | 21968 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 21968 | 21969 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 21969 | 21970 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 21970 | 21970 | 0 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 21960 | 21973 | 13 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 21961 | 21973 | 12 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 21962 | 21972 | 10 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 21962 | 21963 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 21963 | 21964 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 21964 | 21965 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 21965 | 21971 | 6 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 21971 | 21973 | 2 |
| puVar3 | (unique, 0x24100, 8) | ? | — | 2842 | 29019 | 26177 |
| this_00 | (unique, 0x23700, 8) | ? | — | 172 | 28313 | 28141 |
| local_c0 | (unique, 0x10001118, 8) | ? | — | 21528 | 28604 | 7076 |
| local_c0 | (unique, 0x10001185, 8) | ? | — | 21533 | 28627 | 7094 |
| local_c0 | (register, 0x4040, 8) | ? | — | 21633 | 28921 | 7288 |
| local_c0 | (register, 0x4040, 8) | ? | — | 2842 | 21629 | 18787 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 21501 | 21501 | 0 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 21501 | 21505 | 4 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 21505 | 21506 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 21506 | 21666 | 160 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 21502 | 21667 | 165 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 21503 | 21504 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 21504 | 21666 | 162 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 21666 | 21667 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 21507 | 21667 | 160 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 21507 | 21665 | 158 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 21509 | 21510 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 21510 | 21665 | 155 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 21508 | 21665 | 157 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 21511 | 21665 | 154 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 21511 | 21662 | 151 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 21514 | 21664 | 150 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 21514 | 21664 | 150 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 21515 | 21664 | 149 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 21517 | 21661 | 144 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 21512 | 21662 | 150 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 21513 | 21662 | 149 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 21515 | 21661 | 146 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 21516 | 21661 | 145 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 21518 | 21661 | 143 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 21527 | 21643 | 116 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 21527 | 28604 | 7077 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 21521 | 21651 | 130 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 21518 | 21651 | 133 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 21519 | 21520 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 21520 | 21651 | 131 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 21522 | 21651 | 129 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 21522 | 21644 | 122 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 21523 | 21524 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 21524 | 21644 | 120 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 21525 | 21644 | 119 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 21526 | 21644 | 118 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPed * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar12 | (unique, 0x10000663, 1) | 0x69c458 | BOOL_NEGATE@0x69c5f8, BOOL_NEGATE@0x69c47c |
| bVar12 | (unique, 0x100006cf, 1) | 0x69c824 | CBRANCH@0x69c828, CBRANCH@0x69c858 |
| bVar12 | (unique, 0x100006d1, 1) | 0x69c790 | MULTIEQUAL@0x69c824, MULTIEQUAL@0x69c824 |
| local_f0 | (unique, 0x100010fc, 8) | 0x69c71c | INDIRECT@0x69c724, MULTIEQUAL@0x69c734 |
| local_f0 | (unique, 0x10001169, 8) | 0x69c7dc | INDIRECT@0x69c7f0, MULTIEQUAL@0x69c824 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | 0x69c2c8 | MULTIEQUAL@0x69c2d4 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | 0x69c2d4 | INDIRECT@0x69c2d8 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | 0x69c328 | INDIRECT@0x69c33c |
| local_f0 | (stack, 0xffffffffffffff10, 8) | 0x69c350 | INDIRECT@0x69c36c, MULTIEQUAL@0x69c374, MULTIEQUAL@0x69c718 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | 0x69c374 | INDIRECT@0x69c420, INDIRECT@0x69c388 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | 0x69c458 | INDIRECT@0x69c514, INDIRECT@0x69c508, MULTIEQUAL@0x69c47c, MULTIEQUAL@0x69c47c |
| local_f0 | (stack, 0xffffffffffffff10, 8) | 0x69c47c | MULTIEQUAL@0x69c718, INDIRECT@0x69c4e4 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | 0x69c560 | INDIRECT@0x69c6a8, INDIRECT@0x69c610, MULTIEQUAL@0x69c718, MULTIEQUAL@0x69c718 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | 0x69c6ac | INDIRECT@0x69c70c, MULTIEQUAL@0x69c718 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | 0x69c718 | MULTIEQUAL@0x69c71c |
| local_f0 | (stack, 0xffffffffffffff10, 8) | 0x69c734 | INDIRECT@0x69c738 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | 0x69c78c | MULTIEQUAL@0x69c790 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | 0x69c790 | INDIRECT@0x69c7bc, MULTIEQUAL@0x69c7d4, MULTIEQUAL@0x69c7d4, MULTIEQUAL@0x69c7d4, MULTI... |
| local_f0 | (stack, 0xffffffffffffff10, 8) | 0x69c7c4 | MULTIEQUAL@0x69c7dc |
| local_f0 | (stack, 0xffffffffffffff10, 8) | 0x69c7d4 | MULTIEQUAL@0x69c7dc |
| local_f0 | (stack, 0xffffffffffffff10, 8) | 0x69c81c | MULTIEQUAL@0x69c824 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | 0x69c824 | INDIRECT@0x69c890, MULTIEQUAL@0x69ca80 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | 0x69c9c0 | INDIRECT@0x69c9c8 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | 0x69c9ec | INDIRECT@0x69c9ec |
| local_f0 | (stack, 0xffffffffffffff10, 8) | 0x69ca80 | INDIRECT@0x69ca9c, MULTIEQUAL@0x69cb4c, MULTIEQUAL@0x69cb4c |
| local_f0 | (stack, 0xffffffffffffff10, 8) | 0x69cb4c | INDIRECT@0x69cb74, MULTIEQUAL@0x69cc34 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | 0x69cc04 | INDIRECT@0x69cc0c |
| local_f0 | (stack, 0xffffffffffffff10, 8) | 0x69cc34 | INDIRECT@0x69cc48, MULTIEQUAL@0x69ce80 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | 0x69ce80 | INDIRECT@0x69cebc, MULTIEQUAL@0x69cf34, MULTIEQUAL@0x69cf34, MULTIEQUAL@0x69cf34, MULTI... |
| local_f0 | (stack, 0xffffffffffffff10, 8) | 0x69cf34 | INDIRECT@0x69cfa8, MULTIEQUAL@0x69d088, MULTIEQUAL@0x69d088, MULTIEQUAL@0x69d088, MULTI... |
| local_f0 | (stack, 0xffffffffffffff10, 8) | 0x69d088 | INDIRECT@0x69d0d4 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | 0x69d2d8 | INDIRECT@0x69d314, MULTIEQUAL@0x69d3a8, MULTIEQUAL@0x69d3a8 |
| local_f0 | (stack, 0xffffffffffffff10, 8) | 0x69d3a8 | MULTIEQUAL@0x69d2d8, MULTIEQUAL@0x69d088 |
| bVar11 | (unique, 0x1000066f, 1) | 0x69c458 | CBRANCH@0x69d218 |
| bVar11 | (unique, 0x10000688, 1) | 0x69c824 | CBRANCH@0x69c824, CBRANCH@0x69c830, CBRANCH@0x69c9b0 |
| bVar11 | (unique, 0x10001195, 1) | 0x69c7dc | MULTIEQUAL@0x69c824, MULTIEQUAL@0x69c824 |
| sVar10 | (unique, 0x4a500, 2) | 0x69c71c | INT_EQUAL@0x69c71c |
| local_e0 | (unique, 0x10001108, 8) | 0x69c71c | INDIRECT@0x69c724, MULTIEQUAL@0x69c734 |
| local_e0 | (unique, 0x10001175, 8) | 0x69c7dc | INDIRECT@0x69c7f0, MULTIEQUAL@0x69c824 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | 0x69c2c8 | MULTIEQUAL@0x69c2d4 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | 0x69c2d4 | INDIRECT@0x69c2d8 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | 0x69c328 | INDIRECT@0x69c33c |
| local_e0 | (stack, 0xffffffffffffff20, 8) | 0x69c350 | INDIRECT@0x69c36c, MULTIEQUAL@0x69c374, MULTIEQUAL@0x69c718 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | 0x69c374 | INDIRECT@0x69c420, INDIRECT@0x69c388 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | 0x69c458 | INDIRECT@0x69c514, INDIRECT@0x69c508, MULTIEQUAL@0x69c47c, MULTIEQUAL@0x69c47c |
| local_e0 | (stack, 0xffffffffffffff20, 8) | 0x69c47c | MULTIEQUAL@0x69c718, INDIRECT@0x69c4e4 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | 0x69c560 | INDIRECT@0x69c6a8, INDIRECT@0x69c610, MULTIEQUAL@0x69c718, MULTIEQUAL@0x69c718 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | 0x69c6ac | INDIRECT@0x69c70c, MULTIEQUAL@0x69c718 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | 0x69c718 | MULTIEQUAL@0x69c71c |
| local_e0 | (stack, 0xffffffffffffff20, 8) | 0x69c734 | INDIRECT@0x69c738 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | 0x69c78c | MULTIEQUAL@0x69c790 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | 0x69c790 | INDIRECT@0x69c7bc, MULTIEQUAL@0x69c7d4, MULTIEQUAL@0x69c7d4, MULTIEQUAL@0x69c7d4, MULTI... |
| local_e0 | (stack, 0xffffffffffffff20, 8) | 0x69c7c4 | MULTIEQUAL@0x69c7dc |
| local_e0 | (stack, 0xffffffffffffff20, 8) | 0x69c7d4 | MULTIEQUAL@0x69c7dc |
| local_e0 | (stack, 0xffffffffffffff20, 8) | 0x69c81c | MULTIEQUAL@0x69c824 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | 0x69c824 | INDIRECT@0x69c890, MULTIEQUAL@0x69ca80 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | 0x69c9c0 | INDIRECT@0x69c9c8 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | 0x69c9ec | INDIRECT@0x69c9ec |
| local_e0 | (stack, 0xffffffffffffff20, 8) | 0x69ca80 | INDIRECT@0x69ca9c, MULTIEQUAL@0x69cb4c, MULTIEQUAL@0x69cb4c |
| local_e0 | (stack, 0xffffffffffffff20, 8) | 0x69cb4c | INDIRECT@0x69cb74, MULTIEQUAL@0x69cc34 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | 0x69cc04 | INDIRECT@0x69cc0c |
| local_e0 | (stack, 0xffffffffffffff20, 8) | 0x69cc34 | INDIRECT@0x69cc48, MULTIEQUAL@0x69ce80 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | 0x69ce80 | INDIRECT@0x69cebc, MULTIEQUAL@0x69cf34, MULTIEQUAL@0x69cf34, MULTIEQUAL@0x69cf34, MULTI... |
| local_e0 | (stack, 0xffffffffffffff20, 8) | 0x69cf34 | INDIRECT@0x69cfa8, MULTIEQUAL@0x69d088, MULTIEQUAL@0x69d088, MULTIEQUAL@0x69d088, MULTI... |
| local_e0 | (stack, 0xffffffffffffff20, 8) | 0x69d088 | INDIRECT@0x69d0d4 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | 0x69d2d8 | INDIRECT@0x69d314, MULTIEQUAL@0x69d3a8, MULTIEQUAL@0x69d3a8 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | 0x69d3a8 | MULTIEQUAL@0x69d2d8, MULTIEQUAL@0x69d088 |
| pRVar4 | (unique, 0x3b500, 8) | 0x69c76c | LOAD@0x69c774 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x69cc04 | INDIRECT@0x69cc0c |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x69cc34 | INDIRECT@0x69cc48, MULTIEQUAL@0x69ce80 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x69ce80 | INDIRECT@0x69cebc, MULTIEQUAL@0x69cf34, MULTIEQUAL@0x69cf34, MULTIEQUAL@0x69cf34, MULTI... |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x69cf34 | INDIRECT@0x69cfa8, MULTIEQUAL@0x69d088, MULTIEQUAL@0x69d088, MULTIEQUAL@0x69d088, MULTI... |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x69d088 | INDIRECT@0x69d0d4 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x69d2d8 | INDIRECT@0x69d314, MULTIEQUAL@0x69d3a8, MULTIEQUAL@0x69d3a8 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x69d3a8 | MULTIEQUAL@0x69d2d8, MULTIEQUAL@0x69d088 |
| local_c0 | (unique, 0x10001118, 8) | 0x69c71c | INDIRECT@0x69c724, MULTIEQUAL@0x69c734 |
| local_c0 | (unique, 0x10001185, 8) | 0x69c7dc | INDIRECT@0x69c7f0, MULTIEQUAL@0x69c824 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x69c2c8 | MULTIEQUAL@0x69c2d4 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x69c2d4 | INDIRECT@0x69c2d8 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x69c328 | INDIRECT@0x69c33c |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x69c350 | INDIRECT@0x69c36c, MULTIEQUAL@0x69c374, MULTIEQUAL@0x69c718 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x69c374 | INDIRECT@0x69c420, INDIRECT@0x69c388 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x69c458 | INDIRECT@0x69c514, INDIRECT@0x69c508, MULTIEQUAL@0x69c47c, MULTIEQUAL@0x69c47c |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x69c47c | MULTIEQUAL@0x69c718, INDIRECT@0x69c4e4 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x69c560 | INDIRECT@0x69c6a8, INDIRECT@0x69c610, MULTIEQUAL@0x69c718, MULTIEQUAL@0x69c718 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x69c6ac | INDIRECT@0x69c70c, MULTIEQUAL@0x69c718 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x69c718 | MULTIEQUAL@0x69c71c |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x69c734 | INDIRECT@0x69c738 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x69c78c | MULTIEQUAL@0x69c790 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x69c790 | INDIRECT@0x69c7bc, MULTIEQUAL@0x69c7d4, MULTIEQUAL@0x69c7d4, MULTIEQUAL@0x69c7d4, MULTI... |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x69c7c4 | MULTIEQUAL@0x69c7dc |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x69c7d4 | MULTIEQUAL@0x69c7dc |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x69c81c | MULTIEQUAL@0x69c824 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x69c824 | INDIRECT@0x69c890, MULTIEQUAL@0x69ca80 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x69c9c0 | INDIRECT@0x69c9c8 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x69c9ec | INDIRECT@0x69c9ec |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x69ca80 | INDIRECT@0x69ca9c, MULTIEQUAL@0x69cb4c, MULTIEQUAL@0x69cb4c |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x69cb4c | INDIRECT@0x69cb74, MULTIEQUAL@0x69cc34 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x69cc04 | INDIRECT@0x69cc0c |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x69cc34 | INDIRECT@0x69cc48, MULTIEQUAL@0x69ce80 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x69ce80 | MULTIEQUAL@0x69cf34, MULTIEQUAL@0x69cf34, MULTIEQUAL@0x69cf34, MULTIEQUAL@0x69cf34, MUL... |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x69cf34 | INDIRECT@0x69cfa8, MULTIEQUAL@0x69d088, MULTIEQUAL@0x69d088, MULTIEQUAL@0x69d088, MULTI... |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x69d088 | INDIRECT@0x69d0d4 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x69d2d8 | INDIRECT@0x69d314, MULTIEQUAL@0x69d3a8, MULTIEQUAL@0x69d3a8 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x69d3a8 | MULTIEQUAL@0x69d2d8, MULTIEQUAL@0x69d088 |
| pCVar6 | (unique, 0x3b500, 8) | 0x69c558 | PTRSUB@0x69c55c, PTRSUB@0x69c55c |
| pCVar6 | (unique, 0x3b500, 8) | 0x69c578 | PTRSUB@0x69c57c, PTRSUB@0x69c57c |
| pCVar6 | (unique, 0x3b500, 8) | 0x69c684 | PTRSUB@0x69c688 |
| pCVar6 | (unique, 0x3b500, 8) | 0x69c6e0 | PTRSUB@0x69c6e4 |
| pCVar6 | (unique, 0x3b500, 8) | 0x69cfd0 | PTRSUB@0x69cfd8, PTRSUB@0x69cfd8, PTRSUB@0x69cfe0 |
| pCVar6 | (unique, 0x3b500, 8) | 0x69d0e8 | PTRSUB@0x69d0ec, PTRSUB@0x69d0f4, PTRSUB@0x69d0f4 |
| pCVar5 | (unique, 0x3b500, 8) | 0x69cf98 | PTRSUB@0x69cf9c |
| pCVar5 | (unique, 0x3b500, 8) | 0x69cfc4 | PTRSUB@0x69cfd4, PTRSUB@0x69cfd4, PTRSUB@0x69cfdc |
| uVar28 | (register, 0x40d0, 8) | 0x69d2d8 | INT_SUB@0x69d3a8 |
| local_54 | (unique, 0x10001191, 4) | 0x69c7dc | INDIRECT@0x69c7f0, MULTIEQUAL@0x69c824 |
| local_54 | (stack, 0xffffffffffffffac, 4) | 0x69c78c | MULTIEQUAL@0x69c790 |
| local_54 | (stack, 0xffffffffffffffac, 4) | 0x69c790 | INDIRECT@0x69c7bc, MULTIEQUAL@0x69c7d4, MULTIEQUAL@0x69c7d4, MULTIEQUAL@0x69c7d4, MULTI... |
| local_54 | (stack, 0xffffffffffffffac, 4) | 0x69c7c4 | MULTIEQUAL@0x69c7dc |
| local_54 | (stack, 0xffffffffffffffac, 4) | 0x69c7d4 | MULTIEQUAL@0x69c7dc |
| local_54 | (stack, 0xffffffffffffffac, 4) | 0x69c81c | MULTIEQUAL@0x69c824 |
| local_54 | (stack, 0xffffffffffffffac, 4) | 0x69c824 | FLOAT_ADD@0x69c864, INDIRECT@0x69c890, MULTIEQUAL@0x69ca80 |
| local_54 | (stack, 0xffffffffffffffac, 4) | 0x69c9c0 | INDIRECT@0x69c9c8 |
| local_54 | (stack, 0xffffffffffffffac, 4) | 0x69c9ec | INDIRECT@0x69c9ec |
| local_54 | (stack, 0xffffffffffffffac, 4) | 0x69ca80 | INDIRECT@0x69ca9c, MULTIEQUAL@0x69cb4c, MULTIEQUAL@0x69cb4c |
| local_54 | (stack, 0xffffffffffffffac, 4) | 0x69cb4c | INDIRECT@0x69cb74, MULTIEQUAL@0x69cc34 |
| local_54 | (stack, 0xffffffffffffffac, 4) | 0x69cc04 | INDIRECT@0x69cc0c |
| local_54 | (stack, 0xffffffffffffffac, 4) | 0x69cc34 | INDIRECT@0x69cc48, MULTIEQUAL@0x69ce80 |
| local_54 | (stack, 0xffffffffffffffac, 4) | 0x69ce80 | INDIRECT@0x69cebc, MULTIEQUAL@0x69cf34, MULTIEQUAL@0x69cf34, MULTIEQUAL@0x69cf34, MULTI... |
| local_54 | (stack, 0xffffffffffffffac, 4) | 0x69cf34 | INDIRECT@0x69cfa8, MULTIEQUAL@0x69d088, MULTIEQUAL@0x69d088, MULTIEQUAL@0x69d088, MULTI... |
| local_54 | (stack, 0xffffffffffffffac, 4) | 0x69d088 | INDIRECT@0x69d0d4 |
| local_54 | (stack, 0xffffffffffffffac, 4) | 0x69d2d8 | INDIRECT@0x69d314, MULTIEQUAL@0x69d3a8, MULTIEQUAL@0x69d3a8 |
| local_54 | (stack, 0xffffffffffffffac, 4) | 0x69d3a8 | MULTIEQUAL@0x69d2d8, MULTIEQUAL@0x69d088 |
| pCVar30 | (unique, 0x10001160, 8) | 0x69c7dc | INT_NOTEQUAL@0x69c7dc, PTRSUB@0x69c7e0 |
| pCVar20 | (register, 0x40a0, 8) | 0x69c458 | PTRADD@0x69c5c8 |
| fVar42 | (register, 0x5000, 4) | 0x69c560 | FLOAT_SUB@0x69c58c |
| fVar42 | (register, 0x5040, 4) | 0x69c6ac | FLOAT_LESSEQUAL@0x69c6ec |
| fVar42 | (register, 0x5160, 4) | 0x69c878 | FLOAT_MULT@0x69c884, FLOAT_MULT@0x69c90c |
| fVar42 | (register, 0x5160, 4) | 0x69c858 | COPY@0x69c858, FLOAT_LESS@0x69c870, COPY@0x69c870 |
| fVar40 | (register, 0x5020, 4) | 0x69c560 | FLOAT_SUB@0x69c588 |
| uVar34 | (unique, 0x100010f3, 4) | 0x69d218 | MULTIEQUAL@0x69c694, MULTIEQUAL@0x69c694 |
| uVar34 | (register, 0x40b0, 4) | 0x69c6fc | INT_EQUAL@0x69c6fc |
| uVar34 | (register, 0x40b0, 4) | 0x69c6ac | MULTIEQUAL@0x69c6fc, MULTIEQUAL@0x69c6fc |
| uVar34 | (register, 0x40b0, 4) | 0x69c60c | MULTIEQUAL@0x69c6ac, MULTIEQUAL@0x69c6ac |
| uVar34 | (register, 0x40b0, 4) | 0x69c698 | MULTIEQUAL@0x69c6ac |
| uVar34 | (register, 0x40b0, 4) | 0x69c694 | MULTIEQUAL@0x69c698, MULTIEQUAL@0x69c60c |
| lVar33 | (register, 0x40a8, 8) | 0x69d2d8 | PTRADD@0x69d2e0, INT_ADD@0x69d318, INT_ADD@0x69d3ac |

### SSA Def-Use Graph

Nodes: 938 | Edges: 2380

## Decompiler AST

Nodes: 10498 | Edges: 10497

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x69c254 | — |
| block_1 | BlockNode | B1 | 0x69c2ac | — |
| block_2 | BlockNode | B2 | 0x69c2b8 | — |
| block_3 | BlockNode | B3 | 0x69c298 | — |
| block_4 | BlockNode | B4 | 0x69c2c8 | — |
| block_5 | BlockNode | B5 | 0x69c2d4 | — |
| block_6 | BlockNode | B6 | 0x69c300 | — |
| block_7 | BlockNode | B7 | 0x69c308 | — |
| block_8 | BlockNode | B8 | 0x69c314 | — |
| block_9 | BlockNode | B9 | 0x69c320 | — |
| block_10 | BlockNode | B10 | 0x69c2e0 | — |
| block_11 | BlockNode | B11 | 0x69c328 | — |
| block_12 | BlockNode | B12 | 0x69c3a0 | — |
| block_13 | BlockNode | B13 | 0x69c3a8 | — |
| block_14 | BlockNode | B14 | 0x69c3b0 | — |
| block_15 | BlockNode | B15 | 0x69c3c4 | — |
| block_16 | BlockNode | B16 | 0x69c3d4 | — |
| block_17 | BlockNode | B17 | 0x69c350 | — |
| block_18 | BlockNode | B18 | 0x69c35c | — |
| block_19 | BlockNode | B19 | 0x69c36c | — |
| block_20 | BlockNode | B20 | 0x69c374 | — |
| block_21 | BlockNode | B21 | 0x69c41c | — |
| block_22 | BlockNode | B22 | 0x69c438 | — |
| block_23 | BlockNode | B23 | 0x69c428 | — |
| block_24 | BlockNode | B24 | 0x69c384 | — |
| block_25 | BlockNode | B25 | 0x69c458 | — |
| block_26 | BlockNode | B26 | 0x69c46c | — |
| block_27 | BlockNode | B27 | 0x69c474 | — |
| block_28 | BlockNode | B28 | 0x69c4f4 | — |
| block_29 | BlockNode | B29 | 0x69c510 | — |
| block_30 | BlockNode | B30 | 0x69c548 | — |
| block_31 | BlockNode | B31 | 0x69c558 | — |
| block_32 | BlockNode | B32 | 0x69c558 | — |
| block_33 | BlockNode | B33 | 0x69c520 | — |
| block_34 | BlockNode | B34 | 0x69c4fc | — |
| block_35 | BlockNode | B35 | 0x69c560 | — |
| block_36 | BlockNode | B36 | 0x69c578 | — |
| block_37 | BlockNode | B37 | 0x69c578 | — |
| block_38 | BlockNode | B38 | 0x69c5a4 | — |
| block_39 | BlockNode | B39 | 0x69c5ac | — |
| block_40 | BlockNode | B40 | 0x69c5f8 | — |
| block_41 | BlockNode | B41 | 0x69c5fc | — |
| block_42 | BlockNode | B42 | 0x69c644 | — |
| block_43 | BlockNode | B43 | 0x69c64c | — |
| block_44 | BlockNode | B44 | 0x69c65c | — |
| block_45 | BlockNode | B45 | 0x69d214 | — |
| block_46 | BlockNode | B46 | 0x69c5b8 | — |
| block_47 | BlockNode | B47 | 0x69d218 | — |
| block_48 | BlockNode | B48 | 0x69c5c0 | — |
| block_49 | BlockNode | B49 | 0x69c5c8 | — |
| block_50 | BlockNode | B50 | 0x69c690 | — |
| block_51 | BlockNode | B51 | 0x69c5d0 | — |
| block_52 | BlockNode | B52 | 0x69c5e0 | — |
| block_53 | BlockNode | B53 | 0x69c604 | — |
| block_54 | BlockNode | B54 | 0x69c694 | — |
| block_55 | BlockNode | B55 | 0x69c698 | — |
| block_56 | BlockNode | B56 | 0x69c60c | — |
| block_57 | BlockNode | B57 | 0x69c674 | — |
| block_58 | BlockNode | B58 | 0x69c684 | — |
| block_59 | BlockNode | B59 | 0x69c684 | — |
| block_60 | BlockNode | B60 | 0x69c61c | — |
| block_61 | BlockNode | B61 | 0x69c6ac | — |
| block_62 | BlockNode | B62 | 0x69c6b8 | — |
| block_63 | BlockNode | B63 | 0x69c6c8 | — |
| block_64 | BlockNode | B64 | 0x69c6e0 | — |
| block_65 | BlockNode | B65 | 0x69c6e0 | — |
| block_66 | BlockNode | B66 | 0x69c6f4 | — |
| block_67 | BlockNode | B67 | 0x69c6fc | — |
| block_68 | BlockNode | B68 | 0x69c700 | — |
| block_69 | BlockNode | B69 | 0x69c47c | — |
| block_70 | BlockNode | B70 | 0x69c480 | — |
| block_71 | BlockNode | B71 | 0x69c718 | — |
| block_72 | BlockNode | B72 | 0x69c488 | — |
| block_73 | BlockNode | B73 | 0x69c71c | — |
| block_74 | BlockNode | B74 | 0x69c720 | — |
| block_75 | BlockNode | B75 | 0x69c734 | — |
| block_76 | BlockNode | B76 | 0x69c754 | — |
| block_77 | BlockNode | B77 | 0x69c76c | — |
| block_78 | BlockNode | B78 | 0x69c76c | — |
| block_79 | BlockNode | B79 | 0x69c780 | — |
| block_80 | BlockNode | B80 | 0x69c78c | — |
| block_81 | BlockNode | B81 | 0x69c790 | — |
| block_82 | BlockNode | B82 | 0x69c79c | — |
| block_83 | BlockNode | B83 | 0x69c7a4 | — |
| block_84 | BlockNode | B84 | 0x69c7b0 | — |
| block_85 | BlockNode | B85 | 0x69c7b4 | — |
| block_86 | BlockNode | B86 | 0x69c7d4 | — |
| block_87 | BlockNode | B87 | 0x69c7c4 | — |
| block_88 | BlockNode | B88 | 0x69c7dc | — |
| block_89 | BlockNode | B89 | 0x69c7e0 | — |
| block_90 | BlockNode | B90 | 0x69c7fc | — |
| block_91 | BlockNode | B91 | 0x69c81c | — |
| block_92 | BlockNode | B92 | 0x69c824 | — |
| block_93 | BlockNode | B93 | 0x69c828 | — |
| block_94 | BlockNode | B94 | 0x69c82c | — |
| block_95 | BlockNode | B95 | 0x69c834 | — |
| block_96 | BlockNode | B96 | 0x69c858 | — |
| block_97 | BlockNode | B97 | 0x69c85c | — |
| block_98 | BlockNode | B98 | 0x69c874 | — |
| block_99 | BlockNode | B99 | 0x69c878 | — |
| block_100 | BlockNode | B100 | 0x69c9b4 | — |
| block_101 | BlockNode | B101 | 0x69c9c0 | — |
| block_102 | BlockNode | B102 | 0x69c9ec | — |
| block_103 | BlockNode | B103 | 0x69ca80 | — |
| block_104 | BlockNode | B104 | 0x69ca88 | — |
| block_105 | BlockNode | B105 | 0x69ca94 | — |
| block_106 | BlockNode | B106 | 0x69cb4c | — |
| block_107 | BlockNode | B107 | 0x69cb70 | — |
| block_108 | BlockNode | B108 | 0x69cba4 | — |
| block_109 | BlockNode | B109 | 0x69cc04 | — |
| block_110 | BlockNode | B110 | 0x69cc34 | — |
| block_111 | BlockNode | B111 | 0x69cc48 | — |
| block_112 | BlockNode | B112 | 0x69ce80 | — |
| block_113 | BlockNode | B113 | 0x69ce88 | — |
| block_114 | BlockNode | B114 | 0x69ce94 | — |
| block_115 | BlockNode | B115 | 0x69ce9c | — |
| block_116 | BlockNode | B116 | 0x69cea8 | — |
| block_117 | BlockNode | B117 | 0x69ceb8 | — |
| block_118 | BlockNode | B118 | 0x69cf34 | — |
| block_119 | BlockNode | B119 | 0x69cf50 | — |
| block_120 | BlockNode | B120 | 0x69cf68 | — |
| block_121 | BlockNode | B121 | 0x69cf70 | — |
| block_122 | BlockNode | B122 | 0x69cf80 | — |
| block_123 | BlockNode | B123 | 0x69cf98 | — |
| block_124 | BlockNode | B124 | 0x69cf98 | — |
| block_125 | BlockNode | B125 | 0x69cfa8 | — |
| block_126 | BlockNode | B126 | 0x69cfb0 | — |
| block_127 | BlockNode | B127 | 0x69cfc4 | — |
| block_128 | BlockNode | B128 | 0x69cfc4 | — |
| block_129 | BlockNode | B129 | 0x69cfd0 | — |
| block_130 | BlockNode | B130 | 0x69cfd0 | — |
| block_131 | BlockNode | B131 | 0x69d00c | — |
| block_132 | BlockNode | B132 | 0x69d04c | — |
| block_133 | BlockNode | B133 | 0x69d05c | — |
| block_134 | BlockNode | B134 | 0x69d06c | — |
| block_135 | BlockNode | B135 | 0x69d220 | — |
| block_136 | BlockNode | B136 | 0x69d234 | — |
| block_137 | BlockNode | B137 | 0x69d244 | — |
| block_138 | BlockNode | B138 | 0x69d254 | — |
| block_139 | BlockNode | B139 | 0x69d2d8 | — |
| block_140 | BlockNode | B140 | 0x69d2ec | — |
| block_141 | BlockNode | B141 | 0x69d2f8 | — |
| block_142 | BlockNode | B142 | 0x69d3a8 | — |
| block_143 | BlockNode | B143 | 0x69d088 | — |
| block_144 | BlockNode | B144 | 0x69d090 | — |
| block_145 | BlockNode | B145 | 0x69d09c | — |
| block_146 | BlockNode | B146 | 0x69d0a8 | — |
| block_147 | BlockNode | B147 | 0x69d0e8 | — |
| block_148 | BlockNode | B148 | 0x69d0e8 | — |
| block_149 | BlockNode | B149 | 0x69d1cc | — |
| block_150 | BlockNode | B150 | 0x69d1d4 | — |
| block_151 | BlockNode | B151 | 0x69d1dc | — |
| block_152 | BlockNode | B152 | 0x69d1e4 | — |
| stmt_0 | StmtNode | load | 0x69c288 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x69c288 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x538, 8) | — | — |
| stmt_4 | StmtNode | call | 0x69c28c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 8) (ram, 0x31c720, 8), (register, 0x4000, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x69c28c | 3 |
| expr_7 | ExprNode | (stack, 0xffffffffffffff10, 8) (stack, 0xffffffffffffff10, 8), (const, 0x3c, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x69c28c | 4 |
| expr_9 | ExprNode | (stack, 0xffffffffffffff18, 4) (stack, 0xffffffffffffff18, 4), (const, 0x3c, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x69c28c | 5 |
| expr_11 | ExprNode | (stack, 0xffffffffffffff20, 8) (stack, 0xffffffffffffff20, 8), (const, 0x3c, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x69c28c | 6 |
| expr_13 | ExprNode | (stack, 0xffffffffffffff28, 4) (stack, 0xffffffffffffff28, 4), (const, 0x3c, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x69c28c | 7 |
| expr_15 | ExprNode | (stack, 0xffffffffffffff2c, 4) (stack, 0xffffffffffffff2c, 4), (const, 0x3c, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x69c28c | 8 |
| expr_17 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (const, 0x3c, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x69c28c | 9 |
| expr_19 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0x3c, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x69c28c | 10 |
| expr_21 | ExprNode | (ram, 0x9bec10, 4) (ram, 0x9bec10, 4), (const, 0x3c, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x69c28c | 11 |
| expr_23 | ExprNode | (ram, 0xb06308, 8) (ram, 0xb06308, 8), (const, 0x3c, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x69c28c | 12 |
| expr_25 | ExprNode | (ram, 0xb06318, 8) (ram, 0xb06318, 8), (const, 0x3c, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x69c28c | 13 |
| expr_27 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x3c, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x69c28c | 14 |
| expr_29 | ExprNode | (ram, 0xcbaa2c, 4) (ram, 0xcbaa2c, 4), (const, 0x3c, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x69c28c | 15 |
| expr_31 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x3c, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x69c28c | 16 |
| expr_33 | ExprNode | (ram, 0xcd7610, 2) (ram, 0xcd7610, 2), (const, 0x3c, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x69c28c | 17 |
| expr_35 | ExprNode | (ram, 0xcdc2d0, 4) (ram, 0xcdc2d0, 4), (const, 0x3c, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x69c28c | 18 |
| expr_37 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x3c, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x69c28c | 19 |
| expr_39 | ExprNode | (ram, 0xcdc590, 1) (ram, 0xcdc590, 1), (const, 0x3c, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x69c28c | 20 |
| expr_41 | ExprNode | (ram, 0xcdc597, 1) (ram, 0xcdc597, 1), (const, 0x3c, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x69c28c | 21 |
| expr_43 | ExprNode | (ram, 0xdf76e4, 4) (ram, 0xdf76e4, 4), (const, 0x3c, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x69c28c | 22 |
| expr_45 | ExprNode | (ram, 0xe21720, 4) (ram, 0xe21720, 4), (const, 0x3c, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x69c28c | 23 |
| expr_47 | ExprNode | (ram, 0xe217a4, 4) (ram, 0xe217a4, 4), (const, 0x3c, 4) | — | — |
| stmt_48 | StmtNode | load | 0x69c290 | 24 |
| expr_49 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x69c290 | 25 |
| expr_51 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x538, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x69c294 | 26 |
| expr_53 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | branch | 0x69c294 | 27 |
| expr_55 | ExprNode | None (ram, 0x69c2ac, 1), (unique, 0x31600, 1) | — | — |
| stmt_56 | StmtNode | call | 0x69c29c | 28 |
| expr_57 | ExprNode | (register, 0x4000, 8) (ram, 0x31c720, 8), (register, 0x4040, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x69c29c | 29 |
| expr_59 | ExprNode | (stack, 0xffffffffffffff10, 8) (stack, 0xffffffffffffff10, 8), (const, 0x43, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x69c29c | 30 |
| expr_61 | ExprNode | (stack, 0xffffffffffffff18, 4) (stack, 0xffffffffffffff18, 4), (const, 0x43, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x69c29c | 31 |
| expr_63 | ExprNode | (stack, 0xffffffffffffff20, 8) (stack, 0xffffffffffffff20, 8), (const, 0x43, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x69c29c | 32 |
| expr_65 | ExprNode | (stack, 0xffffffffffffff28, 4) (stack, 0xffffffffffffff28, 4), (const, 0x43, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x69c29c | 33 |
| expr_67 | ExprNode | (stack, 0xffffffffffffff2c, 4) (stack, 0xffffffffffffff2c, 4), (const, 0x43, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x69c29c | 34 |
| expr_69 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (const, 0x43, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x69c29c | 35 |
| expr_71 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0x43, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x69c29c | 36 |
| expr_73 | ExprNode | (ram, 0x9bec10, 4) (ram, 0x9bec10, 4), (const, 0x43, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x69c29c | 37 |
| expr_75 | ExprNode | (ram, 0xb06308, 8) (ram, 0xb06308, 8), (const, 0x43, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x69c29c | 38 |
| expr_77 | ExprNode | (ram, 0xb06318, 8) (ram, 0xb06318, 8), (const, 0x43, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x69c29c | 39 |
| expr_79 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x43, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x69c29c | 40 |
| expr_81 | ExprNode | (ram, 0xcbaa2c, 4) (ram, 0xcbaa2c, 4), (const, 0x43, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x69c29c | 41 |
| expr_83 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x43, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x69c29c | 42 |
| expr_85 | ExprNode | (ram, 0xcd7610, 2) (ram, 0xcd7610, 2), (const, 0x43, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x69c29c | 43 |
| expr_87 | ExprNode | (ram, 0xcdc2d0, 4) (ram, 0xcdc2d0, 4), (const, 0x43, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x69c29c | 44 |
| expr_89 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x43, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x69c29c | 45 |
| expr_91 | ExprNode | (ram, 0xcdc590, 1) (ram, 0xcdc590, 1), (const, 0x43, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x69c29c | 46 |
| expr_93 | ExprNode | (ram, 0xcdc597, 1) (ram, 0xcdc597, 1), (const, 0x43, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x69c29c | 47 |
| expr_95 | ExprNode | (ram, 0xdf76e4, 4) (ram, 0xdf76e4, 4), (const, 0x43, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x69c29c | 48 |
| expr_97 | ExprNode | (ram, 0xe21720, 4) (ram, 0xe21720, 4), (const, 0x43, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x69c29c | 49 |
| expr_99 | ExprNode | (ram, 0xe217a4, 4) (ram, 0xe217a4, 4), (const, 0x43, 4) | — | — |
| stmt_100 | StmtNode | call | 0x69c2a4 | 50 |
| expr_101 | ExprNode | None (ram, 0x31dbd0, 8), (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x69c2a4 | 51 |
| expr_103 | ExprNode | (stack, 0xffffffffffffff10, 8) (stack, 0xffffffffffffff10, 8), (const, 0x46, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x69c2a4 | 52 |
| expr_105 | ExprNode | (stack, 0xffffffffffffff18, 4) (stack, 0xffffffffffffff18, 4), (const, 0x46, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x69c2a4 | 53 |
| expr_107 | ExprNode | (stack, 0xffffffffffffff20, 8) (stack, 0xffffffffffffff20, 8), (const, 0x46, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x69c2a4 | 54 |
| expr_109 | ExprNode | (stack, 0xffffffffffffff28, 4) (stack, 0xffffffffffffff28, 4), (const, 0x46, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x69c2a4 | 55 |
| expr_111 | ExprNode | (stack, 0xffffffffffffff2c, 4) (stack, 0xffffffffffffff2c, 4), (const, 0x46, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x69c2a4 | 56 |
| expr_113 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (const, 0x46, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x69c2a4 | 57 |
| expr_115 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0x46, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x69c2a4 | 58 |
| expr_117 | ExprNode | (ram, 0x9bec10, 4) (ram, 0x9bec10, 4), (const, 0x46, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x69c2a4 | 59 |
| expr_119 | ExprNode | (ram, 0xb06308, 8) (ram, 0xb06308, 8), (const, 0x46, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x69c2a4 | 60 |
| expr_121 | ExprNode | (ram, 0xb06318, 8) (ram, 0xb06318, 8), (const, 0x46, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x69c2a4 | 61 |
| expr_123 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x46, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x69c2a4 | 62 |
| expr_125 | ExprNode | (ram, 0xcbaa2c, 4) (ram, 0xcbaa2c, 4), (const, 0x46, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x69c2a4 | 63 |
| expr_127 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x46, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x69c2a4 | 64 |
| expr_129 | ExprNode | (ram, 0xcd7610, 2) (ram, 0xcd7610, 2), (const, 0x46, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x69c2a4 | 65 |
| expr_131 | ExprNode | (ram, 0xcdc2d0, 4) (ram, 0xcdc2d0, 4), (const, 0x46, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x69c2a4 | 66 |
| expr_133 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x46, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x69c2a4 | 67 |
| expr_135 | ExprNode | (ram, 0xcdc590, 1) (ram, 0xcdc590, 1), (const, 0x46, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x69c2a4 | 68 |
| expr_137 | ExprNode | (ram, 0xcdc597, 1) (ram, 0xcdc597, 1), (const, 0x46, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x69c2a4 | 69 |
| expr_139 | ExprNode | (ram, 0xdf76e4, 4) (ram, 0xdf76e4, 4), (const, 0x46, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x69c2a4 | 70 |
| expr_141 | ExprNode | (ram, 0xe21720, 4) (ram, 0xe21720, 4), (const, 0x46, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x69c2a4 | 71 |
| expr_143 | ExprNode | (ram, 0xe217a4, 4) (ram, 0xe217a4, 4), (const, 0x46, 4) | — | — |
| stmt_144 | StmtNode | branch | 0x69c2a8 | 72 |
| expr_145 | ExprNode | None (ram, 0x69c2c8, 1) | — | — |
| stmt_146 | StmtNode | call | 0x69c2b0 | 73 |
| expr_147 | ExprNode | (register, 0x4000, 8) (ram, 0x31c7f0, 8), (register, 0x4040, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x69c2b0 | 74 |
| expr_149 | ExprNode | (stack, 0xffffffffffffff10, 8) (stack, 0xffffffffffffff10, 8), (const, 0xeb7, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x69c2b0 | 75 |
| expr_151 | ExprNode | (stack, 0xffffffffffffff18, 4) (stack, 0xffffffffffffff18, 4), (const, 0xeb7, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x69c2b0 | 76 |
| expr_153 | ExprNode | (stack, 0xffffffffffffff20, 8) (stack, 0xffffffffffffff20, 8), (const, 0xeb7, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x69c2b0 | 77 |
| expr_155 | ExprNode | (stack, 0xffffffffffffff28, 4) (stack, 0xffffffffffffff28, 4), (const, 0xeb7, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x69c2b0 | 78 |
| expr_157 | ExprNode | (stack, 0xffffffffffffff2c, 4) (stack, 0xffffffffffffff2c, 4), (const, 0xeb7, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x69c2b0 | 79 |
| expr_159 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (const, 0xeb7, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x69c2b0 | 80 |
| expr_161 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0xeb7, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x69c2b0 | 81 |
| expr_163 | ExprNode | (ram, 0x9bec10, 4) (ram, 0x9bec10, 4), (const, 0xeb7, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x69c2b0 | 82 |
| expr_165 | ExprNode | (ram, 0xb06308, 8) (ram, 0xb06308, 8), (const, 0xeb7, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x69c2b0 | 83 |
| expr_167 | ExprNode | (ram, 0xb06318, 8) (ram, 0xb06318, 8), (const, 0xeb7, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x69c2b0 | 84 |
| expr_169 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0xeb7, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x69c2b0 | 85 |
| expr_171 | ExprNode | (ram, 0xcbaa2c, 4) (ram, 0xcbaa2c, 4), (const, 0xeb7, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x69c2b0 | 86 |
| expr_173 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0xeb7, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x69c2b0 | 87 |
| expr_175 | ExprNode | (ram, 0xcd7610, 2) (ram, 0xcd7610, 2), (const, 0xeb7, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x69c2b0 | 88 |
| expr_177 | ExprNode | (ram, 0xcdc2d0, 4) (ram, 0xcdc2d0, 4), (const, 0xeb7, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x69c2b0 | 89 |
| expr_179 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xeb7, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x69c2b0 | 90 |
| expr_181 | ExprNode | (ram, 0xcdc590, 1) (ram, 0xcdc590, 1), (const, 0xeb7, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x69c2b0 | 91 |
| expr_183 | ExprNode | (ram, 0xcdc597, 1) (ram, 0xcdc597, 1), (const, 0xeb7, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x69c2b0 | 92 |
| expr_185 | ExprNode | (ram, 0xdf76e4, 4) (ram, 0xdf76e4, 4), (const, 0xeb7, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x69c2b0 | 93 |
| expr_187 | ExprNode | (ram, 0xe21720, 4) (ram, 0xe21720, 4), (const, 0xeb7, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x69c2b0 | 94 |
| expr_189 | ExprNode | (ram, 0xe217a4, 4) (ram, 0xe217a4, 4), (const, 0xeb7, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x69c2b4 | 95 |
| expr_191 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | branch | 0x69c2b4 | 96 |
| expr_193 | ExprNode | None (ram, 0x69c2d4, 1), (unique, 0x31600, 1) | — | — |
| stmt_194 | StmtNode | load | 0x69c2b8 | 97 |
| expr_195 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x69c2b8 | 98 |
| expr_197 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x538, 8) | — | — |
| stmt_198 | StmtNode | call | 0x69c2bc | 99 |
| expr_199 | ExprNode | (register, 0x4000, 8) (ram, 0x31c7f0, 8), (register, 0x4000, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x69c2bc | 100 |
| expr_201 | ExprNode | (stack, 0xffffffffffffff10, 8) (stack, 0xffffffffffffff10, 8), (const, 0xebd, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x69c2bc | 101 |
| expr_203 | ExprNode | (stack, 0xffffffffffffff18, 4) (stack, 0xffffffffffffff18, 4), (const, 0xebd, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x69c2bc | 102 |
| expr_205 | ExprNode | (stack, 0xffffffffffffff20, 8) (stack, 0xffffffffffffff20, 8), (const, 0xebd, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x69c2bc | 103 |
| expr_207 | ExprNode | (stack, 0xffffffffffffff28, 4) (stack, 0xffffffffffffff28, 4), (const, 0xebd, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x69c2bc | 104 |
| expr_209 | ExprNode | (stack, 0xffffffffffffff2c, 4) (stack, 0xffffffffffffff2c, 4), (const, 0xebd, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x69c2bc | 105 |
| expr_211 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (const, 0xebd, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x69c2bc | 106 |
| expr_213 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0xebd, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x69c2bc | 107 |
| expr_215 | ExprNode | (ram, 0x9bec10, 4) (ram, 0x9bec10, 4), (const, 0xebd, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x69c2bc | 108 |
| expr_217 | ExprNode | (ram, 0xb06308, 8) (ram, 0xb06308, 8), (const, 0xebd, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x69c2bc | 109 |
| expr_219 | ExprNode | (ram, 0xb06318, 8) (ram, 0xb06318, 8), (const, 0xebd, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x69c2bc | 110 |
| expr_221 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0xebd, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x69c2bc | 111 |
| expr_223 | ExprNode | (ram, 0xcbaa2c, 4) (ram, 0xcbaa2c, 4), (const, 0xebd, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x69c2bc | 112 |
| expr_225 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0xebd, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x69c2bc | 113 |
| expr_227 | ExprNode | (ram, 0xcd7610, 2) (ram, 0xcd7610, 2), (const, 0xebd, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x69c2bc | 114 |
| expr_229 | ExprNode | (ram, 0xcdc2d0, 4) (ram, 0xcdc2d0, 4), (const, 0xebd, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x69c2bc | 115 |
| expr_231 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xebd, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x69c2bc | 116 |
| expr_233 | ExprNode | (ram, 0xcdc590, 1) (ram, 0xcdc590, 1), (const, 0xebd, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x69c2bc | 117 |
| expr_235 | ExprNode | (ram, 0xcdc597, 1) (ram, 0xcdc597, 1), (const, 0xebd, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x69c2bc | 118 |
| expr_237 | ExprNode | (ram, 0xdf76e4, 4) (ram, 0xdf76e4, 4), (const, 0xebd, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x69c2bc | 119 |
| expr_239 | ExprNode | (ram, 0xe21720, 4) (ram, 0xe21720, 4), (const, 0xebd, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x69c2bc | 120 |
| expr_241 | ExprNode | (ram, 0xe217a4, 4) (ram, 0xe217a4, 4), (const, 0xebd, 4) | — | — |
| stmt_242 | StmtNode | call | 0x69c2c4 | 121 |
| expr_243 | ExprNode | None (ram, 0x31d0d0, 8), (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x69c2c4 | 122 |
| expr_245 | ExprNode | (stack, 0xffffffffffffff10, 8) (stack, 0xffffffffffffff10, 8), (const, 0xec0, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x69c2c4 | 123 |
| expr_247 | ExprNode | (stack, 0xffffffffffffff18, 4) (stack, 0xffffffffffffff18, 4), (const, 0xec0, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x69c2c4 | 124 |
| expr_249 | ExprNode | (stack, 0xffffffffffffff20, 8) (stack, 0xffffffffffffff20, 8), (const, 0xec0, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x69c2c4 | 125 |
| expr_251 | ExprNode | (stack, 0xffffffffffffff28, 4) (stack, 0xffffffffffffff28, 4), (const, 0xec0, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x69c2c4 | 126 |
| expr_253 | ExprNode | (stack, 0xffffffffffffff2c, 4) (stack, 0xffffffffffffff2c, 4), (const, 0xec0, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x69c2c4 | 127 |
| expr_255 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (const, 0xec0, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x69c2c4 | 128 |
| expr_257 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0xec0, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x69c2c4 | 129 |
| expr_259 | ExprNode | (ram, 0x9bec10, 4) (ram, 0x9bec10, 4), (const, 0xec0, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x69c2c4 | 130 |
| expr_261 | ExprNode | (ram, 0xb06308, 8) (ram, 0xb06308, 8), (const, 0xec0, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x69c2c4 | 131 |
| expr_263 | ExprNode | (ram, 0xb06318, 8) (ram, 0xb06318, 8), (const, 0xec0, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x69c2c4 | 132 |
| expr_265 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0xec0, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x69c2c4 | 133 |
| expr_267 | ExprNode | (ram, 0xcbaa2c, 4) (ram, 0xcbaa2c, 4), (const, 0xec0, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x69c2c4 | 134 |
| expr_269 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0xec0, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x69c2c4 | 135 |
| expr_271 | ExprNode | (ram, 0xcd7610, 2) (ram, 0xcd7610, 2), (const, 0xec0, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x69c2c4 | 136 |
| expr_273 | ExprNode | (ram, 0xcdc2d0, 4) (ram, 0xcdc2d0, 4), (const, 0xec0, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x69c2c4 | 137 |
| expr_275 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xec0, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x69c2c4 | 138 |
| expr_277 | ExprNode | (ram, 0xcdc590, 1) (ram, 0xcdc590, 1), (const, 0xec0, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x69c2c4 | 139 |
| expr_279 | ExprNode | (ram, 0xcdc597, 1) (ram, 0xcdc597, 1), (const, 0xec0, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x69c2c4 | 140 |
| expr_281 | ExprNode | (ram, 0xdf76e4, 4) (ram, 0xdf76e4, 4), (const, 0xec0, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x69c2c4 | 141 |
| expr_283 | ExprNode | (ram, 0xe21720, 4) (ram, 0xe21720, 4), (const, 0xec0, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x69c2c4 | 142 |
| expr_285 | ExprNode | (ram, 0xe217a4, 4) (ram, 0xe217a4, 4), (const, 0xec0, 4) | — | — |
| stmt_286 | StmtNode | load | 0x69c2c8 | 143 |
| expr_287 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x69c2c8 | 144 |
| expr_289 | ExprNode | (stack, 0xffffffffffffff10, 8) (stack, 0xffffffffffffff10, 8), (stack, 0xffff... | — | — |
| stmt_290 | StmtNode | assignment | 0x69c2c8 | 145 |
| expr_291 | ExprNode | (stack, 0xffffffffffffff18, 4) (stack, 0xffffffffffffff18, 4), (stack, 0xffff... | — | — |
| stmt_292 | StmtNode | assignment | 0x69c2c8 | 146 |
| expr_293 | ExprNode | (stack, 0xffffffffffffff20, 8) (stack, 0xffffffffffffff20, 8), (stack, 0xffff... | — | — |
| stmt_294 | StmtNode | assignment | 0x69c2c8 | 147 |
| expr_295 | ExprNode | (stack, 0xffffffffffffff28, 4) (stack, 0xffffffffffffff28, 4), (stack, 0xffff... | — | — |
| stmt_296 | StmtNode | assignment | 0x69c2c8 | 148 |
| expr_297 | ExprNode | (stack, 0xffffffffffffff2c, 4) (stack, 0xffffffffffffff2c, 4), (stack, 0xffff... | — | — |
| stmt_298 | StmtNode | assignment | 0x69c2c8 | 149 |
| expr_299 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (stack, 0xffff... | — | — |
| stmt_300 | StmtNode | assignment | 0x69c2c8 | 150 |
| expr_301 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (stack, 0xffff... | — | — |
| stmt_302 | StmtNode | assignment | 0x69c2c8 | 151 |
| expr_303 | ExprNode | (ram, 0x9bec10, 4) (ram, 0x9bec10, 4), (ram, 0x9bec10, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x69c2c8 | 152 |
| expr_305 | ExprNode | (ram, 0xb06308, 8) (ram, 0xb06308, 8), (ram, 0xb06308, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x69c2c8 | 153 |
| expr_307 | ExprNode | (ram, 0xb06318, 8) (ram, 0xb06318, 8), (ram, 0xb06318, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x69c2c8 | 154 |
| expr_309 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x69c2c8 | 155 |
| expr_311 | ExprNode | (ram, 0xcbaa2c, 4) (ram, 0xcbaa2c, 4), (ram, 0xcbaa2c, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x69c2c8 | 156 |
| expr_313 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x69c2c8 | 157 |
| expr_315 | ExprNode | (ram, 0xcd7610, 2) (ram, 0xcd7610, 2), (ram, 0xcd7610, 2) | — | — |
| stmt_316 | StmtNode | assignment | 0x69c2c8 | 158 |
| expr_317 | ExprNode | (ram, 0xcdc2d0, 4) (ram, 0xcdc2d0, 4), (ram, 0xcdc2d0, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x69c2c8 | 159 |
| expr_319 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x69c2c8 | 160 |
| expr_321 | ExprNode | (ram, 0xcdc590, 1) (ram, 0xcdc590, 1), (ram, 0xcdc590, 1) | — | — |
| stmt_322 | StmtNode | assignment | 0x69c2c8 | 161 |
| expr_323 | ExprNode | (ram, 0xcdc597, 1) (ram, 0xcdc597, 1), (ram, 0xcdc597, 1) | — | — |
| stmt_324 | StmtNode | assignment | 0x69c2c8 | 162 |
| expr_325 | ExprNode | (ram, 0xdf76e4, 4) (ram, 0xdf76e4, 4), (ram, 0xdf76e4, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x69c2c8 | 163 |
| expr_327 | ExprNode | (ram, 0xe21720, 4) (ram, 0xe21720, 4), (ram, 0xe21720, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x69c2c8 | 164 |
| expr_329 | ExprNode | (ram, 0xe217a4, 4) (ram, 0xe217a4, 4), (ram, 0xe217a4, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x69c2c8 | 165 |
| expr_331 | ExprNode | (unique, 0x1000077b, 8) (register, 0x4000, 8), (const, 0x678, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x69c2c8 | 166 |
| expr_333 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000077b, 8), (const, 0x20, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x69c2cc | 167 |
| expr_335 | ExprNode | (unique, 0x24300, 4) (unique, 0x48f00, 4), (const, 0xfffffff7, 4) | — | — |
| stmt_336 | StmtNode | store | 0x69c2d0 | 168 |
| expr_337 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x24300, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x69c2d0 | 169 |
| expr_339 | ExprNode | (ram, 0x9bec10, 4) (ram, 0x9bec10, 4), (const, 0x4e, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x69c2d0 | 170 |
| expr_341 | ExprNode | (ram, 0xb06308, 8) (ram, 0xb06308, 8), (const, 0x4e, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x69c2d0 | 171 |
| expr_343 | ExprNode | (ram, 0xb06318, 8) (ram, 0xb06318, 8), (const, 0x4e, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x69c2d0 | 172 |
| expr_345 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x4e, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x69c288 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x69c288 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x538, 8) | inferred |
| 2 | 0x69c28c | (register, 0x4000, 8) = (ram, 0x31c720, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x31c720, 8), (register, 0x4000, 8) | inferred |
| 3 | 0x69c28c | (stack, 0xffffffffffffff10, 8) = indirect((stack, 0xffffffffffffff10, 8), (const, 0x3c, 4)) | (stack, 0xffffffffffffff10, 8) | (stack, 0xffffffffffffff10, 8), (const, 0x3c, 4) | inferred |
| 4 | 0x69c28c | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x3c, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x3c, 4) | inferred |
| 5 | 0x69c28c | (stack, 0xffffffffffffff20, 8) = indirect((stack, 0xffffffffffffff20, 8), (const, 0x3c, 4)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (const, 0x3c, 4) | inferred |
| 6 | 0x69c28c | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x3c, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x3c, 4) | inferred |
| 7 | 0x69c28c | (stack, 0xffffffffffffff2c, 4) = indirect((stack, 0xffffffffffffff2c, 4), (const, 0x3c, 4)) | (stack, 0xffffffffffffff2c, 4) | (stack, 0xffffffffffffff2c, 4), (const, 0x3c, 4) | inferred |
| 8 | 0x69c28c | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x3c, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x3c, 4) | inferred |
| 9 | 0x69c28c | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x3c, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x3c, 4) | inferred |
| 10 | 0x69c28c | (ram, 0x9bec10, 4) = indirect((ram, 0x9bec10, 4), (const, 0x3c, 4)) | (ram, 0x9bec10, 4) | (ram, 0x9bec10, 4), (const, 0x3c, 4) | inferred |
| 11 | 0x69c28c | (ram, 0xb06308, 8) = indirect((ram, 0xb06308, 8), (const, 0x3c, 4)) | (ram, 0xb06308, 8) | (ram, 0xb06308, 8), (const, 0x3c, 4) | inferred |
| 12 | 0x69c28c | (ram, 0xb06318, 8) = indirect((ram, 0xb06318, 8), (const, 0x3c, 4)) | (ram, 0xb06318, 8) | (ram, 0xb06318, 8), (const, 0x3c, 4) | inferred |
| 13 | 0x69c28c | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x3c, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x3c, 4) | inferred |
| 14 | 0x69c28c | (ram, 0xcbaa2c, 4) = indirect((ram, 0xcbaa2c, 4), (const, 0x3c, 4)) | (ram, 0xcbaa2c, 4) | (ram, 0xcbaa2c, 4), (const, 0x3c, 4) | inferred |
| 15 | 0x69c28c | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x3c, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x3c, 4) | inferred |
| 16 | 0x69c28c | (ram, 0xcd7610, 2) = indirect((ram, 0xcd7610, 2), (const, 0x3c, 4)) | (ram, 0xcd7610, 2) | (ram, 0xcd7610, 2), (const, 0x3c, 4) | inferred |
| 17 | 0x69c28c | (ram, 0xcdc2d0, 4) = indirect((ram, 0xcdc2d0, 4), (const, 0x3c, 4)) | (ram, 0xcdc2d0, 4) | (ram, 0xcdc2d0, 4), (const, 0x3c, 4) | inferred |
| 18 | 0x69c28c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x3c, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x3c, 4) | inferred |
| 19 | 0x69c28c | (ram, 0xcdc590, 1) = indirect((ram, 0xcdc590, 1), (const, 0x3c, 4)) | (ram, 0xcdc590, 1) | (ram, 0xcdc590, 1), (const, 0x3c, 4) | inferred |
| 20 | 0x69c28c | (ram, 0xcdc597, 1) = indirect((ram, 0xcdc597, 1), (const, 0x3c, 4)) | (ram, 0xcdc597, 1) | (ram, 0xcdc597, 1), (const, 0x3c, 4) | inferred |
| 21 | 0x69c28c | (ram, 0xdf76e4, 4) = indirect((ram, 0xdf76e4, 4), (const, 0x3c, 4)) | (ram, 0xdf76e4, 4) | (ram, 0xdf76e4, 4), (const, 0x3c, 4) | inferred |
| 22 | 0x69c28c | (ram, 0xe21720, 4) = indirect((ram, 0xe21720, 4), (const, 0x3c, 4)) | (ram, 0xe21720, 4) | (ram, 0xe21720, 4), (const, 0x3c, 4) | inferred |
| 23 | 0x69c28c | (ram, 0xe217a4, 4) = indirect((ram, 0xe217a4, 4), (const, 0x3c, 4)) | (ram, 0xe217a4, 4) | (ram, 0xe217a4, 4), (const, 0x3c, 4) | inferred |
| 24 | 0x69c290 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 25 | 0x69c290 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x538, 8) | inferred |
| 26 | 0x69c294 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 27 | 0x69c294 | if ((unique, 0x31600, 1)) goto (ram, 0x69c2ac, 1) |  | (ram, 0x69c2ac, 1), (unique, 0x31600, 1) | inferred |
| 28 | 0x69c29c | (register, 0x4000, 8) = (ram, 0x31c720, 8)((register, 0x4040, 8)) | (register, 0x4000, 8) | (ram, 0x31c720, 8), (register, 0x4040, 8) | inferred |
| 29 | 0x69c29c | (stack, 0xffffffffffffff10, 8) = indirect((stack, 0xffffffffffffff10, 8), (const, 0x43, 4)) | (stack, 0xffffffffffffff10, 8) | (stack, 0xffffffffffffff10, 8), (const, 0x43, 4) | inferred |
| 30 | 0x69c29c | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x43, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x43, 4) | inferred |
| 31 | 0x69c29c | (stack, 0xffffffffffffff20, 8) = indirect((stack, 0xffffffffffffff20, 8), (const, 0x43, 4)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (const, 0x43, 4) | inferred |
| 32 | 0x69c29c | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x43, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x43, 4) | inferred |
| 33 | 0x69c29c | (stack, 0xffffffffffffff2c, 4) = indirect((stack, 0xffffffffffffff2c, 4), (const, 0x43, 4)) | (stack, 0xffffffffffffff2c, 4) | (stack, 0xffffffffffffff2c, 4), (const, 0x43, 4) | inferred |
| 34 | 0x69c29c | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x43, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x43, 4) | inferred |
| 35 | 0x69c29c | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x43, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x43, 4) | inferred |
| 36 | 0x69c29c | (ram, 0x9bec10, 4) = indirect((ram, 0x9bec10, 4), (const, 0x43, 4)) | (ram, 0x9bec10, 4) | (ram, 0x9bec10, 4), (const, 0x43, 4) | inferred |
| 37 | 0x69c29c | (ram, 0xb06308, 8) = indirect((ram, 0xb06308, 8), (const, 0x43, 4)) | (ram, 0xb06308, 8) | (ram, 0xb06308, 8), (const, 0x43, 4) | inferred |
| 38 | 0x69c29c | (ram, 0xb06318, 8) = indirect((ram, 0xb06318, 8), (const, 0x43, 4)) | (ram, 0xb06318, 8) | (ram, 0xb06318, 8), (const, 0x43, 4) | inferred |
| 39 | 0x69c29c | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x43, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x43, 4) | inferred |
| 40 | 0x69c29c | (ram, 0xcbaa2c, 4) = indirect((ram, 0xcbaa2c, 4), (const, 0x43, 4)) | (ram, 0xcbaa2c, 4) | (ram, 0xcbaa2c, 4), (const, 0x43, 4) | inferred |
| 41 | 0x69c29c | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x43, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x43, 4) | inferred |
| 42 | 0x69c29c | (ram, 0xcd7610, 2) = indirect((ram, 0xcd7610, 2), (const, 0x43, 4)) | (ram, 0xcd7610, 2) | (ram, 0xcd7610, 2), (const, 0x43, 4) | inferred |
| 43 | 0x69c29c | (ram, 0xcdc2d0, 4) = indirect((ram, 0xcdc2d0, 4), (const, 0x43, 4)) | (ram, 0xcdc2d0, 4) | (ram, 0xcdc2d0, 4), (const, 0x43, 4) | inferred |
| 44 | 0x69c29c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x43, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x43, 4) | inferred |
| 45 | 0x69c29c | (ram, 0xcdc590, 1) = indirect((ram, 0xcdc590, 1), (const, 0x43, 4)) | (ram, 0xcdc590, 1) | (ram, 0xcdc590, 1), (const, 0x43, 4) | inferred |
| 46 | 0x69c29c | (ram, 0xcdc597, 1) = indirect((ram, 0xcdc597, 1), (const, 0x43, 4)) | (ram, 0xcdc597, 1) | (ram, 0xcdc597, 1), (const, 0x43, 4) | inferred |
| 47 | 0x69c29c | (ram, 0xdf76e4, 4) = indirect((ram, 0xdf76e4, 4), (const, 0x43, 4)) | (ram, 0xdf76e4, 4) | (ram, 0xdf76e4, 4), (const, 0x43, 4) | inferred |
| 48 | 0x69c29c | (ram, 0xe21720, 4) = indirect((ram, 0xe21720, 4), (const, 0x43, 4)) | (ram, 0xe21720, 4) | (ram, 0xe21720, 4), (const, 0x43, 4) | inferred |
| 49 | 0x69c29c | (ram, 0xe217a4, 4) = indirect((ram, 0xe217a4, 4), (const, 0x43, 4)) | (ram, 0xe217a4, 4) | (ram, 0xe217a4, 4), (const, 0x43, 4) | inferred |
| 50 | 0x69c2a4 | (ram, 0x31dbd0, 8)((register, 0x4000, 8), (register, 0x4000, 8)) |  | (ram, 0x31dbd0, 8), (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 51 | 0x69c2a4 | (stack, 0xffffffffffffff10, 8) = indirect((stack, 0xffffffffffffff10, 8), (const, 0x46, 4)) | (stack, 0xffffffffffffff10, 8) | (stack, 0xffffffffffffff10, 8), (const, 0x46, 4) | inferred |
| 52 | 0x69c2a4 | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x46, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x46, 4) | inferred |
| 53 | 0x69c2a4 | (stack, 0xffffffffffffff20, 8) = indirect((stack, 0xffffffffffffff20, 8), (const, 0x46, 4)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (const, 0x46, 4) | inferred |
| 54 | 0x69c2a4 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x46, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x46, 4) | inferred |
| 55 | 0x69c2a4 | (stack, 0xffffffffffffff2c, 4) = indirect((stack, 0xffffffffffffff2c, 4), (const, 0x46, 4)) | (stack, 0xffffffffffffff2c, 4) | (stack, 0xffffffffffffff2c, 4), (const, 0x46, 4) | inferred |
| 56 | 0x69c2a4 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x46, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x46, 4) | inferred |
| 57 | 0x69c2a4 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x46, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x46, 4) | inferred |
| 58 | 0x69c2a4 | (ram, 0x9bec10, 4) = indirect((ram, 0x9bec10, 4), (const, 0x46, 4)) | (ram, 0x9bec10, 4) | (ram, 0x9bec10, 4), (const, 0x46, 4) | inferred |
| 59 | 0x69c2a4 | (ram, 0xb06308, 8) = indirect((ram, 0xb06308, 8), (const, 0x46, 4)) | (ram, 0xb06308, 8) | (ram, 0xb06308, 8), (const, 0x46, 4) | inferred |
| 60 | 0x69c2a4 | (ram, 0xb06318, 8) = indirect((ram, 0xb06318, 8), (const, 0x46, 4)) | (ram, 0xb06318, 8) | (ram, 0xb06318, 8), (const, 0x46, 4) | inferred |
| 61 | 0x69c2a4 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x46, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x46, 4) | inferred |
| 62 | 0x69c2a4 | (ram, 0xcbaa2c, 4) = indirect((ram, 0xcbaa2c, 4), (const, 0x46, 4)) | (ram, 0xcbaa2c, 4) | (ram, 0xcbaa2c, 4), (const, 0x46, 4) | inferred |
| 63 | 0x69c2a4 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x46, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x46, 4) | inferred |
| 64 | 0x69c2a4 | (ram, 0xcd7610, 2) = indirect((ram, 0xcd7610, 2), (const, 0x46, 4)) | (ram, 0xcd7610, 2) | (ram, 0xcd7610, 2), (const, 0x46, 4) | inferred |
| 65 | 0x69c2a4 | (ram, 0xcdc2d0, 4) = indirect((ram, 0xcdc2d0, 4), (const, 0x46, 4)) | (ram, 0xcdc2d0, 4) | (ram, 0xcdc2d0, 4), (const, 0x46, 4) | inferred |
| 66 | 0x69c2a4 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x46, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x46, 4) | inferred |
| 67 | 0x69c2a4 | (ram, 0xcdc590, 1) = indirect((ram, 0xcdc590, 1), (const, 0x46, 4)) | (ram, 0xcdc590, 1) | (ram, 0xcdc590, 1), (const, 0x46, 4) | inferred |
| 68 | 0x69c2a4 | (ram, 0xcdc597, 1) = indirect((ram, 0xcdc597, 1), (const, 0x46, 4)) | (ram, 0xcdc597, 1) | (ram, 0xcdc597, 1), (const, 0x46, 4) | inferred |
| 69 | 0x69c2a4 | (ram, 0xdf76e4, 4) = indirect((ram, 0xdf76e4, 4), (const, 0x46, 4)) | (ram, 0xdf76e4, 4) | (ram, 0xdf76e4, 4), (const, 0x46, 4) | inferred |
| 70 | 0x69c2a4 | (ram, 0xe21720, 4) = indirect((ram, 0xe21720, 4), (const, 0x46, 4)) | (ram, 0xe21720, 4) | (ram, 0xe21720, 4), (const, 0x46, 4) | inferred |
| 71 | 0x69c2a4 | (ram, 0xe217a4, 4) = indirect((ram, 0xe217a4, 4), (const, 0x46, 4)) | (ram, 0xe217a4, 4) | (ram, 0xe217a4, 4), (const, 0x46, 4) | inferred |
| 72 | 0x69c2a8 | branch((ram, 0x69c2c8, 1)) |  | (ram, 0x69c2c8, 1) | inferred |
| 73 | 0x69c2b0 | (register, 0x4000, 8) = (ram, 0x31c7f0, 8)((register, 0x4040, 8)) | (register, 0x4000, 8) | (ram, 0x31c7f0, 8), (register, 0x4040, 8) | inferred |
| 74 | 0x69c2b0 | (stack, 0xffffffffffffff10, 8) = indirect((stack, 0xffffffffffffff10, 8), (const, 0xeb7, 4)) | (stack, 0xffffffffffffff10, 8) | (stack, 0xffffffffffffff10, 8), (const, 0xeb7, 4) | inferred |
| 75 | 0x69c2b0 | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0xeb7, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0xeb7, 4) | inferred |
| 76 | 0x69c2b0 | (stack, 0xffffffffffffff20, 8) = indirect((stack, 0xffffffffffffff20, 8), (const, 0xeb7, 4)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (const, 0xeb7, 4) | inferred |
| 77 | 0x69c2b0 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0xeb7, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0xeb7, 4) | inferred |
| 78 | 0x69c2b0 | (stack, 0xffffffffffffff2c, 4) = indirect((stack, 0xffffffffffffff2c, 4), (const, 0xeb7, 4)) | (stack, 0xffffffffffffff2c, 4) | (stack, 0xffffffffffffff2c, 4), (const, 0xeb7, 4) | inferred |
| 79 | 0x69c2b0 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0xeb7, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0xeb7, 4) | inferred |
| 80 | 0x69c2b0 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0xeb7, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0xeb7, 4) | inferred |
| 81 | 0x69c2b0 | (ram, 0x9bec10, 4) = indirect((ram, 0x9bec10, 4), (const, 0xeb7, 4)) | (ram, 0x9bec10, 4) | (ram, 0x9bec10, 4), (const, 0xeb7, 4) | inferred |
| 82 | 0x69c2b0 | (ram, 0xb06308, 8) = indirect((ram, 0xb06308, 8), (const, 0xeb7, 4)) | (ram, 0xb06308, 8) | (ram, 0xb06308, 8), (const, 0xeb7, 4) | inferred |
| 83 | 0x69c2b0 | (ram, 0xb06318, 8) = indirect((ram, 0xb06318, 8), (const, 0xeb7, 4)) | (ram, 0xb06318, 8) | (ram, 0xb06318, 8), (const, 0xeb7, 4) | inferred |
| 84 | 0x69c2b0 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0xeb7, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0xeb7, 4) | inferred |
| 85 | 0x69c2b0 | (ram, 0xcbaa2c, 4) = indirect((ram, 0xcbaa2c, 4), (const, 0xeb7, 4)) | (ram, 0xcbaa2c, 4) | (ram, 0xcbaa2c, 4), (const, 0xeb7, 4) | inferred |
| 86 | 0x69c2b0 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0xeb7, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0xeb7, 4) | inferred |
| 87 | 0x69c2b0 | (ram, 0xcd7610, 2) = indirect((ram, 0xcd7610, 2), (const, 0xeb7, 4)) | (ram, 0xcd7610, 2) | (ram, 0xcd7610, 2), (const, 0xeb7, 4) | inferred |
| 88 | 0x69c2b0 | (ram, 0xcdc2d0, 4) = indirect((ram, 0xcdc2d0, 4), (const, 0xeb7, 4)) | (ram, 0xcdc2d0, 4) | (ram, 0xcdc2d0, 4), (const, 0xeb7, 4) | inferred |
| 89 | 0x69c2b0 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xeb7, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xeb7, 4) | inferred |
| 90 | 0x69c2b0 | (ram, 0xcdc590, 1) = indirect((ram, 0xcdc590, 1), (const, 0xeb7, 4)) | (ram, 0xcdc590, 1) | (ram, 0xcdc590, 1), (const, 0xeb7, 4) | inferred |
| 91 | 0x69c2b0 | (ram, 0xcdc597, 1) = indirect((ram, 0xcdc597, 1), (const, 0xeb7, 4)) | (ram, 0xcdc597, 1) | (ram, 0xcdc597, 1), (const, 0xeb7, 4) | inferred |
| 92 | 0x69c2b0 | (ram, 0xdf76e4, 4) = indirect((ram, 0xdf76e4, 4), (const, 0xeb7, 4)) | (ram, 0xdf76e4, 4) | (ram, 0xdf76e4, 4), (const, 0xeb7, 4) | inferred |
| 93 | 0x69c2b0 | (ram, 0xe21720, 4) = indirect((ram, 0xe21720, 4), (const, 0xeb7, 4)) | (ram, 0xe21720, 4) | (ram, 0xe21720, 4), (const, 0xeb7, 4) | inferred |
| 94 | 0x69c2b0 | (ram, 0xe217a4, 4) = indirect((ram, 0xe217a4, 4), (const, 0xeb7, 4)) | (ram, 0xe217a4, 4) | (ram, 0xe217a4, 4), (const, 0xeb7, 4) | inferred |
| 95 | 0x69c2b4 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 96 | 0x69c2b4 | if ((unique, 0x31600, 1)) goto (ram, 0x69c2d4, 1) |  | (ram, 0x69c2d4, 1), (unique, 0x31600, 1) | inferred |
| 97 | 0x69c2b8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 98 | 0x69c2b8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x538, 8) | inferred |
| 99 | 0x69c2bc | (register, 0x4000, 8) = (ram, 0x31c7f0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x31c7f0, 8), (register, 0x4000, 8) | inferred |
| 100 | 0x69c2bc | (stack, 0xffffffffffffff10, 8) = indirect((stack, 0xffffffffffffff10, 8), (const, 0xebd, 4)) | (stack, 0xffffffffffffff10, 8) | (stack, 0xffffffffffffff10, 8), (const, 0xebd, 4) | inferred |
| 101 | 0x69c2bc | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0xebd, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0xebd, 4) | inferred |
| 102 | 0x69c2bc | (stack, 0xffffffffffffff20, 8) = indirect((stack, 0xffffffffffffff20, 8), (const, 0xebd, 4)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (const, 0xebd, 4) | inferred |
| 103 | 0x69c2bc | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0xebd, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0xebd, 4) | inferred |
| 104 | 0x69c2bc | (stack, 0xffffffffffffff2c, 4) = indirect((stack, 0xffffffffffffff2c, 4), (const, 0xebd, 4)) | (stack, 0xffffffffffffff2c, 4) | (stack, 0xffffffffffffff2c, 4), (const, 0xebd, 4) | inferred |
| 105 | 0x69c2bc | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0xebd, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0xebd, 4) | inferred |
| 106 | 0x69c2bc | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0xebd, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0xebd, 4) | inferred |
| 107 | 0x69c2bc | (ram, 0x9bec10, 4) = indirect((ram, 0x9bec10, 4), (const, 0xebd, 4)) | (ram, 0x9bec10, 4) | (ram, 0x9bec10, 4), (const, 0xebd, 4) | inferred |
| 108 | 0x69c2bc | (ram, 0xb06308, 8) = indirect((ram, 0xb06308, 8), (const, 0xebd, 4)) | (ram, 0xb06308, 8) | (ram, 0xb06308, 8), (const, 0xebd, 4) | inferred |
| 109 | 0x69c2bc | (ram, 0xb06318, 8) = indirect((ram, 0xb06318, 8), (const, 0xebd, 4)) | (ram, 0xb06318, 8) | (ram, 0xb06318, 8), (const, 0xebd, 4) | inferred |
| 110 | 0x69c2bc | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0xebd, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0xebd, 4) | inferred |
| 111 | 0x69c2bc | (ram, 0xcbaa2c, 4) = indirect((ram, 0xcbaa2c, 4), (const, 0xebd, 4)) | (ram, 0xcbaa2c, 4) | (ram, 0xcbaa2c, 4), (const, 0xebd, 4) | inferred |
| 112 | 0x69c2bc | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0xebd, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0xebd, 4) | inferred |
| 113 | 0x69c2bc | (ram, 0xcd7610, 2) = indirect((ram, 0xcd7610, 2), (const, 0xebd, 4)) | (ram, 0xcd7610, 2) | (ram, 0xcd7610, 2), (const, 0xebd, 4) | inferred |
| 114 | 0x69c2bc | (ram, 0xcdc2d0, 4) = indirect((ram, 0xcdc2d0, 4), (const, 0xebd, 4)) | (ram, 0xcdc2d0, 4) | (ram, 0xcdc2d0, 4), (const, 0xebd, 4) | inferred |
| 115 | 0x69c2bc | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xebd, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xebd, 4) | inferred |
| 116 | 0x69c2bc | (ram, 0xcdc590, 1) = indirect((ram, 0xcdc590, 1), (const, 0xebd, 4)) | (ram, 0xcdc590, 1) | (ram, 0xcdc590, 1), (const, 0xebd, 4) | inferred |
| 117 | 0x69c2bc | (ram, 0xcdc597, 1) = indirect((ram, 0xcdc597, 1), (const, 0xebd, 4)) | (ram, 0xcdc597, 1) | (ram, 0xcdc597, 1), (const, 0xebd, 4) | inferred |
| 118 | 0x69c2bc | (ram, 0xdf76e4, 4) = indirect((ram, 0xdf76e4, 4), (const, 0xebd, 4)) | (ram, 0xdf76e4, 4) | (ram, 0xdf76e4, 4), (const, 0xebd, 4) | inferred |
| 119 | 0x69c2bc | (ram, 0xe21720, 4) = indirect((ram, 0xe21720, 4), (const, 0xebd, 4)) | (ram, 0xe21720, 4) | (ram, 0xe21720, 4), (const, 0xebd, 4) | inferred |
| 120 | 0x69c2bc | (ram, 0xe217a4, 4) = indirect((ram, 0xe217a4, 4), (const, 0xebd, 4)) | (ram, 0xe217a4, 4) | (ram, 0xe217a4, 4), (const, 0xebd, 4) | inferred |
| 121 | 0x69c2c4 | (ram, 0x31d0d0, 8)((register, 0x4000, 8), (register, 0x4000, 8)) |  | (ram, 0x31d0d0, 8), (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 122 | 0x69c2c4 | (stack, 0xffffffffffffff10, 8) = indirect((stack, 0xffffffffffffff10, 8), (const, 0xec0, 4)) | (stack, 0xffffffffffffff10, 8) | (stack, 0xffffffffffffff10, 8), (const, 0xec0, 4) | inferred |
| 123 | 0x69c2c4 | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0xec0, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0xec0, 4) | inferred |
| 124 | 0x69c2c4 | (stack, 0xffffffffffffff20, 8) = indirect((stack, 0xffffffffffffff20, 8), (const, 0xec0, 4)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (const, 0xec0, 4) | inferred |
| 125 | 0x69c2c4 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0xec0, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0xec0, 4) | inferred |
| 126 | 0x69c2c4 | (stack, 0xffffffffffffff2c, 4) = indirect((stack, 0xffffffffffffff2c, 4), (const, 0xec0, 4)) | (stack, 0xffffffffffffff2c, 4) | (stack, 0xffffffffffffff2c, 4), (const, 0xec0, 4) | inferred |
| 127 | 0x69c2c4 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0xec0, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0xec0, 4) | inferred |
| 128 | 0x69c2c4 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0xec0, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0xec0, 4) | inferred |
| 129 | 0x69c2c4 | (ram, 0x9bec10, 4) = indirect((ram, 0x9bec10, 4), (const, 0xec0, 4)) | (ram, 0x9bec10, 4) | (ram, 0x9bec10, 4), (const, 0xec0, 4) | inferred |
| 130 | 0x69c2c4 | (ram, 0xb06308, 8) = indirect((ram, 0xb06308, 8), (const, 0xec0, 4)) | (ram, 0xb06308, 8) | (ram, 0xb06308, 8), (const, 0xec0, 4) | inferred |
| 131 | 0x69c2c4 | (ram, 0xb06318, 8) = indirect((ram, 0xb06318, 8), (const, 0xec0, 4)) | (ram, 0xb06318, 8) | (ram, 0xb06318, 8), (const, 0xec0, 4) | inferred |
| 132 | 0x69c2c4 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0xec0, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0xec0, 4) | inferred |
| 133 | 0x69c2c4 | (ram, 0xcbaa2c, 4) = indirect((ram, 0xcbaa2c, 4), (const, 0xec0, 4)) | (ram, 0xcbaa2c, 4) | (ram, 0xcbaa2c, 4), (const, 0xec0, 4) | inferred |
| 134 | 0x69c2c4 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0xec0, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0xec0, 4) | inferred |
| 135 | 0x69c2c4 | (ram, 0xcd7610, 2) = indirect((ram, 0xcd7610, 2), (const, 0xec0, 4)) | (ram, 0xcd7610, 2) | (ram, 0xcd7610, 2), (const, 0xec0, 4) | inferred |
| 136 | 0x69c2c4 | (ram, 0xcdc2d0, 4) = indirect((ram, 0xcdc2d0, 4), (const, 0xec0, 4)) | (ram, 0xcdc2d0, 4) | (ram, 0xcdc2d0, 4), (const, 0xec0, 4) | inferred |
| 137 | 0x69c2c4 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xec0, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xec0, 4) | inferred |
| 138 | 0x69c2c4 | (ram, 0xcdc590, 1) = indirect((ram, 0xcdc590, 1), (const, 0xec0, 4)) | (ram, 0xcdc590, 1) | (ram, 0xcdc590, 1), (const, 0xec0, 4) | inferred |
| 139 | 0x69c2c4 | (ram, 0xcdc597, 1) = indirect((ram, 0xcdc597, 1), (const, 0xec0, 4)) | (ram, 0xcdc597, 1) | (ram, 0xcdc597, 1), (const, 0xec0, 4) | inferred |
| 140 | 0x69c2c4 | (ram, 0xdf76e4, 4) = indirect((ram, 0xdf76e4, 4), (const, 0xec0, 4)) | (ram, 0xdf76e4, 4) | (ram, 0xdf76e4, 4), (const, 0xec0, 4) | inferred |
| 141 | 0x69c2c4 | (ram, 0xe21720, 4) = indirect((ram, 0xe21720, 4), (const, 0xec0, 4)) | (ram, 0xe21720, 4) | (ram, 0xe21720, 4), (const, 0xec0, 4) | inferred |
| 142 | 0x69c2c4 | (ram, 0xe217a4, 4) = indirect((ram, 0xe217a4, 4), (const, 0xec0, 4)) | (ram, 0xe217a4, 4) | (ram, 0xe217a4, 4), (const, 0xec0, 4) | inferred |
| 143 | 0x69c2c8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 144 | 0x69c2c8 | (stack, 0xffffffffffffff10, 8) = phi((stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8)) | (stack, 0xffffffffffffff10, 8) | (stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8) | inferred |
| 145 | 0x69c2c8 | (stack, 0xffffffffffffff18, 4) = phi((stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4) | inferred |
| 146 | 0x69c2c8 | (stack, 0xffffffffffffff20, 8) = phi((stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8) | inferred |
| 147 | 0x69c2c8 | (stack, 0xffffffffffffff28, 4) = phi((stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4) | inferred |
| 148 | 0x69c2c8 | (stack, 0xffffffffffffff2c, 4) = phi((stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2c, 4)) | (stack, 0xffffffffffffff2c, 4) | (stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2c, 4) | inferred |
| 149 | 0x69c2c8 | (stack, 0xffffffffffffff40, 8) = phi((stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8) | inferred |
| 150 | 0x69c2c8 | (stack, 0xffffffffffffff48, 4) = phi((stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4) | inferred |
| 151 | 0x69c2c8 | (ram, 0x9bec10, 4) = phi((ram, 0x9bec10, 4), (ram, 0x9bec10, 4)) | (ram, 0x9bec10, 4) | (ram, 0x9bec10, 4), (ram, 0x9bec10, 4) | inferred |
| 152 | 0x69c2c8 | (ram, 0xb06308, 8) = phi((ram, 0xb06308, 8), (ram, 0xb06308, 8)) | (ram, 0xb06308, 8) | (ram, 0xb06308, 8), (ram, 0xb06308, 8) | inferred |
| 153 | 0x69c2c8 | (ram, 0xb06318, 8) = phi((ram, 0xb06318, 8), (ram, 0xb06318, 8)) | (ram, 0xb06318, 8) | (ram, 0xb06318, 8), (ram, 0xb06318, 8) | inferred |
| 154 | 0x69c2c8 | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 155 | 0x69c2c8 | (ram, 0xcbaa2c, 4) = phi((ram, 0xcbaa2c, 4), (ram, 0xcbaa2c, 4)) | (ram, 0xcbaa2c, 4) | (ram, 0xcbaa2c, 4), (ram, 0xcbaa2c, 4) | inferred |
| 156 | 0x69c2c8 | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | inferred |
| 157 | 0x69c2c8 | (ram, 0xcd7610, 2) = phi((ram, 0xcd7610, 2), (ram, 0xcd7610, 2)) | (ram, 0xcd7610, 2) | (ram, 0xcd7610, 2), (ram, 0xcd7610, 2) | inferred |
| 158 | 0x69c2c8 | (ram, 0xcdc2d0, 4) = phi((ram, 0xcdc2d0, 4), (ram, 0xcdc2d0, 4)) | (ram, 0xcdc2d0, 4) | (ram, 0xcdc2d0, 4), (ram, 0xcdc2d0, 4) | inferred |
| 159 | 0x69c2c8 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 160 | 0x69c2c8 | (ram, 0xcdc590, 1) = phi((ram, 0xcdc590, 1), (ram, 0xcdc590, 1)) | (ram, 0xcdc590, 1) | (ram, 0xcdc590, 1), (ram, 0xcdc590, 1) | inferred |
| 161 | 0x69c2c8 | (ram, 0xcdc597, 1) = phi((ram, 0xcdc597, 1), (ram, 0xcdc597, 1)) | (ram, 0xcdc597, 1) | (ram, 0xcdc597, 1), (ram, 0xcdc597, 1) | inferred |
| 162 | 0x69c2c8 | (ram, 0xdf76e4, 4) = phi((ram, 0xdf76e4, 4), (ram, 0xdf76e4, 4)) | (ram, 0xdf76e4, 4) | (ram, 0xdf76e4, 4), (ram, 0xdf76e4, 4) | inferred |
| 163 | 0x69c2c8 | (ram, 0xe21720, 4) = phi((ram, 0xe21720, 4), (ram, 0xe21720, 4)) | (ram, 0xe21720, 4) | (ram, 0xe21720, 4), (ram, 0xe21720, 4) | inferred |
| 164 | 0x69c2c8 | (ram, 0xe217a4, 4) = phi((ram, 0xe217a4, 4), (ram, 0xe217a4, 4)) | (ram, 0xe217a4, 4) | (ram, 0xe217a4, 4), (ram, 0xe217a4, 4) | inferred |
| 165 | 0x69c2c8 | (unique, 0x1000077b, 8) = ptrsub((register, 0x4000, 8), (const, 0x678, 8)) | (unique, 0x1000077b, 8) | (register, 0x4000, 8), (const, 0x678, 8) | inferred |
| 166 | 0x69c2c8 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000077b, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (unique, 0x1000077b, 8), (const, 0x20, 8) | inferred |
| 167 | 0x69c2cc | (unique, 0x24300, 4) = int_and((unique, 0x48f00, 4), (const, 0xfffffff7, 4)) | (unique, 0x24300, 4) | (unique, 0x48f00, 4), (const, 0xfffffff7, 4) | inferred |
| 168 | 0x69c2d0 | *((unique, 0xc000, 8)) = (unique, 0x24300, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x24300, 4) | exact |
| 169 | 0x69c2d0 | (ram, 0x9bec10, 4) = indirect((ram, 0x9bec10, 4), (const, 0x4e, 4)) | (ram, 0x9bec10, 4) | (ram, 0x9bec10, 4), (const, 0x4e, 4) | inferred |
| 170 | 0x69c2d0 | (ram, 0xb06308, 8) = indirect((ram, 0xb06308, 8), (const, 0x4e, 4)) | (ram, 0xb06308, 8) | (ram, 0xb06308, 8), (const, 0x4e, 4) | inferred |
| 171 | 0x69c2d0 | (ram, 0xb06318, 8) = indirect((ram, 0xb06318, 8), (const, 0x4e, 4)) | (ram, 0xb06318, 8) | (ram, 0xb06318, 8), (const, 0x4e, 4) | inferred |
| 172 | 0x69c2d0 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x4e, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x4e, 4) | inferred |
| 173 | 0x69c2d0 | (ram, 0xcbaa2c, 4) = indirect((ram, 0xcbaa2c, 4), (const, 0x4e, 4)) | (ram, 0xcbaa2c, 4) | (ram, 0xcbaa2c, 4), (const, 0x4e, 4) | inferred |
| 174 | 0x69c2d0 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x4e, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x4e, 4) | inferred |
| 175 | 0x69c2d0 | (ram, 0xcd7610, 2) = indirect((ram, 0xcd7610, 2), (const, 0x4e, 4)) | (ram, 0xcd7610, 2) | (ram, 0xcd7610, 2), (const, 0x4e, 4) | inferred |
| 176 | 0x69c2d0 | (ram, 0xcdc2d0, 4) = indirect((ram, 0xcdc2d0, 4), (const, 0x4e, 4)) | (ram, 0xcdc2d0, 4) | (ram, 0xcdc2d0, 4), (const, 0x4e, 4) | inferred |
| 177 | 0x69c2d0 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x4e, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x4e, 4) | inferred |
| 178 | 0x69c2d0 | (ram, 0xcdc590, 1) = indirect((ram, 0xcdc590, 1), (const, 0x4e, 4)) | (ram, 0xcdc590, 1) | (ram, 0xcdc590, 1), (const, 0x4e, 4) | inferred |
| 179 | 0x69c2d0 | (ram, 0xcdc597, 1) = indirect((ram, 0xcdc597, 1), (const, 0x4e, 4)) | (ram, 0xcdc597, 1) | (ram, 0xcdc597, 1), (const, 0x4e, 4) | inferred |
| 180 | 0x69c2d0 | (ram, 0xdf76e4, 4) = indirect((ram, 0xdf76e4, 4), (const, 0x4e, 4)) | (ram, 0xdf76e4, 4) | (ram, 0xdf76e4, 4), (const, 0x4e, 4) | inferred |
| 181 | 0x69c2d0 | (ram, 0xe21720, 4) = indirect((ram, 0xe21720, 4), (const, 0x4e, 4)) | (ram, 0xe21720, 4) | (ram, 0xe21720, 4), (const, 0x4e, 4) | inferred |
| 182 | 0x69c2d0 | (ram, 0xe217a4, 4) = indirect((ram, 0xe217a4, 4), (const, 0x4e, 4)) | (ram, 0xe217a4, 4) | (ram, 0xe217a4, 4), (const, 0x4e, 4) | inferred |
| 183 | 0x69c2d0 | (unique, 0x1000078b, 8) = ptrsub((register, 0x4000, 8), (const, 0x678, 8)) | (unique, 0x1000078b, 8) | (register, 0x4000, 8), (const, 0x678, 8) | inferred |
| 184 | 0x69c2d0 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000078b, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (unique, 0x1000078b, 8), (const, 0x20, 8) | inferred |
| 185 | 0x69c2d4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 186 | 0x69c2d4 | (stack, 0xffffffffffffff10, 8) = phi((stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8)) | (stack, 0xffffffffffffff10, 8) | (stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8) | inferred |
| 187 | 0x69c2d4 | (stack, 0xffffffffffffff18, 4) = phi((stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4) | inferred |
| 188 | 0x69c2d4 | (stack, 0xffffffffffffff20, 8) = phi((stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8) | inferred |
| 189 | 0x69c2d4 | (stack, 0xffffffffffffff28, 4) = phi((stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4) | inferred |
| 190 | 0x69c2d4 | (stack, 0xffffffffffffff2c, 4) = phi((stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2c, 4)) | (stack, 0xffffffffffffff2c, 4) | (stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2c, 4) | inferred |
| 191 | 0x69c2d4 | (stack, 0xffffffffffffff40, 8) = phi((stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8) | inferred |
| 192 | 0x69c2d4 | (stack, 0xffffffffffffff48, 4) = phi((stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4) | inferred |
| 193 | 0x69c2d4 | (ram, 0x9bec10, 4) = phi((ram, 0x9bec10, 4), (ram, 0x9bec10, 4)) | (ram, 0x9bec10, 4) | (ram, 0x9bec10, 4), (ram, 0x9bec10, 4) | inferred |
| 194 | 0x69c2d4 | (ram, 0xb06308, 8) = phi((ram, 0xb06308, 8), (ram, 0xb06308, 8)) | (ram, 0xb06308, 8) | (ram, 0xb06308, 8), (ram, 0xb06308, 8) | inferred |
| 195 | 0x69c2d4 | (ram, 0xb06318, 8) = phi((ram, 0xb06318, 8), (ram, 0xb06318, 8)) | (ram, 0xb06318, 8) | (ram, 0xb06318, 8), (ram, 0xb06318, 8) | inferred |
| 196 | 0x69c2d4 | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 197 | 0x69c2d4 | (ram, 0xcbaa2c, 4) = phi((ram, 0xcbaa2c, 4), (ram, 0xcbaa2c, 4)) | (ram, 0xcbaa2c, 4) | (ram, 0xcbaa2c, 4), (ram, 0xcbaa2c, 4) | inferred |
| 198 | 0x69c2d4 | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | inferred |
| 199 | 0x69c2d4 | (ram, 0xcd7610, 2) = phi((ram, 0xcd7610, 2), (ram, 0xcd7610, 2)) | (ram, 0xcd7610, 2) | (ram, 0xcd7610, 2), (ram, 0xcd7610, 2) | inferred |
| 200 | 0x69c2d4 | (ram, 0xcdc2d0, 4) = phi((ram, 0xcdc2d0, 4), (ram, 0xcdc2d0, 4)) | (ram, 0xcdc2d0, 4) | (ram, 0xcdc2d0, 4), (ram, 0xcdc2d0, 4) | inferred |
| 201 | 0x69c2d4 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 202 | 0x69c2d4 | (ram, 0xcdc590, 1) = phi((ram, 0xcdc590, 1), (ram, 0xcdc590, 1)) | (ram, 0xcdc590, 1) | (ram, 0xcdc590, 1), (ram, 0xcdc590, 1) | inferred |
| 203 | 0x69c2d4 | (ram, 0xcdc597, 1) = phi((ram, 0xcdc597, 1), (ram, 0xcdc597, 1)) | (ram, 0xcdc597, 1) | (ram, 0xcdc597, 1), (ram, 0xcdc597, 1) | inferred |
| 204 | 0x69c2d4 | (ram, 0xdf76e4, 4) = phi((ram, 0xdf76e4, 4), (ram, 0xdf76e4, 4)) | (ram, 0xdf76e4, 4) | (ram, 0xdf76e4, 4), (ram, 0xdf76e4, 4) | inferred |
| 205 | 0x69c2d4 | (ram, 0xe21720, 4) = phi((ram, 0xe21720, 4), (ram, 0xe21720, 4)) | (ram, 0xe21720, 4) | (ram, 0xe21720, 4), (ram, 0xe21720, 4) | inferred |
| 206 | 0x69c2d4 | (ram, 0xe217a4, 4) = phi((ram, 0xe217a4, 4), (ram, 0xe217a4, 4)) | (ram, 0xe217a4, 4) | (ram, 0xe217a4, 4), (ram, 0xe217a4, 4) | inferred |
| 207 | 0x69c2d4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x538, 8) | inferred |
| 208 | 0x69c2d8 | (register, 0x4000, 8) = (ram, 0x31f610, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x31f610, 8), (register, 0x4000, 8) | inferred |
| 209 | 0x69c2d8 | (stack, 0xffffffffffffff10, 8) = indirect((stack, 0xffffffffffffff10, 8), (const, 0x52, 4)) | (stack, 0xffffffffffffff10, 8) | (stack, 0xffffffffffffff10, 8), (const, 0x52, 4) | inferred |
| 210 | 0x69c2d8 | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x52, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x52, 4) | inferred |
| 211 | 0x69c2d8 | (stack, 0xffffffffffffff20, 8) = indirect((stack, 0xffffffffffffff20, 8), (const, 0x52, 4)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (const, 0x52, 4) | inferred |
| 212 | 0x69c2d8 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x52, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x52, 4) | inferred |
| 213 | 0x69c2d8 | (stack, 0xffffffffffffff2c, 4) = indirect((stack, 0xffffffffffffff2c, 4), (const, 0x52, 4)) | (stack, 0xffffffffffffff2c, 4) | (stack, 0xffffffffffffff2c, 4), (const, 0x52, 4) | inferred |
| 214 | 0x69c2d8 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x52, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x52, 4) | inferred |
| 215 | 0x69c2d8 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x52, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x52, 4) | inferred |
| 216 | 0x69c2d8 | (ram, 0x9bec10, 4) = indirect((ram, 0x9bec10, 4), (const, 0x52, 4)) | (ram, 0x9bec10, 4) | (ram, 0x9bec10, 4), (const, 0x52, 4) | inferred |
| 217 | 0x69c2d8 | (ram, 0xb06308, 8) = indirect((ram, 0xb06308, 8), (const, 0x52, 4)) | (ram, 0xb06308, 8) | (ram, 0xb06308, 8), (const, 0x52, 4) | inferred |
| 218 | 0x69c2d8 | (ram, 0xb06318, 8) = indirect((ram, 0xb06318, 8), (const, 0x52, 4)) | (ram, 0xb06318, 8) | (ram, 0xb06318, 8), (const, 0x52, 4) | inferred |
| 219 | 0x69c2d8 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x52, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x52, 4) | inferred |
| 220 | 0x69c2d8 | (ram, 0xcbaa2c, 4) = indirect((ram, 0xcbaa2c, 4), (const, 0x52, 4)) | (ram, 0xcbaa2c, 4) | (ram, 0xcbaa2c, 4), (const, 0x52, 4) | inferred |
| 221 | 0x69c2d8 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x52, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x52, 4) | inferred |
| 222 | 0x69c2d8 | (ram, 0xcd7610, 2) = indirect((ram, 0xcd7610, 2), (const, 0x52, 4)) | (ram, 0xcd7610, 2) | (ram, 0xcd7610, 2), (const, 0x52, 4) | inferred |
| 223 | 0x69c2d8 | (ram, 0xcdc2d0, 4) = indirect((ram, 0xcdc2d0, 4), (const, 0x52, 4)) | (ram, 0xcdc2d0, 4) | (ram, 0xcdc2d0, 4), (const, 0x52, 4) | inferred |
| 224 | 0x69c2d8 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x52, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x52, 4) | inferred |
| 225 | 0x69c2d8 | (ram, 0xcdc590, 1) = indirect((ram, 0xcdc590, 1), (const, 0x52, 4)) | (ram, 0xcdc590, 1) | (ram, 0xcdc590, 1), (const, 0x52, 4) | inferred |
| 226 | 0x69c2d8 | (ram, 0xcdc597, 1) = indirect((ram, 0xcdc597, 1), (const, 0x52, 4)) | (ram, 0xcdc597, 1) | (ram, 0xcdc597, 1), (const, 0x52, 4) | inferred |
| 227 | 0x69c2d8 | (ram, 0xdf76e4, 4) = indirect((ram, 0xdf76e4, 4), (const, 0x52, 4)) | (ram, 0xdf76e4, 4) | (ram, 0xdf76e4, 4), (const, 0x52, 4) | inferred |
| 228 | 0x69c2d8 | (ram, 0xe21720, 4) = indirect((ram, 0xe21720, 4), (const, 0x52, 4)) | (ram, 0xe21720, 4) | (ram, 0xe21720, 4), (const, 0x52, 4) | inferred |
| 229 | 0x69c2d8 | (ram, 0xe217a4, 4) = indirect((ram, 0xe217a4, 4), (const, 0x52, 4)) | (ram, 0xe217a4, 4) | (ram, 0xe217a4, 4), (const, 0x52, 4) | inferred |
| 230 | 0x69c2dc | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 231 | 0x69c2dc | if ((unique, 0x31600, 1)) goto (ram, 0x69c300, 1) |  | (ram, 0x69c300, 1), (unique, 0x31600, 1) | inferred |
| 232 | 0x69c2e0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 233 | 0x69c2e0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x538, 8) | inferred |
| 234 | 0x69c2e4 | (register, 0x4000, 8) = (ram, 0x31f610, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x31f610, 8), (register, 0x4000, 8) | inferred |
| 235 | 0x69c2e4 | (stack, 0xffffffffffffff10, 8) = indirect((stack, 0xffffffffffffff10, 8), (const, 0x58, 4)) | (stack, 0xffffffffffffff10, 8) | (stack, 0xffffffffffffff10, 8), (const, 0x58, 4) | inferred |
| 236 | 0x69c2e4 | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x58, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x58, 4) | inferred |
| 237 | 0x69c2e4 | (stack, 0xffffffffffffff20, 8) = indirect((stack, 0xffffffffffffff20, 8), (const, 0x58, 4)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (const, 0x58, 4) | inferred |
| 238 | 0x69c2e4 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x58, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x58, 4) | inferred |
| 239 | 0x69c2e4 | (stack, 0xffffffffffffff2c, 4) = indirect((stack, 0xffffffffffffff2c, 4), (const, 0x58, 4)) | (stack, 0xffffffffffffff2c, 4) | (stack, 0xffffffffffffff2c, 4), (const, 0x58, 4) | inferred |
| 240 | 0x69c2e4 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x58, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x58, 4) | inferred |
| 241 | 0x69c2e4 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x58, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x58, 4) | inferred |
| 242 | 0x69c2e4 | (ram, 0x9bec10, 4) = indirect((ram, 0x9bec10, 4), (const, 0x58, 4)) | (ram, 0x9bec10, 4) | (ram, 0x9bec10, 4), (const, 0x58, 4) | inferred |
| 243 | 0x69c2e4 | (ram, 0xb06308, 8) = indirect((ram, 0xb06308, 8), (const, 0x58, 4)) | (ram, 0xb06308, 8) | (ram, 0xb06308, 8), (const, 0x58, 4) | inferred |
| 244 | 0x69c2e4 | (ram, 0xb06318, 8) = indirect((ram, 0xb06318, 8), (const, 0x58, 4)) | (ram, 0xb06318, 8) | (ram, 0xb06318, 8), (const, 0x58, 4) | inferred |
| 245 | 0x69c2e4 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x58, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x58, 4) | inferred |
| 246 | 0x69c2e4 | (ram, 0xcbaa2c, 4) = indirect((ram, 0xcbaa2c, 4), (const, 0x58, 4)) | (ram, 0xcbaa2c, 4) | (ram, 0xcbaa2c, 4), (const, 0x58, 4) | inferred |
| 247 | 0x69c2e4 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x58, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x58, 4) | inferred |
| 248 | 0x69c2e4 | (ram, 0xcd7610, 2) = indirect((ram, 0xcd7610, 2), (const, 0x58, 4)) | (ram, 0xcd7610, 2) | (ram, 0xcd7610, 2), (const, 0x58, 4) | inferred |
| 249 | 0x69c2e4 | (ram, 0xcdc2d0, 4) = indirect((ram, 0xcdc2d0, 4), (const, 0x58, 4)) | (ram, 0xcdc2d0, 4) | (ram, 0xcdc2d0, 4), (const, 0x58, 4) | inferred |
| 250 | 0x69c2e4 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x58, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x58, 4) | inferred |
| 251 | 0x69c2e4 | (ram, 0xcdc590, 1) = indirect((ram, 0xcdc590, 1), (const, 0x58, 4)) | (ram, 0xcdc590, 1) | (ram, 0xcdc590, 1), (const, 0x58, 4) | inferred |
| 252 | 0x69c2e4 | (ram, 0xcdc597, 1) = indirect((ram, 0xcdc597, 1), (const, 0x58, 4)) | (ram, 0xcdc597, 1) | (ram, 0xcdc597, 1), (const, 0x58, 4) | inferred |
| 253 | 0x69c2e4 | (ram, 0xdf76e4, 4) = indirect((ram, 0xdf76e4, 4), (const, 0x58, 4)) | (ram, 0xdf76e4, 4) | (ram, 0xdf76e4, 4), (const, 0x58, 4) | inferred |
| 254 | 0x69c2e4 | (ram, 0xe21720, 4) = indirect((ram, 0xe21720, 4), (const, 0x58, 4)) | (ram, 0xe21720, 4) | (ram, 0xe21720, 4), (const, 0x58, 4) | inferred |
| 255 | 0x69c2e4 | (ram, 0xe217a4, 4) = indirect((ram, 0xe217a4, 4), (const, 0x58, 4)) | (ram, 0xe217a4, 4) | (ram, 0xe217a4, 4), (const, 0x58, 4) | inferred |
| 256 | 0x69c2ec | (ram, 0x31bb50, 8)((register, 0x4000, 8), (register, 0x4000, 8)) |  | (ram, 0x31bb50, 8), (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 257 | 0x69c2ec | (stack, 0xffffffffffffff10, 8) = indirect((stack, 0xffffffffffffff10, 8), (const, 0x5b, 4)) | (stack, 0xffffffffffffff10, 8) | (stack, 0xffffffffffffff10, 8), (const, 0x5b, 4) | inferred |
| 258 | 0x69c2ec | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x5b, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x5b, 4) | inferred |
| 259 | 0x69c2ec | (stack, 0xffffffffffffff20, 8) = indirect((stack, 0xffffffffffffff20, 8), (const, 0x5b, 4)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (const, 0x5b, 4) | inferred |
| 260 | 0x69c2ec | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x5b, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x5b, 4) | inferred |
| 261 | 0x69c2ec | (stack, 0xffffffffffffff2c, 4) = indirect((stack, 0xffffffffffffff2c, 4), (const, 0x5b, 4)) | (stack, 0xffffffffffffff2c, 4) | (stack, 0xffffffffffffff2c, 4), (const, 0x5b, 4) | inferred |
| 262 | 0x69c2ec | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x5b, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x5b, 4) | inferred |
| 263 | 0x69c2ec | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x5b, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x5b, 4) | inferred |
| 264 | 0x69c2ec | (ram, 0x9bec10, 4) = indirect((ram, 0x9bec10, 4), (const, 0x5b, 4)) | (ram, 0x9bec10, 4) | (ram, 0x9bec10, 4), (const, 0x5b, 4) | inferred |
| 265 | 0x69c2ec | (ram, 0xb06308, 8) = indirect((ram, 0xb06308, 8), (const, 0x5b, 4)) | (ram, 0xb06308, 8) | (ram, 0xb06308, 8), (const, 0x5b, 4) | inferred |
| 266 | 0x69c2ec | (ram, 0xb06318, 8) = indirect((ram, 0xb06318, 8), (const, 0x5b, 4)) | (ram, 0xb06318, 8) | (ram, 0xb06318, 8), (const, 0x5b, 4) | inferred |
| 267 | 0x69c2ec | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x5b, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x5b, 4) | inferred |
| 268 | 0x69c2ec | (ram, 0xcbaa2c, 4) = indirect((ram, 0xcbaa2c, 4), (const, 0x5b, 4)) | (ram, 0xcbaa2c, 4) | (ram, 0xcbaa2c, 4), (const, 0x5b, 4) | inferred |
| 269 | 0x69c2ec | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x5b, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x5b, 4) | inferred |
| 270 | 0x69c2ec | (ram, 0xcd7610, 2) = indirect((ram, 0xcd7610, 2), (const, 0x5b, 4)) | (ram, 0xcd7610, 2) | (ram, 0xcd7610, 2), (const, 0x5b, 4) | inferred |
| 271 | 0x69c2ec | (ram, 0xcdc2d0, 4) = indirect((ram, 0xcdc2d0, 4), (const, 0x5b, 4)) | (ram, 0xcdc2d0, 4) | (ram, 0xcdc2d0, 4), (const, 0x5b, 4) | inferred |
| 272 | 0x69c2ec | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x5b, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x5b, 4) | inferred |
| 273 | 0x69c2ec | (ram, 0xcdc590, 1) = indirect((ram, 0xcdc590, 1), (const, 0x5b, 4)) | (ram, 0xcdc590, 1) | (ram, 0xcdc590, 1), (const, 0x5b, 4) | inferred |
| 274 | 0x69c2ec | (ram, 0xcdc597, 1) = indirect((ram, 0xcdc597, 1), (const, 0x5b, 4)) | (ram, 0xcdc597, 1) | (ram, 0xcdc597, 1), (const, 0x5b, 4) | inferred |
| 275 | 0x69c2ec | (ram, 0xdf76e4, 4) = indirect((ram, 0xdf76e4, 4), (const, 0x5b, 4)) | (ram, 0xdf76e4, 4) | (ram, 0xdf76e4, 4), (const, 0x5b, 4) | inferred |
| 276 | 0x69c2ec | (ram, 0xe21720, 4) = indirect((ram, 0xe21720, 4), (const, 0x5b, 4)) | (ram, 0xe21720, 4) | (ram, 0xe21720, 4), (const, 0x5b, 4) | inferred |
| 277 | 0x69c2ec | (ram, 0xe217a4, 4) = indirect((ram, 0xe217a4, 4), (const, 0x5b, 4)) | (ram, 0xe217a4, 4) | (ram, 0xe217a4, 4), (const, 0x5b, 4) | inferred |
| 278 | 0x69c2f0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 279 | 0x69c2f0 | (unique, 0x100007ab, 8) = ptrsub((register, 0x4000, 8), (const, 0x678, 8)) | (unique, 0x100007ab, 8) | (register, 0x4000, 8), (const, 0x678, 8) | inferred |
| 280 | 0x69c2f0 | (unique, 0xc000, 8) = ptrsub((unique, 0x100007ab, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (unique, 0x100007ab, 8), (const, 0x20, 8) | inferred |
| 281 | 0x69c2f4 | (unique, 0x24300, 4) = int_and((unique, 0x48f00, 4), (const, 0xfffffff7, 4)) | (unique, 0x24300, 4) | (unique, 0x48f00, 4), (const, 0xfffffff7, 4) | inferred |
| 282 | 0x69c2f8 | *((unique, 0xc000, 8)) = (unique, 0x24300, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x24300, 4) | exact |
| 283 | 0x69c2f8 | (ram, 0x9bec10, 4) = indirect((ram, 0x9bec10, 4), (const, 0x62, 4)) | (ram, 0x9bec10, 4) | (ram, 0x9bec10, 4), (const, 0x62, 4) | inferred |
| 284 | 0x69c2f8 | (ram, 0xb06308, 8) = indirect((ram, 0xb06308, 8), (const, 0x62, 4)) | (ram, 0xb06308, 8) | (ram, 0xb06308, 8), (const, 0x62, 4) | inferred |
| 285 | 0x69c2f8 | (ram, 0xb06318, 8) = indirect((ram, 0xb06318, 8), (const, 0x62, 4)) | (ram, 0xb06318, 8) | (ram, 0xb06318, 8), (const, 0x62, 4) | inferred |
| 286 | 0x69c2f8 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x62, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x62, 4) | inferred |
| 287 | 0x69c2f8 | (ram, 0xcbaa2c, 4) = indirect((ram, 0xcbaa2c, 4), (const, 0x62, 4)) | (ram, 0xcbaa2c, 4) | (ram, 0xcbaa2c, 4), (const, 0x62, 4) | inferred |
| 288 | 0x69c2f8 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x62, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x62, 4) | inferred |
| 289 | 0x69c2f8 | (ram, 0xcd7610, 2) = indirect((ram, 0xcd7610, 2), (const, 0x62, 4)) | (ram, 0xcd7610, 2) | (ram, 0xcd7610, 2), (const, 0x62, 4) | inferred |
| 290 | 0x69c2f8 | (ram, 0xcdc2d0, 4) = indirect((ram, 0xcdc2d0, 4), (const, 0x62, 4)) | (ram, 0xcdc2d0, 4) | (ram, 0xcdc2d0, 4), (const, 0x62, 4) | inferred |
| 291 | 0x69c2f8 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x62, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x62, 4) | inferred |
| 292 | 0x69c2f8 | (ram, 0xcdc590, 1) = indirect((ram, 0xcdc590, 1), (const, 0x62, 4)) | (ram, 0xcdc590, 1) | (ram, 0xcdc590, 1), (const, 0x62, 4) | inferred |
| 293 | 0x69c2f8 | (ram, 0xcdc597, 1) = indirect((ram, 0xcdc597, 1), (const, 0x62, 4)) | (ram, 0xcdc597, 1) | (ram, 0xcdc597, 1), (const, 0x62, 4) | inferred |
| 294 | 0x69c2f8 | (ram, 0xdf76e4, 4) = indirect((ram, 0xdf76e4, 4), (const, 0x62, 4)) | (ram, 0xdf76e4, 4) | (ram, 0xdf76e4, 4), (const, 0x62, 4) | inferred |
| 295 | 0x69c2f8 | (ram, 0xe21720, 4) = indirect((ram, 0xe21720, 4), (const, 0x62, 4)) | (ram, 0xe21720, 4) | (ram, 0xe21720, 4), (const, 0x62, 4) | inferred |
| 296 | 0x69c2f8 | (ram, 0xe217a4, 4) = indirect((ram, 0xe217a4, 4), (const, 0x62, 4)) | (ram, 0xe217a4, 4) | (ram, 0xe217a4, 4), (const, 0x62, 4) | inferred |
| 297 | 0x69c2f8 | (unique, 0x100007bb, 8) = ptrsub((register, 0x4000, 8), (const, 0x678, 8)) | (unique, 0x100007bb, 8) | (register, 0x4000, 8), (const, 0x678, 8) | inferred |
| 298 | 0x69c2f8 | (unique, 0xc000, 8) = ptrsub((unique, 0x100007bb, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (unique, 0x100007bb, 8), (const, 0x20, 8) | inferred |
| 299 | 0x69c2fc | branch((ram, 0x69c328, 1)) |  | (ram, 0x69c328, 1) | inferred |
| 300 | 0x69c300 | (unique, 0x100018c3, 4) = *((const, 0x1b1, 4)) | (unique, 0x100018c3, 4) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 301 | 0x69c300 | (unique, 0x100007cb, 8) = ptrsub((register, 0x4000, 8), (const, 0x678, 8)) | (unique, 0x100007cb, 8) | (register, 0x4000, 8), (const, 0x678, 8) | inferred |
| 302 | 0x69c300 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100007cb, 8), (const, 0x20, 8)) | (unique, 0xbc00, 8) | (unique, 0x100007cb, 8), (const, 0x20, 8) | inferred |
| 303 | 0x69c300 | (unique, 0x4a100, 1) = subpiece((unique, 0x100018c3, 4), (const, 0x0, 4)) | (unique, 0x4a100, 1) | (unique, 0x100018c3, 4), (const, 0x0, 4) | inferred |
| 304 | 0x69c304 | (unique, 0x30c00, 1) = int_notequal((unique, 0x10000631, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000631, 1), (const, 0x0, 1) | inferred |
| 305 | 0x69c304 | if ((unique, 0x30c00, 1)) goto (ram, 0x69c320, 1) |  | (ram, 0x69c320, 1), (unique, 0x30c00, 1) | inferred |
| 306 | 0x69c304 | (unique, 0x10000630, 1) = int_right((unique, 0x4a100, 1), (const, 0x3, 4)) | (unique, 0x10000630, 1) | (unique, 0x4a100, 1), (const, 0x3, 4) | inferred |
| 307 | 0x69c304 | (unique, 0x10000631, 1) = int_and((unique, 0x10000630, 1), (const, 0x1, 1)) | (unique, 0x10000631, 1) | (unique, 0x10000630, 1), (const, 0x1, 1) | inferred |
| 308 | 0x69c308 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 309 | 0x69c308 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x720, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x720, 8) | inferred |
| 310 | 0x69c30c | (register, 0x105, 1) = int_less((const, 0x1, 4), (unique, 0x10001a33, 4)) | (register, 0x105, 1) | (const, 0x1, 4), (unique, 0x10001a33, 4) | inferred |
| 311 | 0x69c30c | (unique, 0x10001a33, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x10001a33, 4) | (unique, 0x48f00, 4) | inferred |
| 312 | 0x69c310 | if ((register, 0x105, 1)) goto (ram, 0x69c328, 1) |  | (ram, 0x69c328, 1), (register, 0x105, 1) | inferred |
| 313 | 0x69c314 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 314 | 0x69c314 | (unique, 0x100007e3, 8) = ptrsub((register, 0x4000, 8), (const, 0x678, 8)) | (unique, 0x100007e3, 8) | (register, 0x4000, 8), (const, 0x678, 8) | inferred |
| 315 | 0x69c314 | (unique, 0xc000, 8) = ptrsub((unique, 0x100007e3, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x100007e3, 8), (const, 0x10, 8) | inferred |
| 316 | 0x69c318 | (register, 0x101, 1) = float_notequal((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 317 | 0x69c31c | if ((register, 0x101, 1)) goto (ram, 0x69c328, 1) |  | (ram, 0x69c328, 1), (register, 0x101, 1) | inferred |
| 318 | 0x69c320 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x678, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x678, 8) | inferred |
| 319 | 0x69c324 | (ram, 0x327050, 8)((unique, 0x23700, 8)) |  | (ram, 0x327050, 8), (unique, 0x23700, 8) | inferred |
| 320 | 0x69c324 | (stack, 0xffffffffffffff10, 8) = indirect((stack, 0xffffffffffffff10, 8), (const, 0xeb4, 4)) | (stack, 0xffffffffffffff10, 8) | (stack, 0xffffffffffffff10, 8), (const, 0xeb4, 4) | inferred |
| 321 | 0x69c324 | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0xeb4, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0xeb4, 4) | inferred |
| 322 | 0x69c324 | (stack, 0xffffffffffffff20, 8) = indirect((stack, 0xffffffffffffff20, 8), (const, 0xeb4, 4)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (const, 0xeb4, 4) | inferred |
| 323 | 0x69c324 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0xeb4, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0xeb4, 4) | inferred |
| 324 | 0x69c324 | (stack, 0xffffffffffffff2c, 4) = indirect((stack, 0xffffffffffffff2c, 4), (const, 0xeb4, 4)) | (stack, 0xffffffffffffff2c, 4) | (stack, 0xffffffffffffff2c, 4), (const, 0xeb4, 4) | inferred |
| 325 | 0x69c324 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0xeb4, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0xeb4, 4) | inferred |
| 326 | 0x69c324 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0xeb4, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0xeb4, 4) | inferred |
| 327 | 0x69c324 | (ram, 0x9bec10, 4) = indirect((ram, 0x9bec10, 4), (const, 0xeb4, 4)) | (ram, 0x9bec10, 4) | (ram, 0x9bec10, 4), (const, 0xeb4, 4) | inferred |
| 328 | 0x69c324 | (ram, 0xb06308, 8) = indirect((ram, 0xb06308, 8), (const, 0xeb4, 4)) | (ram, 0xb06308, 8) | (ram, 0xb06308, 8), (const, 0xeb4, 4) | inferred |
| 329 | 0x69c324 | (ram, 0xb06318, 8) = indirect((ram, 0xb06318, 8), (const, 0xeb4, 4)) | (ram, 0xb06318, 8) | (ram, 0xb06318, 8), (const, 0xeb4, 4) | inferred |
| 330 | 0x69c324 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0xeb4, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0xeb4, 4) | inferred |
| 331 | 0x69c324 | (ram, 0xcbaa2c, 4) = indirect((ram, 0xcbaa2c, 4), (const, 0xeb4, 4)) | (ram, 0xcbaa2c, 4) | (ram, 0xcbaa2c, 4), (const, 0xeb4, 4) | inferred |
| 332 | 0x69c324 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0xeb4, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0xeb4, 4) | inferred |
| 333 | 0x69c324 | (ram, 0xcd7610, 2) = indirect((ram, 0xcd7610, 2), (const, 0xeb4, 4)) | (ram, 0xcd7610, 2) | (ram, 0xcd7610, 2), (const, 0xeb4, 4) | inferred |
| 334 | 0x69c324 | (ram, 0xcdc2d0, 4) = indirect((ram, 0xcdc2d0, 4), (const, 0xeb4, 4)) | (ram, 0xcdc2d0, 4) | (ram, 0xcdc2d0, 4), (const, 0xeb4, 4) | inferred |
| 335 | 0x69c324 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xeb4, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xeb4, 4) | inferred |
| 336 | 0x69c324 | (ram, 0xcdc590, 1) = indirect((ram, 0xcdc590, 1), (const, 0xeb4, 4)) | (ram, 0xcdc590, 1) | (ram, 0xcdc590, 1), (const, 0xeb4, 4) | inferred |
| 337 | 0x69c324 | (ram, 0xcdc597, 1) = indirect((ram, 0xcdc597, 1), (const, 0xeb4, 4)) | (ram, 0xcdc597, 1) | (ram, 0xcdc597, 1), (const, 0xeb4, 4) | inferred |
| 338 | 0x69c324 | (ram, 0xdf76e4, 4) = indirect((ram, 0xdf76e4, 4), (const, 0xeb4, 4)) | (ram, 0xdf76e4, 4) | (ram, 0xdf76e4, 4), (const, 0xeb4, 4) | inferred |
| 339 | 0x69c324 | (ram, 0xe21720, 4) = indirect((ram, 0xe21720, 4), (const, 0xeb4, 4)) | (ram, 0xe21720, 4) | (ram, 0xe21720, 4), (const, 0xeb4, 4) | inferred |
| 340 | 0x69c324 | (ram, 0xe217a4, 4) = indirect((ram, 0xe217a4, 4), (const, 0xeb4, 4)) | (ram, 0xe217a4, 4) | (ram, 0xe217a4, 4), (const, 0xeb4, 4) | inferred |
| 341 | 0x69c328 | (stack, 0xffffffffffffff10, 8) = phi((stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8)) | (stack, 0xffffffffffffff10, 8) | (stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8), (st... | inferred |
| 342 | 0x69c328 | (stack, 0xffffffffffffff18, 4) = phi((stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4), (st... | inferred |
| 343 | 0x69c328 | (stack, 0xffffffffffffff20, 8) = phi((stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8), (st... | inferred |
| 344 | 0x69c328 | (stack, 0xffffffffffffff28, 4) = phi((stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4), (st... | inferred |
| 345 | 0x69c328 | (stack, 0xffffffffffffff2c, 4) = phi((stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2c, 4)) | (stack, 0xffffffffffffff2c, 4) | (stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2c, 4), (st... | inferred |
| 346 | 0x69c328 | (stack, 0xffffffffffffff40, 8) = phi((stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (st... | inferred |
| 347 | 0x69c328 | (stack, 0xffffffffffffff48, 4) = phi((stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (st... | inferred |
| 348 | 0x69c328 | (ram, 0x9bec10, 4) = phi((ram, 0x9bec10, 4), (ram, 0x9bec10, 4), (ram, 0x9bec10, 4), (ram, 0x9bec10, 4)) | (ram, 0x9bec10, 4) | (ram, 0x9bec10, 4), (ram, 0x9bec10, 4), (ram, 0x9bec10, 4), (ram, 0... | inferred |
| 349 | 0x69c328 | (ram, 0xb06308, 8) = phi((ram, 0xb06308, 8), (ram, 0xb06308, 8), (ram, 0xb06308, 8), (ram, 0xb06308, 8)) | (ram, 0xb06308, 8) | (ram, 0xb06308, 8), (ram, 0xb06308, 8), (ram, 0xb06308, 8), (ram, 0... | inferred |
| 350 | 0x69c328 | (ram, 0xb06318, 8) = phi((ram, 0xb06318, 8), (ram, 0xb06318, 8), (ram, 0xb06318, 8), (ram, 0xb06318, 8)) | (ram, 0xb06318, 8) | (ram, 0xb06318, 8), (ram, 0xb06318, 8), (ram, 0xb06318, 8), (ram, 0... | inferred |
| 351 | 0x69c328 | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0... | inferred |
| 352 | 0x69c328 | (ram, 0xcbaa2c, 4) = phi((ram, 0xcbaa2c, 4), (ram, 0xcbaa2c, 4), (ram, 0xcbaa2c, 4), (ram, 0xcbaa2c, 4)) | (ram, 0xcbaa2c, 4) | (ram, 0xcbaa2c, 4), (ram, 0xcbaa2c, 4), (ram, 0xcbaa2c, 4), (ram, 0... | inferred |
| 353 | 0x69c328 | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0... | inferred |
| 354 | 0x69c328 | (ram, 0xcd7610, 2) = phi((ram, 0xcd7610, 2), (ram, 0xcd7610, 2), (ram, 0xcd7610, 2), (ram, 0xcd7610, 2)) | (ram, 0xcd7610, 2) | (ram, 0xcd7610, 2), (ram, 0xcd7610, 2), (ram, 0xcd7610, 2), (ram, 0... | inferred |
| 355 | 0x69c328 | (ram, 0xcdc2d0, 4) = phi((ram, 0xcdc2d0, 4), (ram, 0xcdc2d0, 4), (ram, 0xcdc2d0, 4), (ram, 0xcdc2d0, 4)) | (ram, 0xcdc2d0, 4) | (ram, 0xcdc2d0, 4), (ram, 0xcdc2d0, 4), (ram, 0xcdc2d0, 4), (ram, 0... | inferred |
| 356 | 0x69c328 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0... | inferred |
| 357 | 0x69c328 | (ram, 0xcdc590, 1) = phi((ram, 0xcdc590, 1), (ram, 0xcdc590, 1), (ram, 0xcdc590, 1), (ram, 0xcdc590, 1)) | (ram, 0xcdc590, 1) | (ram, 0xcdc590, 1), (ram, 0xcdc590, 1), (ram, 0xcdc590, 1), (ram, 0... | inferred |
| 358 | 0x69c328 | (ram, 0xcdc597, 1) = phi((ram, 0xcdc597, 1), (ram, 0xcdc597, 1), (ram, 0xcdc597, 1), (ram, 0xcdc597, 1)) | (ram, 0xcdc597, 1) | (ram, 0xcdc597, 1), (ram, 0xcdc597, 1), (ram, 0xcdc597, 1), (ram, 0... | inferred |
| 359 | 0x69c328 | (ram, 0xdf76e4, 4) = phi((ram, 0xdf76e4, 4), (ram, 0xdf76e4, 4), (ram, 0xdf76e4, 4), (ram, 0xdf76e4, 4)) | (ram, 0xdf76e4, 4) | (ram, 0xdf76e4, 4), (ram, 0xdf76e4, 4), (ram, 0xdf76e4, 4), (ram, 0... | inferred |
| 360 | 0x69c328 | (ram, 0xe21720, 4) = phi((ram, 0xe21720, 4), (ram, 0xe21720, 4), (ram, 0xe21720, 4), (ram, 0xe21720, 4)) | (ram, 0xe21720, 4) | (ram, 0xe21720, 4), (ram, 0xe21720, 4), (ram, 0xe21720, 4), (ram, 0... | inferred |
| 361 | 0x69c328 | (ram, 0xe217a4, 4) = phi((ram, 0xe217a4, 4), (ram, 0xe217a4, 4), (ram, 0xe217a4, 4), (ram, 0xe217a4, 4)) | (ram, 0xe217a4, 4) | (ram, 0xe217a4, 4), (ram, 0xe217a4, 4), (ram, 0xe217a4, 4), (ram, 0... | inferred |
| 362 | 0x69c328 | (unique, 0x100007fb, 8) = ptrsub((register, 0x4000, 8), (const, 0x584, 8)) | (unique, 0x100007fb, 8) | (register, 0x4000, 8), (const, 0x584, 8) | inferred |
| 363 | 0x69c328 | (unique, 0x23700, 8) = ptrsub((unique, 0x100007fb, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100007fb, 8), (const, 0x8, 8) | inferred |
| 364 | 0x69c32c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10001a37, 8) | exact |
| 365 | 0x69c32c | (unique, 0x10001a37, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10001a37, 8) | (unique, 0x23700, 8) | inferred |
| 366 | 0x69c334 | (register, 0x4048, 8) = int_or((register, 0x4048, 8), (const, 0x400, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0x400, 8) | inferred |
| 367 | 0x69c338 | *((unique, 0x10001a3f, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0x10001a3f, 8), (register, 0x4048, 8) | exact |
| 368 | 0x69c338 | (ram, 0x9bec10, 4) = indirect((ram, 0x9bec10, 4), (const, 0x70, 4)) | (ram, 0x9bec10, 4) | (ram, 0x9bec10, 4), (const, 0x70, 4) | inferred |
| 369 | 0x69c338 | (ram, 0xb06308, 8) = indirect((ram, 0xb06308, 8), (const, 0x70, 4)) | (ram, 0xb06308, 8) | (ram, 0xb06308, 8), (const, 0x70, 4) | inferred |
| 370 | 0x69c338 | (ram, 0xb06318, 8) = indirect((ram, 0xb06318, 8), (const, 0x70, 4)) | (ram, 0xb06318, 8) | (ram, 0xb06318, 8), (const, 0x70, 4) | inferred |
| 371 | 0x69c338 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x70, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x70, 4) | inferred |
| 372 | 0x69c338 | (ram, 0xcbaa2c, 4) = indirect((ram, 0xcbaa2c, 4), (const, 0x70, 4)) | (ram, 0xcbaa2c, 4) | (ram, 0xcbaa2c, 4), (const, 0x70, 4) | inferred |
| 373 | 0x69c338 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x70, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x70, 4) | inferred |
| 374 | 0x69c338 | (ram, 0xcd7610, 2) = indirect((ram, 0xcd7610, 2), (const, 0x70, 4)) | (ram, 0xcd7610, 2) | (ram, 0xcd7610, 2), (const, 0x70, 4) | inferred |
| 375 | 0x69c338 | (ram, 0xcdc2d0, 4) = indirect((ram, 0xcdc2d0, 4), (const, 0x70, 4)) | (ram, 0xcdc2d0, 4) | (ram, 0xcdc2d0, 4), (const, 0x70, 4) | inferred |
| 376 | 0x69c338 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x70, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x70, 4) | inferred |
| 377 | 0x69c338 | (ram, 0xcdc590, 1) = indirect((ram, 0xcdc590, 1), (const, 0x70, 4)) | (ram, 0xcdc590, 1) | (ram, 0xcdc590, 1), (const, 0x70, 4) | inferred |
| 378 | 0x69c338 | (ram, 0xcdc597, 1) = indirect((ram, 0xcdc597, 1), (const, 0x70, 4)) | (ram, 0xcdc597, 1) | (ram, 0xcdc597, 1), (const, 0x70, 4) | inferred |
| 379 | 0x69c338 | (ram, 0xdf76e4, 4) = indirect((ram, 0xdf76e4, 4), (const, 0x70, 4)) | (ram, 0xdf76e4, 4) | (ram, 0xdf76e4, 4), (const, 0x70, 4) | inferred |
| 380 | 0x69c338 | (ram, 0xe21720, 4) = indirect((ram, 0xe21720, 4), (const, 0x70, 4)) | (ram, 0xe21720, 4) | (ram, 0xe21720, 4), (const, 0x70, 4) | inferred |
| 381 | 0x69c338 | (ram, 0xe217a4, 4) = indirect((ram, 0xe217a4, 4), (const, 0x70, 4)) | (ram, 0xe217a4, 4) | (ram, 0xe217a4, 4), (const, 0x70, 4) | inferred |
| 382 | 0x69c338 | (unique, 0x10001a3f, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10001a3f, 8) | (unique, 0x23700, 8) | inferred |
| 383 | 0x69c33c | (ram, 0x31fad0, 8)((unique, 0x10001a47, 8)) |  | (ram, 0x31fad0, 8), (unique, 0x10001a47, 8) | inferred |
| 384 | 0x69c33c | (stack, 0xffffffffffffff10, 8) = indirect((stack, 0xffffffffffffff10, 8), (const, 0x72, 4)) | (stack, 0xffffffffffffff10, 8) | (stack, 0xffffffffffffff10, 8), (const, 0x72, 4) | inferred |
| 385 | 0x69c33c | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x72, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x72, 4) | inferred |
| 386 | 0x69c33c | (stack, 0xffffffffffffff20, 8) = indirect((stack, 0xffffffffffffff20, 8), (const, 0x72, 4)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (const, 0x72, 4) | inferred |
| 387 | 0x69c33c | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x72, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x72, 4) | inferred |
| 388 | 0x69c33c | (stack, 0xffffffffffffff2c, 4) = indirect((stack, 0xffffffffffffff2c, 4), (const, 0x72, 4)) | (stack, 0xffffffffffffff2c, 4) | (stack, 0xffffffffffffff2c, 4), (const, 0x72, 4) | inferred |
| 389 | 0x69c33c | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x72, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x72, 4) | inferred |
| 390 | 0x69c33c | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x72, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x72, 4) | inferred |
| 391 | 0x69c33c | (ram, 0x9bec10, 4) = indirect((ram, 0x9bec10, 4), (const, 0x72, 4)) | (ram, 0x9bec10, 4) | (ram, 0x9bec10, 4), (const, 0x72, 4) | inferred |
| 392 | 0x69c33c | (ram, 0xb06308, 8) = indirect((ram, 0xb06308, 8), (const, 0x72, 4)) | (ram, 0xb06308, 8) | (ram, 0xb06308, 8), (const, 0x72, 4) | inferred |
| 393 | 0x69c33c | (ram, 0xb06318, 8) = indirect((ram, 0xb06318, 8), (const, 0x72, 4)) | (ram, 0xb06318, 8) | (ram, 0xb06318, 8), (const, 0x72, 4) | inferred |
| 394 | 0x69c33c | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x72, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x72, 4) | inferred |
| 395 | 0x69c33c | (ram, 0xcbaa2c, 4) = indirect((ram, 0xcbaa2c, 4), (const, 0x72, 4)) | (ram, 0xcbaa2c, 4) | (ram, 0xcbaa2c, 4), (const, 0x72, 4) | inferred |
| 396 | 0x69c33c | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x72, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x72, 4) | inferred |
| 397 | 0x69c33c | (ram, 0xcd7610, 2) = indirect((ram, 0xcd7610, 2), (const, 0x72, 4)) | (ram, 0xcd7610, 2) | (ram, 0xcd7610, 2), (const, 0x72, 4) | inferred |
| 398 | 0x69c33c | (ram, 0xcdc2d0, 4) = indirect((ram, 0xcdc2d0, 4), (const, 0x72, 4)) | (ram, 0xcdc2d0, 4) | (ram, 0xcdc2d0, 4), (const, 0x72, 4) | inferred |
| 399 | 0x69c33c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x72, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x72, 4) | inferred |
| 400 | 0x69c33c | (ram, 0xcdc590, 1) = indirect((ram, 0xcdc590, 1), (const, 0x72, 4)) | (ram, 0xcdc590, 1) | (ram, 0xcdc590, 1), (const, 0x72, 4) | inferred |
| 401 | 0x69c33c | (ram, 0xcdc597, 1) = indirect((ram, 0xcdc597, 1), (const, 0x72, 4)) | (ram, 0xcdc597, 1) | (ram, 0xcdc597, 1), (const, 0x72, 4) | inferred |
| 402 | 0x69c33c | (ram, 0xdf76e4, 4) = indirect((ram, 0xdf76e4, 4), (const, 0x72, 4)) | (ram, 0xdf76e4, 4) | (ram, 0xdf76e4, 4), (const, 0x72, 4) | inferred |
| 403 | 0x69c33c | (ram, 0xe21720, 4) = indirect((ram, 0xe21720, 4), (const, 0x72, 4)) | (ram, 0xe21720, 4) | (ram, 0xe21720, 4), (const, 0x72, 4) | inferred |
| 404 | 0x69c33c | (ram, 0xe217a4, 4) = indirect((ram, 0xe217a4, 4), (const, 0x72, 4)) | (ram, 0xe217a4, 4) | (ram, 0xe217a4, 4), (const, 0x72, 4) | inferred |
| 405 | 0x69c33c | (unique, 0x10001a47, 8) = cast((register, 0x4000, 8)) | (unique, 0x10001a47, 8) | (register, 0x4000, 8) | inferred |
| 406 | 0x69c34c | (unique, 0x31500, 1) = int_equal((ram, 0xcdc597, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xcdc597, 1), (const, 0x0, 1) | inferred |
| 407 | 0x69c34c | if ((unique, 0x31500, 1)) goto (ram, 0x69c3a0, 1) |  | (ram, 0x69c3a0, 1), (unique, 0x31500, 1) | inferred |
| 408 | 0x69c350 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x10001a4f, 8) | exact |
| 409 | 0x69c350 | (stack, 0xffffffffffffff10, 8) = phi((stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8)) | (stack, 0xffffffffffffff10, 8) | (stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8), (st... | inferred |
| 410 | 0x69c350 | (stack, 0xffffffffffffff18, 4) = phi((stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4), (st... | inferred |
| 411 | 0x69c350 | (stack, 0xffffffffffffff20, 8) = phi((stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8), (st... | inferred |
| 412 | 0x69c350 | (stack, 0xffffffffffffff28, 4) = phi((stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4), (st... | inferred |
| 413 | 0x69c350 | (stack, 0xffffffffffffff2c, 4) = phi((stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2c, 4)) | (stack, 0xffffffffffffff2c, 4) | (stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2c, 4), (st... | inferred |
| 414 | 0x69c350 | (stack, 0xffffffffffffff40, 8) = phi((stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (st... | inferred |
| 415 | 0x69c350 | (stack, 0xffffffffffffff48, 4) = phi((stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (st... | inferred |
| 416 | 0x69c350 | (ram, 0x9bec10, 4) = phi((ram, 0x9bec10, 4), (ram, 0x9bec10, 4), (ram, 0x9bec10, 4), (ram, 0x9bec10, 4), (ram, 0x9bec10, 4), (ram, 0x9bec10, 4)) | (ram, 0x9bec10, 4) | (ram, 0x9bec10, 4), (ram, 0x9bec10, 4), (ram, 0x9bec10, 4), (ram, 0... | inferred |
| 417 | 0x69c350 | (ram, 0xb06308, 8) = phi((ram, 0xb06308, 8), (ram, 0xb06308, 8), (ram, 0xb06308, 8), (ram, 0xb06308, 8), (ram, 0xb06308, 8), (ram, 0xb06308, 8)) | (ram, 0xb06308, 8) | (ram, 0xb06308, 8), (ram, 0xb06308, 8), (ram, 0xb06308, 8), (ram, 0... | inferred |
| 418 | 0x69c350 | (ram, 0xb06318, 8) = phi((ram, 0xb06318, 8), (ram, 0xb06318, 8), (ram, 0xb06318, 8), (ram, 0xb06318, 8), (ram, 0xb06318, 8), (ram, 0xb06318, 8)) | (ram, 0xb06318, 8) | (ram, 0xb06318, 8), (ram, 0xb06318, 8), (ram, 0xb06318, 8), (ram, 0... | inferred |
| 419 | 0x69c350 | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0... | inferred |
| 420 | 0x69c350 | (ram, 0xcbaa2c, 4) = phi((ram, 0xcbaa2c, 4), (ram, 0xcbaa2c, 4), (ram, 0xcbaa2c, 4), (ram, 0xcbaa2c, 4), (ram, 0xcbaa2c, 4), (ram, 0xcbaa2c, 4)) | (ram, 0xcbaa2c, 4) | (ram, 0xcbaa2c, 4), (ram, 0xcbaa2c, 4), (ram, 0xcbaa2c, 4), (ram, 0... | inferred |
| 421 | 0x69c350 | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0... | inferred |
| 422 | 0x69c350 | (ram, 0xcd7610, 2) = phi((ram, 0xcd7610, 2), (ram, 0xcd7610, 2), (ram, 0xcd7610, 2), (ram, 0xcd7610, 2), (ram, 0xcd7610, 2), (ram, 0xcd7610, 2)) | (ram, 0xcd7610, 2) | (ram, 0xcd7610, 2), (ram, 0xcd7610, 2), (ram, 0xcd7610, 2), (ram, 0... | inferred |
| 423 | 0x69c350 | (ram, 0xcdc2d0, 4) = phi((ram, 0xcdc2d0, 4), (ram, 0xcdc2d0, 4), (ram, 0xcdc2d0, 4), (ram, 0xcdc2d0, 4), (ram, 0xcdc2d0, 4), (ram, 0xcdc2d0, 4)) | (ram, 0xcdc2d0, 4) | (ram, 0xcdc2d0, 4), (ram, 0xcdc2d0, 4), (ram, 0xcdc2d0, 4), (ram, 0... | inferred |
| 424 | 0x69c350 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0... | inferred |
| 425 | 0x69c350 | (ram, 0xcdc590, 1) = phi((ram, 0xcdc590, 1), (ram, 0xcdc590, 1), (ram, 0xcdc590, 1), (ram, 0xcdc590, 1), (ram, 0xcdc590, 1), (ram, 0xcdc590, 1)) | (ram, 0xcdc590, 1) | (ram, 0xcdc590, 1), (ram, 0xcdc590, 1), (ram, 0xcdc590, 1), (ram, 0... | inferred |
| 426 | 0x69c350 | (ram, 0xcdc597, 1) = phi((ram, 0xcdc597, 1), (ram, 0xcdc597, 1), (ram, 0xcdc597, 1), (ram, 0xcdc597, 1), (ram, 0xcdc597, 1), (ram, 0xcdc597, 1)) | (ram, 0xcdc597, 1) | (ram, 0xcdc597, 1), (ram, 0xcdc597, 1), (ram, 0xcdc597, 1), (ram, 0... | inferred |
| 427 | 0x69c350 | (ram, 0xdf76e4, 4) = phi((ram, 0xdf76e4, 4), (ram, 0xdf76e4, 4), (ram, 0xdf76e4, 4), (ram, 0xdf76e4, 4), (ram, 0xdf76e4, 4), (ram, 0xdf76e4, 4)) | (ram, 0xdf76e4, 4) | (ram, 0xdf76e4, 4), (ram, 0xdf76e4, 4), (ram, 0xdf76e4, 4), (ram, 0... | inferred |
| 428 | 0x69c350 | (ram, 0xe21720, 4) = phi((ram, 0xe21720, 4), (ram, 0xe21720, 4), (ram, 0xe21720, 4), (ram, 0xe21720, 4), (ram, 0xe21720, 4), (ram, 0xe21720, 4)) | (ram, 0xe21720, 4) | (ram, 0xe21720, 4), (ram, 0xe21720, 4), (ram, 0xe21720, 4), (ram, 0... | inferred |
| 429 | 0x69c350 | (ram, 0xe217a4, 4) = phi((ram, 0xe217a4, 4), (ram, 0xe217a4, 4), (ram, 0xe217a4, 4), (ram, 0xe217a4, 4), (ram, 0xe217a4, 4), (ram, 0xe217a4, 4)) | (ram, 0xe217a4, 4) | (ram, 0xe217a4, 4), (ram, 0xe217a4, 4), (ram, 0xe217a4, 4), (ram, 0... | inferred |
| 430 | 0x69c350 | (unique, 0x1000080b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000080b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 431 | 0x69c350 | (unique, 0x1000120c, 8) = ptrsub((unique, 0x1000080b, 8), (const, 0x0, 8)) | (unique, 0x1000120c, 8) | (unique, 0x1000080b, 8), (const, 0x0, 8) | inferred |
| 432 | 0x69c350 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000120c, 8), (const, 0x28, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000120c, 8), (const, 0x28, 8) | inferred |
| 433 | 0x69c350 | (unique, 0x10001a4f, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x10001a4f, 8) | (unique, 0xbc00, 8) | inferred |
| 434 | 0x69c354 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x584, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x584, 8) | inferred |
| 435 | 0x69c358 | (unique, 0x30c00, 1) = int_sless((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 436 | 0x69c358 | if ((unique, 0x30c00, 1)) goto (ram, 0x69c718, 1) |  | (ram, 0x69c718, 1), (unique, 0x30c00, 1) | inferred |
| 437 | 0x69c368 | (unique, 0x31300, 1) = int_notequal((ram, 0xcd7610, 2), (const, 0x0, 2)) | (unique, 0x31300, 1) | (ram, 0xcd7610, 2), (const, 0x0, 2) | inferred |
| 438 | 0x69c368 | if ((unique, 0x31300, 1)) goto (ram, 0x69c374, 1) |  | (ram, 0x69c374, 1), (unique, 0x31300, 1) | inferred |
| 439 | 0x69c36c | (register, 0x4000, 1) = (ram, 0x3260e0, 8)() | (register, 0x4000, 1) | (ram, 0x3260e0, 8) | inferred |
| 440 | 0x69c36c | (stack, 0xffffffffffffff10, 8) = indirect((stack, 0xffffffffffffff10, 8), (const, 0x93, 4)) | (stack, 0xffffffffffffff10, 8) | (stack, 0xffffffffffffff10, 8), (const, 0x93, 4) | inferred |
| 441 | 0x69c36c | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x93, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x93, 4) | inferred |
| 442 | 0x69c36c | (stack, 0xffffffffffffff20, 8) = indirect((stack, 0xffffffffffffff20, 8), (const, 0x93, 4)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (const, 0x93, 4) | inferred |
| 443 | 0x69c36c | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x93, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x93, 4) | inferred |
| 444 | 0x69c36c | (stack, 0xffffffffffffff2c, 4) = indirect((stack, 0xffffffffffffff2c, 4), (const, 0x93, 4)) | (stack, 0xffffffffffffff2c, 4) | (stack, 0xffffffffffffff2c, 4), (const, 0x93, 4) | inferred |
| 445 | 0x69c36c | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x93, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x93, 4) | inferred |
| 446 | 0x69c36c | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x93, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x93, 4) | inferred |
| 447 | 0x69c36c | (ram, 0x9bec10, 4) = indirect((ram, 0x9bec10, 4), (const, 0x93, 4)) | (ram, 0x9bec10, 4) | (ram, 0x9bec10, 4), (const, 0x93, 4) | inferred |
| 448 | 0x69c36c | (ram, 0xb06308, 8) = indirect((ram, 0xb06308, 8), (const, 0x93, 4)) | (ram, 0xb06308, 8) | (ram, 0xb06308, 8), (const, 0x93, 4) | inferred |
| 449 | 0x69c36c | (ram, 0xb06318, 8) = indirect((ram, 0xb06318, 8), (const, 0x93, 4)) | (ram, 0xb06318, 8) | (ram, 0xb06318, 8), (const, 0x93, 4) | inferred |
| 450 | 0x69c36c | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x93, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x93, 4) | inferred |
| 451 | 0x69c36c | (ram, 0xcbaa2c, 4) = indirect((ram, 0xcbaa2c, 4), (const, 0x93, 4)) | (ram, 0xcbaa2c, 4) | (ram, 0xcbaa2c, 4), (const, 0x93, 4) | inferred |
| 452 | 0x69c36c | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x93, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x93, 4) | inferred |
| 453 | 0x69c36c | (ram, 0xcd7610, 2) = indirect((ram, 0xcd7610, 2), (const, 0x93, 4)) | (ram, 0xcd7610, 2) | (ram, 0xcd7610, 2), (const, 0x93, 4) | inferred |
| 454 | 0x69c36c | (ram, 0xcdc2d0, 4) = indirect((ram, 0xcdc2d0, 4), (const, 0x93, 4)) | (ram, 0xcdc2d0, 4) | (ram, 0xcdc2d0, 4), (const, 0x93, 4) | inferred |
| 455 | 0x69c36c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x93, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x93, 4) | inferred |
| 456 | 0x69c36c | (ram, 0xcdc590, 1) = indirect((ram, 0xcdc590, 1), (const, 0x93, 4)) | (ram, 0xcdc590, 1) | (ram, 0xcdc590, 1), (const, 0x93, 4) | inferred |
| 457 | 0x69c36c | (ram, 0xcdc597, 1) = indirect((ram, 0xcdc597, 1), (const, 0x93, 4)) | (ram, 0xcdc597, 1) | (ram, 0xcdc597, 1), (const, 0x93, 4) | inferred |
| 458 | 0x69c36c | (ram, 0xdf76e4, 4) = indirect((ram, 0xdf76e4, 4), (const, 0x93, 4)) | (ram, 0xdf76e4, 4) | (ram, 0xdf76e4, 4), (const, 0x93, 4) | inferred |
| 459 | 0x69c36c | (ram, 0xe21720, 4) = indirect((ram, 0xe21720, 4), (const, 0x93, 4)) | (ram, 0xe21720, 4) | (ram, 0xe21720, 4), (const, 0x93, 4) | inferred |
| 460 | 0x69c36c | (ram, 0xe217a4, 4) = indirect((ram, 0xe217a4, 4), (const, 0x93, 4)) | (ram, 0xe217a4, 4) | (ram, 0xe217a4, 4), (const, 0x93, 4) | inferred |
| 461 | 0x69c370 | if ((register, 0x4000, 1)) goto (ram, 0x69c718, 1) |  | (ram, 0x69c718, 1), (register, 0x4000, 1) | inferred |
| 462 | 0x69c374 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 463 | 0x69c374 | (stack, 0xffffffffffffff10, 8) = phi((stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8)) | (stack, 0xffffffffffffff10, 8) | (stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8) | inferred |
| 464 | 0x69c374 | (stack, 0xffffffffffffff18, 4) = phi((stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4) | inferred |
| 465 | 0x69c374 | (stack, 0xffffffffffffff20, 8) = phi((stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8) | inferred |
| 466 | 0x69c374 | (stack, 0xffffffffffffff28, 4) = phi((stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4) | inferred |
| 467 | 0x69c374 | (stack, 0xffffffffffffff2c, 4) = phi((stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2c, 4)) | (stack, 0xffffffffffffff2c, 4) | (stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2c, 4) | inferred |
| 468 | 0x69c374 | (stack, 0xffffffffffffff40, 8) = phi((stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8) | inferred |
| 469 | 0x69c374 | (stack, 0xffffffffffffff48, 4) = phi((stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4) | inferred |
| 470 | 0x69c374 | (ram, 0x9bec10, 4) = phi((ram, 0x9bec10, 4), (ram, 0x9bec10, 4)) | (ram, 0x9bec10, 4) | (ram, 0x9bec10, 4), (ram, 0x9bec10, 4) | inferred |
| 471 | 0x69c374 | (ram, 0xb06308, 8) = phi((ram, 0xb06308, 8), (ram, 0xb06308, 8)) | (ram, 0xb06308, 8) | (ram, 0xb06308, 8), (ram, 0xb06308, 8) | inferred |
| 472 | 0x69c374 | (ram, 0xb06318, 8) = phi((ram, 0xb06318, 8), (ram, 0xb06318, 8)) | (ram, 0xb06318, 8) | (ram, 0xb06318, 8), (ram, 0xb06318, 8) | inferred |
| 473 | 0x69c374 | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 474 | 0x69c374 | (ram, 0xcbaa2c, 4) = phi((ram, 0xcbaa2c, 4), (ram, 0xcbaa2c, 4)) | (ram, 0xcbaa2c, 4) | (ram, 0xcbaa2c, 4), (ram, 0xcbaa2c, 4) | inferred |
| 475 | 0x69c374 | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | inferred |
| 476 | 0x69c374 | (ram, 0xcd7610, 2) = phi((ram, 0xcd7610, 2), (ram, 0xcd7610, 2)) | (ram, 0xcd7610, 2) | (ram, 0xcd7610, 2), (ram, 0xcd7610, 2) | inferred |
| 477 | 0x69c374 | (ram, 0xcdc2d0, 4) = phi((ram, 0xcdc2d0, 4), (ram, 0xcdc2d0, 4)) | (ram, 0xcdc2d0, 4) | (ram, 0xcdc2d0, 4), (ram, 0xcdc2d0, 4) | inferred |
| 478 | 0x69c374 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 479 | 0x69c374 | (ram, 0xcdc590, 1) = phi((ram, 0xcdc590, 1), (ram, 0xcdc590, 1)) | (ram, 0xcdc590, 1) | (ram, 0xcdc590, 1), (ram, 0xcdc590, 1) | inferred |
| 480 | 0x69c374 | (ram, 0xcdc597, 1) = phi((ram, 0xcdc597, 1), (ram, 0xcdc597, 1)) | (ram, 0xcdc597, 1) | (ram, 0xcdc597, 1), (ram, 0xcdc597, 1) | inferred |
| 481 | 0x69c374 | (ram, 0xdf76e4, 4) = phi((ram, 0xdf76e4, 4), (ram, 0xdf76e4, 4)) | (ram, 0xdf76e4, 4) | (ram, 0xdf76e4, 4), (ram, 0xdf76e4, 4) | inferred |
| 482 | 0x69c374 | (ram, 0xe21720, 4) = phi((ram, 0xe21720, 4), (ram, 0xe21720, 4)) | (ram, 0xe21720, 4) | (ram, 0xe21720, 4), (ram, 0xe21720, 4) | inferred |
| 483 | 0x69c374 | (ram, 0xe217a4, 4) = phi((ram, 0xe217a4, 4), (ram, 0xe217a4, 4)) | (ram, 0xe217a4, 4) | (ram, 0xe217a4, 4), (ram, 0xe217a4, 4) | inferred |
| 484 | 0x69c374 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x538, 8) | inferred |
| 485 | 0x69c378 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 486 | 0x69c378 | (unique, 0x1000082b, 8) = ptrsub((register, 0x4000, 8), (const, 0x584, 8)) | (unique, 0x1000082b, 8) | (register, 0x4000, 8), (const, 0x584, 8) | inferred |
| 487 | 0x69c378 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000082b, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000082b, 8), (const, 0x1, 8) | inferred |
| 488 | 0x69c37c | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 489 | 0x69c380 | (unique, 0x30c00, 1) = int_equal((unique, 0x10000634, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000634, 1), (const, 0x0, 1) | inferred |
| 490 | 0x69c380 | if ((unique, 0x30c00, 1)) goto (ram, 0x69c41c, 1) |  | (ram, 0x69c41c, 1), (unique, 0x30c00, 1) | inferred |
| 491 | 0x69c380 | (unique, 0x10000634, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x10000634, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 492 | 0x69c388 | (register, 0x4000, 8) = (ram, 0x31aee0, 8)((unique, 0x23700, 8), (const, 0x2bd, 4)) | (register, 0x4000, 8) | (ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0x2bd, 4) | inferred |
| 493 | 0x69c388 | (stack, 0xffffffffffffff10, 8) = indirect((stack, 0xffffffffffffff10, 8), (const, 0xac, 4)) | (stack, 0xffffffffffffff10, 8) | (stack, 0xffffffffffffff10, 8), (const, 0xac, 4) | inferred |
| 494 | 0x69c388 | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0xac, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0xac, 4) | inferred |
| 495 | 0x69c388 | (stack, 0xffffffffffffff20, 8) = indirect((stack, 0xffffffffffffff20, 8), (const, 0xac, 4)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (const, 0xac, 4) | inferred |
| 496 | 0x69c388 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0xac, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0xac, 4) | inferred |
| 497 | 0x69c388 | (stack, 0xffffffffffffff2c, 4) = indirect((stack, 0xffffffffffffff2c, 4), (const, 0xac, 4)) | (stack, 0xffffffffffffff2c, 4) | (stack, 0xffffffffffffff2c, 4), (const, 0xac, 4) | inferred |
| 498 | 0x69c388 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0xac, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0xac, 4) | inferred |
| 499 | 0x69c388 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0xac, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0xac, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -252 | local_fc | undefined4 | local | 0 | 0 | 0 |
| -248 | local_f8 | undefined4 | local | 0 | 0 | 0 |
| -244 | local_f4 | undefined4 | local | 0 | 0 | 0 |
| -240 | local_f0 | undefined8 | local | 0 | 0 | 0 |
| -232 | local_e8 | undefined4 | local | 0 | 0 | 0 |
| -224 | local_e0 | undefined8 | local | 0 | 0 | 0 |
| -216 | local_d8 | undefined4 | local | 0 | 0 | 0 |
| -212 | local_d4 | undefined4 | local | 0 | 0 | 0 |
| -192 | local_c0 | undefined8 | local | 0 | 0 | 0 |
| -184 | local_b8 | undefined4 | local | 0 | 0 | 0 |
| -176 | local_b0 | undefined8 | local | 0 | 0 | 0 |
| -168 | local_a8 | undefined4 | local | 0 | 0 | 0 |
| -160 | local_a0 | undefined8 | local | 0 | 0 | 0 |
| -144 | local_90 | undefined8 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined8 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -88 | local_58 | undefined4 | local | 0 | 0 | 0 |
| -84 | local_54 | undefined4 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 153 | **Edges:** 255

```mermaid
flowchart TD
    BB0["Block 0\n0x69c254\n0x69c294"]
    BB1["Block 1\n0x69c2ac\n0x69c2b4"]
    BB2["Block 2\n0x69c2b8\n0x69c2c4"]
    BB3["Block 3\n0x69c298\n0x69c2a8"]
    BB4["Block 4\n0x69c2c8\n0x69c2d0"]
    BB5["Block 5\n0x69c2d4\n0x69c2dc"]
    BB6["Block 6\n0x69c300\n0x69c304"]
    BB7["Block 7\n0x69c308\n0x69c310"]
    BB8["Block 8\n0x69c314\n0x69c31c"]
    BB9["Block 9\n0x69c320\n0x69c324"]
    BB10["Block 10\n0x69c2e0\n0x69c2fc"]
    BB11["Block 11\n0x69c328\n0x69c34c"]
    BB12["Block 12\n0x69c3a0\n0x69c3a4"]
    BB13["Block 13\n0x69c3a8\n0x69c3ac"]
    BB14["Block 14\n0x69c3b0\n0x69c3c0"]
    BB15["Block 15\n0x69c3c4\n0x69c3d0"]
    BB16["Block 16\n0x69c3d4\n0x69c418"]
    BB17["Block 17\n0x69c350\n0x69c358"]
    BB18["Block 18\n0x69c35c\n0x69c368"]
    BB19["Block 19\n0x69c36c\n0x69c370"]
    BB20["Block 20\n0x69c374\n0x69c380"]
    BB21["Block 21\n0x69c41c\n0x69c424"]
    BB22["Block 22\n0x69c438\n0x69c454"]
    BB23["Block 23\n0x69c428\n0x69c434"]
    BB24["Block 24\n0x69c384\n0x69c39c"]
    BB25["Block 25\n0x69c458\n0x69c468"]
    BB26["Block 26\n0x69c46c\n0x69c470"]
    BB27["Block 27\n0x69c474\n0x69c478"]
    BB28["Block 28\n0x69c4f4\n0x69c4f8"]
    BB29["Block 29\n0x69c510\n0x69c51c"]
    BB30["Block 30\n0x69c548\n0x69c558"]
    BB31["Block 31\n0x69c558\n0x69c558"]
    BB32["Block 32\n0x69c558\n0x69c55c"]
    BB33["Block 33\n0x69c520\n0x69c544"]
    BB34["Block 34\n0x69c4fc\n0x69c50c"]
    BB35["Block 35\n0x69c560\n0x69c578"]
    BB36["Block 36\n0x69c578\n0x69c578"]
    BB37["Block 37\n0x69c578\n0x69c5a0"]
    BB38["Block 38\n0x69c5a4\n0x69c5a8"]
    BB39["Block 39\n0x69c5ac\n0x69c5b4"]
    BB40["Block 40\n0x69c5f8\n0x69c5f8"]
    BB41["Block 41\n0x69c5fc\n0x69c600"]
    BB42["Block 42\n0x69c644\n0x69c648"]
    BB43["Block 43\n0x69c64c\n0x69c658"]
    BB44["Block 44\n0x69c65c\n0x69c66c"]
    BB45["Block 45\n0x69d214\n0x69d218"]
    BB46["Block 46\n0x69c5b8\n0x69c5b8"]
    BB47["Block 47\n0x69d218\n0x69d218"]
    BB48["Block 48\n0x69c5c0\n0x69c5c4"]
    BB49["Block 49\n0x69c5c8\n0x69c5cc"]
    BB50["Block 50\n0x69c690\n0x69c690"]
    BB51["Block 51\n0x69c5d0\n0x69c5dc"]
    BB52["Block 52\n0x69c5e0\n0x69c5f0"]
    BB53["Block 53\n0x69c604\n0x69c608"]
    BB54["Block 54\n0x69c694\n0x69c694"]
    BB55["Block 55\n0x69c698\n0x69c6a8"]
    BB56["Block 56\n0x69c60c\n0x69c618"]
    BB57["Block 57\n0x69c674\n0x69c684"]
    BB58["Block 58\n0x69c684\n0x69c684"]
    BB59["Block 59\n0x69c684\n0x69c68c"]
    BB60["Block 60\n0x69c61c\n0x69c640"]
    BB61["Block 61\n0x69c6ac\n0x69c6b4"]
    BB62["Block 62\n0x69c6b8\n0x69c6c4"]
    BB63["Block 63\n0x69c6c8\n0x69c6e0"]
    BB64["Block 64\n0x69c6e0\n0x69c6e0"]
    BB65["Block 65\n0x69c6e0\n0x69c6f0"]
    BB66["Block 66\n0x69c6f4\n0x69c6f8"]
    BB67["Block 67\n0x69c6fc\n0x69c6fc"]
    BB68["Block 68\n0x69c700\n0x69c714"]
    BB69["Block 69\n0x69c47c\n0x69c47c"]
    BB70["Block 70\n0x69c480\n0x69c484"]
    BB71["Block 71\n0x69c718\n0x69c71c"]
    BB72["Block 72\n0x69c488\n0x69c4ec"]
    BB73["Block 73\n0x69c71c\n0x69c71c"]
    BB74["Block 74\n0x69c720\n0x69c730"]
    BB75["Block 75\n0x69c734\n0x69c750"]
    BB76["Block 76\n0x69c754\n0x69c76c"]
    BB77["Block 77\n0x69c76c\n0x69c76c"]
    BB78["Block 78\n0x69c76c\n0x69c77c"]
    BB79["Block 79\n0x69c780\n0x69c788"]
    BB80["Block 80\n0x69c78c\n0x69c78c"]
    BB81["Block 81\n0x69c790\n0x69c798"]
    BB82["Block 82\n0x69c79c\n0x69c7a0"]
    BB83["Block 83\n0x69c7a4\n0x69c7ac"]
    BB84["Block 84\n0x69c7b0\n0x69c7b0"]
    BB85["Block 85\n0x69c7b4\n0x69c7c0"]
    BB86["Block 86\n0x69c7d4\n0x69c7dc"]
    BB87["Block 87\n0x69c7c4\n0x69c7cc"]
    BB88["Block 88\n0x69c7dc\n0x69c7dc"]
    BB89["Block 89\n0x69c7e0\n0x69c7f8"]
    BB90["Block 90\n0x69c7fc\n0x69c818"]
    BB91["Block 91\n0x69c81c\n0x69c820"]
    BB92["Block 92\n0x69c824\n0x69c824"]
    BB93["Block 93\n0x69c828\n0x69c828"]
    BB94["Block 94\n0x69c82c\n0x69c830"]
    BB95["Block 95\n0x69c834\n0x69c854"]
    BB96["Block 96\n0x69c858\n0x69c858"]
    BB97["Block 97\n0x69c85c\n0x69c870"]
    BB98["Block 98\n0x69c874\n0x69c874"]
    BB99["Block 99\n0x69c878\n0x69c9b0"]
    BB100["Block 100\n0x69c9b4\n0x69c9bc"]
    BB101["Block 101\n0x69c9c0\n0x69c9e8"]
    BB102["Block 102\n0x69c9ec\n0x69ca7c"]
    BB103["Block 103\n0x69ca80\n0x69ca84"]
    BB104["Block 104\n0x69ca88\n0x69ca90"]
    BB105["Block 105\n0x69ca94\n0x69cb48"]
    BB106["Block 106\n0x69cb4c\n0x69cb6c"]
    BB107["Block 107\n0x69cb70\n0x69cba0"]
    BB108["Block 108\n0x69cba4\n0x69cc00"]
    BB109["Block 109\n0x69cc04\n0x69cc30"]
    BB110["Block 110\n0x69cc34\n0x69cc44"]
    BB111["Block 111\n0x69cc48\n0x69ce7c"]
    BB112["Block 112\n0x69ce80\n0x69ce84"]
    BB113["Block 113\n0x69ce88\n0x69ce90"]
    BB114["Block 114\n0x69ce94\n0x69ce98"]
    BB115["Block 115\n0x69ce9c\n0x69cea4"]
    BB116["Block 116\n0x69cea8\n0x69ceb4"]
    BB117["Block 117\n0x69ceb8\n0x69cf30"]
    BB118["Block 118\n0x69cf34\n0x69cf4c"]
    BB119["Block 119\n0x69cf50\n0x69cf64"]
    BB120["Block 120\n0x69cf68\n0x69cf6c"]
    BB121["Block 121\n0x69cf70\n0x69cf7c"]
    BB122["Block 122\n0x69cf80\n0x69cf98"]
    BB123["Block 123\n0x69cf98\n0x69cf98"]
    BB124["Block 124\n0x69cf98\n0x69cfa4"]
    BB125["Block 125\n0x69cfa8\n0x69cfac"]
    BB126["Block 126\n0x69cfb0\n0x69cfc4"]
    BB127["Block 127\n0x69cfc4\n0x69cfc4"]
    BB128["Block 128\n0x69cfc4\n0x69cfd0"]
    BB129["Block 129\n0x69cfd0\n0x69cfd0"]
    BB130["Block 130\n0x69cfd0\n0x69d008"]
    BB131["Block 131\n0x69d00c\n0x69d048"]
    BB132["Block 132\n0x69d04c\n0x69d058"]
    BB133["Block 133\n0x69d05c\n0x69d068"]
    BB134["Block 134\n0x69d06c\n0x69d084"]
    BB135["Block 135\n0x69d220\n0x69d230"]
    BB136["Block 136\n0x69d234\n0x69d240"]
    BB137["Block 137\n0x69d244\n0x69d250"]
    BB138["Block 138\n0x69d254\n0x69d2d4"]
    BB139["Block 139\n0x69d2d8\n0x69d2e8"]
    BB140["Block 140\n0x69d2ec\n0x69d2f4"]
    BB141["Block 141\n0x69d2f8\n0x69d3a4"]
    BB142["Block 142\n0x69d3a8\n0x69d3b0"]
    BB143["Block 143\n0x69d088\n0x69d08c"]
    BB144["Block 144\n0x69d090\n0x69d098"]
    BB145["Block 145\n0x69d09c\n0x69d0a4"]
    BB146["Block 146\n0x69d0a8\n0x69d0e8"]
    BB147["Block 147\n0x69d0e8\n0x69d0e8"]
    BB148["Block 148\n0x69d0e8\n0x69d1c8"]
    BB149["Block 149\n0x69d1cc\n0x69d1d0"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB10
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB9
    BB7 -->|"branch false"| BB11
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB11
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB17
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB17
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB17
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB17
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB71
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB20
    BB19 -->|"branch false"| BB71
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB24
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB25
    BB23 -->|"fallthrough"| BB25
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB27
    BB26 -->|"branch false"| BB69
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB69
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB29
    BB28 -->|"branch true"| BB34
    BB29 -->|"branch false"| BB33
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB32
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"fallthrough"| BB35
    BB33 -->|"fallthrough"| BB35
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"branch false"| BB37
    BB35 -->|"branch true"| BB37
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"branch false"| BB38
    BB37 -->|"branch true"| BB71
    BB38 -->|"branch false"| BB39
    BB38 -->|"branch true"| BB71
    BB39 -->|"branch false"| BB40
    BB39 -->|"branch true"| BB46
    BB40 -->|"branch false"| BB41
    BB40 -->|"branch true"| BB42
    BB41 -->|"branch false"| BB53
    BB41 -->|"branch true"| BB42
    BB42 -->|"branch false"| BB43
    BB42 -->|"branch true"| BB45
    BB43 -->|"branch false"| BB47
    BB43 -->|"branch true"| BB44
    BB44 -->|"branch false"| BB47
    BB44 -->|"branch true"| BB46
    BB45 -->|"fallthrough"| BB47
    BB46 -->|"fallthrough"| BB47
    BB47 -->|"branch false"| BB54
    BB47 -->|"branch true"| BB48
    BB48 -->|"branch false"| BB54
    BB48 -->|"branch true"| BB49
    BB49 -->|"branch false"| BB51
    BB49 -->|"branch true"| BB50
    BB50 -->|"fallthrough"| BB54
    BB51 -->|"branch false"| BB54
    BB51 -->|"branch true"| BB52
    BB52 -->|"branch false"| BB54
    BB52 -->|"branch true"| BB53
    BB53 -->|"branch false"| BB56
    BB53 -->|"branch true"| BB55
    BB54 -->|"branch false"| BB55
    BB54 -->|"branch true"| BB56
    BB55 -->|"fallthrough"| BB61
    BB56 -->|"branch false"| BB60
    BB56 -->|"branch true"| BB57
    BB57 -->|"branch false"| BB59
    BB57 -->|"branch true"| BB59
    BB58 -->|"fallthrough"| BB59
    BB59 -->|"fallthrough"| BB61
    BB60 -->|"fallthrough"| BB61
    BB61 -->|"branch false"| BB67
    BB61 -->|"branch true"| BB62
    BB62 -->|"branch false"| BB66
    BB62 -->|"branch true"| BB63
    BB63 -->|"branch false"| BB65
    BB63 -->|"branch true"| BB65
    BB64 -->|"fallthrough"| BB65
    BB65 -->|"branch false"| BB66
    BB65 -->|"branch true"| BB67
    BB66 -->|"fallthrough"| BB67
    BB67 -->|"branch false"| BB68
    BB67 -->|"branch true"| BB71
    BB68 -->|"branch false"| BB69
    BB68 -->|"branch true"| BB71
    BB69 -->|"branch false"| BB72
    BB69 -->|"branch true"| BB70
    BB70 -->|"branch false"| BB72
    BB70 -->|"branch true"| BB71
    BB71 -->|"fallthrough"| BB73
    BB72 -->|"fallthrough"| BB73
    BB73 -->|"branch false"| BB75
    BB73 -->|"branch true"| BB74
    BB74 -->|"fallthrough"| BB75
    BB75 -->|"branch false"| BB80
    BB75 -->|"branch true"| BB76
    BB76 -->|"branch false"| BB78
    BB76 -->|"branch true"| BB78
    BB77 -->|"fallthrough"| BB78
    BB78 -->|"branch false"| BB80
    BB78 -->|"branch true"| BB79
    BB79 -->|"fallthrough"| BB81
    BB80 -->|"fallthrough"| BB81
    BB81 -->|"branch false"| BB86
    BB81 -->|"branch true"| BB82
    BB82 -->|"branch false"| BB86
    BB82 -->|"branch true"| BB83
    BB83 -->|"branch false"| BB84
    BB83 -->|"branch true"| BB87
    BB84 -->|"branch false"| BB86
    BB84 -->|"branch true"| BB85
    BB85 -->|"branch false"| BB86
    BB85 -->|"branch true"| BB87
    BB86 -->|"fallthrough"| BB88
    BB87 -->|"fallthrough"| BB88
    BB88 -->|"branch false"| BB92
    BB88 -->|"branch true"| BB89
    BB89 -->|"branch false"| BB90
    BB89 -->|"branch true"| BB91
    BB90 -->|"branch false"| BB92
    BB90 -->|"branch true"| BB91
    BB91 -->|"fallthrough"| BB92
    BB92 -->|"branch false"| BB93
    BB92 -->|"branch true"| BB94
    BB93 -->|"branch false"| BB103
    BB93 -->|"branch true"| BB94
    BB94 -->|"branch false"| BB96
    BB94 -->|"branch true"| BB95
    BB95 -->|"fallthrough"| BB96
    BB96 -->|"branch false"| BB99
    BB96 -->|"branch true"| BB97
    BB97 -->|"branch false"| BB99
    BB97 -->|"branch true"| BB98
    BB98 -->|"fallthrough"| BB99
    BB99 -->|"branch false"| BB100
    BB99 -->|"branch true"| BB101
    BB100 -->|"branch false"| BB102
    BB100 -->|"branch true"| BB101
    BB101 -->|"fallthrough"| BB102
    BB102 -->|"fallthrough"| BB103
    BB103 -->|"branch false"| BB106
    BB103 -->|"branch true"| BB104
    BB104 -->|"branch false"| BB106
    BB104 -->|"branch true"| BB105
    BB105 -->|"fallthrough"| BB106
    BB106 -->|"branch false"| BB110
    BB106 -->|"branch true"| BB107
    BB107 -->|"branch false"| BB109
    BB107 -->|"branch true"| BB108
    BB108 -->|"fallthrough"| BB109
    BB109 -->|"fallthrough"| BB110
    BB110 -->|"branch false"| BB112
    BB110 -->|"branch true"| BB111
    BB111 -->|"fallthrough"| BB112
    BB112 -->|"branch false"| BB118
    BB112 -->|"branch true"| BB113
    BB113 -->|"branch false"| BB118
    BB113 -->|"branch true"| BB114
    BB114 -->|"branch false"| BB118
    BB114 -->|"branch true"| BB115
    BB115 -->|"branch false"| BB118
    BB115 -->|"branch true"| BB116
    BB116 -->|"branch false"| BB118
    BB116 -->|"branch true"| BB117
    BB117 -->|"fallthrough"| BB118
    BB118 -->|"branch false"| BB143
    BB118 -->|"branch true"| BB119
    BB119 -->|"branch false"| BB143
    BB119 -->|"branch true"| BB120
    BB120 -->|"branch false"| BB143
    BB120 -->|"branch true"| BB121
    BB121 -->|"branch false"| BB143
    BB121 -->|"branch true"| BB122
    BB122 -->|"branch false"| BB124
    BB122 -->|"branch true"| BB124
    BB123 -->|"fallthrough"| BB124
    BB124 -->|"branch false"| BB143
    BB124 -->|"branch true"| BB125
    BB125 -->|"branch false"| BB143
    BB125 -->|"branch true"| BB126
    BB126 -->|"branch false"| BB128
    BB126 -->|"branch true"| BB128
    BB127 -->|"fallthrough"| BB128
    BB128 -->|"branch false"| BB130
    BB128 -->|"branch true"| BB130
    BB129 -->|"fallthrough"| BB130
    BB130 -->|"branch false"| BB143
    BB130 -->|"branch true"| BB131
    BB131 -->|"branch false"| BB143
    BB131 -->|"branch true"| BB132
    BB132 -->|"branch false"| BB143
    BB132 -->|"branch true"| BB133
    BB133 -->|"branch false"| BB134
    BB133 -->|"branch true"| BB135
    BB134 -->|"branch false"| BB143
    BB134 -->|"branch true"| BB135
    BB135 -->|"branch false"| BB143
    BB135 -->|"branch true"| BB136
    BB136 -->|"branch false"| BB143
    BB136 -->|"branch true"| BB137
    BB137 -->|"branch false"| BB143
    BB137 -->|"branch true"| BB138
    BB138 -->|"fallthrough"| BB139
    BB139 -->|"branch false"| BB142
    BB139 -->|"branch true"| BB140
    BB140 -->|"branch false"| BB142
    BB140 -->|"branch true"| BB141
    BB141 -->|"fallthrough"| BB142
    BB142 -->|"branch false"| BB143
    BB142 -->|"branch true"| BB139
    BB143 -->|"branch false"| BB149
    BB143 -->|"branch true"| BB144
    BB144 -->|"branch false"| BB149
    BB144 -->|"branch true"| BB145
    BB145 -->|"branch false"| BB149
    BB145 -->|"branch true"| BB146
    BB146 -->|"branch false"| BB148
    BB146 -->|"branch true"| BB148
    BB147 -->|"fallthrough"| BB148
    BB148 -->|"fallthrough"| BB149
    MORE["... 3 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x69c254 | 0x69c294 | 0 | 2 |
| 1 | 0x69c2ac | 0x69c2b4 | 1 | 2 |
| 2 | 0x69c2b8 | 0x69c2c4 | 1 | 1 |
| 3 | 0x69c298 | 0x69c2a8 | 1 | 1 |
| 4 | 0x69c2c8 | 0x69c2d0 | 2 | 1 |
| 5 | 0x69c2d4 | 0x69c2dc | 2 | 2 |
| 6 | 0x69c300 | 0x69c304 | 1 | 2 |
| 7 | 0x69c308 | 0x69c310 | 1 | 2 |
| 8 | 0x69c314 | 0x69c31c | 1 | 2 |
| 9 | 0x69c320 | 0x69c324 | 2 | 1 |
| 10 | 0x69c2e0 | 0x69c2fc | 1 | 1 |
| 11 | 0x69c328 | 0x69c34c | 4 | 2 |
| 12 | 0x69c3a0 | 0x69c3a4 | 1 | 2 |
| 13 | 0x69c3a8 | 0x69c3ac | 1 | 2 |
| 14 | 0x69c3b0 | 0x69c3c0 | 1 | 2 |
| 15 | 0x69c3c4 | 0x69c3d0 | 1 | 2 |
| 16 | 0x69c3d4 | 0x69c418 | 1 | 1 |
| 17 | 0x69c350 | 0x69c358 | 6 | 2 |
| 18 | 0x69c35c | 0x69c368 | 1 | 2 |
| 19 | 0x69c36c | 0x69c370 | 1 | 2 |
| 20 | 0x69c374 | 0x69c380 | 2 | 2 |
| 21 | 0x69c41c | 0x69c424 | 1 | 2 |
| 22 | 0x69c438 | 0x69c454 | 1 | 1 |
| 23 | 0x69c428 | 0x69c434 | 1 | 1 |
| 24 | 0x69c384 | 0x69c39c | 1 | 1 |
| 25 | 0x69c458 | 0x69c468 | 3 | 2 |
| 26 | 0x69c46c | 0x69c470 | 1 | 2 |
| 27 | 0x69c474 | 0x69c478 | 2 | 2 |
| 28 | 0x69c4f4 | 0x69c4f8 | 1 | 2 |
| 29 | 0x69c510 | 0x69c51c | 1 | 2 |
| 30 | 0x69c548 | 0x69c558 | 1 | 2 |
| 31 | 0x69c558 | 0x69c558 | 1 | 1 |
| 32 | 0x69c558 | 0x69c55c | 2 | 1 |
| 33 | 0x69c520 | 0x69c544 | 1 | 1 |
| 34 | 0x69c4fc | 0x69c50c | 1 | 1 |
| 35 | 0x69c560 | 0x69c578 | 3 | 2 |
| 36 | 0x69c578 | 0x69c578 | 1 | 1 |
| 37 | 0x69c578 | 0x69c5a0 | 2 | 2 |
| 38 | 0x69c5a4 | 0x69c5a8 | 1 | 2 |
| 39 | 0x69c5ac | 0x69c5b4 | 1 | 2 |
| 40 | 0x69c5f8 | 0x69c5f8 | 1 | 2 |
| 41 | 0x69c5fc | 0x69c600 | 1 | 2 |
| 42 | 0x69c644 | 0x69c648 | 2 | 2 |
| 43 | 0x69c64c | 0x69c658 | 1 | 2 |
| 44 | 0x69c65c | 0x69c66c | 1 | 2 |
| 45 | 0x69d214 | 0x69d218 | 1 | 1 |
| 46 | 0x69c5b8 | 0x69c5b8 | 2 | 1 |
| 47 | 0x69d218 | 0x69d218 | 4 | 2 |
| 48 | 0x69c5c0 | 0x69c5c4 | 1 | 2 |
| 49 | 0x69c5c8 | 0x69c5cc | 1 | 2 |
| 50 | 0x69c690 | 0x69c690 | 1 | 1 |
| 51 | 0x69c5d0 | 0x69c5dc | 1 | 2 |
| 52 | 0x69c5e0 | 0x69c5f0 | 1 | 2 |
| 53 | 0x69c604 | 0x69c608 | 2 | 2 |
| 54 | 0x69c694 | 0x69c694 | 5 | 2 |
| 55 | 0x69c698 | 0x69c6a8 | 2 | 1 |
| 56 | 0x69c60c | 0x69c618 | 2 | 2 |
| 57 | 0x69c674 | 0x69c684 | 1 | 2 |
| 58 | 0x69c684 | 0x69c684 | 1 | 1 |
| 59 | 0x69c684 | 0x69c68c | 2 | 1 |
| 60 | 0x69c61c | 0x69c640 | 1 | 1 |
| 61 | 0x69c6ac | 0x69c6b4 | 3 | 2 |
| 62 | 0x69c6b8 | 0x69c6c4 | 1 | 2 |
| 63 | 0x69c6c8 | 0x69c6e0 | 1 | 2 |
| 64 | 0x69c6e0 | 0x69c6e0 | 1 | 1 |
| 65 | 0x69c6e0 | 0x69c6f0 | 2 | 2 |
| 66 | 0x69c6f4 | 0x69c6f8 | 2 | 1 |
| 67 | 0x69c6fc | 0x69c6fc | 3 | 2 |
| 68 | 0x69c700 | 0x69c714 | 1 | 2 |
| 69 | 0x69c47c | 0x69c47c | 3 | 2 |
| 70 | 0x69c480 | 0x69c484 | 1 | 2 |
| 71 | 0x69c718 | 0x69c71c | 7 | 1 |
| 72 | 0x69c488 | 0x69c4ec | 2 | 1 |
| 73 | 0x69c71c | 0x69c71c | 2 | 2 |
| 74 | 0x69c720 | 0x69c730 | 1 | 1 |
| 75 | 0x69c734 | 0x69c750 | 2 | 2 |
| 76 | 0x69c754 | 0x69c76c | 1 | 2 |
| 77 | 0x69c76c | 0x69c76c | 1 | 1 |
| 78 | 0x69c76c | 0x69c77c | 2 | 2 |
| 79 | 0x69c780 | 0x69c788 | 1 | 1 |
| 80 | 0x69c78c | 0x69c78c | 2 | 1 |
| 81 | 0x69c790 | 0x69c798 | 2 | 2 |
| 82 | 0x69c79c | 0x69c7a0 | 1 | 2 |
| 83 | 0x69c7a4 | 0x69c7ac | 1 | 2 |
| 84 | 0x69c7b0 | 0x69c7b0 | 1 | 2 |
| 85 | 0x69c7b4 | 0x69c7c0 | 1 | 2 |
| 86 | 0x69c7d4 | 0x69c7dc | 4 | 1 |
| 87 | 0x69c7c4 | 0x69c7cc | 2 | 1 |
| 88 | 0x69c7dc | 0x69c7dc | 2 | 2 |
| 89 | 0x69c7e0 | 0x69c7f8 | 1 | 2 |
| 90 | 0x69c7fc | 0x69c818 | 1 | 2 |
| 91 | 0x69c81c | 0x69c820 | 2 | 1 |
| 92 | 0x69c824 | 0x69c824 | 3 | 2 |
| 93 | 0x69c828 | 0x69c828 | 1 | 2 |
| 94 | 0x69c82c | 0x69c830 | 2 | 2 |
| 95 | 0x69c834 | 0x69c854 | 1 | 1 |
| 96 | 0x69c858 | 0x69c858 | 2 | 2 |
| 97 | 0x69c85c | 0x69c870 | 1 | 2 |
| 98 | 0x69c874 | 0x69c874 | 1 | 1 |
| 99 | 0x69c878 | 0x69c9b0 | 3 | 2 |
| 100 | 0x69c9b4 | 0x69c9bc | 1 | 2 |
| 101 | 0x69c9c0 | 0x69c9e8 | 2 | 1 |
| 102 | 0x69c9ec | 0x69ca7c | 2 | 1 |
| 103 | 0x69ca80 | 0x69ca84 | 2 | 2 |
| 104 | 0x69ca88 | 0x69ca90 | 1 | 2 |
| 105 | 0x69ca94 | 0x69cb48 | 1 | 1 |
| 106 | 0x69cb4c | 0x69cb6c | 3 | 2 |
| 107 | 0x69cb70 | 0x69cba0 | 1 | 2 |
| 108 | 0x69cba4 | 0x69cc00 | 1 | 1 |
| 109 | 0x69cc04 | 0x69cc30 | 2 | 1 |
| 110 | 0x69cc34 | 0x69cc44 | 2 | 2 |
| 111 | 0x69cc48 | 0x69ce7c | 1 | 1 |
| 112 | 0x69ce80 | 0x69ce84 | 2 | 2 |
| 113 | 0x69ce88 | 0x69ce90 | 1 | 2 |
| 114 | 0x69ce94 | 0x69ce98 | 1 | 2 |
| 115 | 0x69ce9c | 0x69cea4 | 1 | 2 |
| 116 | 0x69cea8 | 0x69ceb4 | 1 | 2 |
| 117 | 0x69ceb8 | 0x69cf30 | 1 | 1 |
| 118 | 0x69cf34 | 0x69cf4c | 6 | 2 |
| 119 | 0x69cf50 | 0x69cf64 | 1 | 2 |
| 120 | 0x69cf68 | 0x69cf6c | 1 | 2 |
| 121 | 0x69cf70 | 0x69cf7c | 1 | 2 |
| 122 | 0x69cf80 | 0x69cf98 | 1 | 2 |
| 123 | 0x69cf98 | 0x69cf98 | 1 | 1 |
| 124 | 0x69cf98 | 0x69cfa4 | 2 | 2 |
| 125 | 0x69cfa8 | 0x69cfac | 1 | 2 |
| 126 | 0x69cfb0 | 0x69cfc4 | 1 | 2 |
| 127 | 0x69cfc4 | 0x69cfc4 | 1 | 1 |
| 128 | 0x69cfc4 | 0x69cfd0 | 2 | 2 |
| 129 | 0x69cfd0 | 0x69cfd0 | 1 | 1 |
| 130 | 0x69cfd0 | 0x69d008 | 2 | 2 |
| 131 | 0x69d00c | 0x69d048 | 1 | 2 |
| 132 | 0x69d04c | 0x69d058 | 1 | 2 |
| 133 | 0x69d05c | 0x69d068 | 1 | 2 |
| 134 | 0x69d06c | 0x69d084 | 1 | 2 |
| 135 | 0x69d220 | 0x69d230 | 2 | 2 |
| 136 | 0x69d234 | 0x69d240 | 1 | 2 |
| 137 | 0x69d244 | 0x69d250 | 1 | 2 |
| 138 | 0x69d254 | 0x69d2d4 | 1 | 1 |
| 139 | 0x69d2d8 | 0x69d2e8 | 2 | 2 |
| 140 | 0x69d2ec | 0x69d2f4 | 1 | 2 |
| 141 | 0x69d2f8 | 0x69d3a4 | 1 | 1 |
| 142 | 0x69d3a8 | 0x69d3b0 | 3 | 2 |
| 143 | 0x69d088 | 0x69d08c | 14 | 2 |
| 144 | 0x69d090 | 0x69d098 | 1 | 2 |
| 145 | 0x69d09c | 0x69d0a4 | 1 | 2 |
| 146 | 0x69d0a8 | 0x69d0e8 | 1 | 2 |
| 147 | 0x69d0e8 | 0x69d0e8 | 1 | 1 |
| 148 | 0x69d0e8 | 0x69d1c8 | 2 | 1 |
| 149 | 0x69d1cc | 0x69d1d0 | 4 | 2 |
| 150 | 0x69d1d4 | 0x69d1d8 | 1 | 2 |
| 151 | 0x69d1dc | 0x69d1e0 | 1 | 1 |
| 152 | 0x69d1e4 | 0x69d210 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 139 | **Edges:** 235

```mermaid
flowchart TD
    BB0["Block 0\n0x69c254\n0x69c297"]
    BB1["Block 1\n0x69c298\n0x69c2ab"]
    BB2["Block 2\n0x69c2ac\n0x69c2b7"]
    BB3["Block 3\n0x69c2b8\n0x69c2c7"]
    BB4["Block 4\n0x69c2c8\n0x69c2d3"]
    BB5["Block 5\n0x69c2d4\n0x69c2df"]
    BB6["Block 6\n0x69c2e0\n0x69c2ff"]
    BB7["Block 7\n0x69c300\n0x69c307"]
    BB8["Block 8\n0x69c308\n0x69c313"]
    BB9["Block 9\n0x69c314\n0x69c31f"]
    BB10["Block 10\n0x69c320\n0x69c327"]
    BB11["Block 11\n0x69c328\n0x69c34f"]
    BB12["Block 12\n0x69c350\n0x69c35b"]
    BB13["Block 13\n0x69c35c\n0x69c36b"]
    BB14["Block 14\n0x69c36c\n0x69c373"]
    BB15["Block 15\n0x69c374\n0x69c383"]
    BB16["Block 16\n0x69c384\n0x69c39f"]
    BB17["Block 17\n0x69c3a0\n0x69c3a7"]
    BB18["Block 18\n0x69c3a8\n0x69c3af"]
    BB19["Block 19\n0x69c3b0\n0x69c3c3"]
    BB20["Block 20\n0x69c3c4\n0x69c3d3"]
    BB21["Block 21\n0x69c3d4\n0x69c41b"]
    BB22["Block 22\n0x69c41c\n0x69c427"]
    BB23["Block 23\n0x69c428\n0x69c437"]
    BB24["Block 24\n0x69c438\n0x69c457"]
    BB25["Block 25\n0x69c458\n0x69c46b"]
    BB26["Block 26\n0x69c46c\n0x69c473"]
    BB27["Block 27\n0x69c474\n0x69c47b"]
    BB28["Block 28\n0x69c47c\n0x69c47f"]
    BB29["Block 29\n0x69c480\n0x69c487"]
    BB30["Block 30\n0x69c488\n0x69c4ef"]
    BB31["Block 31\n0x69c4f0\n0x69c4f3"]
    BB32["Block 32\n0x69c4f4\n0x69c4fb"]
    BB33["Block 33\n0x69c4fc\n0x69c50f"]
    BB34["Block 34\n0x69c510\n0x69c51f"]
    BB35["Block 35\n0x69c520\n0x69c547"]
    BB36["Block 36\n0x69c548\n0x69c55f"]
    BB37["Block 37\n0x69c560\n0x69c5a3"]
    BB38["Block 38\n0x69c5a4\n0x69c5ab"]
    BB39["Block 39\n0x69c5ac\n0x69c5b7"]
    BB40["Block 40\n0x69c5b8\n0x69c5bb"]
    BB41["Block 41\n0x69c5bc\n0x69c5bf"]
    BB42["Block 42\n0x69c5c0\n0x69c5c7"]
    BB43["Block 43\n0x69c5c8\n0x69c5cf"]
    BB44["Block 44\n0x69c5d0\n0x69c5df"]
    BB45["Block 45\n0x69c5e0\n0x69c5f3"]
    BB46["Block 46\n0x69c5f4\n0x69c5f7"]
    BB47["Block 47\n0x69c5f8\n0x69c5fb"]
    BB48["Block 48\n0x69c5fc\n0x69c603"]
    BB49["Block 49\n0x69c604\n0x69c60b"]
    BB50["Block 50\n0x69c60c\n0x69c61b"]
    BB51["Block 51\n0x69c61c\n0x69c643"]
    BB52["Block 52\n0x69c644\n0x69c64b"]
    BB53["Block 53\n0x69c64c\n0x69c65b"]
    BB54["Block 54\n0x69c65c\n0x69c66f"]
    BB55["Block 55\n0x69c670\n0x69c673"]
    BB56["Block 56\n0x69c674\n0x69c68f"]
    BB57["Block 57\n0x69c690\n0x69c693"]
    BB58["Block 58\n0x69c694\n0x69c697"]
    BB59["Block 59\n0x69c698\n0x69c6ab"]
    BB60["Block 60\n0x69c6ac\n0x69c6b7"]
    BB61["Block 61\n0x69c6b8\n0x69c6c7"]
    BB62["Block 62\n0x69c6c8\n0x69c6f3"]
    BB63["Block 63\n0x69c6f4\n0x69c6fb"]
    BB64["Block 64\n0x69c6fc\n0x69c6ff"]
    BB65["Block 65\n0x69c700\n0x69c717"]
    BB66["Block 66\n0x69c718\n0x69c71f"]
    BB67["Block 67\n0x69c720\n0x69c733"]
    BB68["Block 68\n0x69c734\n0x69c753"]
    BB69["Block 69\n0x69c754\n0x69c77f"]
    BB70["Block 70\n0x69c780\n0x69c78b"]
    BB71["Block 71\n0x69c78c\n0x69c78f"]
    BB72["Block 72\n0x69c790\n0x69c79b"]
    BB73["Block 73\n0x69c79c\n0x69c7a3"]
    BB74["Block 74\n0x69c7a4\n0x69c7af"]
    BB75["Block 75\n0x69c7b0\n0x69c7b3"]
    BB76["Block 76\n0x69c7b4\n0x69c7c3"]
    BB77["Block 77\n0x69c7c4\n0x69c7cf"]
    BB78["Block 78\n0x69c7d0\n0x69c7d3"]
    BB79["Block 79\n0x69c7d4\n0x69c7df"]
    BB80["Block 80\n0x69c7e0\n0x69c7fb"]
    BB81["Block 81\n0x69c7fc\n0x69c81b"]
    BB82["Block 82\n0x69c81c\n0x69c823"]
    BB83["Block 83\n0x69c824\n0x69c827"]
    BB84["Block 84\n0x69c828\n0x69c82b"]
    BB85["Block 85\n0x69c82c\n0x69c833"]
    BB86["Block 86\n0x69c834\n0x69c857"]
    BB87["Block 87\n0x69c858\n0x69c85b"]
    BB88["Block 88\n0x69c85c\n0x69c873"]
    BB89["Block 89\n0x69c874\n0x69c877"]
    BB90["Block 90\n0x69c878\n0x69c9b3"]
    BB91["Block 91\n0x69c9b4\n0x69c9bf"]
    BB92["Block 92\n0x69c9c0\n0x69c9eb"]
    BB93["Block 93\n0x69c9ec\n0x69ca7f"]
    BB94["Block 94\n0x69ca80\n0x69ca87"]
    BB95["Block 95\n0x69ca88\n0x69ca93"]
    BB96["Block 96\n0x69ca94\n0x69cb4b"]
    BB97["Block 97\n0x69cb4c\n0x69cb6f"]
    BB98["Block 98\n0x69cb70\n0x69cba3"]
    BB99["Block 99\n0x69cba4\n0x69cc03"]
    BB100["Block 100\n0x69cc04\n0x69cc33"]
    BB101["Block 101\n0x69cc34\n0x69cc47"]
    BB102["Block 102\n0x69cc48\n0x69ce7f"]
    BB103["Block 103\n0x69ce80\n0x69ce87"]
    BB104["Block 104\n0x69ce88\n0x69ce93"]
    BB105["Block 105\n0x69ce94\n0x69ce9b"]
    BB106["Block 106\n0x69ce9c\n0x69cea7"]
    BB107["Block 107\n0x69cea8\n0x69ceb7"]
    BB108["Block 108\n0x69ceb8\n0x69cf33"]
    BB109["Block 109\n0x69cf34\n0x69cf4f"]
    BB110["Block 110\n0x69cf50\n0x69cf67"]
    BB111["Block 111\n0x69cf68\n0x69cf6f"]
    BB112["Block 112\n0x69cf70\n0x69cf7f"]
    BB113["Block 113\n0x69cf80\n0x69cfa7"]
    BB114["Block 114\n0x69cfa8\n0x69cfaf"]
    BB115["Block 115\n0x69cfb0\n0x69d00b"]
    BB116["Block 116\n0x69d00c\n0x69d04b"]
    BB117["Block 117\n0x69d04c\n0x69d05b"]
    BB118["Block 118\n0x69d05c\n0x69d06b"]
    BB119["Block 119\n0x69d06c\n0x69d087"]
    BB120["Block 120\n0x69d088\n0x69d08f"]
    BB121["Block 121\n0x69d090\n0x69d09b"]
    BB122["Block 122\n0x69d09c\n0x69d0a7"]
    BB123["Block 123\n0x69d0a8\n0x69d1cb"]
    BB124["Block 124\n0x69d1cc\n0x69d1d3"]
    BB125["Block 125\n0x69d1d4\n0x69d1db"]
    BB126["Block 126\n0x69d1dc\n0x69d1e3"]
    BB127["Block 127\n0x69d1e4\n0x69d213"]
    BB128["Block 128\n0x69d214\n0x69d21b"]
    BB129["Block 129\n0x69d21c\n0x69d21f"]
    BB130["Block 130\n0x69d220\n0x69d233"]
    BB131["Block 131\n0x69d234\n0x69d243"]
    BB132["Block 132\n0x69d244\n0x69d253"]
    BB133["Block 133\n0x69d254\n0x69d2d7"]
    BB134["Block 134\n0x69d2d8\n0x69d2eb"]
    BB135["Block 135\n0x69d2ec\n0x69d2f7"]
    BB136["Block 136\n0x69d2f8\n0x69d3a7"]
    BB137["Block 137\n0x69d3a8\n0x69d3b3"]
    BB138["Block 138\n0x69d3b4\n0x69d3b7"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB4
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB11
    BB7 -->|"CONDITIONAL JUMP"| BB10
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB11
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB17
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB66
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB66
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB22
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"UNCONDITIONAL JUMP"| BB25
    BB17 -->|"CONDITIONAL JUMP"| BB12
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB12
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB12
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB12
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"UNCONDITIONAL JUMP"| BB12
    BB22 -->|"CONDITIONAL JUMP"| BB24
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"UNCONDITIONAL JUMP"| BB25
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB27
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB28
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB32
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB30
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB66
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB68
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"UNCONDITIONAL JUMP"| BB67
    BB32 -->|"CONDITIONAL JUMP"| BB34
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"UNCONDITIONAL JUMP"| BB37
    BB34 -->|"CONDITIONAL JUMP"| BB36
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"UNCONDITIONAL JUMP"| BB37
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"CONDITIONAL JUMP"| BB66
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"CONDITIONAL JUMP"| BB66
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"CONDITIONAL JUMP"| BB47
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"CONDITIONAL JUMP"| BB58
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"CONDITIONAL JUMP"| BB58
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"CONDITIONAL JUMP"| BB57
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"CONDITIONAL JUMP"| BB58
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"CONDITIONAL JUMP"| BB49
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"UNCONDITIONAL JUMP"| BB58
    BB47 -->|"CONDITIONAL JUMP"| BB52
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"CONDITIONAL JUMP"| BB52
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"CONDITIONAL JUMP"| BB59
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"CONDITIONAL JUMP"| BB56
    BB50 -->|"FALL THROUGH"| BB51
    BB51 -->|"UNCONDITIONAL JUMP"| BB60
    BB52 -->|"CONDITIONAL JUMP"| BB128
    BB52 -->|"FALL THROUGH"| BB53
    BB53 -->|"CONDITIONAL JUMP"| BB41
    BB53 -->|"FALL THROUGH"| BB54
    BB54 -->|"CONDITIONAL JUMP"| BB40
    BB54 -->|"FALL THROUGH"| BB55
    BB55 -->|"UNCONDITIONAL JUMP"| BB41
    BB56 -->|"UNCONDITIONAL JUMP"| BB60
    BB57 -->|"FALL THROUGH"| BB58
    BB58 -->|"CONDITIONAL JUMP"| BB50
    BB58 -->|"FALL THROUGH"| BB59
    BB59 -->|"FALL THROUGH"| BB60
    BB60 -->|"CONDITIONAL JUMP"| BB64
    BB60 -->|"FALL THROUGH"| BB61
    BB61 -->|"CONDITIONAL JUMP"| BB63
    BB61 -->|"FALL THROUGH"| BB62
    BB62 -->|"CONDITIONAL JUMP"| BB64
    BB62 -->|"FALL THROUGH"| BB63
    BB63 -->|"FALL THROUGH"| BB64
    BB64 -->|"CONDITIONAL JUMP"| BB66
    BB64 -->|"FALL THROUGH"| BB65
    BB65 -->|"CONDITIONAL JUMP"| BB28
    BB65 -->|"FALL THROUGH"| BB66
    BB66 -->|"CONDITIONAL JUMP"| BB68
    BB66 -->|"FALL THROUGH"| BB67
    BB67 -->|"FALL THROUGH"| BB68
    BB68 -->|"CONDITIONAL JUMP"| BB71
    BB68 -->|"FALL THROUGH"| BB69
    BB69 -->|"CONDITIONAL JUMP"| BB71
    BB69 -->|"FALL THROUGH"| BB70
    BB70 -->|"UNCONDITIONAL JUMP"| BB72
    BB71 -->|"FALL THROUGH"| BB72
    BB72 -->|"CONDITIONAL JUMP"| BB79
    BB72 -->|"FALL THROUGH"| BB73
    BB73 -->|"CONDITIONAL JUMP"| BB79
    BB73 -->|"FALL THROUGH"| BB74
    BB74 -->|"CONDITIONAL JUMP"| BB77
    BB74 -->|"FALL THROUGH"| BB75
    BB75 -->|"CONDITIONAL JUMP"| BB79
    BB75 -->|"FALL THROUGH"| BB76
    BB76 -->|"CONDITIONAL JUMP"| BB79
    BB76 -->|"FALL THROUGH"| BB77
    BB77 -->|"CONDITIONAL JUMP"| BB80
    BB77 -->|"FALL THROUGH"| BB78
    BB78 -->|"UNCONDITIONAL JUMP"| BB83
    BB79 -->|"CONDITIONAL JUMP"| BB83
    BB79 -->|"FALL THROUGH"| BB80
    BB80 -->|"CONDITIONAL JUMP"| BB82
    BB80 -->|"FALL THROUGH"| BB81
    BB81 -->|"CONDITIONAL JUMP"| BB83
    BB81 -->|"FALL THROUGH"| BB82
    BB82 -->|"FALL THROUGH"| BB83
    BB83 -->|"CONDITIONAL JUMP"| BB85
    BB83 -->|"FALL THROUGH"| BB84
    BB84 -->|"CONDITIONAL JUMP"| BB94
    BB84 -->|"FALL THROUGH"| BB85
    BB85 -->|"CONDITIONAL JUMP"| BB87
    BB85 -->|"FALL THROUGH"| BB86
    BB86 -->|"FALL THROUGH"| BB87
    BB87 -->|"CONDITIONAL JUMP"| BB90
    BB87 -->|"FALL THROUGH"| BB88
    BB88 -->|"CONDITIONAL JUMP"| BB90
    BB88 -->|"FALL THROUGH"| BB89
    BB89 -->|"FALL THROUGH"| BB90
    BB90 -->|"CONDITIONAL JUMP"| BB92
    BB90 -->|"FALL THROUGH"| BB91
    BB91 -->|"CONDITIONAL JUMP"| BB93
    BB91 -->|"FALL THROUGH"| BB92
    BB92 -->|"FALL THROUGH"| BB93
    BB93 -->|"FALL THROUGH"| BB94
    BB94 -->|"CONDITIONAL JUMP"| BB97
    BB94 -->|"FALL THROUGH"| BB95
    BB95 -->|"CONDITIONAL JUMP"| BB97
    BB95 -->|"FALL THROUGH"| BB96
    BB96 -->|"FALL THROUGH"| BB97
    BB97 -->|"CONDITIONAL JUMP"| BB101
    BB97 -->|"FALL THROUGH"| BB98
    BB98 -->|"CONDITIONAL JUMP"| BB100
    BB98 -->|"FALL THROUGH"| BB99
    BB99 -->|"FALL THROUGH"| BB100
    BB100 -->|"FALL THROUGH"| BB101
    BB101 -->|"CONDITIONAL JUMP"| BB103
    BB101 -->|"FALL THROUGH"| BB102
    BB102 -->|"FALL THROUGH"| BB103
    BB103 -->|"CONDITIONAL JUMP"| BB109
    BB103 -->|"FALL THROUGH"| BB104
    BB104 -->|"CONDITIONAL JUMP"| BB109
    BB104 -->|"FALL THROUGH"| BB105
    BB105 -->|"CONDITIONAL JUMP"| BB109
    BB105 -->|"FALL THROUGH"| BB106
    BB106 -->|"CONDITIONAL JUMP"| BB109
    BB106 -->|"FALL THROUGH"| BB107
    BB107 -->|"CONDITIONAL JUMP"| BB109
    BB107 -->|"FALL THROUGH"| BB108
    BB108 -->|"FALL THROUGH"| BB109
    BB109 -->|"CONDITIONAL JUMP"| BB120
    BB109 -->|"FALL THROUGH"| BB110
    BB110 -->|"CONDITIONAL JUMP"| BB120
    BB110 -->|"FALL THROUGH"| BB111
    BB111 -->|"CONDITIONAL JUMP"| BB120
    BB111 -->|"FALL THROUGH"| BB112
    BB112 -->|"CONDITIONAL JUMP"| BB120
    BB112 -->|"FALL THROUGH"| BB113
    BB113 -->|"CONDITIONAL JUMP"| BB120
    BB113 -->|"FALL THROUGH"| BB114
    BB114 -->|"CONDITIONAL JUMP"| BB120
    BB114 -->|"FALL THROUGH"| BB115
    BB115 -->|"CONDITIONAL JUMP"| BB120
    BB115 -->|"FALL THROUGH"| BB116
    BB116 -->|"CONDITIONAL JUMP"| BB120
    BB116 -->|"FALL THROUGH"| BB117
    BB117 -->|"CONDITIONAL JUMP"| BB120
    BB117 -->|"FALL THROUGH"| BB118
    BB118 -->|"CONDITIONAL JUMP"| BB130
    BB118 -->|"FALL THROUGH"| BB119
    BB119 -->|"CONDITIONAL JUMP"| BB130
    BB119 -->|"FALL THROUGH"| BB120
    BB120 -->|"CONDITIONAL JUMP"| BB124
    BB120 -->|"FALL THROUGH"| BB121
    BB121 -->|"CONDITIONAL JUMP"| BB124
    BB121 -->|"FALL THROUGH"| BB122
    BB122 -->|"CONDITIONAL JUMP"| BB124
    BB122 -->|"FALL THROUGH"| BB123
    BB123 -->|"FALL THROUGH"| BB124
    BB124 -->|"CONDITIONAL JUMP"| BB127
    BB124 -->|"FALL THROUGH"| BB125
    BB125 -->|"CONDITIONAL JUMP"| BB127
    BB125 -->|"FALL THROUGH"| BB126
    BB126 -->|"FALL THROUGH"| BB127
    BB128 -->|"CONDITIONAL JUMP"| BB42
    BB128 -->|"FALL THROUGH"| BB129
    BB129 -->|"UNCONDITIONAL JUMP"| BB58
    BB130 -->|"CONDITIONAL JUMP"| BB120
    BB130 -->|"FALL THROUGH"| BB131
    BB131 -->|"CONDITIONAL JUMP"| BB120
    BB131 -->|"FALL THROUGH"| BB132
    BB132 -->|"CONDITIONAL JUMP"| BB120
    BB132 -->|"FALL THROUGH"| BB133
    BB133 -->|"FALL THROUGH"| BB134
    BB134 -->|"CONDITIONAL JUMP"| BB137
    BB134 -->|"FALL THROUGH"| BB135
    BB135 -->|"CONDITIONAL JUMP"| BB137
    BB135 -->|"FALL THROUGH"| BB136
    BB136 -->|"FALL THROUGH"| BB137
    BB137 -->|"CONDITIONAL JUMP"| BB134
    BB137 -->|"FALL THROUGH"| BB138
    BB138 -->|"UNCONDITIONAL JUMP"| BB120
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x69c254 | 0x69c297 | 17 |
| 1 | 0x69c298 | 0x69c2ab | 5 |
| 2 | 0x69c2ac | 0x69c2b7 | 3 |
| 3 | 0x69c2b8 | 0x69c2c7 | 4 |
| 4 | 0x69c2c8 | 0x69c2d3 | 3 |
| 5 | 0x69c2d4 | 0x69c2df | 3 |
| 6 | 0x69c2e0 | 0x69c2ff | 8 |
| 7 | 0x69c300 | 0x69c307 | 2 |
| 8 | 0x69c308 | 0x69c313 | 3 |
| 9 | 0x69c314 | 0x69c31f | 3 |
| 10 | 0x69c320 | 0x69c327 | 2 |
| 11 | 0x69c328 | 0x69c34f | 10 |
| 12 | 0x69c350 | 0x69c35b | 3 |
| 13 | 0x69c35c | 0x69c36b | 4 |
| 14 | 0x69c36c | 0x69c373 | 2 |
| 15 | 0x69c374 | 0x69c383 | 4 |
| 16 | 0x69c384 | 0x69c39f | 7 |
| 17 | 0x69c3a0 | 0x69c3a7 | 2 |
| 18 | 0x69c3a8 | 0x69c3af | 2 |
| 19 | 0x69c3b0 | 0x69c3c3 | 5 |
| 20 | 0x69c3c4 | 0x69c3d3 | 4 |
| 21 | 0x69c3d4 | 0x69c41b | 18 |
| 22 | 0x69c41c | 0x69c427 | 3 |
| 23 | 0x69c428 | 0x69c437 | 4 |
| 24 | 0x69c438 | 0x69c457 | 8 |
| 25 | 0x69c458 | 0x69c46b | 5 |
| 26 | 0x69c46c | 0x69c473 | 2 |
| 27 | 0x69c474 | 0x69c47b | 2 |
| 28 | 0x69c47c | 0x69c47f | 1 |
| 29 | 0x69c480 | 0x69c487 | 2 |
| 30 | 0x69c488 | 0x69c4ef | 26 |
| 31 | 0x69c4f0 | 0x69c4f3 | 1 |
| 32 | 0x69c4f4 | 0x69c4fb | 2 |
| 33 | 0x69c4fc | 0x69c50f | 5 |
| 34 | 0x69c510 | 0x69c51f | 4 |
| 35 | 0x69c520 | 0x69c547 | 10 |
| 36 | 0x69c548 | 0x69c55f | 6 |
| 37 | 0x69c560 | 0x69c5a3 | 17 |
| 38 | 0x69c5a4 | 0x69c5ab | 2 |
| 39 | 0x69c5ac | 0x69c5b7 | 3 |
| 40 | 0x69c5b8 | 0x69c5bb | 1 |
| 41 | 0x69c5bc | 0x69c5bf | 1 |
| 42 | 0x69c5c0 | 0x69c5c7 | 2 |
| 43 | 0x69c5c8 | 0x69c5cf | 2 |
| 44 | 0x69c5d0 | 0x69c5df | 4 |
| 45 | 0x69c5e0 | 0x69c5f3 | 5 |
| 46 | 0x69c5f4 | 0x69c5f7 | 1 |
| 47 | 0x69c5f8 | 0x69c5fb | 1 |
| 48 | 0x69c5fc | 0x69c603 | 2 |
| 49 | 0x69c604 | 0x69c60b | 2 |
| 50 | 0x69c60c | 0x69c61b | 4 |
| 51 | 0x69c61c | 0x69c643 | 10 |
| 52 | 0x69c644 | 0x69c64b | 2 |
| 53 | 0x69c64c | 0x69c65b | 4 |
| 54 | 0x69c65c | 0x69c66f | 5 |
| 55 | 0x69c670 | 0x69c673 | 1 |
| 56 | 0x69c674 | 0x69c68f | 7 |
| 57 | 0x69c690 | 0x69c693 | 1 |
| 58 | 0x69c694 | 0x69c697 | 1 |
| 59 | 0x69c698 | 0x69c6ab | 5 |
| 60 | 0x69c6ac | 0x69c6b7 | 3 |
| 61 | 0x69c6b8 | 0x69c6c7 | 4 |
| 62 | 0x69c6c8 | 0x69c6f3 | 11 |
| 63 | 0x69c6f4 | 0x69c6fb | 2 |
| 64 | 0x69c6fc | 0x69c6ff | 1 |
| 65 | 0x69c700 | 0x69c717 | 6 |
| 66 | 0x69c718 | 0x69c71f | 2 |
| 67 | 0x69c720 | 0x69c733 | 5 |
| 68 | 0x69c734 | 0x69c753 | 8 |
| 69 | 0x69c754 | 0x69c77f | 11 |
| 70 | 0x69c780 | 0x69c78b | 3 |
| 71 | 0x69c78c | 0x69c78f | 1 |
| 72 | 0x69c790 | 0x69c79b | 3 |
| 73 | 0x69c79c | 0x69c7a3 | 2 |
| 74 | 0x69c7a4 | 0x69c7af | 3 |
| 75 | 0x69c7b0 | 0x69c7b3 | 1 |
| 76 | 0x69c7b4 | 0x69c7c3 | 4 |
| 77 | 0x69c7c4 | 0x69c7cf | 3 |
| 78 | 0x69c7d0 | 0x69c7d3 | 1 |
| 79 | 0x69c7d4 | 0x69c7df | 3 |
| 80 | 0x69c7e0 | 0x69c7fb | 7 |
| 81 | 0x69c7fc | 0x69c81b | 8 |
| 82 | 0x69c81c | 0x69c823 | 2 |
| 83 | 0x69c824 | 0x69c827 | 1 |
| 84 | 0x69c828 | 0x69c82b | 1 |
| 85 | 0x69c82c | 0x69c833 | 2 |
| 86 | 0x69c834 | 0x69c857 | 9 |
| 87 | 0x69c858 | 0x69c85b | 1 |
| 88 | 0x69c85c | 0x69c873 | 6 |
| 89 | 0x69c874 | 0x69c877 | 1 |
| 90 | 0x69c878 | 0x69c9b3 | 79 |
| 91 | 0x69c9b4 | 0x69c9bf | 3 |
| 92 | 0x69c9c0 | 0x69c9eb | 11 |
| 93 | 0x69c9ec | 0x69ca7f | 37 |
| 94 | 0x69ca80 | 0x69ca87 | 2 |
| 95 | 0x69ca88 | 0x69ca93 | 3 |
| 96 | 0x69ca94 | 0x69cb4b | 46 |
| 97 | 0x69cb4c | 0x69cb6f | 9 |
| 98 | 0x69cb70 | 0x69cba3 | 13 |
| 99 | 0x69cba4 | 0x69cc03 | 24 |
| 100 | 0x69cc04 | 0x69cc33 | 12 |
| 101 | 0x69cc34 | 0x69cc47 | 5 |
| 102 | 0x69cc48 | 0x69ce7f | 142 |
| 103 | 0x69ce80 | 0x69ce87 | 2 |
| 104 | 0x69ce88 | 0x69ce93 | 3 |
| 105 | 0x69ce94 | 0x69ce9b | 2 |
| 106 | 0x69ce9c | 0x69cea7 | 3 |
| 107 | 0x69cea8 | 0x69ceb7 | 4 |
| 108 | 0x69ceb8 | 0x69cf33 | 31 |
| 109 | 0x69cf34 | 0x69cf4f | 7 |
| 110 | 0x69cf50 | 0x69cf67 | 6 |
| 111 | 0x69cf68 | 0x69cf6f | 2 |
| 112 | 0x69cf70 | 0x69cf7f | 4 |
| 113 | 0x69cf80 | 0x69cfa7 | 10 |
| 114 | 0x69cfa8 | 0x69cfaf | 2 |
| 115 | 0x69cfb0 | 0x69d00b | 23 |
| 116 | 0x69d00c | 0x69d04b | 16 |
| 117 | 0x69d04c | 0x69d05b | 4 |
| 118 | 0x69d05c | 0x69d06b | 4 |
| 119 | 0x69d06c | 0x69d087 | 7 |
| 120 | 0x69d088 | 0x69d08f | 2 |
| 121 | 0x69d090 | 0x69d09b | 3 |
| 122 | 0x69d09c | 0x69d0a7 | 3 |
| 123 | 0x69d0a8 | 0x69d1cb | 73 |
| 124 | 0x69d1cc | 0x69d1d3 | 2 |
| 125 | 0x69d1d4 | 0x69d1db | 2 |
| 126 | 0x69d1dc | 0x69d1e3 | 2 |
| 127 | 0x69d1e4 | 0x69d213 | 12 |
| 128 | 0x69d214 | 0x69d21b | 2 |
| 129 | 0x69d21c | 0x69d21f | 1 |
| 130 | 0x69d220 | 0x69d233 | 5 |
| 131 | 0x69d234 | 0x69d243 | 4 |
| 132 | 0x69d244 | 0x69d253 | 4 |
| 133 | 0x69d254 | 0x69d2d7 | 33 |
| 134 | 0x69d2d8 | 0x69d2eb | 5 |
| 135 | 0x69d2ec | 0x69d2f7 | 3 |
| 136 | 0x69d2f8 | 0x69d3a7 | 44 |
| 137 | 0x69d3a8 | 0x69d3b3 | 3 |
| 138 | 0x69d3b4 | 0x69d3b7 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |
| 0 | 4 |
| 0 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 6 | 9 |
| 5 | 10 |
| 5 | 11 |
| 11 | 12 |
| 12 | 13 |
| 13 | 14 |
| 14 | 15 |
| 15 | 16 |
| 11 | 17 |
| 17 | 18 |
| 18 | 19 |
| 18 | 20 |
| 20 | 21 |
| 21 | 22 |
| 21 | 23 |
| 20 | 24 |
| 20 | 25 |
| 25 | 26 |
| 25 | 27 |
| 27 | 28 |
| 28 | 29 |
| 29 | 30 |
| 29 | 33 |
| 28 | 34 |
| 37 | 38 |
| 38 | 39 |
| 39 | 40 |
| 40 | 41 |
| 40 | 42 |
| 42 | 43 |
| 43 | 44 |
| 42 | 45 |
| 39 | 46 |
| 39 | 47 |
| 47 | 48 |
| 48 | 49 |
| 49 | 50 |
| 49 | 51 |
| 51 | 52 |
| 39 | 53 |
| 47 | 54 |
| 39 | 55 |
| 39 | 56 |
| 56 | 57 |
| 56 | 60 |
| 61 | 62 |
| 62 | 63 |
| 67 | 68 |
| 69 | 70 |
| 69 | 72 |
| 73 | 74 |
| 73 | 75 |
| 75 | 76 |
| 78 | 79 |
| 81 | 82 |
| 82 | 83 |
| 83 | 84 |
| 84 | 85 |
| 81 | 86 |
| 83 | 87 |
| 81 | 88 |
| 88 | 89 |
| 89 | 90 |
| 89 | 91 |
| 88 | 92 |
| 92 | 93 |
| 92 | 94 |
| 94 | 95 |
| 94 | 96 |
| 96 | 97 |
| 97 | 98 |
| 96 | 99 |
| 99 | 100 |
| 99 | 101 |
| 99 | 102 |
| 92 | 103 |
| 103 | 104 |
| 104 | 105 |
| 103 | 106 |
| 106 | 107 |
| 107 | 108 |
| 107 | 109 |
| 106 | 110 |
| 110 | 111 |
| 110 | 112 |
| 112 | 113 |
| 113 | 114 |
| 114 | 115 |
| 115 | 116 |
| 116 | 117 |
| 112 | 118 |
| 118 | 119 |
| 119 | 120 |
| 120 | 121 |
| 121 | 122 |
| 124 | 125 |
| 125 | 126 |
| 130 | 131 |
| 131 | 132 |
| 132 | 133 |
| 133 | 134 |
| 133 | 135 |
| 135 | 136 |
| 136 | 137 |
| 137 | 138 |
| 138 | 139 |
| 139 | 140 |
| 140 | 141 |
| 139 | 142 |
| 143 | 144 |
| 144 | 145 |
| 145 | 146 |
| 149 | 150 |
| 150 | 151 |
| 149 | 152 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31c720, 8) |
| call_arg | callee: (ram, 0x31c720, 8) |
| call_arg | callee: (ram, 0x31dbd0, 8) |
| call_arg | callee: (ram, 0x31c7f0, 8) |
| call_arg | callee: (ram, 0x31c7f0, 8) |
| call_arg | callee: (ram, 0x31d0d0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x31f610, 8) |
| call_arg | callee: (ram, 0x31f610, 8) |
| call_arg | callee: (ram, 0x31bb50, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x327050, 8) |
| global_write | addr: (unique, 0x10001a3f, 8) |
| call_arg | callee: (ram, 0x31fad0, 8) |
| call_arg | callee: (ram, 0x3260e0, 8) |
| call_arg | callee: (ram, 0x31aee0, 8) |
| call_arg | callee: (ram, 0x31db00, 8) |
| call_arg | callee: (ram, 0x31a630, 8) |
| call_arg | callee: (ram, 0x31aee0, 8) |
| call_arg | callee: (ram, 0x31aee0, 8) |
| call_arg | callee: (ram, 0x328f90, 8) |
| call_arg | callee: (ram, 0x3272a0, 8) |
| call_arg | callee: (ram, 0x329320, 8) |
| call_arg | callee: (ram, 0x321740, 8) |
| call_arg | callee: (ram, 0x31fac0, 8) |
| call_arg | callee: (ram, 0x329320, 8) |
| call_arg | callee: (ram, 0x321740, 8) |
| call_arg | callee: (ram, 0x31fac0, 8) |
| call_arg | callee: (ram, 0x3272a0, 8) |
| call_arg | callee: (ram, 0x3202b0, 8) |

## Call Graph

```mermaid
flowchart LR
    PreRenderAfterTest["PreRenderAfterTest"]
    PreRender_caller["PreRender"]
    PreRender_caller --> PreRenderAfterTest
    PreRenderAfterTest_caller["PreRenderAfterTest"]
    PreRenderAfterTest_caller --> PreRenderAfterTest
    GetTaskSwim_callee["GetTaskSwim"]
    PreRenderAfterTest -->|"call"| GetTaskSwim_callee
    GetTaskSwim_callee["GetTaskSwim"]
    PreRenderAfterTest -->|"call"| GetTaskSwim_callee
    ApplyRollAndPitch_callee["ApplyRollAndPitch"]
    PreRenderAfterTest -->|"call"| ApplyRollAndPitch_callee
    GetTaskJetPack_callee["GetTaskJetPack"]
    PreRenderAfterTest -->|"call"| GetTaskJetPack_callee
    GetTaskJetPack_callee["GetTaskJetPack"]
    PreRenderAfterTest -->|"call"| GetTaskJetPack_callee
    ApplyRollAndPitch_callee["ApplyRollAndPitch"]
    PreRenderAfterTest -->|"call"| ApplyRollAndPitch_callee
    GetTaskInAir_callee["GetTaskInAir"]
    PreRenderAfterTest -->|"call"| GetTaskInAir_callee
    GetTaskInAir_callee["GetTaskInAir"]
    PreRenderAfterTest -->|"call"| GetTaskInAir_callee
    ApplyRollAndPitch_callee["ApplyRollAndPitch"]
    PreRenderAfterTest -->|"call"| ApplyRollAndPitch_callee
    PitchForSlope_callee["PitchForSlope"]
    PreRenderAfterTest -->|"call"| PitchForSlope_callee
    UpdateRpHAnim_callee["UpdateRpHAnim"]
    PreRenderAfterTest -->|"call"| UpdateRpHAnim_callee
    IsVisionFXActive_callee["IsVisionFXActive"]
    PreRenderAfterTest -->|"call"| IsVisionFXActive_callee
    FindActiveTaskByType_callee["FindActiveTaskByType"]
    PreRenderAfterTest -->|"call"| FindActiveTaskByType_callee
    GetFrameFromName_callee["GetFrameFromName"]
    PreRenderAfterTest -->|"call"| GetFrameFromName_callee
    RwMatrixRotate_callee["RwMatrixRotate"]
    PreRenderAfterTest -->|"call"| RwMatrixRotate_callee
    FindActiveTaskByType_callee["FindActiveTaskByType"]
    PreRenderAfterTest -->|"call"| FindActiveTaskByType_callee
    FindActiveTaskByType_callee["FindActiveTaskByType"]
    PreRenderAfterTest -->|"call"| FindActiveTaskByType_callee
    StoreShadowForPedObject_callee["StoreShadowForPedObject"]
    PreRenderAfterTest -->|"call"| StoreShadowForPedObject_callee
    operator__callee["operator*"]
    PreRenderAfterTest -->|"call"| operator__callee
    GetAnimHierarchyFromSkinClump_callee["GetAnimHierarchyFromSkinClump"]
    PreRenderAfterTest -->|"call"| GetAnimHierarchyFromSkinClump_callee
    RpHAnimIDGetIndex_callee["RpHAnimIDGetIndex"]
    PreRenderAfterTest -->|"call"| RpHAnimIDGetIndex_callee
    RpHAnimHierarchyGetMatrixArray_callee["RpHAnimHierarchyGetMatrixArray"]
    PreRenderAfterTest -->|"call"| RpHAnimHierarchyGetMatrixArray_callee
    GetAnimHierarchyFromSkinClump_callee["GetAnimHierarchyFromSkinClump"]
    PreRenderAfterTest -->|"call"| GetAnimHierarchyFromSkinClump_callee
    RpHAnimIDGetIndex_callee["RpHAnimIDGetIndex"]
    PreRenderAfterTest -->|"call"| RpHAnimIDGetIndex_callee
    RpHAnimHierarchyGetMatrixArray_callee["RpHAnimHierarchyGetMatrixArray"]
    PreRenderAfterTest -->|"call"| RpHAnimHierarchyGetMatrixArray_callee
    operator__callee["operator*"]
    PreRenderAfterTest -->|"call"| operator__callee
    DoShadowThisFrame_callee["DoShadowThisFrame"]
    PreRenderAfterTest -->|"call"| DoShadowThisFrame_callee
    ShoulderBoneRotation_callee["ShoulderBoneRotation"]
    PreRenderAfterTest -->|"call"| ShoulderBoneRotation_callee
    GetAnimHierarchyFromSkinClump_callee["GetAnimHierarchyFromSkinClump"]
    PreRenderAfterTest -->|"call"| GetAnimHierarchyFromSkinClump_callee
    FindWindModifier_callee["FindWindModifier"]
    PreRenderAfterTest -->|"call"| FindWindModifier_callee
    PlayerNoRain_callee["PlayerNoRain"]
    PreRenderAfterTest -->|"call"| PlayerNoRain_callee
    None_callee[""]
    PreRenderAfterTest --->|"indirect"| None_callee
    GetUppercaseKey_callee["GetUppercaseKey"]
    PreRenderAfterTest -->|"call"| GetUppercaseKey_callee
    GetUppercaseKey_callee["GetUppercaseKey"]
    PreRenderAfterTest -->|"call"| GetUppercaseKey_callee
    rand_callee["rand"]
    PreRenderAfterTest -->|"call"| rand_callee
    rand_callee["rand"]
    PreRenderAfterTest -->|"call"| rand_callee
    rand_callee["rand"]
    PreRenderAfterTest -->|"call"| rand_callee
    RpHAnimIDGetIndex_callee["RpHAnimIDGetIndex"]
    PreRenderAfterTest -->|"call"| RpHAnimIDGetIndex_callee
    RpHAnimHierarchyGetMatrixArray_callee["RpHAnimHierarchyGetMatrixArray"]
    PreRenderAfterTest -->|"call"| RpHAnimHierarchyGetMatrixArray_callee
    RwMatrixScale_callee["RwMatrixScale"]
    PreRenderAfterTest -->|"call"| RwMatrixScale_callee
    rand_callee["rand"]
    PreRenderAfterTest -->|"call"| rand_callee
    rand_callee["rand"]
    PreRenderAfterTest -->|"call"| rand_callee
    rand_callee["rand"]
    PreRenderAfterTest -->|"call"| rand_callee
    RpHAnimIDGetIndex_callee["RpHAnimIDGetIndex"]
    PreRenderAfterTest -->|"call"| RpHAnimIDGetIndex_callee
    RpHAnimHierarchyGetMatrixArray_callee["RpHAnimHierarchyGetMatrixArray"]
    PreRenderAfterTest -->|"call"| RpHAnimHierarchyGetMatrixArray_callee
    RwMatrixScale_callee["RwMatrixScale"]
    PreRenderAfterTest -->|"call"| RwMatrixScale_callee
    RpHAnimIDGetIndex_callee["RpHAnimIDGetIndex"]
    PreRenderAfterTest -->|"call"| RpHAnimIDGetIndex_callee
    RpHAnimHierarchyGetMatrixArray_callee["RpHAnimHierarchyGetMatrixArray"]
    PreRenderAfterTest -->|"call"| RpHAnimHierarchyGetMatrixArray_callee
    RwMatrixScale_callee["RwMatrixScale"]
    PreRenderAfterTest -->|"call"| RwMatrixScale_callee
    GetTaskJetPack_callee["GetTaskJetPack"]
    PreRenderAfterTest -->|"call"| GetTaskJetPack_callee
    RpHAnimIDGetIndex_callee["RpHAnimIDGetIndex"]
    PreRenderAfterTest -->|"call"| RpHAnimIDGetIndex_callee
    RpHAnimHierarchyGetMatrixArray_callee["RpHAnimHierarchyGetMatrixArray"]
    PreRenderAfterTest -->|"call"| RpHAnimHierarchyGetMatrixArray_callee
    RwMatrixScale_callee["RwMatrixScale"]
    PreRenderAfterTest -->|"call"| RwMatrixScale_callee
    rand_callee["rand"]
    PreRenderAfterTest -->|"call"| rand_callee
    rand_callee["rand"]
    PreRenderAfterTest -->|"call"| rand_callee
    rand_callee["rand"]
    PreRenderAfterTest -->|"call"| rand_callee
    RpHAnimIDGetIndex_callee["RpHAnimIDGetIndex"]
    PreRenderAfterTest -->|"call"| RpHAnimIDGetIndex_callee
    RpHAnimHierarchyGetMatrixArray_callee["RpHAnimHierarchyGetMatrixArray"]
    PreRenderAfterTest -->|"call"| RpHAnimHierarchyGetMatrixArray_callee
    RwMatrixScale_callee["RwMatrixScale"]
    PreRenderAfterTest -->|"call"| RwMatrixScale_callee
    RpHAnimIDGetIndex_callee["RpHAnimIDGetIndex"]
    PreRenderAfterTest -->|"call"| RpHAnimIDGetIndex_callee
    RpHAnimHierarchyGetMatrixArray_callee["RpHAnimHierarchyGetMatrixArray"]
    PreRenderAfterTest -->|"call"| RpHAnimHierarchyGetMatrixArray_callee
    RwMatrixScale_callee["RwMatrixScale"]
    PreRenderAfterTest -->|"call"| RwMatrixScale_callee
    RpHAnimIDGetIndex_callee["RpHAnimIDGetIndex"]
    PreRenderAfterTest -->|"call"| RpHAnimIDGetIndex_callee
    RpHAnimHierarchyGetMatrixArray_callee["RpHAnimHierarchyGetMatrixArray"]
    PreRenderAfterTest -->|"call"| RpHAnimHierarchyGetMatrixArray_callee
    RwMatrixScale_callee["RwMatrixScale"]
    PreRenderAfterTest -->|"call"| RwMatrixScale_callee
    RpHAnimIDGetIndex_callee["RpHAnimIDGetIndex"]
    PreRenderAfterTest -->|"call"| RpHAnimIDGetIndex_callee
    RpHAnimHierarchyGetMatrixArray_callee["RpHAnimHierarchyGetMatrixArray"]
    PreRenderAfterTest -->|"call"| RpHAnimHierarchyGetMatrixArray_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `PreRender` | `CPed` | `0x69c240` |
| `PreRenderAfterTest` | `CPed` | `0x324db0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetTaskSwim` | `CPedIntelligence` | `0x31c720` | `0x69c28c` | No | Yes | GetTaskSwim |
| `GetTaskSwim` | `CPedIntelligence` | `0x31c720` | `0x69c29c` | No | Yes | GetTaskSwim |
| `ApplyRollAndPitch` | `CTaskSimpleSwim` | `0x31dbd0` | `0x69c2a4` | No | Yes | ApplyRollAndPitch |
| `GetTaskJetPack` | `CPedIntelligence` | `0x31c7f0` | `0x69c2b0` | No | Yes | GetTaskJetPack |
| `GetTaskJetPack` | `CPedIntelligence` | `0x31c7f0` | `0x69c2bc` | No | Yes | GetTaskJetPack |
| `ApplyRollAndPitch` | `CTaskSimpleJetPack` | `0x31d0d0` | `0x69c2c4` | No | Yes | ApplyRollAndPitch |
| `GetTaskInAir` | `CPedIntelligence` | `0x31f610` | `0x69c2d8` | No | Yes | GetTaskInAir |
| `GetTaskInAir` | `CPedIntelligence` | `0x31f610` | `0x69c2e4` | No | Yes | GetTaskInAir |
| `ApplyRollAndPitch` | `CTaskSimpleInAir` | `0x31bb50` | `0x69c2ec` | No | Yes | ApplyRollAndPitch |
| `PitchForSlope` | `CPedIK` | `0x327050` | `0x69c324` | No | Yes | PitchForSlope |
| `UpdateRpHAnim` | `CEntity` | `0x31fad0` | `0x69c33c` | No | Yes | UpdateRpHAnim |
| `IsVisionFXActive` | `CPostEffects` | `0x3260e0` | `0x69c36c` | No | Yes | IsVisionFXActive |
| `FindActiveTaskByType` | `CTaskManager` | `0x31aee0` | `0x69c388` | No | Yes | FindActiveTaskByType |
| `GetFrameFromName` | `CClumpModelInfo` | `0x31db00` | `0x69c3cc` | No | Yes | GetFrameFromName |
| `RwMatrixRotate` | `—` | `0x31a630` | `0x69c414` | No | Yes | RwMatrixRotate |
| `FindActiveTaskByType` | `CTaskManager` | `0x31aee0` | `0x69c420` | No | Yes | FindActiveTaskByType |
| `FindActiveTaskByType` | `CTaskManager` | `0x31aee0` | `0x69c444` | No | Yes | FindActiveTaskByType |
| `StoreShadowForPedObject` | `CShadows` | `0x328f90` | `0x69c4e4` | No | Yes | StoreShadowForPedObject |
| `operator*` | `—` | `0x3272a0` | `0x69c508` | No | Yes | operator* |
| `GetAnimHierarchyFromSkinClump` | `—` | `0x329320` | `0x69c514` | No | Yes | GetAnimHierarchyFromSkinClump |
| `RpHAnimIDGetIndex` | `—` | `0x321740` | `0x69c528` | No | Yes | RpHAnimIDGetIndex |
| `RpHAnimHierarchyGetMatrixArray` | `—` | `0x31fac0` | `0x69c534` | No | Yes | RpHAnimHierarchyGetMatrixArray |
| `GetAnimHierarchyFromSkinClump` | `—` | `0x329320` | `0x69c610` | No | Yes | GetAnimHierarchyFromSkinClump |
| `RpHAnimIDGetIndex` | `—` | `0x321740` | `0x69c624` | No | Yes | RpHAnimIDGetIndex |
| `RpHAnimHierarchyGetMatrixArray` | `—` | `0x31fac0` | `0x69c630` | No | Yes | RpHAnimHierarchyGetMatrixArray |
| `operator*` | `—` | `0x3272a0` | `0x69c6a8` | No | Yes | operator* |
| `DoShadowThisFrame` | `CRealTimeShadowManager` | `0x3202b0` | `0x69c70c` | No | Yes | DoShadowThisFrame |
| `ShoulderBoneRotation` | `CPed` | `0x69bf84` | `0x69c724` | No | No |  |
| `GetAnimHierarchyFromSkinClump` | `—` | `0x329320` | `0x69c738` | No | Yes | GetAnimHierarchyFromSkinClump |
| `FindWindModifier` | `CWindModifiers` | `0x31f500` | `0x69c778` | No | Yes | FindWindModifier |
| `PlayerNoRain` | `CCullZones` | `0x31dce0` | `0x69c780` | No | Yes | PlayerNoRain |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x69c7bc` | Yes | No |  |
| `GetUppercaseKey` | `CKeyGen` | `0x32d8e0` | `0x69c7f0` | No | Yes | GetUppercaseKey |
| `GetUppercaseKey` | `CKeyGen` | `0x32d8e0` | `0x69c810` | No | Yes | GetUppercaseKey |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x69c890` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x69c8b0` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x69c8c4` | No | Yes | rand |
| `RpHAnimIDGetIndex` | `—` | `0x321740` | `0x69c8e0` | No | Yes | RpHAnimIDGetIndex |
| `RpHAnimHierarchyGetMatrixArray` | `—` | `0x31fac0` | `0x69c8ec` | No | Yes | RpHAnimHierarchyGetMatrixArray |
| `RwMatrixScale` | `—` | `0x31c190` | `0x69c900` | No | Yes | RwMatrixScale |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x69c918` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x69c930` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x69c944` | No | Yes | rand |
| `RpHAnimIDGetIndex` | `—` | `0x321740` | `0x69c960` | No | Yes | RpHAnimIDGetIndex |
| `RpHAnimHierarchyGetMatrixArray` | `—` | `0x31fac0` | `0x69c96c` | No | Yes | RpHAnimHierarchyGetMatrixArray |
| `RwMatrixScale` | `—` | `0x31c190` | `0x69c980` | No | Yes | RwMatrixScale |
| `RpHAnimIDGetIndex` | `—` | `0x321740` | `0x69c98c` | No | Yes | RpHAnimIDGetIndex |
| `RpHAnimHierarchyGetMatrixArray` | `—` | `0x31fac0` | `0x69c998` | No | Yes | RpHAnimHierarchyGetMatrixArray |
| `RwMatrixScale` | `—` | `0x31c190` | `0x69c9ac` | No | Yes | RwMatrixScale |
| `GetTaskJetPack` | `CPedIntelligence` | `0x31c7f0` | `0x69c9b8` | No | Yes | GetTaskJetPack |
| `RpHAnimIDGetIndex` | `—` | `0x321740` | `0x69c9c8` | No | Yes | RpHAnimIDGetIndex |
| `RpHAnimHierarchyGetMatrixArray` | `—` | `0x31fac0` | `0x69c9d4` | No | Yes | RpHAnimHierarchyGetMatrixArray |
| `RwMatrixScale` | `—` | `0x31c190` | `0x69c9e8` | No | Yes | RwMatrixScale |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x69c9ec` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x69ca00` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x69ca14` | No | Yes | rand |
| `RpHAnimIDGetIndex` | `—` | `0x321740` | `0x69ca30` | No | Yes | RpHAnimIDGetIndex |
| `RpHAnimHierarchyGetMatrixArray` | `—` | `0x31fac0` | `0x69ca3c` | No | Yes | RpHAnimHierarchyGetMatrixArray |
| `RwMatrixScale` | `—` | `0x31c190` | `0x69ca50` | No | Yes | RwMatrixScale |
| `RpHAnimIDGetIndex` | `—` | `0x321740` | `0x69ca5c` | No | Yes | RpHAnimIDGetIndex |
| `RpHAnimHierarchyGetMatrixArray` | `—` | `0x31fac0` | `0x69ca68` | No | Yes | RpHAnimHierarchyGetMatrixArray |
| `RwMatrixScale` | `—` | `0x31c190` | `0x69ca7c` | No | Yes | RwMatrixScale |
| `RpHAnimIDGetIndex` | `—` | `0x321740` | `0x69ca9c` | No | Yes | RpHAnimIDGetIndex |
| `RpHAnimHierarchyGetMatrixArray` | `—` | `0x31fac0` | `0x69caa8` | No | Yes | RpHAnimHierarchyGetMatrixArray |
| `RwMatrixScale` | `—` | `0x31c190` | `0x69cac4` | No | Yes | RwMatrixScale |
| `RpHAnimIDGetIndex` | `—` | `0x321740` | `0x69cad0` | No | Yes | RpHAnimIDGetIndex |
| `RpHAnimHierarchyGetMatrixArray` | `—` | `0x31fac0` | `0x69cadc` | No | Yes | RpHAnimHierarchyGetMatrixArray |
| `RwMatrixScale` | `—` | `0x31c190` | `0x69caf0` | No | Yes | RwMatrixScale |
| `RpHAnimIDGetIndex` | `—` | `0x321740` | `0x69cafc` | No | Yes | RpHAnimIDGetIndex |
| `RpHAnimHierarchyGetMatrixArray` | `—` | `0x31fac0` | `0x69cb08` | No | Yes | RpHAnimHierarchyGetMatrixArray |
| `RwMatrixScale` | `—` | `0x31c190` | `0x69cb1c` | No | Yes | RwMatrixScale |
| `RpHAnimIDGetIndex` | `—` | `0x321740` | `0x69cb28` | No | Yes | RpHAnimIDGetIndex |
| `RpHAnimHierarchyGetMatrixArray` | `—` | `0x31fac0` | `0x69cb34` | No | Yes | RpHAnimHierarchyGetMatrixArray |
| `RwMatrixScale` | `—` | `0x31c190` | `0x69cb48` | No | Yes | RwMatrixScale |
| `sinf` | `<EXTERNAL>` | `0x31ec10` | `0x69cb74` | No | Yes | sinf |
| `RpHAnimIDGetIndex` | `—` | `0x321740` | `0x69cbac` | No | Yes | RpHAnimIDGetIndex |
| `RpHAnimHierarchyGetMatrixArray` | `—` | `0x31fac0` | `0x69cbb8` | No | Yes | RpHAnimHierarchyGetMatrixArray |
| `RwMatrixRotate` | `—` | `0x31a630` | `0x69cbd0` | No | Yes | RwMatrixRotate |
| `RpHAnimIDGetIndex` | `—` | `0x321740` | `0x69cbdc` | No | Yes | RpHAnimIDGetIndex |
| `RpHAnimHierarchyGetMatrixArray` | `—` | `0x31fac0` | `0x69cbe8` | No | Yes | RpHAnimHierarchyGetMatrixArray |
| `RwMatrixRotate` | `—` | `0x31a630` | `0x69cc00` | No | Yes | RwMatrixRotate |
| `RpHAnimIDGetIndex` | `—` | `0x321740` | `0x69cc0c` | No | Yes | RpHAnimIDGetIndex |
| `RpHAnimHierarchyGetMatrixArray` | `—` | `0x31fac0` | `0x69cc18` | No | Yes | RpHAnimHierarchyGetMatrixArray |
| `RwMatrixRotate` | `—` | `0x31a630` | `0x69cc30` | No | Yes | RwMatrixRotate |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x69cc48` | No | Yes | rand |
| `RpHAnimIDGetIndex` | `—` | `0x321740` | `0x69cc78` | No | Yes | RpHAnimIDGetIndex |
| `RpHAnimHierarchyGetMatrixArray` | `—` | `0x31fac0` | `0x69cc84` | No | Yes | RpHAnimHierarchyGetMatrixArray |
| `RwMatrixRotate` | `—` | `0x31a630` | `0x69cc9c` | No | Yes | RwMatrixRotate |
| `RpHAnimIDGetIndex` | `—` | `0x321740` | `0x69cca8` | No | Yes | RpHAnimIDGetIndex |
| `RpHAnimHierarchyGetMatrixArray` | `—` | `0x31fac0` | `0x69ccb4` | No | Yes | RpHAnimHierarchyGetMatrixArray |
| `RwMatrixRotate` | `—` | `0x31a630` | `0x69cccc` | No | Yes | RwMatrixRotate |
| `RpHAnimIDGetIndex` | `—` | `0x321740` | `0x69ccd8` | No | Yes | RpHAnimIDGetIndex |
| `RpHAnimHierarchyGetMatrixArray` | `—` | `0x31fac0` | `0x69cce4` | No | Yes | RpHAnimHierarchyGetMatrixArray |
| `RwMatrixRotate` | `—` | `0x31a630` | `0x69ccfc` | No | Yes | RwMatrixRotate |
| `RpHAnimIDGetIndex` | `—` | `0x321740` | `0x69cd08` | No | Yes | RpHAnimIDGetIndex |
| `RpHAnimHierarchyGetMatrixArray` | `—` | `0x31fac0` | `0x69cd14` | No | Yes | RpHAnimHierarchyGetMatrixArray |
| `RwMatrixRotate` | `—` | `0x31a630` | `0x69cd2c` | No | Yes | RwMatrixRotate |
| `RpHAnimIDGetIndex` | `—` | `0x321740` | `0x69cd38` | No | Yes | RpHAnimIDGetIndex |
| `RpHAnimHierarchyGetMatrixArray` | `—` | `0x31fac0` | `0x69cd44` | No | Yes | RpHAnimHierarchyGetMatrixArray |
| `RwMatrixRotate` | `—` | `0x31a630` | `0x69cd5c` | No | Yes | RwMatrixRotate |
| `RpHAnimIDGetIndex` | `—` | `0x321740` | `0x69cd68` | No | Yes | RpHAnimIDGetIndex |
| `RpHAnimHierarchyGetMatrixArray` | `—` | `0x31fac0` | `0x69cd74` | No | Yes | RpHAnimHierarchyGetMatrixArray |
| `RwMatrixRotate` | `—` | `0x31a630` | `0x69cd8c` | No | Yes | RwMatrixRotate |
| `RpHAnimIDGetIndex` | `—` | `0x321740` | `0x69cd98` | No | Yes | RpHAnimIDGetIndex |
| `RpHAnimHierarchyGetMatrixArray` | `—` | `0x31fac0` | `0x69cda4` | No | Yes | RpHAnimHierarchyGetMatrixArray |
| `RwMatrixRotate` | `—` | `0x31a630` | `0x69cdbc` | No | Yes | RwMatrixRotate |
| `RpHAnimIDGetIndex` | `—` | `0x321740` | `0x69cdc8` | No | Yes | RpHAnimIDGetIndex |
| `RpHAnimHierarchyGetMatrixArray` | `—` | `0x31fac0` | `0x69cdd4` | No | Yes | RpHAnimHierarchyGetMatrixArray |
| `RwMatrixRotate` | `—` | `0x31a630` | `0x69cdec` | No | Yes | RwMatrixRotate |
| `RpHAnimIDGetIndex` | `—` | `0x321740` | `0x69cdf8` | No | Yes | RpHAnimIDGetIndex |
| `RpHAnimHierarchyGetMatrixArray` | `—` | `0x31fac0` | `0x69ce04` | No | Yes | RpHAnimHierarchyGetMatrixArray |
| `RwMatrixRotate` | `—` | `0x31a630` | `0x69ce1c` | No | Yes | RwMatrixRotate |
| `RpHAnimIDGetIndex` | `—` | `0x321740` | `0x69ce28` | No | Yes | RpHAnimIDGetIndex |
| `RpHAnimHierarchyGetMatrixArray` | `—` | `0x31fac0` | `0x69ce34` | No | Yes | RpHAnimHierarchyGetMatrixArray |
| `RwMatrixRotate` | `—` | `0x31a630` | `0x69ce4c` | No | Yes | RwMatrixRotate |
| `RpHAnimIDGetIndex` | `—` | `0x321740` | `0x69ce58` | No | Yes | RpHAnimIDGetIndex |
| `RpHAnimHierarchyGetMatrixArray` | `—` | `0x31fac0` | `0x69ce64` | No | Yes | RpHAnimHierarchyGetMatrixArray |
| `RwMatrixRotate` | `—` | `0x31a630` | `0x69ce7c` | No | Yes | RwMatrixRotate |
| `GetAnimHierarchyFromSkinClump` | `—` | `0x329320` | `0x69cebc` | No | Yes | GetAnimHierarchyFromSkinClump |
| `RpHAnimIDGetIndex` | `—` | `0x321740` | `0x69cec8` | No | Yes | RpHAnimIDGetIndex |
| `RpHAnimHierarchyGetMatrixArray` | `—` | `0x31fac0` | `0x69ced4` | No | Yes | RpHAnimHierarchyGetMatrixArray |
| `AddBlood` | `Fx_c` | `0x319970` | `0x69cf30` | No | Yes | AddBlood |
| `CamNoRain` | `CCullZones` | `0x32d800` | `0x69cfa8` | No | Yes | CamNoRain |
| `AnimatePedColModelSkinnedWorld` | `CPedModelInfo` | `0x31ddd0` | `0x69d024` | No | Yes | AnimatePedColModelSkinnedWorld |
| `FindPlayerSpeed` | `—` | `0x324050` | `0x69d030` | No | Yes | FindPlayerSpeed |
| `FxPrtMult_c` | `FxPrtMult_c` | `0x3304e0` | `0x69d0d4` | No | Yes | FxPrtMult_c |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x69d0fc` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x69d130` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x69d14c` | No | Yes | rand |
| `AddParticle` | `FxSystem_c` | `0x329450` | `0x69d1c8` | No | Yes | AddParticle |
| `IsPedHeadAbovePos` | `CPed` | `0x327d90` | `0x69d228` | No | Yes | IsPedHeadAbovePos |
| `RpAnimBlendClumpGetAssociation` | `—` | `0x32fca0` | `0x69d23c` | No | Yes | RpAnimBlendClumpGetAssociation |
| `FxPrtMult_c` | `FxPrtMult_c` | `0x3304e0` | `0x69d314` | No | Yes | FxPrtMult_c |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x69d32c` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x69d348` | No | Yes | rand |
| `AddParticle` | `FxSystem_c` | `0x329450` | `0x69d3a4` | No | Yes | AddParticle |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x943788` | — | — | DATA | No | Yes |
| `0x324dbc` | CPed::PreRenderAfterTest | CPed | COMPUTED_CALL | Yes | Yes |
| `0x87cd58` | — | — | INDIRECTION | No | Yes |
| `0x8e2ad8` | — | — | DATA | No | Yes |
| `0x69c250` | CPed::PreRender | CPed | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CPed`

```mermaid
classDiagram
    class CPed {
        CPhysical super_CPhysical
        CAEPedAudioEntity m_PedAudioEntity
        undefined ?
        undefined ?
        undefined ?
        UseFreeAimMagnetize()
        ReplaceWeaponForScriptedCutscene()
        DisablePedSpeechForScriptSpeech()
        GetWeaponSkill()
        AttachPedToBike()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x931f20`
