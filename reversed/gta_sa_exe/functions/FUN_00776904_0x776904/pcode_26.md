_Part 26 of 46_ | [Previous part](pcode_25.md) | [Next part](pcode_27.md)

---

| 23128 | `0x779859` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x32a0, 4)` | Indirect effect: value implicitly modified thro... |
| 23129 | `0x779859` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 23130 | `0x779859` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x32a0, 4)` | Indirect effect: value implicitly modified thro... |
| 23131 | `0x779859` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 23132 | `0x779859` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x32a0, 4)` | Indirect effect: value implicitly modified thro... |
| 23133 | `0x779859` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 23134 | `0x779859` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x32a0, 4)` | Indirect effect: value implicitly modified thro... |
| 23135 | `0x779859` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 23136 | `0x779859` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x32a0, 4)` | Indirect effect: value implicitly modified thro... |
| 23137 | `0x779859` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 23138 | `0x779859` | **PTRSUB** | `(unique, 0x100051f4, 4)` | `(register, 0x10, 4), (const, 0xffffffdc, 4)` | Pointer subtraction or struct field offset access |
| 23139 | `0x779859` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x100051f4, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 23140 | `0x77985d` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 23141 | `0x77985e` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x100076ae, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 23142 | `0x77985e` | **CAST** | `(unique, 0x100076ae, 4)` | `(stack, 0xfffffffffffffff0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 23143 | `0x779860` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x0, 4), (const, 0x5, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 23144 | `0x779863` | **CBRANCH** | `` | `(ram, 0x779859, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 23145 | `0x779865` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 23146 | `0x779869` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 23147 | `0x77986d` | **CBRANCH** | `` | `(ram, 0x77753a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 23148 | `0x779876` | **COPY** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 23149 | `0x779879` | **COPY** | `(stack, 0x8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 23150 | `0x779879` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (stack, 0xfffffffffffffea...` | SSA phi-node: merge values from multiple contro... |
| 23151 | `0x779879` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (stack, 0xfffffffffffffea...` | SSA phi-node: merge values from multiple contro... |
| 23152 | `0x779879` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 23153 | `0x779879` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 23154 | `0x779879` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 23155 | `0x779879` | **MULTIEQUAL** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 23156 | `0x779879` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 23157 | `0x779879` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 23158 | `0x779879` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 23159 | `0x779879` | **MULTIEQUAL** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 23160 | `0x779879` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 23161 | `0x779879` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 23162 | `0x779879` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 23163 | `0x779879` | **MULTIEQUAL** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 23164 | `0x779879` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 23165 | `0x779879` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 23166 | `0x779879` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 23167 | `0x779879` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 23168 | `0x779879` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 23169 | `0x779879` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 23170 | `0x779879` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 23171 | `0x779879` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 23172 | `0x779879` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 23173 | `0x779879` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 23174 | `0x779879` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 23175 | `0x779879` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 23176 | `0x779879` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 23177 | `0x779879` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 23178 | `0x779879` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 23179 | `0x779879` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 23180 | `0x779879` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 23181 | `0x779879` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 23182 | `0x779879` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 23183 | `0x779879` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 23184 | `0x779879` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 23185 | `0x779879` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 23186 | `0x779879` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 23187 | `0x779879` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 23188 | `0x779879` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 23189 | `0x779879` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 23190 | `0x779879` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 23191 | `0x779879` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 23192 | `0x779879` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 23193 | `0x779879` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 23194 | `0x779879` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 23195 | `0x779879` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 23196 | `0x779879` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 23197 | `0x779879` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 23198 | `0x779879` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 23199 | `0x779879` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 23200 | `0x779879` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 23201 | `0x779879` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 23202 | `0x779879` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 23203 | `0x779879` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 23204 | `0x779879` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 23205 | `0x779879` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 23206 | `0x779879` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 23207 | `0x779879` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 23208 | `0x779879` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 23209 | `0x779879` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 23210 | `0x779879` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 23211 | `0x779879` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 23212 | `0x779879` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 23213 | `0x779879` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 23214 | `0x779879` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 23215 | `0x779879` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 23216 | `0x779879` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(register, 0x0, 4), (stack, 0xfffffffffffffff4, 4)` | SSA phi-node: merge values from multiple contro... |
| 23217 | `0x779879` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 23218 | `0x77987d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 23219 | `0x779881` | **CBRANCH** | `` | `(ram, 0x779988, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 23220 | `0x779887` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 23221 | `0x779887` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 23222 | `0x779887` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (stack, 0xfffffffffffffea...` | SSA phi-node: merge values from multiple contro... |
| 23223 | `0x779887` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (stack, 0xfffffffffffffea...` | SSA phi-node: merge values from multiple contro... |
| 23224 | `0x779887` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 23225 | `0x779887` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 23226 | `0x779887` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 23227 | `0x779887` | **MULTIEQUAL** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 23228 | `0x779887` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 23229 | `0x779887` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 23230 | `0x779887` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 23231 | `0x779887` | **MULTIEQUAL** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 23232 | `0x779887` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 23233 | `0x779887` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 23234 | `0x779887` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 23235 | `0x779887` | **MULTIEQUAL** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 23236 | `0x779887` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 23237 | `0x779887` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 23238 | `0x779887` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 23239 | `0x779887` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 23240 | `0x779887` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 23241 | `0x779887` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 23242 | `0x779887` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 23243 | `0x779887` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 23244 | `0x779887` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 23245 | `0x779887` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 23246 | `0x779887` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 23247 | `0x779887` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 23248 | `0x779887` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 23249 | `0x779887` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 23250 | `0x779887` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 23251 | `0x779887` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 23252 | `0x779887` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 23253 | `0x779887` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 23254 | `0x779887` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 23255 | `0x779887` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 23256 | `0x779887` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 23257 | `0x779887` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 23258 | `0x779887` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 23259 | `0x779887` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 23260 | `0x779887` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 23261 | `0x779887` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 23262 | `0x779887` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 23263 | `0x779887` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 23264 | `0x779887` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 23265 | `0x779887` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 23266 | `0x779887` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 23267 | `0x779887` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 23268 | `0x779887` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 23269 | `0x779887` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 23270 | `0x779887` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 23271 | `0x779887` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 23272 | `0x779887` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 23273 | `0x779887` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 23274 | `0x779887` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 23275 | `0x779887` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 23276 | `0x779887` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 23277 | `0x779887` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 23278 | `0x779887` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 23279 | `0x779887` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 23280 | `0x779887` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 23281 | `0x779887` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 23282 | `0x779887` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 23283 | `0x779887` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 23284 | `0x779887` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 23285 | `0x779887` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 23286 | `0x779887` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 23287 | `0x779887` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 23288 | `0x779887` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 23289 | `0x779887` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 23290 | `0x77988b` | **CBRANCH** | `` | `(ram, 0x7798d0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 23291 | `0x77989b` | **INT_MULT** | `(register, 0x4, 4)` | `(unique, 0x100076b2, 4), (unique, 0x100076b6, 4)` | Integer multiplication |
| 23292 | `0x77989b` | **CAST** | `(unique, 0x100076b2, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 23293 | `0x77989b` | **CAST** | `(unique, 0x100076b6, 4)` | `(stack, 0xffffffffffffffbc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 23294 | `0x77989f` | **INT_ADD** | `(unique, 0x100076be, 4)` | `(register, 0x4, 4), (unique, 0x100076ba, 4)` | Integer addition |
| 23295 | `0x77989f` | **CAST** | `(unique, 0x100076ba, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Type cast without changing bit representation |
| 23296 | `0x77989f` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x100076be, 4)` | Type cast without changing bit representation |
| | | | | | |
| 23297 | `0x7798a2` | **INT_MULT** | `(unique, 0x100076c6, 4)` | `(unique, 0x100076c2, 4), (const, 0x4, 4)` | Integer multiplication |
| 23298 | `0x7798a2` | **CAST** | `(unique, 0x100076c2, 4)` | `(stack, 0xffffffffffffffc4, 4)` | Type cast without changing bit representation |
| 23299 | `0x7798a2` | **CAST** | `(register, 0x18, 4)` | `(unique, 0x100076c6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 23300 | `0x7798ab` | **PTRADD** | `(unique, 0x6c00, 4)` | `(stack, 0xffffffffffffffac, 4), (unique, 0x100076ca, 4), ...` | Pointer arithmetic with element-size scaling |
| 23301 | `0x7798ab` | **CAST** | `(unique, 0x100076ca, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 23302 | `0x7798b1` | **PTRADD** | `(unique, 0x6c00, 4)` | `(stack, 0xffffffffffffffb0, 4), (register, 0x4, 4), (cons...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 23303 | `0x7798b7` | **INT_SUB** | `(register, 0x18, 4)` | `(unique, 0x100076ce, 4), (unique, 0x100076d2, 4)` | Integer subtraction |
| 23304 | `0x7798b7` | **CAST** | `(unique, 0x100076ce, 4)` | `(stack, 0xffffffffffffffdc, 4)` | Type cast without changing bit representation |
| 23305 | `0x7798b7` | **CAST** | `(unique, 0x100076d2, 4)` | `(stack, 0xffffffffffffffe0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 23306 | `0x7798b9` | **COPY** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xfffffffffffffff0, 4)` | Direct copy/assignment of a value |
| 23307 | `0x7798b9` | **COPY** | `(unique, 0x1000624a, 4)` | `(unique, 0x100076d6, 4)` | Direct copy/assignment of a value |
| 23308 | `0x7798b9` | **CAST** | `(unique, 0x100076d6, 4)` | `(stack, 0xffffffffffffffe0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 23309 | `0x7798bc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 23310 | `0x7798bc` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6c00, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 23311 | `0x7798bc` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x1000624a, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 23312 | `0x7798bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 23313 | `0x7798be` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x100076da, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 23314 | `0x7798be` | **CAST** | `(unique, 0x100076da, 4)` | `(stack, 0xffffffffffffffc4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 23315 | `0x7798c1` | **INT_ADD** | `(unique, 0x100076e2, 4)` | `(register, 0x18, 4), (unique, 0x100076de, 4)` | Integer addition |
| 23316 | `0x7798c1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 23317 | `0x7798c1` | **CAST** | `(unique, 0x100076de, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| 23318 | `0x7798c1` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100076e2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 23319 | `0x7798c4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| | | | | | |
| 23320 | `0x7798c6` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x8, 4), (unique, 0x17200, 4)` | Store value to memory address |
| | | | | | |
| 23321 | `0x7798c8` | **PTRADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 23322 | `0x7798cb` | **INT_ADD** | `(unique, 0x100076ea, 4)` | `(unique, 0x100076e6, 4), (const, 0xffffffff, 4)` | Integer addition |
| 23323 | `0x7798cb` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xa300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 23324 | `0x7798cb` | **CAST** | `(unique, 0x100076e6, 4)` | `(stack, 0xffffffffffffffc8, 4)` | Type cast without changing bit representation |
| 23325 | `0x7798cb` | **CAST** | `(unique, 0xa300, 4)` | `(unique, 0x100076ea, 4)` | Type cast without changing bit representation |
| | | | | | |
| 23326 | `0x7798ce` | **CBRANCH** | `` | `(ram, 0x7798bc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 23327 | `0x7798d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 23328 | `0x7798d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 23329 | `0x7798d8` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x773063, 8), (stack, 0xffffffffffffffe8, 4), (stac...` | Direct function call |
| 23330 | `0x7798d8` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x33b0, 4)` | Indirect effect: value implicitly modified thro... |
| 23331 | `0x7798d8` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x33b0, 4)` | Indirect effect: value implicitly modified thro... |
| 23332 | `0x7798d8` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x33b0, 4)` | Indirect effect: value implicitly modified thro... |
| 23333 | `0x7798d8` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x33b0, 4)` | Indirect effect: value implicitly modified thro... |
| 23334 | `0x7798d8` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x33b0, 4)` | Indirect effect: value implicitly modified thro... |
| 23335 | `0x7798d8` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x33b0, 4)` | Indirect effect: value implicitly modified thro... |
| 23336 | `0x7798d8` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x33b0, 4)` | Indirect effect: value implicitly modified thro... |
| 23337 | `0x7798d8` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x33b0, 4)` | Indirect effect: value implicitly modified thro... |
| 23338 | `0x7798d8` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x33b0, 4)` | Indirect effect: value implicitly modified thro... |
| 23339 | `0x7798d8` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x33b0, 4)` | Indirect effect: value implicitly modified thro... |
| 23340 | `0x7798d8` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x33b0, 4)` | Indirect effect: value implicitly modified thro... |
| 23341 | `0x7798d8` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x33b0, 4)` | Indirect effect: value implicitly modified thro... |
| 23342 | `0x7798d8` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x33b0, 4)` | Indirect effect: value implicitly modified thro... |
| 23343 | `0x7798d8` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x33b0, 4)` | Indirect effect: value implicitly modified thro... |
| 23344 | `0x7798d8` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x33b0, 4)` | Indirect effect: value implicitly modified thro... |
| 23345 | `0x7798d8` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x33b0, 4)` | Indirect effect: value implicitly modified thro... |
| 23346 | `0x7798d8` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x33b0, 4)` | Indirect effect: value implicitly modified thro... |
| 23347 | `0x7798d8` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x33b0, 4)` | Indirect effect: value implicitly modified thro... |
| 23348 | `0x7798d8` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x33b0, 4)` | Indirect effect: value implicitly modified thro... |
| 23349 | `0x7798d8` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x33b0, 4)` | Indirect effect: value implicitly modified thro... |
| 23350 | `0x7798d8` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x33b0, 4)` | Indirect effect: value implicitly modified thro... |
| 23351 | `0x7798d8` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x33b0, 4)` | Indirect effect: value implicitly modified thro... |
| 23352 | `0x7798d8` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x33b0, 4)` | Indirect effect: value implicitly modified thro... |
| 23353 | `0x7798d8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x33b0, 4)` | Indirect effect: value implicitly modified thro... |
| 23354 | `0x7798d8` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x33b0, 4)` | Indirect effect: value implicitly modified thro... |
| 23355 | `0x7798d8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x33b0, 4)` | Indirect effect: value implicitly modified thro... |
| 23356 | `0x7798d8` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x33b0, 4)` | Indirect effect: value implicitly modified thro... |
| 23357 | `0x7798d8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x33b0, 4)` | Indirect effect: value implicitly modified thro... |
| 23358 | `0x7798d8` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x33b0, 4)` | Indirect effect: value implicitly modified thro... |
| 23359 | `0x7798d8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x33b0, 4)` | Indirect effect: value implicitly modified thro... |
| 23360 | `0x7798d8` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x33b0, 4)` | Indirect effect: value implicitly modified thro... |
| 23361 | `0x7798d8` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x33b0, 4)` | Indirect effect: value implicitly modified thro... |
| 23362 | `0x7798d8` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x33b0, 4)` | Indirect effect: value implicitly modified thro... |
| 23363 | `0x7798d8` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x33b0, 4)` | Indirect effect: value implicitly modified thro... |
| 23364 | `0x7798d8` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x33b0, 4)` | Indirect effect: value implicitly modified thro... |
| 23365 | `0x7798d8` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x33b0, 4)` | Indirect effect: value implicitly modified thro... |
| 23366 | `0x7798d8` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x33b0, 4)` | Indirect effect: value implicitly modified thro... |
| 23367 | `0x7798d8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x33b0, 4)` | Indirect effect: value implicitly modified thro... |
| 23368 | `0x7798d8` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x33b0, 4)` | Indirect effect: value implicitly modified thro... |
| 23369 | `0x7798d8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x33b0, 4)` | Indirect effect: value implicitly modified thro... |
| 23370 | `0x7798d8` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x33b0, 4)` | Indirect effect: value implicitly modified thro... |
| 23371 | `0x7798d8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x33b0, 4)` | Indirect effect: value implicitly modified thro... |
| 23372 | `0x7798d8` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x33b0, 4)` | Indirect effect: value implicitly modified thro... |
| 23373 | `0x7798d8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x33b0, 4)` | Indirect effect: value implicitly modified thro... |
| 23374 | `0x7798d8` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x33b0, 4)` | Indirect effect: value implicitly modified thro... |
| 23375 | `0x7798d8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x33b0, 4)` | Indirect effect: value implicitly modified thro... |
| 23376 | `0x7798d8` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x33b0, 4)` | Indirect effect: value implicitly modified thro... |
| 23377 | `0x7798d8` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x33b0, 4)` | Indirect effect: value implicitly modified thro... |
| 23378 | `0x7798d8` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x33b0, 4)` | Indirect effect: value implicitly modified thro... |
| 23379 | `0x7798d8` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x33b0, 4)` | Indirect effect: value implicitly modified thro... |
| 23380 | `0x7798d8` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x33b0, 4)` | Indirect effect: value implicitly modified thro... |
| 23381 | `0x7798d8` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x33b0, 4)` | Indirect effect: value implicitly modified thro... |
| 23382 | `0x7798d8` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x33b0, 4)` | Indirect effect: value implicitly modified thro... |
| 23383 | `0x7798d8` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x33b0, 4)` | Indirect effect: value implicitly modified thro... |
| 23384 | `0x7798d8` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x33b0, 4)` | Indirect effect: value implicitly modified thro... |
| 23385 | `0x7798d8` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x33b0, 4)` | Indirect effect: value implicitly modified thro... |
| 23386 | `0x7798d8` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x33b0, 4)` | Indirect effect: value implicitly modified thro... |
| 23387 | `0x7798d8` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x33b0, 4)` | Indirect effect: value implicitly modified thro... |
| 23388 | `0x7798d8` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x33b0, 4)` | Indirect effect: value implicitly modified thro... |
| 23389 | `0x7798d8` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x33b0, 4)` | Indirect effect: value implicitly modified thro... |
| 23390 | `0x7798d8` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x33b0, 4)` | Indirect effect: value implicitly modified thro... |
| 23391 | `0x7798d8` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x33b0, 4)` | Indirect effect: value implicitly modified thro... |
| 23392 | `0x7798d8` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x33b0, 4)` | Indirect effect: value implicitly modified thro... |
| 23393 | `0x7798d8` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x33b0, 4)` | Indirect effect: value implicitly modified thro... |
| 23394 | `0x7798d8` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x33b0, 4)` | Indirect effect: value implicitly modified thro... |
| 23395 | `0x7798d8` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x33b0, 4)` | Indirect effect: value implicitly modified thro... |
| 23396 | `0x7798d8` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x33b0, 4)` | Indirect effect: value implicitly modified thro... |
| 23397 | `0x7798d8` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x33b0, 4)` | Indirect effect: value implicitly modified thro... |
| 23398 | `0x7798d8` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x33b0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 23399 | `0x7798df` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 23400 | `0x7798e1` | **CBRANCH** | `` | `(ram, 0x77bc80, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| 23401 | `0x7798e1` | **COPY** | `(unique, 0x10006822, 4)` | `(stack, 0xffffffffffffffa8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 23402 | `0x7798ef` | **INT_AND** | `(register, 0x1c, 4)` | `(unique, 0x100076ee, 4), (const, 0xffffff, 4)` | Bitwise AND |
| 23403 | `0x7798ef` | **CAST** | `(unique, 0x100076ee, 4)` | `(stack, 0xfffffffffffffff0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 23404 | `0x7798fd` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x1c, 4), (const, 0x25000000, 4)` | Bitwise OR |
| | | | | | |
| 23405 | `0x779908` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x773e3b, 8), (stack, 0x4, 4), (register, 0x0, 4), ...` | Direct function call |
| 23406 | `0x779908` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x33f0, 4)` | Indirect effect: value implicitly modified thro... |
| 23407 | `0x779908` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x33f0, 4)` | Indirect effect: value implicitly modified thro... |
| 23408 | `0x779908` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x33f0, 4)` | Indirect effect: value implicitly modified thro... |
| 23409 | `0x779908` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x33f0, 4)` | Indirect effect: value implicitly modified thro... |
| 23410 | `0x779908` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x33f0, 4)` | Indirect effect: value implicitly modified thro... |
| 23411 | `0x779908` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x33f0, 4)` | Indirect effect: value implicitly modified thro... |
| 23412 | `0x779908` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x33f0, 4)` | Indirect effect: value implicitly modified thro... |
| 23413 | `0x779908` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x33f0, 4)` | Indirect effect: value implicitly modified thro... |
| 23414 | `0x779908` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x33f0, 4)` | Indirect effect: value implicitly modified thro... |
| 23415 | `0x779908` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x33f0, 4)` | Indirect effect: value implicitly modified thro... |
| 23416 | `0x779908` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x33f0, 4)` | Indirect effect: value implicitly modified thro... |
| 23417 | `0x779908` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x33f0, 4)` | Indirect effect: value implicitly modified thro... |
| 23418 | `0x779908` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x33f0, 4)` | Indirect effect: value implicitly modified thro... |
| 23419 | `0x779908` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x33f0, 4)` | Indirect effect: value implicitly modified thro... |
| 23420 | `0x779908` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x33f0, 4)` | Indirect effect: value implicitly modified thro... |
| 23421 | `0x779908` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x33f0, 4)` | Indirect effect: value implicitly modified thro... |
| 23422 | `0x779908` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x33f0, 4)` | Indirect effect: value implicitly modified thro... |
| 23423 | `0x779908` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x33f0, 4)` | Indirect effect: value implicitly modified thro... |
| 23424 | `0x779908` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x33f0, 4)` | Indirect effect: value implicitly modified thro... |
| 23425 | `0x779908` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x33f0, 4)` | Indirect effect: value implicitly modified thro... |
| 23426 | `0x779908` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x33f0, 4)` | Indirect effect: value implicitly modified thro... |
| 23427 | `0x779908` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x33f0, 4)` | Indirect effect: value implicitly modified thro... |
| 23428 | `0x779908` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x33f0, 4)` | Indirect effect: value implicitly modified thro... |
| 23429 | `0x779908` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x33f0, 4)` | Indirect effect: value implicitly modified thro... |
| 23430 | `0x779908` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x33f0, 4)` | Indirect effect: value implicitly modified thro... |
| 23431 | `0x779908` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x33f0, 4)` | Indirect effect: value implicitly modified thro... |
| 23432 | `0x779908` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x33f0, 4)` | Indirect effect: value implicitly modified thro... |
| 23433 | `0x779908` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x33f0, 4)` | Indirect effect: value implicitly modified thro... |
| 23434 | `0x779908` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x33f0, 4)` | Indirect effect: value implicitly modified thro... |
| 23435 | `0x779908` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x33f0, 4)` | Indirect effect: value implicitly modified thro... |
| 23436 | `0x779908` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x33f0, 4)` | Indirect effect: value implicitly modified thro... |
| 23437 | `0x779908` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x33f0, 4)` | Indirect effect: value implicitly modified thro... |
| 23438 | `0x779908` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x33f0, 4)` | Indirect effect: value implicitly modified thro... |
| 23439 | `0x779908` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x33f0, 4)` | Indirect effect: value implicitly modified thro... |
| 23440 | `0x779908` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x33f0, 4)` | Indirect effect: value implicitly modified thro... |
| 23441 | `0x779908` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x33f0, 4)` | Indirect effect: value implicitly modified thro... |
| 23442 | `0x779908` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x33f0, 4)` | Indirect effect: value implicitly modified thro... |
| 23443 | `0x779908` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x33f0, 4)` | Indirect effect: value implicitly modified thro... |
| 23444 | `0x779908` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x33f0, 4)` | Indirect effect: value implicitly modified thro... |
| 23445 | `0x779908` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x33f0, 4)` | Indirect effect: value implicitly modified thro... |
| 23446 | `0x779908` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x33f0, 4)` | Indirect effect: value implicitly modified thro... |
| 23447 | `0x779908` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x33f0, 4)` | Indirect effect: value implicitly modified thro... |
| 23448 | `0x779908` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x33f0, 4)` | Indirect effect: value implicitly modified thro... |
| 23449 | `0x779908` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x33f0, 4)` | Indirect effect: value implicitly modified thro... |
| 23450 | `0x779908` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x33f0, 4)` | Indirect effect: value implicitly modified thro... |
| 23451 | `0x779908` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x33f0, 4)` | Indirect effect: value implicitly modified thro... |
| 23452 | `0x779908` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x33f0, 4)` | Indirect effect: value implicitly modified thro... |
| 23453 | `0x779908` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x33f0, 4)` | Indirect effect: value implicitly modified thro... |
| 23454 | `0x779908` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x33f0, 4)` | Indirect effect: value implicitly modified thro... |
| 23455 | `0x779908` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x33f0, 4)` | Indirect effect: value implicitly modified thro... |
| 23456 | `0x779908` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x33f0, 4)` | Indirect effect: value implicitly modified thro... |
| 23457 | `0x779908` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x33f0, 4)` | Indirect effect: value implicitly modified thro... |
| 23458 | `0x779908` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x33f0, 4)` | Indirect effect: value implicitly modified thro... |
| 23459 | `0x779908` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x33f0, 4)` | Indirect effect: value implicitly modified thro... |
| 23460 | `0x779908` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x33f0, 4)` | Indirect effect: value implicitly modified thro... |
| 23461 | `0x779908` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x33f0, 4)` | Indirect effect: value implicitly modified thro... |
| 23462 | `0x779908` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x33f0, 4)` | Indirect effect: value implicitly modified thro... |
| 23463 | `0x779908` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x33f0, 4)` | Indirect effect: value implicitly modified thro... |
| 23464 | `0x779908` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x33f0, 4)` | Indirect effect: value implicitly modified thro... |
| 23465 | `0x779908` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x33f0, 4)` | Indirect effect: value implicitly modified thro... |
| 23466 | `0x779908` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x33f0, 4)` | Indirect effect: value implicitly modified thro... |
| 23467 | `0x779908` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x33f0, 4)` | Indirect effect: value implicitly modified thro... |
| 23468 | `0x779908` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x33f0, 4)` | Indirect effect: value implicitly modified thro... |
| 23469 | `0x779908` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x33f0, 4)` | Indirect effect: value implicitly modified thro... |
| 23470 | `0x779908` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x33f0, 4)` | Indirect effect: value implicitly modified thro... |
| 23471 | `0x779908` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x33f0, 4)` | Indirect effect: value implicitly modified thro... |
| 23472 | `0x779908` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x33f0, 4)` | Indirect effect: value implicitly modified thro... |
| 23473 | `0x779908` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x33f0, 4)` | Indirect effect: value implicitly modified thro... |
| 23474 | `0x779908` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x33f0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 23475 | `0x77990f` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 23476 | `0x779911` | **CBRANCH** | `` | `(ram, 0x77bc80, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| 23477 | `0x779911` | **COPY** | `(unique, 0x10006826, 4)` | `(stack, 0xffffffffffffffa8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 23478 | `0x779917` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 23479 | `0x77991b` | **CBRANCH** | `` | `(ram, 0x779922, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 23480 | `0x77991b` | **COPY** | `(unique, 0x10006296, 4)` | `(stack, 0xffffffffffffffe8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 23481 | `0x77992a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x773063, 8), (stack, 0xffffffffffffffec, 4), (stac...` | Direct function call |
| 23482 | `0x77992a` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x3552, 4)` | Indirect effect: value implicitly modified thro... |
| 23483 | `0x77992a` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x3552, 4)` | Indirect effect: value implicitly modified thro... |
| 23484 | `0x77992a` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x3552, 4)` | Indirect effect: value implicitly modified thro... |
| 23485 | `0x77992a` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x3552, 4)` | Indirect effect: value implicitly modified thro... |
| 23486 | `0x77992a` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x3552, 4)` | Indirect effect: value implicitly modified thro... |
| 23487 | `0x77992a` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x3552, 4)` | Indirect effect: value implicitly modified thro... |
| 23488 | `0x77992a` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x3552, 4)` | Indirect effect: value implicitly modified thro... |
| 23489 | `0x77992a` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x3552, 4)` | Indirect effect: value implicitly modified thro... |
| 23490 | `0x77992a` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x3552, 4)` | Indirect effect: value implicitly modified thro... |
| 23491 | `0x77992a` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x3552, 4)` | Indirect effect: value implicitly modified thro... |
| 23492 | `0x77992a` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x3552, 4)` | Indirect effect: value implicitly modified thro... |
| 23493 | `0x77992a` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x3552, 4)` | Indirect effect: value implicitly modified thro... |
| 23494 | `0x77992a` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x3552, 4)` | Indirect effect: value implicitly modified thro... |
| 23495 | `0x77992a` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x3552, 4)` | Indirect effect: value implicitly modified thro... |
| 23496 | `0x77992a` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x3552, 4)` | Indirect effect: value implicitly modified thro... |
| 23497 | `0x77992a` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x3552, 4)` | Indirect effect: value implicitly modified thro... |
| 23498 | `0x77992a` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x3552, 4)` | Indirect effect: value implicitly modified thro... |
| 23499 | `0x77992a` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x3552, 4)` | Indirect effect: value implicitly modified thro... |
| 23500 | `0x77992a` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x3552, 4)` | Indirect effect: value implicitly modified thro... |
| 23501 | `0x77992a` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x3552, 4)` | Indirect effect: value implicitly modified thro... |
| 23502 | `0x77992a` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x3552, 4)` | Indirect effect: value implicitly modified thro... |
| 23503 | `0x77992a` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x3552, 4)` | Indirect effect: value implicitly modified thro... |
| 23504 | `0x77992a` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x3552, 4)` | Indirect effect: value implicitly modified thro... |
| 23505 | `0x77992a` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x3552, 4)` | Indirect effect: value implicitly modified thro... |
| 23506 | `0x77992a` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x3552, 4)` | Indirect effect: value implicitly modified thro... |
| 23507 | `0x77992a` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x3552, 4)` | Indirect effect: value implicitly modified thro... |
| 23508 | `0x77992a` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x3552, 4)` | Indirect effect: value implicitly modified thro... |
| 23509 | `0x77992a` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x3552, 4)` | Indirect effect: value implicitly modified thro... |
| 23510 | `0x77992a` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x3552, 4)` | Indirect effect: value implicitly modified thro... |
| 23511 | `0x77992a` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x3552, 4)` | Indirect effect: value implicitly modified thro... |
| 23512 | `0x77992a` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x3552, 4)` | Indirect effect: value implicitly modified thro... |
| 23513 | `0x77992a` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x3552, 4)` | Indirect effect: value implicitly modified thro... |
| 23514 | `0x77992a` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x3552, 4)` | Indirect effect: value implicitly modified thro... |
| 23515 | `0x77992a` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x3552, 4)` | Indirect effect: value implicitly modified thro... |
| 23516 | `0x77992a` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x3552, 4)` | Indirect effect: value implicitly modified thro... |
| 23517 | `0x77992a` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x3552, 4)` | Indirect effect: value implicitly modified thro... |
| 23518 | `0x77992a` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x3552, 4)` | Indirect effect: value implicitly modified thro... |
| 23519 | `0x77992a` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x3552, 4)` | Indirect effect: value implicitly modified thro... |
| 23520 | `0x77992a` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x3552, 4)` | Indirect effect: value implicitly modified thro... |
| 23521 | `0x77992a` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x3552, 4)` | Indirect effect: value implicitly modified thro... |
| 23522 | `0x77992a` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x3552, 4)` | Indirect effect: value implicitly modified thro... |
| 23523 | `0x77992a` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x3552, 4)` | Indirect effect: value implicitly modified thro... |
| 23524 | `0x77992a` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x3552, 4)` | Indirect effect: value implicitly modified thro... |
| 23525 | `0x77992a` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x3552, 4)` | Indirect effect: value implicitly modified thro... |
| 23526 | `0x77992a` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x3552, 4)` | Indirect effect: value implicitly modified thro... |
| 23527 | `0x77992a` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x3552, 4)` | Indirect effect: value implicitly modified thro... |
| 23528 | `0x77992a` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x3552, 4)` | Indirect effect: value implicitly modified thro... |
| 23529 | `0x77992a` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x3552, 4)` | Indirect effect: value implicitly modified thro... |
| 23530 | `0x77992a` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x3552, 4)` | Indirect effect: value implicitly modified thro... |
| 23531 | `0x77992a` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x3552, 4)` | Indirect effect: value implicitly modified thro... |
| 23532 | `0x77992a` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x3552, 4)` | Indirect effect: value implicitly modified thro... |
| 23533 | `0x77992a` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x3552, 4)` | Indirect effect: value implicitly modified thro... |
| 23534 | `0x77992a` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x3552, 4)` | Indirect effect: value implicitly modified thro... |
| 23535 | `0x77992a` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x3552, 4)` | Indirect effect: value implicitly modified thro... |
| 23536 | `0x77992a` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x3552, 4)` | Indirect effect: value implicitly modified thro... |
| 23537 | `0x77992a` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x3552, 4)` | Indirect effect: value implicitly modified thro... |
| 23538 | `0x77992a` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x3552, 4)` | Indirect effect: value implicitly modified thro... |
| 23539 | `0x77992a` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x3552, 4)` | Indirect effect: value implicitly modified thro... |
| 23540 | `0x77992a` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x3552, 4)` | Indirect effect: value implicitly modified thro... |
| 23541 | `0x77992a` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x3552, 4)` | Indirect effect: value implicitly modified thro... |
| 23542 | `0x77992a` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x3552, 4)` | Indirect effect: value implicitly modified thro... |
| 23543 | `0x77992a` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x3552, 4)` | Indirect effect: value implicitly modified thro... |
| 23544 | `0x77992a` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x3552, 4)` | Indirect effect: value implicitly modified thro... |
| 23545 | `0x77992a` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x3552, 4)` | Indirect effect: value implicitly modified thro... |
| 23546 | `0x77992a` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x3552, 4)` | Indirect effect: value implicitly modified thro... |
| 23547 | `0x77992a` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x3552, 4)` | Indirect effect: value implicitly modified thro... |
| 23548 | `0x77992a` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x3552, 4)` | Indirect effect: value implicitly modified thro... |
| 23549 | `0x77992a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3552, 4)` | Indirect effect: value implicitly modified thro... |
| 23550 | `0x77992a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3552, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 23551 | `0x779931` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 23552 | `0x779933` | **CBRANCH** | `` | `(ram, 0x77bc80, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| 23553 | `0x779933` | **COPY** | `(unique, 0x1000682a, 4)` | `(stack, 0xffffffffffffffa8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 23554 | `0x77993e` | **INT_OR** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x24000000, 4)` | Bitwise OR |
| | | | | | |
| 23555 | `0x779950` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x773e3b, 8), (stack, 0x4, 4), (register, 0x1c, 4),...` | Direct function call |
| 23556 | `0x779950` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x3585, 4)` | Indirect effect: value implicitly modified thro... |
| 23557 | `0x779950` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x3585, 4)` | Indirect effect: value implicitly modified thro... |
| 23558 | `0x779950` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x3585, 4)` | Indirect effect: value implicitly modified thro... |
| 23559 | `0x779950` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x3585, 4)` | Indirect effect: value implicitly modified thro... |
| 23560 | `0x779950` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x3585, 4)` | Indirect effect: value implicitly modified thro... |
| 23561 | `0x779950` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x3585, 4)` | Indirect effect: value implicitly modified thro... |
| 23562 | `0x779950` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x3585, 4)` | Indirect effect: value implicitly modified thro... |
| 23563 | `0x779950` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x3585, 4)` | Indirect effect: value implicitly modified thro... |
| 23564 | `0x779950` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x3585, 4)` | Indirect effect: value implicitly modified thro... |
| 23565 | `0x779950` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x3585, 4)` | Indirect effect: value implicitly modified thro... |
| 23566 | `0x779950` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x3585, 4)` | Indirect effect: value implicitly modified thro... |
| 23567 | `0x779950` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x3585, 4)` | Indirect effect: value implicitly modified thro... |
| 23568 | `0x779950` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x3585, 4)` | Indirect effect: value implicitly modified thro... |
| 23569 | `0x779950` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x3585, 4)` | Indirect effect: value implicitly modified thro... |
| 23570 | `0x779950` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x3585, 4)` | Indirect effect: value implicitly modified thro... |
| 23571 | `0x779950` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x3585, 4)` | Indirect effect: value implicitly modified thro... |
| 23572 | `0x779950` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x3585, 4)` | Indirect effect: value implicitly modified thro... |
| 23573 | `0x779950` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x3585, 4)` | Indirect effect: value implicitly modified thro... |
| 23574 | `0x779950` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x3585, 4)` | Indirect effect: value implicitly modified thro... |
| 23575 | `0x779950` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x3585, 4)` | Indirect effect: value implicitly modified thro... |
| 23576 | `0x779950` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x3585, 4)` | Indirect effect: value implicitly modified thro... |
| 23577 | `0x779950` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x3585, 4)` | Indirect effect: value implicitly modified thro... |
| 23578 | `0x779950` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x3585, 4)` | Indirect effect: value implicitly modified thro... |
| 23579 | `0x779950` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x3585, 4)` | Indirect effect: value implicitly modified thro... |
| 23580 | `0x779950` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x3585, 4)` | Indirect effect: value implicitly modified thro... |
| 23581 | `0x779950` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x3585, 4)` | Indirect effect: value implicitly modified thro... |
| 23582 | `0x779950` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x3585, 4)` | Indirect effect: value implicitly modified thro... |
| 23583 | `0x779950` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x3585, 4)` | Indirect effect: value implicitly modified thro... |
| 23584 | `0x779950` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x3585, 4)` | Indirect effect: value implicitly modified thro... |
| 23585 | `0x779950` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x3585, 4)` | Indirect effect: value implicitly modified thro... |
| 23586 | `0x779950` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x3585, 4)` | Indirect effect: value implicitly modified thro... |
| 23587 | `0x779950` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x3585, 4)` | Indirect effect: value implicitly modified thro... |
| 23588 | `0x779950` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x3585, 4)` | Indirect effect: value implicitly modified thro... |
| 23589 | `0x779950` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x3585, 4)` | Indirect effect: value implicitly modified thro... |
| 23590 | `0x779950` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x3585, 4)` | Indirect effect: value implicitly modified thro... |
| 23591 | `0x779950` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x3585, 4)` | Indirect effect: value implicitly modified thro... |
| 23592 | `0x779950` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x3585, 4)` | Indirect effect: value implicitly modified thro... |
| 23593 | `0x779950` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x3585, 4)` | Indirect effect: value implicitly modified thro... |
| 23594 | `0x779950` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x3585, 4)` | Indirect effect: value implicitly modified thro... |
| 23595 | `0x779950` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x3585, 4)` | Indirect effect: value implicitly modified thro... |
| 23596 | `0x779950` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x3585, 4)` | Indirect effect: value implicitly modified thro... |
| 23597 | `0x779950` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x3585, 4)` | Indirect effect: value implicitly modified thro... |
| 23598 | `0x779950` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x3585, 4)` | Indirect effect: value implicitly modified thro... |
| 23599 | `0x779950` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x3585, 4)` | Indirect effect: value implicitly modified thro... |
| 23600 | `0x779950` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x3585, 4)` | Indirect effect: value implicitly modified thro... |
| 23601 | `0x779950` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x3585, 4)` | Indirect effect: value implicitly modified thro... |
| 23602 | `0x779950` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x3585, 4)` | Indirect effect: value implicitly modified thro... |
| 23603 | `0x779950` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x3585, 4)` | Indirect effect: value implicitly modified thro... |
| 23604 | `0x779950` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x3585, 4)` | Indirect effect: value implicitly modified thro... |
| 23605 | `0x779950` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x3585, 4)` | Indirect effect: value implicitly modified thro... |
| 23606 | `0x779950` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x3585, 4)` | Indirect effect: value implicitly modified thro... |
| 23607 | `0x779950` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x3585, 4)` | Indirect effect: value implicitly modified thro... |
| 23608 | `0x779950` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x3585, 4)` | Indirect effect: value implicitly modified thro... |
| 23609 | `0x779950` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x3585, 4)` | Indirect effect: value implicitly modified thro... |
| 23610 | `0x779950` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x3585, 4)` | Indirect effect: value implicitly modified thro... |
| 23611 | `0x779950` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x3585, 4)` | Indirect effect: value implicitly modified thro... |
| 23612 | `0x779950` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x3585, 4)` | Indirect effect: value implicitly modified thro... |
| 23613 | `0x779950` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x3585, 4)` | Indirect effect: value implicitly modified thro... |
| 23614 | `0x779950` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x3585, 4)` | Indirect effect: value implicitly modified thro... |
| 23615 | `0x779950` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x3585, 4)` | Indirect effect: value implicitly modified thro... |
| 23616 | `0x779950` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x3585, 4)` | Indirect effect: value implicitly modified thro... |
| 23617 | `0x779950` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x3585, 4)` | Indirect effect: value implicitly modified thro... |
| 23618 | `0x779950` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x3585, 4)` | Indirect effect: value implicitly modified thro... |
| 23619 | `0x779950` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x3585, 4)` | Indirect effect: value implicitly modified thro... |
| 23620 | `0x779950` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x3585, 4)` | Indirect effect: value implicitly modified thro... |
| 23621 | `0x779950` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x3585, 4)` | Indirect effect: value implicitly modified thro... |
| 23622 | `0x779950` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x3585, 4)` | Indirect effect: value implicitly modified thro... |
| 23623 | `0x779950` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3585, 4)` | Indirect effect: value implicitly modified thro... |
| 23624 | `0x779950` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3585, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 23625 | `0x779957` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 23626 | `0x779959` | **CBRANCH** | `` | `(ram, 0x77bc80, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| 23627 | `0x779959` | **COPY** | `(unique, 0x1000629a, 4)` | `(unique, 0x100076f2, 4)` | Direct copy/assignment of a value |
| 23628 | `0x779959` | **COPY** | `(unique, 0x1000682e, 4)` | `(stack, 0xffffffffffffffa8, 4)` | Direct copy/assignment of a value |
| 23629 | `0x779959` | **CAST** | `(unique, 0x100076f2, 4)` | `(stack, 0xffffffffffffffec, 4)` | Type cast without changing bit representation |
| | | | | | |
| 23630 | `0x779962` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x1000629a, 4), (unique, 0x10006296, 4)` | SSA phi-node: merge values from multiple contro... |
| 23631 | `0x779962` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 23632 | `0x779962` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (stack, 0xfffffffffffffea...` | SSA phi-node: merge values from multiple contro... |
| 23633 | `0x779962` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (stack, 0xfffffffffffffea...` | SSA phi-node: merge values from multiple contro... |
| 23634 | `0x779962` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 23635 | `0x779962` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 23636 | `0x779962` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 23637 | `0x779962` | **MULTIEQUAL** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 23638 | `0x779962` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 23639 | `0x779962` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 23640 | `0x779962` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 23641 | `0x779962` | **MULTIEQUAL** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 23642 | `0x779962` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 23643 | `0x779962` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 23644 | `0x779962` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 23645 | `0x779962` | **MULTIEQUAL** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 23646 | `0x779962` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 23647 | `0x779962` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 23648 | `0x779962` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 23649 | `0x779962` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 23650 | `0x779962` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 23651 | `0x779962` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 23652 | `0x779962` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 23653 | `0x779962` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 23654 | `0x779962` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 23655 | `0x779962` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 23656 | `0x779962` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 23657 | `0x779962` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 23658 | `0x779962` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 23659 | `0x779962` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 23660 | `0x779962` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 23661 | `0x779962` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 23662 | `0x779962` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 23663 | `0x779962` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 23664 | `0x779962` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 23665 | `0x779962` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 23666 | `0x779962` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 23667 | `0x779962` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 23668 | `0x779962` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 23669 | `0x779962` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 23670 | `0x779962` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 23671 | `0x779962` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 23672 | `0x779962` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 23673 | `0x779962` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 23674 | `0x779962` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 23675 | `0x779962` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 23676 | `0x779962` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 23677 | `0x779962` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 23678 | `0x779962` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 23679 | `0x779962` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 23680 | `0x779962` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 23681 | `0x779962` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 23682 | `0x779962` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 23683 | `0x779962` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 23684 | `0x779962` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 23685 | `0x779962` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 23686 | `0x779962` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 23687 | `0x779962` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 23688 | `0x779962` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 23689 | `0x779962` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 23690 | `0x779962` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 23691 | `0x779962` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 23692 | `0x779962` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 23693 | `0x779962` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 23694 | `0x779962` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 23695 | `0x779962` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 23696 | `0x779962` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 23697 | `0x779962` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 23698 | `0x779962` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 23699 | `0x779962` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 23700 | `0x77996d` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x100076f6, 4), (const, 0x3fffffff, 4)` | Bitwise AND |
| 23701 | `0x77996d` | **COPY** | `(unique, 0x1000628e, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 23702 | `0x77996d` | **COPY** | `(unique, 0x100062c2, 4)` | `(stack, 0xffffffffffffffe4, 4)` | Direct copy/assignment of a value |
| 23703 | `0x77996d` | **CAST** | `(unique, 0x100076f6, 4)` | `(stack, 0xfffffffffffffff0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 23704 | `0x779970` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 23705 | `0x779970` | **CBRANCH** | `` | `(ram, 0x779972, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 23706 | `0x779970` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 23707 | `0x779970` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 23708 | `0x779970` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 23709 | `0x779970` | **BRANCH** | `` | `(ram, 0x779970, 1)` | Unconditional jump to target address |
| 23710 | `0x779970` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 23711 | `0x779970` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x1000628e, 4), (unique, 0x10006292, 4)` | SSA phi-node: merge values from multiple contro... |
| 23712 | `0x779970` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100062c2, 4), (unique, 0x100062c6, 4)` | SSA phi-node: merge values from multiple contro... |
| 23713 | `0x779970` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 23714 | `0x779970` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 23715 | `0x779970` | **COPY** | `(unique, 0x10006292, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 23716 | `0x779970` | **COPY** | `(unique, 0x100062c6, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 23717 | `0x779974` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 23718 | `0x779977` | **INT_ADD** | `(unique, 0x100076fe, 4)` | `(unique, 0x100076fa, 4), (const, 0x1, 4)` | Integer addition |
| 23719 | `0x779977` | **CAST** | `(unique, 0x100076fa, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 23720 | `0x779977` | **CAST** | `(unique, 0xa300, 4)` | `(unique, 0x100076fe, 4)` | Type cast without changing bit representation |
| | | | | | |
| 23721 | `0x77997d` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0xa300, 4), (stack, 0xffffffffffffffc0, 4)` | Unsigned integer less-than (<) |
| 23722 | `0x77997d` | **COPY** | `(unique, 0x10006276, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 23723 | `0x77997d` | **COPY** | `(unique, 0x100062b2, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 23724 | `0x779980` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 23725 | `0x779980` | **CBRANCH** | `` | `(ram, 0x779982, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 23726 | `0x779980` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 23727 | `0x779980` | **INT_ADD** | `(unique, 0x10007706, 4)` | `(unique, 0x10007702, 4), (const, 0x1, 4)` | Integer addition |
| 23728 | `0x779980` | **INT_ADD** | `(unique, 0x1000770e, 4)` | `(unique, 0x1000770a, 4), (const, 0x1, 4)` | Integer addition |
| 23729 | `0x779980` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (unique, 0x10007712, 4)` | Load value from memory address |
| 23730 | `0x779980` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10007716, 4), (unique, 0x12...` | Store value to memory address |
| 23731 | `0x779980` | **BRANCH** | `` | `(ram, 0x779980, 1)` | Unconditional jump to target address |
| 23732 | `0x779980` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 23733 | `0x779980` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10006276, 4), (unique, 0x1000627a, 4)` | SSA phi-node: merge values from multiple contro... |
| 23734 | `0x779980` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100062b2, 4), (unique, 0x100062b6, 4)` | SSA phi-node: merge values from multiple contro... |
| 23735 | `0x779980` | **COPY** | `(unique, 0x1000627a, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 23736 | `0x779980` | **COPY** | `(unique, 0x100062b6, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| 23737 | `0x779980` | **CAST** | `(unique, 0x10007702, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 23738 | `0x779980` | **CAST** | `(unique, 0x15100, 4)` | `(unique, 0x10007706, 4)` | Type cast without changing bit representation |
| 23739 | `0x779980` | **CAST** | `(unique, 0x1000770a, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 23740 | `0x779980` | **CAST** | `(unique, 0x12a00, 4)` | `(unique, 0x1000770e, 4)` | Type cast without changing bit representation |
| 23741 | `0x779980` | **CAST** | `(unique, 0x10007712, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 23742 | `0x779980` | **CAST** | `(unique, 0x10007716, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 23743 | `0x779982` | **CBRANCH** | `` | `(ram, 0x779887, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 23744 | `0x779988` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 23745 | `0x779988` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 23746 | `0x779988` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (stack, 0xfffffffffffffea...` | SSA phi-node: merge values from multiple contro... |
| 23747 | `0x779988` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (stack, 0xfffffffffffffea...` | SSA phi-node: merge values from multiple contro... |
| 23748 | `0x779988` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 23749 | `0x779988` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 23750 | `0x779988` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 23751 | `0x779988` | **MULTIEQUAL** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 23752 | `0x779988` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 23753 | `0x779988` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 23754 | `0x779988` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 23755 | `0x779988` | **MULTIEQUAL** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 23756 | `0x779988` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 23757 | `0x779988` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 23758 | `0x779988` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 23759 | `0x779988` | **MULTIEQUAL** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 23760 | `0x779988` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 23761 | `0x779988` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 23762 | `0x779988` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 23763 | `0x779988` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 23764 | `0x779988` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 23765 | `0x779988` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 23766 | `0x779988` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 23767 | `0x779988` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 23768 | `0x779988` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 23769 | `0x779988` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 23770 | `0x779988` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 23771 | `0x779988` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 23772 | `0x779988` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 23773 | `0x779988` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 23774 | `0x779988` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 23775 | `0x779988` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 23776 | `0x779988` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 23777 | `0x779988` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 23778 | `0x779988` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 23779 | `0x779988` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 23780 | `0x779988` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 23781 | `0x779988` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 23782 | `0x779988` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 23783 | `0x779988` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 23784 | `0x779988` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 23785 | `0x779988` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 23786 | `0x779988` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 23787 | `0x779988` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 23788 | `0x779988` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 23789 | `0x779988` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 23790 | `0x779988` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 23791 | `0x779988` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 23792 | `0x779988` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 23793 | `0x779988` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 23794 | `0x779988` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 23795 | `0x779988` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 23796 | `0x779988` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 23797 | `0x779988` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 23798 | `0x779988` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 23799 | `0x779988` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 23800 | `0x779988` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 23801 | `0x779988` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 23802 | `0x779988` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 23803 | `0x779988` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 23804 | `0x779988` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 23805 | `0x779988` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 23806 | `0x779988` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 23807 | `0x779988` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 23808 | `0x779988` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 23809 | `0x779988` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 23810 | `0x779988` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 23811 | `0x779988` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 23812 | `0x779988` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 23813 | `0x779988` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 23814 | `0x77998d` | **INT_NOTEQUAL** | `(unique, 0x17e00, 1)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 23815 | `0x77998d` | **CBRANCH** | `` | `(ram, 0x7799a8, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| 23816 | `0x77998d` | **COPY** | `(unique, 0x100061be, 4)` | `(stack, 0xffffffffffffff94, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 23817 | `0x779998` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 23818 | `0x779998` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x100061ba, 4), (unique, 0x100061be, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 23819 | `0x77999b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 23820 | `0x77999b` | **PTRADD** | `(unique, 0x6c00, 4)` | `(stack, 0xffffffffffffffe4, 4), (unique, 0x1000771a, 4), ...` | Pointer arithmetic with element-size scaling |
| 23821 | `0x77999b` | **CAST** | `(unique, 0x1000771a, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 23822 | `0x77999e` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (unique, 0x17200, 4)` | Store value to memory address |
| | | | | | |
| 23823 | `0x7799a0` | **INT_ADD** | `(unique, 0x10007722, 4)` | `(unique, 0x1000771e, 4), (const, 0x1, 4)` | Integer addition |
| 23824 | `0x7799a0` | **CAST** | `(unique, 0x1000771e, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 23825 | `0x7799a0` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10007722, 4)` | Type cast without changing bit representation |
| | | | | | |
| 23826 | `0x7799a1` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x10007726, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 23827 | `0x7799a1` | **CAST** | `(unique, 0x10007726, 4)` | `(stack, 0xffffffffffffffbc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 23828 | `0x7799a3` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x0, 4), (stack, 0xfffffffffffffff0, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 23829 | `0x7799a6` | **CBRANCH** | `` | `(ram, 0x779998, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| 23830 | `0x7799a6` | **COPY** | `(unique, 0x100061ba, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 23831 | `0x7799a8` | **INT_ADD** | `(unique, 0x1000772e, 4)` | `(unique, 0x1000772a, 4), (const, 0x1, 4)` | Integer addition |
| 23832 | `0x7799a8` | **CAST** | `(unique, 0x1000772a, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Type cast without changing bit representation |
| 23833 | `0x7799a8` | **CAST** | `(unique, 0xa300, 4)` | `(unique, 0x1000772e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 23834 | `0x7799ae` | **PTRADD** | `(unique, 0xa300, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x1, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 23835 | `0x7799b2` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0xa300, 4), (stack, 0xffffffffffffffbc, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 23836 | `0x7799b5` | **CBRANCH** | `` | `(ram, 0x779879, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 23837 | `0x7799c6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 23838 | `0x7799c6` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 23839 | `0x7799cc` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x77395f, 8), (stack, 0xffffffffffffffb0, 4), (uniq...` | Direct function call |
| 23840 | `0x7799cc` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x35aa, 4)` | Indirect effect: value implicitly modified thro... |
| 23841 | `0x7799cc` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x35aa, 4)` | Indirect effect: value implicitly modified thro... |
| 23842 | `0x7799cc` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x35aa, 4)` | Indirect effect: value implicitly modified thro... |
| 23843 | `0x7799cc` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x35aa, 4)` | Indirect effect: value implicitly modified thro... |
| 23844 | `0x7799cc` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x35aa, 4)` | Indirect effect: value implicitly modified thro... |
| 23845 | `0x7799cc` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x35aa, 4)` | Indirect effect: value implicitly modified thro... |
| 23846 | `0x7799cc` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x35aa, 4)` | Indirect effect: value implicitly modified thro... |
| 23847 | `0x7799cc` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x35aa, 4)` | Indirect effect: value implicitly modified thro... |
| 23848 | `0x7799cc` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x35aa, 4)` | Indirect effect: value implicitly modified thro... |
| 23849 | `0x7799cc` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x35aa, 4)` | Indirect effect: value implicitly modified thro... |
| 23850 | `0x7799cc` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x35aa, 4)` | Indirect effect: value implicitly modified thro... |
| 23851 | `0x7799cc` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x35aa, 4)` | Indirect effect: value implicitly modified thro... |
| 23852 | `0x7799cc` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x35aa, 4)` | Indirect effect: value implicitly modified thro... |
| 23853 | `0x7799cc` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x35aa, 4)` | Indirect effect: value implicitly modified thro... |
| 23854 | `0x7799cc` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x35aa, 4)` | Indirect effect: value implicitly modified thro... |
| 23855 | `0x7799cc` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x35aa, 4)` | Indirect effect: value implicitly modified thro... |
| 23856 | `0x7799cc` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x35aa, 4)` | Indirect effect: value implicitly modified thro... |
| 23857 | `0x7799cc` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x35aa, 4)` | Indirect effect: value implicitly modified thro... |
| 23858 | `0x7799cc` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x35aa, 4)` | Indirect effect: value implicitly modified thro... |
| 23859 | `0x7799cc` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x35aa, 4)` | Indirect effect: value implicitly modified thro... |
| 23860 | `0x7799cc` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x35aa, 4)` | Indirect effect: value implicitly modified thro... |
| 23861 | `0x7799cc` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x35aa, 4)` | Indirect effect: value implicitly modified thro... |
| 23862 | `0x7799cc` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x35aa, 4)` | Indirect effect: value implicitly modified thro... |
| 23863 | `0x7799cc` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x35aa, 4)` | Indirect effect: value implicitly modified thro... |
| 23864 | `0x7799cc` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x35aa, 4)` | Indirect effect: value implicitly modified thro... |
| 23865 | `0x7799cc` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x35aa, 4)` | Indirect effect: value implicitly modified thro... |
| 23866 | `0x7799cc` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x35aa, 4)` | Indirect effect: value implicitly modified thro... |
| 23867 | `0x7799cc` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x35aa, 4)` | Indirect effect: value implicitly modified thro... |
| 23868 | `0x7799cc` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x35aa, 4)` | Indirect effect: value implicitly modified thro... |
| 23869 | `0x7799cc` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x35aa, 4)` | Indirect effect: value implicitly modified thro... |
| 23870 | `0x7799cc` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x35aa, 4)` | Indirect effect: value implicitly modified thro... |
| 23871 | `0x7799cc` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x35aa, 4)` | Indirect effect: value implicitly modified thro... |
| 23872 | `0x7799cc` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x35aa, 4)` | Indirect effect: value implicitly modified thro... |
| 23873 | `0x7799cc` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x35aa, 4)` | Indirect effect: value implicitly modified thro... |
| 23874 | `0x7799cc` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x35aa, 4)` | Indirect effect: value implicitly modified thro... |
| 23875 | `0x7799cc` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x35aa, 4)` | Indirect effect: value implicitly modified thro... |
| 23876 | `0x7799cc` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x35aa, 4)` | Indirect effect: value implicitly modified thro... |
| 23877 | `0x7799cc` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x35aa, 4)` | Indirect effect: value implicitly modified thro... |
| 23878 | `0x7799cc` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x35aa, 4)` | Indirect effect: value implicitly modified thro... |
| 23879 | `0x7799cc` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x35aa, 4)` | Indirect effect: value implicitly modified thro... |
| 23880 | `0x7799cc` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x35aa, 4)` | Indirect effect: value implicitly modified thro... |
| 23881 | `0x7799cc` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x35aa, 4)` | Indirect effect: value implicitly modified thro... |
| 23882 | `0x7799cc` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x35aa, 4)` | Indirect effect: value implicitly modified thro... |
| 23883 | `0x7799cc` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x35aa, 4)` | Indirect effect: value implicitly modified thro... |
| 23884 | `0x7799cc` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x35aa, 4)` | Indirect effect: value implicitly modified thro... |
| 23885 | `0x7799cc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x35aa, 4)` | Indirect effect: value implicitly modified thro... |
| 23886 | `0x7799cc` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x35aa, 4)` | Indirect effect: value implicitly modified thro... |
| 23887 | `0x7799cc` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x35aa, 4)` | Indirect effect: value implicitly modified thro... |
| 23888 | `0x7799cc` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x35aa, 4)` | Indirect effect: value implicitly modified thro... |
| 23889 | `0x7799cc` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x35aa, 4)` | Indirect effect: value implicitly modified thro... |
| 23890 | `0x7799cc` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x35aa, 4)` | Indirect effect: value implicitly modified thro... |
| 23891 | `0x7799cc` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x35aa, 4)` | Indirect effect: value implicitly modified thro... |
| 23892 | `0x7799cc` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x35aa, 4)` | Indirect effect: value implicitly modified thro... |
| 23893 | `0x7799cc` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x35aa, 4)` | Indirect effect: value implicitly modified thro... |
| 23894 | `0x7799cc` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x35aa, 4)` | Indirect effect: value implicitly modified thro... |
| 23895 | `0x7799cc` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x35aa, 4)` | Indirect effect: value implicitly modified thro... |
| 23896 | `0x7799cc` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x35aa, 4)` | Indirect effect: value implicitly modified thro... |
| 23897 | `0x7799cc` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x35aa, 4)` | Indirect effect: value implicitly modified thro... |
| 23898 | `0x7799cc` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x35aa, 4)` | Indirect effect: value implicitly modified thro... |
| 23899 | `0x7799cc` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x35aa, 4)` | Indirect effect: value implicitly modified thro... |
| 23900 | `0x7799cc` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x35aa, 4)` | Indirect effect: value implicitly modified thro... |
| 23901 | `0x7799cc` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x35aa, 4)` | Indirect effect: value implicitly modified thro... |
| 23902 | `0x7799cc` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x35aa, 4)` | Indirect effect: value implicitly modified thro... |
| 23903 | `0x7799cc` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x35aa, 4)` | Indirect effect: value implicitly modified thro... |
| 23904 | `0x7799cc` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x35aa, 4)` | Indirect effect: value implicitly modified thro... |
| 23905 | `0x7799cc` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x35aa, 4)` | Indirect effect: value implicitly modified thro... |
| 23906 | `0x7799cc` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x35aa, 4)` | Indirect effect: value implicitly modified thro... |
| 23907 | `0x7799cc` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x35aa, 4)` | Indirect effect: value implicitly modified thro... |
| 23908 | `0x7799cc` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x35aa, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 23909 | `0x7799d1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 23910 | `0x7799d3` | **CBRANCH** | `` | `(ram, 0x779afb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 23911 | `0x7799dc` | **INT_LEFT** | `(register, 0x0, 4)` | `(unique, 0x1000763e, 4), (const, 0x2, 4)` | Left bit shift |
| 23912 | `0x7799dc` | **CAST** | `(unique, 0x1000763e, 4)` | `(stack, 0xffffffffffffff48, 4)` | Type cast without changing bit representation |
| | | | | | |
| 23913 | `0x7799e0` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82119a, 8), (register, 0x0, 4)` | Direct function call |
| 23914 | `0x7799e0` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x35e2, 4)` | Indirect effect: value implicitly modified thro... |
| 23915 | `0x7799e0` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x35e2, 4)` | Indirect effect: value implicitly modified thro... |
| 23916 | `0x7799e0` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x35e2, 4)` | Indirect effect: value implicitly modified thro... |
| 23917 | `0x7799e0` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x35e2, 4)` | Indirect effect: value implicitly modified thro... |
| 23918 | `0x7799e0` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x35e2, 4)` | Indirect effect: value implicitly modified thro... |
| 23919 | `0x7799e0` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x35e2, 4)` | Indirect effect: value implicitly modified thro... |
| 23920 | `0x7799e0` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x35e2, 4)` | Indirect effect: value implicitly modified thro... |
| 23921 | `0x7799e0` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x35e2, 4)` | Indirect effect: value implicitly modified thro... |
| 23922 | `0x7799e0` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x35e2, 4)` | Indirect effect: value implicitly modified thro... |
| 23923 | `0x7799e0` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x35e2, 4)` | Indirect effect: value implicitly modified thro... |
| 23924 | `0x7799e0` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x35e2, 4)` | Indirect effect: value implicitly modified thro... |
| 23925 | `0x7799e0` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x35e2, 4)` | Indirect effect: value implicitly modified thro... |
| 23926 | `0x7799e0` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x35e2, 4)` | Indirect effect: value implicitly modified thro... |
| 23927 | `0x7799e0` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x35e2, 4)` | Indirect effect: value implicitly modified thro... |
| 23928 | `0x7799e0` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x35e2, 4)` | Indirect effect: value implicitly modified thro... |
| 23929 | `0x7799e0` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x35e2, 4)` | Indirect effect: value implicitly modified thro... |
| 23930 | `0x7799e0` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x35e2, 4)` | Indirect effect: value implicitly modified thro... |
| 23931 | `0x7799e0` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x35e2, 4)` | Indirect effect: value implicitly modified thro... |
| 23932 | `0x7799e0` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x35e2, 4)` | Indirect effect: value implicitly modified thro... |
| 23933 | `0x7799e0` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x35e2, 4)` | Indirect effect: value implicitly modified thro... |
| 23934 | `0x7799e0` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x35e2, 4)` | Indirect effect: value implicitly modified thro... |
| 23935 | `0x7799e0` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x35e2, 4)` | Indirect effect: value implicitly modified thro... |
| 23936 | `0x7799e0` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x35e2, 4)` | Indirect effect: value implicitly modified thro... |
| 23937 | `0x7799e0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x35e2, 4)` | Indirect effect: value implicitly modified thro... |
| 23938 | `0x7799e0` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x35e2, 4)` | Indirect effect: value implicitly modified thro... |
| 23939 | `0x7799e0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x35e2, 4)` | Indirect effect: value implicitly modified thro... |
| 23940 | `0x7799e0` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x35e2, 4)` | Indirect effect: value implicitly modified thro... |
| 23941 | `0x7799e0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x35e2, 4)` | Indirect effect: value implicitly modified thro... |
| 23942 | `0x7799e0` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x35e2, 4)` | Indirect effect: value implicitly modified thro... |
| 23943 | `0x7799e0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x35e2, 4)` | Indirect effect: value implicitly modified thro... |
| 23944 | `0x7799e0` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x35e2, 4)` | Indirect effect: value implicitly modified thro... |
| 23945 | `0x7799e0` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x35e2, 4)` | Indirect effect: value implicitly modified thro... |
| 23946 | `0x7799e0` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x35e2, 4)` | Indirect effect: value implicitly modified thro... |
| 23947 | `0x7799e0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x35e2, 4)` | Indirect effect: value implicitly modified thro... |
| 23948 | `0x7799e0` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x35e2, 4)` | Indirect effect: value implicitly modified thro... |
| 23949 | `0x7799e0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x35e2, 4)` | Indirect effect: value implicitly modified thro... |
| 23950 | `0x7799e0` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x35e2, 4)` | Indirect effect: value implicitly modified thro... |
| 23951 | `0x7799e0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x35e2, 4)` | Indirect effect: value implicitly modified thro... |
| 23952 | `0x7799e0` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x35e2, 4)` | Indirect effect: value implicitly modified thro... |
| 23953 | `0x7799e0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x35e2, 4)` | Indirect effect: value implicitly modified thro... |
| 23954 | `0x7799e0` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x35e2, 4)` | Indirect effect: value implicitly modified thro... |
| 23955 | `0x7799e0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x35e2, 4)` | Indirect effect: value implicitly modified thro... |
| 23956 | `0x7799e0` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x35e2, 4)` | Indirect effect: value implicitly modified thro... |
| 23957 | `0x7799e0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x35e2, 4)` | Indirect effect: value implicitly modified thro... |
| 23958 | `0x7799e0` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x35e2, 4)` | Indirect effect: value implicitly modified thro... |
| 23959 | `0x7799e0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x35e2, 4)` | Indirect effect: value implicitly modified thro... |
| 23960 | `0x7799e0` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x35e2, 4)` | Indirect effect: value implicitly modified thro... |
| 23961 | `0x7799e0` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x35e2, 4)` | Indirect effect: value implicitly modified thro... |
| 23962 | `0x7799e0` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x35e2, 4)` | Indirect effect: value implicitly modified thro... |
| 23963 | `0x7799e0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x35e2, 4)` | Indirect effect: value implicitly modified thro... |
| 23964 | `0x7799e0` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x35e2, 4)` | Indirect effect: value implicitly modified thro... |
| 23965 | `0x7799e0` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x35e2, 4)` | Indirect effect: value implicitly modified thro... |
| 23966 | `0x7799e0` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x35e2, 4)` | Indirect effect: value implicitly modified thro... |
| 23967 | `0x7799e0` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x35e2, 4)` | Indirect effect: value implicitly modified thro... |
| 23968 | `0x7799e0` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x35e2, 4)` | Indirect effect: value implicitly modified thro... |
| 23969 | `0x7799e0` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x35e2, 4)` | Indirect effect: value implicitly modified thro... |
| 23970 | `0x7799e0` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x35e2, 4)` | Indirect effect: value implicitly modified thro... |
| 23971 | `0x7799e0` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x35e2, 4)` | Indirect effect: value implicitly modified thro... |
| 23972 | `0x7799e0` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x35e2, 4)` | Indirect effect: value implicitly modified thro... |
| 23973 | `0x7799e0` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x35e2, 4)` | Indirect effect: value implicitly modified thro... |
| 23974 | `0x7799e0` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x35e2, 4)` | Indirect effect: value implicitly modified thro... |
| 23975 | `0x7799e0` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x35e2, 4)` | Indirect effect: value implicitly modified thro... |
| 23976 | `0x7799e0` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x35e2, 4)` | Indirect effect: value implicitly modified thro... |
| 23977 | `0x7799e0` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x35e2, 4)` | Indirect effect: value implicitly modified thro... |
| 23978 | `0x7799e0` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x35e2, 4)` | Indirect effect: value implicitly modified thro... |
| 23979 | `0x7799e0` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x35e2, 4)` | Indirect effect: value implicitly modified thro... |
| 23980 | `0x7799e0` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x35e2, 4)` | Indirect effect: value implicitly modified thro... |
| 23981 | `0x7799e0` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x35e2, 4)` | Indirect effect: value implicitly modified thro... |
| 23982 | `0x7799e0` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x35e2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 23983 | `0x7799e5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 23984 | `0x7799eb` | **CBRANCH** | `` | `(ram, 0x77b176, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 23985 | `0x7799f4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 23986 | `0x7799f6` | **CBRANCH** | `` | `(ram, 0x779a3b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 23987 | `0x779a01` | **COPY** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffffb0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 23988 | `0x779a04` | **COPY** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffffc0, 4)` | Direct copy/assignment of a value |
| 23989 | `0x779a04` | **COPY** | `(unique, 0x100065b6, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 23990 | `0x779a07` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 23991 | `0x779a07` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 23992 | `0x779a07` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(unique, 0x100065b6, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 23993 | `0x779a07` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 23994 | `0x779a07` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 23995 | `0x779a09` | **CBRANCH** | `` | `(ram, 0x779a2a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 23996 | `0x779a16` | **COPY** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffbc, 4)` | Direct copy/assignment of a value |
| 23997 | `0x779a16` | **COPY** | `(unique, 0x100061c2, 4)` | `(stack, 0xffffffffffffff94, 4)` | Direct copy/assignment of a value |
| 23998 | `0x779a16` | **COPY** | `(unique, 0x1000624e, 4)` | `(stack, 0xffffffffffffff98, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 23999 | `0x779a19` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 24000 | `0x779a19` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x100061c2, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 24001 | `0x779a19` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x1000624e, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 24002 | `0x779a19` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 24003 | `0x779a1b` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x8, 4), (unique, 0x17200, 4)` | Store value to memory address |
| | | | | | |
| 24004 | `0x779a1d` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 24005 | `0x779a20` | **PTRADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (unique, 0x10007642, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 24006 | `0x779a20` | **CAST** | `(unique, 0x10007642, 4)` | `(stack, 0xffffffffffffffc0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24007 | `0x779a22` | **INT_ADD** | `(unique, 0x1000764a, 4)` | `(unique, 0x10007646, 4), (const, 0xffffffff, 4)` | Integer addition |
| 24008 | `0x779a22` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xa300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 24009 | `0x779a22` | **CAST** | `(unique, 0x10007646, 4)` | `(stack, 0xffffffffffffffc8, 4)` | Type cast without changing bit representation |
| 24010 | `0x779a22` | **CAST** | `(unique, 0xa300, 4)` | `(unique, 0x1000764a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24011 | `0x779a25` | **CBRANCH** | `` | `(ram, 0x779a19, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 24012 | `0x779a2a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (unique, 0x10004c44, 4)` | SSA phi-node: merge values from multiple contro... |
| 24013 | `0x779a2a` | **COPY** | `(unique, 0x10004c44, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 24014 | `0x779a2a` | **PTRADD** | `(unique, 0xa300, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 24015 | `0x779a33` | **PTRADD** | `(unique, 0xa300, 4)` | `(stack, 0xffffffffffffff94, 4), (unique, 0x1000764e, 4), ...` | Pointer arithmetic with element-size scaling |
| 24016 | `0x779a33` | **CAST** | `(unique, 0x1000764e, 4)` | `(stack, 0xffffffffffffffbc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24017 | `0x779a36` | **INT_ADD** | `(unique, 0x10007656, 4)` | `(unique, 0x10007652, 4), (const, 0xffffffff, 4)` | Integer addition |
| 24018 | `0x779a36` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xa300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 24019 | `0x779a36` | **CAST** | `(unique, 0x10007652, 4)` | `(stack, 0xffffffffffffff9c, 4)` | Type cast without changing bit representation |
| 24020 | `0x779a36` | **CAST** | `(unique, 0xa300, 4)` | `(unique, 0x10007656, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24021 | `0x779a39` | **CBRANCH** | `` | `(ram, 0x779a07, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 24022 | `0x779a3b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 24023 | `0x779a3b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 24024 | `0x779a3b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 24025 | `0x779a3b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 24026 | `0x779a44` | **CALL** | `(VARIABLE, 0x0, 8)` | `(ram, 0x773063, 8), (stack, 0x8, 4), (stack, 0xffffffffff...` | Direct function call |
| 24027 | `0x779a44` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x36dc, 4)` | Indirect effect: value implicitly modified thro... |
| 24028 | `0x779a44` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x36dc, 4)` | Indirect effect: value implicitly modified thro... |
| 24029 | `0x779a44` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x36dc, 4)` | Indirect effect: value implicitly modified thro... |
| 24030 | `0x779a44` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x36dc, 4)` | Indirect effect: value implicitly modified thro... |
| 24031 | `0x779a44` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x36dc, 4)` | Indirect effect: value implicitly modified thro... |
| 24032 | `0x779a44` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x36dc, 4)` | Indirect effect: value implicitly modified thro... |
| 24033 | `0x779a44` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x36dc, 4)` | Indirect effect: value implicitly modified thro... |

---

[Next part →](pcode_27.md)