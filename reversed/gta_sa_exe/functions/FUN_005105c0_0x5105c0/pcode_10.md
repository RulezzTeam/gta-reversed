_Part 10 of 10_ | [Previous part](pcode_9.md)

---

| 8130 | `0x511944` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 8131 | `0x511944` | **FLOAT_ADD** | `(unique, 0x10000a58, 4)` | `(unique, 0x10000a4c, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 8132 | `0x511944` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100015e4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8133 | `0x511947` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 8134 | `0x511958` | **INT_ADD** | `(unique, 0x100015e8, 4)` | `(register, 0x4, 4), (const, 0x1a4, 4)` | Integer addition |
| 8135 | `0x511958` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 8136 | `0x511958` | **FLOAT_ADD** | `(unique, 0x10000a68, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 8137 | `0x511958` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100015e8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8138 | `0x51196b` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x56a490, 8), (unique, 0x7600, 4), (register, 0x1c,...` | Direct function call |
| 8139 | `0x51196b` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x128e, 4)` | Indirect effect: value implicitly modified thro... |
| 8140 | `0x51196b` | **INDIRECT** | `(ram, 0x8cc474, 4)` | `(ram, 0x8cc474, 4), (const, 0x128e, 4)` | Indirect effect: value implicitly modified thro... |
| 8141 | `0x51196b` | **INDIRECT** | `(ram, 0x8cc478, 4)` | `(ram, 0x8cc478, 4), (const, 0x128e, 4)` | Indirect effect: value implicitly modified thro... |
| 8142 | `0x51196b` | **INDIRECT** | `(ram, 0x8cc480, 4)` | `(ram, 0x8cc480, 4), (const, 0x128e, 4)` | Indirect effect: value implicitly modified thro... |
| 8143 | `0x51196b` | **INDIRECT** | `(ram, 0x8cc7b8, 4)` | `(ram, 0x8cc7b8, 4), (const, 0x128e, 4)` | Indirect effect: value implicitly modified thro... |
| 8144 | `0x51196b` | **INDIRECT** | `(ram, 0x8cc7bc, 4)` | `(ram, 0x8cc7bc, 4), (const, 0x128e, 4)` | Indirect effect: value implicitly modified thro... |
| 8145 | `0x51196b` | **INDIRECT** | `(ram, 0x8ccc90, 4)` | `(ram, 0x8ccc90, 4), (const, 0x128e, 4)` | Indirect effect: value implicitly modified thro... |
| 8146 | `0x51196b` | **INDIRECT** | `(ram, 0x8ccc94, 4)` | `(ram, 0x8ccc94, 4), (const, 0x128e, 4)` | Indirect effect: value implicitly modified thro... |
| 8147 | `0x51196b` | **INDIRECT** | `(ram, 0x8ccc98, 4)` | `(ram, 0x8ccc98, 4), (const, 0x128e, 4)` | Indirect effect: value implicitly modified thro... |
| 8148 | `0x51196b` | **INDIRECT** | `(ram, 0xa44498, 4)` | `(ram, 0xa44498, 4), (const, 0x128e, 4)` | Indirect effect: value implicitly modified thro... |
| 8149 | `0x51196b` | **INDIRECT** | `(ram, 0xa4449c, 4)` | `(ram, 0xa4449c, 4), (const, 0x128e, 4)` | Indirect effect: value implicitly modified thro... |
| 8150 | `0x51196b` | **INDIRECT** | `(ram, 0xb6ec18, 4)` | `(ram, 0xb6ec18, 4), (const, 0x128e, 4)` | Indirect effect: value implicitly modified thro... |
| 8151 | `0x51196b` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x128e, 4)` | Indirect effect: value implicitly modified thro... |
| 8152 | `0x51196b` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x128e, 4)` | Indirect effect: value implicitly modified thro... |
| 8153 | `0x51196b` | **INDIRECT** | `(ram, 0xb6f0ac, 4)` | `(ram, 0xb6f0ac, 4), (const, 0x128e, 4)` | Indirect effect: value implicitly modified thro... |
| 8154 | `0x51196b` | **INDIRECT** | `(ram, 0xb6f0b0, 4)` | `(ram, 0xb6f0b0, 4), (const, 0x128e, 4)` | Indirect effect: value implicitly modified thro... |
| 8155 | `0x51196b` | **INDIRECT** | `(ram, 0xb6f0b4, 4)` | `(ram, 0xb6f0b4, 4), (const, 0x128e, 4)` | Indirect effect: value implicitly modified thro... |
| 8156 | `0x51196b` | **INDIRECT** | `(ram, 0xb6f0b8, 4)` | `(ram, 0xb6f0b8, 4), (const, 0x128e, 4)` | Indirect effect: value implicitly modified thro... |
| 8157 | `0x51196b` | **INDIRECT** | `(ram, 0xb6f0c8, 4)` | `(ram, 0xb6f0c8, 4), (const, 0x128e, 4)` | Indirect effect: value implicitly modified thro... |
| 8158 | `0x51196b` | **INDIRECT** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (const, 0x128e, 4)` | Indirect effect: value implicitly modified thro... |
| 8159 | `0x51196b` | **INDIRECT** | `(ram, 0xb6ffe8, 4)` | `(ram, 0xb6ffe8, 4), (const, 0x128e, 4)` | Indirect effect: value implicitly modified thro... |
| 8160 | `0x51196b` | **INDIRECT** | `(ram, 0xb6ffec, 4)` | `(ram, 0xb6ffec, 4), (const, 0x128e, 4)` | Indirect effect: value implicitly modified thro... |
| 8161 | `0x51196b` | **INDIRECT** | `(ram, 0xb6fff0, 4)` | `(ram, 0xb6fff0, 4), (const, 0x128e, 4)` | Indirect effect: value implicitly modified thro... |
| 8162 | `0x51196b` | **INDIRECT** | `(ram, 0xb6fff4, 1)` | `(ram, 0xb6fff4, 1), (const, 0x128e, 4)` | Indirect effect: value implicitly modified thro... |
| 8163 | `0x51196b` | **INDIRECT** | `(ram, 0xb73420, 4)` | `(ram, 0xb73420, 4), (const, 0x128e, 4)` | Indirect effect: value implicitly modified thro... |
| 8164 | `0x51196b` | **INDIRECT** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (const, 0x128e, 4)` | Indirect effect: value implicitly modified thro... |
| 8165 | `0x51196b` | **INDIRECT** | `(ram, 0xb73428, 4)` | `(ram, 0xb73428, 4), (const, 0x128e, 4)` | Indirect effect: value implicitly modified thro... |
| 8166 | `0x51196b` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x128e, 4)` | Indirect effect: value implicitly modified thro... |
| 8167 | `0x51196b` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x128e, 4)` | Indirect effect: value implicitly modified thro... |
| 8168 | `0x51196b` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x128e, 4)` | Indirect effect: value implicitly modified thro... |
| 8169 | `0x51196b` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(unique, 0x10000a3c, 4), (const, 0x128e, 4)` | Indirect effect: value implicitly modified thro... |
| 8170 | `0x51196b` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(unique, 0x10000a58, 4), (const, 0x128e, 4)` | Indirect effect: value implicitly modified thro... |
| 8171 | `0x51196b` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(unique, 0x10000a68, 4), (const, 0x128e, 4)` | Indirect effect: value implicitly modified thro... |
| 8172 | `0x51196b` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x128e, 4)` | Indirect effect: value implicitly modified thro... |
| 8173 | `0x51196b` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x128e, 4)` | Indirect effect: value implicitly modified thro... |
| 8174 | `0x51196b` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x128e, 4)` | Indirect effect: value implicitly modified thro... |
| 8175 | `0x51196b` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0x1000116a, 4), (const, 0x128e, 4)` | Indirect effect: value implicitly modified thro... |
| 8176 | `0x51196b` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x10001172, 4), (const, 0x128e, 4)` | Indirect effect: value implicitly modified thro... |
| 8177 | `0x51196b` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x1000117a, 4), (const, 0x128e, 4)` | Indirect effect: value implicitly modified thro... |
| 8178 | `0x51196b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x128e, 4)` | Indirect effect: value implicitly modified thro... |
| 8179 | `0x51196b` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x128e, 4)` | Indirect effect: value implicitly modified thro... |
| 8180 | `0x51196b` | **COPY** | `(unique, 0x1000116a, 4)` | `(unique, 0x10000a3c, 4)` | Direct copy/assignment of a value |
| 8181 | `0x51196b` | **COPY** | `(unique, 0x10001172, 4)` | `(unique, 0x10000a58, 4)` | Direct copy/assignment of a value |
| 8182 | `0x51196b` | **COPY** | `(unique, 0x1000117a, 4)` | `(unique, 0x10000a68, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 8183 | `0x511973` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 8184 | `0x511975` | **CBRANCH** | `` | `(ram, 0x511993, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8185 | `0x511982` | **CALL** | `` | `(ram, 0x7ee1d0, 8), (ram, 0xc1703c, 4), (const, 0x3e99999...` | Direct function call |
| 8186 | `0x511982` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x12ac, 4)` | Indirect effect: value implicitly modified thro... |
| 8187 | `0x511982` | **INDIRECT** | `(ram, 0x8cc474, 4)` | `(ram, 0x8cc474, 4), (const, 0x12ac, 4)` | Indirect effect: value implicitly modified thro... |
| 8188 | `0x511982` | **INDIRECT** | `(ram, 0x8cc478, 4)` | `(ram, 0x8cc478, 4), (const, 0x12ac, 4)` | Indirect effect: value implicitly modified thro... |
| 8189 | `0x511982` | **INDIRECT** | `(ram, 0x8cc480, 4)` | `(ram, 0x8cc480, 4), (const, 0x12ac, 4)` | Indirect effect: value implicitly modified thro... |
| 8190 | `0x511982` | **INDIRECT** | `(ram, 0x8cc7b8, 4)` | `(ram, 0x8cc7b8, 4), (const, 0x12ac, 4)` | Indirect effect: value implicitly modified thro... |
| 8191 | `0x511982` | **INDIRECT** | `(ram, 0x8cc7bc, 4)` | `(ram, 0x8cc7bc, 4), (const, 0x12ac, 4)` | Indirect effect: value implicitly modified thro... |
| 8192 | `0x511982` | **INDIRECT** | `(ram, 0x8ccc90, 4)` | `(ram, 0x8ccc90, 4), (const, 0x12ac, 4)` | Indirect effect: value implicitly modified thro... |
| 8193 | `0x511982` | **INDIRECT** | `(ram, 0x8ccc94, 4)` | `(ram, 0x8ccc94, 4), (const, 0x12ac, 4)` | Indirect effect: value implicitly modified thro... |
| 8194 | `0x511982` | **INDIRECT** | `(ram, 0x8ccc98, 4)` | `(ram, 0x8ccc98, 4), (const, 0x12ac, 4)` | Indirect effect: value implicitly modified thro... |
| 8195 | `0x511982` | **INDIRECT** | `(ram, 0xa44498, 4)` | `(ram, 0xa44498, 4), (const, 0x12ac, 4)` | Indirect effect: value implicitly modified thro... |
| 8196 | `0x511982` | **INDIRECT** | `(ram, 0xa4449c, 4)` | `(ram, 0xa4449c, 4), (const, 0x12ac, 4)` | Indirect effect: value implicitly modified thro... |
| 8197 | `0x511982` | **INDIRECT** | `(ram, 0xb6ec18, 4)` | `(ram, 0xb6ec18, 4), (const, 0x12ac, 4)` | Indirect effect: value implicitly modified thro... |
| 8198 | `0x511982` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x12ac, 4)` | Indirect effect: value implicitly modified thro... |
| 8199 | `0x511982` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x12ac, 4)` | Indirect effect: value implicitly modified thro... |
| 8200 | `0x511982` | **INDIRECT** | `(ram, 0xb6f0ac, 4)` | `(ram, 0xb6f0ac, 4), (const, 0x12ac, 4)` | Indirect effect: value implicitly modified thro... |
| 8201 | `0x511982` | **INDIRECT** | `(ram, 0xb6f0b0, 4)` | `(ram, 0xb6f0b0, 4), (const, 0x12ac, 4)` | Indirect effect: value implicitly modified thro... |
| 8202 | `0x511982` | **INDIRECT** | `(ram, 0xb6f0b4, 4)` | `(ram, 0xb6f0b4, 4), (const, 0x12ac, 4)` | Indirect effect: value implicitly modified thro... |
| 8203 | `0x511982` | **INDIRECT** | `(ram, 0xb6f0b8, 4)` | `(ram, 0xb6f0b8, 4), (const, 0x12ac, 4)` | Indirect effect: value implicitly modified thro... |
| 8204 | `0x511982` | **INDIRECT** | `(ram, 0xb6f0c8, 4)` | `(ram, 0xb6f0c8, 4), (const, 0x12ac, 4)` | Indirect effect: value implicitly modified thro... |
| 8205 | `0x511982` | **INDIRECT** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (const, 0x12ac, 4)` | Indirect effect: value implicitly modified thro... |
| 8206 | `0x511982` | **INDIRECT** | `(ram, 0xb6ffe8, 4)` | `(ram, 0xb6ffe8, 4), (const, 0x12ac, 4)` | Indirect effect: value implicitly modified thro... |
| 8207 | `0x511982` | **INDIRECT** | `(ram, 0xb6ffec, 4)` | `(ram, 0xb6ffec, 4), (const, 0x12ac, 4)` | Indirect effect: value implicitly modified thro... |
| 8208 | `0x511982` | **INDIRECT** | `(ram, 0xb6fff0, 4)` | `(ram, 0xb6fff0, 4), (const, 0x12ac, 4)` | Indirect effect: value implicitly modified thro... |
| 8209 | `0x511982` | **INDIRECT** | `(ram, 0xb6fff4, 1)` | `(ram, 0xb6fff4, 1), (const, 0x12ac, 4)` | Indirect effect: value implicitly modified thro... |
| 8210 | `0x511982` | **INDIRECT** | `(ram, 0xb73420, 4)` | `(ram, 0xb73420, 4), (const, 0x12ac, 4)` | Indirect effect: value implicitly modified thro... |
| 8211 | `0x511982` | **INDIRECT** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (const, 0x12ac, 4)` | Indirect effect: value implicitly modified thro... |
| 8212 | `0x511982` | **INDIRECT** | `(ram, 0xb73428, 4)` | `(ram, 0xb73428, 4), (const, 0x12ac, 4)` | Indirect effect: value implicitly modified thro... |
| 8213 | `0x511982` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x12ac, 4)` | Indirect effect: value implicitly modified thro... |
| 8214 | `0x511982` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x12ac, 4)` | Indirect effect: value implicitly modified thro... |
| 8215 | `0x511982` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x12ac, 4)` | Indirect effect: value implicitly modified thro... |
| 8216 | `0x511982` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x12ac, 4)` | Indirect effect: value implicitly modified thro... |
| 8217 | `0x511982` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x12ac, 4)` | Indirect effect: value implicitly modified thro... |
| 8218 | `0x511982` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x12ac, 4)` | Indirect effect: value implicitly modified thro... |
| 8219 | `0x511982` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x12ac, 4)` | Indirect effect: value implicitly modified thro... |
| 8220 | `0x511982` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x12ac, 4)` | Indirect effect: value implicitly modified thro... |
| 8221 | `0x511982` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x12ac, 4)` | Indirect effect: value implicitly modified thro... |
| 8222 | `0x511982` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x12ac, 4)` | Indirect effect: value implicitly modified thro... |
| 8223 | `0x511982` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x12ac, 4)` | Indirect effect: value implicitly modified thro... |
| 8224 | `0x511982` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x12ac, 4)` | Indirect effect: value implicitly modified thro... |
| 8225 | `0x511982` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x12ac, 4)` | Indirect effect: value implicitly modified thro... |
| 8226 | `0x511982` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x12ac, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 8227 | `0x511987` | **COPY** | `(ram, 0xb6fff4, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 8228 | `0x51198e` | **BRANCH** | `` | `(ram, 0x511abe, 1)` | Unconditional jump to target address |
| | | | | | |
| 8229 | `0x511993` | **INT_ADD** | `(unique, 0x100015ec, 4)` | `(register, 0x4, 4), (const, 0xbc, 4)` | Integer addition |
| 8230 | `0x511993` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 8231 | `0x511993` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 8232 | `0x511993` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100015ec, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8233 | `0x51199b` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(const, 0x3f1c61aa, 4)` | P-code operation |
| 8234 | `0x51199b` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| | | | | | |
| 8235 | `0x5119a3` | **INT_ADD** | `(unique, 0x100015f0, 4)` | `(register, 0x4, 4), (const, 0xac, 4)` | Integer addition |
| 8236 | `0x5119a3` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 8237 | `0x5119a3` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 8238 | `0x5119a3` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100015f0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8239 | `0x5119ab` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(const, 0x3eb2b8c3, 4)` | P-code operation |
| 8240 | `0x5119ab` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| | | | | | |
| 8241 | `0x5119bb` | **CALLOTHER** | `(unique, 0x100015f4, 10)` | `(const, 0x63, 4), (register, 0x1100, 10)` | Special/user-defined call (intrinsic, syscall, ... |
| 8242 | `0x5119bb` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100015f4, 10)` | Type cast without changing bit representation |
| | | | | | |
| 8243 | `0x5119c0` | **CALLOTHER** | `(unique, 0x100015fe, 10)` | `(const, 0x63, 4), (register, 0x1100, 10)` | Special/user-defined call (intrinsic, syscall, ... |
| 8244 | `0x5119c0` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100015fe, 10)` | Type cast without changing bit representation |
| | | | | | |
| 8245 | `0x5119c2` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point multiplication |
| | | | | | |
| 8246 | `0x5119c4` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 8247 | `0x5119ca` | **CALLOTHER** | `(unique, 0x10001608, 10)` | `(const, 0x69, 4), (register, 0x1100, 10)` | Special/user-defined call (intrinsic, syscall, ... |
| 8248 | `0x5119ca` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10001608, 10)` | Type cast without changing bit representation |
| | | | | | |
| 8249 | `0x5119cc` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point multiplication |
| | | | | | |
| 8250 | `0x5119ce` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 8251 | `0x5119d4` | **CALLOTHER** | `(unique, 0x10001612, 10)` | `(const, 0x69, 4), (register, 0x1100, 10)` | Special/user-defined call (intrinsic, syscall, ... |
| 8252 | `0x5119d4` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10001612, 10)` | Type cast without changing bit representation |
| | | | | | |
| 8253 | `0x5119da` | **FLOAT_MULT** | `(unique, 0x10000aa4, 4)` | `(unique, 0xa900, 4), (const, 0x40400000, 4)` | Floating-point multiplication |
| | | | | | |
| 8254 | `0x5119e4` | **FLOAT_MULT** | `(unique, 0x10000acc, 4)` | `(unique, 0xa900, 4), (const, 0x40400000, 4)` | Floating-point multiplication |
| | | | | | |
| 8255 | `0x5119f0` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x40400000, 4)` | P-code operation |
| 8256 | `0x5119f0` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 8257 | `0x5119f6` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 8258 | `0x5119fa` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 8259 | `0x5119fa` | **FLOAT_ADD** | `(unique, 0x10000abc, 4)` | `(unique, 0x10000aa4, 4), (unique, 0xa900, 4)` | Floating-point addition |
| | | | | | |
| 8260 | `0x511a0c` | **INT_ADD** | `(unique, 0x1000161c, 4)` | `(register, 0x4, 4), (const, 0x1a0, 4)` | Integer addition |
| 8261 | `0x511a0c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 8262 | `0x511a0c` | **FLOAT_ADD** | `(unique, 0x10000ad8, 4)` | `(unique, 0x10000acc, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 8263 | `0x511a0c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000161c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8264 | `0x511a0f` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 8265 | `0x511a20` | **INT_ADD** | `(unique, 0x10001620, 4)` | `(register, 0x4, 4), (const, 0x1a4, 4)` | Integer addition |
| 8266 | `0x511a20` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 8267 | `0x511a20` | **FLOAT_ADD** | `(unique, 0x10000ae8, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 8268 | `0x511a20` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001620, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8269 | `0x511a33` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x56a490, 8), (unique, 0x7600, 4), (register, 0x1c,...` | Direct function call |
| 8270 | `0x511a33` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x13c7, 4)` | Indirect effect: value implicitly modified thro... |
| 8271 | `0x511a33` | **INDIRECT** | `(ram, 0x8cc474, 4)` | `(ram, 0x8cc474, 4), (const, 0x13c7, 4)` | Indirect effect: value implicitly modified thro... |
| 8272 | `0x511a33` | **INDIRECT** | `(ram, 0x8cc478, 4)` | `(ram, 0x8cc478, 4), (const, 0x13c7, 4)` | Indirect effect: value implicitly modified thro... |
| 8273 | `0x511a33` | **INDIRECT** | `(ram, 0x8cc480, 4)` | `(ram, 0x8cc480, 4), (const, 0x13c7, 4)` | Indirect effect: value implicitly modified thro... |
| 8274 | `0x511a33` | **INDIRECT** | `(ram, 0x8cc7b8, 4)` | `(ram, 0x8cc7b8, 4), (const, 0x13c7, 4)` | Indirect effect: value implicitly modified thro... |
| 8275 | `0x511a33` | **INDIRECT** | `(ram, 0x8cc7bc, 4)` | `(ram, 0x8cc7bc, 4), (const, 0x13c7, 4)` | Indirect effect: value implicitly modified thro... |
| 8276 | `0x511a33` | **INDIRECT** | `(ram, 0x8ccc90, 4)` | `(ram, 0x8ccc90, 4), (const, 0x13c7, 4)` | Indirect effect: value implicitly modified thro... |
| 8277 | `0x511a33` | **INDIRECT** | `(ram, 0x8ccc94, 4)` | `(ram, 0x8ccc94, 4), (const, 0x13c7, 4)` | Indirect effect: value implicitly modified thro... |
| 8278 | `0x511a33` | **INDIRECT** | `(ram, 0x8ccc98, 4)` | `(ram, 0x8ccc98, 4), (const, 0x13c7, 4)` | Indirect effect: value implicitly modified thro... |
| 8279 | `0x511a33` | **INDIRECT** | `(ram, 0xa44498, 4)` | `(ram, 0xa44498, 4), (const, 0x13c7, 4)` | Indirect effect: value implicitly modified thro... |
| 8280 | `0x511a33` | **INDIRECT** | `(ram, 0xa4449c, 4)` | `(ram, 0xa4449c, 4), (const, 0x13c7, 4)` | Indirect effect: value implicitly modified thro... |
| 8281 | `0x511a33` | **INDIRECT** | `(ram, 0xb6ec18, 4)` | `(ram, 0xb6ec18, 4), (const, 0x13c7, 4)` | Indirect effect: value implicitly modified thro... |
| 8282 | `0x511a33` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x13c7, 4)` | Indirect effect: value implicitly modified thro... |
| 8283 | `0x511a33` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x13c7, 4)` | Indirect effect: value implicitly modified thro... |
| 8284 | `0x511a33` | **INDIRECT** | `(ram, 0xb6f0ac, 4)` | `(ram, 0xb6f0ac, 4), (const, 0x13c7, 4)` | Indirect effect: value implicitly modified thro... |
| 8285 | `0x511a33` | **INDIRECT** | `(ram, 0xb6f0b0, 4)` | `(ram, 0xb6f0b0, 4), (const, 0x13c7, 4)` | Indirect effect: value implicitly modified thro... |
| 8286 | `0x511a33` | **INDIRECT** | `(ram, 0xb6f0b4, 4)` | `(ram, 0xb6f0b4, 4), (const, 0x13c7, 4)` | Indirect effect: value implicitly modified thro... |
| 8287 | `0x511a33` | **INDIRECT** | `(ram, 0xb6f0b8, 4)` | `(ram, 0xb6f0b8, 4), (const, 0x13c7, 4)` | Indirect effect: value implicitly modified thro... |
| 8288 | `0x511a33` | **INDIRECT** | `(ram, 0xb6f0c8, 4)` | `(ram, 0xb6f0c8, 4), (const, 0x13c7, 4)` | Indirect effect: value implicitly modified thro... |
| 8289 | `0x511a33` | **INDIRECT** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (const, 0x13c7, 4)` | Indirect effect: value implicitly modified thro... |
| 8290 | `0x511a33` | **INDIRECT** | `(ram, 0xb6ffe8, 4)` | `(ram, 0xb6ffe8, 4), (const, 0x13c7, 4)` | Indirect effect: value implicitly modified thro... |
| 8291 | `0x511a33` | **INDIRECT** | `(ram, 0xb6ffec, 4)` | `(ram, 0xb6ffec, 4), (const, 0x13c7, 4)` | Indirect effect: value implicitly modified thro... |
| 8292 | `0x511a33` | **INDIRECT** | `(ram, 0xb6fff0, 4)` | `(ram, 0xb6fff0, 4), (const, 0x13c7, 4)` | Indirect effect: value implicitly modified thro... |
| 8293 | `0x511a33` | **INDIRECT** | `(ram, 0xb6fff4, 1)` | `(ram, 0xb6fff4, 1), (const, 0x13c7, 4)` | Indirect effect: value implicitly modified thro... |
| 8294 | `0x511a33` | **INDIRECT** | `(ram, 0xb73420, 4)` | `(ram, 0xb73420, 4), (const, 0x13c7, 4)` | Indirect effect: value implicitly modified thro... |
| 8295 | `0x511a33` | **INDIRECT** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (const, 0x13c7, 4)` | Indirect effect: value implicitly modified thro... |
| 8296 | `0x511a33` | **INDIRECT** | `(ram, 0xb73428, 4)` | `(ram, 0xb73428, 4), (const, 0x13c7, 4)` | Indirect effect: value implicitly modified thro... |
| 8297 | `0x511a33` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x13c7, 4)` | Indirect effect: value implicitly modified thro... |
| 8298 | `0x511a33` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x13c7, 4)` | Indirect effect: value implicitly modified thro... |
| 8299 | `0x511a33` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x13c7, 4)` | Indirect effect: value implicitly modified thro... |
| 8300 | `0x511a33` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(unique, 0x10000abc, 4), (const, 0x13c7, 4)` | Indirect effect: value implicitly modified thro... |
| 8301 | `0x511a33` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(unique, 0x10000ad8, 4), (const, 0x13c7, 4)` | Indirect effect: value implicitly modified thro... |
| 8302 | `0x511a33` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(unique, 0x10000ae8, 4), (const, 0x13c7, 4)` | Indirect effect: value implicitly modified thro... |
| 8303 | `0x511a33` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x13c7, 4)` | Indirect effect: value implicitly modified thro... |
| 8304 | `0x511a33` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x13c7, 4)` | Indirect effect: value implicitly modified thro... |
| 8305 | `0x511a33` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x13c7, 4)` | Indirect effect: value implicitly modified thro... |
| 8306 | `0x511a33` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0x1000116e, 4), (const, 0x13c7, 4)` | Indirect effect: value implicitly modified thro... |
| 8307 | `0x511a33` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x10001176, 4), (const, 0x13c7, 4)` | Indirect effect: value implicitly modified thro... |
| 8308 | `0x511a33` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x1000117e, 4), (const, 0x13c7, 4)` | Indirect effect: value implicitly modified thro... |
| 8309 | `0x511a33` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x10000acc, 4), (const, 0x13c7, 4)` | Indirect effect: value implicitly modified thro... |
| 8310 | `0x511a33` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(unique, 0xa900, 4), (const, 0x13c7, 4)` | Indirect effect: value implicitly modified thro... |
| 8311 | `0x511a33` | **COPY** | `(unique, 0x1000116e, 4)` | `(unique, 0x10000abc, 4)` | Direct copy/assignment of a value |
| 8312 | `0x511a33` | **COPY** | `(unique, 0x10001176, 4)` | `(unique, 0x10000ad8, 4)` | Direct copy/assignment of a value |
| 8313 | `0x511a33` | **COPY** | `(unique, 0x1000117e, 4)` | `(unique, 0x10000ae8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 8314 | `0x511a3b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 8315 | `0x511a3d` | **CBRANCH** | `` | `(ram, 0x511a59, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8316 | `0x511a4b` | **CALL** | `` | `(ram, 0x7ee1d0, 8), (ram, 0xc1703c, 4), (const, 0x3e99999...` | Direct function call |
| 8317 | `0x511a4b` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x13e5, 4)` | Indirect effect: value implicitly modified thro... |
| 8318 | `0x511a4b` | **INDIRECT** | `(ram, 0x8cc474, 4)` | `(ram, 0x8cc474, 4), (const, 0x13e5, 4)` | Indirect effect: value implicitly modified thro... |
| 8319 | `0x511a4b` | **INDIRECT** | `(ram, 0x8cc478, 4)` | `(ram, 0x8cc478, 4), (const, 0x13e5, 4)` | Indirect effect: value implicitly modified thro... |
| 8320 | `0x511a4b` | **INDIRECT** | `(ram, 0x8cc480, 4)` | `(ram, 0x8cc480, 4), (const, 0x13e5, 4)` | Indirect effect: value implicitly modified thro... |
| 8321 | `0x511a4b` | **INDIRECT** | `(ram, 0x8cc7b8, 4)` | `(ram, 0x8cc7b8, 4), (const, 0x13e5, 4)` | Indirect effect: value implicitly modified thro... |
| 8322 | `0x511a4b` | **INDIRECT** | `(ram, 0x8cc7bc, 4)` | `(ram, 0x8cc7bc, 4), (const, 0x13e5, 4)` | Indirect effect: value implicitly modified thro... |
| 8323 | `0x511a4b` | **INDIRECT** | `(ram, 0x8ccc90, 4)` | `(ram, 0x8ccc90, 4), (const, 0x13e5, 4)` | Indirect effect: value implicitly modified thro... |
| 8324 | `0x511a4b` | **INDIRECT** | `(ram, 0x8ccc94, 4)` | `(ram, 0x8ccc94, 4), (const, 0x13e5, 4)` | Indirect effect: value implicitly modified thro... |
| 8325 | `0x511a4b` | **INDIRECT** | `(ram, 0x8ccc98, 4)` | `(ram, 0x8ccc98, 4), (const, 0x13e5, 4)` | Indirect effect: value implicitly modified thro... |
| 8326 | `0x511a4b` | **INDIRECT** | `(ram, 0xa44498, 4)` | `(ram, 0xa44498, 4), (const, 0x13e5, 4)` | Indirect effect: value implicitly modified thro... |
| 8327 | `0x511a4b` | **INDIRECT** | `(ram, 0xa4449c, 4)` | `(ram, 0xa4449c, 4), (const, 0x13e5, 4)` | Indirect effect: value implicitly modified thro... |
| 8328 | `0x511a4b` | **INDIRECT** | `(ram, 0xb6ec18, 4)` | `(ram, 0xb6ec18, 4), (const, 0x13e5, 4)` | Indirect effect: value implicitly modified thro... |
| 8329 | `0x511a4b` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x13e5, 4)` | Indirect effect: value implicitly modified thro... |
| 8330 | `0x511a4b` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x13e5, 4)` | Indirect effect: value implicitly modified thro... |
| 8331 | `0x511a4b` | **INDIRECT** | `(ram, 0xb6f0ac, 4)` | `(ram, 0xb6f0ac, 4), (const, 0x13e5, 4)` | Indirect effect: value implicitly modified thro... |
| 8332 | `0x511a4b` | **INDIRECT** | `(ram, 0xb6f0b0, 4)` | `(ram, 0xb6f0b0, 4), (const, 0x13e5, 4)` | Indirect effect: value implicitly modified thro... |
| 8333 | `0x511a4b` | **INDIRECT** | `(ram, 0xb6f0b4, 4)` | `(ram, 0xb6f0b4, 4), (const, 0x13e5, 4)` | Indirect effect: value implicitly modified thro... |
| 8334 | `0x511a4b` | **INDIRECT** | `(ram, 0xb6f0b8, 4)` | `(ram, 0xb6f0b8, 4), (const, 0x13e5, 4)` | Indirect effect: value implicitly modified thro... |
| 8335 | `0x511a4b` | **INDIRECT** | `(ram, 0xb6f0c8, 4)` | `(ram, 0xb6f0c8, 4), (const, 0x13e5, 4)` | Indirect effect: value implicitly modified thro... |
| 8336 | `0x511a4b` | **INDIRECT** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (const, 0x13e5, 4)` | Indirect effect: value implicitly modified thro... |
| 8337 | `0x511a4b` | **INDIRECT** | `(ram, 0xb6ffe8, 4)` | `(ram, 0xb6ffe8, 4), (const, 0x13e5, 4)` | Indirect effect: value implicitly modified thro... |
| 8338 | `0x511a4b` | **INDIRECT** | `(ram, 0xb6ffec, 4)` | `(ram, 0xb6ffec, 4), (const, 0x13e5, 4)` | Indirect effect: value implicitly modified thro... |
| 8339 | `0x511a4b` | **INDIRECT** | `(ram, 0xb6fff0, 4)` | `(ram, 0xb6fff0, 4), (const, 0x13e5, 4)` | Indirect effect: value implicitly modified thro... |
| 8340 | `0x511a4b` | **INDIRECT** | `(ram, 0xb6fff4, 1)` | `(ram, 0xb6fff4, 1), (const, 0x13e5, 4)` | Indirect effect: value implicitly modified thro... |
| 8341 | `0x511a4b` | **INDIRECT** | `(ram, 0xb73420, 4)` | `(ram, 0xb73420, 4), (const, 0x13e5, 4)` | Indirect effect: value implicitly modified thro... |
| 8342 | `0x511a4b` | **INDIRECT** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (const, 0x13e5, 4)` | Indirect effect: value implicitly modified thro... |
| 8343 | `0x511a4b` | **INDIRECT** | `(ram, 0xb73428, 4)` | `(ram, 0xb73428, 4), (const, 0x13e5, 4)` | Indirect effect: value implicitly modified thro... |
| 8344 | `0x511a4b` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x13e5, 4)` | Indirect effect: value implicitly modified thro... |
| 8345 | `0x511a4b` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x13e5, 4)` | Indirect effect: value implicitly modified thro... |
| 8346 | `0x511a4b` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x13e5, 4)` | Indirect effect: value implicitly modified thro... |
| 8347 | `0x511a4b` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x13e5, 4)` | Indirect effect: value implicitly modified thro... |
| 8348 | `0x511a4b` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x13e5, 4)` | Indirect effect: value implicitly modified thro... |
| 8349 | `0x511a4b` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x13e5, 4)` | Indirect effect: value implicitly modified thro... |
| 8350 | `0x511a4b` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x13e5, 4)` | Indirect effect: value implicitly modified thro... |
| 8351 | `0x511a4b` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x13e5, 4)` | Indirect effect: value implicitly modified thro... |
| 8352 | `0x511a4b` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x13e5, 4)` | Indirect effect: value implicitly modified thro... |
| 8353 | `0x511a4b` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x13e5, 4)` | Indirect effect: value implicitly modified thro... |
| 8354 | `0x511a4b` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x13e5, 4)` | Indirect effect: value implicitly modified thro... |
| 8355 | `0x511a4b` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x13e5, 4)` | Indirect effect: value implicitly modified thro... |
| 8356 | `0x511a4b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x13e5, 4)` | Indirect effect: value implicitly modified thro... |
| 8357 | `0x511a4b` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x13e5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 8358 | `0x511a50` | **COPY** | `(ram, 0xb6fff4, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 8359 | `0x511a57` | **BRANCH** | `` | `(ram, 0x511abe, 1)` | Unconditional jump to target address |
| | | | | | |
| 8360 | `0x511a59` | **COPY** | `(ram, 0xb6fff4, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 8361 | `0x511a60` | **BRANCH** | `` | `(ram, 0x511a6b, 1)` | Unconditional jump to target address |
| | | | | | |
| 8362 | `0x511a67` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xb6fff4, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 8363 | `0x511a69` | **CBRANCH** | `` | `(ram, 0x511ac1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8364 | `0x511a6b` | **INT_ADD** | `(unique, 0x10001624, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 8365 | `0x511a6b` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 8366 | `0x511a6b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x2e, 2)` | Integer equality comparison (==) |
| 8367 | `0x511a6b` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 8368 | `0x511a6b` | **MULTIEQUAL** | `(ram, 0x8cc474, 4)` | `(ram, 0x8cc474, 4), (ram, 0x8cc474, 4)` | SSA phi-node: merge values from multiple contro... |
| 8369 | `0x511a6b` | **MULTIEQUAL** | `(ram, 0x8cc478, 4)` | `(ram, 0x8cc478, 4), (ram, 0x8cc478, 4)` | SSA phi-node: merge values from multiple contro... |
| 8370 | `0x511a6b` | **MULTIEQUAL** | `(ram, 0x8cc480, 4)` | `(ram, 0x8cc480, 4), (ram, 0x8cc480, 4)` | SSA phi-node: merge values from multiple contro... |
| 8371 | `0x511a6b` | **MULTIEQUAL** | `(ram, 0x8cc7b8, 4)` | `(ram, 0x8cc7b8, 4), (ram, 0x8cc7b8, 4)` | SSA phi-node: merge values from multiple contro... |
| 8372 | `0x511a6b` | **MULTIEQUAL** | `(ram, 0x8cc7bc, 4)` | `(ram, 0x8cc7bc, 4), (ram, 0x8cc7bc, 4)` | SSA phi-node: merge values from multiple contro... |
| 8373 | `0x511a6b` | **MULTIEQUAL** | `(ram, 0x8ccc90, 4)` | `(ram, 0x8ccc90, 4), (ram, 0x8ccc90, 4)` | SSA phi-node: merge values from multiple contro... |
| 8374 | `0x511a6b` | **MULTIEQUAL** | `(ram, 0x8ccc94, 4)` | `(ram, 0x8ccc94, 4), (ram, 0x8ccc94, 4)` | SSA phi-node: merge values from multiple contro... |
| 8375 | `0x511a6b` | **MULTIEQUAL** | `(ram, 0x8ccc98, 4)` | `(ram, 0x8ccc98, 4), (ram, 0x8ccc98, 4)` | SSA phi-node: merge values from multiple contro... |
| 8376 | `0x511a6b` | **MULTIEQUAL** | `(ram, 0xa44498, 4)` | `(ram, 0xa44498, 4), (ram, 0xa44498, 4)` | SSA phi-node: merge values from multiple contro... |
| 8377 | `0x511a6b` | **MULTIEQUAL** | `(ram, 0xa4449c, 4)` | `(ram, 0xa4449c, 4), (ram, 0xa4449c, 4)` | SSA phi-node: merge values from multiple contro... |
| 8378 | `0x511a6b` | **MULTIEQUAL** | `(ram, 0xb6ec18, 4)` | `(ram, 0xb6ec18, 4), (ram, 0xb6ec18, 4)` | SSA phi-node: merge values from multiple contro... |
| 8379 | `0x511a6b` | **MULTIEQUAL** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (ram, 0xb6ec1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 8380 | `0x511a6b` | **MULTIEQUAL** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1)` | SSA phi-node: merge values from multiple contro... |
| 8381 | `0x511a6b` | **MULTIEQUAL** | `(ram, 0xb6f0ac, 4)` | `(ram, 0xb6f0ac, 4), (ram, 0xb6f0ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 8382 | `0x511a6b` | **MULTIEQUAL** | `(ram, 0xb6f0b0, 4)` | `(ram, 0xb6f0b0, 4), (ram, 0xb6f0b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 8383 | `0x511a6b` | **MULTIEQUAL** | `(ram, 0xb6f0b4, 4)` | `(ram, 0xb6f0b4, 4), (ram, 0xb6f0b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 8384 | `0x511a6b` | **MULTIEQUAL** | `(ram, 0xb6f0b8, 4)` | `(ram, 0xb6f0b8, 4), (ram, 0xb6f0b8, 4)` | SSA phi-node: merge values from multiple contro... |
| 8385 | `0x511a6b` | **MULTIEQUAL** | `(ram, 0xb6f0c8, 4)` | `(ram, 0xb6f0c8, 4), (ram, 0xb6f0c8, 4)` | SSA phi-node: merge values from multiple contro... |
| 8386 | `0x511a6b` | **MULTIEQUAL** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (ram, 0xb6f980, 4)` | SSA phi-node: merge values from multiple contro... |
| 8387 | `0x511a6b` | **MULTIEQUAL** | `(ram, 0xb6ffe8, 4)` | `(ram, 0xb6ffe8, 4), (ram, 0xb6ffe8, 4)` | SSA phi-node: merge values from multiple contro... |
| 8388 | `0x511a6b` | **MULTIEQUAL** | `(ram, 0xb6ffec, 4)` | `(ram, 0xb6ffec, 4), (ram, 0xb6ffec, 4)` | SSA phi-node: merge values from multiple contro... |
| 8389 | `0x511a6b` | **MULTIEQUAL** | `(ram, 0xb6fff0, 4)` | `(ram, 0xb6fff0, 4), (ram, 0xb6fff0, 4)` | SSA phi-node: merge values from multiple contro... |
| 8390 | `0x511a6b` | **MULTIEQUAL** | `(ram, 0xb6fff4, 1)` | `(ram, 0xb6fff4, 1), (ram, 0xb6fff4, 1)` | SSA phi-node: merge values from multiple contro... |
| 8391 | `0x511a6b` | **MULTIEQUAL** | `(ram, 0xb73420, 4)` | `(ram, 0xb73420, 4), (ram, 0xb73420, 4)` | SSA phi-node: merge values from multiple contro... |
| 8392 | `0x511a6b` | **MULTIEQUAL** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (ram, 0xb73424, 4)` | SSA phi-node: merge values from multiple contro... |
| 8393 | `0x511a6b` | **MULTIEQUAL** | `(ram, 0xb73428, 4)` | `(ram, 0xb73428, 4), (ram, 0xb73428, 4)` | SSA phi-node: merge values from multiple contro... |
| 8394 | `0x511a6b` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 8395 | `0x511a6b` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 8396 | `0x511a6b` | **MULTIEQUAL** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (ram, 0xc1703c, 4)` | SSA phi-node: merge values from multiple contro... |
| 8397 | `0x511a6b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (unique, 0x1000091b, 4)` | SSA phi-node: merge values from multiple contro... |
| 8398 | `0x511a6b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (unique, 0x10000943, 4)` | SSA phi-node: merge values from multiple contro... |
| 8399 | `0x511a6b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (unique, 0x1000095f, 4)` | SSA phi-node: merge values from multiple contro... |
| 8400 | `0x511a6b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (unique, 0x10001184, 4)` | SSA phi-node: merge values from multiple contro... |
| 8401 | `0x511a6b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (unique, 0x10001188, 4)` | SSA phi-node: merge values from multiple contro... |
| 8402 | `0x511a6b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (unique, 0x1000118c, 4)` | SSA phi-node: merge values from multiple contro... |
| 8403 | `0x511a6b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 8404 | `0x511a6b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 8405 | `0x511a6b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 8406 | `0x511a6b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 8407 | `0x511a6b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (unique, 0x100009b7, 4)` | SSA phi-node: merge values from multiple contro... |
| 8408 | `0x511a6b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001624, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8409 | `0x511a70` | **CBRANCH** | `` | `(ram, 0x511ac1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8410 | `0x511a78` | **INT_ADD** | `(unique, 0x10001628, 4)` | `(register, 0x4, 4), (const, 0xb4, 4)` | Integer addition |
| 8411 | `0x511a78` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 8412 | `0x511a78` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (const, 0x41700000, 4)` | Floating-point less-than-or-equal |
| 8413 | `0x511a78` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10001628, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8414 | `0x511a83` | **CBRANCH** | `` | `(ram, 0x511a8d, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8415 | `0x511a85` | **COPY** | `(unique, 0x10000b0a, 4)` | `(const, 0x41700000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 8416 | `0x511a8b` | **BRANCH** | `` | `(ram, 0x511a93, 1)` | Unconditional jump to target address |
| | | | | | |
| 8417 | `0x511a8d` | **INT_ADD** | `(unique, 0x1000162c, 4)` | `(register, 0x4, 4), (const, 0xb4, 4)` | Integer addition |
| 8418 | `0x511a8d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 8419 | `0x511a8d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000162c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8420 | `0x511a93` | **MULTIEQUAL** | `(unique, 0x10000b0e, 4)` | `(unique, 0x10000b0a, 4), (unique, 0xa900, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 8421 | `0x511a9e` | **FLOAT_SUB** | `(unique, 0x10000b16, 4)` | `(const, 0x41700000, 4), (unique, 0x10000b0e, 4)` | Floating-point subtraction |
| | | | | | |
| 8422 | `0x511aa1` | **FLOAT_MULT** | `(unique, 0x10000b1a, 4)` | `(unique, 0x10000b16, 4), (const, 0x3e19999a, 4)` | Floating-point multiplication |
| | | | | | |
| 8423 | `0x511aa7` | **FLOAT_ADD** | `(unique, 0x10000b1e, 4)` | `(unique, 0x10000b1a, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| | | | | | |
| 8424 | `0x511aad` | **FLOAT_MULT** | `(unique, 0x10000b22, 4)` | `(unique, 0x10000b1e, 4), (const, 0x3e99999a, 4)` | Floating-point multiplication |
| | | | | | |
| 8425 | `0x511ab9` | **CALL** | `` | `(ram, 0x7ee1d0, 8), (ram, 0xc1703c, 4), (unique, 0x10000b...` | Direct function call |
| 8426 | `0x511ab9` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x146a, 4)` | Indirect effect: value implicitly modified thro... |
| 8427 | `0x511ab9` | **INDIRECT** | `(ram, 0x8cc474, 4)` | `(ram, 0x8cc474, 4), (const, 0x146a, 4)` | Indirect effect: value implicitly modified thro... |
| 8428 | `0x511ab9` | **INDIRECT** | `(ram, 0x8cc478, 4)` | `(ram, 0x8cc478, 4), (const, 0x146a, 4)` | Indirect effect: value implicitly modified thro... |
| 8429 | `0x511ab9` | **INDIRECT** | `(ram, 0x8cc480, 4)` | `(ram, 0x8cc480, 4), (const, 0x146a, 4)` | Indirect effect: value implicitly modified thro... |
| 8430 | `0x511ab9` | **INDIRECT** | `(ram, 0x8cc7b8, 4)` | `(ram, 0x8cc7b8, 4), (const, 0x146a, 4)` | Indirect effect: value implicitly modified thro... |
| 8431 | `0x511ab9` | **INDIRECT** | `(ram, 0x8cc7bc, 4)` | `(ram, 0x8cc7bc, 4), (const, 0x146a, 4)` | Indirect effect: value implicitly modified thro... |
| 8432 | `0x511ab9` | **INDIRECT** | `(ram, 0x8ccc90, 4)` | `(ram, 0x8ccc90, 4), (const, 0x146a, 4)` | Indirect effect: value implicitly modified thro... |
| 8433 | `0x511ab9` | **INDIRECT** | `(ram, 0x8ccc94, 4)` | `(ram, 0x8ccc94, 4), (const, 0x146a, 4)` | Indirect effect: value implicitly modified thro... |
| 8434 | `0x511ab9` | **INDIRECT** | `(ram, 0x8ccc98, 4)` | `(ram, 0x8ccc98, 4), (const, 0x146a, 4)` | Indirect effect: value implicitly modified thro... |
| 8435 | `0x511ab9` | **INDIRECT** | `(ram, 0xa44498, 4)` | `(ram, 0xa44498, 4), (const, 0x146a, 4)` | Indirect effect: value implicitly modified thro... |
| 8436 | `0x511ab9` | **INDIRECT** | `(ram, 0xa4449c, 4)` | `(ram, 0xa4449c, 4), (const, 0x146a, 4)` | Indirect effect: value implicitly modified thro... |
| 8437 | `0x511ab9` | **INDIRECT** | `(ram, 0xb6ec18, 4)` | `(ram, 0xb6ec18, 4), (const, 0x146a, 4)` | Indirect effect: value implicitly modified thro... |
| 8438 | `0x511ab9` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x146a, 4)` | Indirect effect: value implicitly modified thro... |
| 8439 | `0x511ab9` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x146a, 4)` | Indirect effect: value implicitly modified thro... |
| 8440 | `0x511ab9` | **INDIRECT** | `(ram, 0xb6f0ac, 4)` | `(ram, 0xb6f0ac, 4), (const, 0x146a, 4)` | Indirect effect: value implicitly modified thro... |
| 8441 | `0x511ab9` | **INDIRECT** | `(ram, 0xb6f0b0, 4)` | `(ram, 0xb6f0b0, 4), (const, 0x146a, 4)` | Indirect effect: value implicitly modified thro... |
| 8442 | `0x511ab9` | **INDIRECT** | `(ram, 0xb6f0b4, 4)` | `(ram, 0xb6f0b4, 4), (const, 0x146a, 4)` | Indirect effect: value implicitly modified thro... |
| 8443 | `0x511ab9` | **INDIRECT** | `(ram, 0xb6f0b8, 4)` | `(ram, 0xb6f0b8, 4), (const, 0x146a, 4)` | Indirect effect: value implicitly modified thro... |
| 8444 | `0x511ab9` | **INDIRECT** | `(ram, 0xb6f0c8, 4)` | `(ram, 0xb6f0c8, 4), (const, 0x146a, 4)` | Indirect effect: value implicitly modified thro... |
| 8445 | `0x511ab9` | **INDIRECT** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (const, 0x146a, 4)` | Indirect effect: value implicitly modified thro... |
| 8446 | `0x511ab9` | **INDIRECT** | `(ram, 0xb6ffe8, 4)` | `(ram, 0xb6ffe8, 4), (const, 0x146a, 4)` | Indirect effect: value implicitly modified thro... |
| 8447 | `0x511ab9` | **INDIRECT** | `(ram, 0xb6ffec, 4)` | `(ram, 0xb6ffec, 4), (const, 0x146a, 4)` | Indirect effect: value implicitly modified thro... |
| 8448 | `0x511ab9` | **INDIRECT** | `(ram, 0xb6fff0, 4)` | `(ram, 0xb6fff0, 4), (const, 0x146a, 4)` | Indirect effect: value implicitly modified thro... |
| 8449 | `0x511ab9` | **INDIRECT** | `(ram, 0xb6fff4, 1)` | `(ram, 0xb6fff4, 1), (const, 0x146a, 4)` | Indirect effect: value implicitly modified thro... |
| 8450 | `0x511ab9` | **INDIRECT** | `(ram, 0xb73420, 4)` | `(ram, 0xb73420, 4), (const, 0x146a, 4)` | Indirect effect: value implicitly modified thro... |
| 8451 | `0x511ab9` | **INDIRECT** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (const, 0x146a, 4)` | Indirect effect: value implicitly modified thro... |
| 8452 | `0x511ab9` | **INDIRECT** | `(ram, 0xb73428, 4)` | `(ram, 0xb73428, 4), (const, 0x146a, 4)` | Indirect effect: value implicitly modified thro... |
| 8453 | `0x511ab9` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x146a, 4)` | Indirect effect: value implicitly modified thro... |
| 8454 | `0x511ab9` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x146a, 4)` | Indirect effect: value implicitly modified thro... |
| 8455 | `0x511ab9` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x146a, 4)` | Indirect effect: value implicitly modified thro... |
| 8456 | `0x511ab9` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x146a, 4)` | Indirect effect: value implicitly modified thro... |
| 8457 | `0x511ab9` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x146a, 4)` | Indirect effect: value implicitly modified thro... |
| 8458 | `0x511ab9` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x146a, 4)` | Indirect effect: value implicitly modified thro... |
| 8459 | `0x511ab9` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x146a, 4)` | Indirect effect: value implicitly modified thro... |
| 8460 | `0x511ab9` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x146a, 4)` | Indirect effect: value implicitly modified thro... |
| 8461 | `0x511ab9` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x146a, 4)` | Indirect effect: value implicitly modified thro... |
| 8462 | `0x511ab9` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x146a, 4)` | Indirect effect: value implicitly modified thro... |
| 8463 | `0x511ab9` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x146a, 4)` | Indirect effect: value implicitly modified thro... |
| 8464 | `0x511ab9` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x146a, 4)` | Indirect effect: value implicitly modified thro... |
| 8465 | `0x511ab9` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x146a, 4)` | Indirect effect: value implicitly modified thro... |
| 8466 | `0x511ab9` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x146a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 8467 | `0x511ac1` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 8468 | `0x511ac1` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4), (ram, 0x858ca0, 4...` | SSA phi-node: merge values from multiple contro... |
| 8469 | `0x511ac1` | **MULTIEQUAL** | `(ram, 0x8cc474, 4)` | `(ram, 0x8cc474, 4), (ram, 0x8cc474, 4), (ram, 0x8cc474, 4...` | SSA phi-node: merge values from multiple contro... |
| 8470 | `0x511ac1` | **MULTIEQUAL** | `(ram, 0x8cc478, 4)` | `(ram, 0x8cc478, 4), (ram, 0x8cc478, 4), (ram, 0x8cc478, 4...` | SSA phi-node: merge values from multiple contro... |
| 8471 | `0x511ac1` | **MULTIEQUAL** | `(ram, 0x8cc480, 4)` | `(ram, 0x8cc480, 4), (ram, 0x8cc480, 4), (ram, 0x8cc480, 4...` | SSA phi-node: merge values from multiple contro... |
| 8472 | `0x511ac1` | **MULTIEQUAL** | `(ram, 0x8cc7b8, 4)` | `(ram, 0x8cc7b8, 4), (ram, 0x8cc7b8, 4), (ram, 0x8cc7b8, 4...` | SSA phi-node: merge values from multiple contro... |
| 8473 | `0x511ac1` | **MULTIEQUAL** | `(ram, 0x8cc7bc, 4)` | `(ram, 0x8cc7bc, 4), (ram, 0x8cc7bc, 4), (ram, 0x8cc7bc, 4...` | SSA phi-node: merge values from multiple contro... |
| 8474 | `0x511ac1` | **MULTIEQUAL** | `(ram, 0x8ccc90, 4)` | `(ram, 0x8ccc90, 4), (ram, 0x8ccc90, 4), (ram, 0x8ccc90, 4...` | SSA phi-node: merge values from multiple contro... |
| 8475 | `0x511ac1` | **MULTIEQUAL** | `(ram, 0x8ccc94, 4)` | `(ram, 0x8ccc94, 4), (ram, 0x8ccc94, 4), (ram, 0x8ccc94, 4...` | SSA phi-node: merge values from multiple contro... |
| 8476 | `0x511ac1` | **MULTIEQUAL** | `(ram, 0x8ccc98, 4)` | `(ram, 0x8ccc98, 4), (ram, 0x8ccc98, 4), (ram, 0x8ccc98, 4...` | SSA phi-node: merge values from multiple contro... |
| 8477 | `0x511ac1` | **MULTIEQUAL** | `(ram, 0xa44498, 4)` | `(ram, 0xa44498, 4), (ram, 0xa44498, 4), (ram, 0xa44498, 4...` | SSA phi-node: merge values from multiple contro... |
| 8478 | `0x511ac1` | **MULTIEQUAL** | `(ram, 0xa4449c, 4)` | `(ram, 0xa4449c, 4), (ram, 0xa4449c, 4), (ram, 0xa4449c, 4...` | SSA phi-node: merge values from multiple contro... |
| 8479 | `0x511ac1` | **MULTIEQUAL** | `(ram, 0xb6ec18, 4)` | `(ram, 0xb6ec18, 4), (ram, 0xb6ec18, 4), (ram, 0xb6ec18, 4...` | SSA phi-node: merge values from multiple contro... |
| 8480 | `0x511ac1` | **MULTIEQUAL** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (ram, 0xb6ec1c, 4), (ram, 0xb6ec1c, 4...` | SSA phi-node: merge values from multiple contro... |
| 8481 | `0x511ac1` | **MULTIEQUAL** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1...` | SSA phi-node: merge values from multiple contro... |
| 8482 | `0x511ac1` | **MULTIEQUAL** | `(ram, 0xb6f0ac, 4)` | `(ram, 0xb6f0ac, 4), (ram, 0xb6f0ac, 4), (ram, 0xb6f0ac, 4...` | SSA phi-node: merge values from multiple contro... |
| 8483 | `0x511ac1` | **MULTIEQUAL** | `(ram, 0xb6f0b0, 4)` | `(ram, 0xb6f0b0, 4), (ram, 0xb6f0b0, 4), (ram, 0xb6f0b0, 4...` | SSA phi-node: merge values from multiple contro... |
| 8484 | `0x511ac1` | **MULTIEQUAL** | `(ram, 0xb6f0b4, 4)` | `(ram, 0xb6f0b4, 4), (ram, 0xb6f0b4, 4), (ram, 0xb6f0b4, 4...` | SSA phi-node: merge values from multiple contro... |
| 8485 | `0x511ac1` | **MULTIEQUAL** | `(ram, 0xb6f0b8, 4)` | `(ram, 0xb6f0b8, 4), (ram, 0xb6f0b8, 4), (ram, 0xb6f0b8, 4...` | SSA phi-node: merge values from multiple contro... |
| 8486 | `0x511ac1` | **MULTIEQUAL** | `(ram, 0xb6f0c8, 4)` | `(ram, 0xb6f0c8, 4), (ram, 0xb6f0c8, 4), (ram, 0xb6f0c8, 4...` | SSA phi-node: merge values from multiple contro... |
| 8487 | `0x511ac1` | **MULTIEQUAL** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (ram, 0xb6f980, 4), (ram, 0xb6f980, 4...` | SSA phi-node: merge values from multiple contro... |
| 8488 | `0x511ac1` | **MULTIEQUAL** | `(ram, 0xb6ffe8, 4)` | `(ram, 0xb6ffe8, 4), (ram, 0xb6ffe8, 4), (ram, 0xb6ffe8, 4...` | SSA phi-node: merge values from multiple contro... |
| 8489 | `0x511ac1` | **MULTIEQUAL** | `(ram, 0xb6ffec, 4)` | `(ram, 0xb6ffec, 4), (ram, 0xb6ffec, 4), (ram, 0xb6ffec, 4...` | SSA phi-node: merge values from multiple contro... |
| 8490 | `0x511ac1` | **MULTIEQUAL** | `(ram, 0xb6fff0, 4)` | `(ram, 0xb6fff0, 4), (ram, 0xb6fff0, 4), (ram, 0xb6fff0, 4...` | SSA phi-node: merge values from multiple contro... |
| 8491 | `0x511ac1` | **MULTIEQUAL** | `(ram, 0xb6fff4, 1)` | `(ram, 0xb6fff4, 1), (ram, 0xb6fff4, 1), (ram, 0xb6fff4, 1...` | SSA phi-node: merge values from multiple contro... |
| 8492 | `0x511ac1` | **MULTIEQUAL** | `(ram, 0xb73420, 4)` | `(ram, 0xb73420, 4), (ram, 0xb73420, 4), (ram, 0xb73420, 4...` | SSA phi-node: merge values from multiple contro... |
| 8493 | `0x511ac1` | **MULTIEQUAL** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (ram, 0xb73424, 4), (ram, 0xb73424, 4...` | SSA phi-node: merge values from multiple contro... |
| 8494 | `0x511ac1` | **MULTIEQUAL** | `(ram, 0xb73428, 4)` | `(ram, 0xb73428, 4), (ram, 0xb73428, 4), (ram, 0xb73428, 4...` | SSA phi-node: merge values from multiple contro... |
| 8495 | `0x511ac1` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4...` | SSA phi-node: merge values from multiple contro... |
| 8496 | `0x511ac1` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 8497 | `0x511ac1` | **MULTIEQUAL** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (ram, 0xc1703c, 4), (ram, 0xc1703c, 4...` | SSA phi-node: merge values from multiple contro... |
| 8498 | `0x511ac1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (unique, 0x1000091b, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 8499 | `0x511ac1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (unique, 0x10000943, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 8500 | `0x511ac1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (unique, 0x1000095f, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 8501 | `0x511ac1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (unique, 0x10001184, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 8502 | `0x511ac1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (unique, 0x10001188, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 8503 | `0x511ac1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (unique, 0x1000118c, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 8504 | `0x511ac1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 8505 | `0x511ac1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 8506 | `0x511ac1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 8507 | `0x511ac1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 8508 | `0x511ac6` | **FLOAT_MULT** | `(unique, 0x10000b4a, 4)` | `(unique, 0xa900, 4), (const, 0x3ecccccd, 4)` | Floating-point multiplication |
| | | | | | |
| 8509 | `0x511acc` | **INT_ADD** | `(unique, 0x10001630, 4)` | `(register, 0x4, 4), (const, 0x194, 4)` | Integer addition |
| 8510 | `0x511acc` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 8511 | `0x511acc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001630, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8512 | `0x511acf` | **FLOAT_MULT** | `(unique, 0x10000b6e, 4)` | `(unique, 0xa900, 4), (const, 0x3ecccccd, 4)` | Floating-point multiplication |
| | | | | | |
| 8513 | `0x511ad5` | **INT_ADD** | `(unique, 0x10001634, 4)` | `(register, 0x4, 4), (const, 0x198, 4)` | Integer addition |
| 8514 | `0x511ad5` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 8515 | `0x511ad5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001634, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8516 | `0x511ad8` | **FLOAT_MULT** | `(unique, 0x10000b96, 4)` | `(unique, 0xa900, 4), (const, 0x3ecccccd, 4)` | Floating-point multiplication |
| | | | | | |
| 8517 | `0x511ae2` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| | | | | | |
| 8518 | `0x511ae4` | **FLOAT_SUB** | `(unique, 0x10000b5e, 4)` | `(unique, 0xa900, 4), (unique, 0x10000b4a, 4)` | Floating-point subtraction |
| | | | | | |
| 8519 | `0x511ae6` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x10000b...` | Store value to memory address |
| 8520 | `0x511ae6` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x10c0, 4)` | Indirect effect: value implicitly modified thro... |
| 8521 | `0x511ae6` | **INDIRECT** | `(ram, 0x8cc474, 4)` | `(ram, 0x8cc474, 4), (const, 0x10c0, 4)` | Indirect effect: value implicitly modified thro... |
| 8522 | `0x511ae6` | **INDIRECT** | `(ram, 0x8cc478, 4)` | `(ram, 0x8cc478, 4), (const, 0x10c0, 4)` | Indirect effect: value implicitly modified thro... |
| 8523 | `0x511ae6` | **INDIRECT** | `(ram, 0x8cc480, 4)` | `(ram, 0x8cc480, 4), (const, 0x10c0, 4)` | Indirect effect: value implicitly modified thro... |
| 8524 | `0x511ae6` | **INDIRECT** | `(ram, 0x8cc7b8, 4)` | `(ram, 0x8cc7b8, 4), (const, 0x10c0, 4)` | Indirect effect: value implicitly modified thro... |
| 8525 | `0x511ae6` | **INDIRECT** | `(ram, 0x8cc7bc, 4)` | `(ram, 0x8cc7bc, 4), (const, 0x10c0, 4)` | Indirect effect: value implicitly modified thro... |
| 8526 | `0x511ae6` | **INDIRECT** | `(ram, 0x8ccc90, 4)` | `(ram, 0x8ccc90, 4), (const, 0x10c0, 4)` | Indirect effect: value implicitly modified thro... |
| 8527 | `0x511ae6` | **INDIRECT** | `(ram, 0x8ccc94, 4)` | `(ram, 0x8ccc94, 4), (const, 0x10c0, 4)` | Indirect effect: value implicitly modified thro... |
| 8528 | `0x511ae6` | **INDIRECT** | `(ram, 0x8ccc98, 4)` | `(ram, 0x8ccc98, 4), (const, 0x10c0, 4)` | Indirect effect: value implicitly modified thro... |
| 8529 | `0x511ae6` | **INDIRECT** | `(ram, 0xa44498, 4)` | `(ram, 0xa44498, 4), (const, 0x10c0, 4)` | Indirect effect: value implicitly modified thro... |
| 8530 | `0x511ae6` | **INDIRECT** | `(ram, 0xa4449c, 4)` | `(ram, 0xa4449c, 4), (const, 0x10c0, 4)` | Indirect effect: value implicitly modified thro... |
| 8531 | `0x511ae6` | **INDIRECT** | `(ram, 0xb6ec18, 4)` | `(ram, 0xb6ec18, 4), (const, 0x10c0, 4)` | Indirect effect: value implicitly modified thro... |
| 8532 | `0x511ae6` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x10c0, 4)` | Indirect effect: value implicitly modified thro... |
| 8533 | `0x511ae6` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x10c0, 4)` | Indirect effect: value implicitly modified thro... |
| 8534 | `0x511ae6` | **INDIRECT** | `(ram, 0xb6f0ac, 4)` | `(ram, 0xb6f0ac, 4), (const, 0x10c0, 4)` | Indirect effect: value implicitly modified thro... |
| 8535 | `0x511ae6` | **INDIRECT** | `(ram, 0xb6f0b0, 4)` | `(ram, 0xb6f0b0, 4), (const, 0x10c0, 4)` | Indirect effect: value implicitly modified thro... |
| 8536 | `0x511ae6` | **INDIRECT** | `(ram, 0xb6f0b4, 4)` | `(ram, 0xb6f0b4, 4), (const, 0x10c0, 4)` | Indirect effect: value implicitly modified thro... |
| 8537 | `0x511ae6` | **INDIRECT** | `(ram, 0xb6f0b8, 4)` | `(ram, 0xb6f0b8, 4), (const, 0x10c0, 4)` | Indirect effect: value implicitly modified thro... |
| 8538 | `0x511ae6` | **INDIRECT** | `(ram, 0xb6f0c8, 4)` | `(ram, 0xb6f0c8, 4), (const, 0x10c0, 4)` | Indirect effect: value implicitly modified thro... |
| 8539 | `0x511ae6` | **INDIRECT** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (const, 0x10c0, 4)` | Indirect effect: value implicitly modified thro... |
| 8540 | `0x511ae6` | **INDIRECT** | `(ram, 0xb6ffe8, 4)` | `(ram, 0xb6ffe8, 4), (const, 0x10c0, 4)` | Indirect effect: value implicitly modified thro... |
| 8541 | `0x511ae6` | **INDIRECT** | `(ram, 0xb6ffec, 4)` | `(ram, 0xb6ffec, 4), (const, 0x10c0, 4)` | Indirect effect: value implicitly modified thro... |
| 8542 | `0x511ae6` | **INDIRECT** | `(ram, 0xb6fff0, 4)` | `(ram, 0xb6fff0, 4), (const, 0x10c0, 4)` | Indirect effect: value implicitly modified thro... |
| 8543 | `0x511ae6` | **INDIRECT** | `(ram, 0xb6fff4, 1)` | `(ram, 0xb6fff4, 1), (const, 0x10c0, 4)` | Indirect effect: value implicitly modified thro... |
| 8544 | `0x511ae6` | **INDIRECT** | `(ram, 0xb73420, 4)` | `(ram, 0xb73420, 4), (const, 0x10c0, 4)` | Indirect effect: value implicitly modified thro... |
| 8545 | `0x511ae6` | **INDIRECT** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (const, 0x10c0, 4)` | Indirect effect: value implicitly modified thro... |
| 8546 | `0x511ae6` | **INDIRECT** | `(ram, 0xb73428, 4)` | `(ram, 0xb73428, 4), (const, 0x10c0, 4)` | Indirect effect: value implicitly modified thro... |
| 8547 | `0x511ae6` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x10c0, 4)` | Indirect effect: value implicitly modified thro... |
| 8548 | `0x511ae6` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x10c0, 4)` | Indirect effect: value implicitly modified thro... |
| 8549 | `0x511ae6` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x10c0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 8550 | `0x511ae8` | **INT_ADD** | `(unique, 0x10001638, 4)` | `(register, 0x4, 4), (const, 0x1a0, 4)` | Integer addition |
| 8551 | `0x511ae8` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 8552 | `0x511ae8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001638, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8553 | `0x511aeb` | **FLOAT_SUB** | `(unique, 0x10000b86, 4)` | `(unique, 0xa900, 4), (unique, 0x10000b6e, 4)` | Floating-point subtraction |
| | | | | | |
| 8554 | `0x511aed` | **INT_ADD** | `(unique, 0x1000163c, 4)` | `(register, 0x4, 4), (const, 0x1a0, 4)` | Integer addition |
| 8555 | `0x511aed` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x10000b...` | Store value to memory address |
| 8556 | `0x511aed` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x10da, 4)` | Indirect effect: value implicitly modified thro... |
| 8557 | `0x511aed` | **INDIRECT** | `(ram, 0x8cc474, 4)` | `(ram, 0x8cc474, 4), (const, 0x10da, 4)` | Indirect effect: value implicitly modified thro... |
| 8558 | `0x511aed` | **INDIRECT** | `(ram, 0x8cc478, 4)` | `(ram, 0x8cc478, 4), (const, 0x10da, 4)` | Indirect effect: value implicitly modified thro... |
| 8559 | `0x511aed` | **INDIRECT** | `(ram, 0x8cc480, 4)` | `(ram, 0x8cc480, 4), (const, 0x10da, 4)` | Indirect effect: value implicitly modified thro... |
| 8560 | `0x511aed` | **INDIRECT** | `(ram, 0x8cc7b8, 4)` | `(ram, 0x8cc7b8, 4), (const, 0x10da, 4)` | Indirect effect: value implicitly modified thro... |
| 8561 | `0x511aed` | **INDIRECT** | `(ram, 0x8cc7bc, 4)` | `(ram, 0x8cc7bc, 4), (const, 0x10da, 4)` | Indirect effect: value implicitly modified thro... |
| 8562 | `0x511aed` | **INDIRECT** | `(ram, 0x8ccc90, 4)` | `(ram, 0x8ccc90, 4), (const, 0x10da, 4)` | Indirect effect: value implicitly modified thro... |
| 8563 | `0x511aed` | **INDIRECT** | `(ram, 0x8ccc94, 4)` | `(ram, 0x8ccc94, 4), (const, 0x10da, 4)` | Indirect effect: value implicitly modified thro... |
| 8564 | `0x511aed` | **INDIRECT** | `(ram, 0x8ccc98, 4)` | `(ram, 0x8ccc98, 4), (const, 0x10da, 4)` | Indirect effect: value implicitly modified thro... |
| 8565 | `0x511aed` | **INDIRECT** | `(ram, 0xa44498, 4)` | `(ram, 0xa44498, 4), (const, 0x10da, 4)` | Indirect effect: value implicitly modified thro... |
| 8566 | `0x511aed` | **INDIRECT** | `(ram, 0xa4449c, 4)` | `(ram, 0xa4449c, 4), (const, 0x10da, 4)` | Indirect effect: value implicitly modified thro... |
| 8567 | `0x511aed` | **INDIRECT** | `(ram, 0xb6ec18, 4)` | `(ram, 0xb6ec18, 4), (const, 0x10da, 4)` | Indirect effect: value implicitly modified thro... |
| 8568 | `0x511aed` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x10da, 4)` | Indirect effect: value implicitly modified thro... |
| 8569 | `0x511aed` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x10da, 4)` | Indirect effect: value implicitly modified thro... |
| 8570 | `0x511aed` | **INDIRECT** | `(ram, 0xb6f0ac, 4)` | `(ram, 0xb6f0ac, 4), (const, 0x10da, 4)` | Indirect effect: value implicitly modified thro... |
| 8571 | `0x511aed` | **INDIRECT** | `(ram, 0xb6f0b0, 4)` | `(ram, 0xb6f0b0, 4), (const, 0x10da, 4)` | Indirect effect: value implicitly modified thro... |
| 8572 | `0x511aed` | **INDIRECT** | `(ram, 0xb6f0b4, 4)` | `(ram, 0xb6f0b4, 4), (const, 0x10da, 4)` | Indirect effect: value implicitly modified thro... |
| 8573 | `0x511aed` | **INDIRECT** | `(ram, 0xb6f0b8, 4)` | `(ram, 0xb6f0b8, 4), (const, 0x10da, 4)` | Indirect effect: value implicitly modified thro... |
| 8574 | `0x511aed` | **INDIRECT** | `(ram, 0xb6f0c8, 4)` | `(ram, 0xb6f0c8, 4), (const, 0x10da, 4)` | Indirect effect: value implicitly modified thro... |
| 8575 | `0x511aed` | **INDIRECT** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (const, 0x10da, 4)` | Indirect effect: value implicitly modified thro... |
| 8576 | `0x511aed` | **INDIRECT** | `(ram, 0xb6ffe8, 4)` | `(ram, 0xb6ffe8, 4), (const, 0x10da, 4)` | Indirect effect: value implicitly modified thro... |
| 8577 | `0x511aed` | **INDIRECT** | `(ram, 0xb6ffec, 4)` | `(ram, 0xb6ffec, 4), (const, 0x10da, 4)` | Indirect effect: value implicitly modified thro... |
| 8578 | `0x511aed` | **INDIRECT** | `(ram, 0xb6fff0, 4)` | `(ram, 0xb6fff0, 4), (const, 0x10da, 4)` | Indirect effect: value implicitly modified thro... |
| 8579 | `0x511aed` | **INDIRECT** | `(ram, 0xb6fff4, 1)` | `(ram, 0xb6fff4, 1), (const, 0x10da, 4)` | Indirect effect: value implicitly modified thro... |
| 8580 | `0x511aed` | **INDIRECT** | `(ram, 0xb73420, 4)` | `(ram, 0xb73420, 4), (const, 0x10da, 4)` | Indirect effect: value implicitly modified thro... |
| 8581 | `0x511aed` | **INDIRECT** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (const, 0x10da, 4)` | Indirect effect: value implicitly modified thro... |
| 8582 | `0x511aed` | **INDIRECT** | `(ram, 0xb73428, 4)` | `(ram, 0xb73428, 4), (const, 0x10da, 4)` | Indirect effect: value implicitly modified thro... |
| 8583 | `0x511aed` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x10da, 4)` | Indirect effect: value implicitly modified thro... |
| 8584 | `0x511aed` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x10da, 4)` | Indirect effect: value implicitly modified thro... |
| 8585 | `0x511aed` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x10da, 4)` | Indirect effect: value implicitly modified thro... |
| 8586 | `0x511aed` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000163c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8587 | `0x511af4` | **INT_ADD** | `(unique, 0x10001640, 4)` | `(register, 0x4, 4), (const, 0x1a4, 4)` | Integer addition |
| 8588 | `0x511af4` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 8589 | `0x511af4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001640, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8590 | `0x511af7` | **FLOAT_SUB** | `(unique, 0x10000ba2, 4)` | `(unique, 0xa900, 4), (unique, 0x10000b96, 4)` | Floating-point subtraction |
| | | | | | |
| 8591 | `0x511afb` | **INT_ADD** | `(unique, 0x10001644, 4)` | `(register, 0x4, 4), (const, 0x1a4, 4)` | Integer addition |
| 8592 | `0x511afb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x10000b...` | Store value to memory address |
| 8593 | `0x511afb` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1109, 4)` | Indirect effect: value implicitly modified thro... |
| 8594 | `0x511afb` | **INDIRECT** | `(ram, 0x8cc474, 4)` | `(ram, 0x8cc474, 4), (const, 0x1109, 4)` | Indirect effect: value implicitly modified thro... |
| 8595 | `0x511afb` | **INDIRECT** | `(ram, 0x8cc478, 4)` | `(ram, 0x8cc478, 4), (const, 0x1109, 4)` | Indirect effect: value implicitly modified thro... |
| 8596 | `0x511afb` | **INDIRECT** | `(ram, 0x8cc480, 4)` | `(ram, 0x8cc480, 4), (const, 0x1109, 4)` | Indirect effect: value implicitly modified thro... |
| 8597 | `0x511afb` | **INDIRECT** | `(ram, 0x8cc7b8, 4)` | `(ram, 0x8cc7b8, 4), (const, 0x1109, 4)` | Indirect effect: value implicitly modified thro... |
| 8598 | `0x511afb` | **INDIRECT** | `(ram, 0x8cc7bc, 4)` | `(ram, 0x8cc7bc, 4), (const, 0x1109, 4)` | Indirect effect: value implicitly modified thro... |
| 8599 | `0x511afb` | **INDIRECT** | `(ram, 0x8ccc90, 4)` | `(ram, 0x8ccc90, 4), (const, 0x1109, 4)` | Indirect effect: value implicitly modified thro... |
| 8600 | `0x511afb` | **INDIRECT** | `(ram, 0x8ccc94, 4)` | `(ram, 0x8ccc94, 4), (const, 0x1109, 4)` | Indirect effect: value implicitly modified thro... |
| 8601 | `0x511afb` | **INDIRECT** | `(ram, 0x8ccc98, 4)` | `(ram, 0x8ccc98, 4), (const, 0x1109, 4)` | Indirect effect: value implicitly modified thro... |
| 8602 | `0x511afb` | **INDIRECT** | `(ram, 0xa44498, 4)` | `(ram, 0xa44498, 4), (const, 0x1109, 4)` | Indirect effect: value implicitly modified thro... |
| 8603 | `0x511afb` | **INDIRECT** | `(ram, 0xa4449c, 4)` | `(ram, 0xa4449c, 4), (const, 0x1109, 4)` | Indirect effect: value implicitly modified thro... |
| 8604 | `0x511afb` | **INDIRECT** | `(ram, 0xb6ec18, 4)` | `(ram, 0xb6ec18, 4), (const, 0x1109, 4)` | Indirect effect: value implicitly modified thro... |
| 8605 | `0x511afb` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x1109, 4)` | Indirect effect: value implicitly modified thro... |
| 8606 | `0x511afb` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x1109, 4)` | Indirect effect: value implicitly modified thro... |
| 8607 | `0x511afb` | **INDIRECT** | `(ram, 0xb6f0ac, 4)` | `(ram, 0xb6f0ac, 4), (const, 0x1109, 4)` | Indirect effect: value implicitly modified thro... |
| 8608 | `0x511afb` | **INDIRECT** | `(ram, 0xb6f0b0, 4)` | `(ram, 0xb6f0b0, 4), (const, 0x1109, 4)` | Indirect effect: value implicitly modified thro... |
| 8609 | `0x511afb` | **INDIRECT** | `(ram, 0xb6f0b4, 4)` | `(ram, 0xb6f0b4, 4), (const, 0x1109, 4)` | Indirect effect: value implicitly modified thro... |
| 8610 | `0x511afb` | **INDIRECT** | `(ram, 0xb6f0b8, 4)` | `(ram, 0xb6f0b8, 4), (const, 0x1109, 4)` | Indirect effect: value implicitly modified thro... |
| 8611 | `0x511afb` | **INDIRECT** | `(ram, 0xb6f0c8, 4)` | `(ram, 0xb6f0c8, 4), (const, 0x1109, 4)` | Indirect effect: value implicitly modified thro... |
| 8612 | `0x511afb` | **INDIRECT** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (const, 0x1109, 4)` | Indirect effect: value implicitly modified thro... |
| 8613 | `0x511afb` | **INDIRECT** | `(ram, 0xb6ffe8, 4)` | `(ram, 0xb6ffe8, 4), (const, 0x1109, 4)` | Indirect effect: value implicitly modified thro... |
| 8614 | `0x511afb` | **INDIRECT** | `(ram, 0xb6ffec, 4)` | `(ram, 0xb6ffec, 4), (const, 0x1109, 4)` | Indirect effect: value implicitly modified thro... |
| 8615 | `0x511afb` | **INDIRECT** | `(ram, 0xb6fff0, 4)` | `(ram, 0xb6fff0, 4), (const, 0x1109, 4)` | Indirect effect: value implicitly modified thro... |
| 8616 | `0x511afb` | **INDIRECT** | `(ram, 0xb6fff4, 1)` | `(ram, 0xb6fff4, 1), (const, 0x1109, 4)` | Indirect effect: value implicitly modified thro... |
| 8617 | `0x511afb` | **INDIRECT** | `(ram, 0xb73420, 4)` | `(ram, 0xb73420, 4), (const, 0x1109, 4)` | Indirect effect: value implicitly modified thro... |
| 8618 | `0x511afb` | **INDIRECT** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (const, 0x1109, 4)` | Indirect effect: value implicitly modified thro... |
| 8619 | `0x511afb` | **INDIRECT** | `(ram, 0xb73428, 4)` | `(ram, 0xb73428, 4), (const, 0x1109, 4)` | Indirect effect: value implicitly modified thro... |
| 8620 | `0x511afb` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1109, 4)` | Indirect effect: value implicitly modified thro... |
| 8621 | `0x511afb` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1109, 4)` | Indirect effect: value implicitly modified thro... |
| 8622 | `0x511afb` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x1109, 4)` | Indirect effect: value implicitly modified thro... |
| 8623 | `0x511afb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001644, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8624 | `0x511afe` | **CALL** | `` | `(ram, 0x509ce0, 8)` | Direct function call |
| 8625 | `0x511afe` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1113, 4)` | Indirect effect: value implicitly modified thro... |
| 8626 | `0x511afe` | **INDIRECT** | `(ram, 0x8cc474, 4)` | `(ram, 0x8cc474, 4), (const, 0x1113, 4)` | Indirect effect: value implicitly modified thro... |
| 8627 | `0x511afe` | **INDIRECT** | `(ram, 0x8cc478, 4)` | `(ram, 0x8cc478, 4), (const, 0x1113, 4)` | Indirect effect: value implicitly modified thro... |
| 8628 | `0x511afe` | **INDIRECT** | `(ram, 0x8cc480, 4)` | `(ram, 0x8cc480, 4), (const, 0x1113, 4)` | Indirect effect: value implicitly modified thro... |
| 8629 | `0x511afe` | **INDIRECT** | `(ram, 0x8cc7b8, 4)` | `(ram, 0x8cc7b8, 4), (const, 0x1113, 4)` | Indirect effect: value implicitly modified thro... |
| 8630 | `0x511afe` | **INDIRECT** | `(ram, 0x8cc7bc, 4)` | `(ram, 0x8cc7bc, 4), (const, 0x1113, 4)` | Indirect effect: value implicitly modified thro... |
| 8631 | `0x511afe` | **INDIRECT** | `(ram, 0x8ccc90, 4)` | `(ram, 0x8ccc90, 4), (const, 0x1113, 4)` | Indirect effect: value implicitly modified thro... |
| 8632 | `0x511afe` | **INDIRECT** | `(ram, 0x8ccc94, 4)` | `(ram, 0x8ccc94, 4), (const, 0x1113, 4)` | Indirect effect: value implicitly modified thro... |
| 8633 | `0x511afe` | **INDIRECT** | `(ram, 0x8ccc98, 4)` | `(ram, 0x8ccc98, 4), (const, 0x1113, 4)` | Indirect effect: value implicitly modified thro... |
| 8634 | `0x511afe` | **INDIRECT** | `(ram, 0xa44498, 4)` | `(ram, 0xa44498, 4), (const, 0x1113, 4)` | Indirect effect: value implicitly modified thro... |
| 8635 | `0x511afe` | **INDIRECT** | `(ram, 0xa4449c, 4)` | `(ram, 0xa4449c, 4), (const, 0x1113, 4)` | Indirect effect: value implicitly modified thro... |
| 8636 | `0x511afe` | **INDIRECT** | `(ram, 0xb6ec18, 4)` | `(ram, 0xb6ec18, 4), (const, 0x1113, 4)` | Indirect effect: value implicitly modified thro... |
| 8637 | `0x511afe` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x1113, 4)` | Indirect effect: value implicitly modified thro... |
| 8638 | `0x511afe` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x1113, 4)` | Indirect effect: value implicitly modified thro... |
| 8639 | `0x511afe` | **INDIRECT** | `(ram, 0xb6f0ac, 4)` | `(ram, 0xb6f0ac, 4), (const, 0x1113, 4)` | Indirect effect: value implicitly modified thro... |
| 8640 | `0x511afe` | **INDIRECT** | `(ram, 0xb6f0b0, 4)` | `(ram, 0xb6f0b0, 4), (const, 0x1113, 4)` | Indirect effect: value implicitly modified thro... |
| 8641 | `0x511afe` | **INDIRECT** | `(ram, 0xb6f0b4, 4)` | `(ram, 0xb6f0b4, 4), (const, 0x1113, 4)` | Indirect effect: value implicitly modified thro... |
| 8642 | `0x511afe` | **INDIRECT** | `(ram, 0xb6f0b8, 4)` | `(ram, 0xb6f0b8, 4), (const, 0x1113, 4)` | Indirect effect: value implicitly modified thro... |
| 8643 | `0x511afe` | **INDIRECT** | `(ram, 0xb6f0c8, 4)` | `(ram, 0xb6f0c8, 4), (const, 0x1113, 4)` | Indirect effect: value implicitly modified thro... |
| 8644 | `0x511afe` | **INDIRECT** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (const, 0x1113, 4)` | Indirect effect: value implicitly modified thro... |
| 8645 | `0x511afe` | **INDIRECT** | `(ram, 0xb6ffe8, 4)` | `(ram, 0xb6ffe8, 4), (const, 0x1113, 4)` | Indirect effect: value implicitly modified thro... |
| 8646 | `0x511afe` | **INDIRECT** | `(ram, 0xb6ffec, 4)` | `(ram, 0xb6ffec, 4), (const, 0x1113, 4)` | Indirect effect: value implicitly modified thro... |
| 8647 | `0x511afe` | **INDIRECT** | `(ram, 0xb6fff0, 4)` | `(ram, 0xb6fff0, 4), (const, 0x1113, 4)` | Indirect effect: value implicitly modified thro... |
| 8648 | `0x511afe` | **INDIRECT** | `(ram, 0xb6fff4, 1)` | `(ram, 0xb6fff4, 1), (const, 0x1113, 4)` | Indirect effect: value implicitly modified thro... |
| 8649 | `0x511afe` | **INDIRECT** | `(ram, 0xb73420, 4)` | `(ram, 0xb73420, 4), (const, 0x1113, 4)` | Indirect effect: value implicitly modified thro... |
| 8650 | `0x511afe` | **INDIRECT** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (const, 0x1113, 4)` | Indirect effect: value implicitly modified thro... |
| 8651 | `0x511afe` | **INDIRECT** | `(ram, 0xb73428, 4)` | `(ram, 0xb73428, 4), (const, 0x1113, 4)` | Indirect effect: value implicitly modified thro... |
| 8652 | `0x511afe` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1113, 4)` | Indirect effect: value implicitly modified thro... |
| 8653 | `0x511afe` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1113, 4)` | Indirect effect: value implicitly modified thro... |
| 8654 | `0x511afe` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x1113, 4)` | Indirect effect: value implicitly modified thro... |
| 8655 | `0x511afe` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x1113, 4)` | Indirect effect: value implicitly modified thro... |
| 8656 | `0x511afe` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x1113, 4)` | Indirect effect: value implicitly modified thro... |
| 8657 | `0x511afe` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1113, 4)` | Indirect effect: value implicitly modified thro... |
| 8658 | `0x511afe` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1113, 4)` | Indirect effect: value implicitly modified thro... |
| 8659 | `0x511afe` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1113, 4)` | Indirect effect: value implicitly modified thro... |
| 8660 | `0x511afe` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1113, 4)` | Indirect effect: value implicitly modified thro... |
| 8661 | `0x511afe` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1113, 4)` | Indirect effect: value implicitly modified thro... |
| 8662 | `0x511afe` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1113, 4)` | Indirect effect: value implicitly modified thro... |
| 8663 | `0x511afe` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1113, 4)` | Indirect effect: value implicitly modified thro... |
| 8664 | `0x511afe` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1113, 4)` | Indirect effect: value implicitly modified thro... |
| 8665 | `0x511afe` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(unique, 0x10000b96, 4), (const, 0x1113, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 8666 | `0x511b03` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 8667 | `0x511b03` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| | | | | | |
| 8668 | `0x511b0c` | **FLOAT_NEG** | `(register, 0x1100, 10)` | `(register, 0x1100, 10)` | Floating-point negation (unary minus) |
| | | | | | |
| 8669 | `0x511b0f` | **INT_ADD** | `(unique, 0x10001648, 4)` | `(register, 0x4, 4), (const, 0x194, 4)` | Integer addition |
| 8670 | `0x511b0f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 8671 | `0x511b0f` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 8672 | `0x511b0f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10001648, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8673 | `0x511b15` | **CALLOTHER** | `(unique, 0x1000164c, 10)` | `(const, 0x66, 4), (register, 0x1100, 10), (register, 0x11...` | Special/user-defined call (intrinsic, syscall, ... |
| 8674 | `0x511b15` | **CAST** | `(register, 0x1110, 10)` | `(unique, 0x1000164c, 10)` | Type cast without changing bit representation |
| | | | | | |
| 8675 | `0x511b1b` | **INT_ADD** | `(unique, 0x10001656, 4)` | `(ram, 0xb6f980, 4), (const, 0x558, 4)` | Integer addition |
| 8676 | `0x511b1b` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1110, 10)` | P-code operation |
| 8677 | `0x511b1b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 8678 | `0x511b1b` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1151, 4)` | Indirect effect: value implicitly modified thro... |
| 8679 | `0x511b1b` | **INDIRECT** | `(ram, 0x8cc474, 4)` | `(ram, 0x8cc474, 4), (const, 0x1151, 4)` | Indirect effect: value implicitly modified thro... |
| 8680 | `0x511b1b` | **INDIRECT** | `(ram, 0x8cc478, 4)` | `(ram, 0x8cc478, 4), (const, 0x1151, 4)` | Indirect effect: value implicitly modified thro... |
| 8681 | `0x511b1b` | **INDIRECT** | `(ram, 0x8cc480, 4)` | `(ram, 0x8cc480, 4), (const, 0x1151, 4)` | Indirect effect: value implicitly modified thro... |
| 8682 | `0x511b1b` | **INDIRECT** | `(ram, 0x8cc7b8, 4)` | `(ram, 0x8cc7b8, 4), (const, 0x1151, 4)` | Indirect effect: value implicitly modified thro... |
| 8683 | `0x511b1b` | **INDIRECT** | `(ram, 0x8cc7bc, 4)` | `(ram, 0x8cc7bc, 4), (const, 0x1151, 4)` | Indirect effect: value implicitly modified thro... |
| 8684 | `0x511b1b` | **INDIRECT** | `(ram, 0x8ccc90, 4)` | `(ram, 0x8ccc90, 4), (const, 0x1151, 4)` | Indirect effect: value implicitly modified thro... |
| 8685 | `0x511b1b` | **INDIRECT** | `(ram, 0x8ccc94, 4)` | `(ram, 0x8ccc94, 4), (const, 0x1151, 4)` | Indirect effect: value implicitly modified thro... |
| 8686 | `0x511b1b` | **INDIRECT** | `(ram, 0x8ccc98, 4)` | `(ram, 0x8ccc98, 4), (const, 0x1151, 4)` | Indirect effect: value implicitly modified thro... |
| 8687 | `0x511b1b` | **INDIRECT** | `(ram, 0xa44498, 4)` | `(ram, 0xa44498, 4), (const, 0x1151, 4)` | Indirect effect: value implicitly modified thro... |
| 8688 | `0x511b1b` | **INDIRECT** | `(ram, 0xa4449c, 4)` | `(ram, 0xa4449c, 4), (const, 0x1151, 4)` | Indirect effect: value implicitly modified thro... |
| 8689 | `0x511b1b` | **INDIRECT** | `(ram, 0xb6ec18, 4)` | `(ram, 0xb6ec18, 4), (const, 0x1151, 4)` | Indirect effect: value implicitly modified thro... |
| 8690 | `0x511b1b` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x1151, 4)` | Indirect effect: value implicitly modified thro... |
| 8691 | `0x511b1b` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x1151, 4)` | Indirect effect: value implicitly modified thro... |
| 8692 | `0x511b1b` | **INDIRECT** | `(ram, 0xb6f0ac, 4)` | `(ram, 0xb6f0ac, 4), (const, 0x1151, 4)` | Indirect effect: value implicitly modified thro... |
| 8693 | `0x511b1b` | **INDIRECT** | `(ram, 0xb6f0b0, 4)` | `(ram, 0xb6f0b0, 4), (const, 0x1151, 4)` | Indirect effect: value implicitly modified thro... |
| 8694 | `0x511b1b` | **INDIRECT** | `(ram, 0xb6f0b4, 4)` | `(ram, 0xb6f0b4, 4), (const, 0x1151, 4)` | Indirect effect: value implicitly modified thro... |
| 8695 | `0x511b1b` | **INDIRECT** | `(ram, 0xb6f0b8, 4)` | `(ram, 0xb6f0b8, 4), (const, 0x1151, 4)` | Indirect effect: value implicitly modified thro... |
| 8696 | `0x511b1b` | **INDIRECT** | `(ram, 0xb6f0c8, 4)` | `(ram, 0xb6f0c8, 4), (const, 0x1151, 4)` | Indirect effect: value implicitly modified thro... |
| 8697 | `0x511b1b` | **INDIRECT** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (const, 0x1151, 4)` | Indirect effect: value implicitly modified thro... |
| 8698 | `0x511b1b` | **INDIRECT** | `(ram, 0xb6ffe8, 4)` | `(ram, 0xb6ffe8, 4), (const, 0x1151, 4)` | Indirect effect: value implicitly modified thro... |
| 8699 | `0x511b1b` | **INDIRECT** | `(ram, 0xb6ffec, 4)` | `(ram, 0xb6ffec, 4), (const, 0x1151, 4)` | Indirect effect: value implicitly modified thro... |
| 8700 | `0x511b1b` | **INDIRECT** | `(ram, 0xb6fff0, 4)` | `(ram, 0xb6fff0, 4), (const, 0x1151, 4)` | Indirect effect: value implicitly modified thro... |
| 8701 | `0x511b1b` | **INDIRECT** | `(ram, 0xb6fff4, 1)` | `(ram, 0xb6fff4, 1), (const, 0x1151, 4)` | Indirect effect: value implicitly modified thro... |
| 8702 | `0x511b1b` | **INDIRECT** | `(ram, 0xb73420, 4)` | `(ram, 0xb73420, 4), (const, 0x1151, 4)` | Indirect effect: value implicitly modified thro... |
| 8703 | `0x511b1b` | **INDIRECT** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (const, 0x1151, 4)` | Indirect effect: value implicitly modified thro... |
| 8704 | `0x511b1b` | **INDIRECT** | `(ram, 0xb73428, 4)` | `(ram, 0xb73428, 4), (const, 0x1151, 4)` | Indirect effect: value implicitly modified thro... |
| 8705 | `0x511b1b` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1151, 4)` | Indirect effect: value implicitly modified thro... |
| 8706 | `0x511b1b` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1151, 4)` | Indirect effect: value implicitly modified thro... |
| 8707 | `0x511b1b` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x1151, 4)` | Indirect effect: value implicitly modified thro... |
| 8708 | `0x511b1b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10001656, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8709 | `0x511b27` | **INT_ADD** | `(unique, 0x1000165a, 4)` | `(ram, 0xb6f980, 4), (const, 0x55c, 4)` | Integer addition |
| 8710 | `0x511b27` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1110, 10)` | P-code operation |
| 8711 | `0x511b27` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 8712 | `0x511b27` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x115d, 4)` | Indirect effect: value implicitly modified thro... |
| 8713 | `0x511b27` | **INDIRECT** | `(ram, 0x8cc474, 4)` | `(ram, 0x8cc474, 4), (const, 0x115d, 4)` | Indirect effect: value implicitly modified thro... |
| 8714 | `0x511b27` | **INDIRECT** | `(ram, 0x8cc478, 4)` | `(ram, 0x8cc478, 4), (const, 0x115d, 4)` | Indirect effect: value implicitly modified thro... |
| 8715 | `0x511b27` | **INDIRECT** | `(ram, 0x8cc480, 4)` | `(ram, 0x8cc480, 4), (const, 0x115d, 4)` | Indirect effect: value implicitly modified thro... |
| 8716 | `0x511b27` | **INDIRECT** | `(ram, 0x8cc7b8, 4)` | `(ram, 0x8cc7b8, 4), (const, 0x115d, 4)` | Indirect effect: value implicitly modified thro... |
| 8717 | `0x511b27` | **INDIRECT** | `(ram, 0x8cc7bc, 4)` | `(ram, 0x8cc7bc, 4), (const, 0x115d, 4)` | Indirect effect: value implicitly modified thro... |
| 8718 | `0x511b27` | **INDIRECT** | `(ram, 0x8ccc90, 4)` | `(ram, 0x8ccc90, 4), (const, 0x115d, 4)` | Indirect effect: value implicitly modified thro... |
| 8719 | `0x511b27` | **INDIRECT** | `(ram, 0x8ccc94, 4)` | `(ram, 0x8ccc94, 4), (const, 0x115d, 4)` | Indirect effect: value implicitly modified thro... |
| 8720 | `0x511b27` | **INDIRECT** | `(ram, 0x8ccc98, 4)` | `(ram, 0x8ccc98, 4), (const, 0x115d, 4)` | Indirect effect: value implicitly modified thro... |
| 8721 | `0x511b27` | **INDIRECT** | `(ram, 0xa44498, 4)` | `(ram, 0xa44498, 4), (const, 0x115d, 4)` | Indirect effect: value implicitly modified thro... |
| 8722 | `0x511b27` | **INDIRECT** | `(ram, 0xa4449c, 4)` | `(ram, 0xa4449c, 4), (const, 0x115d, 4)` | Indirect effect: value implicitly modified thro... |
| 8723 | `0x511b27` | **INDIRECT** | `(ram, 0xb6ec18, 4)` | `(ram, 0xb6ec18, 4), (const, 0x115d, 4)` | Indirect effect: value implicitly modified thro... |
| 8724 | `0x511b27` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x115d, 4)` | Indirect effect: value implicitly modified thro... |
| 8725 | `0x511b27` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x115d, 4)` | Indirect effect: value implicitly modified thro... |
| 8726 | `0x511b27` | **INDIRECT** | `(ram, 0xb6f0ac, 4)` | `(ram, 0xb6f0ac, 4), (const, 0x115d, 4)` | Indirect effect: value implicitly modified thro... |
| 8727 | `0x511b27` | **INDIRECT** | `(ram, 0xb6f0b0, 4)` | `(ram, 0xb6f0b0, 4), (const, 0x115d, 4)` | Indirect effect: value implicitly modified thro... |
| 8728 | `0x511b27` | **INDIRECT** | `(ram, 0xb6f0b4, 4)` | `(ram, 0xb6f0b4, 4), (const, 0x115d, 4)` | Indirect effect: value implicitly modified thro... |
| 8729 | `0x511b27` | **INDIRECT** | `(ram, 0xb6f0b8, 4)` | `(ram, 0xb6f0b8, 4), (const, 0x115d, 4)` | Indirect effect: value implicitly modified thro... |
| 8730 | `0x511b27` | **INDIRECT** | `(ram, 0xb6f0c8, 4)` | `(ram, 0xb6f0c8, 4), (const, 0x115d, 4)` | Indirect effect: value implicitly modified thro... |
| 8731 | `0x511b27` | **INDIRECT** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4), (const, 0x115d, 4)` | Indirect effect: value implicitly modified thro... |
| 8732 | `0x511b27` | **INDIRECT** | `(ram, 0xb6ffe8, 4)` | `(ram, 0xb6ffe8, 4), (const, 0x115d, 4)` | Indirect effect: value implicitly modified thro... |
| 8733 | `0x511b27` | **INDIRECT** | `(ram, 0xb6ffec, 4)` | `(ram, 0xb6ffec, 4), (const, 0x115d, 4)` | Indirect effect: value implicitly modified thro... |
| 8734 | `0x511b27` | **INDIRECT** | `(ram, 0xb6fff0, 4)` | `(ram, 0xb6fff0, 4), (const, 0x115d, 4)` | Indirect effect: value implicitly modified thro... |
| 8735 | `0x511b27` | **INDIRECT** | `(ram, 0xb6fff4, 1)` | `(ram, 0xb6fff4, 1), (const, 0x115d, 4)` | Indirect effect: value implicitly modified thro... |
| 8736 | `0x511b27` | **INDIRECT** | `(ram, 0xb73420, 4)` | `(ram, 0xb73420, 4), (const, 0x115d, 4)` | Indirect effect: value implicitly modified thro... |
| 8737 | `0x511b27` | **INDIRECT** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (const, 0x115d, 4)` | Indirect effect: value implicitly modified thro... |
| 8738 | `0x511b27` | **INDIRECT** | `(ram, 0xb73428, 4)` | `(ram, 0xb73428, 4), (const, 0x115d, 4)` | Indirect effect: value implicitly modified thro... |
| 8739 | `0x511b27` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x115d, 4)` | Indirect effect: value implicitly modified thro... |
| 8740 | `0x511b27` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x115d, 4)` | Indirect effect: value implicitly modified thro... |
| 8741 | `0x511b27` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x115d, 4)` | Indirect effect: value implicitly modified thro... |
| 8742 | `0x511b27` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000165a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8743 | `0x511b2d` | **COPY** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4)` | Direct copy/assignment of a value |
| 8744 | `0x511b2d` | **COPY** | `(ram, 0x8cc474, 4)` | `(ram, 0x8cc474, 4)` | Direct copy/assignment of a value |
| 8745 | `0x511b2d` | **COPY** | `(ram, 0x8cc478, 4)` | `(ram, 0x8cc478, 4)` | Direct copy/assignment of a value |
| 8746 | `0x511b2d` | **COPY** | `(ram, 0x8cc480, 4)` | `(ram, 0x8cc480, 4)` | Direct copy/assignment of a value |
| 8747 | `0x511b2d` | **COPY** | `(ram, 0x8cc7b8, 4)` | `(ram, 0x8cc7b8, 4)` | Direct copy/assignment of a value |
| 8748 | `0x511b2d` | **COPY** | `(ram, 0x8cc7bc, 4)` | `(ram, 0x8cc7bc, 4)` | Direct copy/assignment of a value |
| 8749 | `0x511b2d` | **COPY** | `(ram, 0x8ccc90, 4)` | `(ram, 0x8ccc90, 4)` | Direct copy/assignment of a value |
| 8750 | `0x511b2d` | **COPY** | `(ram, 0x8ccc94, 4)` | `(ram, 0x8ccc94, 4)` | Direct copy/assignment of a value |
| 8751 | `0x511b2d` | **COPY** | `(ram, 0x8ccc98, 4)` | `(ram, 0x8ccc98, 4)` | Direct copy/assignment of a value |
| 8752 | `0x511b2d` | **COPY** | `(ram, 0xa44498, 4)` | `(ram, 0xa44498, 4)` | Direct copy/assignment of a value |
| 8753 | `0x511b2d` | **COPY** | `(ram, 0xa4449c, 4)` | `(ram, 0xa4449c, 4)` | Direct copy/assignment of a value |
| 8754 | `0x511b2d` | **COPY** | `(ram, 0xb6ec18, 4)` | `(ram, 0xb6ec18, 4)` | Direct copy/assignment of a value |
| 8755 | `0x511b2d` | **COPY** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4)` | Direct copy/assignment of a value |
| 8756 | `0x511b2d` | **COPY** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1)` | Direct copy/assignment of a value |
| 8757 | `0x511b2d` | **COPY** | `(ram, 0xb6f0ac, 4)` | `(ram, 0xb6f0ac, 4)` | Direct copy/assignment of a value |
| 8758 | `0x511b2d` | **COPY** | `(ram, 0xb6f0b0, 4)` | `(ram, 0xb6f0b0, 4)` | Direct copy/assignment of a value |
| 8759 | `0x511b2d` | **COPY** | `(ram, 0xb6f0b4, 4)` | `(ram, 0xb6f0b4, 4)` | Direct copy/assignment of a value |
| 8760 | `0x511b2d` | **COPY** | `(ram, 0xb6f0b8, 4)` | `(ram, 0xb6f0b8, 4)` | Direct copy/assignment of a value |
| 8761 | `0x511b2d` | **COPY** | `(ram, 0xb6f0c8, 4)` | `(ram, 0xb6f0c8, 4)` | Direct copy/assignment of a value |
| 8762 | `0x511b2d` | **COPY** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4)` | Direct copy/assignment of a value |
| 8763 | `0x511b2d` | **COPY** | `(ram, 0xb6ffe8, 4)` | `(ram, 0xb6ffe8, 4)` | Direct copy/assignment of a value |
| 8764 | `0x511b2d` | **COPY** | `(ram, 0xb6ffec, 4)` | `(ram, 0xb6ffec, 4)` | Direct copy/assignment of a value |
| 8765 | `0x511b2d` | **COPY** | `(ram, 0xb6fff0, 4)` | `(ram, 0xb6fff0, 4)` | Direct copy/assignment of a value |
| 8766 | `0x511b2d` | **COPY** | `(ram, 0xb6fff4, 1)` | `(ram, 0xb6fff4, 1)` | Direct copy/assignment of a value |
| 8767 | `0x511b2d` | **COPY** | `(ram, 0xb73420, 4)` | `(ram, 0xb73420, 4)` | Direct copy/assignment of a value |
| 8768 | `0x511b2d` | **COPY** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4)` | Direct copy/assignment of a value |
| 8769 | `0x511b2d` | **COPY** | `(ram, 0xb73428, 4)` | `(ram, 0xb73428, 4)` | Direct copy/assignment of a value |
| 8770 | `0x511b2d` | **COPY** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4)` | Direct copy/assignment of a value |
| 8771 | `0x511b2d` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 8772 | `0x511b2d` | **COPY** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 8773 | `0x511b31` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 8774 | `0x511b31` | **COPY** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4)` | Direct copy/assignment of a value |
| 8775 | `0x511b31` | **COPY** | `(ram, 0x8cc474, 4)` | `(ram, 0x8cc474, 4)` | Direct copy/assignment of a value |
| 8776 | `0x511b31` | **COPY** | `(ram, 0x8cc478, 4)` | `(ram, 0x8cc478, 4)` | Direct copy/assignment of a value |
| 8777 | `0x511b31` | **COPY** | `(ram, 0x8cc480, 4)` | `(ram, 0x8cc480, 4)` | Direct copy/assignment of a value |
| 8778 | `0x511b31` | **COPY** | `(ram, 0x8cc7b8, 4)` | `(ram, 0x8cc7b8, 4)` | Direct copy/assignment of a value |
| 8779 | `0x511b31` | **COPY** | `(ram, 0x8cc7bc, 4)` | `(ram, 0x8cc7bc, 4)` | Direct copy/assignment of a value |
| 8780 | `0x511b31` | **COPY** | `(ram, 0x8ccc90, 4)` | `(ram, 0x8ccc90, 4)` | Direct copy/assignment of a value |
| 8781 | `0x511b31` | **COPY** | `(ram, 0x8ccc94, 4)` | `(ram, 0x8ccc94, 4)` | Direct copy/assignment of a value |
| 8782 | `0x511b31` | **COPY** | `(ram, 0x8ccc98, 4)` | `(ram, 0x8ccc98, 4)` | Direct copy/assignment of a value |
| 8783 | `0x511b31` | **COPY** | `(ram, 0xa44498, 4)` | `(ram, 0xa44498, 4)` | Direct copy/assignment of a value |
| 8784 | `0x511b31` | **COPY** | `(ram, 0xa4449c, 4)` | `(ram, 0xa4449c, 4)` | Direct copy/assignment of a value |
| 8785 | `0x511b31` | **COPY** | `(ram, 0xb6ec18, 4)` | `(ram, 0xb6ec18, 4)` | Direct copy/assignment of a value |
| 8786 | `0x511b31` | **COPY** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4)` | Direct copy/assignment of a value |
| 8787 | `0x511b31` | **COPY** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1)` | Direct copy/assignment of a value |
| 8788 | `0x511b31` | **COPY** | `(ram, 0xb6f0ac, 4)` | `(ram, 0xb6f0ac, 4)` | Direct copy/assignment of a value |
| 8789 | `0x511b31` | **COPY** | `(ram, 0xb6f0b0, 4)` | `(ram, 0xb6f0b0, 4)` | Direct copy/assignment of a value |
| 8790 | `0x511b31` | **COPY** | `(ram, 0xb6f0b4, 4)` | `(ram, 0xb6f0b4, 4)` | Direct copy/assignment of a value |
| 8791 | `0x511b31` | **COPY** | `(ram, 0xb6f0b8, 4)` | `(ram, 0xb6f0b8, 4)` | Direct copy/assignment of a value |
| 8792 | `0x511b31` | **COPY** | `(ram, 0xb6f0c8, 4)` | `(ram, 0xb6f0c8, 4)` | Direct copy/assignment of a value |
| 8793 | `0x511b31` | **COPY** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4)` | Direct copy/assignment of a value |
| 8794 | `0x511b31` | **COPY** | `(ram, 0xb6ffe8, 4)` | `(ram, 0xb6ffe8, 4)` | Direct copy/assignment of a value |
| 8795 | `0x511b31` | **COPY** | `(ram, 0xb6ffec, 4)` | `(ram, 0xb6ffec, 4)` | Direct copy/assignment of a value |
| 8796 | `0x511b31` | **COPY** | `(ram, 0xb6fff0, 4)` | `(ram, 0xb6fff0, 4)` | Direct copy/assignment of a value |
| 8797 | `0x511b31` | **COPY** | `(ram, 0xb6fff4, 1)` | `(ram, 0xb6fff4, 1)` | Direct copy/assignment of a value |
| 8798 | `0x511b31` | **COPY** | `(ram, 0xb73420, 4)` | `(ram, 0xb73420, 4)` | Direct copy/assignment of a value |
| 8799 | `0x511b31` | **COPY** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4)` | Direct copy/assignment of a value |
| 8800 | `0x511b31` | **COPY** | `(ram, 0xb73428, 4)` | `(ram, 0xb73428, 4)` | Direct copy/assignment of a value |
| 8801 | `0x511b31` | **COPY** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4)` | Direct copy/assignment of a value |
| 8802 | `0x511b31` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 8803 | `0x511b31` | **COPY** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4)` | Direct copy/assignment of a value |
| 8804 | `0x511b31` | **COPY** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4)` | Direct copy/assignment of a value |
| 8805 | `0x511b31` | **COPY** | `(ram, 0x8cc474, 4)` | `(ram, 0x8cc474, 4)` | Direct copy/assignment of a value |
| 8806 | `0x511b31` | **COPY** | `(ram, 0x8cc478, 4)` | `(ram, 0x8cc478, 4)` | Direct copy/assignment of a value |
| 8807 | `0x511b31` | **COPY** | `(ram, 0x8cc480, 4)` | `(ram, 0x8cc480, 4)` | Direct copy/assignment of a value |
| 8808 | `0x511b31` | **COPY** | `(ram, 0x8cc7b8, 4)` | `(ram, 0x8cc7b8, 4)` | Direct copy/assignment of a value |
| 8809 | `0x511b31` | **COPY** | `(ram, 0x8cc7bc, 4)` | `(ram, 0x8cc7bc, 4)` | Direct copy/assignment of a value |
| 8810 | `0x511b31` | **COPY** | `(ram, 0x8ccc90, 4)` | `(ram, 0x8ccc90, 4)` | Direct copy/assignment of a value |
| 8811 | `0x511b31` | **COPY** | `(ram, 0x8ccc94, 4)` | `(ram, 0x8ccc94, 4)` | Direct copy/assignment of a value |
| 8812 | `0x511b31` | **COPY** | `(ram, 0x8ccc98, 4)` | `(ram, 0x8ccc98, 4)` | Direct copy/assignment of a value |
| 8813 | `0x511b31` | **COPY** | `(ram, 0xa44498, 4)` | `(ram, 0xa44498, 4)` | Direct copy/assignment of a value |
| 8814 | `0x511b31` | **COPY** | `(ram, 0xa4449c, 4)` | `(ram, 0xa4449c, 4)` | Direct copy/assignment of a value |
| 8815 | `0x511b31` | **COPY** | `(ram, 0xb6ec18, 4)` | `(ram, 0xb6ec18, 4)` | Direct copy/assignment of a value |
| 8816 | `0x511b31` | **COPY** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4)` | Direct copy/assignment of a value |
| 8817 | `0x511b31` | **COPY** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1)` | Direct copy/assignment of a value |
| 8818 | `0x511b31` | **COPY** | `(ram, 0xb6f0ac, 4)` | `(ram, 0xb6f0ac, 4)` | Direct copy/assignment of a value |
| 8819 | `0x511b31` | **COPY** | `(ram, 0xb6f0b0, 4)` | `(ram, 0xb6f0b0, 4)` | Direct copy/assignment of a value |
| 8820 | `0x511b31` | **COPY** | `(ram, 0xb6f0b4, 4)` | `(ram, 0xb6f0b4, 4)` | Direct copy/assignment of a value |
| 8821 | `0x511b31` | **COPY** | `(ram, 0xb6f0b8, 4)` | `(ram, 0xb6f0b8, 4)` | Direct copy/assignment of a value |
| 8822 | `0x511b31` | **COPY** | `(ram, 0xb6f0c8, 4)` | `(ram, 0xb6f0c8, 4)` | Direct copy/assignment of a value |
| 8823 | `0x511b31` | **COPY** | `(ram, 0xb6f980, 4)` | `(ram, 0xb6f980, 4)` | Direct copy/assignment of a value |
| 8824 | `0x511b31` | **COPY** | `(ram, 0xb6ffe8, 4)` | `(ram, 0xb6ffe8, 4)` | Direct copy/assignment of a value |
| 8825 | `0x511b31` | **COPY** | `(ram, 0xb6ffec, 4)` | `(ram, 0xb6ffec, 4)` | Direct copy/assignment of a value |
| 8826 | `0x511b31` | **COPY** | `(ram, 0xb6fff0, 4)` | `(ram, 0xb6fff0, 4)` | Direct copy/assignment of a value |
| 8827 | `0x511b31` | **COPY** | `(ram, 0xb6fff4, 1)` | `(ram, 0xb6fff4, 1)` | Direct copy/assignment of a value |
| 8828 | `0x511b31` | **COPY** | `(ram, 0xb73420, 4)` | `(ram, 0xb73420, 4)` | Direct copy/assignment of a value |
| 8829 | `0x511b31` | **COPY** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4)` | Direct copy/assignment of a value |
| 8830 | `0x511b31` | **COPY** | `(ram, 0xb73428, 4)` | `(ram, 0xb73428, 4)` | Direct copy/assignment of a value |
| 8831 | `0x511b31` | **COPY** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4)` | Direct copy/assignment of a value |
| 8832 | `0x511b31` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 8833 | `0x511b31` | **COPY** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4)` | Direct copy/assignment of a value |
| 8834 | `0x511b31` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_AND** | Bitwise AND |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_EQUAL** | Integer equality comparison (==) |
| **STORE** | Store value to memory address |
| **BRANCH** | Unconditional jump to target address |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_LESS** | Floating-point less-than |
| **FLOAT_ABS** | Floating-point absolute value |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_DIV** | Floating-point division |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **BOOL_NEGATE** | Boolean NOT (logical negation) |
| **FLOAT_EQUAL** | Floating-point equality comparison |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **INT_2COMP** | Two's complement negation (unary minus) |
| **INT2FLOAT** | P-code operation |
| **FLOAT2FLOAT** | P-code operation |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_SUB** | Integer subtraction |
| **CALLOTHER** | Special/user-defined call (intrinsic, syscall, etc.) |
| **INT_LESS** | Unsigned integer less-than (<) |
| **BRANCHIND** | Indirect (computed) branch; target from register/memory |
| **FLOAT_NEG** | Floating-point negation (unary minus) |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **FLOAT_NOTEQUAL** | Floating-point inequality comparison |
| **RETURN** | Return from current function |