_Part 41 of 46_ | [Previous part](pcode_40.md) | [Next part](pcode_42.md)

---

| | | | | | |
| 37133 | `0x77b127` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10007292, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 37134 | `0x77b127` | **CAST** | `(unique, 0x10007292, 4)` | `(stack, 0xffffffffffffffe0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 37135 | `0x77b12a` | **CBRANCH** | `` | `(ram, 0x77bc7b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 37136 | `0x77b12a` | **COPY** | `(unique, 0x10006c5a, 4)` | `(stack, 0xffffffffffffffa8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 37137 | `0x77b132` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 37138 | `0x77b135` | **CBRANCH** | `` | `(ram, 0x77753a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 37139 | `0x77b13d` | **INT_ADD** | `(unique, 0x10007296, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 37140 | `0x77b13d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 37141 | `0x77b13d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10007296, 4)` | Type cast without changing bit representation |
| | | | | | |
| 37142 | `0x77b155` | **INT_ADD** | `(unique, 0x1000729a, 4)` | `(unique, 0x17200, 4), (const, 0x50, 4)` | Integer addition |
| 37143 | `0x77b155` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 37144 | `0x77b155` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000729a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 37145 | `0x77b158` | **CALL** | `(unique, 0x1000729e, 4)` | `(ram, 0x784f26, 8), (unique, 0x17200, 4), (const, 0x0, 4)...` | Direct function call |
| 37146 | `0x77b158` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0xf55, 4)` | Indirect effect: value implicitly modified thro... |
| 37147 | `0x77b158` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0xf55, 4)` | Indirect effect: value implicitly modified thro... |
| 37148 | `0x77b158` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0xf55, 4)` | Indirect effect: value implicitly modified thro... |
| 37149 | `0x77b158` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0xf55, 4)` | Indirect effect: value implicitly modified thro... |
| 37150 | `0x77b158` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0xf55, 4)` | Indirect effect: value implicitly modified thro... |
| 37151 | `0x77b158` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0xf55, 4)` | Indirect effect: value implicitly modified thro... |
| 37152 | `0x77b158` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0xf55, 4)` | Indirect effect: value implicitly modified thro... |
| 37153 | `0x77b158` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0xf55, 4)` | Indirect effect: value implicitly modified thro... |
| 37154 | `0x77b158` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0xf55, 4)` | Indirect effect: value implicitly modified thro... |
| 37155 | `0x77b158` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0xf55, 4)` | Indirect effect: value implicitly modified thro... |
| 37156 | `0x77b158` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0xf55, 4)` | Indirect effect: value implicitly modified thro... |
| 37157 | `0x77b158` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0xf55, 4)` | Indirect effect: value implicitly modified thro... |
| 37158 | `0x77b158` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0xf55, 4)` | Indirect effect: value implicitly modified thro... |
| 37159 | `0x77b158` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0xf55, 4)` | Indirect effect: value implicitly modified thro... |
| 37160 | `0x77b158` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0xf55, 4)` | Indirect effect: value implicitly modified thro... |
| 37161 | `0x77b158` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0xf55, 4)` | Indirect effect: value implicitly modified thro... |
| 37162 | `0x77b158` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0xf55, 4)` | Indirect effect: value implicitly modified thro... |
| 37163 | `0x77b158` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0xf55, 4)` | Indirect effect: value implicitly modified thro... |
| 37164 | `0x77b158` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0xf55, 4)` | Indirect effect: value implicitly modified thro... |
| 37165 | `0x77b158` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0xf55, 4)` | Indirect effect: value implicitly modified thro... |
| 37166 | `0x77b158` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0xf55, 4)` | Indirect effect: value implicitly modified thro... |
| 37167 | `0x77b158` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xf55, 4)` | Indirect effect: value implicitly modified thro... |
| 37168 | `0x77b158` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0xf55, 4)` | Indirect effect: value implicitly modified thro... |
| 37169 | `0x77b158` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xf55, 4)` | Indirect effect: value implicitly modified thro... |
| 37170 | `0x77b158` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xf55, 4)` | Indirect effect: value implicitly modified thro... |
| 37171 | `0x77b158` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xf55, 4)` | Indirect effect: value implicitly modified thro... |
| 37172 | `0x77b158` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0xf55, 4)` | Indirect effect: value implicitly modified thro... |
| 37173 | `0x77b158` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xf55, 4)` | Indirect effect: value implicitly modified thro... |
| 37174 | `0x77b158` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xf55, 4)` | Indirect effect: value implicitly modified thro... |
| 37175 | `0x77b158` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xf55, 4)` | Indirect effect: value implicitly modified thro... |
| 37176 | `0x77b158` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xf55, 4)` | Indirect effect: value implicitly modified thro... |
| 37177 | `0x77b158` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xf55, 4)` | Indirect effect: value implicitly modified thro... |
| 37178 | `0x77b158` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xf55, 4)` | Indirect effect: value implicitly modified thro... |
| 37179 | `0x77b158` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xf55, 4)` | Indirect effect: value implicitly modified thro... |
| 37180 | `0x77b158` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0xf55, 4)` | Indirect effect: value implicitly modified thro... |
| 37181 | `0x77b158` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xf55, 4)` | Indirect effect: value implicitly modified thro... |
| 37182 | `0x77b158` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xf55, 4)` | Indirect effect: value implicitly modified thro... |
| 37183 | `0x77b158` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xf55, 4)` | Indirect effect: value implicitly modified thro... |
| 37184 | `0x77b158` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xf55, 4)` | Indirect effect: value implicitly modified thro... |
| 37185 | `0x77b158` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xf55, 4)` | Indirect effect: value implicitly modified thro... |
| 37186 | `0x77b158` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0xf55, 4)` | Indirect effect: value implicitly modified thro... |
| 37187 | `0x77b158` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xf55, 4)` | Indirect effect: value implicitly modified thro... |
| 37188 | `0x77b158` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0xf55, 4)` | Indirect effect: value implicitly modified thro... |
| 37189 | `0x77b158` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xf55, 4)` | Indirect effect: value implicitly modified thro... |
| 37190 | `0x77b158` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xf55, 4)` | Indirect effect: value implicitly modified thro... |
| 37191 | `0x77b158` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xf55, 4)` | Indirect effect: value implicitly modified thro... |
| 37192 | `0x77b158` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xf55, 4)` | Indirect effect: value implicitly modified thro... |
| 37193 | `0x77b158` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xf55, 4)` | Indirect effect: value implicitly modified thro... |
| 37194 | `0x77b158` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xf55, 4)` | Indirect effect: value implicitly modified thro... |
| 37195 | `0x77b158` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xf55, 4)` | Indirect effect: value implicitly modified thro... |
| 37196 | `0x77b158` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xf55, 4)` | Indirect effect: value implicitly modified thro... |
| 37197 | `0x77b158` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xf55, 4)` | Indirect effect: value implicitly modified thro... |
| 37198 | `0x77b158` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xf55, 4)` | Indirect effect: value implicitly modified thro... |
| 37199 | `0x77b158` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xf55, 4)` | Indirect effect: value implicitly modified thro... |
| 37200 | `0x77b158` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xf55, 4)` | Indirect effect: value implicitly modified thro... |
| 37201 | `0x77b158` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xf55, 4)` | Indirect effect: value implicitly modified thro... |
| 37202 | `0x77b158` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xf55, 4)` | Indirect effect: value implicitly modified thro... |
| 37203 | `0x77b158` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xf55, 4)` | Indirect effect: value implicitly modified thro... |
| 37204 | `0x77b158` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xf55, 4)` | Indirect effect: value implicitly modified thro... |
| 37205 | `0x77b158` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xf55, 4)` | Indirect effect: value implicitly modified thro... |
| 37206 | `0x77b158` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xf55, 4)` | Indirect effect: value implicitly modified thro... |
| 37207 | `0x77b158` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xf55, 4)` | Indirect effect: value implicitly modified thro... |
| 37208 | `0x77b158` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xf55, 4)` | Indirect effect: value implicitly modified thro... |
| 37209 | `0x77b158` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xf55, 4)` | Indirect effect: value implicitly modified thro... |
| 37210 | `0x77b158` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xf55, 4)` | Indirect effect: value implicitly modified thro... |
| 37211 | `0x77b158` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xf55, 4)` | Indirect effect: value implicitly modified thro... |
| 37212 | `0x77b158` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xf55, 4)` | Indirect effect: value implicitly modified thro... |
| 37213 | `0x77b158` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xf55, 4)` | Indirect effect: value implicitly modified thro... |
| 37214 | `0x77b158` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xf55, 4)` | Indirect effect: value implicitly modified thro... |
| 37215 | `0x77b158` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xf55, 4)` | Indirect effect: value implicitly modified thro... |
| 37216 | `0x77b158` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000729e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 37217 | `0x77b165` | **INT_MULT** | `(register, 0x0, 4)` | `(unique, 0x100072a2, 4), (const, 0x24, 4)` | Integer multiplication |
| 37218 | `0x77b165` | **CAST** | `(unique, 0x100072a2, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 37219 | `0x77b169` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82119a, 8), (register, 0x0, 4)` | Direct function call |
| 37220 | `0x77b169` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0xf87, 4)` | Indirect effect: value implicitly modified thro... |
| 37221 | `0x77b169` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0xf87, 4)` | Indirect effect: value implicitly modified thro... |
| 37222 | `0x77b169` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0xf87, 4)` | Indirect effect: value implicitly modified thro... |
| 37223 | `0x77b169` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0xf87, 4)` | Indirect effect: value implicitly modified thro... |
| 37224 | `0x77b169` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0xf87, 4)` | Indirect effect: value implicitly modified thro... |
| 37225 | `0x77b169` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0xf87, 4)` | Indirect effect: value implicitly modified thro... |
| 37226 | `0x77b169` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0xf87, 4)` | Indirect effect: value implicitly modified thro... |
| 37227 | `0x77b169` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0xf87, 4)` | Indirect effect: value implicitly modified thro... |
| 37228 | `0x77b169` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0xf87, 4)` | Indirect effect: value implicitly modified thro... |
| 37229 | `0x77b169` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0xf87, 4)` | Indirect effect: value implicitly modified thro... |
| 37230 | `0x77b169` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0xf87, 4)` | Indirect effect: value implicitly modified thro... |
| 37231 | `0x77b169` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0xf87, 4)` | Indirect effect: value implicitly modified thro... |
| 37232 | `0x77b169` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0xf87, 4)` | Indirect effect: value implicitly modified thro... |
| 37233 | `0x77b169` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0xf87, 4)` | Indirect effect: value implicitly modified thro... |
| 37234 | `0x77b169` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0xf87, 4)` | Indirect effect: value implicitly modified thro... |
| 37235 | `0x77b169` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0xf87, 4)` | Indirect effect: value implicitly modified thro... |
| 37236 | `0x77b169` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0xf87, 4)` | Indirect effect: value implicitly modified thro... |
| 37237 | `0x77b169` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0xf87, 4)` | Indirect effect: value implicitly modified thro... |
| 37238 | `0x77b169` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0xf87, 4)` | Indirect effect: value implicitly modified thro... |
| 37239 | `0x77b169` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0xf87, 4)` | Indirect effect: value implicitly modified thro... |
| 37240 | `0x77b169` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0xf87, 4)` | Indirect effect: value implicitly modified thro... |
| 37241 | `0x77b169` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xf87, 4)` | Indirect effect: value implicitly modified thro... |
| 37242 | `0x77b169` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0xf87, 4)` | Indirect effect: value implicitly modified thro... |
| 37243 | `0x77b169` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xf87, 4)` | Indirect effect: value implicitly modified thro... |
| 37244 | `0x77b169` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xf87, 4)` | Indirect effect: value implicitly modified thro... |
| 37245 | `0x77b169` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xf87, 4)` | Indirect effect: value implicitly modified thro... |
| 37246 | `0x77b169` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0xf87, 4)` | Indirect effect: value implicitly modified thro... |
| 37247 | `0x77b169` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xf87, 4)` | Indirect effect: value implicitly modified thro... |
| 37248 | `0x77b169` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xf87, 4)` | Indirect effect: value implicitly modified thro... |
| 37249 | `0x77b169` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xf87, 4)` | Indirect effect: value implicitly modified thro... |
| 37250 | `0x77b169` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xf87, 4)` | Indirect effect: value implicitly modified thro... |
| 37251 | `0x77b169` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xf87, 4)` | Indirect effect: value implicitly modified thro... |
| 37252 | `0x77b169` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xf87, 4)` | Indirect effect: value implicitly modified thro... |
| 37253 | `0x77b169` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xf87, 4)` | Indirect effect: value implicitly modified thro... |
| 37254 | `0x77b169` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0xf87, 4)` | Indirect effect: value implicitly modified thro... |
| 37255 | `0x77b169` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xf87, 4)` | Indirect effect: value implicitly modified thro... |
| 37256 | `0x77b169` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xf87, 4)` | Indirect effect: value implicitly modified thro... |
| 37257 | `0x77b169` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xf87, 4)` | Indirect effect: value implicitly modified thro... |
| 37258 | `0x77b169` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xf87, 4)` | Indirect effect: value implicitly modified thro... |
| 37259 | `0x77b169` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xf87, 4)` | Indirect effect: value implicitly modified thro... |
| 37260 | `0x77b169` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0xf87, 4)` | Indirect effect: value implicitly modified thro... |
| 37261 | `0x77b169` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xf87, 4)` | Indirect effect: value implicitly modified thro... |
| 37262 | `0x77b169` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0xf87, 4)` | Indirect effect: value implicitly modified thro... |
| 37263 | `0x77b169` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xf87, 4)` | Indirect effect: value implicitly modified thro... |
| 37264 | `0x77b169` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xf87, 4)` | Indirect effect: value implicitly modified thro... |
| 37265 | `0x77b169` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xf87, 4)` | Indirect effect: value implicitly modified thro... |
| 37266 | `0x77b169` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xf87, 4)` | Indirect effect: value implicitly modified thro... |
| 37267 | `0x77b169` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xf87, 4)` | Indirect effect: value implicitly modified thro... |
| 37268 | `0x77b169` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xf87, 4)` | Indirect effect: value implicitly modified thro... |
| 37269 | `0x77b169` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xf87, 4)` | Indirect effect: value implicitly modified thro... |
| 37270 | `0x77b169` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xf87, 4)` | Indirect effect: value implicitly modified thro... |
| 37271 | `0x77b169` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xf87, 4)` | Indirect effect: value implicitly modified thro... |
| 37272 | `0x77b169` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xf87, 4)` | Indirect effect: value implicitly modified thro... |
| 37273 | `0x77b169` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xf87, 4)` | Indirect effect: value implicitly modified thro... |
| 37274 | `0x77b169` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xf87, 4)` | Indirect effect: value implicitly modified thro... |
| 37275 | `0x77b169` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xf87, 4)` | Indirect effect: value implicitly modified thro... |
| 37276 | `0x77b169` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xf87, 4)` | Indirect effect: value implicitly modified thro... |
| 37277 | `0x77b169` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xf87, 4)` | Indirect effect: value implicitly modified thro... |
| 37278 | `0x77b169` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xf87, 4)` | Indirect effect: value implicitly modified thro... |
| 37279 | `0x77b169` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xf87, 4)` | Indirect effect: value implicitly modified thro... |
| 37280 | `0x77b169` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xf87, 4)` | Indirect effect: value implicitly modified thro... |
| 37281 | `0x77b169` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xf87, 4)` | Indirect effect: value implicitly modified thro... |
| 37282 | `0x77b169` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xf87, 4)` | Indirect effect: value implicitly modified thro... |
| 37283 | `0x77b169` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xf87, 4)` | Indirect effect: value implicitly modified thro... |
| 37284 | `0x77b169` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xf87, 4)` | Indirect effect: value implicitly modified thro... |
| 37285 | `0x77b169` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xf87, 4)` | Indirect effect: value implicitly modified thro... |
| 37286 | `0x77b169` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xf87, 4)` | Indirect effect: value implicitly modified thro... |
| 37287 | `0x77b169` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xf87, 4)` | Indirect effect: value implicitly modified thro... |
| 37288 | `0x77b169` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xf87, 4)` | Indirect effect: value implicitly modified thro... |
| 37289 | `0x77b169` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xf87, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 37290 | `0x77b16e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 37291 | `0x77b174` | **CBRANCH** | `` | `(ram, 0x77b180, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 37292 | `0x77b188` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 37293 | `0x77b18a` | **COPY** | `(unique, 0x1000625a, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 37294 | `0x77b18d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0x100072...` | Store value to memory address |
| 37295 | `0x77b18d` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 37296 | `0x77b18d` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x1000625a, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 37297 | `0x77b18d` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xfd4, 4)` | Indirect effect: value implicitly modified thro... |
| 37298 | `0x77b18d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 37299 | `0x77b18d` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xfd4, 4)` | Indirect effect: value implicitly modified thro... |
| 37300 | `0x77b18d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 37301 | `0x77b18d` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xfd4, 4)` | Indirect effect: value implicitly modified thro... |
| 37302 | `0x77b18d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 37303 | `0x77b18d` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xfd4, 4)` | Indirect effect: value implicitly modified thro... |
| 37304 | `0x77b18d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 37305 | `0x77b18d` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xfd4, 4)` | Indirect effect: value implicitly modified thro... |
| 37306 | `0x77b18d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 37307 | `0x77b18d` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xfd4, 4)` | Indirect effect: value implicitly modified thro... |
| 37308 | `0x77b18d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 37309 | `0x77b18d` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xfd4, 4)` | Indirect effect: value implicitly modified thro... |
| 37310 | `0x77b18d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 37311 | `0x77b18d` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xfd4, 4)` | Indirect effect: value implicitly modified thro... |
| 37312 | `0x77b18d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 37313 | `0x77b18d` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xfd4, 4)` | Indirect effect: value implicitly modified thro... |
| 37314 | `0x77b18d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 37315 | `0x77b18d` | **PTRSUB** | `(unique, 0x10005428, 4)` | `(register, 0x10, 4), (const, 0xffffffcc, 4)` | Pointer subtraction or struct field offset access |
| 37316 | `0x77b18d` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x10005428, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 37317 | `0x77b18d` | **CAST** | `(unique, 0x100072a6, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 37318 | `0x77b191` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 37319 | `0x77b192` | **PTRADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (unique, 0x100072aa, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 37320 | `0x77b192` | **CAST** | `(unique, 0x100072aa, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 37321 | `0x77b194` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x0, 4), (const, 0x9, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 37322 | `0x77b197` | **CBRANCH** | `` | `(ram, 0x77b18d, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 37323 | `0x77b199` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 37324 | `0x77b19b` | **CBRANCH** | `` | `(ram, 0x77b1a4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 37325 | `0x77b19b` | **COPY** | `(unique, 0x100061da, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Direct copy/assignment of a value |
| 37326 | `0x77b19b` | **COPY** | `(unique, 0x100062ee, 4)` | `(unique, 0x100072ae, 4)` | Direct copy/assignment of a value |
| 37327 | `0x77b19b` | **CAST** | `(unique, 0x100072ae, 4)` | `(stack, 0xffffffffffffffec, 4)` | Type cast without changing bit representation |
| | | | | | |
| 37328 | `0x77b1a2` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 37329 | `0x77b1a2` | **CBRANCH** | `` | `(ram, 0x77b1a4, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 37330 | `0x77b1a2` | **INT_ADD** | `(unique, 0x100072b6, 4)` | `(unique, 0x100072b2, 4), (const, 0xffffffff, 4)` | Integer addition |
| 37331 | `0x77b1a2` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (register, 0x0, 4)` | Store value to memory address |
| 37332 | `0x77b1a2` | **BRANCH** | `` | `(ram, 0x77b1a2, 1)` | Unconditional jump to target address |
| 37333 | `0x77b1a2` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x100061d6, 4), (unique, 0x100061da, 4)` | SSA phi-node: merge values from multiple contro... |
| 37334 | `0x77b1a2` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100062ea, 4), (unique, 0x100062ee, 4)` | SSA phi-node: merge values from multiple contro... |
| 37335 | `0x77b1a2` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 37336 | `0x77b1a2` | **COPY** | `(unique, 0x100061d6, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| 37337 | `0x77b1a2` | **COPY** | `(unique, 0x100062ea, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| 37338 | `0x77b1a2` | **CAST** | `(unique, 0x100072b2, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 37339 | `0x77b1a2` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x100072b6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 37340 | `0x77b1ac` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x773063, 8), (stack, 0xffffffffffffffcc, 4), (stac...` | Direct function call |
| 37341 | `0x77b1ac` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x1018, 4)` | Indirect effect: value implicitly modified thro... |
| 37342 | `0x77b1ac` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x1018, 4)` | Indirect effect: value implicitly modified thro... |
| 37343 | `0x77b1ac` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x1018, 4)` | Indirect effect: value implicitly modified thro... |
| 37344 | `0x77b1ac` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x1018, 4)` | Indirect effect: value implicitly modified thro... |
| 37345 | `0x77b1ac` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x1018, 4)` | Indirect effect: value implicitly modified thro... |
| 37346 | `0x77b1ac` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x1018, 4)` | Indirect effect: value implicitly modified thro... |
| 37347 | `0x77b1ac` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x1018, 4)` | Indirect effect: value implicitly modified thro... |
| 37348 | `0x77b1ac` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x1018, 4)` | Indirect effect: value implicitly modified thro... |
| 37349 | `0x77b1ac` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x1018, 4)` | Indirect effect: value implicitly modified thro... |
| 37350 | `0x77b1ac` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x1018, 4)` | Indirect effect: value implicitly modified thro... |
| 37351 | `0x77b1ac` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x1018, 4)` | Indirect effect: value implicitly modified thro... |
| 37352 | `0x77b1ac` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x1018, 4)` | Indirect effect: value implicitly modified thro... |
| 37353 | `0x77b1ac` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x1018, 4)` | Indirect effect: value implicitly modified thro... |
| 37354 | `0x77b1ac` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x1018, 4)` | Indirect effect: value implicitly modified thro... |
| 37355 | `0x77b1ac` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x1018, 4)` | Indirect effect: value implicitly modified thro... |
| 37356 | `0x77b1ac` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x1018, 4)` | Indirect effect: value implicitly modified thro... |
| 37357 | `0x77b1ac` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x1018, 4)` | Indirect effect: value implicitly modified thro... |
| 37358 | `0x77b1ac` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x1018, 4)` | Indirect effect: value implicitly modified thro... |
| 37359 | `0x77b1ac` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x1018, 4)` | Indirect effect: value implicitly modified thro... |
| 37360 | `0x77b1ac` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x1018, 4)` | Indirect effect: value implicitly modified thro... |
| 37361 | `0x77b1ac` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x1018, 4)` | Indirect effect: value implicitly modified thro... |
| 37362 | `0x77b1ac` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x1018, 4)` | Indirect effect: value implicitly modified thro... |
| 37363 | `0x77b1ac` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x1018, 4)` | Indirect effect: value implicitly modified thro... |
| 37364 | `0x77b1ac` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x1018, 4)` | Indirect effect: value implicitly modified thro... |
| 37365 | `0x77b1ac` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x1018, 4)` | Indirect effect: value implicitly modified thro... |
| 37366 | `0x77b1ac` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x1018, 4)` | Indirect effect: value implicitly modified thro... |
| 37367 | `0x77b1ac` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x1018, 4)` | Indirect effect: value implicitly modified thro... |
| 37368 | `0x77b1ac` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1018, 4)` | Indirect effect: value implicitly modified thro... |
| 37369 | `0x77b1ac` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x1018, 4)` | Indirect effect: value implicitly modified thro... |
| 37370 | `0x77b1ac` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1018, 4)` | Indirect effect: value implicitly modified thro... |
| 37371 | `0x77b1ac` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x1018, 4)` | Indirect effect: value implicitly modified thro... |
| 37372 | `0x77b1ac` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x1018, 4)` | Indirect effect: value implicitly modified thro... |
| 37373 | `0x77b1ac` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x1018, 4)` | Indirect effect: value implicitly modified thro... |
| 37374 | `0x77b1ac` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x1018, 4)` | Indirect effect: value implicitly modified thro... |
| 37375 | `0x77b1ac` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x1018, 4)` | Indirect effect: value implicitly modified thro... |
| 37376 | `0x77b1ac` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x1018, 4)` | Indirect effect: value implicitly modified thro... |
| 37377 | `0x77b1ac` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x1018, 4)` | Indirect effect: value implicitly modified thro... |
| 37378 | `0x77b1ac` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x1018, 4)` | Indirect effect: value implicitly modified thro... |
| 37379 | `0x77b1ac` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x1018, 4)` | Indirect effect: value implicitly modified thro... |
| 37380 | `0x77b1ac` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x1018, 4)` | Indirect effect: value implicitly modified thro... |
| 37381 | `0x77b1ac` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x1018, 4)` | Indirect effect: value implicitly modified thro... |
| 37382 | `0x77b1ac` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x1018, 4)` | Indirect effect: value implicitly modified thro... |
| 37383 | `0x77b1ac` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x1018, 4)` | Indirect effect: value implicitly modified thro... |
| 37384 | `0x77b1ac` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x1018, 4)` | Indirect effect: value implicitly modified thro... |
| 37385 | `0x77b1ac` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x1018, 4)` | Indirect effect: value implicitly modified thro... |
| 37386 | `0x77b1ac` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1018, 4)` | Indirect effect: value implicitly modified thro... |
| 37387 | `0x77b1ac` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x1018, 4)` | Indirect effect: value implicitly modified thro... |
| 37388 | `0x77b1ac` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x1018, 4)` | Indirect effect: value implicitly modified thro... |
| 37389 | `0x77b1ac` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x1018, 4)` | Indirect effect: value implicitly modified thro... |
| 37390 | `0x77b1ac` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x1018, 4)` | Indirect effect: value implicitly modified thro... |
| 37391 | `0x77b1ac` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x1018, 4)` | Indirect effect: value implicitly modified thro... |
| 37392 | `0x77b1ac` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x1018, 4)` | Indirect effect: value implicitly modified thro... |
| 37393 | `0x77b1ac` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x1018, 4)` | Indirect effect: value implicitly modified thro... |
| 37394 | `0x77b1ac` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1018, 4)` | Indirect effect: value implicitly modified thro... |
| 37395 | `0x77b1ac` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x1018, 4)` | Indirect effect: value implicitly modified thro... |
| 37396 | `0x77b1ac` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x1018, 4)` | Indirect effect: value implicitly modified thro... |
| 37397 | `0x77b1ac` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x1018, 4)` | Indirect effect: value implicitly modified thro... |
| 37398 | `0x77b1ac` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x1018, 4)` | Indirect effect: value implicitly modified thro... |
| 37399 | `0x77b1ac` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x1018, 4)` | Indirect effect: value implicitly modified thro... |
| 37400 | `0x77b1ac` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x1018, 4)` | Indirect effect: value implicitly modified thro... |
| 37401 | `0x77b1ac` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x1018, 4)` | Indirect effect: value implicitly modified thro... |
| 37402 | `0x77b1ac` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1018, 4)` | Indirect effect: value implicitly modified thro... |
| 37403 | `0x77b1ac` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1018, 4)` | Indirect effect: value implicitly modified thro... |
| 37404 | `0x77b1ac` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1018, 4)` | Indirect effect: value implicitly modified thro... |
| 37405 | `0x77b1ac` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1018, 4)` | Indirect effect: value implicitly modified thro... |
| 37406 | `0x77b1ac` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1018, 4)` | Indirect effect: value implicitly modified thro... |
| 37407 | `0x77b1ac` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1018, 4)` | Indirect effect: value implicitly modified thro... |
| 37408 | `0x77b1ac` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1018, 4)` | Indirect effect: value implicitly modified thro... |
| 37409 | `0x77b1ac` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(register, 0x0, 4), (const, 0x1018, 4)` | Indirect effect: value implicitly modified thro... |
| 37410 | `0x77b1ac` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1018, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 37411 | `0x77b1b3` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 37412 | `0x77b1b5` | **CBRANCH** | `` | `(ram, 0x77bc80, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| 37413 | `0x77b1b5` | **COPY** | `(unique, 0x10006612, 4)` | `(stack, 0xffffffffffffffa8, 4)` | Direct copy/assignment of a value |
| 37414 | `0x77b1b5` | **COPY** | `(unique, 0x10006d1a, 4)` | `(stack, 0xffffffffffffffac, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 37415 | `0x77b1c3` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x773063, 8), (stack, 0xffffffffffffffd0, 4), (stac...` | Direct function call |
| 37416 | `0x77b1c3` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x1032, 4)` | Indirect effect: value implicitly modified thro... |
| 37417 | `0x77b1c3` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x1032, 4)` | Indirect effect: value implicitly modified thro... |
| 37418 | `0x77b1c3` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x1032, 4)` | Indirect effect: value implicitly modified thro... |
| 37419 | `0x77b1c3` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x1032, 4)` | Indirect effect: value implicitly modified thro... |
| 37420 | `0x77b1c3` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x1032, 4)` | Indirect effect: value implicitly modified thro... |
| 37421 | `0x77b1c3` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x1032, 4)` | Indirect effect: value implicitly modified thro... |
| 37422 | `0x77b1c3` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x1032, 4)` | Indirect effect: value implicitly modified thro... |
| 37423 | `0x77b1c3` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x1032, 4)` | Indirect effect: value implicitly modified thro... |
| 37424 | `0x77b1c3` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x1032, 4)` | Indirect effect: value implicitly modified thro... |
| 37425 | `0x77b1c3` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x1032, 4)` | Indirect effect: value implicitly modified thro... |
| 37426 | `0x77b1c3` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x1032, 4)` | Indirect effect: value implicitly modified thro... |
| 37427 | `0x77b1c3` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x1032, 4)` | Indirect effect: value implicitly modified thro... |
| 37428 | `0x77b1c3` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x1032, 4)` | Indirect effect: value implicitly modified thro... |
| 37429 | `0x77b1c3` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x1032, 4)` | Indirect effect: value implicitly modified thro... |
| 37430 | `0x77b1c3` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x1032, 4)` | Indirect effect: value implicitly modified thro... |
| 37431 | `0x77b1c3` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x1032, 4)` | Indirect effect: value implicitly modified thro... |
| 37432 | `0x77b1c3` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x1032, 4)` | Indirect effect: value implicitly modified thro... |
| 37433 | `0x77b1c3` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x1032, 4)` | Indirect effect: value implicitly modified thro... |
| 37434 | `0x77b1c3` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x1032, 4)` | Indirect effect: value implicitly modified thro... |
| 37435 | `0x77b1c3` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x1032, 4)` | Indirect effect: value implicitly modified thro... |
| 37436 | `0x77b1c3` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x1032, 4)` | Indirect effect: value implicitly modified thro... |
| 37437 | `0x77b1c3` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x1032, 4)` | Indirect effect: value implicitly modified thro... |
| 37438 | `0x77b1c3` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x1032, 4)` | Indirect effect: value implicitly modified thro... |
| 37439 | `0x77b1c3` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x1032, 4)` | Indirect effect: value implicitly modified thro... |
| 37440 | `0x77b1c3` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x1032, 4)` | Indirect effect: value implicitly modified thro... |
| 37441 | `0x77b1c3` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x1032, 4)` | Indirect effect: value implicitly modified thro... |
| 37442 | `0x77b1c3` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x1032, 4)` | Indirect effect: value implicitly modified thro... |
| 37443 | `0x77b1c3` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1032, 4)` | Indirect effect: value implicitly modified thro... |
| 37444 | `0x77b1c3` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x1032, 4)` | Indirect effect: value implicitly modified thro... |
| 37445 | `0x77b1c3` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1032, 4)` | Indirect effect: value implicitly modified thro... |
| 37446 | `0x77b1c3` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x1032, 4)` | Indirect effect: value implicitly modified thro... |
| 37447 | `0x77b1c3` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x1032, 4)` | Indirect effect: value implicitly modified thro... |
| 37448 | `0x77b1c3` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x1032, 4)` | Indirect effect: value implicitly modified thro... |
| 37449 | `0x77b1c3` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x1032, 4)` | Indirect effect: value implicitly modified thro... |
| 37450 | `0x77b1c3` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x1032, 4)` | Indirect effect: value implicitly modified thro... |
| 37451 | `0x77b1c3` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x1032, 4)` | Indirect effect: value implicitly modified thro... |
| 37452 | `0x77b1c3` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x1032, 4)` | Indirect effect: value implicitly modified thro... |
| 37453 | `0x77b1c3` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x1032, 4)` | Indirect effect: value implicitly modified thro... |
| 37454 | `0x77b1c3` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x1032, 4)` | Indirect effect: value implicitly modified thro... |
| 37455 | `0x77b1c3` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x1032, 4)` | Indirect effect: value implicitly modified thro... |
| 37456 | `0x77b1c3` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x1032, 4)` | Indirect effect: value implicitly modified thro... |
| 37457 | `0x77b1c3` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x1032, 4)` | Indirect effect: value implicitly modified thro... |
| 37458 | `0x77b1c3` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x1032, 4)` | Indirect effect: value implicitly modified thro... |
| 37459 | `0x77b1c3` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x1032, 4)` | Indirect effect: value implicitly modified thro... |
| 37460 | `0x77b1c3` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x1032, 4)` | Indirect effect: value implicitly modified thro... |
| 37461 | `0x77b1c3` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1032, 4)` | Indirect effect: value implicitly modified thro... |
| 37462 | `0x77b1c3` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x1032, 4)` | Indirect effect: value implicitly modified thro... |
| 37463 | `0x77b1c3` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x1032, 4)` | Indirect effect: value implicitly modified thro... |
| 37464 | `0x77b1c3` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x1032, 4)` | Indirect effect: value implicitly modified thro... |
| 37465 | `0x77b1c3` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x1032, 4)` | Indirect effect: value implicitly modified thro... |
| 37466 | `0x77b1c3` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x1032, 4)` | Indirect effect: value implicitly modified thro... |
| 37467 | `0x77b1c3` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x1032, 4)` | Indirect effect: value implicitly modified thro... |
| 37468 | `0x77b1c3` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x1032, 4)` | Indirect effect: value implicitly modified thro... |
| 37469 | `0x77b1c3` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1032, 4)` | Indirect effect: value implicitly modified thro... |
| 37470 | `0x77b1c3` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x1032, 4)` | Indirect effect: value implicitly modified thro... |
| 37471 | `0x77b1c3` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x1032, 4)` | Indirect effect: value implicitly modified thro... |
| 37472 | `0x77b1c3` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x1032, 4)` | Indirect effect: value implicitly modified thro... |
| 37473 | `0x77b1c3` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x1032, 4)` | Indirect effect: value implicitly modified thro... |
| 37474 | `0x77b1c3` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x1032, 4)` | Indirect effect: value implicitly modified thro... |
| 37475 | `0x77b1c3` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x1032, 4)` | Indirect effect: value implicitly modified thro... |
| 37476 | `0x77b1c3` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x1032, 4)` | Indirect effect: value implicitly modified thro... |
| 37477 | `0x77b1c3` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1032, 4)` | Indirect effect: value implicitly modified thro... |
| 37478 | `0x77b1c3` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1032, 4)` | Indirect effect: value implicitly modified thro... |
| 37479 | `0x77b1c3` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1032, 4)` | Indirect effect: value implicitly modified thro... |
| 37480 | `0x77b1c3` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1032, 4)` | Indirect effect: value implicitly modified thro... |
| 37481 | `0x77b1c3` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1032, 4)` | Indirect effect: value implicitly modified thro... |
| 37482 | `0x77b1c3` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1032, 4)` | Indirect effect: value implicitly modified thro... |
| 37483 | `0x77b1c3` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1032, 4)` | Indirect effect: value implicitly modified thro... |
| 37484 | `0x77b1c3` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1032, 4)` | Indirect effect: value implicitly modified thro... |
| 37485 | `0x77b1c3` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1032, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 37486 | `0x77b1ca` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 37487 | `0x77b1cc` | **CBRANCH** | `` | `(ram, 0x77bc80, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| 37488 | `0x77b1cc` | **COPY** | `(unique, 0x10006616, 4)` | `(stack, 0xffffffffffffffa8, 4)` | Direct copy/assignment of a value |
| 37489 | `0x77b1cc` | **COPY** | `(unique, 0x10006d1e, 4)` | `(stack, 0xffffffffffffffac, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 37490 | `0x77b1da` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x773063, 8), (stack, 0xffffffffffffffd4, 4), (stac...` | Direct function call |
| 37491 | `0x77b1da` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x104c, 4)` | Indirect effect: value implicitly modified thro... |
| 37492 | `0x77b1da` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x104c, 4)` | Indirect effect: value implicitly modified thro... |
| 37493 | `0x77b1da` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x104c, 4)` | Indirect effect: value implicitly modified thro... |
| 37494 | `0x77b1da` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x104c, 4)` | Indirect effect: value implicitly modified thro... |
| 37495 | `0x77b1da` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x104c, 4)` | Indirect effect: value implicitly modified thro... |
| 37496 | `0x77b1da` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x104c, 4)` | Indirect effect: value implicitly modified thro... |
| 37497 | `0x77b1da` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x104c, 4)` | Indirect effect: value implicitly modified thro... |
| 37498 | `0x77b1da` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x104c, 4)` | Indirect effect: value implicitly modified thro... |
| 37499 | `0x77b1da` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x104c, 4)` | Indirect effect: value implicitly modified thro... |
| 37500 | `0x77b1da` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x104c, 4)` | Indirect effect: value implicitly modified thro... |
| 37501 | `0x77b1da` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x104c, 4)` | Indirect effect: value implicitly modified thro... |
| 37502 | `0x77b1da` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x104c, 4)` | Indirect effect: value implicitly modified thro... |
| 37503 | `0x77b1da` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x104c, 4)` | Indirect effect: value implicitly modified thro... |
| 37504 | `0x77b1da` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x104c, 4)` | Indirect effect: value implicitly modified thro... |
| 37505 | `0x77b1da` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x104c, 4)` | Indirect effect: value implicitly modified thro... |
| 37506 | `0x77b1da` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x104c, 4)` | Indirect effect: value implicitly modified thro... |
| 37507 | `0x77b1da` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x104c, 4)` | Indirect effect: value implicitly modified thro... |
| 37508 | `0x77b1da` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x104c, 4)` | Indirect effect: value implicitly modified thro... |
| 37509 | `0x77b1da` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x104c, 4)` | Indirect effect: value implicitly modified thro... |
| 37510 | `0x77b1da` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x104c, 4)` | Indirect effect: value implicitly modified thro... |
| 37511 | `0x77b1da` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x104c, 4)` | Indirect effect: value implicitly modified thro... |
| 37512 | `0x77b1da` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x104c, 4)` | Indirect effect: value implicitly modified thro... |
| 37513 | `0x77b1da` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x104c, 4)` | Indirect effect: value implicitly modified thro... |
| 37514 | `0x77b1da` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x104c, 4)` | Indirect effect: value implicitly modified thro... |
| 37515 | `0x77b1da` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x104c, 4)` | Indirect effect: value implicitly modified thro... |
| 37516 | `0x77b1da` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x104c, 4)` | Indirect effect: value implicitly modified thro... |
| 37517 | `0x77b1da` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x104c, 4)` | Indirect effect: value implicitly modified thro... |
| 37518 | `0x77b1da` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x104c, 4)` | Indirect effect: value implicitly modified thro... |
| 37519 | `0x77b1da` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x104c, 4)` | Indirect effect: value implicitly modified thro... |
| 37520 | `0x77b1da` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x104c, 4)` | Indirect effect: value implicitly modified thro... |
| 37521 | `0x77b1da` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x104c, 4)` | Indirect effect: value implicitly modified thro... |
| 37522 | `0x77b1da` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x104c, 4)` | Indirect effect: value implicitly modified thro... |
| 37523 | `0x77b1da` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x104c, 4)` | Indirect effect: value implicitly modified thro... |
| 37524 | `0x77b1da` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x104c, 4)` | Indirect effect: value implicitly modified thro... |
| 37525 | `0x77b1da` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x104c, 4)` | Indirect effect: value implicitly modified thro... |
| 37526 | `0x77b1da` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x104c, 4)` | Indirect effect: value implicitly modified thro... |
| 37527 | `0x77b1da` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x104c, 4)` | Indirect effect: value implicitly modified thro... |
| 37528 | `0x77b1da` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x104c, 4)` | Indirect effect: value implicitly modified thro... |
| 37529 | `0x77b1da` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x104c, 4)` | Indirect effect: value implicitly modified thro... |
| 37530 | `0x77b1da` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x104c, 4)` | Indirect effect: value implicitly modified thro... |
| 37531 | `0x77b1da` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x104c, 4)` | Indirect effect: value implicitly modified thro... |
| 37532 | `0x77b1da` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x104c, 4)` | Indirect effect: value implicitly modified thro... |
| 37533 | `0x77b1da` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x104c, 4)` | Indirect effect: value implicitly modified thro... |
| 37534 | `0x77b1da` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x104c, 4)` | Indirect effect: value implicitly modified thro... |
| 37535 | `0x77b1da` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x104c, 4)` | Indirect effect: value implicitly modified thro... |
| 37536 | `0x77b1da` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x104c, 4)` | Indirect effect: value implicitly modified thro... |
| 37537 | `0x77b1da` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x104c, 4)` | Indirect effect: value implicitly modified thro... |
| 37538 | `0x77b1da` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x104c, 4)` | Indirect effect: value implicitly modified thro... |
| 37539 | `0x77b1da` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x104c, 4)` | Indirect effect: value implicitly modified thro... |
| 37540 | `0x77b1da` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x104c, 4)` | Indirect effect: value implicitly modified thro... |
| 37541 | `0x77b1da` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x104c, 4)` | Indirect effect: value implicitly modified thro... |
| 37542 | `0x77b1da` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x104c, 4)` | Indirect effect: value implicitly modified thro... |
| 37543 | `0x77b1da` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x104c, 4)` | Indirect effect: value implicitly modified thro... |
| 37544 | `0x77b1da` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x104c, 4)` | Indirect effect: value implicitly modified thro... |
| 37545 | `0x77b1da` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x104c, 4)` | Indirect effect: value implicitly modified thro... |
| 37546 | `0x77b1da` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x104c, 4)` | Indirect effect: value implicitly modified thro... |
| 37547 | `0x77b1da` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x104c, 4)` | Indirect effect: value implicitly modified thro... |
| 37548 | `0x77b1da` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x104c, 4)` | Indirect effect: value implicitly modified thro... |
| 37549 | `0x77b1da` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x104c, 4)` | Indirect effect: value implicitly modified thro... |
| 37550 | `0x77b1da` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x104c, 4)` | Indirect effect: value implicitly modified thro... |
| 37551 | `0x77b1da` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x104c, 4)` | Indirect effect: value implicitly modified thro... |
| 37552 | `0x77b1da` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x104c, 4)` | Indirect effect: value implicitly modified thro... |
| 37553 | `0x77b1da` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x104c, 4)` | Indirect effect: value implicitly modified thro... |
| 37554 | `0x77b1da` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x104c, 4)` | Indirect effect: value implicitly modified thro... |
| 37555 | `0x77b1da` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x104c, 4)` | Indirect effect: value implicitly modified thro... |
| 37556 | `0x77b1da` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x104c, 4)` | Indirect effect: value implicitly modified thro... |
| 37557 | `0x77b1da` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x104c, 4)` | Indirect effect: value implicitly modified thro... |
| 37558 | `0x77b1da` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x104c, 4)` | Indirect effect: value implicitly modified thro... |
| 37559 | `0x77b1da` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x104c, 4)` | Indirect effect: value implicitly modified thro... |
| 37560 | `0x77b1da` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x104c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 37561 | `0x77b1e1` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 37562 | `0x77b1e3` | **CBRANCH** | `` | `(ram, 0x77bc80, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| 37563 | `0x77b1e3` | **COPY** | `(unique, 0x1000661a, 4)` | `(stack, 0xffffffffffffffa8, 4)` | Direct copy/assignment of a value |
| 37564 | `0x77b1e3` | **COPY** | `(unique, 0x10006d22, 4)` | `(stack, 0xffffffffffffffac, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 37565 | `0x77b1f1` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x773063, 8), (stack, 0xffffffffffffffd8, 4), (stac...` | Direct function call |
| 37566 | `0x77b1f1` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x1066, 4)` | Indirect effect: value implicitly modified thro... |
| 37567 | `0x77b1f1` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x1066, 4)` | Indirect effect: value implicitly modified thro... |
| 37568 | `0x77b1f1` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x1066, 4)` | Indirect effect: value implicitly modified thro... |
| 37569 | `0x77b1f1` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x1066, 4)` | Indirect effect: value implicitly modified thro... |
| 37570 | `0x77b1f1` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x1066, 4)` | Indirect effect: value implicitly modified thro... |
| 37571 | `0x77b1f1` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x1066, 4)` | Indirect effect: value implicitly modified thro... |
| 37572 | `0x77b1f1` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x1066, 4)` | Indirect effect: value implicitly modified thro... |
| 37573 | `0x77b1f1` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x1066, 4)` | Indirect effect: value implicitly modified thro... |
| 37574 | `0x77b1f1` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x1066, 4)` | Indirect effect: value implicitly modified thro... |
| 37575 | `0x77b1f1` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x1066, 4)` | Indirect effect: value implicitly modified thro... |
| 37576 | `0x77b1f1` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x1066, 4)` | Indirect effect: value implicitly modified thro... |
| 37577 | `0x77b1f1` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x1066, 4)` | Indirect effect: value implicitly modified thro... |
| 37578 | `0x77b1f1` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x1066, 4)` | Indirect effect: value implicitly modified thro... |
| 37579 | `0x77b1f1` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x1066, 4)` | Indirect effect: value implicitly modified thro... |
| 37580 | `0x77b1f1` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x1066, 4)` | Indirect effect: value implicitly modified thro... |
| 37581 | `0x77b1f1` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x1066, 4)` | Indirect effect: value implicitly modified thro... |
| 37582 | `0x77b1f1` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x1066, 4)` | Indirect effect: value implicitly modified thro... |
| 37583 | `0x77b1f1` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x1066, 4)` | Indirect effect: value implicitly modified thro... |
| 37584 | `0x77b1f1` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x1066, 4)` | Indirect effect: value implicitly modified thro... |
| 37585 | `0x77b1f1` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x1066, 4)` | Indirect effect: value implicitly modified thro... |
| 37586 | `0x77b1f1` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x1066, 4)` | Indirect effect: value implicitly modified thro... |
| 37587 | `0x77b1f1` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x1066, 4)` | Indirect effect: value implicitly modified thro... |
| 37588 | `0x77b1f1` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x1066, 4)` | Indirect effect: value implicitly modified thro... |
| 37589 | `0x77b1f1` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x1066, 4)` | Indirect effect: value implicitly modified thro... |
| 37590 | `0x77b1f1` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x1066, 4)` | Indirect effect: value implicitly modified thro... |
| 37591 | `0x77b1f1` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x1066, 4)` | Indirect effect: value implicitly modified thro... |
| 37592 | `0x77b1f1` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x1066, 4)` | Indirect effect: value implicitly modified thro... |
| 37593 | `0x77b1f1` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1066, 4)` | Indirect effect: value implicitly modified thro... |
| 37594 | `0x77b1f1` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x1066, 4)` | Indirect effect: value implicitly modified thro... |
| 37595 | `0x77b1f1` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1066, 4)` | Indirect effect: value implicitly modified thro... |
| 37596 | `0x77b1f1` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x1066, 4)` | Indirect effect: value implicitly modified thro... |
| 37597 | `0x77b1f1` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x1066, 4)` | Indirect effect: value implicitly modified thro... |
| 37598 | `0x77b1f1` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x1066, 4)` | Indirect effect: value implicitly modified thro... |
| 37599 | `0x77b1f1` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x1066, 4)` | Indirect effect: value implicitly modified thro... |
| 37600 | `0x77b1f1` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x1066, 4)` | Indirect effect: value implicitly modified thro... |
| 37601 | `0x77b1f1` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x1066, 4)` | Indirect effect: value implicitly modified thro... |
| 37602 | `0x77b1f1` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x1066, 4)` | Indirect effect: value implicitly modified thro... |
| 37603 | `0x77b1f1` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x1066, 4)` | Indirect effect: value implicitly modified thro... |
| 37604 | `0x77b1f1` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x1066, 4)` | Indirect effect: value implicitly modified thro... |
| 37605 | `0x77b1f1` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x1066, 4)` | Indirect effect: value implicitly modified thro... |
| 37606 | `0x77b1f1` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x1066, 4)` | Indirect effect: value implicitly modified thro... |
| 37607 | `0x77b1f1` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x1066, 4)` | Indirect effect: value implicitly modified thro... |
| 37608 | `0x77b1f1` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x1066, 4)` | Indirect effect: value implicitly modified thro... |
| 37609 | `0x77b1f1` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x1066, 4)` | Indirect effect: value implicitly modified thro... |
| 37610 | `0x77b1f1` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x1066, 4)` | Indirect effect: value implicitly modified thro... |
| 37611 | `0x77b1f1` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1066, 4)` | Indirect effect: value implicitly modified thro... |
| 37612 | `0x77b1f1` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x1066, 4)` | Indirect effect: value implicitly modified thro... |
| 37613 | `0x77b1f1` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x1066, 4)` | Indirect effect: value implicitly modified thro... |
| 37614 | `0x77b1f1` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x1066, 4)` | Indirect effect: value implicitly modified thro... |
| 37615 | `0x77b1f1` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x1066, 4)` | Indirect effect: value implicitly modified thro... |
| 37616 | `0x77b1f1` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x1066, 4)` | Indirect effect: value implicitly modified thro... |
| 37617 | `0x77b1f1` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x1066, 4)` | Indirect effect: value implicitly modified thro... |
| 37618 | `0x77b1f1` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x1066, 4)` | Indirect effect: value implicitly modified thro... |
| 37619 | `0x77b1f1` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1066, 4)` | Indirect effect: value implicitly modified thro... |
| 37620 | `0x77b1f1` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x1066, 4)` | Indirect effect: value implicitly modified thro... |
| 37621 | `0x77b1f1` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x1066, 4)` | Indirect effect: value implicitly modified thro... |
| 37622 | `0x77b1f1` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x1066, 4)` | Indirect effect: value implicitly modified thro... |
| 37623 | `0x77b1f1` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x1066, 4)` | Indirect effect: value implicitly modified thro... |
| 37624 | `0x77b1f1` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x1066, 4)` | Indirect effect: value implicitly modified thro... |
| 37625 | `0x77b1f1` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x1066, 4)` | Indirect effect: value implicitly modified thro... |
| 37626 | `0x77b1f1` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x1066, 4)` | Indirect effect: value implicitly modified thro... |
| 37627 | `0x77b1f1` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1066, 4)` | Indirect effect: value implicitly modified thro... |
| 37628 | `0x77b1f1` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1066, 4)` | Indirect effect: value implicitly modified thro... |
| 37629 | `0x77b1f1` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1066, 4)` | Indirect effect: value implicitly modified thro... |
| 37630 | `0x77b1f1` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1066, 4)` | Indirect effect: value implicitly modified thro... |
| 37631 | `0x77b1f1` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1066, 4)` | Indirect effect: value implicitly modified thro... |
| 37632 | `0x77b1f1` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1066, 4)` | Indirect effect: value implicitly modified thro... |
| 37633 | `0x77b1f1` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1066, 4)` | Indirect effect: value implicitly modified thro... |
| 37634 | `0x77b1f1` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1066, 4)` | Indirect effect: value implicitly modified thro... |
| 37635 | `0x77b1f1` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1066, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 37636 | `0x77b1f8` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 37637 | `0x77b1fa` | **CBRANCH** | `` | `(ram, 0x77bc80, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| 37638 | `0x77b1fa` | **COPY** | `(unique, 0x1000661e, 4)` | `(stack, 0xffffffffffffffa8, 4)` | Direct copy/assignment of a value |
| 37639 | `0x77b1fa` | **COPY** | `(unique, 0x10006d26, 4)` | `(stack, 0xffffffffffffffac, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 37640 | `0x77b208` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x773063, 8), (stack, 0xffffffffffffffdc, 4), (stac...` | Direct function call |
| 37641 | `0x77b208` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x1080, 4)` | Indirect effect: value implicitly modified thro... |
| 37642 | `0x77b208` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x1080, 4)` | Indirect effect: value implicitly modified thro... |
| 37643 | `0x77b208` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x1080, 4)` | Indirect effect: value implicitly modified thro... |
| 37644 | `0x77b208` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x1080, 4)` | Indirect effect: value implicitly modified thro... |
| 37645 | `0x77b208` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x1080, 4)` | Indirect effect: value implicitly modified thro... |
| 37646 | `0x77b208` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x1080, 4)` | Indirect effect: value implicitly modified thro... |
| 37647 | `0x77b208` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x1080, 4)` | Indirect effect: value implicitly modified thro... |
| 37648 | `0x77b208` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x1080, 4)` | Indirect effect: value implicitly modified thro... |
| 37649 | `0x77b208` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x1080, 4)` | Indirect effect: value implicitly modified thro... |
| 37650 | `0x77b208` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x1080, 4)` | Indirect effect: value implicitly modified thro... |
| 37651 | `0x77b208` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x1080, 4)` | Indirect effect: value implicitly modified thro... |
| 37652 | `0x77b208` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x1080, 4)` | Indirect effect: value implicitly modified thro... |
| 37653 | `0x77b208` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x1080, 4)` | Indirect effect: value implicitly modified thro... |
| 37654 | `0x77b208` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x1080, 4)` | Indirect effect: value implicitly modified thro... |
| 37655 | `0x77b208` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x1080, 4)` | Indirect effect: value implicitly modified thro... |
| 37656 | `0x77b208` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x1080, 4)` | Indirect effect: value implicitly modified thro... |
| 37657 | `0x77b208` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x1080, 4)` | Indirect effect: value implicitly modified thro... |
| 37658 | `0x77b208` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x1080, 4)` | Indirect effect: value implicitly modified thro... |
| 37659 | `0x77b208` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x1080, 4)` | Indirect effect: value implicitly modified thro... |
| 37660 | `0x77b208` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x1080, 4)` | Indirect effect: value implicitly modified thro... |
| 37661 | `0x77b208` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x1080, 4)` | Indirect effect: value implicitly modified thro... |
| 37662 | `0x77b208` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x1080, 4)` | Indirect effect: value implicitly modified thro... |
| 37663 | `0x77b208` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x1080, 4)` | Indirect effect: value implicitly modified thro... |
| 37664 | `0x77b208` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x1080, 4)` | Indirect effect: value implicitly modified thro... |
| 37665 | `0x77b208` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x1080, 4)` | Indirect effect: value implicitly modified thro... |
| 37666 | `0x77b208` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x1080, 4)` | Indirect effect: value implicitly modified thro... |
| 37667 | `0x77b208` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x1080, 4)` | Indirect effect: value implicitly modified thro... |
| 37668 | `0x77b208` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1080, 4)` | Indirect effect: value implicitly modified thro... |
| 37669 | `0x77b208` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x1080, 4)` | Indirect effect: value implicitly modified thro... |
| 37670 | `0x77b208` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1080, 4)` | Indirect effect: value implicitly modified thro... |
| 37671 | `0x77b208` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x1080, 4)` | Indirect effect: value implicitly modified thro... |
| 37672 | `0x77b208` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x1080, 4)` | Indirect effect: value implicitly modified thro... |
| 37673 | `0x77b208` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x1080, 4)` | Indirect effect: value implicitly modified thro... |
| 37674 | `0x77b208` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x1080, 4)` | Indirect effect: value implicitly modified thro... |
| 37675 | `0x77b208` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x1080, 4)` | Indirect effect: value implicitly modified thro... |
| 37676 | `0x77b208` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x1080, 4)` | Indirect effect: value implicitly modified thro... |
| 37677 | `0x77b208` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x1080, 4)` | Indirect effect: value implicitly modified thro... |
| 37678 | `0x77b208` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x1080, 4)` | Indirect effect: value implicitly modified thro... |
| 37679 | `0x77b208` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x1080, 4)` | Indirect effect: value implicitly modified thro... |
| 37680 | `0x77b208` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x1080, 4)` | Indirect effect: value implicitly modified thro... |
| 37681 | `0x77b208` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x1080, 4)` | Indirect effect: value implicitly modified thro... |
| 37682 | `0x77b208` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x1080, 4)` | Indirect effect: value implicitly modified thro... |
| 37683 | `0x77b208` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x1080, 4)` | Indirect effect: value implicitly modified thro... |
| 37684 | `0x77b208` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x1080, 4)` | Indirect effect: value implicitly modified thro... |
| 37685 | `0x77b208` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x1080, 4)` | Indirect effect: value implicitly modified thro... |
| 37686 | `0x77b208` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1080, 4)` | Indirect effect: value implicitly modified thro... |
| 37687 | `0x77b208` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x1080, 4)` | Indirect effect: value implicitly modified thro... |
| 37688 | `0x77b208` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x1080, 4)` | Indirect effect: value implicitly modified thro... |
| 37689 | `0x77b208` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x1080, 4)` | Indirect effect: value implicitly modified thro... |
| 37690 | `0x77b208` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x1080, 4)` | Indirect effect: value implicitly modified thro... |
| 37691 | `0x77b208` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x1080, 4)` | Indirect effect: value implicitly modified thro... |
| 37692 | `0x77b208` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x1080, 4)` | Indirect effect: value implicitly modified thro... |
| 37693 | `0x77b208` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x1080, 4)` | Indirect effect: value implicitly modified thro... |
| 37694 | `0x77b208` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1080, 4)` | Indirect effect: value implicitly modified thro... |
| 37695 | `0x77b208` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x1080, 4)` | Indirect effect: value implicitly modified thro... |
| 37696 | `0x77b208` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x1080, 4)` | Indirect effect: value implicitly modified thro... |
| 37697 | `0x77b208` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x1080, 4)` | Indirect effect: value implicitly modified thro... |
| 37698 | `0x77b208` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x1080, 4)` | Indirect effect: value implicitly modified thro... |
| 37699 | `0x77b208` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x1080, 4)` | Indirect effect: value implicitly modified thro... |
| 37700 | `0x77b208` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x1080, 4)` | Indirect effect: value implicitly modified thro... |
| 37701 | `0x77b208` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x1080, 4)` | Indirect effect: value implicitly modified thro... |
| 37702 | `0x77b208` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1080, 4)` | Indirect effect: value implicitly modified thro... |
| 37703 | `0x77b208` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1080, 4)` | Indirect effect: value implicitly modified thro... |
| 37704 | `0x77b208` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1080, 4)` | Indirect effect: value implicitly modified thro... |
| 37705 | `0x77b208` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1080, 4)` | Indirect effect: value implicitly modified thro... |
| 37706 | `0x77b208` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1080, 4)` | Indirect effect: value implicitly modified thro... |
| 37707 | `0x77b208` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1080, 4)` | Indirect effect: value implicitly modified thro... |
| 37708 | `0x77b208` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1080, 4)` | Indirect effect: value implicitly modified thro... |
| 37709 | `0x77b208` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1080, 4)` | Indirect effect: value implicitly modified thro... |
| 37710 | `0x77b208` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1080, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 37711 | `0x77b20f` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 37712 | `0x77b211` | **CBRANCH** | `` | `(ram, 0x77bc80, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| 37713 | `0x77b211` | **COPY** | `(unique, 0x10006622, 4)` | `(stack, 0xffffffffffffffa8, 4)` | Direct copy/assignment of a value |
| 37714 | `0x77b211` | **COPY** | `(unique, 0x10006d2a, 4)` | `(stack, 0xffffffffffffffac, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 37715 | `0x77b21f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x773063, 8), (stack, 0xffffffffffffffe0, 4), (stac...` | Direct function call |
| 37716 | `0x77b21f` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x109a, 4)` | Indirect effect: value implicitly modified thro... |
| 37717 | `0x77b21f` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x109a, 4)` | Indirect effect: value implicitly modified thro... |
| 37718 | `0x77b21f` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x109a, 4)` | Indirect effect: value implicitly modified thro... |
| 37719 | `0x77b21f` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x109a, 4)` | Indirect effect: value implicitly modified thro... |
| 37720 | `0x77b21f` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x109a, 4)` | Indirect effect: value implicitly modified thro... |
| 37721 | `0x77b21f` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x109a, 4)` | Indirect effect: value implicitly modified thro... |
| 37722 | `0x77b21f` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x109a, 4)` | Indirect effect: value implicitly modified thro... |
| 37723 | `0x77b21f` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x109a, 4)` | Indirect effect: value implicitly modified thro... |
| 37724 | `0x77b21f` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x109a, 4)` | Indirect effect: value implicitly modified thro... |
| 37725 | `0x77b21f` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x109a, 4)` | Indirect effect: value implicitly modified thro... |
| 37726 | `0x77b21f` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x109a, 4)` | Indirect effect: value implicitly modified thro... |
| 37727 | `0x77b21f` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x109a, 4)` | Indirect effect: value implicitly modified thro... |
| 37728 | `0x77b21f` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x109a, 4)` | Indirect effect: value implicitly modified thro... |
| 37729 | `0x77b21f` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x109a, 4)` | Indirect effect: value implicitly modified thro... |
| 37730 | `0x77b21f` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x109a, 4)` | Indirect effect: value implicitly modified thro... |
| 37731 | `0x77b21f` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x109a, 4)` | Indirect effect: value implicitly modified thro... |
| 37732 | `0x77b21f` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x109a, 4)` | Indirect effect: value implicitly modified thro... |
| 37733 | `0x77b21f` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x109a, 4)` | Indirect effect: value implicitly modified thro... |
| 37734 | `0x77b21f` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x109a, 4)` | Indirect effect: value implicitly modified thro... |
| 37735 | `0x77b21f` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x109a, 4)` | Indirect effect: value implicitly modified thro... |
| 37736 | `0x77b21f` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x109a, 4)` | Indirect effect: value implicitly modified thro... |
| 37737 | `0x77b21f` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x109a, 4)` | Indirect effect: value implicitly modified thro... |
| 37738 | `0x77b21f` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x109a, 4)` | Indirect effect: value implicitly modified thro... |
| 37739 | `0x77b21f` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x109a, 4)` | Indirect effect: value implicitly modified thro... |
| 37740 | `0x77b21f` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x109a, 4)` | Indirect effect: value implicitly modified thro... |
| 37741 | `0x77b21f` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x109a, 4)` | Indirect effect: value implicitly modified thro... |
| 37742 | `0x77b21f` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x109a, 4)` | Indirect effect: value implicitly modified thro... |
| 37743 | `0x77b21f` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x109a, 4)` | Indirect effect: value implicitly modified thro... |
| 37744 | `0x77b21f` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x109a, 4)` | Indirect effect: value implicitly modified thro... |
| 37745 | `0x77b21f` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x109a, 4)` | Indirect effect: value implicitly modified thro... |
| 37746 | `0x77b21f` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x109a, 4)` | Indirect effect: value implicitly modified thro... |
| 37747 | `0x77b21f` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x109a, 4)` | Indirect effect: value implicitly modified thro... |
| 37748 | `0x77b21f` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x109a, 4)` | Indirect effect: value implicitly modified thro... |
| 37749 | `0x77b21f` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x109a, 4)` | Indirect effect: value implicitly modified thro... |
| 37750 | `0x77b21f` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x109a, 4)` | Indirect effect: value implicitly modified thro... |
| 37751 | `0x77b21f` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x109a, 4)` | Indirect effect: value implicitly modified thro... |
| 37752 | `0x77b21f` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x109a, 4)` | Indirect effect: value implicitly modified thro... |
| 37753 | `0x77b21f` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x109a, 4)` | Indirect effect: value implicitly modified thro... |
| 37754 | `0x77b21f` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x109a, 4)` | Indirect effect: value implicitly modified thro... |
| 37755 | `0x77b21f` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x109a, 4)` | Indirect effect: value implicitly modified thro... |
| 37756 | `0x77b21f` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x109a, 4)` | Indirect effect: value implicitly modified thro... |
| 37757 | `0x77b21f` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x109a, 4)` | Indirect effect: value implicitly modified thro... |
| 37758 | `0x77b21f` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x109a, 4)` | Indirect effect: value implicitly modified thro... |
| 37759 | `0x77b21f` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x109a, 4)` | Indirect effect: value implicitly modified thro... |
| 37760 | `0x77b21f` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x109a, 4)` | Indirect effect: value implicitly modified thro... |
| 37761 | `0x77b21f` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x109a, 4)` | Indirect effect: value implicitly modified thro... |
| 37762 | `0x77b21f` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x109a, 4)` | Indirect effect: value implicitly modified thro... |
| 37763 | `0x77b21f` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x109a, 4)` | Indirect effect: value implicitly modified thro... |
| 37764 | `0x77b21f` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x109a, 4)` | Indirect effect: value implicitly modified thro... |
| 37765 | `0x77b21f` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x109a, 4)` | Indirect effect: value implicitly modified thro... |
| 37766 | `0x77b21f` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x109a, 4)` | Indirect effect: value implicitly modified thro... |
| 37767 | `0x77b21f` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x109a, 4)` | Indirect effect: value implicitly modified thro... |
| 37768 | `0x77b21f` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x109a, 4)` | Indirect effect: value implicitly modified thro... |
| 37769 | `0x77b21f` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x109a, 4)` | Indirect effect: value implicitly modified thro... |
| 37770 | `0x77b21f` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x109a, 4)` | Indirect effect: value implicitly modified thro... |
| 37771 | `0x77b21f` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x109a, 4)` | Indirect effect: value implicitly modified thro... |
| 37772 | `0x77b21f` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x109a, 4)` | Indirect effect: value implicitly modified thro... |
| 37773 | `0x77b21f` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x109a, 4)` | Indirect effect: value implicitly modified thro... |
| 37774 | `0x77b21f` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x109a, 4)` | Indirect effect: value implicitly modified thro... |
| 37775 | `0x77b21f` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x109a, 4)` | Indirect effect: value implicitly modified thro... |
| 37776 | `0x77b21f` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x109a, 4)` | Indirect effect: value implicitly modified thro... |
| 37777 | `0x77b21f` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x109a, 4)` | Indirect effect: value implicitly modified thro... |
| 37778 | `0x77b21f` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x109a, 4)` | Indirect effect: value implicitly modified thro... |
| 37779 | `0x77b21f` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x109a, 4)` | Indirect effect: value implicitly modified thro... |
| 37780 | `0x77b21f` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x109a, 4)` | Indirect effect: value implicitly modified thro... |
| 37781 | `0x77b21f` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x109a, 4)` | Indirect effect: value implicitly modified thro... |
| 37782 | `0x77b21f` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x109a, 4)` | Indirect effect: value implicitly modified thro... |
| 37783 | `0x77b21f` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x109a, 4)` | Indirect effect: value implicitly modified thro... |
| 37784 | `0x77b21f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x109a, 4)` | Indirect effect: value implicitly modified thro... |
| 37785 | `0x77b21f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x109a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 37786 | `0x77b226` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 37787 | `0x77b228` | **CBRANCH** | `` | `(ram, 0x77bc80, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| 37788 | `0x77b228` | **COPY** | `(unique, 0x10006626, 4)` | `(stack, 0xffffffffffffffa8, 4)` | Direct copy/assignment of a value |
| 37789 | `0x77b228` | **COPY** | `(unique, 0x10006d2e, 4)` | `(stack, 0xffffffffffffffac, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 37790 | `0x77b236` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x773063, 8), (stack, 0xffffffffffffffe4, 4), (stac...` | Direct function call |
| 37791 | `0x77b236` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x10b4, 4)` | Indirect effect: value implicitly modified thro... |
| 37792 | `0x77b236` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x10b4, 4)` | Indirect effect: value implicitly modified thro... |
| 37793 | `0x77b236` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x10b4, 4)` | Indirect effect: value implicitly modified thro... |
| 37794 | `0x77b236` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x10b4, 4)` | Indirect effect: value implicitly modified thro... |
| 37795 | `0x77b236` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x10b4, 4)` | Indirect effect: value implicitly modified thro... |
| 37796 | `0x77b236` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x10b4, 4)` | Indirect effect: value implicitly modified thro... |
| 37797 | `0x77b236` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x10b4, 4)` | Indirect effect: value implicitly modified thro... |
| 37798 | `0x77b236` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x10b4, 4)` | Indirect effect: value implicitly modified thro... |
| 37799 | `0x77b236` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x10b4, 4)` | Indirect effect: value implicitly modified thro... |
| 37800 | `0x77b236` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x10b4, 4)` | Indirect effect: value implicitly modified thro... |
| 37801 | `0x77b236` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x10b4, 4)` | Indirect effect: value implicitly modified thro... |
| 37802 | `0x77b236` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x10b4, 4)` | Indirect effect: value implicitly modified thro... |
| 37803 | `0x77b236` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x10b4, 4)` | Indirect effect: value implicitly modified thro... |
| 37804 | `0x77b236` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x10b4, 4)` | Indirect effect: value implicitly modified thro... |
| 37805 | `0x77b236` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x10b4, 4)` | Indirect effect: value implicitly modified thro... |
| 37806 | `0x77b236` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x10b4, 4)` | Indirect effect: value implicitly modified thro... |
| 37807 | `0x77b236` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x10b4, 4)` | Indirect effect: value implicitly modified thro... |
| 37808 | `0x77b236` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x10b4, 4)` | Indirect effect: value implicitly modified thro... |
| 37809 | `0x77b236` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x10b4, 4)` | Indirect effect: value implicitly modified thro... |
| 37810 | `0x77b236` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x10b4, 4)` | Indirect effect: value implicitly modified thro... |
| 37811 | `0x77b236` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x10b4, 4)` | Indirect effect: value implicitly modified thro... |
| 37812 | `0x77b236` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x10b4, 4)` | Indirect effect: value implicitly modified thro... |
| 37813 | `0x77b236` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x10b4, 4)` | Indirect effect: value implicitly modified thro... |
| 37814 | `0x77b236` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x10b4, 4)` | Indirect effect: value implicitly modified thro... |
| 37815 | `0x77b236` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x10b4, 4)` | Indirect effect: value implicitly modified thro... |
| 37816 | `0x77b236` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x10b4, 4)` | Indirect effect: value implicitly modified thro... |
| 37817 | `0x77b236` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x10b4, 4)` | Indirect effect: value implicitly modified thro... |
| 37818 | `0x77b236` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x10b4, 4)` | Indirect effect: value implicitly modified thro... |
| 37819 | `0x77b236` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x10b4, 4)` | Indirect effect: value implicitly modified thro... |
| 37820 | `0x77b236` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x10b4, 4)` | Indirect effect: value implicitly modified thro... |
| 37821 | `0x77b236` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x10b4, 4)` | Indirect effect: value implicitly modified thro... |
| 37822 | `0x77b236` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x10b4, 4)` | Indirect effect: value implicitly modified thro... |
| 37823 | `0x77b236` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x10b4, 4)` | Indirect effect: value implicitly modified thro... |
| 37824 | `0x77b236` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x10b4, 4)` | Indirect effect: value implicitly modified thro... |
| 37825 | `0x77b236` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x10b4, 4)` | Indirect effect: value implicitly modified thro... |
| 37826 | `0x77b236` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x10b4, 4)` | Indirect effect: value implicitly modified thro... |
| 37827 | `0x77b236` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x10b4, 4)` | Indirect effect: value implicitly modified thro... |
| 37828 | `0x77b236` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x10b4, 4)` | Indirect effect: value implicitly modified thro... |
| 37829 | `0x77b236` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x10b4, 4)` | Indirect effect: value implicitly modified thro... |
| 37830 | `0x77b236` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x10b4, 4)` | Indirect effect: value implicitly modified thro... |
| 37831 | `0x77b236` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x10b4, 4)` | Indirect effect: value implicitly modified thro... |
| 37832 | `0x77b236` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x10b4, 4)` | Indirect effect: value implicitly modified thro... |
| 37833 | `0x77b236` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x10b4, 4)` | Indirect effect: value implicitly modified thro... |
| 37834 | `0x77b236` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x10b4, 4)` | Indirect effect: value implicitly modified thro... |
| 37835 | `0x77b236` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x10b4, 4)` | Indirect effect: value implicitly modified thro... |
| 37836 | `0x77b236` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x10b4, 4)` | Indirect effect: value implicitly modified thro... |
| 37837 | `0x77b236` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x10b4, 4)` | Indirect effect: value implicitly modified thro... |
| 37838 | `0x77b236` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x10b4, 4)` | Indirect effect: value implicitly modified thro... |
| 37839 | `0x77b236` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x10b4, 4)` | Indirect effect: value implicitly modified thro... |
| 37840 | `0x77b236` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x10b4, 4)` | Indirect effect: value implicitly modified thro... |
| 37841 | `0x77b236` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x10b4, 4)` | Indirect effect: value implicitly modified thro... |
| 37842 | `0x77b236` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x10b4, 4)` | Indirect effect: value implicitly modified thro... |
| 37843 | `0x77b236` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x10b4, 4)` | Indirect effect: value implicitly modified thro... |
| 37844 | `0x77b236` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x10b4, 4)` | Indirect effect: value implicitly modified thro... |
| 37845 | `0x77b236` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x10b4, 4)` | Indirect effect: value implicitly modified thro... |
| 37846 | `0x77b236` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x10b4, 4)` | Indirect effect: value implicitly modified thro... |
| 37847 | `0x77b236` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x10b4, 4)` | Indirect effect: value implicitly modified thro... |
| 37848 | `0x77b236` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x10b4, 4)` | Indirect effect: value implicitly modified thro... |
| 37849 | `0x77b236` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x10b4, 4)` | Indirect effect: value implicitly modified thro... |
| 37850 | `0x77b236` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x10b4, 4)` | Indirect effect: value implicitly modified thro... |
| 37851 | `0x77b236` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x10b4, 4)` | Indirect effect: value implicitly modified thro... |
| 37852 | `0x77b236` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x10b4, 4)` | Indirect effect: value implicitly modified thro... |
| 37853 | `0x77b236` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x10b4, 4)` | Indirect effect: value implicitly modified thro... |
| 37854 | `0x77b236` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x10b4, 4)` | Indirect effect: value implicitly modified thro... |
| 37855 | `0x77b236` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x10b4, 4)` | Indirect effect: value implicitly modified thro... |
| 37856 | `0x77b236` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x10b4, 4)` | Indirect effect: value implicitly modified thro... |
| 37857 | `0x77b236` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x10b4, 4)` | Indirect effect: value implicitly modified thro... |
| 37858 | `0x77b236` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x10b4, 4)` | Indirect effect: value implicitly modified thro... |
| 37859 | `0x77b236` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x10b4, 4)` | Indirect effect: value implicitly modified thro... |
| 37860 | `0x77b236` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x10b4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 37861 | `0x77b23d` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 37862 | `0x77b23f` | **CBRANCH** | `` | `(ram, 0x77bc80, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| 37863 | `0x77b23f` | **COPY** | `(unique, 0x1000662a, 4)` | `(stack, 0xffffffffffffffa8, 4)` | Direct copy/assignment of a value |
| 37864 | `0x77b23f` | **COPY** | `(unique, 0x10006d32, 4)` | `(stack, 0xffffffffffffffac, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 37865 | `0x77b24d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x773063, 8), (stack, 0xffffffffffffffe8, 4), (stac...` | Direct function call |
| 37866 | `0x77b24d` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x10ce, 4)` | Indirect effect: value implicitly modified thro... |
| 37867 | `0x77b24d` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x10ce, 4)` | Indirect effect: value implicitly modified thro... |
| 37868 | `0x77b24d` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x10ce, 4)` | Indirect effect: value implicitly modified thro... |
| 37869 | `0x77b24d` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x10ce, 4)` | Indirect effect: value implicitly modified thro... |
| 37870 | `0x77b24d` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x10ce, 4)` | Indirect effect: value implicitly modified thro... |
| 37871 | `0x77b24d` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x10ce, 4)` | Indirect effect: value implicitly modified thro... |
| 37872 | `0x77b24d` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x10ce, 4)` | Indirect effect: value implicitly modified thro... |
| 37873 | `0x77b24d` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x10ce, 4)` | Indirect effect: value implicitly modified thro... |
| 37874 | `0x77b24d` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x10ce, 4)` | Indirect effect: value implicitly modified thro... |
| 37875 | `0x77b24d` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x10ce, 4)` | Indirect effect: value implicitly modified thro... |
| 37876 | `0x77b24d` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x10ce, 4)` | Indirect effect: value implicitly modified thro... |
| 37877 | `0x77b24d` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x10ce, 4)` | Indirect effect: value implicitly modified thro... |
| 37878 | `0x77b24d` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x10ce, 4)` | Indirect effect: value implicitly modified thro... |
| 37879 | `0x77b24d` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x10ce, 4)` | Indirect effect: value implicitly modified thro... |
| 37880 | `0x77b24d` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x10ce, 4)` | Indirect effect: value implicitly modified thro... |
| 37881 | `0x77b24d` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x10ce, 4)` | Indirect effect: value implicitly modified thro... |
| 37882 | `0x77b24d` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x10ce, 4)` | Indirect effect: value implicitly modified thro... |
| 37883 | `0x77b24d` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x10ce, 4)` | Indirect effect: value implicitly modified thro... |
| 37884 | `0x77b24d` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x10ce, 4)` | Indirect effect: value implicitly modified thro... |
| 37885 | `0x77b24d` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x10ce, 4)` | Indirect effect: value implicitly modified thro... |
| 37886 | `0x77b24d` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x10ce, 4)` | Indirect effect: value implicitly modified thro... |
| 37887 | `0x77b24d` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x10ce, 4)` | Indirect effect: value implicitly modified thro... |
| 37888 | `0x77b24d` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x10ce, 4)` | Indirect effect: value implicitly modified thro... |
| 37889 | `0x77b24d` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x10ce, 4)` | Indirect effect: value implicitly modified thro... |
| 37890 | `0x77b24d` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x10ce, 4)` | Indirect effect: value implicitly modified thro... |
| 37891 | `0x77b24d` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x10ce, 4)` | Indirect effect: value implicitly modified thro... |
| 37892 | `0x77b24d` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x10ce, 4)` | Indirect effect: value implicitly modified thro... |
| 37893 | `0x77b24d` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x10ce, 4)` | Indirect effect: value implicitly modified thro... |
| 37894 | `0x77b24d` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x10ce, 4)` | Indirect effect: value implicitly modified thro... |
| 37895 | `0x77b24d` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x10ce, 4)` | Indirect effect: value implicitly modified thro... |
| 37896 | `0x77b24d` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x10ce, 4)` | Indirect effect: value implicitly modified thro... |
| 37897 | `0x77b24d` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x10ce, 4)` | Indirect effect: value implicitly modified thro... |
| 37898 | `0x77b24d` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x10ce, 4)` | Indirect effect: value implicitly modified thro... |
| 37899 | `0x77b24d` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x10ce, 4)` | Indirect effect: value implicitly modified thro... |
| 37900 | `0x77b24d` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x10ce, 4)` | Indirect effect: value implicitly modified thro... |
| 37901 | `0x77b24d` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x10ce, 4)` | Indirect effect: value implicitly modified thro... |
| 37902 | `0x77b24d` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x10ce, 4)` | Indirect effect: value implicitly modified thro... |
| 37903 | `0x77b24d` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x10ce, 4)` | Indirect effect: value implicitly modified thro... |
| 37904 | `0x77b24d` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x10ce, 4)` | Indirect effect: value implicitly modified thro... |
| 37905 | `0x77b24d` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x10ce, 4)` | Indirect effect: value implicitly modified thro... |
| 37906 | `0x77b24d` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x10ce, 4)` | Indirect effect: value implicitly modified thro... |
| 37907 | `0x77b24d` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x10ce, 4)` | Indirect effect: value implicitly modified thro... |
| 37908 | `0x77b24d` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x10ce, 4)` | Indirect effect: value implicitly modified thro... |
| 37909 | `0x77b24d` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x10ce, 4)` | Indirect effect: value implicitly modified thro... |
| 37910 | `0x77b24d` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x10ce, 4)` | Indirect effect: value implicitly modified thro... |
| 37911 | `0x77b24d` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x10ce, 4)` | Indirect effect: value implicitly modified thro... |
| 37912 | `0x77b24d` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x10ce, 4)` | Indirect effect: value implicitly modified thro... |
| 37913 | `0x77b24d` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x10ce, 4)` | Indirect effect: value implicitly modified thro... |
| 37914 | `0x77b24d` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x10ce, 4)` | Indirect effect: value implicitly modified thro... |
| 37915 | `0x77b24d` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x10ce, 4)` | Indirect effect: value implicitly modified thro... |
| 37916 | `0x77b24d` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x10ce, 4)` | Indirect effect: value implicitly modified thro... |
| 37917 | `0x77b24d` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x10ce, 4)` | Indirect effect: value implicitly modified thro... |
| 37918 | `0x77b24d` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x10ce, 4)` | Indirect effect: value implicitly modified thro... |
| 37919 | `0x77b24d` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x10ce, 4)` | Indirect effect: value implicitly modified thro... |
| 37920 | `0x77b24d` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x10ce, 4)` | Indirect effect: value implicitly modified thro... |
| 37921 | `0x77b24d` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x10ce, 4)` | Indirect effect: value implicitly modified thro... |
| 37922 | `0x77b24d` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x10ce, 4)` | Indirect effect: value implicitly modified thro... |
| 37923 | `0x77b24d` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x10ce, 4)` | Indirect effect: value implicitly modified thro... |
| 37924 | `0x77b24d` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x10ce, 4)` | Indirect effect: value implicitly modified thro... |
| 37925 | `0x77b24d` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x10ce, 4)` | Indirect effect: value implicitly modified thro... |
| 37926 | `0x77b24d` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x10ce, 4)` | Indirect effect: value implicitly modified thro... |
| 37927 | `0x77b24d` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x10ce, 4)` | Indirect effect: value implicitly modified thro... |
| 37928 | `0x77b24d` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x10ce, 4)` | Indirect effect: value implicitly modified thro... |
| 37929 | `0x77b24d` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x10ce, 4)` | Indirect effect: value implicitly modified thro... |
| 37930 | `0x77b24d` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x10ce, 4)` | Indirect effect: value implicitly modified thro... |
| 37931 | `0x77b24d` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x10ce, 4)` | Indirect effect: value implicitly modified thro... |
| 37932 | `0x77b24d` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x10ce, 4)` | Indirect effect: value implicitly modified thro... |
| 37933 | `0x77b24d` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x10ce, 4)` | Indirect effect: value implicitly modified thro... |
| 37934 | `0x77b24d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x10ce, 4)` | Indirect effect: value implicitly modified thro... |
| 37935 | `0x77b24d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x10ce, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 37936 | `0x77b254` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 37937 | `0x77b256` | **CBRANCH** | `` | `(ram, 0x77bc80, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| 37938 | `0x77b256` | **COPY** | `(unique, 0x1000662e, 4)` | `(stack, 0xffffffffffffffa8, 4)` | Direct copy/assignment of a value |
| 37939 | `0x77b256` | **COPY** | `(unique, 0x10006d36, 4)` | `(stack, 0xffffffffffffffac, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 37940 | `0x77b264` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x773063, 8), (stack, 0x8, 4), (stack, 0xffffffffff...` | Direct function call |
| 37941 | `0x77b264` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x10e8, 4)` | Indirect effect: value implicitly modified thro... |
| 37942 | `0x77b264` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x10e8, 4)` | Indirect effect: value implicitly modified thro... |
| 37943 | `0x77b264` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x10e8, 4)` | Indirect effect: value implicitly modified thro... |
| 37944 | `0x77b264` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x10e8, 4)` | Indirect effect: value implicitly modified thro... |
| 37945 | `0x77b264` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x10e8, 4)` | Indirect effect: value implicitly modified thro... |
| 37946 | `0x77b264` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x10e8, 4)` | Indirect effect: value implicitly modified thro... |
| 37947 | `0x77b264` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x10e8, 4)` | Indirect effect: value implicitly modified thro... |
| 37948 | `0x77b264` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x10e8, 4)` | Indirect effect: value implicitly modified thro... |
| 37949 | `0x77b264` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x10e8, 4)` | Indirect effect: value implicitly modified thro... |
| 37950 | `0x77b264` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x10e8, 4)` | Indirect effect: value implicitly modified thro... |
| 37951 | `0x77b264` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x10e8, 4)` | Indirect effect: value implicitly modified thro... |
| 37952 | `0x77b264` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x10e8, 4)` | Indirect effect: value implicitly modified thro... |
| 37953 | `0x77b264` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x10e8, 4)` | Indirect effect: value implicitly modified thro... |
| 37954 | `0x77b264` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x10e8, 4)` | Indirect effect: value implicitly modified thro... |
| 37955 | `0x77b264` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x10e8, 4)` | Indirect effect: value implicitly modified thro... |
| 37956 | `0x77b264` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x10e8, 4)` | Indirect effect: value implicitly modified thro... |
| 37957 | `0x77b264` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x10e8, 4)` | Indirect effect: value implicitly modified thro... |
| 37958 | `0x77b264` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x10e8, 4)` | Indirect effect: value implicitly modified thro... |
| 37959 | `0x77b264` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x10e8, 4)` | Indirect effect: value implicitly modified thro... |
| 37960 | `0x77b264` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x10e8, 4)` | Indirect effect: value implicitly modified thro... |
| 37961 | `0x77b264` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x10e8, 4)` | Indirect effect: value implicitly modified thro... |
| 37962 | `0x77b264` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x10e8, 4)` | Indirect effect: value implicitly modified thro... |
| 37963 | `0x77b264` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x10e8, 4)` | Indirect effect: value implicitly modified thro... |
| 37964 | `0x77b264` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x10e8, 4)` | Indirect effect: value implicitly modified thro... |
| 37965 | `0x77b264` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x10e8, 4)` | Indirect effect: value implicitly modified thro... |
| 37966 | `0x77b264` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x10e8, 4)` | Indirect effect: value implicitly modified thro... |
| 37967 | `0x77b264` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x10e8, 4)` | Indirect effect: value implicitly modified thro... |
| 37968 | `0x77b264` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x10e8, 4)` | Indirect effect: value implicitly modified thro... |
| 37969 | `0x77b264` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x10e8, 4)` | Indirect effect: value implicitly modified thro... |
| 37970 | `0x77b264` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x10e8, 4)` | Indirect effect: value implicitly modified thro... |
| 37971 | `0x77b264` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x10e8, 4)` | Indirect effect: value implicitly modified thro... |
| 37972 | `0x77b264` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x10e8, 4)` | Indirect effect: value implicitly modified thro... |
| 37973 | `0x77b264` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x10e8, 4)` | Indirect effect: value implicitly modified thro... |
| 37974 | `0x77b264` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x10e8, 4)` | Indirect effect: value implicitly modified thro... |
| 37975 | `0x77b264` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x10e8, 4)` | Indirect effect: value implicitly modified thro... |
| 37976 | `0x77b264` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x10e8, 4)` | Indirect effect: value implicitly modified thro... |
| 37977 | `0x77b264` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x10e8, 4)` | Indirect effect: value implicitly modified thro... |
| 37978 | `0x77b264` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x10e8, 4)` | Indirect effect: value implicitly modified thro... |
| 37979 | `0x77b264` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x10e8, 4)` | Indirect effect: value implicitly modified thro... |
| 37980 | `0x77b264` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x10e8, 4)` | Indirect effect: value implicitly modified thro... |
| 37981 | `0x77b264` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x10e8, 4)` | Indirect effect: value implicitly modified thro... |
| 37982 | `0x77b264` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x10e8, 4)` | Indirect effect: value implicitly modified thro... |
| 37983 | `0x77b264` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x10e8, 4)` | Indirect effect: value implicitly modified thro... |
| 37984 | `0x77b264` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x10e8, 4)` | Indirect effect: value implicitly modified thro... |
| 37985 | `0x77b264` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x10e8, 4)` | Indirect effect: value implicitly modified thro... |
| 37986 | `0x77b264` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x10e8, 4)` | Indirect effect: value implicitly modified thro... |
| 37987 | `0x77b264` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x10e8, 4)` | Indirect effect: value implicitly modified thro... |
| 37988 | `0x77b264` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x10e8, 4)` | Indirect effect: value implicitly modified thro... |
| 37989 | `0x77b264` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x10e8, 4)` | Indirect effect: value implicitly modified thro... |
| 37990 | `0x77b264` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x10e8, 4)` | Indirect effect: value implicitly modified thro... |
| 37991 | `0x77b264` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x10e8, 4)` | Indirect effect: value implicitly modified thro... |
| 37992 | `0x77b264` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x10e8, 4)` | Indirect effect: value implicitly modified thro... |
| 37993 | `0x77b264` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x10e8, 4)` | Indirect effect: value implicitly modified thro... |
| 37994 | `0x77b264` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x10e8, 4)` | Indirect effect: value implicitly modified thro... |
| 37995 | `0x77b264` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x10e8, 4)` | Indirect effect: value implicitly modified thro... |
| 37996 | `0x77b264` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x10e8, 4)` | Indirect effect: value implicitly modified thro... |
| 37997 | `0x77b264` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x10e8, 4)` | Indirect effect: value implicitly modified thro... |
| 37998 | `0x77b264` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x10e8, 4)` | Indirect effect: value implicitly modified thro... |
| 37999 | `0x77b264` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x10e8, 4)` | Indirect effect: value implicitly modified thro... |
| 38000 | `0x77b264` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x10e8, 4)` | Indirect effect: value implicitly modified thro... |
| 38001 | `0x77b264` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x10e8, 4)` | Indirect effect: value implicitly modified thro... |
| 38002 | `0x77b264` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x10e8, 4)` | Indirect effect: value implicitly modified thro... |
| 38003 | `0x77b264` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x10e8, 4)` | Indirect effect: value implicitly modified thro... |
| 38004 | `0x77b264` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x10e8, 4)` | Indirect effect: value implicitly modified thro... |
| 38005 | `0x77b264` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x10e8, 4)` | Indirect effect: value implicitly modified thro... |
| 38006 | `0x77b264` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x10e8, 4)` | Indirect effect: value implicitly modified thro... |
| 38007 | `0x77b264` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x10e8, 4)` | Indirect effect: value implicitly modified thro... |
| 38008 | `0x77b264` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x10e8, 4)` | Indirect effect: value implicitly modified thro... |
| 38009 | `0x77b264` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x10e8, 4)` | Indirect effect: value implicitly modified thro... |
| 38010 | `0x77b264` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x10e8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 38011 | `0x77b26b` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 38012 | `0x77b26d` | **CBRANCH** | `` | `(ram, 0x77bc80, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| 38013 | `0x77b26d` | **COPY** | `(unique, 0x10006632, 4)` | `(stack, 0xffffffffffffffa8, 4)` | Direct copy/assignment of a value |
| 38014 | `0x77b26d` | **COPY** | `(unique, 0x10006d3a, 4)` | `(stack, 0xffffffffffffffac, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 38015 | `0x77b27b` | **INT_AND** | `(register, 0x1c, 4)` | `(unique, 0x100072ba, 4), (const, 0xffffff, 4)` | Bitwise AND |
| 38016 | `0x77b27b` | **CAST** | `(unique, 0x100072ba, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 38017 | `0x77b28a` | **SUBPIECE** | `(stack, 0xfffffffffffffff8, 3)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 38018 | `0x77b28a` | **PIECE** | `(unique, 0x100072be, 4)` | `(const, 0x25, 1), (stack, 0xfffffffffffffff8, 3)` | Concatenate two values into a larger one |
| 38019 | `0x77b28a` | **COPY** | `(unique, 0x10006157, 3)` | `(stack, 0xfffffffffffffff8, 3)` | Direct copy/assignment of a value |
| 38020 | `0x77b28a` | **CAST** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x100072be, 4)` | Type cast without changing bit representation |
| | | | | | |
| 38021 | `0x77b296` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x773e3b, 8), (stack, 0x4, 4), (stack, 0xffffffffff...` | Direct function call |
| 38022 | `0x77b296` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x1132, 4)` | Indirect effect: value implicitly modified thro... |
| 38023 | `0x77b296` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x1132, 4)` | Indirect effect: value implicitly modified thro... |
| 38024 | `0x77b296` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x1132, 4)` | Indirect effect: value implicitly modified thro... |
| 38025 | `0x77b296` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x1132, 4)` | Indirect effect: value implicitly modified thro... |
| 38026 | `0x77b296` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x1132, 4)` | Indirect effect: value implicitly modified thro... |
| 38027 | `0x77b296` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x1132, 4)` | Indirect effect: value implicitly modified thro... |
| 38028 | `0x77b296` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x1132, 4)` | Indirect effect: value implicitly modified thro... |
| 38029 | `0x77b296` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x1132, 4)` | Indirect effect: value implicitly modified thro... |
| 38030 | `0x77b296` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x1132, 4)` | Indirect effect: value implicitly modified thro... |
| 38031 | `0x77b296` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x1132, 4)` | Indirect effect: value implicitly modified thro... |
| 38032 | `0x77b296` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x1132, 4)` | Indirect effect: value implicitly modified thro... |
| 38033 | `0x77b296` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x1132, 4)` | Indirect effect: value implicitly modified thro... |
| 38034 | `0x77b296` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x1132, 4)` | Indirect effect: value implicitly modified thro... |
| 38035 | `0x77b296` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x1132, 4)` | Indirect effect: value implicitly modified thro... |
| 38036 | `0x77b296` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x1132, 4)` | Indirect effect: value implicitly modified thro... |
| 38037 | `0x77b296` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x1132, 4)` | Indirect effect: value implicitly modified thro... |
| 38038 | `0x77b296` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x1132, 4)` | Indirect effect: value implicitly modified thro... |
| 38039 | `0x77b296` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x1132, 4)` | Indirect effect: value implicitly modified thro... |
| 38040 | `0x77b296` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x1132, 4)` | Indirect effect: value implicitly modified thro... |
| 38041 | `0x77b296` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x1132, 4)` | Indirect effect: value implicitly modified thro... |
| 38042 | `0x77b296` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x1132, 4)` | Indirect effect: value implicitly modified thro... |
| 38043 | `0x77b296` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x1132, 4)` | Indirect effect: value implicitly modified thro... |
| 38044 | `0x77b296` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x1132, 4)` | Indirect effect: value implicitly modified thro... |
| 38045 | `0x77b296` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x1132, 4)` | Indirect effect: value implicitly modified thro... |
| 38046 | `0x77b296` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x1132, 4)` | Indirect effect: value implicitly modified thro... |
| 38047 | `0x77b296` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x1132, 4)` | Indirect effect: value implicitly modified thro... |
| 38048 | `0x77b296` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x1132, 4)` | Indirect effect: value implicitly modified thro... |
| 38049 | `0x77b296` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1132, 4)` | Indirect effect: value implicitly modified thro... |
| 38050 | `0x77b296` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x1132, 4)` | Indirect effect: value implicitly modified thro... |
| 38051 | `0x77b296` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1132, 4)` | Indirect effect: value implicitly modified thro... |
| 38052 | `0x77b296` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x1132, 4)` | Indirect effect: value implicitly modified thro... |
| 38053 | `0x77b296` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x1132, 4)` | Indirect effect: value implicitly modified thro... |
| 38054 | `0x77b296` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x1132, 4)` | Indirect effect: value implicitly modified thro... |
| 38055 | `0x77b296` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x1132, 4)` | Indirect effect: value implicitly modified thro... |
| 38056 | `0x77b296` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x1132, 4)` | Indirect effect: value implicitly modified thro... |
| 38057 | `0x77b296` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x1132, 4)` | Indirect effect: value implicitly modified thro... |
| 38058 | `0x77b296` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x1132, 4)` | Indirect effect: value implicitly modified thro... |
| 38059 | `0x77b296` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x1132, 4)` | Indirect effect: value implicitly modified thro... |
| 38060 | `0x77b296` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x1132, 4)` | Indirect effect: value implicitly modified thro... |
| 38061 | `0x77b296` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x1132, 4)` | Indirect effect: value implicitly modified thro... |
| 38062 | `0x77b296` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x1132, 4)` | Indirect effect: value implicitly modified thro... |
| 38063 | `0x77b296` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x1132, 4)` | Indirect effect: value implicitly modified thro... |
| 38064 | `0x77b296` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x1132, 4)` | Indirect effect: value implicitly modified thro... |
| 38065 | `0x77b296` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x1132, 4)` | Indirect effect: value implicitly modified thro... |
| 38066 | `0x77b296` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x1132, 4)` | Indirect effect: value implicitly modified thro... |
| 38067 | `0x77b296` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1132, 4)` | Indirect effect: value implicitly modified thro... |
| 38068 | `0x77b296` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x1132, 4)` | Indirect effect: value implicitly modified thro... |
| 38069 | `0x77b296` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x1132, 4)` | Indirect effect: value implicitly modified thro... |
| 38070 | `0x77b296` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x1132, 4)` | Indirect effect: value implicitly modified thro... |
| 38071 | `0x77b296` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x1132, 4)` | Indirect effect: value implicitly modified thro... |
| 38072 | `0x77b296` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x1132, 4)` | Indirect effect: value implicitly modified thro... |
| 38073 | `0x77b296` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x1132, 4)` | Indirect effect: value implicitly modified thro... |
| 38074 | `0x77b296` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x1132, 4)` | Indirect effect: value implicitly modified thro... |
| 38075 | `0x77b296` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1132, 4)` | Indirect effect: value implicitly modified thro... |
| 38076 | `0x77b296` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x1132, 4)` | Indirect effect: value implicitly modified thro... |
| 38077 | `0x77b296` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x1132, 4)` | Indirect effect: value implicitly modified thro... |
| 38078 | `0x77b296` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x1132, 4)` | Indirect effect: value implicitly modified thro... |
| 38079 | `0x77b296` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x1132, 4)` | Indirect effect: value implicitly modified thro... |
| 38080 | `0x77b296` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x1132, 4)` | Indirect effect: value implicitly modified thro... |
| 38081 | `0x77b296` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x1132, 4)` | Indirect effect: value implicitly modified thro... |

---

[Next part →](pcode_42.md)