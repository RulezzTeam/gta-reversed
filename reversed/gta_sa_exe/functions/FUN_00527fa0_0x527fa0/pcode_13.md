_Part 13 of 14_ | [Previous part](pcode_12.md) | [Next part](pcode_14.md)

---

| 10135 | `0x52b23c` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x100015c6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10136 | `0x52b244` | **CBRANCH** | `` | `(ram, 0x52b2d4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10137 | `0x52b24a` | **COPY** | `(unique, 0x10000ed7, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 10138 | `0x52b24c` | **BRANCH** | `` | `(ram, 0x52b2d4, 1)` | Unconditional jump to target address |
| | | | | | |
| 10139 | `0x52b251` | **INT_ADD** | `(unique, 0x100015a2, 4)` | `(register, 0x4, 4), (const, 0x830, 4)` | Integer addition |
| 10140 | `0x52b251` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 10141 | `0x52b251` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100015a2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10142 | `0x52b258` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x7, 2)` | Integer equality comparison (==) |
| | | | | | |
| 10143 | `0x52b25c` | **CBRANCH** | `` | `(ram, 0x52b270, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10144 | `0x52b25e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x10, 2)` | Integer equality comparison (==) |
| | | | | | |
| 10145 | `0x52b262` | **CBRANCH** | `` | `(ram, 0x52b270, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10146 | `0x52b264` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x8, 2)` | Integer equality comparison (==) |
| | | | | | |
| 10147 | `0x52b268` | **CBRANCH** | `` | `(ram, 0x52b270, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10148 | `0x52b26a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x33, 2)` | Integer equality comparison (==) |
| | | | | | |
| 10149 | `0x52b26e` | **CBRANCH** | `` | `(ram, 0x52b294, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10150 | `0x52b272` | **CALL** | `` | `(ram, 0x53fb70, 8), (const, 0x0, 4)` | Direct function call |
| 10151 | `0x52b272` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x192d, 4)` | Indirect effect: value implicitly modified thro... |
| 10152 | `0x52b272` | **INDIRECT** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (const, 0x192d, 4)` | Indirect effect: value implicitly modified thro... |
| 10153 | `0x52b272` | **INDIRECT** | `(ram, 0x8cc824, 4)` | `(ram, 0x8cc824, 4), (const, 0x192d, 4)` | Indirect effect: value implicitly modified thro... |
| 10154 | `0x52b272` | **INDIRECT** | `(ram, 0x8ccf14, 4)` | `(ram, 0x8ccf14, 4), (const, 0x192d, 4)` | Indirect effect: value implicitly modified thro... |
| 10155 | `0x52b272` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0x192d, 4)` | Indirect effect: value implicitly modified thro... |
| 10156 | `0x52b272` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x192d, 4)` | Indirect effect: value implicitly modified thro... |
| 10157 | `0x52b272` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0x192d, 4)` | Indirect effect: value implicitly modified thro... |
| 10158 | `0x52b272` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x192d, 4)` | Indirect effect: value implicitly modified thro... |
| 10159 | `0x52b272` | **INDIRECT** | `(ram, 0xb6ec34, 1)` | `(ram, 0xb6ec34, 1), (const, 0x192d, 4)` | Indirect effect: value implicitly modified thro... |
| 10160 | `0x52b272` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x192d, 4)` | Indirect effect: value implicitly modified thro... |
| 10161 | `0x52b272` | **INDIRECT** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (const, 0x192d, 4)` | Indirect effect: value implicitly modified thro... |
| 10162 | `0x52b272` | **INDIRECT** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (const, 0x192d, 4)` | Indirect effect: value implicitly modified thro... |
| 10163 | `0x52b272` | **INDIRECT** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (const, 0x192d, 4)` | Indirect effect: value implicitly modified thro... |
| 10164 | `0x52b272` | **INDIRECT** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (const, 0x192d, 4)` | Indirect effect: value implicitly modified thro... |
| 10165 | `0x52b272` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x192d, 4)` | Indirect effect: value implicitly modified thro... |
| 10166 | `0x52b272` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x192d, 4)` | Indirect effect: value implicitly modified thro... |
| 10167 | `0x52b272` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x192d, 4)` | Indirect effect: value implicitly modified thro... |
| 10168 | `0x52b272` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x192d, 4)` | Indirect effect: value implicitly modified thro... |
| 10169 | `0x52b272` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x192d, 4)` | Indirect effect: value implicitly modified thro... |
| 10170 | `0x52b272` | **INDIRECT** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (const, 0x192d, 4)` | Indirect effect: value implicitly modified thro... |
| 10171 | `0x52b272` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x192d, 4)` | Indirect effect: value implicitly modified thro... |
| 10172 | `0x52b272` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x192d, 4)` | Indirect effect: value implicitly modified thro... |
| 10173 | `0x52b272` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x192d, 4)` | Indirect effect: value implicitly modified thro... |
| 10174 | `0x52b272` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x192d, 4)` | Indirect effect: value implicitly modified thro... |
| 10175 | `0x52b272` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x192d, 4)` | Indirect effect: value implicitly modified thro... |
| 10176 | `0x52b272` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x192d, 4)` | Indirect effect: value implicitly modified thro... |
| 10177 | `0x52b272` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x192d, 4)` | Indirect effect: value implicitly modified thro... |
| 10178 | `0x52b272` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x192d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 10179 | `0x52b27c` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x540670, 8)` | Direct function call |
| 10180 | `0x52b27c` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x193a, 4)` | Indirect effect: value implicitly modified thro... |
| 10181 | `0x52b27c` | **INDIRECT** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (const, 0x193a, 4)` | Indirect effect: value implicitly modified thro... |
| 10182 | `0x52b27c` | **INDIRECT** | `(ram, 0x8cc824, 4)` | `(ram, 0x8cc824, 4), (const, 0x193a, 4)` | Indirect effect: value implicitly modified thro... |
| 10183 | `0x52b27c` | **INDIRECT** | `(ram, 0x8ccf14, 4)` | `(ram, 0x8ccf14, 4), (const, 0x193a, 4)` | Indirect effect: value implicitly modified thro... |
| 10184 | `0x52b27c` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0x193a, 4)` | Indirect effect: value implicitly modified thro... |
| 10185 | `0x52b27c` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x193a, 4)` | Indirect effect: value implicitly modified thro... |
| 10186 | `0x52b27c` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0x193a, 4)` | Indirect effect: value implicitly modified thro... |
| 10187 | `0x52b27c` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x193a, 4)` | Indirect effect: value implicitly modified thro... |
| 10188 | `0x52b27c` | **INDIRECT** | `(ram, 0xb6ec34, 1)` | `(ram, 0xb6ec34, 1), (const, 0x193a, 4)` | Indirect effect: value implicitly modified thro... |
| 10189 | `0x52b27c` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x193a, 4)` | Indirect effect: value implicitly modified thro... |
| 10190 | `0x52b27c` | **INDIRECT** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (const, 0x193a, 4)` | Indirect effect: value implicitly modified thro... |
| 10191 | `0x52b27c` | **INDIRECT** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (const, 0x193a, 4)` | Indirect effect: value implicitly modified thro... |
| 10192 | `0x52b27c` | **INDIRECT** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (const, 0x193a, 4)` | Indirect effect: value implicitly modified thro... |
| 10193 | `0x52b27c` | **INDIRECT** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (const, 0x193a, 4)` | Indirect effect: value implicitly modified thro... |
| 10194 | `0x52b27c` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x193a, 4)` | Indirect effect: value implicitly modified thro... |
| 10195 | `0x52b27c` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x193a, 4)` | Indirect effect: value implicitly modified thro... |
| 10196 | `0x52b27c` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x193a, 4)` | Indirect effect: value implicitly modified thro... |
| 10197 | `0x52b27c` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x193a, 4)` | Indirect effect: value implicitly modified thro... |
| 10198 | `0x52b27c` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x193a, 4)` | Indirect effect: value implicitly modified thro... |
| 10199 | `0x52b27c` | **INDIRECT** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (const, 0x193a, 4)` | Indirect effect: value implicitly modified thro... |
| 10200 | `0x52b27c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x193a, 4)` | Indirect effect: value implicitly modified thro... |
| 10201 | `0x52b27c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x193a, 4)` | Indirect effect: value implicitly modified thro... |
| 10202 | `0x52b27c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x193a, 4)` | Indirect effect: value implicitly modified thro... |
| 10203 | `0x52b27c` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x193a, 4)` | Indirect effect: value implicitly modified thro... |
| 10204 | `0x52b27c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x193a, 4)` | Indirect effect: value implicitly modified thro... |
| 10205 | `0x52b27c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x193a, 4)` | Indirect effect: value implicitly modified thro... |
| 10206 | `0x52b27c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x193a, 4)` | Indirect effect: value implicitly modified thro... |
| 10207 | `0x52b27c` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x193a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 10208 | `0x52b281` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 10209 | `0x52b283` | **CBRANCH** | `` | `(ram, 0x52b294, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10210 | `0x52b285` | **INT_ADD** | `(unique, 0x100015a6, 4)` | `(register, 0x4, 4), (const, 0x42, 4)` | Integer addition |
| 10211 | `0x52b285` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 10212 | `0x52b285` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100015a6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10213 | `0x52b288` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 10214 | `0x52b28a` | **CBRANCH** | `` | `(ram, 0x52b294, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10215 | `0x52b28c` | **COPY** | `(unique, 0x10000ed6, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 10216 | `0x52b28e` | **COPY** | `(unique, 0x10000f12, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 10217 | `0x52b292` | **BRANCH** | `` | `(ram, 0x52b2cd, 1)` | Unconditional jump to target address |
| | | | | | |
| 10218 | `0x52b294` | **INT_ADD** | `(unique, 0x100015aa, 4)` | `(register, 0x4, 4), (const, 0x59, 4)` | Integer addition |
| 10219 | `0x52b294` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 10220 | `0x52b294` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 10221 | `0x52b294` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 10222 | `0x52b294` | **MULTIEQUAL** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (ram, 0x8cc46c, 4), (ram, 0x8cc46c, 4)` | SSA phi-node: merge values from multiple contro... |
| 10223 | `0x52b294` | **MULTIEQUAL** | `(ram, 0x8cc824, 4)` | `(ram, 0x8cc824, 4), (ram, 0x8cc824, 4), (ram, 0x8cc824, 4)` | SSA phi-node: merge values from multiple contro... |
| 10224 | `0x52b294` | **MULTIEQUAL** | `(ram, 0x8ccf14, 4)` | `(ram, 0x8ccf14, 4), (ram, 0x8ccf14, 4), (ram, 0x8ccf14, 4)` | SSA phi-node: merge values from multiple contro... |
| 10225 | `0x52b294` | **MULTIEQUAL** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (ram, 0x8d5109, 1), (ram, 0x8d5109, 1)` | SSA phi-node: merge values from multiple contro... |
| 10226 | `0x52b294` | **MULTIEQUAL** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (ram, 0xa43088, 1), (ram, 0xa43088, 1)` | SSA phi-node: merge values from multiple contro... |
| 10227 | `0x52b294` | **MULTIEQUAL** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (ram, 0xb6ec2d, 1), (ram, 0xb6ec2d, 1)` | SSA phi-node: merge values from multiple contro... |
| 10228 | `0x52b294` | **MULTIEQUAL** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1)` | SSA phi-node: merge values from multiple contro... |
| 10229 | `0x52b294` | **MULTIEQUAL** | `(ram, 0xb6ec34, 1)` | `(ram, 0xb6ec34, 1), (ram, 0xb6ec34, 1), (ram, 0xb6ec34, 1)` | SSA phi-node: merge values from multiple contro... |
| 10230 | `0x52b294` | **MULTIEQUAL** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (ram, 0xb6f0fc, 4), (ram, 0xb6f0fc, 4)` | SSA phi-node: merge values from multiple contro... |
| 10231 | `0x52b294` | **MULTIEQUAL** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (ram, 0xb70134, 4), (ram, 0xb70134, 4)` | SSA phi-node: merge values from multiple contro... |
| 10232 | `0x52b294` | **MULTIEQUAL** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (ram, 0xb70138, 4), (ram, 0xb70138, 4)` | SSA phi-node: merge values from multiple contro... |
| 10233 | `0x52b294` | **MULTIEQUAL** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (ram, 0xb7013c, 1), (ram, 0xb7013c, 1)` | SSA phi-node: merge values from multiple contro... |
| 10234 | `0x52b294` | **MULTIEQUAL** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (ram, 0xb70140, 2), (ram, 0xb70140, 2)` | SSA phi-node: merge values from multiple contro... |
| 10235 | `0x52b294` | **MULTIEQUAL** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (ram, 0xb7cb48, 1), (ram, 0xb7cb48, 1)` | SSA phi-node: merge values from multiple contro... |
| 10236 | `0x52b294` | **MULTIEQUAL** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (ram, 0xb7cb49, 1), (ram, 0xb7cb49, 1)` | SSA phi-node: merge values from multiple contro... |
| 10237 | `0x52b294` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 10238 | `0x52b294` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 10239 | `0x52b294` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1)` | SSA phi-node: merge values from multiple contro... |
| 10240 | `0x52b294` | **MULTIEQUAL** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (ram, 0xba6728, 1), (ram, 0xba6728, 1)` | SSA phi-node: merge values from multiple contro... |
| 10241 | `0x52b294` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 10242 | `0x52b294` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 10243 | `0x52b294` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 10244 | `0x52b294` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 10245 | `0x52b294` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 10246 | `0x52b294` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 10247 | `0x52b294` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 10248 | `0x52b294` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 10249 | `0x52b294` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100015aa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10250 | `0x52b298` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x238, 4)` | Integer multiplication |
| | | | | | |
| 10251 | `0x52b29e` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0x180, 4)` | Integer addition |
| 10252 | `0x52b29e` | **INT_ADD** | `(unique, 0x100015ae, 4)` | `(unique, 0x7a00, 4), (register, 0x4, 4)` | Integer addition |
| 10253 | `0x52b29e` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 10254 | `0x52b29e` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x100015ae, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10255 | `0x52b2a6` | **INT_ADD** | `(unique, 0x100015b2, 4)` | `(register, 0x4, 4), (const, 0xc38, 4)` | Integer addition |
| 10256 | `0x52b2a6` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 10257 | `0x52b2a6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (unique, 0x17100, 2)` | Integer inequality comparison (!=) |
| 10258 | `0x52b2a6` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100015b2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10259 | `0x52b2ad` | **CBRANCH** | `` | `(ram, 0x52b2cd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10260 | `0x52b2b1` | **INT_ADD** | `(unique, 0x100015b6, 4)` | `(register, 0x4, 4), (const, 0x32, 4)` | Integer addition |
| 10261 | `0x52b2b1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 1)` | Store value to memory address |
| 10262 | `0x52b2b1` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x197a, 4)` | Indirect effect: value implicitly modified thro... |
| 10263 | `0x52b2b1` | **INDIRECT** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (const, 0x197a, 4)` | Indirect effect: value implicitly modified thro... |
| 10264 | `0x52b2b1` | **INDIRECT** | `(ram, 0x8cc824, 4)` | `(ram, 0x8cc824, 4), (const, 0x197a, 4)` | Indirect effect: value implicitly modified thro... |
| 10265 | `0x52b2b1` | **INDIRECT** | `(ram, 0x8ccf14, 4)` | `(ram, 0x8ccf14, 4), (const, 0x197a, 4)` | Indirect effect: value implicitly modified thro... |
| 10266 | `0x52b2b1` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0x197a, 4)` | Indirect effect: value implicitly modified thro... |
| 10267 | `0x52b2b1` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x197a, 4)` | Indirect effect: value implicitly modified thro... |
| 10268 | `0x52b2b1` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0x197a, 4)` | Indirect effect: value implicitly modified thro... |
| 10269 | `0x52b2b1` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x197a, 4)` | Indirect effect: value implicitly modified thro... |
| 10270 | `0x52b2b1` | **INDIRECT** | `(ram, 0xb6ec34, 1)` | `(ram, 0xb6ec34, 1), (const, 0x197a, 4)` | Indirect effect: value implicitly modified thro... |
| 10271 | `0x52b2b1` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x197a, 4)` | Indirect effect: value implicitly modified thro... |
| 10272 | `0x52b2b1` | **INDIRECT** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (const, 0x197a, 4)` | Indirect effect: value implicitly modified thro... |
| 10273 | `0x52b2b1` | **INDIRECT** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (const, 0x197a, 4)` | Indirect effect: value implicitly modified thro... |
| 10274 | `0x52b2b1` | **INDIRECT** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (const, 0x197a, 4)` | Indirect effect: value implicitly modified thro... |
| 10275 | `0x52b2b1` | **INDIRECT** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (const, 0x197a, 4)` | Indirect effect: value implicitly modified thro... |
| 10276 | `0x52b2b1` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x197a, 4)` | Indirect effect: value implicitly modified thro... |
| 10277 | `0x52b2b1` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x197a, 4)` | Indirect effect: value implicitly modified thro... |
| 10278 | `0x52b2b1` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x197a, 4)` | Indirect effect: value implicitly modified thro... |
| 10279 | `0x52b2b1` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x197a, 4)` | Indirect effect: value implicitly modified thro... |
| 10280 | `0x52b2b1` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x197a, 4)` | Indirect effect: value implicitly modified thro... |
| 10281 | `0x52b2b1` | **INDIRECT** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (const, 0x197a, 4)` | Indirect effect: value implicitly modified thro... |
| 10282 | `0x52b2b1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100015b6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10283 | `0x52b2b5` | **INT_ADD** | `(unique, 0x100015ba, 4)` | `(register, 0x4, 4), (const, 0xc3c, 4)` | Integer addition |
| 10284 | `0x52b2b5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x2, 2)` | Store value to memory address |
| 10285 | `0x52b2b5` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x197d, 4)` | Indirect effect: value implicitly modified thro... |
| 10286 | `0x52b2b5` | **INDIRECT** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (const, 0x197d, 4)` | Indirect effect: value implicitly modified thro... |
| 10287 | `0x52b2b5` | **INDIRECT** | `(ram, 0x8cc824, 4)` | `(ram, 0x8cc824, 4), (const, 0x197d, 4)` | Indirect effect: value implicitly modified thro... |
| 10288 | `0x52b2b5` | **INDIRECT** | `(ram, 0x8ccf14, 4)` | `(ram, 0x8ccf14, 4), (const, 0x197d, 4)` | Indirect effect: value implicitly modified thro... |
| 10289 | `0x52b2b5` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0x197d, 4)` | Indirect effect: value implicitly modified thro... |
| 10290 | `0x52b2b5` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x197d, 4)` | Indirect effect: value implicitly modified thro... |
| 10291 | `0x52b2b5` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0x197d, 4)` | Indirect effect: value implicitly modified thro... |
| 10292 | `0x52b2b5` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x197d, 4)` | Indirect effect: value implicitly modified thro... |
| 10293 | `0x52b2b5` | **INDIRECT** | `(ram, 0xb6ec34, 1)` | `(ram, 0xb6ec34, 1), (const, 0x197d, 4)` | Indirect effect: value implicitly modified thro... |
| 10294 | `0x52b2b5` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x197d, 4)` | Indirect effect: value implicitly modified thro... |
| 10295 | `0x52b2b5` | **INDIRECT** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (const, 0x197d, 4)` | Indirect effect: value implicitly modified thro... |
| 10296 | `0x52b2b5` | **INDIRECT** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (const, 0x197d, 4)` | Indirect effect: value implicitly modified thro... |
| 10297 | `0x52b2b5` | **INDIRECT** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (const, 0x197d, 4)` | Indirect effect: value implicitly modified thro... |
| 10298 | `0x52b2b5` | **INDIRECT** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (const, 0x197d, 4)` | Indirect effect: value implicitly modified thro... |
| 10299 | `0x52b2b5` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x197d, 4)` | Indirect effect: value implicitly modified thro... |
| 10300 | `0x52b2b5` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x197d, 4)` | Indirect effect: value implicitly modified thro... |
| 10301 | `0x52b2b5` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x197d, 4)` | Indirect effect: value implicitly modified thro... |
| 10302 | `0x52b2b5` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x197d, 4)` | Indirect effect: value implicitly modified thro... |
| 10303 | `0x52b2b5` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x197d, 4)` | Indirect effect: value implicitly modified thro... |
| 10304 | `0x52b2b5` | **INDIRECT** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (const, 0x197d, 4)` | Indirect effect: value implicitly modified thro... |
| 10305 | `0x52b2b5` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100015ba, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10306 | `0x52b2be` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x53fb70, 8), (const, 0x0, 4)` | Direct function call |
| 10307 | `0x52b2be` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1980, 4)` | Indirect effect: value implicitly modified thro... |
| 10308 | `0x52b2be` | **INDIRECT** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (const, 0x1980, 4)` | Indirect effect: value implicitly modified thro... |
| 10309 | `0x52b2be` | **INDIRECT** | `(ram, 0x8cc824, 4)` | `(ram, 0x8cc824, 4), (const, 0x1980, 4)` | Indirect effect: value implicitly modified thro... |
| 10310 | `0x52b2be` | **INDIRECT** | `(ram, 0x8ccf14, 4)` | `(ram, 0x8ccf14, 4), (const, 0x1980, 4)` | Indirect effect: value implicitly modified thro... |
| 10311 | `0x52b2be` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0x1980, 4)` | Indirect effect: value implicitly modified thro... |
| 10312 | `0x52b2be` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x1980, 4)` | Indirect effect: value implicitly modified thro... |
| 10313 | `0x52b2be` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0x1980, 4)` | Indirect effect: value implicitly modified thro... |
| 10314 | `0x52b2be` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x1980, 4)` | Indirect effect: value implicitly modified thro... |
| 10315 | `0x52b2be` | **INDIRECT** | `(ram, 0xb6ec34, 1)` | `(ram, 0xb6ec34, 1), (const, 0x1980, 4)` | Indirect effect: value implicitly modified thro... |
| 10316 | `0x52b2be` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x1980, 4)` | Indirect effect: value implicitly modified thro... |
| 10317 | `0x52b2be` | **INDIRECT** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (const, 0x1980, 4)` | Indirect effect: value implicitly modified thro... |
| 10318 | `0x52b2be` | **INDIRECT** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (const, 0x1980, 4)` | Indirect effect: value implicitly modified thro... |
| 10319 | `0x52b2be` | **INDIRECT** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (const, 0x1980, 4)` | Indirect effect: value implicitly modified thro... |
| 10320 | `0x52b2be` | **INDIRECT** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (const, 0x1980, 4)` | Indirect effect: value implicitly modified thro... |
| 10321 | `0x52b2be` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x1980, 4)` | Indirect effect: value implicitly modified thro... |
| 10322 | `0x52b2be` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x1980, 4)` | Indirect effect: value implicitly modified thro... |
| 10323 | `0x52b2be` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1980, 4)` | Indirect effect: value implicitly modified thro... |
| 10324 | `0x52b2be` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1980, 4)` | Indirect effect: value implicitly modified thro... |
| 10325 | `0x52b2be` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x1980, 4)` | Indirect effect: value implicitly modified thro... |
| 10326 | `0x52b2be` | **INDIRECT** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (const, 0x1980, 4)` | Indirect effect: value implicitly modified thro... |
| 10327 | `0x52b2be` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1980, 4)` | Indirect effect: value implicitly modified thro... |
| 10328 | `0x52b2be` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x1980, 4)` | Indirect effect: value implicitly modified thro... |
| 10329 | `0x52b2be` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1980, 4)` | Indirect effect: value implicitly modified thro... |
| 10330 | `0x52b2be` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x1980, 4)` | Indirect effect: value implicitly modified thro... |
| 10331 | `0x52b2be` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x1980, 4)` | Indirect effect: value implicitly modified thro... |
| 10332 | `0x52b2be` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x1980, 4)` | Indirect effect: value implicitly modified thro... |
| 10333 | `0x52b2be` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1980, 4)` | Indirect effect: value implicitly modified thro... |
| 10334 | `0x52b2be` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x1980, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 10335 | `0x52b2c6` | **INT_ADD** | `(unique, 0x100015be, 4)` | `(register, 0x0, 4), (const, 0x10e, 4)` | Integer addition |
| 10336 | `0x52b2c6` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 10337 | `0x52b2c6` | **INT_AND** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0xfe, 1)` | Bitwise AND |
| 10338 | `0x52b2c6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 10339 | `0x52b2c6` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x198f, 4)` | Indirect effect: value implicitly modified thro... |
| 10340 | `0x52b2c6` | **INDIRECT** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (const, 0x198f, 4)` | Indirect effect: value implicitly modified thro... |
| 10341 | `0x52b2c6` | **INDIRECT** | `(ram, 0x8cc824, 4)` | `(ram, 0x8cc824, 4), (const, 0x198f, 4)` | Indirect effect: value implicitly modified thro... |
| 10342 | `0x52b2c6` | **INDIRECT** | `(ram, 0x8ccf14, 4)` | `(ram, 0x8ccf14, 4), (const, 0x198f, 4)` | Indirect effect: value implicitly modified thro... |
| 10343 | `0x52b2c6` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0x198f, 4)` | Indirect effect: value implicitly modified thro... |
| 10344 | `0x52b2c6` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x198f, 4)` | Indirect effect: value implicitly modified thro... |
| 10345 | `0x52b2c6` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0x198f, 4)` | Indirect effect: value implicitly modified thro... |
| 10346 | `0x52b2c6` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x198f, 4)` | Indirect effect: value implicitly modified thro... |
| 10347 | `0x52b2c6` | **INDIRECT** | `(ram, 0xb6ec34, 1)` | `(ram, 0xb6ec34, 1), (const, 0x198f, 4)` | Indirect effect: value implicitly modified thro... |
| 10348 | `0x52b2c6` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x198f, 4)` | Indirect effect: value implicitly modified thro... |
| 10349 | `0x52b2c6` | **INDIRECT** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (const, 0x198f, 4)` | Indirect effect: value implicitly modified thro... |
| 10350 | `0x52b2c6` | **INDIRECT** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (const, 0x198f, 4)` | Indirect effect: value implicitly modified thro... |
| 10351 | `0x52b2c6` | **INDIRECT** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (const, 0x198f, 4)` | Indirect effect: value implicitly modified thro... |
| 10352 | `0x52b2c6` | **INDIRECT** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (const, 0x198f, 4)` | Indirect effect: value implicitly modified thro... |
| 10353 | `0x52b2c6` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x198f, 4)` | Indirect effect: value implicitly modified thro... |
| 10354 | `0x52b2c6` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x198f, 4)` | Indirect effect: value implicitly modified thro... |
| 10355 | `0x52b2c6` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x198f, 4)` | Indirect effect: value implicitly modified thro... |
| 10356 | `0x52b2c6` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x198f, 4)` | Indirect effect: value implicitly modified thro... |
| 10357 | `0x52b2c6` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x198f, 4)` | Indirect effect: value implicitly modified thro... |
| 10358 | `0x52b2c6` | **INDIRECT** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (const, 0x198f, 4)` | Indirect effect: value implicitly modified thro... |
| 10359 | `0x52b2c6` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100015be, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10360 | `0x52b2cd` | **INT_ZEXT** | `(register, 0x8, 4)` | `(ram, 0xb70140, 2)` | Zero-extend integer to a larger bit-width |
| 10361 | `0x52b2cd` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 10362 | `0x52b2cd` | **MULTIEQUAL** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (ram, 0x8cc46c, 4), (ram, 0x8cc46c, 4)` | SSA phi-node: merge values from multiple contro... |
| 10363 | `0x52b2cd` | **MULTIEQUAL** | `(ram, 0x8cc824, 4)` | `(ram, 0x8cc824, 4), (ram, 0x8cc824, 4), (ram, 0x8cc824, 4)` | SSA phi-node: merge values from multiple contro... |
| 10364 | `0x52b2cd` | **MULTIEQUAL** | `(ram, 0x8ccf14, 4)` | `(ram, 0x8ccf14, 4), (ram, 0x8ccf14, 4), (ram, 0x8ccf14, 4)` | SSA phi-node: merge values from multiple contro... |
| 10365 | `0x52b2cd` | **MULTIEQUAL** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (ram, 0x8d5109, 1), (ram, 0x8d5109, 1)` | SSA phi-node: merge values from multiple contro... |
| 10366 | `0x52b2cd` | **MULTIEQUAL** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (ram, 0xa43088, 1), (ram, 0xa43088, 1)` | SSA phi-node: merge values from multiple contro... |
| 10367 | `0x52b2cd` | **MULTIEQUAL** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (ram, 0xb6ec2d, 1), (ram, 0xb6ec2d, 1)` | SSA phi-node: merge values from multiple contro... |
| 10368 | `0x52b2cd` | **MULTIEQUAL** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1)` | SSA phi-node: merge values from multiple contro... |
| 10369 | `0x52b2cd` | **MULTIEQUAL** | `(ram, 0xb6ec34, 1)` | `(ram, 0xb6ec34, 1), (ram, 0xb6ec34, 1), (ram, 0xb6ec34, 1)` | SSA phi-node: merge values from multiple contro... |
| 10370 | `0x52b2cd` | **MULTIEQUAL** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (ram, 0xb6f0fc, 4), (ram, 0xb6f0fc, 4)` | SSA phi-node: merge values from multiple contro... |
| 10371 | `0x52b2cd` | **MULTIEQUAL** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (ram, 0xb70134, 4), (ram, 0xb70134, 4)` | SSA phi-node: merge values from multiple contro... |
| 10372 | `0x52b2cd` | **MULTIEQUAL** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (ram, 0xb70138, 4), (ram, 0xb70138, 4)` | SSA phi-node: merge values from multiple contro... |
| 10373 | `0x52b2cd` | **MULTIEQUAL** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (ram, 0xb7013c, 1), (ram, 0xb7013c, 1)` | SSA phi-node: merge values from multiple contro... |
| 10374 | `0x52b2cd` | **MULTIEQUAL** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (ram, 0xb70140, 2), (ram, 0xb70140, 2)` | SSA phi-node: merge values from multiple contro... |
| 10375 | `0x52b2cd` | **MULTIEQUAL** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (ram, 0xb7cb48, 1), (ram, 0xb7cb48, 1)` | SSA phi-node: merge values from multiple contro... |
| 10376 | `0x52b2cd` | **MULTIEQUAL** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (ram, 0xb7cb49, 1), (ram, 0xb7cb49, 1)` | SSA phi-node: merge values from multiple contro... |
| 10377 | `0x52b2cd` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 10378 | `0x52b2cd` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 10379 | `0x52b2cd` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1)` | SSA phi-node: merge values from multiple contro... |
| 10380 | `0x52b2cd` | **MULTIEQUAL** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (ram, 0xba6728, 1), (ram, 0xba6728, 1)` | SSA phi-node: merge values from multiple contro... |
| 10381 | `0x52b2cd` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 10382 | `0x52b2cd` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 10383 | `0x52b2cd` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 10384 | `0x52b2cd` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 10385 | `0x52b2cd` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 10386 | `0x52b2cd` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 10387 | `0x52b2cd` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 10388 | `0x52b2cd` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 10389 | `0x52b2cd` | **MULTIEQUAL** | `(unique, 0x10000ed5, 1)` | `(unique, 0x10000ed6, 1), (unique, 0x10000ed8, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| 10390 | `0x52b2cd` | **MULTIEQUAL** | `(unique, 0x10000f11, 1)` | `(unique, 0x10000f12, 1), (unique, 0x10000f13, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 10391 | `0x52b2d4` | **INT_ADD** | `(unique, 0x100015ca, 4)` | `(register, 0x4, 4), (const, 0x58, 4)` | Integer addition |
| 10392 | `0x52b2d4` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 10393 | `0x52b2d4` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4), (register, 0x8, 4...` | SSA phi-node: merge values from multiple contro... |
| 10394 | `0x52b2d4` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4), (ram, 0x858ca0, 4...` | SSA phi-node: merge values from multiple contro... |
| 10395 | `0x52b2d4` | **MULTIEQUAL** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (ram, 0x8cc46c, 4), (ram, 0x8cc46c, 4...` | SSA phi-node: merge values from multiple contro... |
| 10396 | `0x52b2d4` | **MULTIEQUAL** | `(ram, 0x8cc824, 4)` | `(ram, 0x8cc824, 4), (ram, 0x8cc824, 4), (ram, 0x8cc824, 4...` | SSA phi-node: merge values from multiple contro... |
| 10397 | `0x52b2d4` | **MULTIEQUAL** | `(ram, 0x8ccf14, 4)` | `(ram, 0x8ccf14, 4), (ram, 0x8ccf14, 4), (ram, 0x8ccf14, 4...` | SSA phi-node: merge values from multiple contro... |
| 10398 | `0x52b2d4` | **MULTIEQUAL** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (ram, 0x8d5109, 1), (ram, 0x8d5109, 1...` | SSA phi-node: merge values from multiple contro... |
| 10399 | `0x52b2d4` | **MULTIEQUAL** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (ram, 0xa43088, 1), (ram, 0xa43088, 1...` | SSA phi-node: merge values from multiple contro... |
| 10400 | `0x52b2d4` | **MULTIEQUAL** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (ram, 0xb6ec2d, 1), (ram, 0xb6ec2d, 1...` | SSA phi-node: merge values from multiple contro... |
| 10401 | `0x52b2d4` | **MULTIEQUAL** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1...` | SSA phi-node: merge values from multiple contro... |
| 10402 | `0x52b2d4` | **MULTIEQUAL** | `(ram, 0xb6ec34, 1)` | `(ram, 0xb6ec34, 1), (ram, 0xb6ec34, 1), (ram, 0xb6ec34, 1...` | SSA phi-node: merge values from multiple contro... |
| 10403 | `0x52b2d4` | **MULTIEQUAL** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (ram, 0xb6f0fc, 4), (ram, 0xb6f0fc, 4...` | SSA phi-node: merge values from multiple contro... |
| 10404 | `0x52b2d4` | **MULTIEQUAL** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (ram, 0xb70134, 4), (ram, 0xb70134, 4...` | SSA phi-node: merge values from multiple contro... |
| 10405 | `0x52b2d4` | **MULTIEQUAL** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (ram, 0xb70138, 4), (ram, 0xb70138, 4...` | SSA phi-node: merge values from multiple contro... |
| 10406 | `0x52b2d4` | **MULTIEQUAL** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (ram, 0xb7013c, 1), (ram, 0xb7013c, 1...` | SSA phi-node: merge values from multiple contro... |
| 10407 | `0x52b2d4` | **MULTIEQUAL** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (ram, 0xb70140, 2), (ram, 0xb70140, 2...` | SSA phi-node: merge values from multiple contro... |
| 10408 | `0x52b2d4` | **MULTIEQUAL** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (ram, 0xb7cb48, 1), (ram, 0xb7cb48, 1...` | SSA phi-node: merge values from multiple contro... |
| 10409 | `0x52b2d4` | **MULTIEQUAL** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (ram, 0xb7cb49, 1), (ram, 0xb7cb49, 1...` | SSA phi-node: merge values from multiple contro... |
| 10410 | `0x52b2d4` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4...` | SSA phi-node: merge values from multiple contro... |
| 10411 | `0x52b2d4` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 10412 | `0x52b2d4` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1...` | SSA phi-node: merge values from multiple contro... |
| 10413 | `0x52b2d4` | **MULTIEQUAL** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (ram, 0xba6728, 1), (ram, 0xba6728, 1...` | SSA phi-node: merge values from multiple contro... |
| 10414 | `0x52b2d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 10415 | `0x52b2d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 10416 | `0x52b2d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 10417 | `0x52b2d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 10418 | `0x52b2d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 10419 | `0x52b2d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 10420 | `0x52b2d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 10421 | `0x52b2d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 10422 | `0x52b2d4` | **MULTIEQUAL** | `(unique, 0x10000ed3, 1)` | `(unique, 0x10000ed8, 1), (unique, 0x10000ed8, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| 10423 | `0x52b2d4` | **MULTIEQUAL** | `(unique, 0x10000f0f, 1)` | `(unique, 0x10000f13, 1), (unique, 0x10000f13, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| 10424 | `0x52b2d4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100015ca, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10425 | `0x52b2d7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 10426 | `0x52b2d9` | **CBRANCH** | `` | `(ram, 0x52b30a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10427 | `0x52b2db` | **INT_ADD** | `(unique, 0x100015de, 4)` | `(register, 0x4, 4), (const, 0x32, 4)` | Integer addition |
| 10428 | `0x52b2db` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 10429 | `0x52b2db` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 10430 | `0x52b2db` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100015de, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10431 | `0x52b2df` | **CBRANCH** | `` | `(ram, 0x52b306, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10432 | `0x52b2e1` | **INT_ADD** | `(unique, 0x100015e2, 4)` | `(register, 0x4, 4), (const, 0xc3c, 4)` | Integer addition |
| 10433 | `0x52b2e1` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 10434 | `0x52b2e1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x1, 2)` | Integer equality comparison (==) |
| 10435 | `0x52b2e1` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100015e2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10436 | `0x52b2e8` | **CBRANCH** | `` | `(ram, 0x52b306, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10437 | `0x52b2ec` | **INT_ADD** | `(unique, 0x100015e6, 4)` | `(register, 0x4, 4), (const, 0xc38, 4)` | Integer addition |
| 10438 | `0x52b2ec` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 10439 | `0x52b2ec` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100015e6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10440 | `0x52b2fc` | **CALL** | `` | `(ram, 0x515200, 8), (unique, 0x17100, 2)` | Direct function call |
| 10441 | `0x52b2fc` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x16fe, 4)` | Indirect effect: value implicitly modified thro... |
| 10442 | `0x52b2fc` | **INDIRECT** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (const, 0x16fe, 4)` | Indirect effect: value implicitly modified thro... |
| 10443 | `0x52b2fc` | **INDIRECT** | `(ram, 0x8cc824, 4)` | `(ram, 0x8cc824, 4), (const, 0x16fe, 4)` | Indirect effect: value implicitly modified thro... |
| 10444 | `0x52b2fc` | **INDIRECT** | `(ram, 0x8ccf14, 4)` | `(ram, 0x8ccf14, 4), (const, 0x16fe, 4)` | Indirect effect: value implicitly modified thro... |
| 10445 | `0x52b2fc` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0x16fe, 4)` | Indirect effect: value implicitly modified thro... |
| 10446 | `0x52b2fc` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x16fe, 4)` | Indirect effect: value implicitly modified thro... |
| 10447 | `0x52b2fc` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0x16fe, 4)` | Indirect effect: value implicitly modified thro... |
| 10448 | `0x52b2fc` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x16fe, 4)` | Indirect effect: value implicitly modified thro... |
| 10449 | `0x52b2fc` | **INDIRECT** | `(ram, 0xb6ec34, 1)` | `(ram, 0xb6ec34, 1), (const, 0x16fe, 4)` | Indirect effect: value implicitly modified thro... |
| 10450 | `0x52b2fc` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x16fe, 4)` | Indirect effect: value implicitly modified thro... |
| 10451 | `0x52b2fc` | **INDIRECT** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (const, 0x16fe, 4)` | Indirect effect: value implicitly modified thro... |
| 10452 | `0x52b2fc` | **INDIRECT** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (const, 0x16fe, 4)` | Indirect effect: value implicitly modified thro... |
| 10453 | `0x52b2fc` | **INDIRECT** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (const, 0x16fe, 4)` | Indirect effect: value implicitly modified thro... |
| 10454 | `0x52b2fc` | **INDIRECT** | `(ram, 0xb70140, 2)` | `(unique, 0x17100, 2), (const, 0x16fe, 4)` | Indirect effect: value implicitly modified thro... |
| 10455 | `0x52b2fc` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x16fe, 4)` | Indirect effect: value implicitly modified thro... |
| 10456 | `0x52b2fc` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x16fe, 4)` | Indirect effect: value implicitly modified thro... |
| 10457 | `0x52b2fc` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x16fe, 4)` | Indirect effect: value implicitly modified thro... |
| 10458 | `0x52b2fc` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x16fe, 4)` | Indirect effect: value implicitly modified thro... |
| 10459 | `0x52b2fc` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x16fe, 4)` | Indirect effect: value implicitly modified thro... |
| 10460 | `0x52b2fc` | **INDIRECT** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (const, 0x16fe, 4)` | Indirect effect: value implicitly modified thro... |
| 10461 | `0x52b2fc` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x16fe, 4)` | Indirect effect: value implicitly modified thro... |
| 10462 | `0x52b2fc` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x16fe, 4)` | Indirect effect: value implicitly modified thro... |
| 10463 | `0x52b2fc` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x16fe, 4)` | Indirect effect: value implicitly modified thro... |
| 10464 | `0x52b2fc` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x16fe, 4)` | Indirect effect: value implicitly modified thro... |
| 10465 | `0x52b2fc` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x16fe, 4)` | Indirect effect: value implicitly modified thro... |
| 10466 | `0x52b2fc` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x16fe, 4)` | Indirect effect: value implicitly modified thro... |
| 10467 | `0x52b2fc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x16fe, 4)` | Indirect effect: value implicitly modified thro... |
| 10468 | `0x52b2fc` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x16fe, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 10469 | `0x52b301` | **BRANCH** | `` | `(ram, 0x52b4fb, 1)` | Unconditional jump to target address |
| | | | | | |
| 10470 | `0x52b30a` | **INT_ADD** | `(unique, 0x100015ce, 4)` | `(register, 0x4, 4), (const, 0x32, 4)` | Integer addition |
| 10471 | `0x52b30a` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 10472 | `0x52b30a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 10473 | `0x52b30a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100015ce, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10474 | `0x52b30e` | **CBRANCH** | `` | `(ram, 0x52b349, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10475 | `0x52b310` | **INT_ADD** | `(unique, 0x100015d2, 4)` | `(register, 0x4, 4), (const, 0xc3c, 4)` | Integer addition |
| 10476 | `0x52b310` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 10477 | `0x52b310` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x1, 2)` | Integer equality comparison (==) |
| 10478 | `0x52b310` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100015d2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10479 | `0x52b317` | **CBRANCH** | `` | `(ram, 0x52b339, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10480 | `0x52b31b` | **INT_ADD** | `(unique, 0x100015d6, 4)` | `(register, 0x4, 4), (const, 0xc38, 4)` | Integer addition |
| 10481 | `0x52b31b` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 10482 | `0x52b31b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100015d6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10483 | `0x52b32a` | **INT_ADD** | `(unique, 0x100015da, 4)` | `(register, 0x4, 4), (const, 0x4f, 4)` | Integer addition |
| 10484 | `0x52b32a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 1)` | Store value to memory address |
| 10485 | `0x52b32a` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1736, 4)` | Indirect effect: value implicitly modified thro... |
| 10486 | `0x52b32a` | **INDIRECT** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (const, 0x1736, 4)` | Indirect effect: value implicitly modified thro... |
| 10487 | `0x52b32a` | **INDIRECT** | `(ram, 0x8cc824, 4)` | `(ram, 0x8cc824, 4), (const, 0x1736, 4)` | Indirect effect: value implicitly modified thro... |
| 10488 | `0x52b32a` | **INDIRECT** | `(ram, 0x8ccf14, 4)` | `(ram, 0x8ccf14, 4), (const, 0x1736, 4)` | Indirect effect: value implicitly modified thro... |
| 10489 | `0x52b32a` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0x1736, 4)` | Indirect effect: value implicitly modified thro... |
| 10490 | `0x52b32a` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x1736, 4)` | Indirect effect: value implicitly modified thro... |
| 10491 | `0x52b32a` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0x1736, 4)` | Indirect effect: value implicitly modified thro... |
| 10492 | `0x52b32a` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x1736, 4)` | Indirect effect: value implicitly modified thro... |
| 10493 | `0x52b32a` | **INDIRECT** | `(ram, 0xb6ec34, 1)` | `(ram, 0xb6ec34, 1), (const, 0x1736, 4)` | Indirect effect: value implicitly modified thro... |
| 10494 | `0x52b32a` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x1736, 4)` | Indirect effect: value implicitly modified thro... |
| 10495 | `0x52b32a` | **INDIRECT** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (const, 0x1736, 4)` | Indirect effect: value implicitly modified thro... |
| 10496 | `0x52b32a` | **INDIRECT** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (const, 0x1736, 4)` | Indirect effect: value implicitly modified thro... |
| 10497 | `0x52b32a` | **INDIRECT** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (const, 0x1736, 4)` | Indirect effect: value implicitly modified thro... |
| 10498 | `0x52b32a` | **INDIRECT** | `(ram, 0xb70140, 2)` | `(unique, 0x1000109b, 2), (const, 0x1736, 4)` | Indirect effect: value implicitly modified thro... |
| 10499 | `0x52b32a` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x1736, 4)` | Indirect effect: value implicitly modified thro... |
| 10500 | `0x52b32a` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x1736, 4)` | Indirect effect: value implicitly modified thro... |
| 10501 | `0x52b32a` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1736, 4)` | Indirect effect: value implicitly modified thro... |
| 10502 | `0x52b32a` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1736, 4)` | Indirect effect: value implicitly modified thro... |
| 10503 | `0x52b32a` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x1736, 4)` | Indirect effect: value implicitly modified thro... |
| 10504 | `0x52b32a` | **INDIRECT** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (const, 0x1736, 4)` | Indirect effect: value implicitly modified thro... |
| 10505 | `0x52b32a` | **COPY** | `(unique, 0x1000109b, 2)` | `(unique, 0x17100, 2)` | Direct copy/assignment of a value |
| 10506 | `0x52b32a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100015da, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10507 | `0x52b32f` | **CALL** | `` | `(ram, 0x515200, 8), (unique, 0x17100, 2)` | Direct function call |
| 10508 | `0x52b32f` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x173c, 4)` | Indirect effect: value implicitly modified thro... |
| 10509 | `0x52b32f` | **INDIRECT** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (const, 0x173c, 4)` | Indirect effect: value implicitly modified thro... |
| 10510 | `0x52b32f` | **INDIRECT** | `(ram, 0x8cc824, 4)` | `(ram, 0x8cc824, 4), (const, 0x173c, 4)` | Indirect effect: value implicitly modified thro... |
| 10511 | `0x52b32f` | **INDIRECT** | `(ram, 0x8ccf14, 4)` | `(ram, 0x8ccf14, 4), (const, 0x173c, 4)` | Indirect effect: value implicitly modified thro... |
| 10512 | `0x52b32f` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0x173c, 4)` | Indirect effect: value implicitly modified thro... |
| 10513 | `0x52b32f` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x173c, 4)` | Indirect effect: value implicitly modified thro... |
| 10514 | `0x52b32f` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0x173c, 4)` | Indirect effect: value implicitly modified thro... |
| 10515 | `0x52b32f` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x173c, 4)` | Indirect effect: value implicitly modified thro... |
| 10516 | `0x52b32f` | **INDIRECT** | `(ram, 0xb6ec34, 1)` | `(ram, 0xb6ec34, 1), (const, 0x173c, 4)` | Indirect effect: value implicitly modified thro... |
| 10517 | `0x52b32f` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x173c, 4)` | Indirect effect: value implicitly modified thro... |
| 10518 | `0x52b32f` | **INDIRECT** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (const, 0x173c, 4)` | Indirect effect: value implicitly modified thro... |
| 10519 | `0x52b32f` | **INDIRECT** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (const, 0x173c, 4)` | Indirect effect: value implicitly modified thro... |
| 10520 | `0x52b32f` | **INDIRECT** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (const, 0x173c, 4)` | Indirect effect: value implicitly modified thro... |
| 10521 | `0x52b32f` | **INDIRECT** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (const, 0x173c, 4)` | Indirect effect: value implicitly modified thro... |
| 10522 | `0x52b32f` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x173c, 4)` | Indirect effect: value implicitly modified thro... |
| 10523 | `0x52b32f` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x173c, 4)` | Indirect effect: value implicitly modified thro... |
| 10524 | `0x52b32f` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x173c, 4)` | Indirect effect: value implicitly modified thro... |
| 10525 | `0x52b32f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x173c, 4)` | Indirect effect: value implicitly modified thro... |
| 10526 | `0x52b32f` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x173c, 4)` | Indirect effect: value implicitly modified thro... |
| 10527 | `0x52b32f` | **INDIRECT** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (const, 0x173c, 4)` | Indirect effect: value implicitly modified thro... |
| 10528 | `0x52b32f` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x173c, 4)` | Indirect effect: value implicitly modified thro... |
| 10529 | `0x52b32f` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x173c, 4)` | Indirect effect: value implicitly modified thro... |
| 10530 | `0x52b32f` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x173c, 4)` | Indirect effect: value implicitly modified thro... |
| 10531 | `0x52b32f` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x173c, 4)` | Indirect effect: value implicitly modified thro... |
| 10532 | `0x52b32f` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x173c, 4)` | Indirect effect: value implicitly modified thro... |
| 10533 | `0x52b32f` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x173c, 4)` | Indirect effect: value implicitly modified thro... |
| 10534 | `0x52b32f` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x173c, 4)` | Indirect effect: value implicitly modified thro... |
| 10535 | `0x52b32f` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x173c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 10536 | `0x52b334` | **BRANCH** | `` | `(ram, 0x52b4fb, 1)` | Unconditional jump to target address |
| | | | | | |
| 10537 | `0x52b339` | **INT_ADD** | `(unique, 0x100015ea, 4)` | `(register, 0x4, 4), (const, 0x32, 4)` | Integer addition |
| 10538 | `0x52b339` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 10539 | `0x52b339` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer inequality comparison (!=) |
| 10540 | `0x52b339` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100015ea, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10541 | `0x52b33d` | **CBRANCH** | `` | `(ram, 0x52b349, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10542 | `0x52b33f` | **INT_ADD** | `(unique, 0x100015ee, 4)` | `(register, 0x4, 4), (const, 0xc3c, 4)` | Integer addition |
| 10543 | `0x52b33f` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 10544 | `0x52b33f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x2, 2)` | Integer inequality comparison (!=) |
| 10545 | `0x52b33f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100015ee, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10546 | `0x52b347` | **CBRANCH** | `` | `(ram, 0x52b351, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10547 | `0x52b349` | **BOOL_NEGATE** | `(unique, 0x10000ed4, 1)` | `(unique, 0x10000ed3, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 10548 | `0x52b34b` | **CBRANCH** | `` | `(ram, 0x52b4fb, 1), (unique, 0x10000ed4, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10549 | `0x52b351` | **INT_ADD** | `(unique, 0x100015f2, 4)` | `(register, 0x4, 4), (const, 0x41, 4)` | Integer addition |
| 10550 | `0x52b351` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 10551 | `0x52b351` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 10552 | `0x52b351` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100015f2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10553 | `0x52b355` | **INT_ADD** | `(unique, 0x100015f6, 4)` | `(register, 0x4, 4), (const, 0x58, 4)` | Integer addition |
| 10554 | `0x52b355` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 10555 | `0x52b355` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1771, 4)` | Indirect effect: value implicitly modified thro... |
| 10556 | `0x52b355` | **INDIRECT** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (const, 0x1771, 4)` | Indirect effect: value implicitly modified thro... |
| 10557 | `0x52b355` | **INDIRECT** | `(ram, 0x8cc824, 4)` | `(ram, 0x8cc824, 4), (const, 0x1771, 4)` | Indirect effect: value implicitly modified thro... |
| 10558 | `0x52b355` | **INDIRECT** | `(ram, 0x8ccf14, 4)` | `(ram, 0x8ccf14, 4), (const, 0x1771, 4)` | Indirect effect: value implicitly modified thro... |
| 10559 | `0x52b355` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0x1771, 4)` | Indirect effect: value implicitly modified thro... |
| 10560 | `0x52b355` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x1771, 4)` | Indirect effect: value implicitly modified thro... |
| 10561 | `0x52b355` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0x1771, 4)` | Indirect effect: value implicitly modified thro... |
| 10562 | `0x52b355` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x1771, 4)` | Indirect effect: value implicitly modified thro... |
| 10563 | `0x52b355` | **INDIRECT** | `(ram, 0xb6ec34, 1)` | `(ram, 0xb6ec34, 1), (const, 0x1771, 4)` | Indirect effect: value implicitly modified thro... |
| 10564 | `0x52b355` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x1771, 4)` | Indirect effect: value implicitly modified thro... |
| 10565 | `0x52b355` | **INDIRECT** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (const, 0x1771, 4)` | Indirect effect: value implicitly modified thro... |
| 10566 | `0x52b355` | **INDIRECT** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (const, 0x1771, 4)` | Indirect effect: value implicitly modified thro... |
| 10567 | `0x52b355` | **INDIRECT** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (const, 0x1771, 4)` | Indirect effect: value implicitly modified thro... |
| 10568 | `0x52b355` | **INDIRECT** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (const, 0x1771, 4)` | Indirect effect: value implicitly modified thro... |
| 10569 | `0x52b355` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x1771, 4)` | Indirect effect: value implicitly modified thro... |
| 10570 | `0x52b355` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x1771, 4)` | Indirect effect: value implicitly modified thro... |
| 10571 | `0x52b355` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1771, 4)` | Indirect effect: value implicitly modified thro... |
| 10572 | `0x52b355` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1771, 4)` | Indirect effect: value implicitly modified thro... |
| 10573 | `0x52b355` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x1771, 4)` | Indirect effect: value implicitly modified thro... |
| 10574 | `0x52b355` | **INDIRECT** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (const, 0x1771, 4)` | Indirect effect: value implicitly modified thro... |
| 10575 | `0x52b355` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100015f6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10576 | `0x52b359` | **INT_ADD** | `(unique, 0x100015fa, 4)` | `(register, 0x4, 4), (const, 0x4f, 4)` | Integer addition |
| 10577 | `0x52b359` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 10578 | `0x52b359` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1774, 4)` | Indirect effect: value implicitly modified thro... |
| 10579 | `0x52b359` | **INDIRECT** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (const, 0x1774, 4)` | Indirect effect: value implicitly modified thro... |
| 10580 | `0x52b359` | **INDIRECT** | `(ram, 0x8cc824, 4)` | `(ram, 0x8cc824, 4), (const, 0x1774, 4)` | Indirect effect: value implicitly modified thro... |
| 10581 | `0x52b359` | **INDIRECT** | `(ram, 0x8ccf14, 4)` | `(ram, 0x8ccf14, 4), (const, 0x1774, 4)` | Indirect effect: value implicitly modified thro... |
| 10582 | `0x52b359` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0x1774, 4)` | Indirect effect: value implicitly modified thro... |
| 10583 | `0x52b359` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x1774, 4)` | Indirect effect: value implicitly modified thro... |
| 10584 | `0x52b359` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0x1774, 4)` | Indirect effect: value implicitly modified thro... |
| 10585 | `0x52b359` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x1774, 4)` | Indirect effect: value implicitly modified thro... |
| 10586 | `0x52b359` | **INDIRECT** | `(ram, 0xb6ec34, 1)` | `(ram, 0xb6ec34, 1), (const, 0x1774, 4)` | Indirect effect: value implicitly modified thro... |
| 10587 | `0x52b359` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x1774, 4)` | Indirect effect: value implicitly modified thro... |
| 10588 | `0x52b359` | **INDIRECT** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (const, 0x1774, 4)` | Indirect effect: value implicitly modified thro... |
| 10589 | `0x52b359` | **INDIRECT** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (const, 0x1774, 4)` | Indirect effect: value implicitly modified thro... |
| 10590 | `0x52b359` | **INDIRECT** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (const, 0x1774, 4)` | Indirect effect: value implicitly modified thro... |
| 10591 | `0x52b359` | **INDIRECT** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (const, 0x1774, 4)` | Indirect effect: value implicitly modified thro... |
| 10592 | `0x52b359` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x1774, 4)` | Indirect effect: value implicitly modified thro... |
| 10593 | `0x52b359` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x1774, 4)` | Indirect effect: value implicitly modified thro... |
| 10594 | `0x52b359` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1774, 4)` | Indirect effect: value implicitly modified thro... |
| 10595 | `0x52b359` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1774, 4)` | Indirect effect: value implicitly modified thro... |
| 10596 | `0x52b359` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x1774, 4)` | Indirect effect: value implicitly modified thro... |
| 10597 | `0x52b359` | **INDIRECT** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (const, 0x1774, 4)` | Indirect effect: value implicitly modified thro... |
| 10598 | `0x52b359` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100015fa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10599 | `0x52b35d` | **CBRANCH** | `` | `(ram, 0x52b379, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10600 | `0x52b35f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 2), (const, 0x10, 2)` | Integer equality comparison (==) |
| 10601 | `0x52b35f` | **SUBPIECE** | `(register, 0x8, 2)` | `(register, 0x8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 10602 | `0x52b363` | **CBRANCH** | `` | `(ram, 0x52b379, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10603 | `0x52b365` | **INT_ADD** | `(unique, 0x10001616, 4)` | `(register, 0x4, 4), (const, 0x59, 4)` | Integer addition |
| 10604 | `0x52b365` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 10605 | `0x52b365` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 10606 | `0x52b365` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001616, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10607 | `0x52b369` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x238, 4)` | Integer multiplication |
| | | | | | |
| 10608 | `0x52b36f` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x0, 4), (const, 0x180, 4)` | Integer addition |
| 10609 | `0x52b36f` | **INT_ADD** | `(unique, 0x1000161a, 4)` | `(unique, 0x7a00, 4), (register, 0x4, 4)` | Integer addition |
| 10610 | `0x52b36f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (const, 0x10, 2)` | Store value to memory address |
| 10611 | `0x52b36f` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1792, 4)` | Indirect effect: value implicitly modified thro... |
| 10612 | `0x52b36f` | **INDIRECT** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (const, 0x1792, 4)` | Indirect effect: value implicitly modified thro... |
| 10613 | `0x52b36f` | **INDIRECT** | `(ram, 0x8cc824, 4)` | `(ram, 0x8cc824, 4), (const, 0x1792, 4)` | Indirect effect: value implicitly modified thro... |
| 10614 | `0x52b36f` | **INDIRECT** | `(ram, 0x8ccf14, 4)` | `(ram, 0x8ccf14, 4), (const, 0x1792, 4)` | Indirect effect: value implicitly modified thro... |
| 10615 | `0x52b36f` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0x1792, 4)` | Indirect effect: value implicitly modified thro... |
| 10616 | `0x52b36f` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x1792, 4)` | Indirect effect: value implicitly modified thro... |
| 10617 | `0x52b36f` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0x1792, 4)` | Indirect effect: value implicitly modified thro... |
| 10618 | `0x52b36f` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x1792, 4)` | Indirect effect: value implicitly modified thro... |
| 10619 | `0x52b36f` | **INDIRECT** | `(ram, 0xb6ec34, 1)` | `(ram, 0xb6ec34, 1), (const, 0x1792, 4)` | Indirect effect: value implicitly modified thro... |
| 10620 | `0x52b36f` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x1792, 4)` | Indirect effect: value implicitly modified thro... |
| 10621 | `0x52b36f` | **INDIRECT** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (const, 0x1792, 4)` | Indirect effect: value implicitly modified thro... |
| 10622 | `0x52b36f` | **INDIRECT** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (const, 0x1792, 4)` | Indirect effect: value implicitly modified thro... |
| 10623 | `0x52b36f` | **INDIRECT** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (const, 0x1792, 4)` | Indirect effect: value implicitly modified thro... |
| 10624 | `0x52b36f` | **INDIRECT** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (const, 0x1792, 4)` | Indirect effect: value implicitly modified thro... |
| 10625 | `0x52b36f` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x1792, 4)` | Indirect effect: value implicitly modified thro... |
| 10626 | `0x52b36f` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x1792, 4)` | Indirect effect: value implicitly modified thro... |
| 10627 | `0x52b36f` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1792, 4)` | Indirect effect: value implicitly modified thro... |
| 10628 | `0x52b36f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1792, 4)` | Indirect effect: value implicitly modified thro... |
| 10629 | `0x52b36f` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x1792, 4)` | Indirect effect: value implicitly modified thro... |
| 10630 | `0x52b36f` | **INDIRECT** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (const, 0x1792, 4)` | Indirect effect: value implicitly modified thro... |
| 10631 | `0x52b36f` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x1000161a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10632 | `0x52b377` | **BRANCH** | `` | `(ram, 0x52b3b5, 1)` | Unconditional jump to target address |
| | | | | | |
| 10633 | `0x52b37f` | **CBRANCH** | `` | `(ram, 0x52b39c, 1), (unique, 0x10000f0f, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10634 | `0x52b381` | **INT_ADD** | `(unique, 0x1000160a, 4)` | `(register, 0x4, 4), (const, 0x59, 4)` | Integer addition |
| 10635 | `0x52b381` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 10636 | `0x52b381` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 10637 | `0x52b381` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000160a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10638 | `0x52b385` | **INT_ADD** | `(unique, 0x1000160e, 4)` | `(register, 0x4, 4), (const, 0x830, 4)` | Integer addition |
| 10639 | `0x52b385` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 10640 | `0x52b385` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000160e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10641 | `0x52b38c` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x238, 4)` | Integer multiplication |
| | | | | | |
| 10642 | `0x52b392` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0x180, 4)` | Integer addition |
| 10643 | `0x52b392` | **INT_ADD** | `(unique, 0x10001612, 4)` | `(unique, 0x7a00, 4), (register, 0x4, 4)` | Integer addition |
| 10644 | `0x52b392` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (unique, 0x17100, 2)` | Store value to memory address |
| 10645 | `0x52b392` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x18e7, 4)` | Indirect effect: value implicitly modified thro... |
| 10646 | `0x52b392` | **INDIRECT** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (const, 0x18e7, 4)` | Indirect effect: value implicitly modified thro... |
| 10647 | `0x52b392` | **INDIRECT** | `(ram, 0x8cc824, 4)` | `(ram, 0x8cc824, 4), (const, 0x18e7, 4)` | Indirect effect: value implicitly modified thro... |
| 10648 | `0x52b392` | **INDIRECT** | `(ram, 0x8ccf14, 4)` | `(ram, 0x8ccf14, 4), (const, 0x18e7, 4)` | Indirect effect: value implicitly modified thro... |
| 10649 | `0x52b392` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0x18e7, 4)` | Indirect effect: value implicitly modified thro... |
| 10650 | `0x52b392` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x18e7, 4)` | Indirect effect: value implicitly modified thro... |
| 10651 | `0x52b392` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0x18e7, 4)` | Indirect effect: value implicitly modified thro... |
| 10652 | `0x52b392` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x18e7, 4)` | Indirect effect: value implicitly modified thro... |
| 10653 | `0x52b392` | **INDIRECT** | `(ram, 0xb6ec34, 1)` | `(ram, 0xb6ec34, 1), (const, 0x18e7, 4)` | Indirect effect: value implicitly modified thro... |
| 10654 | `0x52b392` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x18e7, 4)` | Indirect effect: value implicitly modified thro... |
| 10655 | `0x52b392` | **INDIRECT** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (const, 0x18e7, 4)` | Indirect effect: value implicitly modified thro... |
| 10656 | `0x52b392` | **INDIRECT** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (const, 0x18e7, 4)` | Indirect effect: value implicitly modified thro... |
| 10657 | `0x52b392` | **INDIRECT** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (const, 0x18e7, 4)` | Indirect effect: value implicitly modified thro... |
| 10658 | `0x52b392` | **INDIRECT** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (const, 0x18e7, 4)` | Indirect effect: value implicitly modified thro... |
| 10659 | `0x52b392` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x18e7, 4)` | Indirect effect: value implicitly modified thro... |
| 10660 | `0x52b392` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x18e7, 4)` | Indirect effect: value implicitly modified thro... |
| 10661 | `0x52b392` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x18e7, 4)` | Indirect effect: value implicitly modified thro... |
| 10662 | `0x52b392` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x18e7, 4)` | Indirect effect: value implicitly modified thro... |
| 10663 | `0x52b392` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x18e7, 4)` | Indirect effect: value implicitly modified thro... |
| 10664 | `0x52b392` | **INDIRECT** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (const, 0x18e7, 4)` | Indirect effect: value implicitly modified thro... |
| 10665 | `0x52b392` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10001612, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10666 | `0x52b39a` | **BRANCH** | `` | `(ram, 0x52b3b5, 1)` | Unconditional jump to target address |
| | | | | | |
| 10667 | `0x52b39c` | **INT_ADD** | `(unique, 0x100015fe, 4)` | `(register, 0x4, 4), (const, 0x59, 4)` | Integer addition |
| 10668 | `0x52b39c` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 10669 | `0x52b39c` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 10670 | `0x52b39c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100015fe, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10671 | `0x52b3a0` | **INT_ADD** | `(unique, 0x10001602, 4)` | `(register, 0x4, 4), (const, 0xc38, 4)` | Integer addition |
| 10672 | `0x52b3a0` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 10673 | `0x52b3a0` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10001602, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10674 | `0x52b3a7` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x238, 4)` | Integer multiplication |
| | | | | | |
| 10675 | `0x52b3ad` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x0, 4), (const, 0x180, 4)` | Integer addition |
| 10676 | `0x52b3ad` | **INT_ADD** | `(unique, 0x10001606, 4)` | `(unique, 0x7a00, 4), (register, 0x4, 4)` | Integer addition |
| 10677 | `0x52b3ad` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (unique, 0x17100, 2)` | Store value to memory address |
| 10678 | `0x52b3ad` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x18fb, 4)` | Indirect effect: value implicitly modified thro... |
| 10679 | `0x52b3ad` | **INDIRECT** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (const, 0x18fb, 4)` | Indirect effect: value implicitly modified thro... |
| 10680 | `0x52b3ad` | **INDIRECT** | `(ram, 0x8cc824, 4)` | `(ram, 0x8cc824, 4), (const, 0x18fb, 4)` | Indirect effect: value implicitly modified thro... |
| 10681 | `0x52b3ad` | **INDIRECT** | `(ram, 0x8ccf14, 4)` | `(ram, 0x8ccf14, 4), (const, 0x18fb, 4)` | Indirect effect: value implicitly modified thro... |
| 10682 | `0x52b3ad` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0x18fb, 4)` | Indirect effect: value implicitly modified thro... |
| 10683 | `0x52b3ad` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x18fb, 4)` | Indirect effect: value implicitly modified thro... |
| 10684 | `0x52b3ad` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0x18fb, 4)` | Indirect effect: value implicitly modified thro... |
| 10685 | `0x52b3ad` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x18fb, 4)` | Indirect effect: value implicitly modified thro... |
| 10686 | `0x52b3ad` | **INDIRECT** | `(ram, 0xb6ec34, 1)` | `(ram, 0xb6ec34, 1), (const, 0x18fb, 4)` | Indirect effect: value implicitly modified thro... |
| 10687 | `0x52b3ad` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x18fb, 4)` | Indirect effect: value implicitly modified thro... |
| 10688 | `0x52b3ad` | **INDIRECT** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (const, 0x18fb, 4)` | Indirect effect: value implicitly modified thro... |
| 10689 | `0x52b3ad` | **INDIRECT** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (const, 0x18fb, 4)` | Indirect effect: value implicitly modified thro... |
| 10690 | `0x52b3ad` | **INDIRECT** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (const, 0x18fb, 4)` | Indirect effect: value implicitly modified thro... |
| 10691 | `0x52b3ad` | **INDIRECT** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (const, 0x18fb, 4)` | Indirect effect: value implicitly modified thro... |
| 10692 | `0x52b3ad` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x18fb, 4)` | Indirect effect: value implicitly modified thro... |
| 10693 | `0x52b3ad` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x18fb, 4)` | Indirect effect: value implicitly modified thro... |
| 10694 | `0x52b3ad` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x18fb, 4)` | Indirect effect: value implicitly modified thro... |
| 10695 | `0x52b3ad` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x18fb, 4)` | Indirect effect: value implicitly modified thro... |
| 10696 | `0x52b3ad` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x18fb, 4)` | Indirect effect: value implicitly modified thro... |
| 10697 | `0x52b3ad` | **INDIRECT** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (const, 0x18fb, 4)` | Indirect effect: value implicitly modified thro... |
| 10698 | `0x52b3ad` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10001606, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10699 | `0x52b3b5` | **INT_ADD** | `(unique, 0x1000161e, 4)` | `(register, 0x4, 4), (const, 0x59, 4)` | Integer addition |
| 10700 | `0x52b3b5` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 10701 | `0x52b3b5` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 10702 | `0x52b3b5` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 10703 | `0x52b3b5` | **MULTIEQUAL** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (ram, 0x8cc46c, 4), (ram, 0x8cc46c, 4)` | SSA phi-node: merge values from multiple contro... |
| 10704 | `0x52b3b5` | **MULTIEQUAL** | `(ram, 0x8cc824, 4)` | `(ram, 0x8cc824, 4), (ram, 0x8cc824, 4), (ram, 0x8cc824, 4)` | SSA phi-node: merge values from multiple contro... |
| 10705 | `0x52b3b5` | **MULTIEQUAL** | `(ram, 0x8ccf14, 4)` | `(ram, 0x8ccf14, 4), (ram, 0x8ccf14, 4), (ram, 0x8ccf14, 4)` | SSA phi-node: merge values from multiple contro... |
| 10706 | `0x52b3b5` | **MULTIEQUAL** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (ram, 0x8d5109, 1), (ram, 0x8d5109, 1)` | SSA phi-node: merge values from multiple contro... |
| 10707 | `0x52b3b5` | **MULTIEQUAL** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (ram, 0xa43088, 1), (ram, 0xa43088, 1)` | SSA phi-node: merge values from multiple contro... |
| 10708 | `0x52b3b5` | **MULTIEQUAL** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (ram, 0xb6ec2d, 1), (ram, 0xb6ec2d, 1)` | SSA phi-node: merge values from multiple contro... |
| 10709 | `0x52b3b5` | **MULTIEQUAL** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1)` | SSA phi-node: merge values from multiple contro... |
| 10710 | `0x52b3b5` | **MULTIEQUAL** | `(ram, 0xb6ec34, 1)` | `(ram, 0xb6ec34, 1), (ram, 0xb6ec34, 1), (ram, 0xb6ec34, 1)` | SSA phi-node: merge values from multiple contro... |
| 10711 | `0x52b3b5` | **MULTIEQUAL** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (ram, 0xb6f0fc, 4), (ram, 0xb6f0fc, 4)` | SSA phi-node: merge values from multiple contro... |
| 10712 | `0x52b3b5` | **MULTIEQUAL** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (ram, 0xb70134, 4), (ram, 0xb70134, 4)` | SSA phi-node: merge values from multiple contro... |
| 10713 | `0x52b3b5` | **MULTIEQUAL** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (ram, 0xb70138, 4), (ram, 0xb70138, 4)` | SSA phi-node: merge values from multiple contro... |
| 10714 | `0x52b3b5` | **MULTIEQUAL** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (ram, 0xb7013c, 1), (ram, 0xb7013c, 1)` | SSA phi-node: merge values from multiple contro... |
| 10715 | `0x52b3b5` | **MULTIEQUAL** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (ram, 0xb70140, 2), (ram, 0xb70140, 2)` | SSA phi-node: merge values from multiple contro... |
| 10716 | `0x52b3b5` | **MULTIEQUAL** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (ram, 0xb7cb48, 1), (ram, 0xb7cb48, 1)` | SSA phi-node: merge values from multiple contro... |
| 10717 | `0x52b3b5` | **MULTIEQUAL** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (ram, 0xb7cb49, 1), (ram, 0xb7cb49, 1)` | SSA phi-node: merge values from multiple contro... |
| 10718 | `0x52b3b5` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 10719 | `0x52b3b5` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 10720 | `0x52b3b5` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1)` | SSA phi-node: merge values from multiple contro... |
| 10721 | `0x52b3b5` | **MULTIEQUAL** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (ram, 0xba6728, 1), (ram, 0xba6728, 1)` | SSA phi-node: merge values from multiple contro... |
| 10722 | `0x52b3b5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000161e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10723 | `0x52b3b9` | **INT_MULT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x238, 4)` | Integer multiplication |
| | | | | | |
| 10724 | `0x52b3bf` | **INT_ADD** | `(unique, 0x10001622, 4)` | `(register, 0x4, 4), (const, 0x2a, 4)` | Integer addition |
| 10725 | `0x52b3bf` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 1)` | Store value to memory address |
| 10726 | `0x52b3bf` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x17a1, 4)` | Indirect effect: value implicitly modified thro... |
| 10727 | `0x52b3bf` | **INDIRECT** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (const, 0x17a1, 4)` | Indirect effect: value implicitly modified thro... |
| 10728 | `0x52b3bf` | **INDIRECT** | `(ram, 0x8cc824, 4)` | `(ram, 0x8cc824, 4), (const, 0x17a1, 4)` | Indirect effect: value implicitly modified thro... |
| 10729 | `0x52b3bf` | **INDIRECT** | `(ram, 0x8ccf14, 4)` | `(ram, 0x8ccf14, 4), (const, 0x17a1, 4)` | Indirect effect: value implicitly modified thro... |
| 10730 | `0x52b3bf` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0x17a1, 4)` | Indirect effect: value implicitly modified thro... |
| 10731 | `0x52b3bf` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x17a1, 4)` | Indirect effect: value implicitly modified thro... |
| 10732 | `0x52b3bf` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0x17a1, 4)` | Indirect effect: value implicitly modified thro... |
| 10733 | `0x52b3bf` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x17a1, 4)` | Indirect effect: value implicitly modified thro... |
| 10734 | `0x52b3bf` | **INDIRECT** | `(ram, 0xb6ec34, 1)` | `(ram, 0xb6ec34, 1), (const, 0x17a1, 4)` | Indirect effect: value implicitly modified thro... |
| 10735 | `0x52b3bf` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x17a1, 4)` | Indirect effect: value implicitly modified thro... |
| 10736 | `0x52b3bf` | **INDIRECT** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (const, 0x17a1, 4)` | Indirect effect: value implicitly modified thro... |
| 10737 | `0x52b3bf` | **INDIRECT** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (const, 0x17a1, 4)` | Indirect effect: value implicitly modified thro... |
| 10738 | `0x52b3bf` | **INDIRECT** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (const, 0x17a1, 4)` | Indirect effect: value implicitly modified thro... |
| 10739 | `0x52b3bf` | **INDIRECT** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (const, 0x17a1, 4)` | Indirect effect: value implicitly modified thro... |
| 10740 | `0x52b3bf` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x17a1, 4)` | Indirect effect: value implicitly modified thro... |
| 10741 | `0x52b3bf` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x17a1, 4)` | Indirect effect: value implicitly modified thro... |
| 10742 | `0x52b3bf` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x17a1, 4)` | Indirect effect: value implicitly modified thro... |
| 10743 | `0x52b3bf` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x17a1, 4)` | Indirect effect: value implicitly modified thro... |
| 10744 | `0x52b3bf` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x17a1, 4)` | Indirect effect: value implicitly modified thro... |
| 10745 | `0x52b3bf` | **INDIRECT** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (const, 0x17a1, 4)` | Indirect effect: value implicitly modified thro... |
| 10746 | `0x52b3bf` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001622, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10747 | `0x52b3c3` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x8, 4), (const, 0x17e, 4)` | Integer addition |
| 10748 | `0x52b3c3` | **INT_ADD** | `(unique, 0x10001626, 4)` | `(unique, 0x7a00, 4), (register, 0x4, 4)` | Integer addition |
| 10749 | `0x52b3c3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (const, 0x1, 1)` | Store value to memory address |
| 10750 | `0x52b3c3` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x17a6, 4)` | Indirect effect: value implicitly modified thro... |
| 10751 | `0x52b3c3` | **INDIRECT** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (const, 0x17a6, 4)` | Indirect effect: value implicitly modified thro... |
| 10752 | `0x52b3c3` | **INDIRECT** | `(ram, 0x8cc824, 4)` | `(ram, 0x8cc824, 4), (const, 0x17a6, 4)` | Indirect effect: value implicitly modified thro... |
| 10753 | `0x52b3c3` | **INDIRECT** | `(ram, 0x8ccf14, 4)` | `(ram, 0x8ccf14, 4), (const, 0x17a6, 4)` | Indirect effect: value implicitly modified thro... |
| 10754 | `0x52b3c3` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0x17a6, 4)` | Indirect effect: value implicitly modified thro... |
| 10755 | `0x52b3c3` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x17a6, 4)` | Indirect effect: value implicitly modified thro... |
| 10756 | `0x52b3c3` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0x17a6, 4)` | Indirect effect: value implicitly modified thro... |
| 10757 | `0x52b3c3` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x17a6, 4)` | Indirect effect: value implicitly modified thro... |
| 10758 | `0x52b3c3` | **INDIRECT** | `(ram, 0xb6ec34, 1)` | `(ram, 0xb6ec34, 1), (const, 0x17a6, 4)` | Indirect effect: value implicitly modified thro... |
| 10759 | `0x52b3c3` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x17a6, 4)` | Indirect effect: value implicitly modified thro... |
| 10760 | `0x52b3c3` | **INDIRECT** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (const, 0x17a6, 4)` | Indirect effect: value implicitly modified thro... |
| 10761 | `0x52b3c3` | **INDIRECT** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (const, 0x17a6, 4)` | Indirect effect: value implicitly modified thro... |
| 10762 | `0x52b3c3` | **INDIRECT** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (const, 0x17a6, 4)` | Indirect effect: value implicitly modified thro... |
| 10763 | `0x52b3c3` | **INDIRECT** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (const, 0x17a6, 4)` | Indirect effect: value implicitly modified thro... |
| 10764 | `0x52b3c3` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x17a6, 4)` | Indirect effect: value implicitly modified thro... |
| 10765 | `0x52b3c3` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x17a6, 4)` | Indirect effect: value implicitly modified thro... |
| 10766 | `0x52b3c3` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x17a6, 4)` | Indirect effect: value implicitly modified thro... |
| 10767 | `0x52b3c3` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x17a6, 4)` | Indirect effect: value implicitly modified thro... |
| 10768 | `0x52b3c3` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x17a6, 4)` | Indirect effect: value implicitly modified thro... |
| 10769 | `0x52b3c3` | **INDIRECT** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (const, 0x17a6, 4)` | Indirect effect: value implicitly modified thro... |
| 10770 | `0x52b3c3` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10001626, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10771 | `0x52b3cb` | **INT_ADD** | `(unique, 0x1000162a, 4)` | `(register, 0x4, 4), (const, 0x59, 4)` | Integer addition |
| 10772 | `0x52b3cb` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 10773 | `0x52b3cb` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 10774 | `0x52b3cb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000162a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10775 | `0x52b3cf` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x238, 4)` | Integer multiplication |
| | | | | | |
| 10776 | `0x52b3d5` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0x2c8, 4)` | Integer addition |
| 10777 | `0x52b3d5` | **INT_ADD** | `(unique, 0x1000162e, 4)` | `(unique, 0x7a00, 4), (register, 0x4, 4)` | Integer addition |
| 10778 | `0x52b3d5` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x1000162e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10779 | `0x52b3dc` | **INT_ADD** | `(unique, 0x10001632, 4)` | `(register, 0x4, 4), (const, 0x860, 4)` | Integer addition |
| 10780 | `0x52b3dc` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10001632, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10781 | `0x52b3e2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| | | | | | |
| 10782 | `0x52b3e4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 10783 | `0x52b3e4` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x17bb, 4)` | Indirect effect: value implicitly modified thro... |
| 10784 | `0x52b3e4` | **INDIRECT** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (const, 0x17bb, 4)` | Indirect effect: value implicitly modified thro... |
| 10785 | `0x52b3e4` | **INDIRECT** | `(ram, 0x8cc824, 4)` | `(ram, 0x8cc824, 4), (const, 0x17bb, 4)` | Indirect effect: value implicitly modified thro... |
| 10786 | `0x52b3e4` | **INDIRECT** | `(ram, 0x8ccf14, 4)` | `(ram, 0x8ccf14, 4), (const, 0x17bb, 4)` | Indirect effect: value implicitly modified thro... |
| 10787 | `0x52b3e4` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0x17bb, 4)` | Indirect effect: value implicitly modified thro... |
| 10788 | `0x52b3e4` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x17bb, 4)` | Indirect effect: value implicitly modified thro... |
| 10789 | `0x52b3e4` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0x17bb, 4)` | Indirect effect: value implicitly modified thro... |
| 10790 | `0x52b3e4` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x17bb, 4)` | Indirect effect: value implicitly modified thro... |
| 10791 | `0x52b3e4` | **INDIRECT** | `(ram, 0xb6ec34, 1)` | `(ram, 0xb6ec34, 1), (const, 0x17bb, 4)` | Indirect effect: value implicitly modified thro... |
| 10792 | `0x52b3e4` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x17bb, 4)` | Indirect effect: value implicitly modified thro... |
| 10793 | `0x52b3e4` | **INDIRECT** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (const, 0x17bb, 4)` | Indirect effect: value implicitly modified thro... |
| 10794 | `0x52b3e4` | **INDIRECT** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (const, 0x17bb, 4)` | Indirect effect: value implicitly modified thro... |
| 10795 | `0x52b3e4` | **INDIRECT** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (const, 0x17bb, 4)` | Indirect effect: value implicitly modified thro... |
| 10796 | `0x52b3e4` | **INDIRECT** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (const, 0x17bb, 4)` | Indirect effect: value implicitly modified thro... |
| 10797 | `0x52b3e4` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x17bb, 4)` | Indirect effect: value implicitly modified thro... |
| 10798 | `0x52b3e4` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x17bb, 4)` | Indirect effect: value implicitly modified thro... |
| 10799 | `0x52b3e4` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x17bb, 4)` | Indirect effect: value implicitly modified thro... |
| 10800 | `0x52b3e4` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x17bb, 4)` | Indirect effect: value implicitly modified thro... |
| 10801 | `0x52b3e4` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x17bb, 4)` | Indirect effect: value implicitly modified thro... |
| 10802 | `0x52b3e4` | **INDIRECT** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (const, 0x17bb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 10803 | `0x52b3e6` | **INT_ADD** | `(unique, 0x10001636, 4)` | `(register, 0x4, 4), (const, 0x864, 4)` | Integer addition |
| 10804 | `0x52b3e6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 10805 | `0x52b3e6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001636, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10806 | `0x52b3e9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 10807 | `0x52b3e9` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x17c1, 4)` | Indirect effect: value implicitly modified thro... |
| 10808 | `0x52b3e9` | **INDIRECT** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (const, 0x17c1, 4)` | Indirect effect: value implicitly modified thro... |
| 10809 | `0x52b3e9` | **INDIRECT** | `(ram, 0x8cc824, 4)` | `(ram, 0x8cc824, 4), (const, 0x17c1, 4)` | Indirect effect: value implicitly modified thro... |
| 10810 | `0x52b3e9` | **INDIRECT** | `(ram, 0x8ccf14, 4)` | `(ram, 0x8ccf14, 4), (const, 0x17c1, 4)` | Indirect effect: value implicitly modified thro... |
| 10811 | `0x52b3e9` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0x17c1, 4)` | Indirect effect: value implicitly modified thro... |
| 10812 | `0x52b3e9` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x17c1, 4)` | Indirect effect: value implicitly modified thro... |
| 10813 | `0x52b3e9` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0x17c1, 4)` | Indirect effect: value implicitly modified thro... |
| 10814 | `0x52b3e9` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x17c1, 4)` | Indirect effect: value implicitly modified thro... |
| 10815 | `0x52b3e9` | **INDIRECT** | `(ram, 0xb6ec34, 1)` | `(ram, 0xb6ec34, 1), (const, 0x17c1, 4)` | Indirect effect: value implicitly modified thro... |
| 10816 | `0x52b3e9` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x17c1, 4)` | Indirect effect: value implicitly modified thro... |
| 10817 | `0x52b3e9` | **INDIRECT** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (const, 0x17c1, 4)` | Indirect effect: value implicitly modified thro... |
| 10818 | `0x52b3e9` | **INDIRECT** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (const, 0x17c1, 4)` | Indirect effect: value implicitly modified thro... |
| 10819 | `0x52b3e9` | **INDIRECT** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (const, 0x17c1, 4)` | Indirect effect: value implicitly modified thro... |
| 10820 | `0x52b3e9` | **INDIRECT** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (const, 0x17c1, 4)` | Indirect effect: value implicitly modified thro... |
| 10821 | `0x52b3e9` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x17c1, 4)` | Indirect effect: value implicitly modified thro... |
| 10822 | `0x52b3e9` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x17c1, 4)` | Indirect effect: value implicitly modified thro... |
| 10823 | `0x52b3e9` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x17c1, 4)` | Indirect effect: value implicitly modified thro... |
| 10824 | `0x52b3e9` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x17c1, 4)` | Indirect effect: value implicitly modified thro... |
| 10825 | `0x52b3e9` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x17c1, 4)` | Indirect effect: value implicitly modified thro... |
| 10826 | `0x52b3e9` | **INDIRECT** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (const, 0x17c1, 4)` | Indirect effect: value implicitly modified thro... |
| 10827 | `0x52b3e9` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x7d00, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 10828 | `0x52b3ec` | **INT_ADD** | `(unique, 0x1000163a, 4)` | `(register, 0x4, 4), (const, 0x868, 4)` | Integer addition |
| 10829 | `0x52b3ec` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 10830 | `0x52b3ec` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000163a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10831 | `0x52b3ef` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 10832 | `0x52b3ef` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x17c7, 4)` | Indirect effect: value implicitly modified thro... |
| 10833 | `0x52b3ef` | **INDIRECT** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (const, 0x17c7, 4)` | Indirect effect: value implicitly modified thro... |
| 10834 | `0x52b3ef` | **INDIRECT** | `(ram, 0x8cc824, 4)` | `(ram, 0x8cc824, 4), (const, 0x17c7, 4)` | Indirect effect: value implicitly modified thro... |
| 10835 | `0x52b3ef` | **INDIRECT** | `(ram, 0x8ccf14, 4)` | `(ram, 0x8ccf14, 4), (const, 0x17c7, 4)` | Indirect effect: value implicitly modified thro... |
| 10836 | `0x52b3ef` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0x17c7, 4)` | Indirect effect: value implicitly modified thro... |
| 10837 | `0x52b3ef` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x17c7, 4)` | Indirect effect: value implicitly modified thro... |
| 10838 | `0x52b3ef` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0x17c7, 4)` | Indirect effect: value implicitly modified thro... |
| 10839 | `0x52b3ef` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x17c7, 4)` | Indirect effect: value implicitly modified thro... |
| 10840 | `0x52b3ef` | **INDIRECT** | `(ram, 0xb6ec34, 1)` | `(ram, 0xb6ec34, 1), (const, 0x17c7, 4)` | Indirect effect: value implicitly modified thro... |
| 10841 | `0x52b3ef` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x17c7, 4)` | Indirect effect: value implicitly modified thro... |
| 10842 | `0x52b3ef` | **INDIRECT** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (const, 0x17c7, 4)` | Indirect effect: value implicitly modified thro... |
| 10843 | `0x52b3ef` | **INDIRECT** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (const, 0x17c7, 4)` | Indirect effect: value implicitly modified thro... |
| 10844 | `0x52b3ef` | **INDIRECT** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (const, 0x17c7, 4)` | Indirect effect: value implicitly modified thro... |
| 10845 | `0x52b3ef` | **INDIRECT** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (const, 0x17c7, 4)` | Indirect effect: value implicitly modified thro... |
| 10846 | `0x52b3ef` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x17c7, 4)` | Indirect effect: value implicitly modified thro... |
| 10847 | `0x52b3ef` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x17c7, 4)` | Indirect effect: value implicitly modified thro... |
| 10848 | `0x52b3ef` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x17c7, 4)` | Indirect effect: value implicitly modified thro... |
| 10849 | `0x52b3ef` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x17c7, 4)` | Indirect effect: value implicitly modified thro... |
| 10850 | `0x52b3ef` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x17c7, 4)` | Indirect effect: value implicitly modified thro... |
| 10851 | `0x52b3ef` | **INDIRECT** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (const, 0x17c7, 4)` | Indirect effect: value implicitly modified thro... |
| 10852 | `0x52b3ef` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x7d00, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 10853 | `0x52b3f2` | **INT_ADD** | `(unique, 0x1000163e, 4)` | `(register, 0x4, 4), (const, 0x59, 4)` | Integer addition |
| 10854 | `0x52b3f2` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 10855 | `0x52b3f2` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 10856 | `0x52b3f2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000163e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10857 | `0x52b3f6` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x238, 4)` | Integer multiplication |
| | | | | | |
| 10858 | `0x52b3fc` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0x390, 4)` | Integer addition |
| 10859 | `0x52b3fc` | **INT_ADD** | `(unique, 0x10001642, 4)` | `(unique, 0x7a00, 4), (register, 0x4, 4)` | Integer addition |
| 10860 | `0x52b3fc` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10001642, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10861 | `0x52b403` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| | | | | | |
| 10862 | `0x52b405` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 10863 | `0x52b407` | **CBRANCH** | `` | `(ram, 0x52b40f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10864 | `0x52b40a` | **CALL** | `` | `(ram, 0x571a00, 8), (unique, 0x7d00, 4)` | Direct function call |
| 10865 | `0x52b40a` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x17e8, 4)` | Indirect effect: value implicitly modified thro... |
| 10866 | `0x52b40a` | **INDIRECT** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (const, 0x17e8, 4)` | Indirect effect: value implicitly modified thro... |
| 10867 | `0x52b40a` | **INDIRECT** | `(ram, 0x8cc824, 4)` | `(ram, 0x8cc824, 4), (const, 0x17e8, 4)` | Indirect effect: value implicitly modified thro... |
| 10868 | `0x52b40a` | **INDIRECT** | `(ram, 0x8ccf14, 4)` | `(ram, 0x8ccf14, 4), (const, 0x17e8, 4)` | Indirect effect: value implicitly modified thro... |
| 10869 | `0x52b40a` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0x17e8, 4)` | Indirect effect: value implicitly modified thro... |
| 10870 | `0x52b40a` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x17e8, 4)` | Indirect effect: value implicitly modified thro... |
| 10871 | `0x52b40a` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0x17e8, 4)` | Indirect effect: value implicitly modified thro... |
| 10872 | `0x52b40a` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x17e8, 4)` | Indirect effect: value implicitly modified thro... |
| 10873 | `0x52b40a` | **INDIRECT** | `(ram, 0xb6ec34, 1)` | `(ram, 0xb6ec34, 1), (const, 0x17e8, 4)` | Indirect effect: value implicitly modified thro... |
| 10874 | `0x52b40a` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x17e8, 4)` | Indirect effect: value implicitly modified thro... |
| 10875 | `0x52b40a` | **INDIRECT** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (const, 0x17e8, 4)` | Indirect effect: value implicitly modified thro... |
| 10876 | `0x52b40a` | **INDIRECT** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (const, 0x17e8, 4)` | Indirect effect: value implicitly modified thro... |
| 10877 | `0x52b40a` | **INDIRECT** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (const, 0x17e8, 4)` | Indirect effect: value implicitly modified thro... |
| 10878 | `0x52b40a` | **INDIRECT** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (const, 0x17e8, 4)` | Indirect effect: value implicitly modified thro... |
| 10879 | `0x52b40a` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x17e8, 4)` | Indirect effect: value implicitly modified thro... |
| 10880 | `0x52b40a` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x17e8, 4)` | Indirect effect: value implicitly modified thro... |
| 10881 | `0x52b40a` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x17e8, 4)` | Indirect effect: value implicitly modified thro... |
| 10882 | `0x52b40a` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x17e8, 4)` | Indirect effect: value implicitly modified thro... |
| 10883 | `0x52b40a` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x17e8, 4)` | Indirect effect: value implicitly modified thro... |
| 10884 | `0x52b40a` | **INDIRECT** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (const, 0x17e8, 4)` | Indirect effect: value implicitly modified thro... |
| 10885 | `0x52b40a` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x17e8, 4)` | Indirect effect: value implicitly modified thro... |
| 10886 | `0x52b40a` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x17e8, 4)` | Indirect effect: value implicitly modified thro... |
| 10887 | `0x52b40a` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x17e8, 4)` | Indirect effect: value implicitly modified thro... |
| 10888 | `0x52b40a` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x17e8, 4)` | Indirect effect: value implicitly modified thro... |
| 10889 | `0x52b40a` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x17e8, 4)` | Indirect effect: value implicitly modified thro... |
| 10890 | `0x52b40a` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x17e8, 4)` | Indirect effect: value implicitly modified thro... |
| 10891 | `0x52b40a` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x17e8, 4)` | Indirect effect: value implicitly modified thro... |
| 10892 | `0x52b40a` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x17e8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 10893 | `0x52b40f` | **INT_ADD** | `(unique, 0x10001646, 4)` | `(register, 0x4, 4), (const, 0x59, 4)` | Integer addition |
| 10894 | `0x52b40f` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 10895 | `0x52b40f` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 10896 | `0x52b40f` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 10897 | `0x52b40f` | **MULTIEQUAL** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (ram, 0x8cc46c, 4)` | SSA phi-node: merge values from multiple contro... |
| 10898 | `0x52b40f` | **MULTIEQUAL** | `(ram, 0x8cc824, 4)` | `(ram, 0x8cc824, 4), (ram, 0x8cc824, 4)` | SSA phi-node: merge values from multiple contro... |
| 10899 | `0x52b40f` | **MULTIEQUAL** | `(ram, 0x8ccf14, 4)` | `(ram, 0x8ccf14, 4), (ram, 0x8ccf14, 4)` | SSA phi-node: merge values from multiple contro... |
| 10900 | `0x52b40f` | **MULTIEQUAL** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (ram, 0x8d5109, 1)` | SSA phi-node: merge values from multiple contro... |
| 10901 | `0x52b40f` | **MULTIEQUAL** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (ram, 0xa43088, 1)` | SSA phi-node: merge values from multiple contro... |
| 10902 | `0x52b40f` | **MULTIEQUAL** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (ram, 0xb6ec2d, 1)` | SSA phi-node: merge values from multiple contro... |
| 10903 | `0x52b40f` | **MULTIEQUAL** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1)` | SSA phi-node: merge values from multiple contro... |
| 10904 | `0x52b40f` | **MULTIEQUAL** | `(ram, 0xb6ec34, 1)` | `(ram, 0xb6ec34, 1), (ram, 0xb6ec34, 1)` | SSA phi-node: merge values from multiple contro... |
| 10905 | `0x52b40f` | **MULTIEQUAL** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (ram, 0xb6f0fc, 4)` | SSA phi-node: merge values from multiple contro... |
| 10906 | `0x52b40f` | **MULTIEQUAL** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (ram, 0xb70134, 4)` | SSA phi-node: merge values from multiple contro... |
| 10907 | `0x52b40f` | **MULTIEQUAL** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (ram, 0xb70138, 4)` | SSA phi-node: merge values from multiple contro... |
| 10908 | `0x52b40f` | **MULTIEQUAL** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (ram, 0xb7013c, 1)` | SSA phi-node: merge values from multiple contro... |
| 10909 | `0x52b40f` | **MULTIEQUAL** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (ram, 0xb70140, 2)` | SSA phi-node: merge values from multiple contro... |
| 10910 | `0x52b40f` | **MULTIEQUAL** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (ram, 0xb7cb48, 1)` | SSA phi-node: merge values from multiple contro... |
| 10911 | `0x52b40f` | **MULTIEQUAL** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (ram, 0xb7cb49, 1)` | SSA phi-node: merge values from multiple contro... |
| 10912 | `0x52b40f` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 10913 | `0x52b40f` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 10914 | `0x52b40f` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1)` | SSA phi-node: merge values from multiple contro... |
| 10915 | `0x52b40f` | **MULTIEQUAL** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (ram, 0xba6728, 1)` | SSA phi-node: merge values from multiple contro... |
| 10916 | `0x52b40f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 10917 | `0x52b40f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 10918 | `0x52b40f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 10919 | `0x52b40f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 10920 | `0x52b40f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 10921 | `0x52b40f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 10922 | `0x52b40f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 10923 | `0x52b40f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 10924 | `0x52b40f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001646, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10925 | `0x52b413` | **INT_ADD** | `(unique, 0x1000164a, 4)` | `(register, 0x4, 4), (const, 0x958, 4)` | Integer addition |
| 10926 | `0x52b413` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 10927 | `0x52b413` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000164a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10928 | `0x52b419` | **INT_MULT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x238, 4)` | Integer multiplication |
| | | | | | |
| 10929 | `0x52b41f` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x8, 4), (const, 0x390, 4)` | Integer addition |
| 10930 | `0x52b41f` | **INT_ADD** | `(unique, 0x1000164e, 4)` | `(unique, 0x7a00, 4), (register, 0x4, 4)` | Integer addition |
| 10931 | `0x52b41f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 10932 | `0x52b41f` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x17fb, 4)` | Indirect effect: value implicitly modified thro... |
| 10933 | `0x52b41f` | **INDIRECT** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (const, 0x17fb, 4)` | Indirect effect: value implicitly modified thro... |
| 10934 | `0x52b41f` | **INDIRECT** | `(ram, 0x8cc824, 4)` | `(ram, 0x8cc824, 4), (const, 0x17fb, 4)` | Indirect effect: value implicitly modified thro... |
| 10935 | `0x52b41f` | **INDIRECT** | `(ram, 0x8ccf14, 4)` | `(ram, 0x8ccf14, 4), (const, 0x17fb, 4)` | Indirect effect: value implicitly modified thro... |
| 10936 | `0x52b41f` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0x17fb, 4)` | Indirect effect: value implicitly modified thro... |
| 10937 | `0x52b41f` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x17fb, 4)` | Indirect effect: value implicitly modified thro... |
| 10938 | `0x52b41f` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0x17fb, 4)` | Indirect effect: value implicitly modified thro... |
| 10939 | `0x52b41f` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x17fb, 4)` | Indirect effect: value implicitly modified thro... |
| 10940 | `0x52b41f` | **INDIRECT** | `(ram, 0xb6ec34, 1)` | `(ram, 0xb6ec34, 1), (const, 0x17fb, 4)` | Indirect effect: value implicitly modified thro... |
| 10941 | `0x52b41f` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x17fb, 4)` | Indirect effect: value implicitly modified thro... |
| 10942 | `0x52b41f` | **INDIRECT** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (const, 0x17fb, 4)` | Indirect effect: value implicitly modified thro... |
| 10943 | `0x52b41f` | **INDIRECT** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (const, 0x17fb, 4)` | Indirect effect: value implicitly modified thro... |
| 10944 | `0x52b41f` | **INDIRECT** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (const, 0x17fb, 4)` | Indirect effect: value implicitly modified thro... |
| 10945 | `0x52b41f` | **INDIRECT** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (const, 0x17fb, 4)` | Indirect effect: value implicitly modified thro... |
| 10946 | `0x52b41f` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x17fb, 4)` | Indirect effect: value implicitly modified thro... |
| 10947 | `0x52b41f` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x17fb, 4)` | Indirect effect: value implicitly modified thro... |
| 10948 | `0x52b41f` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x17fb, 4)` | Indirect effect: value implicitly modified thro... |
| 10949 | `0x52b41f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x17fb, 4)` | Indirect effect: value implicitly modified thro... |
| 10950 | `0x52b41f` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x17fb, 4)` | Indirect effect: value implicitly modified thro... |
| 10951 | `0x52b41f` | **INDIRECT** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (const, 0x17fb, 4)` | Indirect effect: value implicitly modified thro... |
| 10952 | `0x52b41f` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x1000164e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10953 | `0x52b426` | **INT_ADD** | `(unique, 0x10001652, 4)` | `(register, 0x4, 4), (const, 0x59, 4)` | Integer addition |
| 10954 | `0x52b426` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 10955 | `0x52b426` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 10956 | `0x52b426` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001652, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10957 | `0x52b42a` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x238, 4)` | Integer multiplication |
| | | | | | |
| 10958 | `0x52b430` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0x390, 4)` | Integer addition |
| 10959 | `0x52b430` | **INT_ADD** | `(unique, 0x7d00, 4)` | `(unique, 0x7a00, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 10960 | `0x52b43a` | **CALL** | `` | `(ram, 0x571b70, 8), (unique, 0x7d00, 4)` | Direct function call |
| 10961 | `0x52b43a` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1812, 4)` | Indirect effect: value implicitly modified thro... |
| 10962 | `0x52b43a` | **INDIRECT** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (const, 0x1812, 4)` | Indirect effect: value implicitly modified thro... |
| 10963 | `0x52b43a` | **INDIRECT** | `(ram, 0x8cc824, 4)` | `(ram, 0x8cc824, 4), (const, 0x1812, 4)` | Indirect effect: value implicitly modified thro... |
| 10964 | `0x52b43a` | **INDIRECT** | `(ram, 0x8ccf14, 4)` | `(ram, 0x8ccf14, 4), (const, 0x1812, 4)` | Indirect effect: value implicitly modified thro... |
| 10965 | `0x52b43a` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0x1812, 4)` | Indirect effect: value implicitly modified thro... |
| 10966 | `0x52b43a` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x1812, 4)` | Indirect effect: value implicitly modified thro... |
| 10967 | `0x52b43a` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0x1812, 4)` | Indirect effect: value implicitly modified thro... |
| 10968 | `0x52b43a` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x1812, 4)` | Indirect effect: value implicitly modified thro... |
| 10969 | `0x52b43a` | **INDIRECT** | `(ram, 0xb6ec34, 1)` | `(ram, 0xb6ec34, 1), (const, 0x1812, 4)` | Indirect effect: value implicitly modified thro... |
| 10970 | `0x52b43a` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x1812, 4)` | Indirect effect: value implicitly modified thro... |
| 10971 | `0x52b43a` | **INDIRECT** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (const, 0x1812, 4)` | Indirect effect: value implicitly modified thro... |
| 10972 | `0x52b43a` | **INDIRECT** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (const, 0x1812, 4)` | Indirect effect: value implicitly modified thro... |
| 10973 | `0x52b43a` | **INDIRECT** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (const, 0x1812, 4)` | Indirect effect: value implicitly modified thro... |
| 10974 | `0x52b43a` | **INDIRECT** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (const, 0x1812, 4)` | Indirect effect: value implicitly modified thro... |
| 10975 | `0x52b43a` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x1812, 4)` | Indirect effect: value implicitly modified thro... |
| 10976 | `0x52b43a` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x1812, 4)` | Indirect effect: value implicitly modified thro... |
| 10977 | `0x52b43a` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1812, 4)` | Indirect effect: value implicitly modified thro... |
| 10978 | `0x52b43a` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1812, 4)` | Indirect effect: value implicitly modified thro... |
| 10979 | `0x52b43a` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x1812, 4)` | Indirect effect: value implicitly modified thro... |
| 10980 | `0x52b43a` | **INDIRECT** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (const, 0x1812, 4)` | Indirect effect: value implicitly modified thro... |
| 10981 | `0x52b43a` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1812, 4)` | Indirect effect: value implicitly modified thro... |
| 10982 | `0x52b43a` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x1812, 4)` | Indirect effect: value implicitly modified thro... |
| 10983 | `0x52b43a` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1812, 4)` | Indirect effect: value implicitly modified thro... |
| 10984 | `0x52b43a` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x1812, 4)` | Indirect effect: value implicitly modified thro... |
| 10985 | `0x52b43a` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x1812, 4)` | Indirect effect: value implicitly modified thro... |
| 10986 | `0x52b43a` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x1812, 4)` | Indirect effect: value implicitly modified thro... |
| 10987 | `0x52b43a` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1812, 4)` | Indirect effect: value implicitly modified thro... |
| 10988 | `0x52b43a` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x1812, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 10989 | `0x52b43f` | **INT_ADD** | `(unique, 0x10001656, 4)` | `(register, 0x4, 4), (const, 0x59, 4)` | Integer addition |
| 10990 | `0x52b43f` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 10991 | `0x52b43f` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 10992 | `0x52b43f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001656, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10993 | `0x52b443` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x238, 4)` | Integer multiplication |
| | | | | | |
| 10994 | `0x52b449` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x0, 4), (const, 0x2d4, 4)` | Integer addition |
| 10995 | `0x52b449` | **INT_ADD** | `(unique, 0x1000165a, 4)` | `(unique, 0x7a00, 4), (register, 0x4, 4)` | Integer addition |
| 10996 | `0x52b449` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x1000165a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10997 | `0x52b450` | **INT_ADD** | `(unique, 0x1000165e, 4)` | `(register, 0x4, 4), (const, 0x86c, 4)` | Integer addition |
| 10998 | `0x52b450` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000165e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10999 | `0x52b456` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| | | | | | |
| 11000 | `0x52b458` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 11001 | `0x52b458` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1827, 4)` | Indirect effect: value implicitly modified thro... |
| 11002 | `0x52b458` | **INDIRECT** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (const, 0x1827, 4)` | Indirect effect: value implicitly modified thro... |
| 11003 | `0x52b458` | **INDIRECT** | `(ram, 0x8cc824, 4)` | `(ram, 0x8cc824, 4), (const, 0x1827, 4)` | Indirect effect: value implicitly modified thro... |
| 11004 | `0x52b458` | **INDIRECT** | `(ram, 0x8ccf14, 4)` | `(ram, 0x8ccf14, 4), (const, 0x1827, 4)` | Indirect effect: value implicitly modified thro... |
| 11005 | `0x52b458` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0x1827, 4)` | Indirect effect: value implicitly modified thro... |
| 11006 | `0x52b458` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x1827, 4)` | Indirect effect: value implicitly modified thro... |
| 11007 | `0x52b458` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0x1827, 4)` | Indirect effect: value implicitly modified thro... |
| 11008 | `0x52b458` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x1827, 4)` | Indirect effect: value implicitly modified thro... |
| 11009 | `0x52b458` | **INDIRECT** | `(ram, 0xb6ec34, 1)` | `(ram, 0xb6ec34, 1), (const, 0x1827, 4)` | Indirect effect: value implicitly modified thro... |
| 11010 | `0x52b458` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x1827, 4)` | Indirect effect: value implicitly modified thro... |
| 11011 | `0x52b458` | **INDIRECT** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (const, 0x1827, 4)` | Indirect effect: value implicitly modified thro... |
| 11012 | `0x52b458` | **INDIRECT** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (const, 0x1827, 4)` | Indirect effect: value implicitly modified thro... |
| 11013 | `0x52b458` | **INDIRECT** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (const, 0x1827, 4)` | Indirect effect: value implicitly modified thro... |
| 11014 | `0x52b458` | **INDIRECT** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (const, 0x1827, 4)` | Indirect effect: value implicitly modified thro... |
| 11015 | `0x52b458` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x1827, 4)` | Indirect effect: value implicitly modified thro... |
| 11016 | `0x52b458` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x1827, 4)` | Indirect effect: value implicitly modified thro... |
| 11017 | `0x52b458` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1827, 4)` | Indirect effect: value implicitly modified thro... |
| 11018 | `0x52b458` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1827, 4)` | Indirect effect: value implicitly modified thro... |
| 11019 | `0x52b458` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x1827, 4)` | Indirect effect: value implicitly modified thro... |
| 11020 | `0x52b458` | **INDIRECT** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (const, 0x1827, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 11021 | `0x52b45a` | **INT_ADD** | `(unique, 0x10001662, 4)` | `(register, 0x4, 4), (const, 0x870, 4)` | Integer addition |
| 11022 | `0x52b45a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |

---

[Next part →](pcode_14.md)