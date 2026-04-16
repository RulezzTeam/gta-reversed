_Part 2 of 2_ | [Previous part](CCamera_TryToStartNewCamMode_0x5bd64c.md)

---

| 4747 | `0x5bf01c` | **COPY** | `(ram, 0x985978, 4)` | `(ram, 0x985978, 4)` | Direct copy/assignment of a value |
| 4748 | `0x5bf01c` | **COPY** | `(ram, 0x98597c, 4)` | `(ram, 0x98597c, 4)` | Direct copy/assignment of a value |
| 4749 | `0x5bf01c` | **COPY** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1)` | Direct copy/assignment of a value |
| 4750 | `0x5bf01c` | **COPY** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1)` | Direct copy/assignment of a value |
| 4751 | `0x5bf01c` | **COPY** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8)` | Direct copy/assignment of a value |
| 4752 | `0x5bf01c` | **COPY** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8)` | Direct copy/assignment of a value |
| 4753 | `0x5bf01c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 4754 | `0x5bf01c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 4755 | `0x5bf01c` | **COPY** | `(ram, 0x985978, 4)` | `(ram, 0x985978, 4)` | Direct copy/assignment of a value |
| 4756 | `0x5bf01c` | **COPY** | `(ram, 0x98597c, 4)` | `(ram, 0x98597c, 4)` | Direct copy/assignment of a value |
| 4757 | `0x5bf01c` | **COPY** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1)` | Direct copy/assignment of a value |
| 4758 | `0x5bf01c` | **COPY** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1)` | Direct copy/assignment of a value |
| 4759 | `0x5bf01c` | **COPY** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8)` | Direct copy/assignment of a value |
| 4760 | `0x5bf01c` | **COPY** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8)` | Direct copy/assignment of a value |
| 4761 | `0x5bf01c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 4762 | `0x5bf01c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 4763 | `0x5bf01c` | **COPY** | `(ram, 0x985978, 4)` | `(ram, 0x985978, 4)` | Direct copy/assignment of a value |
| 4764 | `0x5bf01c` | **COPY** | `(ram, 0x98597c, 4)` | `(ram, 0x98597c, 4)` | Direct copy/assignment of a value |
| 4765 | `0x5bf01c` | **COPY** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1)` | Direct copy/assignment of a value |
| 4766 | `0x5bf01c` | **COPY** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1)` | Direct copy/assignment of a value |
| 4767 | `0x5bf01c` | **COPY** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8)` | Direct copy/assignment of a value |
| 4768 | `0x5bf01c` | **COPY** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8)` | Direct copy/assignment of a value |
| 4769 | `0x5bf01c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| PIECE | Concatenate two values into a larger one |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| CAST | Type cast without changing bit representation |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| FLOAT_ADD | Floating-point addition |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| BRANCH | Unconditional jump to target address |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_SQRT | Floating-point square root |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| FLOAT_LESS | Floating-point less-than |
| STORE | Store value to memory address |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_SLESS | Signed integer less-than (<) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| INT_MULT | Integer multiplication |
| INT_AND | Bitwise AND |
| FLOAT_EQUAL | Floating-point equality comparison |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| MovieCamMode | (register, 0x4008, 4) | ? | — | 95 | 95 | 0 |
| local_b0 | (unique, 0x10001594, 8) | ? | — | 28207 | 34835 | 6628 |
| local_b0 | (unique, 0x100023ab, 8) | ? | — | 28046 | 36183 | 8137 |
| local_b0 | (unique, 0x100023b3, 8) | ? | — | 28061 | 36184 | 8123 |
| local_b0 | (register, 0x4040, 8) | ? | — | 28180 | 36012 | 7832 |
| local_b0 | (register, 0x4040, 8) | ? | — | 28168 | 36019 | 7851 |
| local_b0 | (register, 0x4040, 8) | ? | — | 28157 | 36026 | 7869 |
| local_b0 | (register, 0x4040, 8) | ? | — | 28150 | 36049 | 7899 |
| local_b0 | (register, 0x4040, 8) | ? | — | 28109 | 36056 | 7947 |
| local_b0 | (register, 0x4040, 8) | ? | — | 28093 | 36063 | 7970 |
| local_b0 | (register, 0x4040, 8) | ? | — | 28075 | 36072 | 7997 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 28025 | 28147 | 122 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 28194 | 36005 | 7811 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 28194 | 28195 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 28195 | 28196 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 28196 | 28197 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 28197 | 28206 | 9 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 27978 | 28181 | 203 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 28181 | 28228 | 47 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 28182 | 28228 | 46 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 28183 | 28228 | 45 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 28183 | 28224 | 41 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 28184 | 28225 | 41 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 28224 | 28225 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 28185 | 28225 | 40 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 28185 | 28186 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 28186 | 28187 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 28187 | 28207 | 20 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 28188 | 34835 | 6647 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 27979 | 28169 | 190 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 28169 | 28226 | 57 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 28170 | 28227 | 57 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 28226 | 28227 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 28171 | 28227 | 56 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 28171 | 28172 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 28172 | 28173 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 28173 | 28209 | 36 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 28174 | 28209 | 35 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 27980 | 28158 | 178 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 28158 | 28159 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 28159 | 28160 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 28160 | 28161 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 28161 | 28162 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 28162 | 28163 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 28163 | 28163 | 0 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 27981 | 28151 | 170 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 28151 | 28230 | 79 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 28152 | 28231 | 79 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 28230 | 28231 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 28153 | 28231 | 78 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 28153 | 28154 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 28154 | 28207 | 53 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 28147 | 28206 | 59 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 28117 | 28118 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 28118 | 28119 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 28119 | 28222 | 103 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 28120 | 28223 | 103 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 27982 | 28110 | 128 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 28110 | 28111 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 28111 | 28112 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 28112 | 28113 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 28113 | 28114 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 28114 | 28115 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 28115 | 28207 | 92 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 28116 | 28210 | 94 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 27983 | 28094 | 111 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 28094 | 28095 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 28095 | 28096 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 27984 | 28096 | 112 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 28018 | 28097 | 79 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 27985 | 28098 | 113 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 28098 | 28099 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 28099 | 28216 | 117 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 28216 | 28217 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 27986 | 28076 | 90 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 28076 | 28077 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 28077 | 28078 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 27987 | 28078 | 91 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 28020 | 28079 | 59 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 27988 | 28080 | 92 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 28080 | 28081 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 28081 | 28219 | 138 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 28219 | 28220 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 28025 | 28206 | 181 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 28198 | 28198 | 0 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 28198 | 28206 | 8 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 28061 | 28062 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 28062 | 28063 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 28063 | 28063 | 0 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 28022 | 28064 | 42 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 27990 | 28065 | 75 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 28065 | 28212 | 147 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 28046 | 28047 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 28047 | 28048 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 28048 | 28048 | 0 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 28024 | 28049 | 25 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 27992 | 28050 | 58 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 28050 | 28214 | 164 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 28066 | 28212 | 146 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 28067 | 28211 | 144 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 28068 | 28211 | 143 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 28211 | 28212 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 28069 | 28212 | 143 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 28069 | 28070 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 28070 | 28071 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 28071 | 28207 | 136 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 28051 | 28214 | 163 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 28052 | 28213 | 161 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 28053 | 28213 | 160 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 28213 | 28214 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 28054 | 28214 | 160 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 28054 | 28055 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 28055 | 28056 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 28056 | 28207 | 151 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 28222 | 28223 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 28205 | 28223 | 18 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 28121 | 28205 | 84 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 28200 | 28205 | 5 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 28121 | 28200 | 79 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 28122 | 28123 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 28123 | 28124 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 28124 | 28200 | 76 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 28125 | 28126 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 28126 | 28200 | 74 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 28127 | 28128 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 28128 | 28200 | 72 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 28129 | 36095 | 7966 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 28129 | 28130 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 28130 | 28131 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 28131 | 28132 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 27993 | 28200 | 207 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 28100 | 28217 | 117 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 28101 | 28215 | 114 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 28102 | 28215 | 113 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 28215 | 28217 | 2 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 28103 | 28217 | 114 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 28103 | 28104 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 28104 | 28105 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 28105 | 28207 | 102 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 28082 | 28220 | 138 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 28083 | 28218 | 135 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 28084 | 28218 | 134 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 28218 | 28220 | 2 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 28085 | 28220 | 135 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 28085 | 28086 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 28086 | 28087 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 28087 | 28088 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 28088 | 28207 | 119 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 28089 | 28210 | 121 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 28210 | 34835 | 6625 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 28175 | 28209 | 34 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 28175 | 28176 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 28176 | 28177 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 28177 | 28208 | 31 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 28189 | 28207 | 18 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 28189 | 28190 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 28190 | 28208 | 18 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 28191 | 28208 | 17 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 28191 | 28191 | 0 |
| local_b4 | (unique, 0x10001593, 1) | ? | — | 27948 | 34834 | 6886 |
| local_b4 | (stack, 0xffffffffffffff4c, 1) | ? | — | 27783 | 27919 | 136 |
| local_b4 | (stack, 0xffffffffffffff4c, 1) | ? | — | 27919 | 27920 | 1 |
| local_b4 | (stack, 0xffffffffffffff4c, 1) | ? | — | 27920 | 27921 | 1 |
| local_b4 | (stack, 0xffffffffffffff4c, 1) | ? | — | 27921 | 27922 | 1 |
| local_b4 | (stack, 0xffffffffffffff4c, 1) | ? | — | 27922 | 27969 | 47 |
| local_b4 | (stack, 0xffffffffffffff4c, 1) | ? | — | 27923 | 27969 | 46 |
| local_b4 | (stack, 0xffffffffffffff4c, 1) | ? | — | 27924 | 27969 | 45 |
| local_b4 | (stack, 0xffffffffffffff4c, 1) | ? | — | 5497 | 27965 | 22468 |
| local_b4 | (stack, 0xffffffffffffff4c, 1) | ? | — | 5539 | 27966 | 22427 |
| local_b4 | (stack, 0xffffffffffffff4c, 1) | ? | — | 27965 | 27966 | 1 |
| local_b4 | (stack, 0xffffffffffffff4c, 1) | ? | — | 27926 | 27966 | 40 |
| local_b4 | (stack, 0xffffffffffffff4c, 1) | ? | — | 27926 | 27927 | 1 |
| local_b4 | (stack, 0xffffffffffffff4c, 1) | ? | — | 27927 | 27928 | 1 |
| local_b4 | (stack, 0xffffffffffffff4c, 1) | ? | — | 27928 | 27948 | 20 |
| local_b4 | (stack, 0xffffffffffffff4c, 1) | ? | — | 27929 | 34834 | 6905 |
| local_b4 | (stack, 0xffffffffffffff4c, 1) | ? | — | 27905 | 27970 | 65 |
| local_b4 | (stack, 0xffffffffffffff4c, 1) | ? | — | 27906 | 27970 | 64 |
| local_b4 | (stack, 0xffffffffffffff4c, 1) | ? | — | 27907 | 27970 | 63 |
| local_b4 | (stack, 0xffffffffffffff4c, 1) | ? | — | 27907 | 27908 | 1 |
| local_b4 | (stack, 0xffffffffffffff4c, 1) | ? | — | 27908 | 27909 | 1 |
| local_b4 | (stack, 0xffffffffffffff4c, 1) | ? | — | 27909 | 27910 | 1 |
| local_b4 | (stack, 0xffffffffffffff4c, 1) | ? | — | 5005 | 27967 | 22962 |
| local_b4 | (stack, 0xffffffffffffff4c, 1) | ? | — | 5047 | 27968 | 22921 |
| local_b4 | (stack, 0xffffffffffffff4c, 1) | ? | — | 27967 | 27968 | 1 |
| local_b4 | (stack, 0xffffffffffffff4c, 1) | ? | — | 27912 | 27968 | 56 |
| local_b4 | (stack, 0xffffffffffffff4c, 1) | ? | — | 27912 | 27913 | 1 |
| local_b4 | (stack, 0xffffffffffffff4c, 1) | ? | — | 27913 | 27914 | 1 |
| local_b4 | (stack, 0xffffffffffffff4c, 1) | ? | — | 27914 | 27950 | 36 |
| local_b4 | (stack, 0xffffffffffffff4c, 1) | ? | — | 27915 | 27950 | 35 |
| local_b4 | (stack, 0xffffffffffffff4c, 1) | ? | — | 27889 | 27890 | 1 |
| local_b4 | (stack, 0xffffffffffffff4c, 1) | ? | — | 27890 | 27891 | 1 |
| local_b4 | (stack, 0xffffffffffffff4c, 1) | ? | — | 27891 | 27892 | 1 |
| local_b4 | (stack, 0xffffffffffffff4c, 1) | ? | — | 4451 | 27971 | 23520 |
| local_b4 | (stack, 0xffffffffffffff4c, 1) | ? | — | 4493 | 27972 | 23479 |
| local_b4 | (stack, 0xffffffffffffff4c, 1) | ? | — | 27971 | 27972 | 1 |
| local_b4 | (stack, 0xffffffffffffff4c, 1) | ? | — | 27894 | 27972 | 78 |
| local_b4 | (stack, 0xffffffffffffff4c, 1) | ? | — | 27894 | 27895 | 1 |
| local_b4 | (stack, 0xffffffffffffff4c, 1) | ? | — | 27895 | 27948 | 53 |
| local_b4 | (stack, 0xffffffffffffff4c, 1) | ? | — | 27847 | 27848 | 1 |
| local_b4 | (stack, 0xffffffffffffff4c, 1) | ? | — | 27848 | 27849 | 1 |
| local_b4 | (stack, 0xffffffffffffff4c, 1) | ? | — | 27849 | 27850 | 1 |
| local_b4 | (stack, 0xffffffffffffff4c, 1) | ? | — | 27850 | 27851 | 1 |
| local_b4 | (stack, 0xffffffffffffff4c, 1) | ? | — | 27851 | 27852 | 1 |
| local_b4 | (stack, 0xffffffffffffff4c, 1) | ? | — | 27852 | 27853 | 1 |
| local_b4 | (stack, 0xffffffffffffff4c, 1) | ? | — | 27853 | 27854 | 1 |
| local_b4 | (stack, 0xffffffffffffff4c, 1) | ? | — | 27854 | 27855 | 1 |
| local_b4 | (stack, 0xffffffffffffff4c, 1) | ? | — | 27855 | 27856 | 1 |
| local_b4 | (stack, 0xffffffffffffff4c, 1) | ? | — | 27856 | 27948 | 92 |
| local_b4 | (stack, 0xffffffffffffff4c, 1) | ? | — | 27857 | 27951 | 94 |
| local_b4 | (stack, 0xffffffffffffff4c, 1) | ? | — | 2464 | 27840 | 25376 |
| local_b4 | (stack, 0xffffffffffffff4c, 1) | ? | — | 2472 | 27957 | 25485 |
| local_b4 | (stack, 0xffffffffffffff4c, 1) | ? | — | 27957 | 27958 | 1 |
| local_b4 | (stack, 0xffffffffffffff4c, 1) | ? | — | 1858 | 27822 | 25964 |
| local_b4 | (stack, 0xffffffffffffff4c, 1) | ? | — | 1866 | 27960 | 26094 |
| local_b4 | (stack, 0xffffffffffffff4c, 1) | ? | — | 27960 | 27961 | 1 |
| local_b4 | (stack, 0xffffffffffffff4c, 1) | ? | — | 27798 | 27799 | 1 |
| local_b4 | (stack, 0xffffffffffffff4c, 1) | ? | — | 27799 | 27973 | 174 |
| local_b4 | (stack, 0xffffffffffffff4c, 1) | ? | — | 27800 | 27973 | 173 |
| local_b4 | (stack, 0xffffffffffffff4c, 1) | ? | — | 27783 | 27784 | 1 |
| local_b4 | (stack, 0xffffffffffffff4c, 1) | ? | — | 27784 | 27974 | 190 |
| local_b4 | (stack, 0xffffffffffffff4c, 1) | ? | — | 27785 | 27974 | 189 |
| local_b4 | (stack, 0xffffffffffffff4c, 1) | ? | — | 27801 | 27973 | 172 |
| local_b4 | (stack, 0xffffffffffffff4c, 1) | ? | — | 27801 | 27802 | 1 |
| local_b4 | (stack, 0xffffffffffffff4c, 1) | ? | — | 27802 | 27803 | 1 |
| local_b4 | (stack, 0xffffffffffffff4c, 1) | ? | — | 27803 | 27804 | 1 |
| local_b4 | (stack, 0xffffffffffffff4c, 1) | ? | — | 27804 | 27805 | 1 |
| local_b4 | (stack, 0xffffffffffffff4c, 1) | ? | — | 27805 | 27806 | 1 |
| local_b4 | (stack, 0xffffffffffffff4c, 1) | ? | — | 27806 | 27953 | 147 |
| local_b4 | (stack, 0xffffffffffffff4c, 1) | ? | — | 27786 | 27974 | 188 |
| local_b4 | (stack, 0xffffffffffffff4c, 1) | ? | — | 27786 | 27787 | 1 |
| local_b4 | (stack, 0xffffffffffffff4c, 1) | ? | — | 27787 | 27788 | 1 |
| local_b4 | (stack, 0xffffffffffffff4c, 1) | ? | — | 27788 | 27789 | 1 |
| local_b4 | (stack, 0xffffffffffffff4c, 1) | ? | — | 27789 | 27790 | 1 |
| local_b4 | (stack, 0xffffffffffffff4c, 1) | ? | — | 27790 | 27791 | 1 |
| local_b4 | (stack, 0xffffffffffffff4c, 1) | ? | — | 27791 | 27955 | 164 |
| local_b4 | (stack, 0xffffffffffffff4c, 1) | ? | — | 27807 | 27953 | 146 |
| local_b4 | (stack, 0xffffffffffffff4c, 1) | ? | — | 27808 | 27952 | 144 |
| local_b4 | (stack, 0xffffffffffffff4c, 1) | ? | — | 27809 | 27952 | 143 |
| local_b4 | (stack, 0xffffffffffffff4c, 1) | ? | — | 27952 | 27953 | 1 |
| local_b4 | (stack, 0xffffffffffffff4c, 1) | ? | — | 27810 | 27953 | 143 |
| local_b4 | (stack, 0xffffffffffffff4c, 1) | ? | — | 27810 | 27811 | 1 |
| local_b4 | (stack, 0xffffffffffffff4c, 1) | ? | — | 27811 | 27812 | 1 |
| local_b4 | (stack, 0xffffffffffffff4c, 1) | ? | — | 27812 | 27948 | 136 |
| local_b4 | (stack, 0xffffffffffffff4c, 1) | ? | — | 27792 | 27955 | 163 |
| local_b4 | (stack, 0xffffffffffffff4c, 1) | ? | — | 27793 | 27954 | 161 |
| local_b4 | (stack, 0xffffffffffffff4c, 1) | ? | — | 27794 | 27954 | 160 |
| local_b4 | (stack, 0xffffffffffffff4c, 1) | ? | — | 27954 | 27955 | 1 |
| local_b4 | (stack, 0xffffffffffffff4c, 1) | ? | — | 27795 | 27955 | 160 |
| local_b4 | (stack, 0xffffffffffffff4c, 1) | ? | — | 27795 | 27796 | 1 |
| local_b4 | (stack, 0xffffffffffffff4c, 1) | ? | — | 27796 | 27797 | 1 |
| local_b4 | (stack, 0xffffffffffffff4c, 1) | ? | — | 27797 | 27948 | 151 |
| local_b4 | (stack, 0xffffffffffffff4c, 1) | ? | — | 27841 | 27958 | 117 |
| local_b4 | (stack, 0xffffffffffffff4c, 1) | ? | — | 27842 | 27956 | 114 |
| local_b4 | (stack, 0xffffffffffffff4c, 1) | ? | — | 27843 | 27956 | 113 |
| local_b4 | (stack, 0xffffffffffffff4c, 1) | ? | — | 27956 | 27958 | 2 |
| local_b4 | (stack, 0xffffffffffffff4c, 1) | ? | — | 27844 | 27958 | 114 |
| local_b4 | (stack, 0xffffffffffffff4c, 1) | ? | — | 27844 | 27845 | 1 |
| local_b4 | (stack, 0xffffffffffffff4c, 1) | ? | — | 27845 | 27846 | 1 |
| local_b4 | (stack, 0xffffffffffffff4c, 1) | ? | — | 27846 | 27948 | 102 |
| local_b4 | (stack, 0xffffffffffffff4c, 1) | ? | — | 27823 | 27961 | 138 |
| local_b4 | (stack, 0xffffffffffffff4c, 1) | ? | — | 27824 | 27959 | 135 |
| local_b4 | (stack, 0xffffffffffffff4c, 1) | ? | — | 27825 | 27959 | 134 |
| local_b4 | (stack, 0xffffffffffffff4c, 1) | ? | — | 27959 | 27961 | 2 |
| local_b4 | (stack, 0xffffffffffffff4c, 1) | ? | — | 27826 | 27961 | 135 |
| local_b4 | (stack, 0xffffffffffffff4c, 1) | ? | — | 27826 | 27827 | 1 |
| local_b4 | (stack, 0xffffffffffffff4c, 1) | ? | — | 27827 | 27828 | 1 |
| local_b4 | (stack, 0xffffffffffffff4c, 1) | ? | — | 27828 | 27829 | 1 |
| local_b4 | (stack, 0xffffffffffffff4c, 1) | ? | — | 27829 | 27948 | 119 |
| local_b4 | (stack, 0xffffffffffffff4c, 1) | ? | — | 27830 | 27951 | 121 |
| local_b4 | (stack, 0xffffffffffffff4c, 1) | ? | — | 27951 | 34834 | 6883 |
| local_b4 | (stack, 0xffffffffffffff4c, 1) | ? | — | 27916 | 27950 | 34 |
| local_b4 | (stack, 0xffffffffffffff4c, 1) | ? | — | 27916 | 27917 | 1 |
| local_b4 | (stack, 0xffffffffffffff4c, 1) | ? | — | 27917 | 27918 | 1 |
| local_b4 | (stack, 0xffffffffffffff4c, 1) | ? | — | 27918 | 27949 | 31 |
| local_b4 | (stack, 0xffffffffffffff4c, 1) | ? | — | 27930 | 27948 | 18 |
| local_b4 | (stack, 0xffffffffffffff4c, 1) | ? | — | 27930 | 27931 | 1 |
| local_b4 | (stack, 0xffffffffffffff4c, 1) | ? | — | 27931 | 27949 | 18 |
| local_b4 | (stack, 0xffffffffffffff4c, 1) | ? | — | 27932 | 27949 | 17 |
| local_b4 | (stack, 0xffffffffffffff4c, 1) | ? | — | 27932 | 27932 | 0 |
| local_b8 | (unique, 0x10001592, 1) | ? | — | 27736 | 34833 | 7097 |
| local_b8 | (stack, 0xffffffffffffff48, 1) | ? | — | 27601 | 27707 | 106 |
| local_b8 | (stack, 0xffffffffffffff48, 1) | ? | — | 27707 | 27708 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 1) | ? | — | 27708 | 27709 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 1) | ? | — | 27709 | 27710 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 1) | ? | — | 27710 | 27757 | 47 |
| local_b8 | (stack, 0xffffffffffffff48, 1) | ? | — | 27711 | 27757 | 46 |
| local_b8 | (stack, 0xffffffffffffff48, 1) | ? | — | 27712 | 27757 | 45 |
| local_b8 | (stack, 0xffffffffffffff48, 1) | ? | — | 27712 | 27753 | 41 |
| local_b8 | (stack, 0xffffffffffffff48, 1) | ? | — | 27713 | 27754 | 41 |
| local_b8 | (stack, 0xffffffffffffff48, 1) | ? | — | 27753 | 27754 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 1) | ? | — | 27714 | 27754 | 40 |
| local_b8 | (stack, 0xffffffffffffff48, 1) | ? | — | 27714 | 27715 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 1) | ? | — | 27715 | 27716 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 1) | ? | — | 27716 | 27736 | 20 |
| local_b8 | (stack, 0xffffffffffffff48, 1) | ? | — | 27717 | 34833 | 7116 |
| local_b8 | (stack, 0xffffffffffffff48, 1) | ? | — | 27693 | 27758 | 65 |
| local_b8 | (stack, 0xffffffffffffff48, 1) | ? | — | 27694 | 27758 | 64 |
| local_b8 | (stack, 0xffffffffffffff48, 1) | ? | — | 27695 | 27758 | 63 |
| local_b8 | (stack, 0xffffffffffffff48, 1) | ? | — | 27695 | 27696 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 1) | ? | — | 27696 | 27697 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 1) | ? | — | 27697 | 27698 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 1) | ? | — | 27698 | 27755 | 57 |
| local_b8 | (stack, 0xffffffffffffff48, 1) | ? | — | 27699 | 27756 | 57 |
| local_b8 | (stack, 0xffffffffffffff48, 1) | ? | — | 27755 | 27756 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 1) | ? | — | 27700 | 27756 | 56 |
| local_b8 | (stack, 0xffffffffffffff48, 1) | ? | — | 27700 | 27701 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 1) | ? | — | 27701 | 27702 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 1) | ? | — | 27702 | 27738 | 36 |
| local_b8 | (stack, 0xffffffffffffff48, 1) | ? | — | 27703 | 27738 | 35 |
| local_b8 | (stack, 0xffffffffffffff48, 1) | ? | — | 27677 | 27678 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 1) | ? | — | 27678 | 27679 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 1) | ? | — | 27679 | 27680 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 1) | ? | — | 27680 | 27759 | 79 |
| local_b8 | (stack, 0xffffffffffffff48, 1) | ? | — | 27681 | 27760 | 79 |
| local_b8 | (stack, 0xffffffffffffff48, 1) | ? | — | 27759 | 27760 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 1) | ? | — | 27682 | 27760 | 78 |
| local_b8 | (stack, 0xffffffffffffff48, 1) | ? | — | 27682 | 27683 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 1) | ? | — | 27683 | 27736 | 53 |
| local_b8 | (stack, 0xffffffffffffff48, 1) | ? | — | 27635 | 27636 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 1) | ? | — | 27636 | 27637 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 1) | ? | — | 27637 | 27638 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 1) | ? | — | 27638 | 27639 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 1) | ? | — | 27639 | 27640 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 1) | ? | — | 27640 | 27641 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 1) | ? | — | 27641 | 27642 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 1) | ? | — | 27642 | 27643 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 1) | ? | — | 27643 | 27644 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 1) | ? | — | 27644 | 27736 | 92 |
| local_b8 | (stack, 0xffffffffffffff48, 1) | ? | — | 27645 | 27739 | 94 |
| local_b8 | (stack, 0xffffffffffffff48, 1) | ? | — | 27619 | 27620 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 1) | ? | — | 27620 | 27621 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 1) | ? | — | 27621 | 27622 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 1) | ? | — | 27622 | 27623 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 1) | ? | — | 27623 | 27624 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 1) | ? | — | 27624 | 27625 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 1) | ? | — | 27625 | 27626 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 1) | ? | — | 27626 | 27627 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 1) | ? | — | 27627 | 27628 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 1) | ? | — | 27628 | 27745 | 117 |
| local_b8 | (stack, 0xffffffffffffff48, 1) | ? | — | 27745 | 27746 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 1) | ? | — | 27601 | 27602 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 1) | ? | — | 27602 | 27603 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 1) | ? | — | 27603 | 27604 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 1) | ? | — | 27604 | 27605 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 1) | ? | — | 27605 | 27606 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 1) | ? | — | 27606 | 27607 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 1) | ? | — | 27607 | 27608 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 1) | ? | — | 27608 | 27609 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 1) | ? | — | 27609 | 27610 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 1) | ? | — | 27610 | 27748 | 138 |
| local_b8 | (stack, 0xffffffffffffff48, 1) | ? | — | 27748 | 27749 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 1) | ? | — | 1309 | 27594 | 26285 |
| local_b8 | (stack, 0xffffffffffffff48, 1) | ? | — | 27594 | 27741 | 147 |
| local_b8 | (stack, 0xffffffffffffff48, 1) | ? | — | 693 | 27579 | 26886 |
| local_b8 | (stack, 0xffffffffffffff48, 1) | ? | — | 27579 | 27743 | 164 |
| local_b8 | (stack, 0xffffffffffffff48, 1) | ? | — | 27595 | 27741 | 146 |
| local_b8 | (stack, 0xffffffffffffff48, 1) | ? | — | 27596 | 27740 | 144 |
| local_b8 | (stack, 0xffffffffffffff48, 1) | ? | — | 27597 | 27740 | 143 |
| local_b8 | (stack, 0xffffffffffffff48, 1) | ? | — | 27740 | 27741 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 1) | ? | — | 27598 | 27741 | 143 |
| local_b8 | (stack, 0xffffffffffffff48, 1) | ? | — | 27598 | 27599 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 1) | ? | — | 27599 | 27600 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 1) | ? | — | 27600 | 27736 | 136 |
| local_b8 | (stack, 0xffffffffffffff48, 1) | ? | — | 27580 | 27743 | 163 |
| local_b8 | (stack, 0xffffffffffffff48, 1) | ? | — | 27581 | 27742 | 161 |
| local_b8 | (stack, 0xffffffffffffff48, 1) | ? | — | 27582 | 27742 | 160 |
| local_b8 | (stack, 0xffffffffffffff48, 1) | ? | — | 27742 | 27743 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 1) | ? | — | 27583 | 27743 | 160 |
| local_b8 | (stack, 0xffffffffffffff48, 1) | ? | — | 27583 | 27584 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 1) | ? | — | 27584 | 27585 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 1) | ? | — | 27585 | 27736 | 151 |
| local_b8 | (stack, 0xffffffffffffff48, 1) | ? | — | 27629 | 27746 | 117 |
| local_b8 | (stack, 0xffffffffffffff48, 1) | ? | — | 27630 | 27744 | 114 |
| local_b8 | (stack, 0xffffffffffffff48, 1) | ? | — | 27631 | 27744 | 113 |
| local_b8 | (stack, 0xffffffffffffff48, 1) | ? | — | 27744 | 27746 | 2 |
| local_b8 | (stack, 0xffffffffffffff48, 1) | ? | — | 27632 | 27746 | 114 |
| local_b8 | (stack, 0xffffffffffffff48, 1) | ? | — | 27632 | 27633 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 1) | ? | — | 27633 | 27634 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 1) | ? | — | 27634 | 27736 | 102 |
| local_b8 | (stack, 0xffffffffffffff48, 1) | ? | — | 27611 | 27749 | 138 |
| local_b8 | (stack, 0xffffffffffffff48, 1) | ? | — | 27612 | 27747 | 135 |
| local_b8 | (stack, 0xffffffffffffff48, 1) | ? | — | 27613 | 27747 | 134 |
| local_b8 | (stack, 0xffffffffffffff48, 1) | ? | — | 27747 | 27749 | 2 |
| local_b8 | (stack, 0xffffffffffffff48, 1) | ? | — | 27614 | 27749 | 135 |
| local_b8 | (stack, 0xffffffffffffff48, 1) | ? | — | 27614 | 27615 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 1) | ? | — | 27615 | 27616 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 1) | ? | — | 27616 | 27617 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 1) | ? | — | 27617 | 27736 | 119 |
| local_b8 | (stack, 0xffffffffffffff48, 1) | ? | — | 27618 | 27739 | 121 |
| local_b8 | (stack, 0xffffffffffffff48, 1) | ? | — | 27739 | 34833 | 7094 |
| local_b8 | (stack, 0xffffffffffffff48, 1) | ? | — | 27704 | 27738 | 34 |
| local_b8 | (stack, 0xffffffffffffff48, 1) | ? | — | 27704 | 27705 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 1) | ? | — | 27705 | 27706 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 1) | ? | — | 27706 | 27737 | 31 |
| local_b8 | (stack, 0xffffffffffffff48, 1) | ? | — | 27718 | 27736 | 18 |
| local_b8 | (stack, 0xffffffffffffff48, 1) | ? | — | 27718 | 27719 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 1) | ? | — | 27719 | 27737 | 18 |
| local_b8 | (stack, 0xffffffffffffff48, 1) | ? | — | 27720 | 27737 | 17 |
| local_b8 | (stack, 0xffffffffffffff48, 1) | ? | — | 27720 | 27720 | 0 |
| local_bc | (unique, 0x1000158e, 4) | ? | — | 27524 | 34832 | 7308 |
| local_bc | (register, 0x5000, 4) | ? | — | 2466 | 27533 | 25067 |
| local_bc | (register, 0x5000, 4) | ? | — | 1860 | 27536 | 25676 |
| local_bc | (register, 0x5000, 4) | ? | — | 1327 | 27529 | 26202 |
| local_bc | (register, 0x5000, 4) | ? | — | 711 | 27531 | 26820 |
| local_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 27423 | 27495 | 72 |
| local_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 27495 | 27496 | 1 |
| local_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 27496 | 27497 | 1 |
| local_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 27497 | 27498 | 1 |
| local_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 27498 | 27545 | 47 |
| local_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 27499 | 27545 | 46 |
| local_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 27500 | 27545 | 45 |
| local_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 27500 | 27541 | 41 |
| local_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 27501 | 27542 | 41 |
| local_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 27541 | 27542 | 1 |
| local_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 27502 | 27542 | 40 |
| local_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 27502 | 27503 | 1 |
| local_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 27503 | 27504 | 1 |
| local_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 27504 | 27524 | 20 |
| local_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 27505 | 34832 | 7327 |
| local_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 27481 | 27546 | 65 |
| local_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 27482 | 27546 | 64 |
| local_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 27483 | 27546 | 63 |
| local_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 27483 | 27484 | 1 |
| local_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 27484 | 27485 | 1 |
| local_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 27485 | 27486 | 1 |
| local_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 27486 | 27543 | 57 |
| local_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 27487 | 27544 | 57 |
| local_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 27543 | 27544 | 1 |
| local_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 27488 | 27544 | 56 |
| local_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 27488 | 27489 | 1 |
| local_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 27489 | 27490 | 1 |
| local_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 27490 | 27526 | 36 |
| local_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 27491 | 27526 | 35 |
| local_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 27465 | 27466 | 1 |
| local_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 27466 | 27467 | 1 |
| local_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 27467 | 27468 | 1 |
| local_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 27468 | 27547 | 79 |
| local_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 27469 | 27548 | 79 |
| local_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 27547 | 27548 | 1 |
| local_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 27470 | 27548 | 78 |
| local_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 27470 | 27471 | 1 |
| local_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 27471 | 27524 | 53 |
| local_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 27423 | 27424 | 1 |
| local_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 27424 | 27425 | 1 |
| local_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 27425 | 27426 | 1 |
| local_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 27426 | 27427 | 1 |
| local_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 27427 | 27428 | 1 |
| local_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 27428 | 27429 | 1 |
| local_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 27429 | 27430 | 1 |
| local_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 27430 | 27431 | 1 |
| local_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 27431 | 27432 | 1 |
| local_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 27432 | 27524 | 92 |
| local_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 27433 | 27527 | 94 |
| local_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 27533 | 27534 | 1 |
| local_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 27536 | 27537 | 1 |
| local_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 27383 | 27529 | 146 |
| local_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 27384 | 27528 | 144 |
| local_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 27385 | 27528 | 143 |
| local_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 1614 | 27529 | 25915 |
| local_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 27386 | 27529 | 143 |
| local_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 27386 | 27387 | 1 |
| local_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 27387 | 27388 | 1 |
| local_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 27388 | 27524 | 136 |
| local_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 27368 | 27531 | 163 |
| local_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 27369 | 27530 | 161 |
| local_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 27370 | 27530 | 160 |
| local_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 1090 | 27531 | 26441 |
| local_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 27371 | 27531 | 160 |
| local_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 27371 | 27372 | 1 |
| local_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 27372 | 27373 | 1 |
| local_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 27373 | 27524 | 151 |
| local_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 27417 | 27534 | 117 |
| local_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 27418 | 27532 | 114 |
| local_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 27419 | 27532 | 113 |
| local_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 2731 | 27534 | 24803 |
| local_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 27420 | 27534 | 114 |
| local_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 27420 | 27421 | 1 |
| local_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 27421 | 27422 | 1 |
| local_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 27422 | 27524 | 102 |
| local_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 27399 | 27537 | 138 |
| local_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 27400 | 27535 | 135 |
| local_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 27401 | 27535 | 134 |
| local_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 2227 | 27537 | 25310 |
| local_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 27402 | 27537 | 135 |
| local_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 27402 | 27403 | 1 |
| local_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 27403 | 27404 | 1 |
| local_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 27404 | 27405 | 1 |
| local_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 27405 | 27524 | 119 |
| local_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 27406 | 27527 | 121 |
| local_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 27527 | 34832 | 7305 |
| local_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 27492 | 27526 | 34 |
| local_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 27492 | 27493 | 1 |
| local_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 27493 | 27494 | 1 |
| local_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 27494 | 27525 | 31 |
| local_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 27506 | 27524 | 18 |
| local_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 27506 | 27507 | 1 |
| local_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 27507 | 27525 | 18 |
| local_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 27508 | 27525 | 17 |
| local_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 27508 | 27508 | 0 |
| local_a0 | (unique, 0x100015a0, 4) | ? | — | 28634 | 34837 | 6203 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| MovieCamMode | typedef Int32 sdword | 1 |
| this | CCamera * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar6 | bool | (register, 0x4000, 1) |
| bVar6 | bool | (register, 0x4000, 1) |
| bVar6 | bool | (register, 0x4000, 1) |
| bVar6 | bool | (register, 0x4000, 1) |
| bVar6 | bool | (register, 0x4000, 1) |
| bVar6 | bool | (register, 0x4000, 1) |
| bVar6 | bool | (register, 0x4000, 1) |
| bVar6 | bool | (register, 0x4000, 1) |
| bVar6 | bool | (register, 0x4000, 1) |
| bVar6 | bool | (register, 0x4000, 1) |
| bVar6 | bool | (register, 0x4000, 1) |
| bVar6 | bool | (register, 0x4000, 1) |
| bVar6 | bool | (register, 0x4000, 1) |
| bVar6 | bool | (register, 0x4000, 1) |
| bVar6 | bool | (register, 0x4000, 1) |
| bVar6 | bool | (register, 0x4000, 1) |
| bVar6 | bool | (register, 0x4000, 1) |
| bVar6 | bool | (register, 0x4000, 1) |
| bVar6 | bool | (register, 0x4000, 1) |
| bVar6 | bool | (register, 0x4000, 1) |
| bVar6 | bool | (register, 0x4000, 1) |
| bVar6 | bool | (register, 0x4000, 1) |
| bVar6 | bool | (register, 0x4000, 1) |
| bVar6 | bool | (register, 0x4000, 1) |
| bVar6 | bool | (register, 0x4000, 1) |
| bVar6 | bool | (register, 0x4000, 1) |
| bVar6 | bool | (register, 0x4000, 1) |
| bVar6 | bool | (register, 0x4000, 1) |
| bVar6 | bool | (register, 0x4000, 1) |
| bVar6 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_b0 | (unique, 0x10001594, 8) | 0x5beecc | MULTIEQUAL@0x5bef64 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x5bd880 | INDIRECT@0x5bd898 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x5bd8c4 | MULTIEQUAL@0x5bd8d0 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x5bd8d0 | INDIRECT@0x5bd8d4 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x5bda64 | MULTIEQUAL@0x5bda70 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x5bda70 | INDIRECT@0x5bda74 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x5bdd1c | MULTIEQUAL@0x5bdd28 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x5bdd28 | INDIRECT@0x5bdd2c |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x5be2c8 | MULTIEQUAL@0x5becf4 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x5be3cc | MULTIEQUAL@0x5bedf8 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x5be654 | INDIRECT@0x5be654 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x5be848 | MULTIEQUAL@0x5be860, MULTIEQUAL@0x5be860 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x5be860 | INDIRECT@0x5be864 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x5be94c | MULTIEQUAL@0x5be964, MULTIEQUAL@0x5be964 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x5be964 | INDIRECT@0x5be968 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x5be9f8 | MULTIEQUAL@0x5be9fc |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x5be9fc | MULTIEQUAL@0x5bea28 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x5bea28 | INDIRECT@0x5bea68, MULTIEQUAL@0x5bea48, MULTIEQUAL@0x5bea48, MULTIEQUAL@0x5bea48 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x5bea48 | MULTIEQUAL@0x5bea28 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x5bece0 | MULTIEQUAL@0x5be2c8, MULTIEQUAL@0x5becf4 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x5becf4 | INDIRECT@0x5becf8 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x5bede4 | MULTIEQUAL@0x5be3cc, MULTIEQUAL@0x5bedf8 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x5bedf8 | INDIRECT@0x5bedfc |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x5bee98 | MULTIEQUAL@0x5beecc |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x5beef0 | INDIRECT@0x5bef10 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x5bef64 | INDIRECT@0x5bef84 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x5befa0 | INDIRECT@0x5befcc |
| local_b4 | (unique, 0x10001593, 1) | 0x5beecc | MULTIEQUAL@0x5bef64 |
| local_b4 | (stack, 0xffffffffffffff4c, 1) | 0x5bd880 | INDIRECT@0x5bd898 |
| local_b4 | (stack, 0xffffffffffffff4c, 1) | 0x5bd8c4 | MULTIEQUAL@0x5bd8d0 |
| local_b4 | (stack, 0xffffffffffffff4c, 1) | 0x5bd8d0 | INDIRECT@0x5bd8d4 |
| local_b4 | (stack, 0xffffffffffffff4c, 1) | 0x5bd9c0 | INDIRECT@0x5bd9c4 |
| local_b4 | (stack, 0xffffffffffffff4c, 1) | 0x5bda64 | MULTIEQUAL@0x5bda70 |
| local_b4 | (stack, 0xffffffffffffff4c, 1) | 0x5bda70 | INDIRECT@0x5bda74 |
| local_b4 | (stack, 0xffffffffffffff4c, 1) | 0x5bdd1c | MULTIEQUAL@0x5bdd28 |
| local_b4 | (stack, 0xffffffffffffff4c, 1) | 0x5bdd28 | INDIRECT@0x5bdd2c |
| local_b4 | (stack, 0xffffffffffffff4c, 1) | 0x5be2c8 | MULTIEQUAL@0x5becf4 |
| local_b4 | (stack, 0xffffffffffffff4c, 1) | 0x5be3cc | MULTIEQUAL@0x5bedf8 |
| local_b4 | (stack, 0xffffffffffffff4c, 1) | 0x5be660 | INDIRECT@0x5be66c |
| local_b4 | (stack, 0xffffffffffffff4c, 1) | 0x5be728 | INDIRECT@0x5be734 |
| local_b4 | (stack, 0xffffffffffffff4c, 1) | 0x5be848 | MULTIEQUAL@0x5be860, MULTIEQUAL@0x5be860 |
| local_b4 | (stack, 0xffffffffffffff4c, 1) | 0x5be860 | INDIRECT@0x5be864 |
| local_b4 | (stack, 0xffffffffffffff4c, 1) | 0x5be94c | MULTIEQUAL@0x5be964, MULTIEQUAL@0x5be964 |
| local_b4 | (stack, 0xffffffffffffff4c, 1) | 0x5be964 | INDIRECT@0x5be968 |
| local_b4 | (stack, 0xffffffffffffff4c, 1) | 0x5bece0 | MULTIEQUAL@0x5be2c8, MULTIEQUAL@0x5becf4 |
| local_b4 | (stack, 0xffffffffffffff4c, 1) | 0x5becf4 | INDIRECT@0x5becf8 |
| local_b4 | (stack, 0xffffffffffffff4c, 1) | 0x5bede4 | MULTIEQUAL@0x5be3cc, MULTIEQUAL@0x5bedf8 |
| local_b4 | (stack, 0xffffffffffffff4c, 1) | 0x5bedf8 | INDIRECT@0x5bedfc |
| local_b4 | (stack, 0xffffffffffffff4c, 1) | 0x5bee98 | MULTIEQUAL@0x5beecc |
| local_b4 | (stack, 0xffffffffffffff4c, 1) | 0x5beef0 | INDIRECT@0x5bef10 |
| local_b4 | (stack, 0xffffffffffffff4c, 1) | 0x5bef64 | INDIRECT@0x5bef84 |
| local_b4 | (stack, 0xffffffffffffff4c, 1) | 0x5befa0 | INDIRECT@0x5befcc |
| local_b8 | (unique, 0x10001592, 1) | 0x5beecc | MULTIEQUAL@0x5bef64 |
| local_b8 | (stack, 0xffffffffffffff48, 1) | 0x5bd880 | INDIRECT@0x5bd898 |
| local_b8 | (stack, 0xffffffffffffff48, 1) | 0x5bd8c4 | MULTIEQUAL@0x5bd8d0 |
| local_b8 | (stack, 0xffffffffffffff48, 1) | 0x5bd8d0 | INDIRECT@0x5bd8d4 |
| local_b8 | (stack, 0xffffffffffffff48, 1) | 0x5bd9c0 | INDIRECT@0x5bd9c4 |
| local_b8 | (stack, 0xffffffffffffff48, 1) | 0x5bda64 | MULTIEQUAL@0x5bda70 |
| local_b8 | (stack, 0xffffffffffffff48, 1) | 0x5bda70 | INDIRECT@0x5bda74 |
| local_b8 | (stack, 0xffffffffffffff48, 1) | 0x5bdd1c | MULTIEQUAL@0x5bdd28 |
| local_b8 | (stack, 0xffffffffffffff48, 1) | 0x5bdd28 | INDIRECT@0x5bdd2c |
| local_b8 | (stack, 0xffffffffffffff48, 1) | 0x5be2c8 | MULTIEQUAL@0x5becf4 |
| local_b8 | (stack, 0xffffffffffffff48, 1) | 0x5be3cc | MULTIEQUAL@0x5bedf8 |
| local_b8 | (stack, 0xffffffffffffff48, 1) | 0x5be848 | MULTIEQUAL@0x5be860, MULTIEQUAL@0x5be860 |
| local_b8 | (stack, 0xffffffffffffff48, 1) | 0x5be860 | INDIRECT@0x5be864 |
| local_b8 | (stack, 0xffffffffffffff48, 1) | 0x5be94c | MULTIEQUAL@0x5be964, MULTIEQUAL@0x5be964 |
| local_b8 | (stack, 0xffffffffffffff48, 1) | 0x5be964 | INDIRECT@0x5be968 |
| local_b8 | (stack, 0xffffffffffffff48, 1) | 0x5bece0 | MULTIEQUAL@0x5be2c8, MULTIEQUAL@0x5becf4 |
| local_b8 | (stack, 0xffffffffffffff48, 1) | 0x5becf4 | INDIRECT@0x5becf8 |
| local_b8 | (stack, 0xffffffffffffff48, 1) | 0x5bede4 | MULTIEQUAL@0x5be3cc, MULTIEQUAL@0x5bedf8 |
| local_b8 | (stack, 0xffffffffffffff48, 1) | 0x5bedf8 | INDIRECT@0x5bedfc |
| local_b8 | (stack, 0xffffffffffffff48, 1) | 0x5bee98 | MULTIEQUAL@0x5beecc |
| local_b8 | (stack, 0xffffffffffffff48, 1) | 0x5beef0 | INDIRECT@0x5bef10 |
| local_b8 | (stack, 0xffffffffffffff48, 1) | 0x5bef64 | INDIRECT@0x5bef84 |
| local_b8 | (stack, 0xffffffffffffff48, 1) | 0x5befa0 | INDIRECT@0x5befcc |
| local_bc | (unique, 0x1000158e, 4) | 0x5beecc | MULTIEQUAL@0x5bef64 |
| local_bc | (stack, 0xffffffffffffff44, 4) | 0x5bd880 | INDIRECT@0x5bd898 |
| local_bc | (stack, 0xffffffffffffff44, 4) | 0x5bd8c4 | MULTIEQUAL@0x5bd8d0 |
| local_bc | (stack, 0xffffffffffffff44, 4) | 0x5bd8d0 | INDIRECT@0x5bd8d4 |
| local_bc | (stack, 0xffffffffffffff44, 4) | 0x5bd9c0 | INDIRECT@0x5bd9c4 |
| local_bc | (stack, 0xffffffffffffff44, 4) | 0x5bda64 | MULTIEQUAL@0x5bda70 |
| local_bc | (stack, 0xffffffffffffff44, 4) | 0x5bda70 | INDIRECT@0x5bda74 |
| local_bc | (stack, 0xffffffffffffff44, 4) | 0x5bdd1c | MULTIEQUAL@0x5bdd28 |
| local_bc | (stack, 0xffffffffffffff44, 4) | 0x5bdd28 | INDIRECT@0x5bdd2c |
| local_bc | (stack, 0xffffffffffffff44, 4) | 0x5be2c8 | MULTIEQUAL@0x5becf4 |
| local_bc | (stack, 0xffffffffffffff44, 4) | 0x5be3cc | MULTIEQUAL@0x5bedf8 |
| local_bc | (stack, 0xffffffffffffff44, 4) | 0x5be848 | FLOAT_ADD@0x5be850, MULTIEQUAL@0x5be860, MULTIEQUAL@0x5be860 |
| local_bc | (stack, 0xffffffffffffff44, 4) | 0x5be860 | INDIRECT@0x5be864 |
| local_bc | (stack, 0xffffffffffffff44, 4) | 0x5be94c | FLOAT_ADD@0x5be954, MULTIEQUAL@0x5be964, MULTIEQUAL@0x5be964 |
| local_bc | (stack, 0xffffffffffffff44, 4) | 0x5be964 | INDIRECT@0x5be968 |
| local_bc | (stack, 0xffffffffffffff44, 4) | 0x5bece0 | FLOAT_ADD@0x5bece8, MULTIEQUAL@0x5be2c8, MULTIEQUAL@0x5becf4 |
| local_bc | (stack, 0xffffffffffffff44, 4) | 0x5becf4 | INDIRECT@0x5becf8 |
| local_bc | (stack, 0xffffffffffffff44, 4) | 0x5bede4 | FLOAT_ADD@0x5bedec, MULTIEQUAL@0x5be3cc, MULTIEQUAL@0x5bedf8 |
| local_bc | (stack, 0xffffffffffffff44, 4) | 0x5bedf8 | INDIRECT@0x5bedfc |
| local_bc | (stack, 0xffffffffffffff44, 4) | 0x5bee98 | MULTIEQUAL@0x5beecc |
| local_bc | (stack, 0xffffffffffffff44, 4) | 0x5beef0 | INDIRECT@0x5bef10 |
| local_bc | (stack, 0xffffffffffffff44, 4) | 0x5bef64 | INDIRECT@0x5bef84 |
| local_bc | (stack, 0xffffffffffffff44, 4) | 0x5befa0 | INDIRECT@0x5befcc |
| local_a0 | (unique, 0x100015a0, 4) | 0x5beecc | MULTIEQUAL@0x5bef64 |
| local_a0 | (register, 0x5000, 4) | 0x5befdc | FLOAT_LESSEQUAL@0x5befe0 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | 0x5bd880 | INDIRECT@0x5bd898, CALL@0x5bd898 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | 0x5bd8c4 | MULTIEQUAL@0x5bd8d0 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | 0x5bd8d0 | INDIRECT@0x5bd8d4 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | 0x5bda64 | MULTIEQUAL@0x5bda70 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | 0x5bda70 | INDIRECT@0x5bda74 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | 0x5bdd1c | MULTIEQUAL@0x5bdd28 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | 0x5bdd28 | INDIRECT@0x5bdd2c |
| local_a0 | (stack, 0xffffffffffffff60, 4) | 0x5bdde8 | MULTIEQUAL@0x5bde28 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | 0x5bde28 | INDIRECT@0x5bde68, MULTIEQUAL@0x5bde48, MULTIEQUAL@0x5bde48, MULTIEQUAL@0x5bde48 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | 0x5bde48 | MULTIEQUAL@0x5bde28 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | 0x5be2c8 | MULTIEQUAL@0x5becf4 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | 0x5be3cc | MULTIEQUAL@0x5bedf8 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | 0x5be5e8 | INDIRECT@0x5be5f4 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | 0x5be654 | INDIRECT@0x5be654 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | 0x5be660 | INDIRECT@0x5be66c |
| local_a0 | (stack, 0xffffffffffffff60, 4) | 0x5be728 | INDIRECT@0x5be734 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | 0x5be848 | MULTIEQUAL@0x5be860, MULTIEQUAL@0x5be860 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | 0x5be860 | INDIRECT@0x5be864 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | 0x5be94c | MULTIEQUAL@0x5be964, MULTIEQUAL@0x5be964 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | 0x5be964 | INDIRECT@0x5be968 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | 0x5be9f8 | MULTIEQUAL@0x5be9fc |
| local_a0 | (stack, 0xffffffffffffff60, 4) | 0x5be9fc | MULTIEQUAL@0x5bea28 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | 0x5bea28 | INDIRECT@0x5bea68, MULTIEQUAL@0x5bea48, MULTIEQUAL@0x5bea48, MULTIEQUAL@0x5bea48 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | 0x5bea48 | MULTIEQUAL@0x5bea28 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | 0x5bece0 | MULTIEQUAL@0x5be2c8, MULTIEQUAL@0x5becf4 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | 0x5becf4 | INDIRECT@0x5becf8 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | 0x5bede4 | MULTIEQUAL@0x5be3cc, MULTIEQUAL@0x5bedf8 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | 0x5bedf8 | INDIRECT@0x5bedfc |
| local_a0 | (stack, 0xffffffffffffff60, 4) | 0x5bee98 | MULTIEQUAL@0x5beecc |
| local_a0 | (stack, 0xffffffffffffff60, 4) | 0x5beef0 | STORE@0x5bef0c, INDIRECT@0x5bef10 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | 0x5bef64 | STORE@0x5bef80, INDIRECT@0x5bef84 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | 0x5befa0 | INDIRECT@0x5befcc |
| bVar6 | (register, 0x4000, 1) | 0x5beff4 | COPY@0x5bf01c |
| pCVar8 | (register, 0x4008, 8) | 0x5be5e8 | CALL@0x5be5f4 |
| pCVar10 | (register, 0x4000, 8) | 0x5bee98 | PTRSUB@0x5beea8, PTRSUB@0x5beea8, PTRSUB@0x5beeac |
| pCVar9 | (register, 0x4008, 8) | 0x5be654 | CAST@0x5be654 |
| IVar12 | (register, 0x4010, 2) | 0x5be654 | CALL@0x5be654 |
| IVar12 | (register, 0x4010, 2) | 0x5be5e8 | CALL@0x5be5f4 |
| puVar2 | (unique, 0x3b500, 8) | 0x5bea94 | CAST@0x5bea98 |
| puVar2 | (unique, 0x3b500, 8) | 0x5beab4 | PTRADD@0x5beab8 |
| puVar2 | (unique, 0x3b500, 8) | 0x5bead8 | CAST@0x5beadc, PTRADD@0x5beadc, PTRADD@0x5beae0 |
| puVar2 | (unique, 0x3b500, 8) | 0x5bebd8 | CAST@0x5bebdc, PTRADD@0x5bebf4, PTRADD@0x5bec04 |
| puVar2 | (unique, 0x3b500, 8) | 0x5bdea8 | CAST@0x5bdeac |
| puVar2 | (unique, 0x3b500, 8) | 0x5bdec8 | PTRADD@0x5bdecc |
| pCVar1 | (unique, 0x3b500, 8) | 0x5bd758 | PTRSUB@0x5bd75c, PTRSUB@0x5bd768, PTRSUB@0x5bd774 |
| pCVar1 | (unique, 0x3b500, 8) | 0x5bd79c | PTRSUB@0x5bd7b8 |
| lVar4 | (unique, 0x10000992, 8) | 0x5bde28 | INT_ADD@0x5bde1c, PTRADD@0x5bde38, PTRADD@0x5bde74, INT_ADD@0x5bde94, INT_ADD@0x5bde98,... |
| lVar4 | (unique, 0x100009a2, 8) | 0x5bea28 | INT_ADD@0x5bea20, PTRADD@0x5bea38, INT_ADD@0x5bea78, INT_ADD@0x5bea80, INT_ADD@0x5bea84... |
| puVar3 | (unique, 0x3b500, 8) | 0x5bec20 | CAST@0x5bec24 |
| puVar3 | (unique, 0x3b500, 8) | 0x5bdeec | CAST@0x5bdef0, PTRADD@0x5bdef0, PTRADD@0x5bdef4 |
| fVar22 | (register, 0x5160, 4) | 0x5bee98 | FLOAT_LESS@0x5bee9c |
| fVar21 | (register, 0x5000, 4) | 0x5be3cc | COPY@0x5be3d0 |
| fVar21 | (register, 0x5000, 4) | 0x5be2c8 | COPY@0x5be2cc |
| fVar21 | (register, 0x5100, 4) | 0x5be94c | FLOAT_ADD@0x5be954 |
| fVar21 | (register, 0x5100, 4) | 0x5bede4 | FLOAT_ADD@0x5bedec |
| fVar21 | (register, 0x5100, 4) | 0x5bece0 | FLOAT_ADD@0x5bece8 |
| fVar21 | (register, 0x5120, 4) | 0x5be848 | FLOAT_ADD@0x5be850 |
| fVar21 | (register, 0x5120, 4) | 0x5bee98 | FLOAT_SUB@0x5beeb0 |
| RVar24 | (register, 0x5140, 4) | 0x5bee98 | FLOAT_SUB@0x5beeb4 |
| fVar23 | (register, 0x5000, 4) | 0x5bee98 | FLOAT_LESS@0x5bee9c |
| RVar26 | (register, 0x5180, 4) | 0x5bee98 | FLOAT_SUB@0x5beeb0 |
| lVar16 | (unique, 0x1000098a, 8) | 0x5bde28 | INT_ADD@0x5bde14 |
| lVar16 | (unique, 0x1000099a, 8) | 0x5bea28 | INT_ADD@0x5bea14 |
| iVar18 | (register, 0x40a8, 4) | 0x5bea28 | INT_ADD@0x5bea50 |
| iVar18 | (register, 0x40b0, 4) | 0x5bde28 | INT_ADD@0x5bde50 |
| uVar17 | (register, 0x4048, 8) | 0x5befdc | PTRADD@0x5be62c |
| fVar20 | (register, 0x5000, 4) | 0x5be728 | FLOAT_ADD@0x5be728 |
| fVar20 | (register, 0x5000, 4) | 0x5be660 | FLOAT_ADD@0x5be660 |
| fVar20 | (register, 0x5000, 4) | 0x5beecc | FLOAT_LESS@0x5beecc |
| fVar20 | (register, 0x5000, 4) | 0x5bdd1c | FLOAT_ADD@0x5bdd20 |
| fVar20 | (register, 0x5000, 4) | 0x5bda64 | FLOAT_ADD@0x5bda68 |
| fVar20 | (register, 0x5000, 4) | 0x5bd8c4 | FLOAT_ADD@0x5bd8c8 |
| fVar20 | (register, 0x5100, 4) | 0x5bee98 | FLOAT_SUB@0x5beeb4 |
| local_c8 | (unique, 0x10001582, 4) | 0x5beecc | MULTIEQUAL@0x5bef64 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | 0x5bee98 | MULTIEQUAL@0x5beecc |
| local_c8 | (stack, 0xffffffffffffff38, 4) | 0x5beef0 | INDIRECT@0x5bef10 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | 0x5bef64 | INDIRECT@0x5bef84 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | 0x5befa0 | INDIRECT@0x5befcc |

### SSA Def-Use Graph

Nodes: 1092 | Edges: 2735

## Decompiler AST

Nodes: 9783 | Edges: 9782

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5bd64c | — |
| block_1 | BlockNode | B1 | 0x5be638 | — |
| block_2 | BlockNode | B2 | 0x5be5b4 | — |
| block_3 | BlockNode | B3 | 0x5beff4 | — |
| block_4 | BlockNode | B4 | 0x5be5d8 | — |
| block_5 | BlockNode | B5 | 0x5be57c | — |
| block_6 | BlockNode | B6 | 0x5beff4 | — |
| block_7 | BlockNode | B7 | 0x5be5a0 | — |
| block_8 | BlockNode | B8 | 0x5be544 | — |
| block_9 | BlockNode | B9 | 0x5beff4 | — |
| block_10 | BlockNode | B10 | 0x5be568 | — |
| block_11 | BlockNode | B11 | 0x5bd6a0 | — |
| block_12 | BlockNode | B12 | 0x5be50c | — |
| block_13 | BlockNode | B13 | 0x5beff4 | — |
| block_14 | BlockNode | B14 | 0x5be530 | — |
| block_15 | BlockNode | B15 | 0x5be4d4 | — |
| block_16 | BlockNode | B16 | 0x5beff4 | — |
| block_17 | BlockNode | B17 | 0x5be4f8 | — |
| block_18 | BlockNode | B18 | 0x5be49c | — |
| block_19 | BlockNode | B19 | 0x5beff4 | — |
| block_20 | BlockNode | B20 | 0x5be4c0 | — |
| block_21 | BlockNode | B21 | 0x5be464 | — |
| block_22 | BlockNode | B22 | 0x5beff4 | — |
| block_23 | BlockNode | B23 | 0x5be488 | — |
| block_24 | BlockNode | B24 | 0x5be5e8 | — |
| block_25 | BlockNode | B25 | 0x5be41c | — |
| block_26 | BlockNode | B26 | 0x5be724 | — |
| block_27 | BlockNode | B27 | 0x5be440 | — |
| block_28 | BlockNode | B28 | 0x5be45c | — |
| block_29 | BlockNode | B29 | 0x5be728 | — |
| block_30 | BlockNode | B30 | 0x5be8f0 | — |
| block_31 | BlockNode | B31 | 0x5be90c | — |
| block_32 | BlockNode | B32 | 0x5be928 | — |
| block_33 | BlockNode | B33 | 0x5be948 | — |
| block_34 | BlockNode | B34 | 0x5be94c | — |
| block_35 | BlockNode | B35 | 0x5be960 | — |
| block_36 | BlockNode | B36 | 0x5be7d4 | — |
| block_37 | BlockNode | B37 | 0x5be7e0 | — |
| block_38 | BlockNode | B38 | 0x5be964 | — |
| block_39 | BlockNode | B39 | 0x5beff4 | — |
| block_40 | BlockNode | B40 | 0x5be9a8 | — |
| block_41 | BlockNode | B41 | 0x5beff4 | — |
| block_42 | BlockNode | B42 | 0x5be9e8 | — |
| block_43 | BlockNode | B43 | 0x5beff4 | — |
| block_44 | BlockNode | B44 | 0x5be3d4 | — |
| block_45 | BlockNode | B45 | 0x5be65c | — |
| block_46 | BlockNode | B46 | 0x5be3f8 | — |
| block_47 | BlockNode | B47 | 0x5be414 | — |
| block_48 | BlockNode | B48 | 0x5be660 | — |
| block_49 | BlockNode | B49 | 0x5be7ec | — |
| block_50 | BlockNode | B50 | 0x5be808 | — |
| block_51 | BlockNode | B51 | 0x5be824 | — |
| block_52 | BlockNode | B52 | 0x5be844 | — |
| block_53 | BlockNode | B53 | 0x5be848 | — |
| block_54 | BlockNode | B54 | 0x5be85c | — |
| block_55 | BlockNode | B55 | 0x5be70c | — |
| block_56 | BlockNode | B56 | 0x5be718 | — |
| block_57 | BlockNode | B57 | 0x5be860 | — |
| block_58 | BlockNode | B58 | 0x5beff4 | — |
| block_59 | BlockNode | B59 | 0x5be8a4 | — |
| block_60 | BlockNode | B60 | 0x5beff4 | — |
| block_61 | BlockNode | B61 | 0x5be8e4 | — |
| block_62 | BlockNode | B62 | 0x5beff4 | — |
| block_63 | BlockNode | B63 | 0x5be2d0 | — |
| block_64 | BlockNode | B64 | 0x5beff4 | — |
| block_65 | BlockNode | B65 | 0x5be2e0 | — |
| block_66 | BlockNode | B66 | 0x5bed88 | — |
| block_67 | BlockNode | B67 | 0x5beda4 | — |
| block_68 | BlockNode | B68 | 0x5bedc0 | — |
| block_69 | BlockNode | B69 | 0x5bede0 | — |
| block_70 | BlockNode | B70 | 0x5bede4 | — |
| block_71 | BlockNode | B71 | 0x5be3c4 | — |
| block_72 | BlockNode | B72 | 0x5be3cc | — |
| block_73 | BlockNode | B73 | 0x5bedf8 | — |
| block_74 | BlockNode | B74 | 0x5beff4 | — |
| block_75 | BlockNode | B75 | 0x5bee3c | — |
| block_76 | BlockNode | B76 | 0x5bee88 | — |
| block_77 | BlockNode | B77 | 0x5bef58 | — |
| block_78 | BlockNode | B78 | 0x5befe8 | — |
| block_79 | BlockNode | B79 | 0x5be1cc | — |
| block_80 | BlockNode | B80 | 0x5beff4 | — |
| block_81 | BlockNode | B81 | 0x5be1dc | — |
| block_82 | BlockNode | B82 | 0x5bec84 | — |
| block_83 | BlockNode | B83 | 0x5beca0 | — |
| block_84 | BlockNode | B84 | 0x5becbc | — |
| block_85 | BlockNode | B85 | 0x5becdc | — |
| block_86 | BlockNode | B86 | 0x5bece0 | — |
| block_87 | BlockNode | B87 | 0x5be2c0 | — |
| block_88 | BlockNode | B88 | 0x5be2c8 | — |
| block_89 | BlockNode | B89 | 0x5becf4 | — |
| block_90 | BlockNode | B90 | 0x5beff4 | — |
| block_91 | BlockNode | B91 | 0x5bed38 | — |
| block_92 | BlockNode | B92 | 0x5beff4 | — |
| block_93 | BlockNode | B93 | 0x5bed78 | — |
| block_94 | BlockNode | B94 | 0x5beff4 | — |
| block_95 | BlockNode | B95 | 0x5be07c | — |
| block_96 | BlockNode | B96 | 0x5beff4 | — |
| block_97 | BlockNode | B97 | 0x5be08c | — |
| block_98 | BlockNode | B98 | 0x5be118 | — |
| block_99 | BlockNode | B99 | 0x5be128 | — |
| block_100 | BlockNode | B100 | 0x5beff4 | — |
| block_101 | BlockNode | B101 | 0x5be16c | — |
| block_102 | BlockNode | B102 | 0x5be1b8 | — |
| block_103 | BlockNode | B103 | 0x5bee98 | — |
| block_104 | BlockNode | B104 | 0x5beff4 | — |
| block_105 | BlockNode | B105 | 0x5beea8 | — |
| block_106 | BlockNode | B106 | 0x5bef48 | — |
| block_107 | BlockNode | B107 | 0x5befe8 | — |
| block_108 | BlockNode | B108 | 0x5bdffc | — |
| block_109 | BlockNode | B109 | 0x5be018 | — |
| block_110 | BlockNode | B110 | 0x5beff4 | — |
| block_111 | BlockNode | B111 | 0x5be028 | — |
| block_112 | BlockNode | B112 | 0x5be048 | — |
| block_113 | BlockNode | B113 | 0x5be9f8 | — |
| block_114 | BlockNode | B114 | 0x5befe8 | — |
| block_115 | BlockNode | B115 | 0x5be060 | — |
| block_116 | BlockNode | B116 | 0x5beff4 | — |
| block_117 | BlockNode | B117 | 0x5be074 | — |
| block_118 | BlockNode | B118 | 0x5beff4 | — |
| block_119 | BlockNode | B119 | 0x5be9fc | — |
| block_120 | BlockNode | B120 | 0x5bea28 | — |
| block_121 | BlockNode | B121 | 0x5bea34 | — |
| block_122 | BlockNode | B122 | 0x5bea40 | — |
| block_123 | BlockNode | B123 | 0x5bea60 | — |
| block_124 | BlockNode | B124 | 0x5bea74 | — |
| block_125 | BlockNode | B125 | 0x5bea80 | — |
| block_126 | BlockNode | B126 | 0x5bea94 | — |
| block_127 | BlockNode | B127 | 0x5bea94 | — |
| block_128 | BlockNode | B128 | 0x5beab4 | — |
| block_129 | BlockNode | B129 | 0x5beab4 | — |
| block_130 | BlockNode | B130 | 0x5bead8 | — |
| block_131 | BlockNode | B131 | 0x5bead8 | — |
| block_132 | BlockNode | B132 | 0x5beb08 | — |
| block_133 | BlockNode | B133 | 0x5beb48 | — |
| block_134 | BlockNode | B134 | 0x5beb90 | — |
| block_135 | BlockNode | B135 | 0x5bebd8 | — |
| block_136 | BlockNode | B136 | 0x5bebd8 | — |
| block_137 | BlockNode | B137 | 0x5bec20 | — |
| block_138 | BlockNode | B138 | 0x5bec20 | — |
| block_139 | BlockNode | B139 | 0x5befe8 | — |
| block_140 | BlockNode | B140 | 0x5bec2c | — |
| block_141 | BlockNode | B141 | 0x5bec6c | — |
| block_142 | BlockNode | B142 | 0x5bea48 | — |
| block_143 | BlockNode | B143 | 0x5beff4 | — |
| block_144 | BlockNode | B144 | 0x5befe8 | — |
| block_145 | BlockNode | B145 | 0x5bdd84 | — |
| block_146 | BlockNode | B146 | 0x5bdda0 | — |
| block_147 | BlockNode | B147 | 0x5beff4 | — |
| block_148 | BlockNode | B148 | 0x5bddb0 | — |
| block_149 | BlockNode | B149 | 0x5bddc0 | — |
| block_150 | BlockNode | B150 | 0x5bddd8 | — |
| block_151 | BlockNode | B151 | 0x5bdde8 | — |
| block_152 | BlockNode | B152 | 0x5bddfc | — |
| block_153 | BlockNode | B153 | 0x5bde28 | — |
| block_154 | BlockNode | B154 | 0x5bde34 | — |
| block_155 | BlockNode | B155 | 0x5bde40 | — |
| block_156 | BlockNode | B156 | 0x5bde60 | — |
| block_157 | BlockNode | B157 | 0x5bde74 | — |
| block_158 | BlockNode | B158 | 0x5bde80 | — |
| block_159 | BlockNode | B159 | 0x5bde90 | — |
| block_160 | BlockNode | B160 | 0x5bdea8 | — |
| block_161 | BlockNode | B161 | 0x5bdea8 | — |
| block_162 | BlockNode | B162 | 0x5bdec8 | — |
| block_163 | BlockNode | B163 | 0x5bdec8 | — |
| block_164 | BlockNode | B164 | 0x5bdeec | — |
| block_165 | BlockNode | B165 | 0x5bdeec | — |
| block_166 | BlockNode | B166 | 0x5bdf1c | — |
| block_167 | BlockNode | B167 | 0x5bdf5c | — |
| block_168 | BlockNode | B168 | 0x5bdfa4 | — |
| block_169 | BlockNode | B169 | 0x5bdfe4 | — |
| block_170 | BlockNode | B170 | 0x5bde48 | — |
| block_171 | BlockNode | B171 | 0x5beff4 | — |
| block_172 | BlockNode | B172 | 0x5befe8 | — |
| block_173 | BlockNode | B173 | 0x5befe8 | — |
| block_174 | BlockNode | B174 | 0x5befe8 | — |
| block_175 | BlockNode | B175 | 0x5bdd70 | — |
| block_176 | BlockNode | B176 | 0x5bdc78 | — |
| block_177 | BlockNode | B177 | 0x5bdcfc | — |
| block_178 | BlockNode | B178 | 0x5bdd1c | — |
| block_179 | BlockNode | B179 | 0x5bdd28 | — |
| block_180 | BlockNode | B180 | 0x5beff4 | — |
| block_181 | BlockNode | B181 | 0x5bdb24 | — |
| block_182 | BlockNode | B182 | 0x5beff4 | — |
| block_183 | BlockNode | B183 | 0x5bdbd8 | — |
| block_184 | BlockNode | B184 | 0x5bdc48 | — |
| block_185 | BlockNode | B185 | 0x5befe8 | — |
| block_186 | BlockNode | B186 | 0x5bdc5c | — |
| block_187 | BlockNode | B187 | 0x5bd988 | — |
| block_188 | BlockNode | B188 | 0x5bd998 | — |
| block_189 | BlockNode | B189 | 0x5bd9b0 | — |
| block_190 | BlockNode | B190 | 0x5befe8 | — |
| block_191 | BlockNode | B191 | 0x5bd9c0 | — |
| block_192 | BlockNode | B192 | 0x5bda44 | — |
| block_193 | BlockNode | B193 | 0x5bda64 | — |
| block_194 | BlockNode | B194 | 0x5bda70 | — |
| block_195 | BlockNode | B195 | 0x5beff4 | — |
| block_196 | BlockNode | B196 | 0x5bdab4 | — |
| block_197 | BlockNode | B197 | 0x5beee4 | — |
| block_198 | BlockNode | B198 | 0x5befe8 | — |
| block_199 | BlockNode | B199 | 0x5bdae8 | — |
| block_200 | BlockNode | B200 | 0x5beff4 | — |
| block_201 | BlockNode | B201 | 0x5bdb04 | — |
| block_202 | BlockNode | B202 | 0x5beff4 | — |
| block_203 | BlockNode | B203 | 0x5beef0 | — |
| block_204 | BlockNode | B204 | 0x5bd7e0 | — |
| block_205 | BlockNode | B205 | 0x5bd858 | — |
| block_206 | BlockNode | B206 | 0x5bd870 | — |
| block_207 | BlockNode | B207 | 0x5befe8 | — |
| block_208 | BlockNode | B208 | 0x5bd880 | — |
| block_209 | BlockNode | B209 | 0x5bd8a4 | — |
| block_210 | BlockNode | B210 | 0x5bd8c4 | — |
| block_211 | BlockNode | B211 | 0x5bd8d0 | — |
| block_212 | BlockNode | B212 | 0x5beff4 | — |
| block_213 | BlockNode | B213 | 0x5bd914 | — |
| block_214 | BlockNode | B214 | 0x5beed4 | — |
| block_215 | BlockNode | B215 | 0x5befe8 | — |
| block_216 | BlockNode | B216 | 0x5bd94c | — |
| block_217 | BlockNode | B217 | 0x5beff4 | — |
| block_218 | BlockNode | B218 | 0x5bd968 | — |
| block_219 | BlockNode | B219 | 0x5beecc | — |
| block_220 | BlockNode | B220 | 0x5beff4 | — |
| block_221 | BlockNode | B221 | 0x5bef64 | — |
| block_222 | BlockNode | B222 | 0x5befa0 | — |
| block_223 | BlockNode | B223 | 0x5befdc | — |
| block_224 | BlockNode | B224 | 0x5befe8 | — |
| block_225 | BlockNode | B225 | 0x5bd6b4 | — |
| block_226 | BlockNode | B226 | 0x5beff4 | — |
| block_227 | BlockNode | B227 | 0x5bd6c8 | — |
| block_228 | BlockNode | B228 | 0x5bd6d4 | — |
| block_229 | BlockNode | B229 | 0x5befe8 | — |
| block_230 | BlockNode | B230 | 0x5bd6e4 | — |
| block_231 | BlockNode | B231 | 0x5befe8 | — |
| block_232 | BlockNode | B232 | 0x5bd6f0 | — |
| block_233 | BlockNode | B233 | 0x5bd758 | — |
| block_234 | BlockNode | B234 | 0x5bd758 | — |
| block_235 | BlockNode | B235 | 0x5bd79c | — |
| block_236 | BlockNode | B236 | 0x5bd79c | — |
| block_237 | BlockNode | B237 | 0x5beff4 | — |
| block_238 | BlockNode | B238 | 0x5bd7c8 | — |
| block_239 | BlockNode | B239 | 0x5be654 | — |
| block_240 | BlockNode | B240 | 0x5beff0 | — |
| block_241 | BlockNode | B241 | 0x5beff4 | — |
| stmt_0 | StmtNode | assignment | 0x5bd680 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_2 | StmtNode | branch | 0x5bd69c | 1 |
| expr_3 | ExprNode | None (register, 0x4008, 4) | — | — |
| stmt_4 | StmtNode | call | 0x5bd6bc | 2 |
| expr_5 | ExprNode | (register, 0x4000, 8) (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0... | — | — |
| stmt_6 | StmtNode | assignment | 0x5bd6bc | 3 |
| expr_7 | ExprNode | (ram, 0x985978, 4) (ram, 0x985978, 4), (const, 0x1684, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x5bd6bc | 4 |
| expr_9 | ExprNode | (ram, 0x98597c, 4) (ram, 0x98597c, 4), (const, 0x1684, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x5bd6bc | 5 |
| expr_11 | ExprNode | (ram, 0xcba907, 1) (ram, 0xcba907, 1), (const, 0x1684, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x5bd6bc | 6 |
| expr_13 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0x1684, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x5bd6bc | 7 |
| expr_15 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0x1684, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x5bd6bc | 8 |
| expr_17 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (const, 0x1684, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x5bd6c4 | 9 |
| expr_19 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | branch | 0x5bd6c4 | 10 |
| expr_21 | ExprNode | None (ram, 0x5beff4, 1), (unique, 0x31600, 1) | — | — |
| stmt_22 | StmtNode | load | 0x5bd6c8 | 11 |
| expr_23 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x5bd6c8 | 12 |
| expr_25 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x734, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x5bd6cc | 13 |
| expr_27 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x5, 4) | — | — |
| stmt_28 | StmtNode | branch | 0x5bd6d0 | 14 |
| expr_29 | ExprNode | None (ram, 0x5bd6e4, 1), (register, 0x108, 1) | — | — |
| stmt_30 | StmtNode | load | 0x5bd6d4 | 15 |
| expr_31 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x5bd6d4 | 16 |
| expr_33 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x938, 8) | — | — |
| stmt_34 | StmtNode | load | 0x5bd6d8 | 17 |
| expr_35 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x5bd6d8 | 18 |
| expr_37 | ExprNode | (unique, 0xbe00, 8) (register, 0x4040, 8), (const, 0x32, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x5bd6dc | 19 |
| expr_39 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (const, 0x1cc, 2) | — | — |
| stmt_40 | StmtNode | branch | 0x5bd6e0 | 20 |
| expr_41 | ExprNode | None (ram, 0x5befe8, 1), (register, 0x108, 1) | — | — |
| stmt_42 | StmtNode | load | 0x5bd6e4 | 21 |
| expr_43 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x5bd6e4 | 22 |
| expr_45 | ExprNode | (unique, 0x10000bd9, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x5bd6e4 | 23 |
| expr_47 | ExprNode | (unique, 0x100015c7, 8) (unique, 0x10000bd9, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x5bd6e4 | 24 |
| expr_49 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100015c7, 8), (const, 0x32, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x5bd6e8 | 25 |
| expr_51 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (const, 0x1b0, 2) | — | — |
| stmt_52 | StmtNode | branch | 0x5bd6ec | 26 |
| expr_53 | ExprNode | None (ram, 0x5befe8, 1), (register, 0x108, 1) | — | — |
| stmt_54 | StmtNode | call | 0x5bd6f8 | 27 |
| expr_55 | ExprNode | (register, 0x4000, 8) (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0... | — | — |
| stmt_56 | StmtNode | assignment | 0x5bd6f8 | 28 |
| expr_57 | ExprNode | (ram, 0x985978, 4) (ram, 0x985978, 4), (const, 0x16ba, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x5bd6f8 | 29 |
| expr_59 | ExprNode | (ram, 0x98597c, 4) (ram, 0x98597c, 4), (const, 0x16ba, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x5bd6f8 | 30 |
| expr_61 | ExprNode | (ram, 0xcba907, 1) (ram, 0xcba907, 1), (const, 0x16ba, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x5bd6f8 | 31 |
| expr_63 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0x16ba, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x5bd6f8 | 32 |
| expr_65 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0x16ba, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x5bd6f8 | 33 |
| expr_67 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (const, 0x16ba, 4) | — | — |
| stmt_68 | StmtNode | load | 0x5bd700 | 34 |
| expr_69 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x5bd700 | 35 |
| expr_71 | ExprNode | (unique, 0x10000be9, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x5bd700 | 36 |
| expr_73 | ExprNode | (unique, 0x100015d7, 8) (unique, 0x10000be9, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x5bd700 | 37 |
| expr_75 | ExprNode | (unique, 0x10001cb0, 8) (unique, 0x100015d7, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x5bd700 | 38 |
| expr_77 | ExprNode | (unique, 0xc200, 8) (unique, 0x10001cb0, 8), (const, 0x18, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x5bd70c | 39 |
| expr_79 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff54, 4), (stack, 0xffff... | — | — |
| stmt_80 | StmtNode | assignment | 0x5bd70c | 40 |
| expr_81 | ExprNode | (stack, 0xffffffffffffff50, 4) (const, 0xbfb33333, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x5bd70c | 41 |
| expr_83 | ExprNode | (stack, 0xffffffffffffff54, 4) (const, 0xc0133333, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x5bd718 | 42 |
| expr_85 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x5bd71c | 43 |
| expr_87 | ExprNode | (stack, 0xffffffffffffff58, 4) (const, 0x3e99999a, 4) | — | — |
| stmt_88 | StmtNode | call | 0x5bd720 | 44 |
| expr_89 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x31b400, 8), (register, 0x4000, 8), (unique, 0x100... | — | — |
| stmt_90 | StmtNode | assignment | 0x5bd720 | 45 |
| expr_91 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x5bd720 | 46 |
| expr_93 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x5bd720 | 47 |
| expr_95 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x5bd720 | 48 |
| expr_97 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (const, 0x16d3... | — | — |
| stmt_98 | StmtNode | assignment | 0x5bd720 | 49 |
| expr_99 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x16d3... | — | — |
| stmt_100 | StmtNode | assignment | 0x5bd720 | 50 |
| expr_101 | ExprNode | (ram, 0x985978, 4) (ram, 0x985978, 4), (const, 0x16d3, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x5bd720 | 51 |
| expr_103 | ExprNode | (ram, 0x98597c, 4) (ram, 0x98597c, 4), (const, 0x16d3, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x5bd720 | 52 |
| expr_105 | ExprNode | (ram, 0xcba907, 1) (ram, 0xcba907, 1), (const, 0x16d3, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x5bd720 | 53 |
| expr_107 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0x16d3, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x5bd720 | 54 |
| expr_109 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0x16d3, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x5bd720 | 55 |
| expr_111 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (const, 0x16d3, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x5bd720 | 56 |
| expr_113 | ExprNode | (unique, 0x100025fa, 8) (unique, 0x23700, 8) | — | — |
| stmt_114 | StmtNode | call | 0x5bd73c | 57 |
| expr_115 | ExprNode | (register, 0x4000, 8) (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0... | — | — |
| stmt_116 | StmtNode | assignment | 0x5bd73c | 58 |
| expr_117 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (const, 0x16e3... | — | — |
| stmt_118 | StmtNode | assignment | 0x5bd73c | 59 |
| expr_119 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x16e3... | — | — |
| stmt_120 | StmtNode | assignment | 0x5bd73c | 60 |
| expr_121 | ExprNode | (stack, 0xffffffffffffff68, 4) (unique, 0x100023c3, 4), (const, 0x16e3, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x5bd73c | 61 |
| expr_123 | ExprNode | (ram, 0x985978, 4) (ram, 0x985978, 4), (const, 0x16e3, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x5bd73c | 62 |
| expr_125 | ExprNode | (ram, 0x98597c, 4) (ram, 0x98597c, 4), (const, 0x16e3, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x5bd73c | 63 |
| expr_127 | ExprNode | (ram, 0xcba907, 1) (ram, 0xcba907, 1), (const, 0x16e3, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x5bd73c | 64 |
| expr_129 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0x16e3, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x5bd73c | 65 |
| expr_131 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0x16e3, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x5bd73c | 66 |
| expr_133 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (const, 0x16e3, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x5bd73c | 67 |
| expr_135 | ExprNode | (unique, 0x100023c3, 4) (register, 0x5040, 4) | — | — |
| stmt_136 | StmtNode | load | 0x5bd740 | 68 |
| expr_137 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x5bd740 | 69 |
| expr_139 | ExprNode | (unique, 0x10000c01, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x5bd740 | 70 |
| expr_141 | ExprNode | (unique, 0x100015e7, 8) (unique, 0x10000c01, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x5bd740 | 71 |
| expr_143 | ExprNode | (unique, 0x10001cc0, 8) (unique, 0x100015e7, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x5bd740 | 72 |
| expr_145 | ExprNode | (unique, 0xc200, 8) (unique, 0x10001cc0, 8), (const, 0x18, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x5bd744 | 73 |
| expr_147 | ExprNode | (unique, 0x10000c11, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x5bd744 | 74 |
| expr_149 | ExprNode | (unique, 0x100015f7, 8) (unique, 0x10000c11, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x5bd744 | 75 |
| expr_151 | ExprNode | (unique, 0x10001cd0, 8) (unique, 0x100015f7, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x5bd744 | 76 |
| expr_153 | ExprNode | (unique, 0x23700, 8) (unique, 0x10001cd0, 8), (const, 0x8, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x5bd750 | 77 |
| expr_155 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x5bd754 | 78 |
| expr_157 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | branch | 0x5bd758 | 79 |
| expr_159 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_160 | StmtNode | assignment | 0x5bd758 | 80 |
| expr_161 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000232f, 8), (unique, 0x10002337, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x5bd758 | 81 |
| expr_163 | ExprNode | (unique, 0x1000232f, 8) (unique, 0x23700, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x5bd758 | 82 |
| expr_165 | ExprNode | (unique, 0x10002337, 8) (unique, 0x10002602, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x5bd758 | 83 |
| expr_167 | ExprNode | (unique, 0x10002602, 8) (unique, 0x23700, 8) | — | — |
| stmt_168 | StmtNode | load | 0x5bd75c | 84 |
| expr_169 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10001ce0, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x5bd75c | 85 |
| expr_171 | ExprNode | (unique, 0x10000c29, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x5bd75c | 86 |
| expr_173 | ExprNode | (unique, 0x10001607, 8) (unique, 0x10000c29, 8), (const, 0x0, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x5bd75c | 87 |
| expr_175 | ExprNode | (unique, 0x10001ce0, 8) (unique, 0x10001607, 8), (const, 0x0, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x5bd760 | 88 |
| expr_177 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_178 | StmtNode | load | 0x5bd768 | 89 |
| expr_179 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x5bd768 | 90 |
| expr_181 | ExprNode | (unique, 0x10000c31, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x5bd768 | 91 |
| expr_183 | ExprNode | (unique, 0x1000160f, 8) (unique, 0x10000c31, 8), (const, 0x0, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x5bd768 | 92 |
| expr_185 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000160f, 8), (const, 0x4, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x5bd76c | 93 |
| expr_187 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_188 | StmtNode | load | 0x5bd774 | 94 |
| expr_189 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x5bd774 | 95 |
| expr_191 | ExprNode | (unique, 0x10000c41, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x5bd774 | 96 |
| expr_193 | ExprNode | (unique, 0x1000161f, 8) (unique, 0x10000c41, 8), (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x5bd774 | 97 |
| expr_195 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000161f, 8), (const, 0x8, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x5bd778 | 98 |
| expr_197 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_198 | StmtNode | call | 0x5bd780 | 99 |
| expr_199 | ExprNode | None (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1) | — | — |
| stmt_200 | StmtNode | assignment | 0x5bd780 | 100 |
| expr_201 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (const, 0x172d... | — | — |
| stmt_202 | StmtNode | assignment | 0x5bd780 | 101 |
| expr_203 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x172d... | — | — |
| stmt_204 | StmtNode | assignment | 0x5bd780 | 102 |
| expr_205 | ExprNode | (stack, 0xffffffffffffff60, 4) (register, 0x5000, 4), (const, 0x172d, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x5bd780 | 103 |
| expr_207 | ExprNode | (stack, 0xffffffffffffff64, 4) (register, 0x5000, 4), (const, 0x172d, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x5bd780 | 104 |
| expr_209 | ExprNode | (stack, 0xffffffffffffff68, 4) (register, 0x5000, 4), (const, 0x172d, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x5bd780 | 105 |
| expr_211 | ExprNode | (ram, 0x985978, 4) (ram, 0x985978, 4), (const, 0x172d, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x5bd780 | 106 |
| expr_213 | ExprNode | (ram, 0x98597c, 4) (ram, 0x98597c, 4), (const, 0x172d, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x5bd780 | 107 |
| expr_215 | ExprNode | (ram, 0xcba907, 1) (ram, 0xcba907, 1), (const, 0x172d, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x5bd780 | 108 |
| expr_217 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0x172d, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x5bd780 | 109 |
| expr_219 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0x172d, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x5bd780 | 110 |
| expr_221 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (const, 0x172d, 4) | — | — |
| stmt_222 | StmtNode | load | 0x5bd784 | 111 |
| expr_223 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x5bd784 | 112 |
| expr_225 | ExprNode | (unique, 0x10000c51, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x5bd784 | 113 |
| expr_227 | ExprNode | (unique, 0x1000162f, 8) (unique, 0x10000c51, 8), (const, 0x0, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x5bd784 | 114 |
| expr_229 | ExprNode | (unique, 0x10001cf8, 8) (unique, 0x1000162f, 8), (const, 0x0, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x5bd784 | 115 |
| expr_231 | ExprNode | (unique, 0xc200, 8) (unique, 0x10001cf8, 8), (const, 0x18, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x5bd788 | 116 |
| expr_233 | ExprNode | (unique, 0x10000c61, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x5bd788 | 117 |
| expr_235 | ExprNode | (unique, 0x1000163f, 8) (unique, 0x10000c61, 8), (const, 0x0, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x5bd788 | 118 |
| expr_237 | ExprNode | (unique, 0x10001d08, 8) (unique, 0x1000163f, 8), (const, 0x0, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x5bd788 | 119 |
| expr_239 | ExprNode | (unique, 0x23700, 8) (unique, 0x10001d08, 8), (const, 0x8, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x5bd78c | 120 |
| expr_241 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x5bd794 | 121 |
| expr_243 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x5bd798 | 122 |
| expr_245 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_246 | StmtNode | branch | 0x5bd79c | 123 |
| expr_247 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_248 | StmtNode | assignment | 0x5bd79c | 124 |
| expr_249 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000231f, 8), (unique, 0x10002327, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x5bd79c | 125 |
| expr_251 | ExprNode | (unique, 0x1000231f, 8) (unique, 0x23700, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x5bd79c | 126 |
| expr_253 | ExprNode | (unique, 0x10002327, 8) (unique, 0x1000260a, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x5bd79c | 127 |
| expr_255 | ExprNode | (unique, 0x1000260a, 8) (unique, 0x23700, 8) | — | — |
| stmt_256 | StmtNode | call | 0x5bd7b8 | 128 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5bd680 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 1 | 0x5bd69c | goto *((register, 0x4008, 4)) |  | (register, 0x4008, 4) | inferred |
| 2 | 0x5bd6bc | (register, 0x4000, 8) = (ram, 0x323b80, 8)((const, 0xffffffff, 4), (const, 0x0, 1)) | (register, 0x4000, 8) | (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1) | inferred |
| 3 | 0x5bd6bc | (ram, 0x985978, 4) = indirect((ram, 0x985978, 4), (const, 0x1684, 4)) | (ram, 0x985978, 4) | (ram, 0x985978, 4), (const, 0x1684, 4) | inferred |
| 4 | 0x5bd6bc | (ram, 0x98597c, 4) = indirect((ram, 0x98597c, 4), (const, 0x1684, 4)) | (ram, 0x98597c, 4) | (ram, 0x98597c, 4), (const, 0x1684, 4) | inferred |
| 5 | 0x5bd6bc | (ram, 0xcba907, 1) = indirect((ram, 0xcba907, 1), (const, 0x1684, 4)) | (ram, 0xcba907, 1) | (ram, 0xcba907, 1), (const, 0x1684, 4) | inferred |
| 6 | 0x5bd6bc | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x1684, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x1684, 4) | inferred |
| 7 | 0x5bd6bc | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x1684, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x1684, 4) | inferred |
| 8 | 0x5bd6bc | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x1684, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x1684, 4) | inferred |
| 9 | 0x5bd6c4 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 10 | 0x5bd6c4 | if ((unique, 0x31600, 1)) goto (ram, 0x5beff4, 1) |  | (ram, 0x5beff4, 1), (unique, 0x31600, 1) | inferred |
| 11 | 0x5bd6c8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 12 | 0x5bd6c8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x734, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x734, 8) | inferred |
| 13 | 0x5bd6cc | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x5, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x5, 4) | inferred |
| 14 | 0x5bd6d0 | if ((register, 0x108, 1)) goto (ram, 0x5bd6e4, 1) |  | (ram, 0x5bd6e4, 1), (register, 0x108, 1) | inferred |
| 15 | 0x5bd6d4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 16 | 0x5bd6d4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x938, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x938, 8) | inferred |
| 17 | 0x5bd6d8 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 18 | 0x5bd6d8 | (unique, 0xbe00, 8) = ptrsub((register, 0x4040, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (register, 0x4040, 8), (const, 0x32, 8) | inferred |
| 19 | 0x5bd6dc | (register, 0x108, 1) = int_notequal((unique, 0x4a500, 2), (const, 0x1cc, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0x1cc, 2) | inferred |
| 20 | 0x5bd6e0 | if ((register, 0x108, 1)) goto (ram, 0x5befe8, 1) |  | (ram, 0x5befe8, 1), (register, 0x108, 1) | inferred |
| 21 | 0x5bd6e4 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 22 | 0x5bd6e4 | (unique, 0x10000bd9, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000bd9, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 23 | 0x5bd6e4 | (unique, 0x100015c7, 8) = ptrsub((unique, 0x10000bd9, 8), (const, 0x0, 8)) | (unique, 0x100015c7, 8) | (unique, 0x10000bd9, 8), (const, 0x0, 8) | inferred |
| 24 | 0x5bd6e4 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100015c7, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x100015c7, 8), (const, 0x32, 8) | inferred |
| 25 | 0x5bd6e8 | (register, 0x108, 1) = int_equal((unique, 0x4a500, 2), (const, 0x1b0, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0x1b0, 2) | inferred |
| 26 | 0x5bd6ec | if ((register, 0x108, 1)) goto (ram, 0x5befe8, 1) |  | (ram, 0x5befe8, 1), (register, 0x108, 1) | inferred |
| 27 | 0x5bd6f8 | (register, 0x4000, 8) = (ram, 0x323b80, 8)((const, 0xffffffff, 4), (const, 0x0, 1)) | (register, 0x4000, 8) | (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1) | inferred |
| 28 | 0x5bd6f8 | (ram, 0x985978, 4) = indirect((ram, 0x985978, 4), (const, 0x16ba, 4)) | (ram, 0x985978, 4) | (ram, 0x985978, 4), (const, 0x16ba, 4) | inferred |
| 29 | 0x5bd6f8 | (ram, 0x98597c, 4) = indirect((ram, 0x98597c, 4), (const, 0x16ba, 4)) | (ram, 0x98597c, 4) | (ram, 0x98597c, 4), (const, 0x16ba, 4) | inferred |
| 30 | 0x5bd6f8 | (ram, 0xcba907, 1) = indirect((ram, 0xcba907, 1), (const, 0x16ba, 4)) | (ram, 0xcba907, 1) | (ram, 0xcba907, 1), (const, 0x16ba, 4) | inferred |
| 31 | 0x5bd6f8 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x16ba, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x16ba, 4) | inferred |
| 32 | 0x5bd6f8 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x16ba, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x16ba, 4) | inferred |
| 33 | 0x5bd6f8 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x16ba, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x16ba, 4) | inferred |
| 34 | 0x5bd700 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 35 | 0x5bd700 | (unique, 0x10000be9, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000be9, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 36 | 0x5bd700 | (unique, 0x100015d7, 8) = ptrsub((unique, 0x10000be9, 8), (const, 0x0, 8)) | (unique, 0x100015d7, 8) | (unique, 0x10000be9, 8), (const, 0x0, 8) | inferred |
| 37 | 0x5bd700 | (unique, 0x10001cb0, 8) = ptrsub((unique, 0x100015d7, 8), (const, 0x0, 8)) | (unique, 0x10001cb0, 8) | (unique, 0x100015d7, 8), (const, 0x0, 8) | inferred |
| 38 | 0x5bd700 | (unique, 0xc200, 8) = ptrsub((unique, 0x10001cb0, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10001cb0, 8), (const, 0x18, 8) | inferred |
| 39 | 0x5bd70c | (stack, 0xffffffffffffff50, 8) = piece((stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff50, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff50, 4) | inferred |
| 40 | 0x5bd70c | (stack, 0xffffffffffffff50, 4) = copy((const, 0xbfb33333, 4)) | (stack, 0xffffffffffffff50, 4) | (const, 0xbfb33333, 4) | inferred |
| 41 | 0x5bd70c | (stack, 0xffffffffffffff54, 4) = copy((const, 0xc0133333, 4)) | (stack, 0xffffffffffffff54, 4) | (const, 0xc0133333, 4) | inferred |
| 42 | 0x5bd718 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff50, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | inferred |
| 43 | 0x5bd71c | (stack, 0xffffffffffffff58, 4) = copy((const, 0x3e99999a, 4)) | (stack, 0xffffffffffffff58, 4) | (const, 0x3e99999a, 4) | inferred |
| 44 | 0x5bd720 | (VARIABLE, 0x0, 12) = (ram, 0x31b400, 8)((register, 0x4000, 8), (unique, 0x100025fa, 8)) | (VARIABLE, 0x0, 12) | (ram, 0x31b400, 8), (register, 0x4000, 8), (unique, 0x100025fa, 8) | inferred |
| 45 | 0x5bd720 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 46 | 0x5bd720 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 47 | 0x5bd720 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 48 | 0x5bd720 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x16d3, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x16d3, 4) | inferred |
| 49 | 0x5bd720 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x16d3, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x16d3, 4) | inferred |
| 50 | 0x5bd720 | (ram, 0x985978, 4) = indirect((ram, 0x985978, 4), (const, 0x16d3, 4)) | (ram, 0x985978, 4) | (ram, 0x985978, 4), (const, 0x16d3, 4) | inferred |
| 51 | 0x5bd720 | (ram, 0x98597c, 4) = indirect((ram, 0x98597c, 4), (const, 0x16d3, 4)) | (ram, 0x98597c, 4) | (ram, 0x98597c, 4), (const, 0x16d3, 4) | inferred |
| 52 | 0x5bd720 | (ram, 0xcba907, 1) = indirect((ram, 0xcba907, 1), (const, 0x16d3, 4)) | (ram, 0xcba907, 1) | (ram, 0xcba907, 1), (const, 0x16d3, 4) | inferred |
| 53 | 0x5bd720 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x16d3, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x16d3, 4) | inferred |
| 54 | 0x5bd720 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x16d3, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x16d3, 4) | inferred |
| 55 | 0x5bd720 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x16d3, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x16d3, 4) | inferred |
| 56 | 0x5bd720 | (unique, 0x100025fa, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100025fa, 8) | (unique, 0x23700, 8) | inferred |
| 57 | 0x5bd73c | (register, 0x4000, 8) = (ram, 0x323b80, 8)((const, 0xffffffff, 4), (const, 0x0, 1)) | (register, 0x4000, 8) | (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1) | inferred |
| 58 | 0x5bd73c | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x16e3, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x16e3, 4) | inferred |
| 59 | 0x5bd73c | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x16e3, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x16e3, 4) | inferred |
| 60 | 0x5bd73c | (stack, 0xffffffffffffff68, 4) = indirect((unique, 0x100023c3, 4), (const, 0x16e3, 4)) | (stack, 0xffffffffffffff68, 4) | (unique, 0x100023c3, 4), (const, 0x16e3, 4) | inferred |
| 61 | 0x5bd73c | (ram, 0x985978, 4) = indirect((ram, 0x985978, 4), (const, 0x16e3, 4)) | (ram, 0x985978, 4) | (ram, 0x985978, 4), (const, 0x16e3, 4) | inferred |
| 62 | 0x5bd73c | (ram, 0x98597c, 4) = indirect((ram, 0x98597c, 4), (const, 0x16e3, 4)) | (ram, 0x98597c, 4) | (ram, 0x98597c, 4), (const, 0x16e3, 4) | inferred |
| 63 | 0x5bd73c | (ram, 0xcba907, 1) = indirect((ram, 0xcba907, 1), (const, 0x16e3, 4)) | (ram, 0xcba907, 1) | (ram, 0xcba907, 1), (const, 0x16e3, 4) | inferred |
| 64 | 0x5bd73c | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x16e3, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x16e3, 4) | inferred |
| 65 | 0x5bd73c | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x16e3, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x16e3, 4) | inferred |
| 66 | 0x5bd73c | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x16e3, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x16e3, 4) | inferred |
| 67 | 0x5bd73c | (unique, 0x100023c3, 4) = copy((register, 0x5040, 4)) | (unique, 0x100023c3, 4) | (register, 0x5040, 4) | inferred |
| 68 | 0x5bd740 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 69 | 0x5bd740 | (unique, 0x10000c01, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000c01, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 70 | 0x5bd740 | (unique, 0x100015e7, 8) = ptrsub((unique, 0x10000c01, 8), (const, 0x0, 8)) | (unique, 0x100015e7, 8) | (unique, 0x10000c01, 8), (const, 0x0, 8) | inferred |
| 71 | 0x5bd740 | (unique, 0x10001cc0, 8) = ptrsub((unique, 0x100015e7, 8), (const, 0x0, 8)) | (unique, 0x10001cc0, 8) | (unique, 0x100015e7, 8), (const, 0x0, 8) | inferred |
| 72 | 0x5bd740 | (unique, 0xc200, 8) = ptrsub((unique, 0x10001cc0, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10001cc0, 8), (const, 0x18, 8) | inferred |
| 73 | 0x5bd744 | (unique, 0x10000c11, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000c11, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 74 | 0x5bd744 | (unique, 0x100015f7, 8) = ptrsub((unique, 0x10000c11, 8), (const, 0x0, 8)) | (unique, 0x100015f7, 8) | (unique, 0x10000c11, 8), (const, 0x0, 8) | inferred |
| 75 | 0x5bd744 | (unique, 0x10001cd0, 8) = ptrsub((unique, 0x100015f7, 8), (const, 0x0, 8)) | (unique, 0x10001cd0, 8) | (unique, 0x100015f7, 8), (const, 0x0, 8) | inferred |
| 76 | 0x5bd744 | (unique, 0x23700, 8) = ptrsub((unique, 0x10001cd0, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10001cd0, 8), (const, 0x8, 8) | inferred |
| 77 | 0x5bd750 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 78 | 0x5bd754 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 79 | 0x5bd758 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 80 | 0x5bd758 | (unique, 0x3b500, 8) = phi((unique, 0x1000232f, 8), (unique, 0x10002337, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000232f, 8), (unique, 0x10002337, 8) | inferred |
| 81 | 0x5bd758 | (unique, 0x1000232f, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000232f, 8) | (unique, 0x23700, 8) | inferred |
| 82 | 0x5bd758 | (unique, 0x10002337, 8) = copy((unique, 0x10002602, 8)) | (unique, 0x10002337, 8) | (unique, 0x10002602, 8) | inferred |
| 83 | 0x5bd758 | (unique, 0x10002602, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10002602, 8) | (unique, 0x23700, 8) | inferred |
| 84 | 0x5bd75c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10001ce0, 8) | exact |
| 85 | 0x5bd75c | (unique, 0x10000c29, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000c29, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 86 | 0x5bd75c | (unique, 0x10001607, 8) = ptrsub((unique, 0x10000c29, 8), (const, 0x0, 8)) | (unique, 0x10001607, 8) | (unique, 0x10000c29, 8), (const, 0x0, 8) | inferred |
| 87 | 0x5bd75c | (unique, 0x10001ce0, 8) = ptrsub((unique, 0x10001607, 8), (const, 0x0, 8)) | (unique, 0x10001ce0, 8) | (unique, 0x10001607, 8), (const, 0x0, 8) | inferred |
| 88 | 0x5bd760 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 89 | 0x5bd768 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 90 | 0x5bd768 | (unique, 0x10000c31, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000c31, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 91 | 0x5bd768 | (unique, 0x1000160f, 8) = ptrsub((unique, 0x10000c31, 8), (const, 0x0, 8)) | (unique, 0x1000160f, 8) | (unique, 0x10000c31, 8), (const, 0x0, 8) | inferred |
| 92 | 0x5bd768 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000160f, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000160f, 8), (const, 0x4, 8) | inferred |
| 93 | 0x5bd76c | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 94 | 0x5bd774 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 95 | 0x5bd774 | (unique, 0x10000c41, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000c41, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 96 | 0x5bd774 | (unique, 0x1000161f, 8) = ptrsub((unique, 0x10000c41, 8), (const, 0x0, 8)) | (unique, 0x1000161f, 8) | (unique, 0x10000c41, 8), (const, 0x0, 8) | inferred |
| 97 | 0x5bd774 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000161f, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000161f, 8), (const, 0x8, 8) | inferred |
| 98 | 0x5bd778 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 99 | 0x5bd780 | (ram, 0x323b80, 8)((const, 0xffffffff, 4), (const, 0x0, 1)) |  | (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1) | inferred |
| 100 | 0x5bd780 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x172d, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x172d, 4) | inferred |
| 101 | 0x5bd780 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x172d, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x172d, 4) | inferred |
| 102 | 0x5bd780 | (stack, 0xffffffffffffff60, 4) = indirect((register, 0x5000, 4), (const, 0x172d, 4)) | (stack, 0xffffffffffffff60, 4) | (register, 0x5000, 4), (const, 0x172d, 4) | inferred |
| 103 | 0x5bd780 | (stack, 0xffffffffffffff64, 4) = indirect((register, 0x5000, 4), (const, 0x172d, 4)) | (stack, 0xffffffffffffff64, 4) | (register, 0x5000, 4), (const, 0x172d, 4) | inferred |
| 104 | 0x5bd780 | (stack, 0xffffffffffffff68, 4) = indirect((register, 0x5000, 4), (const, 0x172d, 4)) | (stack, 0xffffffffffffff68, 4) | (register, 0x5000, 4), (const, 0x172d, 4) | inferred |
| 105 | 0x5bd780 | (ram, 0x985978, 4) = indirect((ram, 0x985978, 4), (const, 0x172d, 4)) | (ram, 0x985978, 4) | (ram, 0x985978, 4), (const, 0x172d, 4) | inferred |
| 106 | 0x5bd780 | (ram, 0x98597c, 4) = indirect((ram, 0x98597c, 4), (const, 0x172d, 4)) | (ram, 0x98597c, 4) | (ram, 0x98597c, 4), (const, 0x172d, 4) | inferred |
| 107 | 0x5bd780 | (ram, 0xcba907, 1) = indirect((ram, 0xcba907, 1), (const, 0x172d, 4)) | (ram, 0xcba907, 1) | (ram, 0xcba907, 1), (const, 0x172d, 4) | inferred |
| 108 | 0x5bd780 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x172d, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x172d, 4) | inferred |
| 109 | 0x5bd780 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x172d, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x172d, 4) | inferred |
| 110 | 0x5bd780 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x172d, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x172d, 4) | inferred |
| 111 | 0x5bd784 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 112 | 0x5bd784 | (unique, 0x10000c51, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000c51, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 113 | 0x5bd784 | (unique, 0x1000162f, 8) = ptrsub((unique, 0x10000c51, 8), (const, 0x0, 8)) | (unique, 0x1000162f, 8) | (unique, 0x10000c51, 8), (const, 0x0, 8) | inferred |
| 114 | 0x5bd784 | (unique, 0x10001cf8, 8) = ptrsub((unique, 0x1000162f, 8), (const, 0x0, 8)) | (unique, 0x10001cf8, 8) | (unique, 0x1000162f, 8), (const, 0x0, 8) | inferred |
| 115 | 0x5bd784 | (unique, 0xc200, 8) = ptrsub((unique, 0x10001cf8, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10001cf8, 8), (const, 0x18, 8) | inferred |
| 116 | 0x5bd788 | (unique, 0x10000c61, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000c61, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 117 | 0x5bd788 | (unique, 0x1000163f, 8) = ptrsub((unique, 0x10000c61, 8), (const, 0x0, 8)) | (unique, 0x1000163f, 8) | (unique, 0x10000c61, 8), (const, 0x0, 8) | inferred |
| 118 | 0x5bd788 | (unique, 0x10001d08, 8) = ptrsub((unique, 0x1000163f, 8), (const, 0x0, 8)) | (unique, 0x10001d08, 8) | (unique, 0x1000163f, 8), (const, 0x0, 8) | inferred |
| 119 | 0x5bd788 | (unique, 0x23700, 8) = ptrsub((unique, 0x10001d08, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10001d08, 8), (const, 0x8, 8) | inferred |
| 120 | 0x5bd78c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 121 | 0x5bd794 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 122 | 0x5bd798 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 123 | 0x5bd79c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 124 | 0x5bd79c | (unique, 0x3b500, 8) = phi((unique, 0x1000231f, 8), (unique, 0x10002327, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000231f, 8), (unique, 0x10002327, 8) | inferred |
| 125 | 0x5bd79c | (unique, 0x1000231f, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000231f, 8) | (unique, 0x23700, 8) | inferred |
| 126 | 0x5bd79c | (unique, 0x10002327, 8) = copy((unique, 0x1000260a, 8)) | (unique, 0x10002327, 8) | (unique, 0x1000260a, 8) | inferred |
| 127 | 0x5bd79c | (unique, 0x1000260a, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000260a, 8) | (unique, 0x23700, 8) | inferred |
| 128 | 0x5bd7b8 | (register, 0x4000, 1) = (ram, 0x31f9a0, 8)((unique, 0x10002612, 8), (unique, 0x23700, 8), (const, 0x1, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1)) | (register, 0x4000, 1) | (ram, 0x31f9a0, 8), (unique, 0x10002612, 8), (unique, 0x23700, 8), ... | inferred |
| 129 | 0x5bd7b8 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x1763, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x1763, 4) | inferred |
| 130 | 0x5bd7b8 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x1763, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x1763, 4) | inferred |
| 131 | 0x5bd7b8 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x1763, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x1763, 4) | inferred |
| 132 | 0x5bd7b8 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x1763, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x1763, 4) | inferred |
| 133 | 0x5bd7b8 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x1763, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x1763, 4) | inferred |
| 134 | 0x5bd7b8 | (ram, 0x985978, 4) = indirect((ram, 0x985978, 4), (const, 0x1763, 4)) | (ram, 0x985978, 4) | (ram, 0x985978, 4), (const, 0x1763, 4) | inferred |
| 135 | 0x5bd7b8 | (ram, 0x98597c, 4) = indirect((ram, 0x98597c, 4), (const, 0x1763, 4)) | (ram, 0x98597c, 4) | (ram, 0x98597c, 4), (const, 0x1763, 4) | inferred |
| 136 | 0x5bd7b8 | (ram, 0xcba907, 1) = indirect((ram, 0xcba907, 1), (const, 0x1763, 4)) | (ram, 0xcba907, 1) | (ram, 0xcba907, 1), (const, 0x1763, 4) | inferred |
| 137 | 0x5bd7b8 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x1763, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x1763, 4) | inferred |
| 138 | 0x5bd7b8 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x1763, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x1763, 4) | inferred |
| 139 | 0x5bd7b8 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x1763, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x1763, 4) | inferred |
| 140 | 0x5bd7b8 | (unique, 0x10002612, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 4)) | (unique, 0x10002612, 8) | (unique, 0x3b500, 8), (const, 0x0, 4) | inferred |
| 141 | 0x5bd7c4 | (unique, 0x30c00, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x30c00, 1) | (register, 0x4000, 1) | inferred |
| 142 | 0x5bd7c4 | if ((unique, 0x30c00, 1)) goto (ram, 0x5beff4, 1) |  | (ram, 0x5beff4, 1), (unique, 0x30c00, 1) | inferred |
| 143 | 0x5bd7c8 | (register, 0x4010, 2) = copy((const, 0xe, 2)) | (register, 0x4010, 2) | (const, 0xe, 2) | inferred |
| 144 | 0x5bd7dc | branch((ram, 0x5be654, 1)) |  | (ram, 0x5be654, 1) | inferred |
| 145 | 0x5bd7e4 | (VARIABLE, 0x0, 12) = (ram, 0x31eb90, 8)((const, 0xffffffff, 4)) | (VARIABLE, 0x0, 12) | (ram, 0x31eb90, 8), (const, 0xffffffff, 4) | inferred |
| 146 | 0x5bd7e4 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 147 | 0x5bd7e4 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 148 | 0x5bd7e4 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 149 | 0x5bd7e4 | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0x14c1, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x14c1, 4) | inferred |
| 150 | 0x5bd7e4 | (stack, 0xffffffffffffff48, 1) = indirect((stack, 0xffffffffffffff48, 1), (const, 0x14c1, 4)) | (stack, 0xffffffffffffff48, 1) | (stack, 0xffffffffffffff48, 1), (const, 0x14c1, 4) | inferred |
| 151 | 0x5bd7e4 | (stack, 0xffffffffffffff4c, 1) = indirect((stack, 0xffffffffffffff4c, 1), (const, 0x14c1, 4)) | (stack, 0xffffffffffffff4c, 1) | (stack, 0xffffffffffffff4c, 1), (const, 0x14c1, 4) | inferred |
| 152 | 0x5bd7e4 | (ram, 0x985978, 4) = indirect((ram, 0x985978, 4), (const, 0x14c1, 4)) | (ram, 0x985978, 4) | (ram, 0x985978, 4), (const, 0x14c1, 4) | inferred |
| 153 | 0x5bd7e4 | (ram, 0x98597c, 4) = indirect((ram, 0x98597c, 4), (const, 0x14c1, 4)) | (ram, 0x98597c, 4) | (ram, 0x98597c, 4), (const, 0x14c1, 4) | inferred |
| 154 | 0x5bd7e4 | (ram, 0xcba907, 1) = indirect((ram, 0xcba907, 1), (const, 0x14c1, 4)) | (ram, 0xcba907, 1) | (ram, 0xcba907, 1), (const, 0x14c1, 4) | inferred |
| 155 | 0x5bd7e4 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x14c1, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x14c1, 4) | inferred |
| 156 | 0x5bd7e4 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x14c1, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x14c1, 4) | inferred |
| 157 | 0x5bd7e4 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x14c1, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x14c1, 4) | inferred |
| 158 | 0x5bd7f4 | (register, 0x4000, 8) = (ram, 0x324050, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x324050, 8), (const, 0xffffffff, 4) | inferred |
| 159 | 0x5bd7f4 | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0x14ca, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x14ca, 4) | inferred |
| 160 | 0x5bd7f4 | (stack, 0xffffffffffffff48, 1) = indirect((stack, 0xffffffffffffff48, 1), (const, 0x14ca, 4)) | (stack, 0xffffffffffffff48, 1) | (stack, 0xffffffffffffff48, 1), (const, 0x14ca, 4) | inferred |
| 161 | 0x5bd7f4 | (stack, 0xffffffffffffff4c, 1) = indirect((stack, 0xffffffffffffff4c, 1), (const, 0x14ca, 4)) | (stack, 0xffffffffffffff4c, 1) | (stack, 0xffffffffffffff4c, 1), (const, 0x14ca, 4) | inferred |
| 162 | 0x5bd7f4 | (stack, 0xffffffffffffff60, 4) = indirect((register, 0x5000, 4), (const, 0x14ca, 4)) | (stack, 0xffffffffffffff60, 4) | (register, 0x5000, 4), (const, 0x14ca, 4) | inferred |
| 163 | 0x5bd7f4 | (stack, 0xffffffffffffff64, 4) = indirect((register, 0x5020, 4), (const, 0x14ca, 4)) | (stack, 0xffffffffffffff64, 4) | (register, 0x5020, 4), (const, 0x14ca, 4) | inferred |
| 164 | 0x5bd7f4 | (stack, 0xffffffffffffff68, 4) = indirect((register, 0x5040, 4), (const, 0x14ca, 4)) | (stack, 0xffffffffffffff68, 4) | (register, 0x5040, 4), (const, 0x14ca, 4) | inferred |
| 165 | 0x5bd7f4 | (ram, 0x985978, 4) = indirect((ram, 0x985978, 4), (const, 0x14ca, 4)) | (ram, 0x985978, 4) | (ram, 0x985978, 4), (const, 0x14ca, 4) | inferred |
| 166 | 0x5bd7f4 | (ram, 0x98597c, 4) = indirect((ram, 0x98597c, 4), (const, 0x14ca, 4)) | (ram, 0x98597c, 4) | (ram, 0x98597c, 4), (const, 0x14ca, 4) | inferred |
| 167 | 0x5bd7f4 | (ram, 0xcba907, 1) = indirect((ram, 0xcba907, 1), (const, 0x14ca, 4)) | (ram, 0xcba907, 1) | (ram, 0xcba907, 1), (const, 0x14ca, 4) | inferred |
| 168 | 0x5bd7f4 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x14ca, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x14ca, 4) | inferred |
| 169 | 0x5bd7f4 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x14ca, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x14ca, 4) | inferred |
| 170 | 0x5bd7f4 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x14ca, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x14ca, 4) | inferred |
| 171 | 0x5bd7f8 | (unique, 0x10002027, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10002027, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 172 | 0x5bd7f8 | (unique, 0x1000202f, 8) = ptrsub((unique, 0x10002027, 8), (const, 0x0, 8)) | (unique, 0x1000202f, 8) | (unique, 0x10002027, 8), (const, 0x0, 8) | inferred |
| 173 | 0x5bd7f8 | (unique, 0x10002037, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10002037, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 174 | 0x5bd7f8 | (unique, 0x1000203f, 8) = ptrsub((unique, 0x10002037, 8), (const, 0x4, 8)) | (unique, 0x1000203f, 8) | (unique, 0x10002037, 8), (const, 0x4, 8) | inferred |
| 175 | 0x5bd7f8 | (register, 0x4040, 8) = piece((register, 0x4044, 4), (register, 0x4040, 4)) | (register, 0x4040, 8) | (register, 0x4044, 4), (register, 0x4040, 4) | inferred |
| 176 | 0x5bd7f8 | (register, 0x4040, 4) = *((const, 0x1b1, 4)) | (register, 0x4040, 4) | (const, 0x1b1, 4), (unique, 0x1000202f, 8) | exact |
| 177 | 0x5bd7f8 | (register, 0x4044, 4) = *((const, 0x1b1, 4)) | (register, 0x4044, 4) | (const, 0x1b1, 4), (unique, 0x1000203f, 8) | exact |
| 178 | 0x5bd7fc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff50, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | inferred |
| 179 | 0x5bd800 | (stack, 0xffffffffffffff58, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff58, 4) | (const, 0x0, 4) | inferred |
| 180 | 0x5bd808 | (ram, 0x32b8a0, 8)((unique, 0x100025ea, 8)) |  | (ram, 0x32b8a0, 8), (unique, 0x100025ea, 8) | inferred |
| 181 | 0x5bd808 | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0x14da, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x14da, 4) | inferred |
| 182 | 0x5bd808 | (stack, 0xffffffffffffff48, 1) = indirect((stack, 0xffffffffffffff48, 1), (const, 0x14da, 4)) | (stack, 0xffffffffffffff48, 1) | (stack, 0xffffffffffffff48, 1), (const, 0x14da, 4) | inferred |
| 183 | 0x5bd808 | (stack, 0xffffffffffffff4c, 1) = indirect((stack, 0xffffffffffffff4c, 1), (const, 0x14da, 4)) | (stack, 0xffffffffffffff4c, 1) | (stack, 0xffffffffffffff4c, 1), (const, 0x14da, 4) | inferred |
| 184 | 0x5bd808 | (stack, 0xffffffffffffff50, 8) = indirect((register, 0x4040, 8), (const, 0x14da, 4)) | (stack, 0xffffffffffffff50, 8) | (register, 0x4040, 8), (const, 0x14da, 4) | inferred |
| 185 | 0x5bd808 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x14da, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x14da, 4) | inferred |
| 186 | 0x5bd808 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x14da, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x14da, 4) | inferred |
| 187 | 0x5bd808 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x14da, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x14da, 4) | inferred |
| 188 | 0x5bd808 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x14da, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x14da, 4) | inferred |
| 189 | 0x5bd808 | (ram, 0x985978, 4) = indirect((ram, 0x985978, 4), (const, 0x14da, 4)) | (ram, 0x985978, 4) | (ram, 0x985978, 4), (const, 0x14da, 4) | inferred |
| 190 | 0x5bd808 | (ram, 0x98597c, 4) = indirect((ram, 0x98597c, 4), (const, 0x14da, 4)) | (ram, 0x98597c, 4) | (ram, 0x98597c, 4), (const, 0x14da, 4) | inferred |
| 191 | 0x5bd808 | (ram, 0xcba907, 1) = indirect((ram, 0xcba907, 1), (const, 0x14da, 4)) | (ram, 0xcba907, 1) | (ram, 0xcba907, 1), (const, 0x14da, 4) | inferred |
| 192 | 0x5bd808 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x14da, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x14da, 4) | inferred |
| 193 | 0x5bd808 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x14da, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x14da, 4) | inferred |
| 194 | 0x5bd808 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x14da, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x14da, 4) | inferred |
| 195 | 0x5bd808 | (unique, 0x100025ea, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100025ea, 8) | (unique, 0x23700, 8) | inferred |
| 196 | 0x5bd80c | (stack, 0xffffffffffffff50, 4) = subpiece((stack, 0xffffffffffffff50, 8), (const, 0x0, 8)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 8), (const, 0x0, 8) | inferred |
| 197 | 0x5bd80c | (stack, 0xffffffffffffff54, 4) = subpiece((stack, 0xffffffffffffff50, 8), (const, 0x4, 8)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff50, 8), (const, 0x4, 8) | inferred |
| 198 | 0x5bd824 | (unique, 0x176400, 4) = float_mult((stack, 0xffffffffffffff58, 4), (const, 0x41a00000, 4)) | (unique, 0x176400, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x41a00000, 4) | inferred |
| 199 | 0x5bd824 | (register, 0x5040, 4) = float_add((stack, 0xffffffffffffff68, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (stack, 0xffffffffffffff68, 4), (unique, 0x176400, 4) | inferred |
| 200 | 0x5bd82c | (unique, 0x176400, 4) = float_mult((stack, 0xffffffffffffff50, 4), (const, 0x41a00000, 4)) | (unique, 0x176400, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x41a00000, 4) | inferred |
| 201 | 0x5bd82c | (register, 0x5080, 4) = float_add((stack, 0xffffffffffffff60, 4), (unique, 0x176400, 4)) | (register, 0x5080, 4) | (stack, 0xffffffffffffff60, 4), (unique, 0x176400, 4) | inferred |
| 202 | 0x5bd830 | (unique, 0x176400, 4) = float_mult((stack, 0xffffffffffffff54, 4), (const, 0x41a00000, 4)) | (unique, 0x176400, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x41a00000, 4) | inferred |
| 203 | 0x5bd830 | (register, 0x50a0, 4) = float_add((stack, 0xffffffffffffff64, 4), (unique, 0x176400, 4)) | (register, 0x50a0, 4) | (stack, 0xffffffffffffff64, 4), (unique, 0x176400, 4) | inferred |
| 204 | 0x5bd838 | (unique, 0x176400, 4) = float_mult((stack, 0xffffffffffffff54, 4), (const, 0x40400000, 4)) | (unique, 0x176400, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x40400000, 4) | inferred |
| 205 | 0x5bd838 | (register, 0x5020, 4) = float_add((register, 0x5080, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5080, 4), (unique, 0x176400, 4) | inferred |
| 206 | 0x5bd83c | (unique, 0x190f00, 4) = float_mult((stack, 0xffffffffffffff50, 4), (const, 0x40400000, 4)) | (unique, 0x190f00, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x40400000, 4) | inferred |
| 207 | 0x5bd83c | (register, 0x5000, 4) = float_sub((register, 0x50a0, 4), (unique, 0x190f00, 4)) | (register, 0x5000, 4) | (register, 0x50a0, 4), (unique, 0x190f00, 4) | inferred |
| 208 | 0x5bd840 | (register, 0x5040, 4) = float_add((register, 0x5040, 4), (const, 0x0, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (const, 0x0, 4) | inferred |
| 209 | 0x5bd850 | (register, 0x4000, 8) = (ram, 0x323b80, 8)((const, 0xffffffff, 4), (const, 0x0, 1)) | (register, 0x4000, 8) | (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1) | inferred |
| 210 | 0x5bd850 | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0x1528, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x1528, 4) | inferred |
| 211 | 0x5bd850 | (stack, 0xffffffffffffff48, 1) = indirect((stack, 0xffffffffffffff48, 1), (const, 0x1528, 4)) | (stack, 0xffffffffffffff48, 1) | (stack, 0xffffffffffffff48, 1), (const, 0x1528, 4) | inferred |
| 212 | 0x5bd850 | (stack, 0xffffffffffffff4c, 1) = indirect((stack, 0xffffffffffffff4c, 1), (const, 0x1528, 4)) | (stack, 0xffffffffffffff4c, 1) | (stack, 0xffffffffffffff4c, 1), (const, 0x1528, 4) | inferred |
| 213 | 0x5bd850 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x1528, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x1528, 4) | inferred |
| 214 | 0x5bd850 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x1528, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x1528, 4) | inferred |
| 215 | 0x5bd850 | (stack, 0xffffffffffffff60, 4) = indirect((register, 0x5020, 4), (const, 0x1528, 4)) | (stack, 0xffffffffffffff60, 4) | (register, 0x5020, 4), (const, 0x1528, 4) | inferred |
| 216 | 0x5bd850 | (stack, 0xffffffffffffff64, 4) = indirect((register, 0x5000, 4), (const, 0x1528, 4)) | (stack, 0xffffffffffffff64, 4) | (register, 0x5000, 4), (const, 0x1528, 4) | inferred |
| 217 | 0x5bd850 | (stack, 0xffffffffffffff68, 4) = indirect((register, 0x5040, 4), (const, 0x1528, 4)) | (stack, 0xffffffffffffff68, 4) | (register, 0x5040, 4), (const, 0x1528, 4) | inferred |
| 218 | 0x5bd850 | (ram, 0x985978, 4) = indirect((ram, 0x985978, 4), (const, 0x1528, 4)) | (ram, 0x985978, 4) | (ram, 0x985978, 4), (const, 0x1528, 4) | inferred |
| 219 | 0x5bd850 | (ram, 0x98597c, 4) = indirect((ram, 0x98597c, 4), (const, 0x1528, 4)) | (ram, 0x98597c, 4) | (ram, 0x98597c, 4), (const, 0x1528, 4) | inferred |
| 220 | 0x5bd850 | (ram, 0xcba907, 1) = indirect((ram, 0xcba907, 1), (const, 0x1528, 4)) | (ram, 0xcba907, 1) | (ram, 0xcba907, 1), (const, 0x1528, 4) | inferred |
| 221 | 0x5bd850 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x1528, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x1528, 4) | inferred |
| 222 | 0x5bd850 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x1528, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x1528, 4) | inferred |
| 223 | 0x5bd850 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x1528, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x1528, 4) | inferred |
| 224 | 0x5bd854 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 225 | 0x5bd854 | if ((unique, 0x31600, 1)) goto (ram, 0x5bd880, 1) |  | (ram, 0x5bd880, 1), (unique, 0x31600, 1) | inferred |
| 226 | 0x5bd860 | (register, 0x4000, 8) = (ram, 0x323b80, 8)((const, 0xffffffff, 4), (const, 0x0, 1)) | (register, 0x4000, 8) | (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1) | inferred |
| 227 | 0x5bd860 | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0x152f, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x152f, 4) | inferred |
| 228 | 0x5bd860 | (stack, 0xffffffffffffff48, 1) = indirect((stack, 0xffffffffffffff48, 1), (const, 0x152f, 4)) | (stack, 0xffffffffffffff48, 1) | (stack, 0xffffffffffffff48, 1), (const, 0x152f, 4) | inferred |
| 229 | 0x5bd860 | (stack, 0xffffffffffffff4c, 1) = indirect((stack, 0xffffffffffffff4c, 1), (const, 0x152f, 4)) | (stack, 0xffffffffffffff4c, 1) | (stack, 0xffffffffffffff4c, 1), (const, 0x152f, 4) | inferred |
| 230 | 0x5bd860 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x152f, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x152f, 4) | inferred |
| 231 | 0x5bd860 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x152f, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x152f, 4) | inferred |
| 232 | 0x5bd860 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x152f, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x152f, 4) | inferred |
| 233 | 0x5bd860 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x152f, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x152f, 4) | inferred |
| 234 | 0x5bd860 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x152f, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x152f, 4) | inferred |
| 235 | 0x5bd860 | (ram, 0x985978, 4) = indirect((ram, 0x985978, 4), (const, 0x152f, 4)) | (ram, 0x985978, 4) | (ram, 0x985978, 4), (const, 0x152f, 4) | inferred |
| 236 | 0x5bd860 | (ram, 0x98597c, 4) = indirect((ram, 0x98597c, 4), (const, 0x152f, 4)) | (ram, 0x98597c, 4) | (ram, 0x98597c, 4), (const, 0x152f, 4) | inferred |
| 237 | 0x5bd860 | (ram, 0xcba907, 1) = indirect((ram, 0xcba907, 1), (const, 0x152f, 4)) | (ram, 0xcba907, 1) | (ram, 0xcba907, 1), (const, 0x152f, 4) | inferred |
| 238 | 0x5bd860 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x152f, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x152f, 4) | inferred |
| 239 | 0x5bd860 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x152f, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x152f, 4) | inferred |
| 240 | 0x5bd860 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x152f, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x152f, 4) | inferred |
| 241 | 0x5bd864 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 242 | 0x5bd864 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x734, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x734, 8) | inferred |
| 243 | 0x5bd868 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x5, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x5, 4) | inferred |
| 244 | 0x5bd86c | if ((register, 0x108, 1)) goto (ram, 0x5bd880, 1) |  | (ram, 0x5bd880, 1), (register, 0x108, 1) | inferred |
| 245 | 0x5bd870 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 246 | 0x5bd870 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x938, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x938, 8) | inferred |
| 247 | 0x5bd874 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 248 | 0x5bd874 | (unique, 0xbe00, 8) = ptrsub((register, 0x4040, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (register, 0x4040, 8), (const, 0x32, 8) | inferred |
| 249 | 0x5bd878 | (register, 0x108, 1) = int_notequal((unique, 0x4a500, 2), (const, 0x1cc, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0x1cc, 2) | inferred |
| 250 | 0x5bd87c | if ((register, 0x108, 1)) goto (ram, 0x5befe8, 1) |  | (ram, 0x5befe8, 1), (register, 0x108, 1) | inferred |
| 251 | 0x5bd880 | (stack, 0xffffffffffffff44, 4) = phi((stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4), (st... | inferred |
| 252 | 0x5bd880 | (stack, 0xffffffffffffff48, 1) = phi((stack, 0xffffffffffffff48, 1), (stack, 0xffffffffffffff48, 1), (stack, 0xffffffffffffff48, 1)) | (stack, 0xffffffffffffff48, 1) | (stack, 0xffffffffffffff48, 1), (stack, 0xffffffffffffff48, 1), (st... | inferred |
| 253 | 0x5bd880 | (stack, 0xffffffffffffff4c, 1) = phi((stack, 0xffffffffffffff4c, 1), (stack, 0xffffffffffffff4c, 1), (stack, 0xffffffffffffff4c, 1)) | (stack, 0xffffffffffffff4c, 1) | (stack, 0xffffffffffffff4c, 1), (stack, 0xffffffffffffff4c, 1), (st... | inferred |
| 254 | 0x5bd880 | (stack, 0xffffffffffffff50, 8) = phi((stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (st... | inferred |
| 255 | 0x5bd880 | (stack, 0xffffffffffffff58, 4) = phi((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (st... | inferred |
| 256 | 0x5bd880 | (stack, 0xffffffffffffff60, 4) = phi((stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4), (st... | inferred |
| 257 | 0x5bd880 | (stack, 0xffffffffffffff64, 4) = phi((stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4), (st... | inferred |
| 258 | 0x5bd880 | (stack, 0xffffffffffffff68, 4) = phi((stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (st... | inferred |
| 259 | 0x5bd880 | (ram, 0x985978, 4) = phi((ram, 0x985978, 4), (ram, 0x985978, 4), (ram, 0x985978, 4)) | (ram, 0x985978, 4) | (ram, 0x985978, 4), (ram, 0x985978, 4), (ram, 0x985978, 4) | inferred |
| 260 | 0x5bd880 | (ram, 0x98597c, 4) = phi((ram, 0x98597c, 4), (ram, 0x98597c, 4), (ram, 0x98597c, 4)) | (ram, 0x98597c, 4) | (ram, 0x98597c, 4), (ram, 0x98597c, 4), (ram, 0x98597c, 4) | inferred |
| 261 | 0x5bd880 | (ram, 0xcba907, 1) = phi((ram, 0xcba907, 1), (ram, 0xcba907, 1), (ram, 0xcba907, 1)) | (ram, 0xcba907, 1) | (ram, 0xcba907, 1), (ram, 0xcba907, 1), (ram, 0xcba907, 1) | inferred |
| 262 | 0x5bd880 | (ram, 0xcba92f, 1) = phi((ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1) | inferred |
| 263 | 0x5bd880 | (ram, 0xcc3bc0, 8) = phi((ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | inferred |
| 264 | 0x5bd880 | (ram, 0xd9b378, 8) = phi((ram, 0xd9b378, 8), (ram, 0xd9b378, 8), (ram, 0xd9b378, 8)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (ram, 0xd9b378, 8), (ram, 0xd9b378, 8) | inferred |
| 265 | 0x5bd88c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff4c, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff4c, 8) | inferred |
| 266 | 0x5bd890 | (register, 0x5040, 4) = float_add((stack, 0xffffffffffffff68, 4), (const, 0x40a00000, 4)) | (register, 0x5040, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x40a00000, 4) | inferred |
| 267 | 0x5bd898 | (register, 0x5000, 4) = (ram, 0x31eda0, 8)((stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff64, 4), (register, 0x5040, 4), (unique, 0x23700, 8), (const, 0x0, 8)) | (register, 0x5000, 4) | (ram, 0x31eda0, 8), (stack, 0xffffffffffffff60, 4), (stack, 0xfffff... | inferred |
| 268 | 0x5bd898 | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0x1575, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x1575, 4) | inferred |
| 269 | 0x5bd898 | (stack, 0xffffffffffffff48, 1) = indirect((stack, 0xffffffffffffff48, 1), (const, 0x1575, 4)) | (stack, 0xffffffffffffff48, 1) | (stack, 0xffffffffffffff48, 1), (const, 0x1575, 4) | inferred |
| 270 | 0x5bd898 | (stack, 0xffffffffffffff4c, 1) = indirect((stack, 0xffffffffffffff4c, 1), (const, 0x1575, 4)) | (stack, 0xffffffffffffff4c, 1) | (stack, 0xffffffffffffff4c, 1), (const, 0x1575, 4) | inferred |
| 271 | 0x5bd898 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x1575, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x1575, 4) | inferred |
| 272 | 0x5bd898 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x1575, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x1575, 4) | inferred |
| 273 | 0x5bd898 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x1575, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x1575, 4) | inferred |
| 274 | 0x5bd898 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x1575, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x1575, 4) | inferred |
| 275 | 0x5bd898 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x1575, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x1575, 4) | inferred |
| 276 | 0x5bd898 | (ram, 0x985978, 4) = indirect((ram, 0x985978, 4), (const, 0x1575, 4)) | (ram, 0x985978, 4) | (ram, 0x985978, 4), (const, 0x1575, 4) | inferred |
| 277 | 0x5bd898 | (ram, 0x98597c, 4) = indirect((ram, 0x98597c, 4), (const, 0x1575, 4)) | (ram, 0x98597c, 4) | (ram, 0x98597c, 4), (const, 0x1575, 4) | inferred |
| 278 | 0x5bd898 | (ram, 0xcba907, 1) = indirect((ram, 0xcba907, 1), (const, 0x1575, 4)) | (ram, 0xcba907, 1) | (ram, 0xcba907, 1), (const, 0x1575, 4) | inferred |
| 279 | 0x5bd898 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x1575, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x1575, 4) | inferred |
| 280 | 0x5bd898 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x1575, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x1575, 4) | inferred |
| 281 | 0x5bd898 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x1575, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x1575, 4) | inferred |
| 282 | 0x5bd8a0 | (unique, 0x31300, 1) = int_notequal((stack, 0xffffffffffffff4c, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (stack, 0xffffffffffffff4c, 1), (const, 0x0, 1) | inferred |
| 283 | 0x5bd8a0 | if ((unique, 0x31300, 1)) goto (ram, 0x5bd8c4, 1) |  | (ram, 0x5bd8c4, 1), (unique, 0x31300, 1) | inferred |
| 284 | 0x5bd8b0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff4c, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff4c, 8) | inferred |
| 285 | 0x5bd8b4 | (register, 0x5040, 4) = float_add((stack, 0xffffffffffffff68, 4), (const, 0xc0a00000, 4)) | (register, 0x5040, 4) | (stack, 0xffffffffffffff68, 4), (const, 0xc0a00000, 4) | inferred |
| 286 | 0x5bd8b8 | (register, 0x5000, 4) = (ram, 0x3193b0, 8)((stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff64, 4), (register, 0x5040, 4), (unique, 0x23700, 8)) | (register, 0x5000, 4) | (ram, 0x3193b0, 8), (stack, 0xffffffffffffff60, 4), (stack, 0xfffff... | inferred |
| 287 | 0x5bd8b8 | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0x159f, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x159f, 4) | inferred |
| 288 | 0x5bd8b8 | (stack, 0xffffffffffffff48, 1) = indirect((stack, 0xffffffffffffff48, 1), (const, 0x159f, 4)) | (stack, 0xffffffffffffff48, 1) | (stack, 0xffffffffffffff48, 1), (const, 0x159f, 4) | inferred |
| 289 | 0x5bd8b8 | (stack, 0xffffffffffffff4c, 1) = indirect((stack, 0xffffffffffffff4c, 1), (const, 0x159f, 4)) | (stack, 0xffffffffffffff4c, 1) | (stack, 0xffffffffffffff4c, 1), (const, 0x159f, 4) | inferred |
| 290 | 0x5bd8b8 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x159f, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x159f, 4) | inferred |
| 291 | 0x5bd8b8 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x159f, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x159f, 4) | inferred |
| 292 | 0x5bd8b8 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x159f, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x159f, 4) | inferred |
| 293 | 0x5bd8b8 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x159f, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x159f, 4) | inferred |
| 294 | 0x5bd8b8 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x159f, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x159f, 4) | inferred |
| 295 | 0x5bd8b8 | (ram, 0x985978, 4) = indirect((ram, 0x985978, 4), (const, 0x159f, 4)) | (ram, 0x985978, 4) | (ram, 0x985978, 4), (const, 0x159f, 4) | inferred |
| 296 | 0x5bd8b8 | (ram, 0x98597c, 4) = indirect((ram, 0x98597c, 4), (const, 0x159f, 4)) | (ram, 0x98597c, 4) | (ram, 0x98597c, 4), (const, 0x159f, 4) | inferred |
| 297 | 0x5bd8b8 | (ram, 0xcba907, 1) = indirect((ram, 0xcba907, 1), (const, 0x159f, 4)) | (ram, 0xcba907, 1) | (ram, 0xcba907, 1), (const, 0x159f, 4) | inferred |
| 298 | 0x5bd8b8 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x159f, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x159f, 4) | inferred |
| 299 | 0x5bd8b8 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x159f, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x159f, 4) | inferred |
| 300 | 0x5bd8b8 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x159f, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x159f, 4) | inferred |
| 301 | 0x5bd8c0 | (unique, 0x31500, 1) = int_notequal((stack, 0xffffffffffffff4c, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (stack, 0xffffffffffffff4c, 1), (const, 0x0, 1) | inferred |
| 302 | 0x5bd8c0 | if ((unique, 0x31500, 1)) goto (ram, 0x5bd8d0, 1) |  | (ram, 0x5bd8d0, 1), (unique, 0x31500, 1) | inferred |
| 303 | 0x5bd8c4 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 304 | 0x5bd8c4 | (stack, 0xffffffffffffff44, 4) = phi((stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4) | inferred |
| 305 | 0x5bd8c4 | (stack, 0xffffffffffffff48, 1) = phi((stack, 0xffffffffffffff48, 1), (stack, 0xffffffffffffff48, 1)) | (stack, 0xffffffffffffff48, 1) | (stack, 0xffffffffffffff48, 1), (stack, 0xffffffffffffff48, 1) | inferred |
| 306 | 0x5bd8c4 | (stack, 0xffffffffffffff4c, 1) = phi((stack, 0xffffffffffffff4c, 1), (stack, 0xffffffffffffff4c, 1)) | (stack, 0xffffffffffffff4c, 1) | (stack, 0xffffffffffffff4c, 1), (stack, 0xffffffffffffff4c, 1) | inferred |
| 307 | 0x5bd8c4 | (stack, 0xffffffffffffff50, 8) = phi((stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8) | inferred |
| 308 | 0x5bd8c4 | (stack, 0xffffffffffffff58, 4) = phi((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4) | inferred |
| 309 | 0x5bd8c4 | (stack, 0xffffffffffffff60, 4) = phi((stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4) | inferred |
| 310 | 0x5bd8c4 | (stack, 0xffffffffffffff64, 4) = phi((stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4) | inferred |
| 311 | 0x5bd8c4 | (ram, 0x985978, 4) = phi((ram, 0x985978, 4), (ram, 0x985978, 4)) | (ram, 0x985978, 4) | (ram, 0x985978, 4), (ram, 0x985978, 4) | inferred |
| 312 | 0x5bd8c4 | (ram, 0x98597c, 4) = phi((ram, 0x98597c, 4), (ram, 0x98597c, 4)) | (ram, 0x98597c, 4) | (ram, 0x98597c, 4), (ram, 0x98597c, 4) | inferred |
| 313 | 0x5bd8c4 | (ram, 0xcba907, 1) = phi((ram, 0xcba907, 1), (ram, 0xcba907, 1)) | (ram, 0xcba907, 1) | (ram, 0xcba907, 1), (ram, 0xcba907, 1) | inferred |
| 314 | 0x5bd8c4 | (ram, 0xcba92f, 1) = phi((ram, 0xcba92f, 1), (ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (ram, 0xcba92f, 1) | inferred |
| 315 | 0x5bd8c4 | (ram, 0xcc3bc0, 8) = phi((ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | inferred |
| 316 | 0x5bd8c4 | (ram, 0xd9b378, 8) = phi((ram, 0xd9b378, 8), (ram, 0xd9b378, 8)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (ram, 0xd9b378, 8) | inferred |
| 317 | 0x5bd8c8 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0x3fc00000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3fc00000, 4) | inferred |
| 318 | 0x5bd8d0 | (stack, 0xffffffffffffff44, 4) = phi((stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4) | inferred |
| 319 | 0x5bd8d0 | (stack, 0xffffffffffffff48, 1) = phi((stack, 0xffffffffffffff48, 1), (stack, 0xffffffffffffff48, 1)) | (stack, 0xffffffffffffff48, 1) | (stack, 0xffffffffffffff48, 1), (stack, 0xffffffffffffff48, 1) | inferred |
| 320 | 0x5bd8d0 | (stack, 0xffffffffffffff4c, 1) = phi((stack, 0xffffffffffffff4c, 1), (stack, 0xffffffffffffff4c, 1)) | (stack, 0xffffffffffffff4c, 1) | (stack, 0xffffffffffffff4c, 1), (stack, 0xffffffffffffff4c, 1) | inferred |
| 321 | 0x5bd8d0 | (stack, 0xffffffffffffff50, 8) = phi((stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8) | inferred |
| 322 | 0x5bd8d0 | (stack, 0xffffffffffffff58, 4) = phi((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4) | inferred |
| 323 | 0x5bd8d0 | (stack, 0xffffffffffffff60, 4) = phi((stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4) | inferred |
| 324 | 0x5bd8d0 | (stack, 0xffffffffffffff64, 4) = phi((stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4) | inferred |
| 325 | 0x5bd8d0 | (stack, 0xffffffffffffff68, 4) = phi((stack, 0xffffffffffffff68, 4), (register, 0x5000, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (register, 0x5000, 4) | inferred |
| 326 | 0x5bd8d0 | (ram, 0x985978, 4) = phi((ram, 0x985978, 4), (ram, 0x985978, 4)) | (ram, 0x985978, 4) | (ram, 0x985978, 4), (ram, 0x985978, 4) | inferred |
| 327 | 0x5bd8d0 | (ram, 0x98597c, 4) = phi((ram, 0x98597c, 4), (ram, 0x98597c, 4)) | (ram, 0x98597c, 4) | (ram, 0x98597c, 4), (ram, 0x98597c, 4) | inferred |
| 328 | 0x5bd8d0 | (ram, 0xcba907, 1) = phi((ram, 0xcba907, 1), (ram, 0xcba907, 1)) | (ram, 0xcba907, 1) | (ram, 0xcba907, 1), (ram, 0xcba907, 1) | inferred |
| 329 | 0x5bd8d0 | (ram, 0xcba92f, 1) = phi((ram, 0xcba92f, 1), (ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (ram, 0xcba92f, 1) | inferred |
| 330 | 0x5bd8d0 | (ram, 0xcc3bc0, 8) = phi((ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | inferred |
| 331 | 0x5bd8d0 | (ram, 0xd9b378, 8) = phi((ram, 0xd9b378, 8), (ram, 0xd9b378, 8)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (ram, 0xd9b378, 8) | inferred |
| 332 | 0x5bd8d4 | (VARIABLE, 0x0, 12) = (ram, 0x31eb90, 8)((const, 0xffffffff, 4)) | (VARIABLE, 0x0, 12) | (ram, 0x31eb90, 8), (const, 0xffffffff, 4) | inferred |
| 333 | 0x5bd8d4 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 334 | 0x5bd8d4 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 335 | 0x5bd8d4 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 336 | 0x5bd8d4 | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0x15b3, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x15b3, 4) | inferred |
| 337 | 0x5bd8d4 | (stack, 0xffffffffffffff48, 1) = indirect((stack, 0xffffffffffffff48, 1), (const, 0x15b3, 4)) | (stack, 0xffffffffffffff48, 1) | (stack, 0xffffffffffffff48, 1), (const, 0x15b3, 4) | inferred |
| 338 | 0x5bd8d4 | (stack, 0xffffffffffffff4c, 1) = indirect((stack, 0xffffffffffffff4c, 1), (const, 0x15b3, 4)) | (stack, 0xffffffffffffff4c, 1) | (stack, 0xffffffffffffff4c, 1), (const, 0x15b3, 4) | inferred |
| 339 | 0x5bd8d4 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x15b3, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x15b3, 4) | inferred |
| 340 | 0x5bd8d4 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x15b3, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x15b3, 4) | inferred |
| 341 | 0x5bd8d4 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x15b3, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x15b3, 4) | inferred |
| 342 | 0x5bd8d4 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x15b3, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x15b3, 4) | inferred |
| 343 | 0x5bd8d4 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x15b3, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x15b3, 4) | inferred |
| 344 | 0x5bd8d4 | (ram, 0x985978, 4) = indirect((ram, 0x985978, 4), (const, 0x15b3, 4)) | (ram, 0x985978, 4) | (ram, 0x985978, 4), (const, 0x15b3, 4) | inferred |
| 345 | 0x5bd8d4 | (ram, 0x98597c, 4) = indirect((ram, 0x98597c, 4), (const, 0x15b3, 4)) | (ram, 0x98597c, 4) | (ram, 0x98597c, 4), (const, 0x15b3, 4) | inferred |
| 346 | 0x5bd8d4 | (ram, 0xcba907, 1) = indirect((ram, 0xcba907, 1), (const, 0x15b3, 4)) | (ram, 0xcba907, 1) | (ram, 0xcba907, 1), (const, 0x15b3, 4) | inferred |
| 347 | 0x5bd8d4 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x15b3, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x15b3, 4) | inferred |
| 348 | 0x5bd8d4 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x15b3, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x15b3, 4) | inferred |
| 349 | 0x5bd8d4 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x15b3, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x15b3, 4) | inferred |
| 350 | 0x5bd8d8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff38, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff38, 8) | inferred |
| 351 | 0x5bd8dc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 352 | 0x5bd904 | (register, 0x4000, 1) = (ram, 0x31f9a0, 8)((unique, 0x23700, 8), (unique, 0x23700, 8), (const, 0x1, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1)) | (register, 0x4000, 1) | (ram, 0x31f9a0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (co... | inferred |
| 353 | 0x5bd904 | (stack, 0xffffffffffffff38, 4) = indirect((register, 0x5000, 4), (const, 0x15d8, 4)) | (stack, 0xffffffffffffff38, 4) | (register, 0x5000, 4), (const, 0x15d8, 4) | inferred |
| 354 | 0x5bd904 | (stack, 0xffffffffffffff3c, 4) = indirect((register, 0x5020, 4), (const, 0x15d8, 4)) | (stack, 0xffffffffffffff3c, 4) | (register, 0x5020, 4), (const, 0x15d8, 4) | inferred |
| 355 | 0x5bd904 | (stack, 0xffffffffffffff40, 4) = indirect((register, 0x5040, 4), (const, 0x15d8, 4)) | (stack, 0xffffffffffffff40, 4) | (register, 0x5040, 4), (const, 0x15d8, 4) | inferred |
| 356 | 0x5bd904 | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0x15d8, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x15d8, 4) | inferred |
| 357 | 0x5bd904 | (stack, 0xffffffffffffff48, 1) = indirect((stack, 0xffffffffffffff48, 1), (const, 0x15d8, 4)) | (stack, 0xffffffffffffff48, 1) | (stack, 0xffffffffffffff48, 1), (const, 0x15d8, 4) | inferred |
| 358 | 0x5bd904 | (stack, 0xffffffffffffff4c, 1) = indirect((stack, 0xffffffffffffff4c, 1), (const, 0x15d8, 4)) | (stack, 0xffffffffffffff4c, 1) | (stack, 0xffffffffffffff4c, 1), (const, 0x15d8, 4) | inferred |
| 359 | 0x5bd904 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x15d8, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x15d8, 4) | inferred |
| 360 | 0x5bd904 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x15d8, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x15d8, 4) | inferred |
| 361 | 0x5bd904 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x15d8, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x15d8, 4) | inferred |
| 362 | 0x5bd904 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x15d8, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x15d8, 4) | inferred |
| 363 | 0x5bd904 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x15d8, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x15d8, 4) | inferred |
| 364 | 0x5bd904 | (ram, 0x985978, 4) = indirect((ram, 0x985978, 4), (const, 0x15d8, 4)) | (ram, 0x985978, 4) | (ram, 0x985978, 4), (const, 0x15d8, 4) | inferred |
| 365 | 0x5bd904 | (ram, 0x98597c, 4) = indirect((ram, 0x98597c, 4), (const, 0x15d8, 4)) | (ram, 0x98597c, 4) | (ram, 0x98597c, 4), (const, 0x15d8, 4) | inferred |
| 366 | 0x5bd904 | (ram, 0xcba907, 1) = indirect((ram, 0xcba907, 1), (const, 0x15d8, 4)) | (ram, 0xcba907, 1) | (ram, 0xcba907, 1), (const, 0x15d8, 4) | inferred |
| 367 | 0x5bd904 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x15d8, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x15d8, 4) | inferred |
| 368 | 0x5bd904 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x15d8, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x15d8, 4) | inferred |
| 369 | 0x5bd904 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x15d8, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x15d8, 4) | inferred |
| 370 | 0x5bd910 | (unique, 0x30c00, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x30c00, 1) | (register, 0x4000, 1) | inferred |
| 371 | 0x5bd910 | if ((unique, 0x30c00, 1)) goto (ram, 0x5beff4, 1) |  | (ram, 0x5beff4, 1), (unique, 0x30c00, 1) | inferred |
| 372 | 0x5bd918 | (VARIABLE, 0x0, 12) = (ram, 0x31eb90, 8)((const, 0xffffffff, 4)) | (VARIABLE, 0x0, 12) | (ram, 0x31eb90, 8), (const, 0xffffffff, 4) | inferred |
| 373 | 0x5bd918 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 374 | 0x5bd918 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 375 | 0x5bd918 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x15e3, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x15e3, 4) | inferred |
| 376 | 0x5bd918 | (stack, 0xffffffffffffff3c, 4) = indirect((stack, 0xffffffffffffff3c, 4), (const, 0x15e3, 4)) | (stack, 0xffffffffffffff3c, 4) | (stack, 0xffffffffffffff3c, 4), (const, 0x15e3, 4) | inferred |
| 377 | 0x5bd918 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x15e3, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x15e3, 4) | inferred |
| 378 | 0x5bd918 | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0x15e3, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x15e3, 4) | inferred |
| 379 | 0x5bd918 | (stack, 0xffffffffffffff48, 1) = indirect((stack, 0xffffffffffffff48, 1), (const, 0x15e3, 4)) | (stack, 0xffffffffffffff48, 1) | (stack, 0xffffffffffffff48, 1), (const, 0x15e3, 4) | inferred |
| 380 | 0x5bd918 | (stack, 0xffffffffffffff4c, 1) = indirect((stack, 0xffffffffffffff4c, 1), (const, 0x15e3, 4)) | (stack, 0xffffffffffffff4c, 1) | (stack, 0xffffffffffffff4c, 1), (const, 0x15e3, 4) | inferred |
| 381 | 0x5bd918 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x15e3, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x15e3, 4) | inferred |
| 382 | 0x5bd918 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x15e3, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x15e3, 4) | inferred |
| 383 | 0x5bd918 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x15e3, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x15e3, 4) | inferred |
| 384 | 0x5bd918 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x15e3, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x15e3, 4) | inferred |
| 385 | 0x5bd918 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x15e3, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x15e3, 4) | inferred |
| 386 | 0x5bd918 | (ram, 0x985978, 4) = indirect((ram, 0x985978, 4), (const, 0x15e3, 4)) | (ram, 0x985978, 4) | (ram, 0x985978, 4), (const, 0x15e3, 4) | inferred |
| 387 | 0x5bd918 | (ram, 0x98597c, 4) = indirect((ram, 0x98597c, 4), (const, 0x15e3, 4)) | (ram, 0x98597c, 4) | (ram, 0x98597c, 4), (const, 0x15e3, 4) | inferred |
| 388 | 0x5bd918 | (ram, 0xcba907, 1) = indirect((ram, 0xcba907, 1), (const, 0x15e3, 4)) | (ram, 0xcba907, 1) | (ram, 0xcba907, 1), (const, 0x15e3, 4) | inferred |
| 389 | 0x5bd918 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x15e3, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x15e3, 4) | inferred |
| 390 | 0x5bd918 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x15e3, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x15e3, 4) | inferred |
| 391 | 0x5bd918 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x15e3, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x15e3, 4) | inferred |
| 392 | 0x5bd92c | (register, 0x5120, 4) = float_sub((register, 0x5020, 4), (stack, 0xffffffffffffff64, 4)) | (register, 0x5120, 4) | (register, 0x5020, 4), (stack, 0xffffffffffffff64, 4) | inferred |
| 393 | 0x5bd930 | (register, 0x5100, 4) = float_sub((register, 0x5000, 4), (stack, 0xffffffffffffff60, 4)) | (register, 0x5100, 4) | (register, 0x5000, 4), (stack, 0xffffffffffffff60, 4) | inferred |
| 394 | 0x5bd934 | (register, 0x5000, 4) = float_mult((register, 0x5120, 4), (register, 0x5120, 4)) | (register, 0x5000, 4) | (register, 0x5120, 4), (register, 0x5120, 4) | inferred |
| 395 | 0x5bd938 | (unique, 0x176400, 4) = float_mult((register, 0x5100, 4), (register, 0x5100, 4)) | (unique, 0x176400, 4) | (register, 0x5100, 4), (register, 0x5100, 4) | inferred |
| 396 | 0x5bd938 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 397 | 0x5bd93c | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 398 | 0x5bd940 | (register, 0x5160, 4) = float_sqrt((register, 0x5000, 4)) | (register, 0x5160, 4) | (register, 0x5000, 4) | inferred |
| 399 | 0x5bd948 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5160, 4), (const, 0x42200000, 4)) | (unique, 0x2b00, 1) | (register, 0x5160, 4), (const, 0x42200000, 4) | inferred |
| 400 | 0x5bd948 | if ((unique, 0x2b00, 1)) goto (ram, 0x5beed4, 1) |  | (ram, 0x5beed4, 1), (unique, 0x2b00, 1) | inferred |
| 401 | 0x5bd950 | (register, 0x4000, 8) = (ram, 0x324050, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x324050, 8), (const, 0xffffffff, 4) | inferred |
| 402 | 0x5bd950 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x1629, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x1629, 4) | inferred |
| 403 | 0x5bd950 | (stack, 0xffffffffffffff3c, 4) = indirect((stack, 0xffffffffffffff3c, 4), (const, 0x1629, 4)) | (stack, 0xffffffffffffff3c, 4) | (stack, 0xffffffffffffff3c, 4), (const, 0x1629, 4) | inferred |
| 404 | 0x5bd950 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x1629, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x1629, 4) | inferred |
| 405 | 0x5bd950 | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0x1629, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x1629, 4) | inferred |
| 406 | 0x5bd950 | (stack, 0xffffffffffffff48, 1) = indirect((stack, 0xffffffffffffff48, 1), (const, 0x1629, 4)) | (stack, 0xffffffffffffff48, 1) | (stack, 0xffffffffffffff48, 1), (const, 0x1629, 4) | inferred |
| 407 | 0x5bd950 | (stack, 0xffffffffffffff4c, 1) = indirect((stack, 0xffffffffffffff4c, 1), (const, 0x1629, 4)) | (stack, 0xffffffffffffff4c, 1) | (stack, 0xffffffffffffff4c, 1), (const, 0x1629, 4) | inferred |
| 408 | 0x5bd950 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x1629, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x1629, 4) | inferred |
| 409 | 0x5bd950 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x1629, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x1629, 4) | inferred |
| 410 | 0x5bd950 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x1629, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x1629, 4) | inferred |
| 411 | 0x5bd950 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x1629, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x1629, 4) | inferred |
| 412 | 0x5bd950 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x1629, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x1629, 4) | inferred |
| 413 | 0x5bd950 | (ram, 0x985978, 4) = indirect((ram, 0x985978, 4), (const, 0x1629, 4)) | (ram, 0x985978, 4) | (ram, 0x985978, 4), (const, 0x1629, 4) | inferred |
| 414 | 0x5bd950 | (ram, 0x98597c, 4) = indirect((ram, 0x98597c, 4), (const, 0x1629, 4)) | (ram, 0x98597c, 4) | (ram, 0x98597c, 4), (const, 0x1629, 4) | inferred |
| 415 | 0x5bd950 | (ram, 0xcba907, 1) = indirect((ram, 0xcba907, 1), (const, 0x1629, 4)) | (ram, 0xcba907, 1) | (ram, 0xcba907, 1), (const, 0x1629, 4) | inferred |
| 416 | 0x5bd950 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x1629, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x1629, 4) | inferred |
| 417 | 0x5bd950 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x1629, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x1629, 4) | inferred |
| 418 | 0x5bd950 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x1629, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x1629, 4) | inferred |
| 419 | 0x5bd95c | (register, 0x100, 1) = float_less((register, 0x5160, 4), (const, 0x40900000, 4)) | (register, 0x100, 1) | (register, 0x5160, 4), (const, 0x40900000, 4) | inferred |
| 420 | 0x5bd964 | if ((register, 0x100, 1)) goto (ram, 0x5beff4, 1) |  | (ram, 0x5beff4, 1), (register, 0x100, 1) | inferred |
| 421 | 0x5bd968 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1000164f, 8) | exact |
| 422 | 0x5bd968 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 423 | 0x5bd968 | (unique, 0x10000cc9, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000cc9, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 424 | 0x5bd968 | (unique, 0x10000cd1, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000cd1, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 425 | 0x5bd968 | (unique, 0x1000164f, 8) = ptrsub((unique, 0x10000cc9, 8), (const, 0x0, 8)) | (unique, 0x1000164f, 8) | (unique, 0x10000cc9, 8), (const, 0x0, 8) | inferred |
| 426 | 0x5bd968 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000cd1, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000cd1, 8), (const, 0x4, 8) | inferred |
| 427 | 0x5bd96c | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 428 | 0x5bd96c | (unique, 0x10000ce1, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000ce1, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 429 | 0x5bd96c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000ce1, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000ce1, 8), (const, 0x8, 8) | inferred |
| 430 | 0x5bd970 | (register, 0x5000, 4) = float_mult((register, 0x5120, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5120, 4), (register, 0x5000, 4) | inferred |
| 431 | 0x5bd974 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5100, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5100, 4) | inferred |
| 432 | 0x5bd974 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 433 | 0x5bd978 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (const, 0x0, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (const, 0x0, 4) | inferred |
| 434 | 0x5bd978 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 435 | 0x5bd990 | (register, 0x4000, 8) = (ram, 0x323b80, 8)((const, 0xffffffff, 4), (const, 0x0, 1)) | (register, 0x4000, 8) | (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1) | inferred |
| 436 | 0x5bd990 | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0x12e9, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x12e9, 4) | inferred |
| 437 | 0x5bd990 | (stack, 0xffffffffffffff48, 1) = indirect((stack, 0xffffffffffffff48, 1), (const, 0x12e9, 4)) | (stack, 0xffffffffffffff48, 1) | (stack, 0xffffffffffffff48, 1), (const, 0x12e9, 4) | inferred |
| 438 | 0x5bd990 | (stack, 0xffffffffffffff4c, 1) = indirect((stack, 0xffffffffffffff4c, 1), (const, 0x12e9, 4)) | (stack, 0xffffffffffffff4c, 1) | (stack, 0xffffffffffffff4c, 1), (const, 0x12e9, 4) | inferred |
| 439 | 0x5bd990 | (ram, 0x985978, 4) = indirect((ram, 0x985978, 4), (const, 0x12e9, 4)) | (ram, 0x985978, 4) | (ram, 0x985978, 4), (const, 0x12e9, 4) | inferred |
| 440 | 0x5bd990 | (ram, 0x98597c, 4) = indirect((ram, 0x98597c, 4), (const, 0x12e9, 4)) | (ram, 0x98597c, 4) | (ram, 0x98597c, 4), (const, 0x12e9, 4) | inferred |
| 441 | 0x5bd990 | (ram, 0xcba907, 1) = indirect((ram, 0xcba907, 1), (const, 0x12e9, 4)) | (ram, 0xcba907, 1) | (ram, 0xcba907, 1), (const, 0x12e9, 4) | inferred |
| 442 | 0x5bd990 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x12e9, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x12e9, 4) | inferred |
| 443 | 0x5bd990 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x12e9, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x12e9, 4) | inferred |
| 444 | 0x5bd990 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x12e9, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x12e9, 4) | inferred |
| 445 | 0x5bd994 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 446 | 0x5bd994 | if ((unique, 0x31600, 1)) goto (ram, 0x5bd9c0, 1) |  | (ram, 0x5bd9c0, 1), (unique, 0x31600, 1) | inferred |
| 447 | 0x5bd9a0 | (register, 0x4000, 8) = (ram, 0x323b80, 8)((const, 0xffffffff, 4), (const, 0x0, 1)) | (register, 0x4000, 8) | (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1) | inferred |
| 448 | 0x5bd9a0 | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0x12f0, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x12f0, 4) | inferred |
| 449 | 0x5bd9a0 | (stack, 0xffffffffffffff48, 1) = indirect((stack, 0xffffffffffffff48, 1), (const, 0x12f0, 4)) | (stack, 0xffffffffffffff48, 1) | (stack, 0xffffffffffffff48, 1), (const, 0x12f0, 4) | inferred |
| 450 | 0x5bd9a0 | (stack, 0xffffffffffffff4c, 1) = indirect((stack, 0xffffffffffffff4c, 1), (const, 0x12f0, 4)) | (stack, 0xffffffffffffff4c, 1) | (stack, 0xffffffffffffff4c, 1), (const, 0x12f0, 4) | inferred |
| 451 | 0x5bd9a0 | (ram, 0x985978, 4) = indirect((ram, 0x985978, 4), (const, 0x12f0, 4)) | (ram, 0x985978, 4) | (ram, 0x985978, 4), (const, 0x12f0, 4) | inferred |
| 452 | 0x5bd9a0 | (ram, 0x98597c, 4) = indirect((ram, 0x98597c, 4), (const, 0x12f0, 4)) | (ram, 0x98597c, 4) | (ram, 0x98597c, 4), (const, 0x12f0, 4) | inferred |
| 453 | 0x5bd9a0 | (ram, 0xcba907, 1) = indirect((ram, 0xcba907, 1), (const, 0x12f0, 4)) | (ram, 0xcba907, 1) | (ram, 0xcba907, 1), (const, 0x12f0, 4) | inferred |
| 454 | 0x5bd9a0 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x12f0, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x12f0, 4) | inferred |
| 455 | 0x5bd9a0 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x12f0, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x12f0, 4) | inferred |
| 456 | 0x5bd9a0 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x12f0, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x12f0, 4) | inferred |
| 457 | 0x5bd9a4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 458 | 0x5bd9a4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x734, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x734, 8) | inferred |
| 459 | 0x5bd9a8 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x5, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x5, 4) | inferred |
| 460 | 0x5bd9ac | if ((register, 0x108, 1)) goto (ram, 0x5bd9c0, 1) |  | (ram, 0x5bd9c0, 1), (register, 0x108, 1) | inferred |
| 461 | 0x5bd9b0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 462 | 0x5bd9b0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x938, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x938, 8) | inferred |
| 463 | 0x5bd9b4 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 464 | 0x5bd9b4 | (unique, 0xbe00, 8) = ptrsub((register, 0x4040, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (register, 0x4040, 8), (const, 0x32, 8) | inferred |
| 465 | 0x5bd9b8 | (register, 0x108, 1) = int_notequal((unique, 0x4a500, 2), (const, 0x1cc, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0x1cc, 2) | inferred |
| 466 | 0x5bd9bc | if ((register, 0x108, 1)) goto (ram, 0x5befe8, 1) |  | (ram, 0x5befe8, 1), (register, 0x108, 1) | inferred |
| 467 | 0x5bd9c0 | (stack, 0xffffffffffffff44, 4) = phi((stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4), (st... | inferred |
| 468 | 0x5bd9c0 | (stack, 0xffffffffffffff48, 1) = phi((stack, 0xffffffffffffff48, 1), (stack, 0xffffffffffffff48, 1), (stack, 0xffffffffffffff48, 1)) | (stack, 0xffffffffffffff48, 1) | (stack, 0xffffffffffffff48, 1), (stack, 0xffffffffffffff48, 1), (st... | inferred |
| 469 | 0x5bd9c0 | (stack, 0xffffffffffffff4c, 1) = phi((stack, 0xffffffffffffff4c, 1), (stack, 0xffffffffffffff4c, 1), (stack, 0xffffffffffffff4c, 1)) | (stack, 0xffffffffffffff4c, 1) | (stack, 0xffffffffffffff4c, 1), (stack, 0xffffffffffffff4c, 1), (st... | inferred |
| 470 | 0x5bd9c0 | (ram, 0x985978, 4) = phi((ram, 0x985978, 4), (ram, 0x985978, 4), (ram, 0x985978, 4)) | (ram, 0x985978, 4) | (ram, 0x985978, 4), (ram, 0x985978, 4), (ram, 0x985978, 4) | inferred |
| 471 | 0x5bd9c0 | (ram, 0x98597c, 4) = phi((ram, 0x98597c, 4), (ram, 0x98597c, 4), (ram, 0x98597c, 4)) | (ram, 0x98597c, 4) | (ram, 0x98597c, 4), (ram, 0x98597c, 4), (ram, 0x98597c, 4) | inferred |
| 472 | 0x5bd9c0 | (ram, 0xcba907, 1) = phi((ram, 0xcba907, 1), (ram, 0xcba907, 1), (ram, 0xcba907, 1)) | (ram, 0xcba907, 1) | (ram, 0xcba907, 1), (ram, 0xcba907, 1), (ram, 0xcba907, 1) | inferred |
| 473 | 0x5bd9c0 | (ram, 0xcba92f, 1) = phi((ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1) | inferred |
| 474 | 0x5bd9c0 | (ram, 0xcc3bc0, 8) = phi((ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | inferred |
| 475 | 0x5bd9c0 | (ram, 0xd9b378, 8) = phi((ram, 0xd9b378, 8), (ram, 0xd9b378, 8), (ram, 0xd9b378, 8)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (ram, 0xd9b378, 8), (ram, 0xd9b378, 8) | inferred |
| 476 | 0x5bd9c4 | (VARIABLE, 0x0, 12) = (ram, 0x31eb90, 8)((const, 0xffffffff, 4)) | (VARIABLE, 0x0, 12) | (ram, 0x31eb90, 8), (const, 0xffffffff, 4) | inferred |
| 477 | 0x5bd9c4 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 478 | 0x5bd9c4 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 479 | 0x5bd9c4 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 480 | 0x5bd9c4 | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0x1313, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x1313, 4) | inferred |
| 481 | 0x5bd9c4 | (stack, 0xffffffffffffff48, 1) = indirect((stack, 0xffffffffffffff48, 1), (const, 0x1313, 4)) | (stack, 0xffffffffffffff48, 1) | (stack, 0xffffffffffffff48, 1), (const, 0x1313, 4) | inferred |
| 482 | 0x5bd9c4 | (stack, 0xffffffffffffff4c, 1) = indirect((stack, 0xffffffffffffff4c, 1), (const, 0x1313, 4)) | (stack, 0xffffffffffffff4c, 1) | (stack, 0xffffffffffffff4c, 1), (const, 0x1313, 4) | inferred |
| 483 | 0x5bd9c4 | (ram, 0x985978, 4) = indirect((ram, 0x985978, 4), (const, 0x1313, 4)) | (ram, 0x985978, 4) | (ram, 0x985978, 4), (const, 0x1313, 4) | inferred |
| 484 | 0x5bd9c4 | (ram, 0x98597c, 4) = indirect((ram, 0x98597c, 4), (const, 0x1313, 4)) | (ram, 0x98597c, 4) | (ram, 0x98597c, 4), (const, 0x1313, 4) | inferred |
| 485 | 0x5bd9c4 | (ram, 0xcba907, 1) = indirect((ram, 0xcba907, 1), (const, 0x1313, 4)) | (ram, 0xcba907, 1) | (ram, 0xcba907, 1), (const, 0x1313, 4) | inferred |
| 486 | 0x5bd9c4 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x1313, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x1313, 4) | inferred |
| 487 | 0x5bd9c4 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x1313, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x1313, 4) | inferred |
| 488 | 0x5bd9c4 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x1313, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x1313, 4) | inferred |
| 489 | 0x5bd9d4 | (register, 0x4000, 8) = (ram, 0x324050, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x324050, 8), (const, 0xffffffff, 4) | inferred |
| 490 | 0x5bd9d4 | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0x131c, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x131c, 4) | inferred |
| 491 | 0x5bd9d4 | (stack, 0xffffffffffffff48, 1) = indirect((stack, 0xffffffffffffff48, 1), (const, 0x131c, 4)) | (stack, 0xffffffffffffff48, 1) | (stack, 0xffffffffffffff48, 1), (const, 0x131c, 4) | inferred |
| 492 | 0x5bd9d4 | (stack, 0xffffffffffffff4c, 1) = indirect((stack, 0xffffffffffffff4c, 1), (const, 0x131c, 4)) | (stack, 0xffffffffffffff4c, 1) | (stack, 0xffffffffffffff4c, 1), (const, 0x131c, 4) | inferred |
| 493 | 0x5bd9d4 | (stack, 0xffffffffffffff60, 4) = indirect((register, 0x5000, 4), (const, 0x131c, 4)) | (stack, 0xffffffffffffff60, 4) | (register, 0x5000, 4), (const, 0x131c, 4) | inferred |
| 494 | 0x5bd9d4 | (stack, 0xffffffffffffff64, 4) = indirect((register, 0x5020, 4), (const, 0x131c, 4)) | (stack, 0xffffffffffffff64, 4) | (register, 0x5020, 4), (const, 0x131c, 4) | inferred |
| 495 | 0x5bd9d4 | (stack, 0xffffffffffffff68, 4) = indirect((register, 0x5040, 4), (const, 0x131c, 4)) | (stack, 0xffffffffffffff68, 4) | (register, 0x5040, 4), (const, 0x131c, 4) | inferred |
| 496 | 0x5bd9d4 | (ram, 0x985978, 4) = indirect((ram, 0x985978, 4), (const, 0x131c, 4)) | (ram, 0x985978, 4) | (ram, 0x985978, 4), (const, 0x131c, 4) | inferred |
| 497 | 0x5bd9d4 | (ram, 0x98597c, 4) = indirect((ram, 0x98597c, 4), (const, 0x131c, 4)) | (ram, 0x98597c, 4) | (ram, 0x98597c, 4), (const, 0x131c, 4) | inferred |
| 498 | 0x5bd9d4 | (ram, 0xcba907, 1) = indirect((ram, 0xcba907, 1), (const, 0x131c, 4)) | (ram, 0xcba907, 1) | (ram, 0xcba907, 1), (const, 0x131c, 4) | inferred |
| 499 | 0x5bd9d4 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x131c, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x131c, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -208 | local_d0 | undefined1 | local | 0 | 0 | 0 |
| -200 | local_c8 | undefined4 | local | 0 | 0 | 0 |
| -192 | local_c0 | undefined4 | local | 0 | 0 | 0 |
| -188 | local_bc | undefined4 | local | 0 | 0 | 0 |
| -184 | local_b8 | undefined1 | local | 0 | 0 | 0 |
| -180 | local_b4 | undefined1 | local | 0 | 0 | 0 |
| -176 | local_b0 | undefined8 | local | 0 | 0 | 0 |
| -168 | local_a8 | undefined4 | local | 0 | 0 | 0 |
| -160 | local_a0 | undefined8 | local | 0 | 0 | 0 |
| -152 | local_98 | undefined4 | local | 0 | 0 | 0 |
| -144 | local_90 | undefined8 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined8 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 242 | **Edges:** 342

```mermaid
flowchart TD
    BB0["Block 0\n0x5bd64c\n0x5bd69c"]
    BB1["Block 1\n0x5be638\n0x5be644"]
    BB2["Block 2\n0x5be5b4\n0x5be5d4"]
    BB3["Block 3\n0x5beff4\n0x5bf01c"]
    BB4["Block 4\n0x5be5d8\n0x5be5e4"]
    BB5["Block 5\n0x5be57c\n0x5be59c"]
    BB6["Block 6\n0x5beff4\n0x5bf01c"]
    BB7["Block 7\n0x5be5a0\n0x5be5b0"]
    BB8["Block 8\n0x5be544\n0x5be564"]
    BB9["Block 9\n0x5beff4\n0x5bf01c"]
    BB10["Block 10\n0x5be568\n0x5be578"]
    BB11["Block 11\n0x5bd6a0\n0x5bf01c"]
    BB12["Block 12\n0x5be50c\n0x5be52c"]
    BB13["Block 13\n0x5beff4\n0x5bf01c"]
    BB14["Block 14\n0x5be530\n0x5be540"]
    BB15["Block 15\n0x5be4d4\n0x5be4f4"]
    BB16["Block 16\n0x5beff4\n0x5bf01c"]
    BB17["Block 17\n0x5be4f8\n0x5be508"]
    BB18["Block 18\n0x5be49c\n0x5be4bc"]
    BB19["Block 19\n0x5beff4\n0x5bf01c"]
    BB20["Block 20\n0x5be4c0\n0x5be4d0"]
    BB21["Block 21\n0x5be464\n0x5be484"]
    BB22["Block 22\n0x5beff4\n0x5bf01c"]
    BB23["Block 23\n0x5be488\n0x5be498"]
    BB24["Block 24\n0x5be5e8\n0x5be628"]
    BB25["Block 25\n0x5be41c\n0x5be43c"]
    BB26["Block 26\n0x5be724\n0x5be724"]
    BB27["Block 27\n0x5be440\n0x5be45c"]
    BB28["Block 28\n0x5be45c\n0x5be45c"]
    BB29["Block 29\n0x5be728\n0x5be7d0"]
    BB30["Block 30\n0x5be8f0\n0x5be908"]
    BB31["Block 31\n0x5be90c\n0x5be924"]
    BB32["Block 32\n0x5be928\n0x5be948"]
    BB33["Block 33\n0x5be948\n0x5be948"]
    BB34["Block 34\n0x5be94c\n0x5be95c"]
    BB35["Block 35\n0x5be960\n0x5be960"]
    BB36["Block 36\n0x5be7d4\n0x5be7dc"]
    BB37["Block 37\n0x5be7e0\n0x5be7e8"]
    BB38["Block 38\n0x5be964\n0x5be9a4"]
    BB39["Block 39\n0x5beff4\n0x5bf01c"]
    BB40["Block 40\n0x5be9a8\n0x5be9e4"]
    BB41["Block 41\n0x5beff4\n0x5bf01c"]
    BB42["Block 42\n0x5be9e8\n0x5be9f0"]
    BB43["Block 43\n0x5beff4\n0x5bf01c"]
    BB44["Block 44\n0x5be3d4\n0x5be3f4"]
    BB45["Block 45\n0x5be65c\n0x5be65c"]
    BB46["Block 46\n0x5be3f8\n0x5be414"]
    BB47["Block 47\n0x5be414\n0x5be414"]
    BB48["Block 48\n0x5be660\n0x5be708"]
    BB49["Block 49\n0x5be7ec\n0x5be804"]
    BB50["Block 50\n0x5be808\n0x5be820"]
    BB51["Block 51\n0x5be824\n0x5be844"]
    BB52["Block 52\n0x5be844\n0x5be844"]
    BB53["Block 53\n0x5be848\n0x5be858"]
    BB54["Block 54\n0x5be85c\n0x5be85c"]
    BB55["Block 55\n0x5be70c\n0x5be714"]
    BB56["Block 56\n0x5be718\n0x5be720"]
    BB57["Block 57\n0x5be860\n0x5be8a0"]
    BB58["Block 58\n0x5beff4\n0x5bf01c"]
    BB59["Block 59\n0x5be8a4\n0x5be8e0"]
    BB60["Block 60\n0x5beff4\n0x5bf01c"]
    BB61["Block 61\n0x5be8e4\n0x5be8e8"]
    BB62["Block 62\n0x5beff4\n0x5bf01c"]
    BB63["Block 63\n0x5be2d0\n0x5be2dc"]
    BB64["Block 64\n0x5beff4\n0x5bf01c"]
    BB65["Block 65\n0x5be2e0\n0x5be3c0"]
    BB66["Block 66\n0x5bed88\n0x5beda0"]
    BB67["Block 67\n0x5beda4\n0x5bedbc"]
    BB68["Block 68\n0x5bedc0\n0x5bede0"]
    BB69["Block 69\n0x5bede0\n0x5bede0"]
    BB70["Block 70\n0x5bede4\n0x5bedf4"]
    BB71["Block 71\n0x5be3c4\n0x5be3c8"]
    BB72["Block 72\n0x5be3cc\n0x5be3d0"]
    BB73["Block 73\n0x5bedf8\n0x5bee38"]
    BB74["Block 74\n0x5beff4\n0x5bf01c"]
    BB75["Block 75\n0x5bee3c\n0x5bee84"]
    BB76["Block 76\n0x5bee88\n0x5bee94"]
    BB77["Block 77\n0x5bef58\n0x5bef60"]
    BB78["Block 78\n0x5befe8\n0x5bf01c"]
    BB79["Block 79\n0x5be1cc\n0x5be1d8"]
    BB80["Block 80\n0x5beff4\n0x5bf01c"]
    BB81["Block 81\n0x5be1dc\n0x5be2bc"]
    BB82["Block 82\n0x5bec84\n0x5bec9c"]
    BB83["Block 83\n0x5beca0\n0x5becb8"]
    BB84["Block 84\n0x5becbc\n0x5becdc"]
    BB85["Block 85\n0x5becdc\n0x5becdc"]
    BB86["Block 86\n0x5bece0\n0x5becf0"]
    BB87["Block 87\n0x5be2c0\n0x5be2c4"]
    BB88["Block 88\n0x5be2c8\n0x5be2cc"]
    BB89["Block 89\n0x5becf4\n0x5bed34"]
    BB90["Block 90\n0x5beff4\n0x5bf01c"]
    BB91["Block 91\n0x5bed38\n0x5bed74"]
    BB92["Block 92\n0x5beff4\n0x5bf01c"]
    BB93["Block 93\n0x5bed78\n0x5bed80"]
    BB94["Block 94\n0x5beff4\n0x5bf01c"]
    BB95["Block 95\n0x5be07c\n0x5be088"]
    BB96["Block 96\n0x5beff4\n0x5bf01c"]
    BB97["Block 97\n0x5be08c\n0x5be114"]
    BB98["Block 98\n0x5be118\n0x5be124"]
    BB99["Block 99\n0x5be128\n0x5be168"]
    BB100["Block 100\n0x5beff4\n0x5bf01c"]
    BB101["Block 101\n0x5be16c\n0x5be1b4"]
    BB102["Block 102\n0x5be1b8\n0x5be1c8"]
    BB103["Block 103\n0x5bee98\n0x5beea4"]
    BB104["Block 104\n0x5beff4\n0x5bf01c"]
    BB105["Block 105\n0x5beea8\n0x5beecc"]
    BB106["Block 106\n0x5bef48\n0x5bef50"]
    BB107["Block 107\n0x5befe8\n0x5bf01c"]
    BB108["Block 108\n0x5bdffc\n0x5be014"]
    BB109["Block 109\n0x5be018\n0x5be024"]
    BB110["Block 110\n0x5beff4\n0x5bf01c"]
    BB111["Block 111\n0x5be028\n0x5be044"]
    BB112["Block 112\n0x5be048\n0x5be05c"]
    BB113["Block 113\n0x5be9f8\n0x5be9f8"]
    BB114["Block 114\n0x5befe8\n0x5bf01c"]
    BB115["Block 115\n0x5be060\n0x5be070"]
    BB116["Block 116\n0x5beff4\n0x5bf01c"]
    BB117["Block 117\n0x5be074\n0x5be074"]
    BB118["Block 118\n0x5beff4\n0x5bf01c"]
    BB119["Block 119\n0x5be9fc\n0x5bea24"]
    BB120["Block 120\n0x5bea28\n0x5bea30"]
    BB121["Block 121\n0x5bea34\n0x5bea3c"]
    BB122["Block 122\n0x5bea40\n0x5bea44"]
    BB123["Block 123\n0x5bea60\n0x5bea70"]
    BB124["Block 124\n0x5bea74\n0x5bea7c"]
    BB125["Block 125\n0x5bea80\n0x5bea94"]
    BB126["Block 126\n0x5bea94\n0x5bea94"]
    BB127["Block 127\n0x5bea94\n0x5beab4"]
    BB128["Block 128\n0x5beab4\n0x5beab4"]
    BB129["Block 129\n0x5beab4\n0x5bead8"]
    BB130["Block 130\n0x5bead8\n0x5bead8"]
    BB131["Block 131\n0x5bead8\n0x5beb04"]
    BB132["Block 132\n0x5beb08\n0x5beb44"]
    BB133["Block 133\n0x5beb48\n0x5beb8c"]
    BB134["Block 134\n0x5beb90\n0x5bebd8"]
    BB135["Block 135\n0x5bebd8\n0x5bebd8"]
    BB136["Block 136\n0x5bebd8\n0x5bec20"]
    BB137["Block 137\n0x5bec20\n0x5bec20"]
    BB138["Block 138\n0x5bec20\n0x5bec28"]
    BB139["Block 139\n0x5befe8\n0x5bf01c"]
    BB140["Block 140\n0x5bec2c\n0x5bec68"]
    BB141["Block 141\n0x5bec6c\n0x5bec7c"]
    BB142["Block 142\n0x5bea48\n0x5bea58"]
    BB143["Block 143\n0x5beff4\n0x5bf01c"]
    BB144["Block 144\n0x5befe8\n0x5bf01c"]
    BB145["Block 145\n0x5bdd84\n0x5bdd9c"]
    BB146["Block 146\n0x5bdda0\n0x5bddac"]
    BB147["Block 147\n0x5beff4\n0x5bf01c"]
    BB148["Block 148\n0x5bddb0\n0x5bddbc"]
    BB149["Block 149\n0x5bddc0\n0x5bddd4"]
    BB0 -->|"switch case"| BB145
    BB0 -->|"switch case"| BB108
    BB0 -->|"switch case"| BB95
    BB0 -->|"switch case"| BB79
    BB0 -->|"switch case"| BB63
    BB0 -->|"switch case"| BB44
    BB0 -->|"switch case"| BB25
    BB0 -->|"switch case"| BB21
    BB0 -->|"switch case"| BB18
    BB0 -->|"switch case"| BB15
    BB0 -->|"switch case"| BB12
    BB0 -->|"switch case"| BB11
    BB0 -->|"switch case"| BB8
    BB0 -->|"switch case"| BB5
    BB0 -->|"switch case"| BB2
    BB0 -->|"switch case"| BB1
    BB2 -->|"branch false"| BB4
    BB4 -->|"fallthrough"| BB24
    BB5 -->|"branch false"| BB7
    BB7 -->|"fallthrough"| BB24
    BB8 -->|"branch false"| BB10
    BB10 -->|"fallthrough"| BB24
    BB12 -->|"branch false"| BB14
    BB14 -->|"fallthrough"| BB24
    BB15 -->|"branch false"| BB17
    BB17 -->|"fallthrough"| BB24
    BB18 -->|"branch false"| BB20
    BB20 -->|"fallthrough"| BB24
    BB21 -->|"branch false"| BB23
    BB23 -->|"fallthrough"| BB24
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB29
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB30
    BB29 -->|"branch true"| BB36
    BB30 -->|"branch false"| BB38
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB34
    BB31 -->|"branch true"| BB32
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB33
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"branch false"| BB38
    BB34 -->|"branch true"| BB35
    BB35 -->|"fallthrough"| BB38
    BB36 -->|"branch false"| BB38
    BB36 -->|"branch true"| BB37
    BB37 -->|"fallthrough"| BB38
    BB38 -->|"branch false"| BB40
    BB40 -->|"branch false"| BB42
    BB44 -->|"branch false"| BB46
    BB44 -->|"branch true"| BB45
    BB45 -->|"fallthrough"| BB48
    BB46 -->|"branch false"| BB48
    BB46 -->|"branch true"| BB47
    BB47 -->|"fallthrough"| BB48
    BB48 -->|"branch false"| BB49
    BB48 -->|"branch true"| BB55
    BB49 -->|"branch false"| BB57
    BB49 -->|"branch true"| BB50
    BB50 -->|"branch false"| BB53
    BB50 -->|"branch true"| BB51
    BB51 -->|"branch false"| BB53
    BB51 -->|"branch true"| BB52
    BB52 -->|"fallthrough"| BB53
    BB53 -->|"branch false"| BB57
    BB53 -->|"branch true"| BB54
    BB54 -->|"fallthrough"| BB57
    BB55 -->|"branch false"| BB57
    BB55 -->|"branch true"| BB56
    BB56 -->|"fallthrough"| BB57
    BB57 -->|"branch false"| BB59
    BB59 -->|"branch false"| BB61
    BB63 -->|"branch false"| BB65
    BB65 -->|"branch false"| BB71
    BB65 -->|"branch true"| BB66
    BB66 -->|"branch false"| BB73
    BB66 -->|"branch true"| BB67
    BB67 -->|"branch false"| BB70
    BB67 -->|"branch true"| BB68
    BB68 -->|"branch false"| BB70
    BB68 -->|"branch true"| BB69
    BB69 -->|"fallthrough"| BB70
    BB70 -->|"branch false"| BB73
    BB70 -->|"branch true"| BB72
    BB71 -->|"fallthrough"| BB72
    BB72 -->|"fallthrough"| BB73
    BB73 -->|"branch false"| BB75
    BB75 -->|"branch false"| BB77
    BB75 -->|"branch true"| BB76
    BB76 -->|"fallthrough"| BB103
    BB79 -->|"branch false"| BB81
    BB81 -->|"branch false"| BB87
    BB81 -->|"branch true"| BB82
    BB82 -->|"branch false"| BB89
    BB82 -->|"branch true"| BB83
    BB83 -->|"branch false"| BB86
    BB83 -->|"branch true"| BB84
    BB84 -->|"branch false"| BB86
    BB84 -->|"branch true"| BB85
    BB85 -->|"fallthrough"| BB86
    BB86 -->|"branch false"| BB89
    BB86 -->|"branch true"| BB88
    BB87 -->|"fallthrough"| BB88
    BB88 -->|"fallthrough"| BB89
    BB89 -->|"branch false"| BB91
    BB91 -->|"branch false"| BB93
    BB95 -->|"branch false"| BB97
    BB97 -->|"branch false"| BB99
    BB97 -->|"branch true"| BB98
    BB98 -->|"fallthrough"| BB99
    BB99 -->|"branch false"| BB101
    BB101 -->|"branch false"| BB106
    BB101 -->|"branch true"| BB102
    BB102 -->|"fallthrough"| BB103
    BB103 -->|"branch false"| BB105
    BB108 -->|"branch false"| BB109
    BB109 -->|"branch false"| BB111
    BB111 -->|"branch false"| BB112
    BB111 -->|"branch true"| BB113
    BB112 -->|"branch false"| BB115
    BB112 -->|"branch true"| BB113
    BB113 -->|"branch false"| BB119
    BB115 -->|"branch false"| BB117
    BB117 -->|"branch false"| BB119
    BB119 -->|"fallthrough"| BB120
    BB120 -->|"branch false"| BB142
    BB120 -->|"branch true"| BB121
    BB121 -->|"branch false"| BB142
    BB121 -->|"branch true"| BB122
    BB122 -->|"branch false"| BB142
    BB122 -->|"branch true"| BB123
    BB123 -->|"branch false"| BB142
    BB123 -->|"branch true"| BB124
    BB124 -->|"branch false"| BB142
    BB124 -->|"branch true"| BB125
    BB125 -->|"branch false"| BB127
    BB125 -->|"branch true"| BB127
    BB126 -->|"fallthrough"| BB127
    BB127 -->|"branch false"| BB129
    BB127 -->|"branch true"| BB129
    BB128 -->|"fallthrough"| BB129
    BB129 -->|"branch false"| BB131
    BB129 -->|"branch true"| BB131
    BB130 -->|"fallthrough"| BB131
    BB131 -->|"branch false"| BB142
    BB131 -->|"branch true"| BB132
    BB132 -->|"branch false"| BB142
    BB132 -->|"branch true"| BB133
    BB133 -->|"branch false"| BB142
    BB133 -->|"branch true"| BB134
    BB134 -->|"branch false"| BB136
    BB134 -->|"branch true"| BB136
    BB135 -->|"fallthrough"| BB136
    BB136 -->|"branch false"| BB138
    BB136 -->|"branch true"| BB138
    BB137 -->|"fallthrough"| BB138
    BB138 -->|"branch false"| BB140
    BB140 -->|"branch false"| BB141
    BB141 -->|"branch false"| BB142
    BB142 -->|"branch false"| BB120
    BB145 -->|"branch false"| BB146
    BB146 -->|"branch false"| BB148
    BB148 -->|"branch true"| BB149
    MORE["... 92 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5bd64c | 0x5bd69c | 0 | 23 |
| 1 | 0x5be638 | 0x5be644 | 1 | 1 |
| 2 | 0x5be5b4 | 0x5be5d4 | 1 | 2 |
| 3 | 0x5beff4 | 0x5bf01c | 1 | 0 |
| 4 | 0x5be5d8 | 0x5be5e4 | 1 | 1 |
| 5 | 0x5be57c | 0x5be59c | 1 | 2 |
| 6 | 0x5beff4 | 0x5bf01c | 1 | 0 |
| 7 | 0x5be5a0 | 0x5be5b0 | 1 | 1 |
| 8 | 0x5be544 | 0x5be564 | 1 | 2 |
| 9 | 0x5beff4 | 0x5bf01c | 1 | 0 |
| 10 | 0x5be568 | 0x5be578 | 1 | 1 |
| 11 | 0x5bd6a0 | 0x5bf01c | 1 | 0 |
| 12 | 0x5be50c | 0x5be52c | 1 | 2 |
| 13 | 0x5beff4 | 0x5bf01c | 1 | 0 |
| 14 | 0x5be530 | 0x5be540 | 1 | 1 |
| 15 | 0x5be4d4 | 0x5be4f4 | 1 | 2 |
| 16 | 0x5beff4 | 0x5bf01c | 1 | 0 |
| 17 | 0x5be4f8 | 0x5be508 | 1 | 1 |
| 18 | 0x5be49c | 0x5be4bc | 1 | 2 |
| 19 | 0x5beff4 | 0x5bf01c | 1 | 0 |
| 20 | 0x5be4c0 | 0x5be4d0 | 1 | 1 |
| 21 | 0x5be464 | 0x5be484 | 1 | 2 |
| 22 | 0x5beff4 | 0x5bf01c | 1 | 0 |
| 23 | 0x5be488 | 0x5be498 | 1 | 1 |
| 24 | 0x5be5e8 | 0x5be628 | 7 | 2 |
| 25 | 0x5be41c | 0x5be43c | 1 | 2 |
| 26 | 0x5be724 | 0x5be724 | 1 | 1 |
| 27 | 0x5be440 | 0x5be45c | 1 | 2 |
| 28 | 0x5be45c | 0x5be45c | 1 | 1 |
| 29 | 0x5be728 | 0x5be7d0 | 3 | 2 |
| 30 | 0x5be8f0 | 0x5be908 | 1 | 2 |
| 31 | 0x5be90c | 0x5be924 | 1 | 2 |
| 32 | 0x5be928 | 0x5be948 | 1 | 2 |
| 33 | 0x5be948 | 0x5be948 | 1 | 1 |
| 34 | 0x5be94c | 0x5be95c | 3 | 2 |
| 35 | 0x5be960 | 0x5be960 | 1 | 1 |
| 36 | 0x5be7d4 | 0x5be7dc | 1 | 2 |
| 37 | 0x5be7e0 | 0x5be7e8 | 1 | 1 |
| 38 | 0x5be964 | 0x5be9a4 | 5 | 2 |
| 39 | 0x5beff4 | 0x5bf01c | 1 | 0 |
| 40 | 0x5be9a8 | 0x5be9e4 | 1 | 2 |
| 41 | 0x5beff4 | 0x5bf01c | 1 | 0 |
| 42 | 0x5be9e8 | 0x5be9f0 | 1 | 2 |
| 43 | 0x5beff4 | 0x5bf01c | 1 | 0 |
| 44 | 0x5be3d4 | 0x5be3f4 | 1 | 2 |
| 45 | 0x5be65c | 0x5be65c | 1 | 1 |
| 46 | 0x5be3f8 | 0x5be414 | 1 | 2 |
| 47 | 0x5be414 | 0x5be414 | 1 | 1 |
| 48 | 0x5be660 | 0x5be708 | 3 | 2 |
| 49 | 0x5be7ec | 0x5be804 | 1 | 2 |
| 50 | 0x5be808 | 0x5be820 | 1 | 2 |
| 51 | 0x5be824 | 0x5be844 | 1 | 2 |
| 52 | 0x5be844 | 0x5be844 | 1 | 1 |
| 53 | 0x5be848 | 0x5be858 | 3 | 2 |
| 54 | 0x5be85c | 0x5be85c | 1 | 1 |
| 55 | 0x5be70c | 0x5be714 | 1 | 2 |
| 56 | 0x5be718 | 0x5be720 | 1 | 1 |
| 57 | 0x5be860 | 0x5be8a0 | 5 | 2 |
| 58 | 0x5beff4 | 0x5bf01c | 1 | 0 |
| 59 | 0x5be8a4 | 0x5be8e0 | 1 | 2 |
| 60 | 0x5beff4 | 0x5bf01c | 1 | 0 |
| 61 | 0x5be8e4 | 0x5be8e8 | 1 | 2 |
| 62 | 0x5beff4 | 0x5bf01c | 1 | 0 |
| 63 | 0x5be2d0 | 0x5be2dc | 1 | 2 |
| 64 | 0x5beff4 | 0x5bf01c | 1 | 0 |
| 65 | 0x5be2e0 | 0x5be3c0 | 1 | 2 |
| 66 | 0x5bed88 | 0x5beda0 | 1 | 2 |
| 67 | 0x5beda4 | 0x5bedbc | 1 | 2 |
| 68 | 0x5bedc0 | 0x5bede0 | 1 | 2 |
| 69 | 0x5bede0 | 0x5bede0 | 1 | 1 |
| 70 | 0x5bede4 | 0x5bedf4 | 3 | 2 |
| 71 | 0x5be3c4 | 0x5be3c8 | 1 | 1 |
| 72 | 0x5be3cc | 0x5be3d0 | 2 | 1 |
| 73 | 0x5bedf8 | 0x5bee38 | 3 | 2 |
| 74 | 0x5beff4 | 0x5bf01c | 1 | 0 |
| 75 | 0x5bee3c | 0x5bee84 | 1 | 2 |
| 76 | 0x5bee88 | 0x5bee94 | 1 | 1 |
| 77 | 0x5bef58 | 0x5bef60 | 1 | 2 |
| 78 | 0x5befe8 | 0x5bf01c | 1 | 0 |
| 79 | 0x5be1cc | 0x5be1d8 | 1 | 2 |
| 80 | 0x5beff4 | 0x5bf01c | 1 | 0 |
| 81 | 0x5be1dc | 0x5be2bc | 1 | 2 |
| 82 | 0x5bec84 | 0x5bec9c | 1 | 2 |
| 83 | 0x5beca0 | 0x5becb8 | 1 | 2 |
| 84 | 0x5becbc | 0x5becdc | 1 | 2 |
| 85 | 0x5becdc | 0x5becdc | 1 | 1 |
| 86 | 0x5bece0 | 0x5becf0 | 3 | 2 |
| 87 | 0x5be2c0 | 0x5be2c4 | 1 | 1 |
| 88 | 0x5be2c8 | 0x5be2cc | 2 | 1 |
| 89 | 0x5becf4 | 0x5bed34 | 3 | 2 |
| 90 | 0x5beff4 | 0x5bf01c | 1 | 0 |
| 91 | 0x5bed38 | 0x5bed74 | 1 | 2 |
| 92 | 0x5beff4 | 0x5bf01c | 1 | 0 |
| 93 | 0x5bed78 | 0x5bed80 | 1 | 2 |
| 94 | 0x5beff4 | 0x5bf01c | 1 | 0 |
| 95 | 0x5be07c | 0x5be088 | 1 | 2 |
| 96 | 0x5beff4 | 0x5bf01c | 1 | 0 |
| 97 | 0x5be08c | 0x5be114 | 1 | 2 |
| 98 | 0x5be118 | 0x5be124 | 1 | 1 |
| 99 | 0x5be128 | 0x5be168 | 2 | 2 |
| 100 | 0x5beff4 | 0x5bf01c | 1 | 0 |
| 101 | 0x5be16c | 0x5be1b4 | 1 | 2 |
| 102 | 0x5be1b8 | 0x5be1c8 | 1 | 1 |
| 103 | 0x5bee98 | 0x5beea4 | 2 | 2 |
| 104 | 0x5beff4 | 0x5bf01c | 1 | 0 |
| 105 | 0x5beea8 | 0x5beecc | 1 | 1 |
| 106 | 0x5bef48 | 0x5bef50 | 1 | 2 |
| 107 | 0x5befe8 | 0x5bf01c | 1 | 0 |
| 108 | 0x5bdffc | 0x5be014 | 1 | 2 |
| 109 | 0x5be018 | 0x5be024 | 1 | 2 |
| 110 | 0x5beff4 | 0x5bf01c | 1 | 0 |
| 111 | 0x5be028 | 0x5be044 | 1 | 2 |
| 112 | 0x5be048 | 0x5be05c | 1 | 2 |
| 113 | 0x5be9f8 | 0x5be9f8 | 2 | 2 |
| 114 | 0x5befe8 | 0x5bf01c | 1 | 0 |
| 115 | 0x5be060 | 0x5be070 | 1 | 2 |
| 116 | 0x5beff4 | 0x5bf01c | 1 | 0 |
| 117 | 0x5be074 | 0x5be074 | 1 | 2 |
| 118 | 0x5beff4 | 0x5bf01c | 1 | 0 |
| 119 | 0x5be9fc | 0x5bea24 | 2 | 1 |
| 120 | 0x5bea28 | 0x5bea30 | 2 | 2 |
| 121 | 0x5bea34 | 0x5bea3c | 1 | 2 |
| 122 | 0x5bea40 | 0x5bea44 | 1 | 2 |
| 123 | 0x5bea60 | 0x5bea70 | 1 | 2 |
| 124 | 0x5bea74 | 0x5bea7c | 1 | 2 |
| 125 | 0x5bea80 | 0x5bea94 | 1 | 2 |
| 126 | 0x5bea94 | 0x5bea94 | 1 | 1 |
| 127 | 0x5bea94 | 0x5beab4 | 2 | 2 |
| 128 | 0x5beab4 | 0x5beab4 | 1 | 1 |
| 129 | 0x5beab4 | 0x5bead8 | 2 | 2 |
| 130 | 0x5bead8 | 0x5bead8 | 1 | 1 |
| 131 | 0x5bead8 | 0x5beb04 | 2 | 2 |
| 132 | 0x5beb08 | 0x5beb44 | 1 | 2 |
| 133 | 0x5beb48 | 0x5beb8c | 1 | 2 |
| 134 | 0x5beb90 | 0x5bebd8 | 1 | 2 |
| 135 | 0x5bebd8 | 0x5bebd8 | 1 | 1 |
| 136 | 0x5bebd8 | 0x5bec20 | 2 | 2 |
| 137 | 0x5bec20 | 0x5bec20 | 1 | 1 |
| 138 | 0x5bec20 | 0x5bec28 | 2 | 2 |
| 139 | 0x5befe8 | 0x5bf01c | 1 | 0 |
| 140 | 0x5bec2c | 0x5bec68 | 1 | 2 |
| 141 | 0x5bec6c | 0x5bec7c | 1 | 2 |
| 142 | 0x5bea48 | 0x5bea58 | 9 | 2 |
| 143 | 0x5beff4 | 0x5bf01c | 1 | 0 |
| 144 | 0x5befe8 | 0x5bf01c | 1 | 0 |
| 145 | 0x5bdd84 | 0x5bdd9c | 1 | 2 |
| 146 | 0x5bdda0 | 0x5bddac | 1 | 2 |
| 147 | 0x5beff4 | 0x5bf01c | 1 | 0 |
| 148 | 0x5bddb0 | 0x5bddbc | 1 | 2 |
| 149 | 0x5bddc0 | 0x5bddd4 | 1 | 2 |
| 150 | 0x5bddd8 | 0x5bdde4 | 1 | 2 |
| 151 | 0x5bdde8 | 0x5bddf8 | 3 | 2 |
| 152 | 0x5bddfc | 0x5bde24 | 1 | 1 |
| 153 | 0x5bde28 | 0x5bde30 | 2 | 2 |
| 154 | 0x5bde34 | 0x5bde3c | 1 | 2 |
| 155 | 0x5bde40 | 0x5bde44 | 1 | 2 |
| 156 | 0x5bde60 | 0x5bde70 | 1 | 2 |
| 157 | 0x5bde74 | 0x5bde7c | 1 | 2 |
| 158 | 0x5bde80 | 0x5bde8c | 1 | 2 |
| 159 | 0x5bde90 | 0x5bdea8 | 1 | 2 |
| 160 | 0x5bdea8 | 0x5bdea8 | 1 | 1 |
| 161 | 0x5bdea8 | 0x5bdec8 | 2 | 2 |
| 162 | 0x5bdec8 | 0x5bdec8 | 1 | 1 |
| 163 | 0x5bdec8 | 0x5bdeec | 2 | 2 |
| 164 | 0x5bdeec | 0x5bdeec | 1 | 1 |
| 165 | 0x5bdeec | 0x5bdf18 | 2 | 2 |
| 166 | 0x5bdf1c | 0x5bdf58 | 1 | 2 |
| 167 | 0x5bdf5c | 0x5bdfa0 | 1 | 2 |
| 168 | 0x5bdfa4 | 0x5bdfe0 | 1 | 2 |
| 169 | 0x5bdfe4 | 0x5bdff4 | 1 | 2 |
| 170 | 0x5bde48 | 0x5bde58 | 10 | 2 |
| 171 | 0x5beff4 | 0x5bf01c | 1 | 0 |
| 172 | 0x5befe8 | 0x5bf01c | 1 | 0 |
| 173 | 0x5befe8 | 0x5bf01c | 1 | 0 |
| 174 | 0x5befe8 | 0x5bf01c | 1 | 0 |
| 175 | 0x5bdd70 | 0x5bdd80 | 1 | 1 |
| 176 | 0x5bdc78 | 0x5bdcf8 | 1 | 2 |
| 177 | 0x5bdcfc | 0x5bdd18 | 1 | 2 |
| 178 | 0x5bdd1c | 0x5bdd24 | 2 | 1 |
| 179 | 0x5bdd28 | 0x5bdd68 | 2 | 2 |
| 180 | 0x5beff4 | 0x5bf01c | 1 | 0 |
| 181 | 0x5bdb24 | 0x5bdbd4 | 1 | 2 |
| 182 | 0x5beff4 | 0x5bf01c | 1 | 0 |
| 183 | 0x5bdbd8 | 0x5bdc44 | 1 | 2 |
| 184 | 0x5bdc48 | 0x5bdc58 | 1 | 2 |
| 185 | 0x5befe8 | 0x5bf01c | 1 | 0 |
| 186 | 0x5bdc5c | 0x5bdc74 | 2 | 1 |
| 187 | 0x5bd988 | 0x5bd994 | 1 | 2 |
| 188 | 0x5bd998 | 0x5bd9ac | 1 | 2 |
| 189 | 0x5bd9b0 | 0x5bd9bc | 1 | 2 |
| 190 | 0x5befe8 | 0x5bf01c | 1 | 0 |
| 191 | 0x5bd9c0 | 0x5bda40 | 3 | 2 |
| 192 | 0x5bda44 | 0x5bda60 | 1 | 2 |
| 193 | 0x5bda64 | 0x5bda6c | 2 | 1 |
| 194 | 0x5bda70 | 0x5bdab0 | 2 | 2 |
| 195 | 0x5beff4 | 0x5bf01c | 1 | 0 |
| 196 | 0x5bdab4 | 0x5bdae4 | 1 | 2 |
| 197 | 0x5beee4 | 0x5beeec | 1 | 2 |
| 198 | 0x5befe8 | 0x5bf01c | 1 | 0 |
| 199 | 0x5bdae8 | 0x5bdb00 | 1 | 2 |
| 200 | 0x5beff4 | 0x5bf01c | 1 | 0 |
| 201 | 0x5bdb04 | 0x5bdb1c | 1 | 2 |
| 202 | 0x5beff4 | 0x5bf01c | 1 | 0 |
| 203 | 0x5beef0 | 0x5bef44 | 2 | 1 |
| 204 | 0x5bd7e0 | 0x5bd854 | 1 | 2 |
| 205 | 0x5bd858 | 0x5bd86c | 1 | 2 |
| 206 | 0x5bd870 | 0x5bd87c | 1 | 2 |
| 207 | 0x5befe8 | 0x5bf01c | 1 | 0 |
| 208 | 0x5bd880 | 0x5bd8a0 | 3 | 2 |
| 209 | 0x5bd8a4 | 0x5bd8c0 | 1 | 2 |
| 210 | 0x5bd8c4 | 0x5bd8cc | 2 | 1 |
| 211 | 0x5bd8d0 | 0x5bd910 | 2 | 2 |
| 212 | 0x5beff4 | 0x5bf01c | 1 | 0 |
| 213 | 0x5bd914 | 0x5bd948 | 1 | 2 |
| 214 | 0x5beed4 | 0x5beedc | 1 | 2 |
| 215 | 0x5befe8 | 0x5bf01c | 1 | 0 |
| 216 | 0x5bd94c | 0x5bd964 | 1 | 2 |
| 217 | 0x5beff4 | 0x5bf01c | 1 | 0 |
| 218 | 0x5bd968 | 0x5bd980 | 1 | 1 |
| 219 | 0x5beecc | 0x5beecc | 2 | 2 |
| 220 | 0x5beff4 | 0x5bf01c | 1 | 0 |
| 221 | 0x5bef64 | 0x5bef9c | 8 | 1 |
| 222 | 0x5befa0 | 0x5befd0 | 2 | 2 |
| 223 | 0x5befdc | 0x5befe4 | 2 | 2 |
| 224 | 0x5befe8 | 0x5bf01c | 1 | 0 |
| 225 | 0x5bd6b4 | 0x5bd6c4 | 1 | 2 |
| 226 | 0x5beff4 | 0x5bf01c | 1 | 0 |
| 227 | 0x5bd6c8 | 0x5bd6d0 | 1 | 2 |
| 228 | 0x5bd6d4 | 0x5bd6e0 | 1 | 2 |
| 229 | 0x5befe8 | 0x5bf01c | 1 | 0 |
| 230 | 0x5bd6e4 | 0x5bd6ec | 2 | 2 |
| 231 | 0x5befe8 | 0x5bf01c | 1 | 0 |
| 232 | 0x5bd6f0 | 0x5bd758 | 1 | 2 |
| 233 | 0x5bd758 | 0x5bd758 | 1 | 1 |
| 234 | 0x5bd758 | 0x5bd79c | 2 | 2 |
| 235 | 0x5bd79c | 0x5bd79c | 1 | 1 |
| 236 | 0x5bd79c | 0x5bd7c4 | 2 | 2 |
| 237 | 0x5beff4 | 0x5bf01c | 1 | 0 |
| 238 | 0x5bd7c8 | 0x5bd7dc | 1 | 1 |
| 239 | 0x5be654 | 0x5be658 | 3 | 1 |
| 240 | 0x5beff0 | 0x5beff0 | 9 | 1 |
| 241 | 0x5beff4 | 0x5bf01c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 181 | **Edges:** 322

```mermaid
flowchart TD
    BB0["Block 0\n0x5bd64c\n0x5bd687"]
    BB1["Block 1\n0x5bd688\n0x5bd69b"]
    BB2["Block 2\n0x5bd69c\n0x5bd69f"]
    BB3["Block 3\n0x5bd6a0\n0x5bd6b3"]
    BB4["Block 4\n0x5bd6b4\n0x5bd6c7"]
    BB5["Block 5\n0x5bd6c8\n0x5bd6d3"]
    BB6["Block 6\n0x5bd6d4\n0x5bd6e3"]
    BB7["Block 7\n0x5bd6e4\n0x5bd6ef"]
    BB8["Block 8\n0x5bd6f0\n0x5bd7c7"]
    BB9["Block 9\n0x5bd7c8\n0x5bd7df"]
    BB10["Block 10\n0x5bd7e0\n0x5bd857"]
    BB11["Block 11\n0x5bd858\n0x5bd86f"]
    BB12["Block 12\n0x5bd870\n0x5bd87f"]
    BB13["Block 13\n0x5bd880\n0x5bd8a3"]
    BB14["Block 14\n0x5bd8a4\n0x5bd8c3"]
    BB15["Block 15\n0x5bd8c4\n0x5bd8cf"]
    BB16["Block 16\n0x5bd8d0\n0x5bd913"]
    BB17["Block 17\n0x5bd914\n0x5bd94b"]
    BB18["Block 18\n0x5bd94c\n0x5bd967"]
    BB19["Block 19\n0x5bd968\n0x5bd983"]
    BB20["Block 20\n0x5bd984\n0x5bd987"]
    BB21["Block 21\n0x5bd988\n0x5bd997"]
    BB22["Block 22\n0x5bd998\n0x5bd9af"]
    BB23["Block 23\n0x5bd9b0\n0x5bd9bf"]
    BB24["Block 24\n0x5bd9c0\n0x5bda43"]
    BB25["Block 25\n0x5bda44\n0x5bda63"]
    BB26["Block 26\n0x5bda64\n0x5bda6f"]
    BB27["Block 27\n0x5bda70\n0x5bdab3"]
    BB28["Block 28\n0x5bdab4\n0x5bdae7"]
    BB29["Block 29\n0x5bdae8\n0x5bdb03"]
    BB30["Block 30\n0x5bdb04\n0x5bdb1f"]
    BB31["Block 31\n0x5bdb20\n0x5bdb23"]
    BB32["Block 32\n0x5bdb24\n0x5bdbd7"]
    BB33["Block 33\n0x5bdbd8\n0x5bdc47"]
    BB34["Block 34\n0x5bdc48\n0x5bdc5b"]
    BB35["Block 35\n0x5bdc5c\n0x5bdc77"]
    BB36["Block 36\n0x5bdc78\n0x5bdcfb"]
    BB37["Block 37\n0x5bdcfc\n0x5bdd1b"]
    BB38["Block 38\n0x5bdd1c\n0x5bdd27"]
    BB39["Block 39\n0x5bdd28\n0x5bdd6b"]
    BB40["Block 40\n0x5bdd6c\n0x5bdd6f"]
    BB41["Block 41\n0x5bdd70\n0x5bdd83"]
    BB42["Block 42\n0x5bdd84\n0x5bdd9f"]
    BB43["Block 43\n0x5bdda0\n0x5bddaf"]
    BB44["Block 44\n0x5bddb0\n0x5bddbf"]
    BB45["Block 45\n0x5bddc0\n0x5bddd7"]
    BB46["Block 46\n0x5bddd8\n0x5bdde7"]
    BB47["Block 47\n0x5bdde8\n0x5bddfb"]
    BB48["Block 48\n0x5bddfc\n0x5bde27"]
    BB49["Block 49\n0x5bde28\n0x5bde33"]
    BB50["Block 50\n0x5bde34\n0x5bde3f"]
    BB51["Block 51\n0x5bde40\n0x5bde47"]
    BB52["Block 52\n0x5bde48\n0x5bde5b"]
    BB53["Block 53\n0x5bde5c\n0x5bde5f"]
    BB54["Block 54\n0x5bde60\n0x5bde73"]
    BB55["Block 55\n0x5bde74\n0x5bde7f"]
    BB56["Block 56\n0x5bde80\n0x5bde8f"]
    BB57["Block 57\n0x5bde90\n0x5bdf1b"]
    BB58["Block 58\n0x5bdf1c\n0x5bdf5b"]
    BB59["Block 59\n0x5bdf5c\n0x5bdfa3"]
    BB60["Block 60\n0x5bdfa4\n0x5bdfe3"]
    BB61["Block 61\n0x5bdfe4\n0x5bdff7"]
    BB62["Block 62\n0x5bdff8\n0x5bdffb"]
    BB63["Block 63\n0x5bdffc\n0x5be017"]
    BB64["Block 64\n0x5be018\n0x5be027"]
    BB65["Block 65\n0x5be028\n0x5be047"]
    BB66["Block 66\n0x5be048\n0x5be05f"]
    BB67["Block 67\n0x5be060\n0x5be073"]
    BB68["Block 68\n0x5be074\n0x5be077"]
    BB69["Block 69\n0x5be078\n0x5be07b"]
    BB70["Block 70\n0x5be07c\n0x5be08b"]
    BB71["Block 71\n0x5be08c\n0x5be117"]
    BB72["Block 72\n0x5be118\n0x5be127"]
    BB73["Block 73\n0x5be128\n0x5be16b"]
    BB74["Block 74\n0x5be16c\n0x5be1b7"]
    BB75["Block 75\n0x5be1b8\n0x5be1cb"]
    BB76["Block 76\n0x5be1cc\n0x5be1db"]
    BB77["Block 77\n0x5be1dc\n0x5be2bf"]
    BB78["Block 78\n0x5be2c0\n0x5be2c7"]
    BB79["Block 79\n0x5be2c8\n0x5be2cf"]
    BB80["Block 80\n0x5be2d0\n0x5be2df"]
    BB81["Block 81\n0x5be2e0\n0x5be3c3"]
    BB82["Block 82\n0x5be3c4\n0x5be3cb"]
    BB83["Block 83\n0x5be3cc\n0x5be3d3"]
    BB84["Block 84\n0x5be3d4\n0x5be3f7"]
    BB85["Block 85\n0x5be3f8\n0x5be41b"]
    BB86["Block 86\n0x5be41c\n0x5be43f"]
    BB87["Block 87\n0x5be440\n0x5be463"]
    BB88["Block 88\n0x5be464\n0x5be487"]
    BB89["Block 89\n0x5be488\n0x5be49b"]
    BB90["Block 90\n0x5be49c\n0x5be4bf"]
    BB91["Block 91\n0x5be4c0\n0x5be4d3"]
    BB92["Block 92\n0x5be4d4\n0x5be4f7"]
    BB93["Block 93\n0x5be4f8\n0x5be50b"]
    BB94["Block 94\n0x5be50c\n0x5be52f"]
    BB95["Block 95\n0x5be530\n0x5be543"]
    BB96["Block 96\n0x5be544\n0x5be567"]
    BB97["Block 97\n0x5be568\n0x5be57b"]
    BB98["Block 98\n0x5be57c\n0x5be59f"]
    BB99["Block 99\n0x5be5a0\n0x5be5b3"]
    BB100["Block 100\n0x5be5b4\n0x5be5d7"]
    BB101["Block 101\n0x5be5d8\n0x5be5e7"]
    BB102["Block 102\n0x5be5e8\n0x5be62b"]
    BB103["Block 103\n0x5be62c\n0x5be637"]
    BB104["Block 104\n0x5be638\n0x5be647"]
    BB105["Block 105\n0x5be648\n0x5be653"]
    BB106["Block 106\n0x5be654\n0x5be65b"]
    BB107["Block 107\n0x5be65c\n0x5be65f"]
    BB108["Block 108\n0x5be660\n0x5be70b"]
    BB109["Block 109\n0x5be70c\n0x5be717"]
    BB110["Block 110\n0x5be718\n0x5be723"]
    BB111["Block 111\n0x5be724\n0x5be727"]
    BB112["Block 112\n0x5be728\n0x5be7d3"]
    BB113["Block 113\n0x5be7d4\n0x5be7df"]
    BB114["Block 114\n0x5be7e0\n0x5be7eb"]
    BB115["Block 115\n0x5be7ec\n0x5be807"]
    BB116["Block 116\n0x5be808\n0x5be823"]
    BB117["Block 117\n0x5be824\n0x5be847"]
    BB118["Block 118\n0x5be848\n0x5be85b"]
    BB119["Block 119\n0x5be85c\n0x5be85f"]
    BB120["Block 120\n0x5be860\n0x5be8a3"]
    BB121["Block 121\n0x5be8a4\n0x5be8e3"]
    BB122["Block 122\n0x5be8e4\n0x5be8eb"]
    BB123["Block 123\n0x5be8ec\n0x5be8ef"]
    BB124["Block 124\n0x5be8f0\n0x5be90b"]
    BB125["Block 125\n0x5be90c\n0x5be927"]
    BB126["Block 126\n0x5be928\n0x5be94b"]
    BB127["Block 127\n0x5be94c\n0x5be95f"]
    BB128["Block 128\n0x5be960\n0x5be963"]
    BB129["Block 129\n0x5be964\n0x5be9a7"]
    BB130["Block 130\n0x5be9a8\n0x5be9e7"]
    BB131["Block 131\n0x5be9e8\n0x5be9f3"]
    BB132["Block 132\n0x5be9f4\n0x5be9f7"]
    BB133["Block 133\n0x5be9f8\n0x5be9fb"]
    BB134["Block 134\n0x5be9fc\n0x5bea27"]
    BB135["Block 135\n0x5bea28\n0x5bea33"]
    BB136["Block 136\n0x5bea34\n0x5bea3f"]
    BB137["Block 137\n0x5bea40\n0x5bea47"]
    BB138["Block 138\n0x5bea48\n0x5bea5b"]
    BB139["Block 139\n0x5bea5c\n0x5bea5f"]
    BB140["Block 140\n0x5bea60\n0x5bea73"]
    BB141["Block 141\n0x5bea74\n0x5bea7f"]
    BB142["Block 142\n0x5bea80\n0x5beb07"]
    BB143["Block 143\n0x5beb08\n0x5beb47"]
    BB144["Block 144\n0x5beb48\n0x5beb8f"]
    BB145["Block 145\n0x5beb90\n0x5bec2b"]
    BB146["Block 146\n0x5bec2c\n0x5bec6b"]
    BB147["Block 147\n0x5bec6c\n0x5bec7f"]
    BB148["Block 148\n0x5bec80\n0x5bec83"]
    BB149["Block 149\n0x5bec84\n0x5bec9f"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"COMPUTED JUMP"| BB4
    BB2 -->|"COMPUTED JUMP"| BB10
    BB2 -->|"COMPUTED JUMP"| BB21
    BB2 -->|"COMPUTED JUMP"| BB32
    BB2 -->|"COMPUTED JUMP"| BB36
    BB2 -->|"COMPUTED JUMP"| BB41
    BB2 -->|"COMPUTED JUMP"| BB42
    BB2 -->|"COMPUTED JUMP"| BB63
    BB2 -->|"COMPUTED JUMP"| BB70
    BB2 -->|"COMPUTED JUMP"| BB76
    BB2 -->|"COMPUTED JUMP"| BB80
    BB2 -->|"COMPUTED JUMP"| BB84
    BB2 -->|"COMPUTED JUMP"| BB86
    BB2 -->|"COMPUTED JUMP"| BB88
    BB2 -->|"COMPUTED JUMP"| BB90
    BB2 -->|"COMPUTED JUMP"| BB92
    BB2 -->|"COMPUTED JUMP"| BB94
    BB2 -->|"COMPUTED JUMP"| BB3
    BB2 -->|"COMPUTED JUMP"| BB96
    BB2 -->|"COMPUTED JUMP"| BB98
    BB2 -->|"COMPUTED JUMP"| BB100
    BB2 -->|"COMPUTED JUMP"| BB104
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB106
    BB10 -->|"CONDITIONAL JUMP"| BB13
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB16
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"FALL THROUGH"| BB20
    BB21 -->|"CONDITIONAL JUMP"| BB24
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB24
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB26
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB27
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"FALL THROUGH"| BB31
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB35
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"FALL THROUGH"| BB35
    BB36 -->|"CONDITIONAL JUMP"| BB38
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"CONDITIONAL JUMP"| BB39
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"FALL THROUGH"| BB40
    BB41 -->|"UNCONDITIONAL JUMP"| BB105
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"CONDITIONAL JUMP"| BB47
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"CONDITIONAL JUMP"| BB47
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"CONDITIONAL JUMP"| BB52
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"CONDITIONAL JUMP"| BB52
    BB50 -->|"FALL THROUGH"| BB51
    BB51 -->|"CONDITIONAL JUMP"| BB54
    BB51 -->|"FALL THROUGH"| BB52
    BB52 -->|"CONDITIONAL JUMP"| BB49
    BB52 -->|"FALL THROUGH"| BB53
    BB54 -->|"CONDITIONAL JUMP"| BB52
    BB54 -->|"FALL THROUGH"| BB55
    BB55 -->|"CONDITIONAL JUMP"| BB52
    BB55 -->|"FALL THROUGH"| BB56
    BB56 -->|"CONDITIONAL JUMP"| BB52
    BB56 -->|"FALL THROUGH"| BB57
    BB57 -->|"CONDITIONAL JUMP"| BB52
    BB57 -->|"FALL THROUGH"| BB58
    BB58 -->|"CONDITIONAL JUMP"| BB52
    BB58 -->|"FALL THROUGH"| BB59
    BB59 -->|"CONDITIONAL JUMP"| BB52
    BB59 -->|"FALL THROUGH"| BB60
    BB60 -->|"FALL THROUGH"| BB61
    BB61 -->|"CONDITIONAL JUMP"| BB52
    BB61 -->|"FALL THROUGH"| BB62
    BB63 -->|"FALL THROUGH"| BB64
    BB64 -->|"FALL THROUGH"| BB65
    BB65 -->|"CONDITIONAL JUMP"| BB133
    BB65 -->|"FALL THROUGH"| BB66
    BB66 -->|"CONDITIONAL JUMP"| BB133
    BB66 -->|"FALL THROUGH"| BB67
    BB67 -->|"FALL THROUGH"| BB68
    BB68 -->|"CONDITIONAL JUMP"| BB134
    BB68 -->|"FALL THROUGH"| BB69
    BB70 -->|"FALL THROUGH"| BB71
    BB71 -->|"CONDITIONAL JUMP"| BB73
    BB71 -->|"FALL THROUGH"| BB72
    BB72 -->|"FALL THROUGH"| BB73
    BB73 -->|"FALL THROUGH"| BB74
    BB74 -->|"FALL THROUGH"| BB75
    BB76 -->|"FALL THROUGH"| BB77
    BB77 -->|"CONDITIONAL JUMP"| BB149
    BB77 -->|"FALL THROUGH"| BB78
    BB78 -->|"FALL THROUGH"| BB79
    BB80 -->|"FALL THROUGH"| BB81
    BB81 -->|"FALL THROUGH"| BB82
    BB82 -->|"FALL THROUGH"| BB83
    BB84 -->|"CONDITIONAL JUMP"| BB107
    BB84 -->|"FALL THROUGH"| BB85
    BB85 -->|"UNCONDITIONAL JUMP"| BB108
    BB86 -->|"CONDITIONAL JUMP"| BB111
    BB86 -->|"FALL THROUGH"| BB87
    BB87 -->|"UNCONDITIONAL JUMP"| BB112
    BB88 -->|"FALL THROUGH"| BB89
    BB89 -->|"UNCONDITIONAL JUMP"| BB102
    BB90 -->|"FALL THROUGH"| BB91
    BB91 -->|"UNCONDITIONAL JUMP"| BB102
    BB92 -->|"FALL THROUGH"| BB93
    BB93 -->|"UNCONDITIONAL JUMP"| BB102
    BB94 -->|"FALL THROUGH"| BB95
    BB95 -->|"UNCONDITIONAL JUMP"| BB102
    BB96 -->|"FALL THROUGH"| BB97
    BB97 -->|"UNCONDITIONAL JUMP"| BB102
    BB98 -->|"FALL THROUGH"| BB99
    BB99 -->|"UNCONDITIONAL JUMP"| BB102
    BB100 -->|"FALL THROUGH"| BB101
    BB101 -->|"FALL THROUGH"| BB102
    BB102 -->|"FALL THROUGH"| BB103
    BB104 -->|"FALL THROUGH"| BB105
    BB105 -->|"FALL THROUGH"| BB106
    BB107 -->|"FALL THROUGH"| BB108
    BB108 -->|"CONDITIONAL JUMP"| BB115
    BB108 -->|"FALL THROUGH"| BB109
    BB109 -->|"CONDITIONAL JUMP"| BB120
    BB109 -->|"FALL THROUGH"| BB110
    BB110 -->|"UNCONDITIONAL JUMP"| BB120
    BB111 -->|"FALL THROUGH"| BB112
    BB112 -->|"CONDITIONAL JUMP"| BB124
    BB112 -->|"FALL THROUGH"| BB113
    BB113 -->|"CONDITIONAL JUMP"| BB129
    BB113 -->|"FALL THROUGH"| BB114
    BB114 -->|"UNCONDITIONAL JUMP"| BB129
    BB115 -->|"CONDITIONAL JUMP"| BB120
    BB115 -->|"FALL THROUGH"| BB116
    BB116 -->|"CONDITIONAL JUMP"| BB118
    BB116 -->|"FALL THROUGH"| BB117
    BB117 -->|"FALL THROUGH"| BB118
    BB118 -->|"CONDITIONAL JUMP"| BB120
    BB118 -->|"FALL THROUGH"| BB119
    BB119 -->|"FALL THROUGH"| BB120
    BB120 -->|"FALL THROUGH"| BB121
    BB121 -->|"FALL THROUGH"| BB122
    BB122 -->|"FALL THROUGH"| BB123
    BB124 -->|"CONDITIONAL JUMP"| BB129
    BB124 -->|"FALL THROUGH"| BB125
    BB125 -->|"CONDITIONAL JUMP"| BB127
    BB125 -->|"FALL THROUGH"| BB126
    BB126 -->|"FALL THROUGH"| BB127
    BB127 -->|"CONDITIONAL JUMP"| BB129
    BB127 -->|"FALL THROUGH"| BB128
    BB128 -->|"FALL THROUGH"| BB129
    BB129 -->|"FALL THROUGH"| BB130
    BB130 -->|"FALL THROUGH"| BB131
    BB131 -->|"FALL THROUGH"| BB132
    BB133 -->|"FALL THROUGH"| BB134
    BB134 -->|"FALL THROUGH"| BB135
    BB135 -->|"CONDITIONAL JUMP"| BB138
    BB135 -->|"FALL THROUGH"| BB136
    BB136 -->|"CONDITIONAL JUMP"| BB138
    BB136 -->|"FALL THROUGH"| BB137
    BB137 -->|"CONDITIONAL JUMP"| BB140
    BB137 -->|"FALL THROUGH"| BB138
    BB138 -->|"CONDITIONAL JUMP"| BB135
    BB138 -->|"FALL THROUGH"| BB139
    BB140 -->|"CONDITIONAL JUMP"| BB138
    BB140 -->|"FALL THROUGH"| BB141
    BB141 -->|"CONDITIONAL JUMP"| BB138
    BB141 -->|"FALL THROUGH"| BB142
    BB142 -->|"CONDITIONAL JUMP"| BB138
    BB142 -->|"FALL THROUGH"| BB143
    BB143 -->|"CONDITIONAL JUMP"| BB138
    BB143 -->|"FALL THROUGH"| BB144
    BB144 -->|"CONDITIONAL JUMP"| BB138
    BB144 -->|"FALL THROUGH"| BB145
    BB145 -->|"FALL THROUGH"| BB146
    BB146 -->|"FALL THROUGH"| BB147
    BB147 -->|"CONDITIONAL JUMP"| BB138
    BB147 -->|"FALL THROUGH"| BB148
    MORE["... 31 more blocks not shown"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5bd64c | 0x5bd687 | 15 |
| 1 | 0x5bd688 | 0x5bd69b | 5 |
| 2 | 0x5bd69c | 0x5bd69f | 1 |
| 3 | 0x5bd6a0 | 0x5bd6b3 | 5 |
| 4 | 0x5bd6b4 | 0x5bd6c7 | 5 |
| 5 | 0x5bd6c8 | 0x5bd6d3 | 3 |
| 6 | 0x5bd6d4 | 0x5bd6e3 | 4 |
| 7 | 0x5bd6e4 | 0x5bd6ef | 3 |
| 8 | 0x5bd6f0 | 0x5bd7c7 | 54 |
| 9 | 0x5bd7c8 | 0x5bd7df | 6 |
| 10 | 0x5bd7e0 | 0x5bd857 | 30 |
| 11 | 0x5bd858 | 0x5bd86f | 6 |
| 12 | 0x5bd870 | 0x5bd87f | 4 |
| 13 | 0x5bd880 | 0x5bd8a3 | 9 |
| 14 | 0x5bd8a4 | 0x5bd8c3 | 8 |
| 15 | 0x5bd8c4 | 0x5bd8cf | 3 |
| 16 | 0x5bd8d0 | 0x5bd913 | 17 |
| 17 | 0x5bd914 | 0x5bd94b | 14 |
| 18 | 0x5bd94c | 0x5bd967 | 7 |
| 19 | 0x5bd968 | 0x5bd983 | 7 |
| 20 | 0x5bd984 | 0x5bd987 | 1 |
| 21 | 0x5bd988 | 0x5bd997 | 4 |
| 22 | 0x5bd998 | 0x5bd9af | 6 |
| 23 | 0x5bd9b0 | 0x5bd9bf | 4 |
| 24 | 0x5bd9c0 | 0x5bda43 | 33 |
| 25 | 0x5bda44 | 0x5bda63 | 8 |
| 26 | 0x5bda64 | 0x5bda6f | 3 |
| 27 | 0x5bda70 | 0x5bdab3 | 17 |
| 28 | 0x5bdab4 | 0x5bdae7 | 13 |
| 29 | 0x5bdae8 | 0x5bdb03 | 7 |
| 30 | 0x5bdb04 | 0x5bdb1f | 7 |
| 31 | 0x5bdb20 | 0x5bdb23 | 1 |
| 32 | 0x5bdb24 | 0x5bdbd7 | 45 |
| 33 | 0x5bdbd8 | 0x5bdc47 | 28 |
| 34 | 0x5bdc48 | 0x5bdc5b | 5 |
| 35 | 0x5bdc5c | 0x5bdc77 | 7 |
| 36 | 0x5bdc78 | 0x5bdcfb | 33 |
| 37 | 0x5bdcfc | 0x5bdd1b | 8 |
| 38 | 0x5bdd1c | 0x5bdd27 | 3 |
| 39 | 0x5bdd28 | 0x5bdd6b | 17 |
| 40 | 0x5bdd6c | 0x5bdd6f | 1 |
| 41 | 0x5bdd70 | 0x5bdd83 | 5 |
| 42 | 0x5bdd84 | 0x5bdd9f | 7 |
| 43 | 0x5bdda0 | 0x5bddaf | 4 |
| 44 | 0x5bddb0 | 0x5bddbf | 4 |
| 45 | 0x5bddc0 | 0x5bddd7 | 6 |
| 46 | 0x5bddd8 | 0x5bdde7 | 4 |
| 47 | 0x5bdde8 | 0x5bddfb | 5 |
| 48 | 0x5bddfc | 0x5bde27 | 11 |
| 49 | 0x5bde28 | 0x5bde33 | 3 |
| 50 | 0x5bde34 | 0x5bde3f | 3 |
| 51 | 0x5bde40 | 0x5bde47 | 2 |
| 52 | 0x5bde48 | 0x5bde5b | 5 |
| 53 | 0x5bde5c | 0x5bde5f | 1 |
| 54 | 0x5bde60 | 0x5bde73 | 5 |
| 55 | 0x5bde74 | 0x5bde7f | 3 |
| 56 | 0x5bde80 | 0x5bde8f | 4 |
| 57 | 0x5bde90 | 0x5bdf1b | 35 |
| 58 | 0x5bdf1c | 0x5bdf5b | 16 |
| 59 | 0x5bdf5c | 0x5bdfa3 | 18 |
| 60 | 0x5bdfa4 | 0x5bdfe3 | 16 |
| 61 | 0x5bdfe4 | 0x5bdff7 | 5 |
| 62 | 0x5bdff8 | 0x5bdffb | 1 |
| 63 | 0x5bdffc | 0x5be017 | 7 |
| 64 | 0x5be018 | 0x5be027 | 4 |
| 65 | 0x5be028 | 0x5be047 | 8 |
| 66 | 0x5be048 | 0x5be05f | 6 |
| 67 | 0x5be060 | 0x5be073 | 5 |
| 68 | 0x5be074 | 0x5be077 | 1 |
| 69 | 0x5be078 | 0x5be07b | 1 |
| 70 | 0x5be07c | 0x5be08b | 4 |
| 71 | 0x5be08c | 0x5be117 | 35 |
| 72 | 0x5be118 | 0x5be127 | 4 |
| 73 | 0x5be128 | 0x5be16b | 17 |
| 74 | 0x5be16c | 0x5be1b7 | 19 |
| 75 | 0x5be1b8 | 0x5be1cb | 5 |
| 76 | 0x5be1cc | 0x5be1db | 4 |
| 77 | 0x5be1dc | 0x5be2bf | 57 |
| 78 | 0x5be2c0 | 0x5be2c7 | 2 |
| 79 | 0x5be2c8 | 0x5be2cf | 2 |
| 80 | 0x5be2d0 | 0x5be2df | 4 |
| 81 | 0x5be2e0 | 0x5be3c3 | 57 |
| 82 | 0x5be3c4 | 0x5be3cb | 2 |
| 83 | 0x5be3cc | 0x5be3d3 | 2 |
| 84 | 0x5be3d4 | 0x5be3f7 | 9 |
| 85 | 0x5be3f8 | 0x5be41b | 9 |
| 86 | 0x5be41c | 0x5be43f | 9 |
| 87 | 0x5be440 | 0x5be463 | 9 |
| 88 | 0x5be464 | 0x5be487 | 9 |
| 89 | 0x5be488 | 0x5be49b | 5 |
| 90 | 0x5be49c | 0x5be4bf | 9 |
| 91 | 0x5be4c0 | 0x5be4d3 | 5 |
| 92 | 0x5be4d4 | 0x5be4f7 | 9 |
| 93 | 0x5be4f8 | 0x5be50b | 5 |
| 94 | 0x5be50c | 0x5be52f | 9 |
| 95 | 0x5be530 | 0x5be543 | 5 |
| 96 | 0x5be544 | 0x5be567 | 9 |
| 97 | 0x5be568 | 0x5be57b | 5 |
| 98 | 0x5be57c | 0x5be59f | 9 |
| 99 | 0x5be5a0 | 0x5be5b3 | 5 |
| 100 | 0x5be5b4 | 0x5be5d7 | 9 |
| 101 | 0x5be5d8 | 0x5be5e7 | 4 |
| 102 | 0x5be5e8 | 0x5be62b | 17 |
| 103 | 0x5be62c | 0x5be637 | 3 |
| 104 | 0x5be638 | 0x5be647 | 4 |
| 105 | 0x5be648 | 0x5be653 | 3 |
| 106 | 0x5be654 | 0x5be65b | 2 |
| 107 | 0x5be65c | 0x5be65f | 1 |
| 108 | 0x5be660 | 0x5be70b | 43 |
| 109 | 0x5be70c | 0x5be717 | 3 |
| 110 | 0x5be718 | 0x5be723 | 3 |
| 111 | 0x5be724 | 0x5be727 | 1 |
| 112 | 0x5be728 | 0x5be7d3 | 43 |
| 113 | 0x5be7d4 | 0x5be7df | 3 |
| 114 | 0x5be7e0 | 0x5be7eb | 3 |
| 115 | 0x5be7ec | 0x5be807 | 7 |
| 116 | 0x5be808 | 0x5be823 | 7 |
| 117 | 0x5be824 | 0x5be847 | 9 |
| 118 | 0x5be848 | 0x5be85b | 5 |
| 119 | 0x5be85c | 0x5be85f | 1 |
| 120 | 0x5be860 | 0x5be8a3 | 17 |
| 121 | 0x5be8a4 | 0x5be8e3 | 16 |
| 122 | 0x5be8e4 | 0x5be8eb | 2 |
| 123 | 0x5be8ec | 0x5be8ef | 1 |
| 124 | 0x5be8f0 | 0x5be90b | 7 |
| 125 | 0x5be90c | 0x5be927 | 7 |
| 126 | 0x5be928 | 0x5be94b | 9 |
| 127 | 0x5be94c | 0x5be95f | 5 |
| 128 | 0x5be960 | 0x5be963 | 1 |
| 129 | 0x5be964 | 0x5be9a7 | 17 |
| 130 | 0x5be9a8 | 0x5be9e7 | 16 |
| 131 | 0x5be9e8 | 0x5be9f3 | 3 |
| 132 | 0x5be9f4 | 0x5be9f7 | 1 |
| 133 | 0x5be9f8 | 0x5be9fb | 1 |
| 134 | 0x5be9fc | 0x5bea27 | 11 |
| 135 | 0x5bea28 | 0x5bea33 | 3 |
| 136 | 0x5bea34 | 0x5bea3f | 3 |
| 137 | 0x5bea40 | 0x5bea47 | 2 |
| 138 | 0x5bea48 | 0x5bea5b | 5 |
| 139 | 0x5bea5c | 0x5bea5f | 1 |
| 140 | 0x5bea60 | 0x5bea73 | 5 |
| 141 | 0x5bea74 | 0x5bea7f | 3 |
| 142 | 0x5bea80 | 0x5beb07 | 34 |
| 143 | 0x5beb08 | 0x5beb47 | 16 |
| 144 | 0x5beb48 | 0x5beb8f | 18 |
| 145 | 0x5beb90 | 0x5bec2b | 39 |
| 146 | 0x5bec2c | 0x5bec6b | 16 |
| 147 | 0x5bec6c | 0x5bec7f | 5 |
| 148 | 0x5bec80 | 0x5bec83 | 1 |
| 149 | 0x5bec84 | 0x5bec9f | 7 |
| 150 | 0x5beca0 | 0x5becbb | 7 |
| 151 | 0x5becbc | 0x5becdf | 9 |
| 152 | 0x5bece0 | 0x5becf3 | 5 |
| 153 | 0x5becf4 | 0x5bed37 | 17 |
| 154 | 0x5bed38 | 0x5bed77 | 16 |
| 155 | 0x5bed78 | 0x5bed83 | 3 |
| 156 | 0x5bed84 | 0x5bed87 | 1 |
| 157 | 0x5bed88 | 0x5beda3 | 7 |
| 158 | 0x5beda4 | 0x5bedbf | 7 |
| 159 | 0x5bedc0 | 0x5bede3 | 9 |
| 160 | 0x5bede4 | 0x5bedf7 | 5 |
| 161 | 0x5bedf8 | 0x5bee3b | 17 |
| 162 | 0x5bee3c | 0x5bee87 | 19 |
| 163 | 0x5bee88 | 0x5bee97 | 4 |
| 164 | 0x5bee98 | 0x5beea7 | 4 |
| 165 | 0x5beea8 | 0x5beecf | 10 |
| 166 | 0x5beed0 | 0x5beed3 | 1 |
| 167 | 0x5beed4 | 0x5beedf | 3 |
| 168 | 0x5beee0 | 0x5beee3 | 1 |
| 169 | 0x5beee4 | 0x5beeef | 3 |
| 170 | 0x5beef0 | 0x5bef47 | 22 |
| 171 | 0x5bef48 | 0x5bef53 | 3 |
| 172 | 0x5bef54 | 0x5bef57 | 1 |
| 173 | 0x5bef58 | 0x5bef63 | 3 |
| 174 | 0x5bef64 | 0x5bef9f | 15 |
| 175 | 0x5befa0 | 0x5befd3 | 13 |
| 176 | 0x5befd4 | 0x5befdb | 2 |
| 177 | 0x5befdc | 0x5befe7 | 3 |
| 178 | 0x5befe8 | 0x5befef | 2 |
| 179 | 0x5beff0 | 0x5beff3 | 1 |
| 180 | 0x5beff4 | 0x5bf01f | 11 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 4 |
| 0 | 5 |
| 5 | 7 |
| 0 | 8 |
| 8 | 10 |
| 0 | 11 |
| 0 | 12 |
| 12 | 14 |
| 0 | 15 |
| 15 | 17 |
| 0 | 18 |
| 18 | 20 |
| 0 | 21 |
| 21 | 23 |
| 0 | 24 |
| 0 | 25 |
| 25 | 26 |
| 25 | 27 |
| 27 | 28 |
| 25 | 29 |
| 29 | 30 |
| 30 | 31 |
| 31 | 32 |
| 32 | 33 |
| 31 | 34 |
| 34 | 35 |
| 29 | 36 |
| 36 | 37 |
| 29 | 38 |
| 38 | 40 |
| 40 | 42 |
| 0 | 44 |
| 44 | 45 |
| 44 | 46 |
| 46 | 47 |
| 44 | 48 |
| 48 | 49 |
| 49 | 50 |
| 50 | 51 |
| 51 | 52 |
| 50 | 53 |
| 53 | 54 |
| 48 | 55 |
| 55 | 56 |
| 48 | 57 |
| 57 | 59 |
| 59 | 61 |
| 0 | 63 |
| 63 | 65 |
| 65 | 66 |
| 66 | 67 |
| 67 | 68 |
| 68 | 69 |
| 67 | 70 |
| 65 | 71 |
| 65 | 72 |
| 65 | 73 |
| 73 | 75 |
| 75 | 76 |
| 75 | 77 |
| 0 | 79 |
| 79 | 81 |
| 81 | 82 |
| 82 | 83 |
| 83 | 84 |
| 84 | 85 |
| 83 | 86 |
| 81 | 87 |
| 81 | 88 |
| 81 | 89 |
| 89 | 91 |
| 91 | 93 |
| 0 | 95 |
| 95 | 97 |
| 97 | 98 |
| 97 | 99 |
| 99 | 101 |
| 101 | 102 |
| 0 | 103 |
| 103 | 105 |
| 101 | 106 |
| 0 | 108 |
| 108 | 109 |
| 109 | 111 |
| 111 | 112 |
| 111 | 113 |
| 112 | 115 |
| 115 | 117 |
| 111 | 119 |
| 120 | 121 |
| 121 | 122 |
| 122 | 123 |
| 123 | 124 |
| 124 | 125 |
| 131 | 132 |
| 132 | 133 |
| 133 | 134 |
| 138 | 140 |
| 140 | 141 |
| 0 | 145 |
| 145 | 146 |
| 146 | 148 |
| 148 | 149 |
| 149 | 150 |
| 148 | 151 |
| 151 | 152 |
| 153 | 154 |
| 154 | 155 |
| 155 | 156 |
| 156 | 157 |
| 157 | 158 |
| 158 | 159 |
| 165 | 166 |
| 166 | 167 |
| 167 | 168 |
| 168 | 169 |
| 0 | 175 |
| 0 | 176 |
| 176 | 177 |
| 176 | 178 |
| 176 | 179 |
| 0 | 181 |
| 181 | 183 |
| 183 | 184 |
| 183 | 186 |
| 0 | 187 |
| 187 | 188 |
| 188 | 189 |
| 187 | 191 |
| 191 | 192 |
| 191 | 193 |
| 191 | 194 |
| 194 | 196 |
| 196 | 197 |
| 196 | 199 |
| 199 | 201 |
| 196 | 203 |
| 0 | 204 |
| 204 | 205 |
| 205 | 206 |
| 204 | 208 |
| 208 | 209 |
| 208 | 210 |
| 208 | 211 |
| 211 | 213 |
| 213 | 214 |
| 213 | 216 |
| 216 | 218 |
| 0 | 219 |
| 0 | 221 |
| 0 | 222 |
| 0 | 223 |
| 0 | 225 |
| 225 | 227 |
| 227 | 228 |
| 227 | 230 |
| 230 | 232 |
| 236 | 238 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 0 | — | 23 | 0..22 | 225, 204, 187, 181, 241, 176, 175, 145, 108, 95, 79, 63, 44, 25, 21, 18, 15, ... | out_edges=23 |
| indirect_branch | 0 | 0x5bd69c | None | unknown |  | branchind_only |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | MovieCamMode | typedef Int32 sdword |
| parameter | this | CCamera * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x323b80, 8) |
| call_arg | callee: (ram, 0x323b80, 8) |
| call_arg | callee: (ram, 0x31b400, 8) |
| call_arg | callee: (ram, 0x323b80, 8) |
| call_arg | callee: (ram, 0x323b80, 8) |
| call_arg | callee: (ram, 0x31f9a0, 8) |
| call_arg | callee: (ram, 0x31eb90, 8) |
| call_arg | callee: (ram, 0x324050, 8) |
| call_arg | callee: (ram, 0x32b8a0, 8) |
| call_arg | callee: (ram, 0x323b80, 8) |
| call_arg | callee: (ram, 0x323b80, 8) |
| call_arg | callee: (ram, 0x31eda0, 8) |
| call_arg | callee: (ram, 0x3193b0, 8) |
| call_arg | callee: (ram, 0x31eb90, 8) |
| call_arg | callee: (ram, 0x31f9a0, 8) |
| call_arg | callee: (ram, 0x31eb90, 8) |
| call_arg | callee: (ram, 0x324050, 8) |
| call_arg | callee: (ram, 0x323b80, 8) |
| call_arg | callee: (ram, 0x323b80, 8) |
| call_arg | callee: (ram, 0x31eb90, 8) |
| call_arg | callee: (ram, 0x324050, 8) |
| call_arg | callee: (ram, 0x32b8a0, 8) |
| call_arg | callee: (ram, 0x31eda0, 8) |
| call_arg | callee: (ram, 0x3193b0, 8) |
| call_arg | callee: (ram, 0x31eb90, 8) |
| call_arg | callee: (ram, 0x31f9a0, 8) |
| call_arg | callee: (ram, 0x31eb90, 8) |
| call_arg | callee: (ram, 0x324050, 8) |
| call_arg | callee: (ram, 0x31eb90, 8) |
| call_arg | callee: (ram, 0x324050, 8) |

## Call Graph

```mermaid
flowchart LR
    TryToStartNewCamMode["TryToStartNewCamMode"]
    ProcessObbeCinemaCameraHeli_caller["ProcessObbeCinemaCameraHeli"]
    ProcessObbeCinemaCameraHeli_caller --> TryToStartNewCamMode
    ProcessObbeCinemaCameraTrain_caller["ProcessObbeCinemaCameraTrain"]
    ProcessObbeCinemaCameraTrain_caller --> TryToStartNewCamMode
    ProcessObbeCinemaCameraBoat_caller["ProcessObbeCinemaCameraBoat"]
    ProcessObbeCinemaCameraBoat_caller --> TryToStartNewCamMode
    ProcessObbeCinemaCameraCar_caller["ProcessObbeCinemaCameraCar"]
    ProcessObbeCinemaCameraCar_caller --> TryToStartNewCamMode
    ProcessObbeCinemaCameraPlane_caller["ProcessObbeCinemaCameraPlane"]
    ProcessObbeCinemaCameraPlane_caller --> TryToStartNewCamMode
    FindPlayerVehicle_callee["FindPlayerVehicle"]
    TryToStartNewCamMode -->|"call"| FindPlayerVehicle_callee
    FindPlayerVehicle_callee["FindPlayerVehicle"]
    TryToStartNewCamMode -->|"call"| FindPlayerVehicle_callee
    Multiply3x3_callee["Multiply3x3"]
    TryToStartNewCamMode -->|"call"| Multiply3x3_callee
    FindPlayerVehicle_callee["FindPlayerVehicle"]
    TryToStartNewCamMode -->|"call"| FindPlayerVehicle_callee
    FindPlayerVehicle_callee["FindPlayerVehicle"]
    TryToStartNewCamMode -->|"call"| FindPlayerVehicle_callee
    GetIsLineOfSightClear_callee["GetIsLineOfSightClear"]
    TryToStartNewCamMode -->|"call"| GetIsLineOfSightClear_callee
    FindPlayerCoors_callee["FindPlayerCoors"]
    TryToStartNewCamMode -->|"call"| FindPlayerCoors_callee
    FindPlayerSpeed_callee["FindPlayerSpeed"]
    TryToStartNewCamMode -->|"call"| FindPlayerSpeed_callee
    Normalise_callee["Normalise"]
    TryToStartNewCamMode -->|"call"| Normalise_callee
    FindPlayerVehicle_callee["FindPlayerVehicle"]
    TryToStartNewCamMode -->|"call"| FindPlayerVehicle_callee
    FindPlayerVehicle_callee["FindPlayerVehicle"]
    TryToStartNewCamMode -->|"call"| FindPlayerVehicle_callee
    FindGroundZFor3DCoord_callee["FindGroundZFor3DCoord"]
    TryToStartNewCamMode -->|"call"| FindGroundZFor3DCoord_callee
    FindRoofZFor3DCoord_callee["FindRoofZFor3DCoord"]
    TryToStartNewCamMode -->|"call"| FindRoofZFor3DCoord_callee
    FindPlayerCoors_callee["FindPlayerCoors"]
    TryToStartNewCamMode -->|"call"| FindPlayerCoors_callee
    GetIsLineOfSightClear_callee["GetIsLineOfSightClear"]
    TryToStartNewCamMode -->|"call"| GetIsLineOfSightClear_callee
    FindPlayerCoors_callee["FindPlayerCoors"]
    TryToStartNewCamMode -->|"call"| FindPlayerCoors_callee
    FindPlayerSpeed_callee["FindPlayerSpeed"]
    TryToStartNewCamMode -->|"call"| FindPlayerSpeed_callee
    FindPlayerVehicle_callee["FindPlayerVehicle"]
    TryToStartNewCamMode -->|"call"| FindPlayerVehicle_callee
    FindPlayerVehicle_callee["FindPlayerVehicle"]
    TryToStartNewCamMode -->|"call"| FindPlayerVehicle_callee
    FindPlayerCoors_callee["FindPlayerCoors"]
    TryToStartNewCamMode -->|"call"| FindPlayerCoors_callee
    FindPlayerSpeed_callee["FindPlayerSpeed"]
    TryToStartNewCamMode -->|"call"| FindPlayerSpeed_callee
    Normalise_callee["Normalise"]
    TryToStartNewCamMode -->|"call"| Normalise_callee
    FindGroundZFor3DCoord_callee["FindGroundZFor3DCoord"]
    TryToStartNewCamMode -->|"call"| FindGroundZFor3DCoord_callee
    FindRoofZFor3DCoord_callee["FindRoofZFor3DCoord"]
    TryToStartNewCamMode -->|"call"| FindRoofZFor3DCoord_callee
    FindPlayerCoors_callee["FindPlayerCoors"]
    TryToStartNewCamMode -->|"call"| FindPlayerCoors_callee
    GetIsLineOfSightClear_callee["GetIsLineOfSightClear"]
    TryToStartNewCamMode -->|"call"| GetIsLineOfSightClear_callee
    FindPlayerCoors_callee["FindPlayerCoors"]
    TryToStartNewCamMode -->|"call"| FindPlayerCoors_callee
    FindPlayerSpeed_callee["FindPlayerSpeed"]
    TryToStartNewCamMode -->|"call"| FindPlayerSpeed_callee
    FindPlayerCoors_callee["FindPlayerCoors"]
    TryToStartNewCamMode -->|"call"| FindPlayerCoors_callee
    FindPlayerSpeed_callee["FindPlayerSpeed"]
    TryToStartNewCamMode -->|"call"| FindPlayerSpeed_callee
    Normalise_callee["Normalise"]
    TryToStartNewCamMode -->|"call"| Normalise_callee
    FindPlayerCoors_callee["FindPlayerCoors"]
    TryToStartNewCamMode -->|"call"| FindPlayerCoors_callee
    GetIsLineOfSightClear_callee["GetIsLineOfSightClear"]
    TryToStartNewCamMode -->|"call"| GetIsLineOfSightClear_callee
    FindPlayerEntity_callee["FindPlayerEntity"]
    TryToStartNewCamMode -->|"call"| FindPlayerEntity_callee
    TakeControl_callee["TakeControl"]
    TryToStartNewCamMode -->|"call"| TakeControl_callee
    GetWaterLevel_callee["GetWaterLevel"]
    TryToStartNewCamMode -->|"call"| GetWaterLevel_callee
    RwCameraSetNearClipPlane_callee["RwCameraSetNearClipPlane"]
    TryToStartNewCamMode -->|"call"| RwCameraSetNearClipPlane_callee
    FindPlayerCoors_callee["FindPlayerCoors"]
    TryToStartNewCamMode -->|"call"| FindPlayerCoors_callee
    FindPlayerSpeed_callee["FindPlayerSpeed"]
    TryToStartNewCamMode -->|"call"| FindPlayerSpeed_callee
    Normalise_callee["Normalise"]
    TryToStartNewCamMode -->|"call"| Normalise_callee
    FindGroundZFor3DCoord_callee["FindGroundZFor3DCoord"]
    TryToStartNewCamMode -->|"call"| FindGroundZFor3DCoord_callee
    FindRoofZFor3DCoord_callee["FindRoofZFor3DCoord"]
    TryToStartNewCamMode -->|"call"| FindRoofZFor3DCoord_callee
    FindPlayerCoors_callee["FindPlayerCoors"]
    TryToStartNewCamMode -->|"call"| FindPlayerCoors_callee
    GetIsLineOfSightClear_callee["GetIsLineOfSightClear"]
    TryToStartNewCamMode -->|"call"| GetIsLineOfSightClear_callee
    FindPlayerEntity_callee["FindPlayerEntity"]
    TryToStartNewCamMode -->|"call"| FindPlayerEntity_callee
    FindPlayerPed_callee["FindPlayerPed"]
    TryToStartNewCamMode -->|"call"| FindPlayerPed_callee
    FindPlayerVehicle_callee["FindPlayerVehicle"]
    TryToStartNewCamMode -->|"call"| FindPlayerVehicle_callee
    FindPlayerVehicle_callee["FindPlayerVehicle"]
    TryToStartNewCamMode -->|"call"| FindPlayerVehicle_callee
    FindPlayerVehicle_callee["FindPlayerVehicle"]
    TryToStartNewCamMode -->|"call"| FindPlayerVehicle_callee
    FindPlayerVehicle_callee["FindPlayerVehicle"]
    TryToStartNewCamMode -->|"call"| FindPlayerVehicle_callee
    FindPlayerCoors_callee["FindPlayerCoors"]
    TryToStartNewCamMode -->|"call"| FindPlayerCoors_callee
    FindPlayerCoors_callee["FindPlayerCoors"]
    TryToStartNewCamMode -->|"call"| FindPlayerCoors_callee
    FindPlayerCoors_callee["FindPlayerCoors"]
    TryToStartNewCamMode -->|"call"| FindPlayerCoors_callee
    FindPlayerVehicle_callee["FindPlayerVehicle"]
    TryToStartNewCamMode -->|"call"| FindPlayerVehicle_callee
    FindPlayerVehicle_callee["FindPlayerVehicle"]
    TryToStartNewCamMode -->|"call"| FindPlayerVehicle_callee
    FindPlayerVehicle_callee["FindPlayerVehicle"]
    TryToStartNewCamMode -->|"call"| FindPlayerVehicle_callee
    FindPlayerVehicle_callee["FindPlayerVehicle"]
    TryToStartNewCamMode -->|"call"| FindPlayerVehicle_callee
    TakeControl_callee["TakeControl"]
    TryToStartNewCamMode -->|"call"| TakeControl_callee
    GetWaterLevel_callee["GetWaterLevel"]
    TryToStartNewCamMode -->|"call"| GetWaterLevel_callee
    FindPlayerPed_callee["FindPlayerPed"]
    TryToStartNewCamMode -->|"call"| FindPlayerPed_callee
    FindPlayerVehicle_callee["FindPlayerVehicle"]
    TryToStartNewCamMode -->|"call"| FindPlayerVehicle_callee
    FindPlayerVehicle_callee["FindPlayerVehicle"]
    TryToStartNewCamMode -->|"call"| FindPlayerVehicle_callee
    FindPlayerVehicle_callee["FindPlayerVehicle"]
    TryToStartNewCamMode -->|"call"| FindPlayerVehicle_callee
    FindPlayerVehicle_callee["FindPlayerVehicle"]
    TryToStartNewCamMode -->|"call"| FindPlayerVehicle_callee
    FindPlayerCoors_callee["FindPlayerCoors"]
    TryToStartNewCamMode -->|"call"| FindPlayerCoors_callee
    FindPlayerSpeed_callee["FindPlayerSpeed"]
    TryToStartNewCamMode -->|"call"| FindPlayerSpeed_callee
    Normalise_callee["Normalise"]
    TryToStartNewCamMode -->|"call"| Normalise_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessObbeCinemaCameraHeli` | `CCamera` | `0x5b84c0` |
| `ProcessObbeCinemaCameraTrain` | `CCamera` | `0x5b891c` |
| `ProcessObbeCinemaCameraBoat` | `CCamera` | `0x5b8720` |
| `ProcessObbeCinemaCameraCar` | `CCamera` | `0x5b8b0c` |
| `ProcessObbeCinemaCameraPlane` | `CCamera` | `0x5b8274` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FindPlayerVehicle` | `—` | `0x323b80` | `0x5bd6bc` | No | Yes | FindPlayerVehicle |
| `FindPlayerVehicle` | `—` | `0x323b80` | `0x5bd6f8` | No | Yes | FindPlayerVehicle |
| `Multiply3x3` | `—` | `0x31b400` | `0x5bd720` | No | Yes | Multiply3x3 |
| `FindPlayerVehicle` | `—` | `0x323b80` | `0x5bd73c` | No | Yes | FindPlayerVehicle |
| `FindPlayerVehicle` | `—` | `0x323b80` | `0x5bd780` | No | Yes | FindPlayerVehicle |
| `GetIsLineOfSightClear` | `CWorld` | `0x31f9a0` | `0x5bd7b8` | No | Yes | GetIsLineOfSightClear |
| `FindPlayerCoors` | `—` | `0x31eb90` | `0x5bd7e4` | No | Yes | FindPlayerCoors |
| `FindPlayerSpeed` | `—` | `0x324050` | `0x5bd7f4` | No | Yes | FindPlayerSpeed |
| `Normalise` | `CVector` | `0x32b8a0` | `0x5bd808` | No | Yes | Normalise |
| `FindPlayerVehicle` | `—` | `0x323b80` | `0x5bd850` | No | Yes | FindPlayerVehicle |
| `FindPlayerVehicle` | `—` | `0x323b80` | `0x5bd860` | No | Yes | FindPlayerVehicle |
| `FindGroundZFor3DCoord` | `CWorld` | `0x31eda0` | `0x5bd898` | No | Yes | FindGroundZFor3DCoord |
| `FindRoofZFor3DCoord` | `CWorld` | `0x3193b0` | `0x5bd8b8` | No | Yes | FindRoofZFor3DCoord |
| `FindPlayerCoors` | `—` | `0x31eb90` | `0x5bd8d4` | No | Yes | FindPlayerCoors |
| `GetIsLineOfSightClear` | `CWorld` | `0x31f9a0` | `0x5bd904` | No | Yes | GetIsLineOfSightClear |
| `FindPlayerCoors` | `—` | `0x31eb90` | `0x5bd918` | No | Yes | FindPlayerCoors |
| `FindPlayerSpeed` | `—` | `0x324050` | `0x5bd950` | No | Yes | FindPlayerSpeed |
| `FindPlayerVehicle` | `—` | `0x323b80` | `0x5bd990` | No | Yes | FindPlayerVehicle |
| `FindPlayerVehicle` | `—` | `0x323b80` | `0x5bd9a0` | No | Yes | FindPlayerVehicle |
| `FindPlayerCoors` | `—` | `0x31eb90` | `0x5bd9c4` | No | Yes | FindPlayerCoors |
| `FindPlayerSpeed` | `—` | `0x324050` | `0x5bd9d4` | No | Yes | FindPlayerSpeed |
| `Normalise` | `CVector` | `0x32b8a0` | `0x5bd9e8` | No | Yes | Normalise |
| `FindGroundZFor3DCoord` | `CWorld` | `0x31eda0` | `0x5bda38` | No | Yes | FindGroundZFor3DCoord |
| `FindRoofZFor3DCoord` | `CWorld` | `0x3193b0` | `0x5bda58` | No | Yes | FindRoofZFor3DCoord |
| `FindPlayerCoors` | `—` | `0x31eb90` | `0x5bda74` | No | Yes | FindPlayerCoors |
| `GetIsLineOfSightClear` | `CWorld` | `0x31f9a0` | `0x5bdaa4` | No | Yes | GetIsLineOfSightClear |
| `FindPlayerCoors` | `—` | `0x31eb90` | `0x5bdab8` | No | Yes | FindPlayerCoors |
| `FindPlayerSpeed` | `—` | `0x324050` | `0x5bdaec` | No | Yes | FindPlayerSpeed |
| `FindPlayerCoors` | `—` | `0x31eb90` | `0x5bdb28` | No | Yes | FindPlayerCoors |
| `FindPlayerSpeed` | `—` | `0x324050` | `0x5bdb38` | No | Yes | FindPlayerSpeed |
| `Normalise` | `CVector` | `0x32b8a0` | `0x5bdb4c` | No | Yes | Normalise |
| `FindPlayerCoors` | `—` | `0x31eb90` | `0x5bdb98` | No | Yes | FindPlayerCoors |
| `GetIsLineOfSightClear` | `CWorld` | `0x31f9a0` | `0x5bdbc8` | No | Yes | GetIsLineOfSightClear |
| `FindPlayerEntity` | `—` | `0x3297d0` | `0x5bdbf8` | No | Yes | FindPlayerEntity |
| `TakeControl` | `CCamera` | `0x5bf474` | `0x5bdc10` | No | No |  |
| `GetWaterLevel` | `CWaterLevel` | `0x31ba60` | `0x5bdc40` | No | Yes | GetWaterLevel |
| `RwCameraSetNearClipPlane` | `—` | `0x320f10` | `0x5bdc70` | No | Yes | RwCameraSetNearClipPlane |
| `FindPlayerCoors` | `—` | `0x31eb90` | `0x5bdc7c` | No | Yes | FindPlayerCoors |
| `FindPlayerSpeed` | `—` | `0x324050` | `0x5bdc8c` | No | Yes | FindPlayerSpeed |
| `Normalise` | `CVector` | `0x32b8a0` | `0x5bdca0` | No | Yes | Normalise |
| `FindGroundZFor3DCoord` | `CWorld` | `0x31eda0` | `0x5bdcf0` | No | Yes | FindGroundZFor3DCoord |
| `FindRoofZFor3DCoord` | `CWorld` | `0x3193b0` | `0x5bdd10` | No | Yes | FindRoofZFor3DCoord |
| `FindPlayerCoors` | `—` | `0x31eb90` | `0x5bdd2c` | No | Yes | FindPlayerCoors |
| `GetIsLineOfSightClear` | `CWorld` | `0x31f9a0` | `0x5bdd5c` | No | Yes | GetIsLineOfSightClear |
| `FindPlayerEntity` | `—` | `0x3297d0` | `0x5bdd74` | No | Yes | FindPlayerEntity |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x5bdd88` | No | Yes | FindPlayerPed |
| `FindPlayerVehicle` | `—` | `0x323b80` | `0x5bdda8` | No | Yes | FindPlayerVehicle |
| `FindPlayerVehicle` | `—` | `0x323b80` | `0x5bddb8` | No | Yes | FindPlayerVehicle |
| `FindPlayerVehicle` | `—` | `0x323b80` | `0x5bddc8` | No | Yes | FindPlayerVehicle |
| `FindPlayerVehicle` | `—` | `0x323b80` | `0x5bde68` | No | Yes | FindPlayerVehicle |
| `FindPlayerCoors` | `—` | `0x31eb90` | `0x5bdeb0` | No | Yes | FindPlayerCoors |
| `FindPlayerCoors` | `—` | `0x31eb90` | `0x5bded0` | No | Yes | FindPlayerCoors |
| `FindPlayerCoors` | `—` | `0x31eb90` | `0x5bdedc` | No | Yes | FindPlayerCoors |
| `FindPlayerVehicle` | `—` | `0x323b80` | `0x5bdf2c` | No | Yes | FindPlayerVehicle |
| `FindPlayerVehicle` | `—` | `0x323b80` | `0x5bdf40` | No | Yes | FindPlayerVehicle |
| `FindPlayerVehicle` | `—` | `0x323b80` | `0x5bdf6c` | No | Yes | FindPlayerVehicle |
| `FindPlayerVehicle` | `—` | `0x323b80` | `0x5bdf88` | No | Yes | FindPlayerVehicle |
| `TakeControl` | `CCamera` | `0x5bf474` | `0x5bdfb8` | No | No |  |
| `GetWaterLevel` | `CWaterLevel` | `0x31ba60` | `0x5bdfdc` | No | Yes | GetWaterLevel |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x5be000` | No | Yes | FindPlayerPed |
| `FindPlayerVehicle` | `—` | `0x323b80` | `0x5be020` | No | Yes | FindPlayerVehicle |
| `FindPlayerVehicle` | `—` | `0x323b80` | `0x5be040` | No | Yes | FindPlayerVehicle |
| `FindPlayerVehicle` | `—` | `0x323b80` | `0x5be050` | No | Yes | FindPlayerVehicle |
| `FindPlayerVehicle` | `—` | `0x323b80` | `0x5be084` | No | Yes | FindPlayerVehicle |
| `FindPlayerCoors` | `—` | `0x31eb90` | `0x5be090` | No | Yes | FindPlayerCoors |
| `FindPlayerSpeed` | `—` | `0x324050` | `0x5be0a0` | No | Yes | FindPlayerSpeed |
| `Normalise` | `CVector` | `0x32b8a0` | `0x5be0b4` | No | Yes | Normalise |
| `FindPlayerCoors` | `—` | `0x31eb90` | `0x5be0f0` | No | Yes | FindPlayerCoors |
| `FindPlayerVehicle` | `—` | `0x323b80` | `0x5be108` | No | Yes | FindPlayerVehicle |
| `FindPlayerCoors` | `—` | `0x31eb90` | `0x5be12c` | No | Yes | FindPlayerCoors |
| `GetIsLineOfSightClear` | `CWorld` | `0x31f9a0` | `0x5be15c` | No | Yes | GetIsLineOfSightClear |
| `FindPlayerCoors` | `—` | `0x31eb90` | `0x5be170` | No | Yes | FindPlayerCoors |
| `FindPlayerCoors` | `—` | `0x31eb90` | `0x5be18c` | No | Yes | FindPlayerCoors |
| `FindPlayerSpeed` | `—` | `0x324050` | `0x5be1c0` | No | Yes | FindPlayerSpeed |
| `FindPlayerVehicle` | `—` | `0x323b80` | `0x5be1d4` | No | Yes | FindPlayerVehicle |
| `FindPlayerCoors` | `—` | `0x31eb90` | `0x5be1e0` | No | Yes | FindPlayerCoors |
| `FindPlayerSpeed` | `—` | `0x324050` | `0x5be1f0` | No | Yes | FindPlayerSpeed |
| `Normalise` | `CVector` | `0x32b8a0` | `0x5be204` | No | Yes | Normalise |
| `GetATanOfXY` | `CGeneral` | `0x32e0f0` | `0x5be20c` | No | Yes | GetATanOfXY |
| `cosf` | `<EXTERNAL>` | `0x31bb80` | `0x5be220` | No | Yes | cosf |
| `sinf` | `<EXTERNAL>` | `0x31ec10` | `0x5be22c` | No | Yes | sinf |
| `Normalise` | `CVector` | `0x32b8a0` | `0x5be25c` | No | Yes | Normalise |
| `FindPlayerCoors` | `—` | `0x31eb90` | `0x5be294` | No | Yes | FindPlayerCoors |
| `FindRoofZFor3DCoord` | `CWorld` | `0x3193b0` | `0x5be2b0` | No | Yes | FindRoofZFor3DCoord |
| `FindPlayerVehicle` | `—` | `0x323b80` | `0x5be2d8` | No | Yes | FindPlayerVehicle |
| `FindPlayerCoors` | `—` | `0x31eb90` | `0x5be2e4` | No | Yes | FindPlayerCoors |
| `FindPlayerSpeed` | `—` | `0x324050` | `0x5be2f4` | No | Yes | FindPlayerSpeed |
| `Normalise` | `CVector` | `0x32b8a0` | `0x5be308` | No | Yes | Normalise |
| `GetATanOfXY` | `CGeneral` | `0x32e0f0` | `0x5be310` | No | Yes | GetATanOfXY |
| `cosf` | `<EXTERNAL>` | `0x31bb80` | `0x5be324` | No | Yes | cosf |
| `sinf` | `<EXTERNAL>` | `0x31ec10` | `0x5be330` | No | Yes | sinf |
| `Normalise` | `CVector` | `0x32b8a0` | `0x5be360` | No | Yes | Normalise |
| `FindPlayerCoors` | `—` | `0x31eb90` | `0x5be398` | No | Yes | FindPlayerCoors |
| `FindRoofZFor3DCoord` | `CWorld` | `0x3193b0` | `0x5be3b4` | No | Yes | FindRoofZFor3DCoord |
| `FindPlayerCoors` | `—` | `0x31eb90` | `0x5be3d8` | No | Yes | FindPlayerCoors |
| `FindPlayerVehicle` | `—` | `0x323b80` | `0x5be3f0` | No | Yes | FindPlayerVehicle |
| `FindPlayerVehicle` | `—` | `0x323b80` | `0x5be400` | No | Yes | FindPlayerVehicle |
| `FindPlayerCoors` | `—` | `0x31eb90` | `0x5be420` | No | Yes | FindPlayerCoors |
| `FindPlayerVehicle` | `—` | `0x323b80` | `0x5be438` | No | Yes | FindPlayerVehicle |
| `FindPlayerVehicle` | `—` | `0x323b80` | `0x5be448` | No | Yes | FindPlayerVehicle |
| `Process_DW_HeliChaseCam` | `CCam` | `0x5ac06c` | `0x5be478` | No | No |  |
| `FindPlayerEntity` | `—` | `0x3297d0` | `0x5be48c` | No | Yes | FindPlayerEntity |
| `Process_DW_CamManCam` | `CCam` | `0x5acc74` | `0x5be4b0` | No | No |  |
| `FindPlayerEntity` | `—` | `0x3297d0` | `0x5be4c4` | No | Yes | FindPlayerEntity |
| `Process_DW_BirdyCam` | `CCam` | `0x5ad3cc` | `0x5be4e8` | No | No |  |
| `FindPlayerEntity` | `—` | `0x3297d0` | `0x5be4fc` | No | Yes | FindPlayerEntity |
| `Process_DW_PlaneSpotterCam` | `CCam` | `0x5add24` | `0x5be520` | No | No |  |
| `FindPlayerEntity` | `—` | `0x3297d0` | `0x5be534` | No | Yes | FindPlayerEntity |
| `Process_DW_PlaneCam1` | `CCam` | `0x5ae2d0` | `0x5be558` | No | No |  |
| `FindPlayerEntity` | `—` | `0x3297d0` | `0x5be56c` | No | Yes | FindPlayerEntity |
| `Process_DW_PlaneCam2` | `CCam` | `0x5ae7cc` | `0x5be590` | No | No |  |
| `FindPlayerEntity` | `—` | `0x3297d0` | `0x5be5a4` | No | Yes | FindPlayerEntity |
| `Process_DW_PlaneCam3` | `CCam` | `0x5aecb4` | `0x5be5c8` | No | No |  |
| `FindPlayerEntity` | `—` | `0x3297d0` | `0x5be5dc` | No | Yes | FindPlayerEntity |
| `TakeControl` | `CCamera` | `0x5bf474` | `0x5be5f4` | No | No |  |
| `GetWaterLevel` | `CWaterLevel` | `0x31ba60` | `0x5be624` | No | Yes | GetWaterLevel |
| `FindPlayerEntity` | `—` | `0x3297d0` | `0x5be63c` | No | Yes | FindPlayerEntity |
| `TakeControl` | `CCamera` | `0x5bf474` | `0x5be654` | No | No |  |
| `FindPlayerSpeed` | `—` | `0x324050` | `0x5be66c` | No | Yes | FindPlayerSpeed |
| `GetATanOfXY` | `CGeneral` | `0x32e0f0` | `0x5be684` | No | Yes | GetATanOfXY |
| `cosf` | `<EXTERNAL>` | `0x31bb80` | `0x5be698` | No | Yes | cosf |
| `sinf` | `<EXTERNAL>` | `0x31ec10` | `0x5be6a4` | No | Yes | sinf |
| `Normalise` | `CVector` | `0x32b8a0` | `0x5be6bc` | No | Yes | Normalise |
| `FindGroundZFor3DCoord` | `CWorld` | `0x31eda0` | `0x5be6f8` | No | Yes | FindGroundZFor3DCoord |
| `FindPlayerSpeed` | `—` | `0x324050` | `0x5be734` | No | Yes | FindPlayerSpeed |
| `GetATanOfXY` | `CGeneral` | `0x32e0f0` | `0x5be74c` | No | Yes | GetATanOfXY |
| `cosf` | `<EXTERNAL>` | `0x31bb80` | `0x5be760` | No | Yes | cosf |
| `sinf` | `<EXTERNAL>` | `0x31ec10` | `0x5be76c` | No | Yes | sinf |
| `Normalise` | `CVector` | `0x32b8a0` | `0x5be784` | No | Yes | Normalise |
| `FindGroundZFor3DCoord` | `CWorld` | `0x31eda0` | `0x5be7c0` | No | Yes | FindGroundZFor3DCoord |
| `GetWaterLevelNoWaves` | `CWaterLevel` | `0x330f80` | `0x5be800` | No | Yes | GetWaterLevelNoWaves |
| `FindPlayerVehicle` | `—` | `0x323b80` | `0x5be81c` | No | Yes | FindPlayerVehicle |
| `FindPlayerVehicle` | `—` | `0x323b80` | `0x5be82c` | No | Yes | FindPlayerVehicle |
| `FindPlayerCoors` | `—` | `0x31eb90` | `0x5be864` | No | Yes | FindPlayerCoors |
| `GetIsLineOfSightClear` | `CWorld` | `0x31f9a0` | `0x5be894` | No | Yes | GetIsLineOfSightClear |
| `FindPlayerCoors` | `—` | `0x31eb90` | `0x5be8a8` | No | Yes | FindPlayerCoors |
| `GetWaterLevelNoWaves` | `CWaterLevel` | `0x330f80` | `0x5be904` | No | Yes | GetWaterLevelNoWaves |
| `FindPlayerVehicle` | `—` | `0x323b80` | `0x5be920` | No | Yes | FindPlayerVehicle |
| `FindPlayerVehicle` | `—` | `0x323b80` | `0x5be930` | No | Yes | FindPlayerVehicle |
| `FindPlayerCoors` | `—` | `0x31eb90` | `0x5be968` | No | Yes | FindPlayerCoors |
| `GetIsLineOfSightClear` | `CWorld` | `0x31f9a0` | `0x5be998` | No | Yes | GetIsLineOfSightClear |
| `FindPlayerCoors` | `—` | `0x31eb90` | `0x5be9ac` | No | Yes | FindPlayerCoors |
| `FindPlayerVehicle` | `—` | `0x323b80` | `0x5bea68` | No | Yes | FindPlayerVehicle |
| `FindPlayerCoors` | `—` | `0x31eb90` | `0x5bea9c` | No | Yes | FindPlayerCoors |
| `FindPlayerCoors` | `—` | `0x31eb90` | `0x5beabc` | No | Yes | FindPlayerCoors |
| `FindPlayerCoors` | `—` | `0x31eb90` | `0x5beac8` | No | Yes | FindPlayerCoors |
| `FindPlayerVehicle` | `—` | `0x323b80` | `0x5beb18` | No | Yes | FindPlayerVehicle |
| `FindPlayerVehicle` | `—` | `0x323b80` | `0x5beb2c` | No | Yes | FindPlayerVehicle |
| `FindPlayerVehicle` | `—` | `0x323b80` | `0x5beb58` | No | Yes | FindPlayerVehicle |
| `FindPlayerVehicle` | `—` | `0x323b80` | `0x5beb74` | No | Yes | FindPlayerVehicle |
| `Multiply3x3` | `—` | `0x31b400` | `0x5bebb4` | No | Yes | Multiply3x3 |
| `GetIsLineOfSightClear` | `CWorld` | `0x31f9a0` | `0x5bec24` | No | Yes | GetIsLineOfSightClear |
| `TakeControl` | `CCamera` | `0x5bf474` | `0x5bec40` | No | No |  |
| `GetWaterLevel` | `CWaterLevel` | `0x31ba60` | `0x5bec64` | No | Yes | GetWaterLevel |
| `GetWaterLevelNoWaves` | `CWaterLevel` | `0x330f80` | `0x5bec98` | No | Yes | GetWaterLevelNoWaves |
| `FindPlayerVehicle` | `—` | `0x323b80` | `0x5becb4` | No | Yes | FindPlayerVehicle |
| `FindPlayerVehicle` | `—` | `0x323b80` | `0x5becc4` | No | Yes | FindPlayerVehicle |
| `FindPlayerCoors` | `—` | `0x31eb90` | `0x5becf8` | No | Yes | FindPlayerCoors |
| `GetIsLineOfSightClear` | `CWorld` | `0x31f9a0` | `0x5bed28` | No | Yes | GetIsLineOfSightClear |
| `FindPlayerCoors` | `—` | `0x31eb90` | `0x5bed3c` | No | Yes | FindPlayerCoors |
| `GetWaterLevelNoWaves` | `CWaterLevel` | `0x330f80` | `0x5bed9c` | No | Yes | GetWaterLevelNoWaves |
| `FindPlayerVehicle` | `—` | `0x323b80` | `0x5bedb8` | No | Yes | FindPlayerVehicle |
| `FindPlayerVehicle` | `—` | `0x323b80` | `0x5bedc8` | No | Yes | FindPlayerVehicle |
| `FindPlayerCoors` | `—` | `0x31eb90` | `0x5bedfc` | No | Yes | FindPlayerCoors |
| `GetIsLineOfSightClear` | `CWorld` | `0x31f9a0` | `0x5bee2c` | No | Yes | GetIsLineOfSightClear |
| `FindPlayerCoors` | `—` | `0x31eb90` | `0x5bee40` | No | Yes | FindPlayerCoors |
| `FindPlayerCoors` | `—` | `0x31eb90` | `0x5bee5c` | No | Yes | FindPlayerCoors |
| `FindPlayerSpeed` | `—` | `0x324050` | `0x5bee90` | No | Yes | FindPlayerSpeed |
| `FindPlayerEntity` | `—` | `0x3297d0` | `0x5bef10` | No | Yes | FindPlayerEntity |
| `TakeControl` | `CCamera` | `0x5bf474` | `0x5bef28` | No | No |  |
| `RwCameraSetNearClipPlane` | `—` | `0x320f10` | `0x5bef40` | No | Yes | RwCameraSetNearClipPlane |
| `FindPlayerEntity` | `—` | `0x3297d0` | `0x5bef84` | No | Yes | FindPlayerEntity |
| `TakeControl` | `CCamera` | `0x5bf474` | `0x5bef9c` | No | No |  |
| `GetWaterLevel` | `CWaterLevel` | `0x31ba60` | `0x5befcc` | No | Yes | GetWaterLevel |

## Reference Graph

**Incoming:** 15 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x877db8` | — | — | INDIRECTION | No | Yes |
| `0x8cd800` | — | — | DATA | No | Yes |
| `0x5b8398` | CCamera::ProcessObbeCinemaCameraPlane | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b83dc` | CCamera::ProcessObbeCinemaCameraPlane | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b85ec` | CCamera::ProcessObbeCinemaCameraHeli | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b863c` | CCamera::ProcessObbeCinemaCameraHeli | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b883c` | CCamera::ProcessObbeCinemaCameraBoat | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b8884` | CCamera::ProcessObbeCinemaCameraBoat | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b89f8` | CCamera::ProcessObbeCinemaCameraTrain | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b8a54` | CCamera::ProcessObbeCinemaCameraTrain | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b8a90` | CCamera::ProcessObbeCinemaCameraTrain | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b8be8` | CCamera::ProcessObbeCinemaCameraCar | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b8c44` | CCamera::ProcessObbeCinemaCameraCar | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b8c80` | CCamera::ProcessObbeCinemaCameraCar | CCamera | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CCamera`

```mermaid
classDiagram
    class CCamera {
        CPlaceable super_CPlaceable
        bool m_bAboveGroundTrainNodesLoaded
        bool m_bBelowGroundTrainNodesLoaded
        bool m_bCamDirectlyBehind
        bool m_bCamDirectlyInFront
        DealWithMirrorBeforeConstructRenderList()
        DrawBordersForWideScreen()
        GetFading()
        TakeControlWithSpline()
        TakeControlAttachToEntity()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92f990`
