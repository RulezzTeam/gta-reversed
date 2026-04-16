_Part 2 of 2_ | [Previous part](INT123_parse_new_id3_0x3d2c6c.md)

---

| 201 | 0x3d2e80 | (register, 0x40c0, 4) = subpiece((register, 0x40c0, 8), (const, 0x0, 4)) | (register, 0x40c0, 4) | (register, 0x40c0, 8), (const, 0x0, 4) | inferred |
| 202 | 0x3d2e84 | (unique, 0x30900, 4) = int_right((unique, 0x10001597, 4), (const, 0x5, 4)) | (unique, 0x30900, 4) | (unique, 0x10001597, 4), (const, 0x5, 4) | inferred |
| 203 | 0x3d2e84 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 204 | 0x3d2e84 | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 205 | 0x3d2e84 | if ((unique, 0x30c00, 1)) goto (ram, 0x3d2e98, 1) |  | (ram, 0x3d2e98, 1), (unique, 0x30c00, 1) | inferred |
| 206 | 0x3d2e88 | (unique, 0x30900, 4) = int_right((unique, 0x10001597, 4), (const, 0xd, 4)) | (unique, 0x30900, 4) | (unique, 0x10001597, 4), (const, 0xd, 4) | inferred |
| 207 | 0x3d2e88 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 208 | 0x3d2e88 | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 209 | 0x3d2e88 | if ((unique, 0x30c00, 1)) goto (ram, 0x3d4358, 1) |  | (ram, 0x3d4358, 1), (unique, 0x30c00, 1) | inferred |
| 210 | 0x3d2e8c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000a7e, 8) | exact |
| 211 | 0x3d2e8c | (unique, 0x10000a7e, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x10000a7e, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 212 | 0x3d2e94 | (unique, 0x2200, 1) = int_sless((const, 0x2, 4), (unique, 0x48f00, 4)) | (unique, 0x2200, 1) | (const, 0x2, 4), (unique, 0x48f00, 4) | inferred |
| 213 | 0x3d2e94 | if ((unique, 0x2200, 1)) goto (ram, 0x3d4380, 1) |  | (ram, 0x3d4380, 1), (unique, 0x2200, 1) | inferred |
| 214 | 0x3d2e98 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 215 | 0x3d2e98 | (stack, 0xffffffffffffff50, 4) = phi((unique, 0x1000159c, 4), (unique, 0x1000159c, 4), (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)) | (stack, 0xffffffffffffff50, 4) | (unique, 0x1000159c, 4), (unique, 0x1000159c, 4), (stack, 0xfffffff... | inferred |
| 216 | 0x3d2e98 | (stack, 0xffffffffffffff54, 1) = phi((unique, 0x100015a0, 1), (unique, 0x100015a0, 1), (stack, 0xffffffffffffff54, 1), (stack, 0xffffffffffffff54, 1)) | (stack, 0xffffffffffffff54, 1) | (unique, 0x100015a0, 1), (unique, 0x100015a0, 1), (stack, 0xfffffff... | inferred |
| 217 | 0x3d2e98 | (stack, 0xffffffffffffff58, 4) = phi((unique, 0x100015a1, 4), (unique, 0x100015a1, 4), (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (unique, 0x100015a1, 4), (unique, 0x100015a1, 4), (stack, 0xfffffff... | inferred |
| 218 | 0x3d2e98 | (stack, 0xffffffffffffff5c, 2) = phi((unique, 0x100015a5, 2), (unique, 0x100015a5, 2), (stack, 0xffffffffffffff5c, 2), (stack, 0xffffffffffffff5c, 2)) | (stack, 0xffffffffffffff5c, 2) | (unique, 0x100015a5, 2), (unique, 0x100015a5, 2), (stack, 0xfffffff... | inferred |
| 219 | 0x3d2e98 | (stack, 0xffffffffffffff5e, 1) = phi((unique, 0x100015a7, 1), (unique, 0x100015a7, 1), (stack, 0xffffffffffffff5e, 1), (stack, 0xffffffffffffff5e, 1)) | (stack, 0xffffffffffffff5e, 1) | (unique, 0x100015a7, 1), (unique, 0x100015a7, 1), (stack, 0xfffffff... | inferred |
| 220 | 0x3d2e98 | (ram, 0xe3e340, 8) = phi((unique, 0x100015a8, 8), (unique, 0x100015a8, 8), (ram, 0xe3e340, 8), (ram, 0xe3e340, 8)) | (ram, 0xe3e340, 8) | (unique, 0x100015a8, 8), (unique, 0x100015a8, 8), (ram, 0xe3e340, 8... | inferred |
| 221 | 0x3d2e98 | (stack, 0xffffffffffffff68, 8) = phi((unique, 0x100015b0, 8), (unique, 0x100015b0, 8), (stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)) | (stack, 0xffffffffffffff68, 8) | (unique, 0x100015b0, 8), (unique, 0x100015b0, 8), (stack, 0xfffffff... | inferred |
| 222 | 0x3d2e98 | (stack, 0xffffffffffffff80, 8) = phi((unique, 0x100015b8, 8), (unique, 0x100015b8, 8), (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)) | (stack, 0xffffffffffffff80, 8) | (unique, 0x100015b8, 8), (unique, 0x100015b8, 8), (stack, 0xfffffff... | inferred |
| 223 | 0x3d2ea4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 224 | 0x3d2ea4 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 225 | 0x3d2ea8 | (register, 0x4000, 8) = (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x40a0, 8)) | (register, 0x4000, 8) | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x40a0, 8) | inferred |
| 226 | 0x3d2ea8 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x6db, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x6db, 4) | inferred |
| 227 | 0x3d2ea8 | (stack, 0xffffffffffffff54, 1) = indirect((stack, 0xffffffffffffff54, 1), (const, 0x6db, 4)) | (stack, 0xffffffffffffff54, 1) | (stack, 0xffffffffffffff54, 1), (const, 0x6db, 4) | inferred |
| 228 | 0x3d2ea8 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x6db, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x6db, 4) | inferred |
| 229 | 0x3d2ea8 | (stack, 0xffffffffffffff5c, 2) = indirect((stack, 0xffffffffffffff5c, 2), (const, 0x6db, 4)) | (stack, 0xffffffffffffff5c, 2) | (stack, 0xffffffffffffff5c, 2), (const, 0x6db, 4) | inferred |
| 230 | 0x3d2ea8 | (stack, 0xffffffffffffff5e, 1) = indirect((stack, 0xffffffffffffff5e, 1), (const, 0x6db, 4)) | (stack, 0xffffffffffffff5e, 1) | (stack, 0xffffffffffffff5e, 1), (const, 0x6db, 4) | inferred |
| 231 | 0x3d2ea8 | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0x6db, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0x6db, 4) | inferred |
| 232 | 0x3d2ea8 | (stack, 0xffffffffffffff68, 8) = indirect((stack, 0xffffffffffffff68, 8), (const, 0x6db, 4)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (const, 0x6db, 4) | inferred |
| 233 | 0x3d2ea8 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x6db, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x6db, 4) | inferred |
| 234 | 0x3d2ea8 | (register, 0x4000, 4) = subpiece((register, 0x4000, 8), (const, 0x0, 4)) | (register, 0x4000, 4) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 235 | 0x3d2eac | (register, 0x107, 1) = int_sless((const, 0xffffffff, 4), (unique, 0x1000193f, 4)) | (register, 0x107, 1) | (const, 0xffffffff, 4), (unique, 0x1000193f, 4) | inferred |
| 236 | 0x3d2eac | (unique, 0x1000193f, 4) = cast((register, 0x4000, 4)) | (unique, 0x1000193f, 4) | (register, 0x4000, 4) | inferred |
| 237 | 0x3d2eb0 | if ((register, 0x107, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x107, 1) | inferred |
| 238 | 0x3d2eb0 | (unique, 0x3c500, 4) = copy((const, 0x1, 4)) | (unique, 0x3c500, 4) | (const, 0x1, 4) | inferred |
| 239 | 0x3d2ebc | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x10001b78, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x10001b78, 4) | inferred |
| 240 | 0x3d2ebc | if ((unique, 0x2400, 1)) goto (ram, 0x3d2edc, 1) |  | (ram, 0x3d2edc, 1), (unique, 0x2400, 1) | inferred |
| 241 | 0x3d2ebc | (unique, 0x10001b78, 4) = cast((unique, 0x10001236, 4)) | (unique, 0x10001b78, 4) | (unique, 0x10001236, 4) | inferred |
| 242 | 0x3d2ec0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 243 | 0x3d2ecc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 244 | 0x3d2ecc | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 245 | 0x3d2ed0 | (register, 0x4000, 8) = (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x40a0, 8)) | (register, 0x4000, 8) | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x40a0, 8) | inferred |
| 246 | 0x3d2ed0 | (stack, 0xffffffffffffff50, 4) = indirect((unique, 0x1000123a, 4), (const, 0x2c4, 4)) | (stack, 0xffffffffffffff50, 4) | (unique, 0x1000123a, 4), (const, 0x2c4, 4) | inferred |
| 247 | 0x3d2ed0 | (stack, 0xffffffffffffff54, 1) = indirect((unique, 0x1000123e, 1), (const, 0x2c4, 4)) | (stack, 0xffffffffffffff54, 1) | (unique, 0x1000123e, 1), (const, 0x2c4, 4) | inferred |
| 248 | 0x3d2ed0 | (stack, 0xffffffffffffff58, 4) = indirect((unique, 0x1000123f, 4), (const, 0x2c4, 4)) | (stack, 0xffffffffffffff58, 4) | (unique, 0x1000123f, 4), (const, 0x2c4, 4) | inferred |
| 249 | 0x3d2ed0 | (stack, 0xffffffffffffff5c, 2) = indirect((unique, 0x10001243, 2), (const, 0x2c4, 4)) | (stack, 0xffffffffffffff5c, 2) | (unique, 0x10001243, 2), (const, 0x2c4, 4) | inferred |
| 250 | 0x3d2ed0 | (stack, 0xffffffffffffff5e, 1) = indirect((unique, 0x10001245, 1), (const, 0x2c4, 4)) | (stack, 0xffffffffffffff5e, 1) | (unique, 0x10001245, 1), (const, 0x2c4, 4) | inferred |
| 251 | 0x3d2ed0 | (ram, 0xe3e340, 8) = indirect((unique, 0x10001246, 8), (const, 0x2c4, 4)) | (ram, 0xe3e340, 8) | (unique, 0x10001246, 8), (const, 0x2c4, 4) | inferred |
| 252 | 0x3d2ed0 | (stack, 0xffffffffffffff68, 8) = indirect((unique, 0x1000124e, 8), (const, 0x2c4, 4)) | (stack, 0xffffffffffffff68, 8) | (unique, 0x1000124e, 8), (const, 0x2c4, 4) | inferred |
| 253 | 0x3d2ed0 | (stack, 0xffffffffffffff80, 8) = indirect((unique, 0x10001256, 8), (const, 0x2c4, 4)) | (stack, 0xffffffffffffff80, 8) | (unique, 0x10001256, 8), (const, 0x2c4, 4) | inferred |
| 254 | 0x3d2ed0 | (register, 0x4000, 4) = subpiece((register, 0x4000, 8), (const, 0x0, 4)) | (register, 0x4000, 4) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 255 | 0x3d2ed4 | (register, 0x107, 1) = int_sless((const, 0xffffffff, 4), (unique, 0x10001b7c, 4)) | (register, 0x107, 1) | (const, 0xffffffff, 4), (unique, 0x10001b7c, 4) | inferred |
| 256 | 0x3d2ed4 | (unique, 0x10001b7c, 4) = cast((register, 0x4000, 4)) | (unique, 0x10001b7c, 4) | (register, 0x4000, 4) | inferred |
| 257 | 0x3d2ed8 | if ((register, 0x107, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x107, 1) | inferred |
| 258 | 0x3d2edc | (ram, 0xe3e340, 8) = copy((ram, 0xe3e340, 8)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8) | inferred |
| 259 | 0x3d2f00 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 260 | 0x3d2f00 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 261 | 0x3d2f00 | (ram, 0xe3e340, 8) = copy((ram, 0xe3e340, 8)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8) | inferred |
| 262 | 0x3d2f00 | (register, 0x4000, 4) = copy((unique, 0x10001236, 4)) | (register, 0x4000, 4) | (unique, 0x10001236, 4) | inferred |
| 263 | 0x3d2f00 | (ram, 0xe3e340, 8) = copy((ram, 0xe3e340, 8)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8) | inferred |
| 264 | 0x3d2f00 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 265 | 0x3d2f00 | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |
| 266 | 0x3d2f00 | (ram, 0xe3e340, 8) = copy((ram, 0xe3e340, 8)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8) | inferred |
| 267 | 0x3d2f00 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 268 | 0x3d2f00 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 269 | 0x3d2f00 | (ram, 0xe3e340, 8) = copy((ram, 0xe3e340, 8)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8) | inferred |
| 270 | 0x3d2f00 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 271 | 0x3d2f00 | (register, 0x4000, 4) = copy((unique, 0x10001236, 4)) | (register, 0x4000, 4) | (unique, 0x10001236, 4) | inferred |
| 272 | 0x3d2f00 | (ram, 0xe3e340, 8) = copy((unique, 0x10001246, 8)) | (ram, 0xe3e340, 8) | (unique, 0x10001246, 8) | inferred |
| 273 | 0x3d2f00 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 274 | 0x3d2f00 | (register, 0x4000, 4) = copy((unique, 0x24900, 4)) | (register, 0x4000, 4) | (unique, 0x24900, 4) | inferred |
| 275 | 0x3d2f00 | (ram, 0xe3e340, 8) = copy((ram, 0xe3e340, 8)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8) | inferred |
| 276 | 0x3d2f00 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 277 | 0x3d2f00 | (register, 0x4000, 4) = copy((unique, 0x10001236, 4)) | (register, 0x4000, 4) | (unique, 0x10001236, 4) | inferred |
| 278 | 0x3d2f00 | (ram, 0xe3e340, 8) = copy((unique, 0x10001246, 8)) | (ram, 0xe3e340, 8) | (unique, 0x10001246, 8) | inferred |
| 279 | 0x3d2f00 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 280 | 0x3d2f00 | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |
| 281 | 0x3d2f00 | (ram, 0xe3e340, 8) = copy((ram, 0xe3e340, 8)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8) | inferred |
| 282 | 0x3d2f00 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 283 | 0x3d2f00 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 284 | 0x3d2f00 | (ram, 0xe3e340, 8) = copy((ram, 0xe3e340, 8)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8) | inferred |
| 285 | 0x3d2f00 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 286 | 0x3d2f00 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 287 | 0x3d2f00 | (ram, 0xe3e340, 8) = copy((ram, 0xe3e340, 8)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8) | inferred |
| 288 | 0x3d2f00 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 289 | 0x3d2f04 | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 290 | 0x3d2f04 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 291 | 0x3d2f04 | (register, 0x4020, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4020, 8) | (unique, 0x4a100, 1) | inferred |
| 292 | 0x3d2f08 | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 293 | 0x3d2f08 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 294 | 0x3d2f08 | (register, 0x4028, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4028, 8) | (unique, 0x4a100, 1) | inferred |
| 295 | 0x3d2f0c | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 296 | 0x3d2f0c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 297 | 0x3d2f0c | (register, 0x4030, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4030, 8) | (unique, 0x4a100, 1) | inferred |
| 298 | 0x3d2f10 | (register, 0x4018, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4018, 4) | (unique, 0x4a100, 1) | inferred |
| 299 | 0x3d2f10 | (register, 0x4020, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4020, 4) | (unique, 0x4a100, 1) | inferred |
| 300 | 0x3d2f10 | (unique, 0x1000067b, 1) = int_or((unique, 0x4a100, 1), (unique, 0x4a100, 1)) | (unique, 0x1000067b, 1) | (unique, 0x4a100, 1), (unique, 0x4a100, 1) | inferred |
| 301 | 0x3d2f14 | (register, 0x4028, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4028, 4) | (unique, 0x4a100, 1) | inferred |
| 302 | 0x3d2f14 | (unique, 0x1000067c, 1) = int_or((unique, 0x1000067b, 1), (unique, 0x4a100, 1)) | (unique, 0x1000067c, 1) | (unique, 0x1000067b, 1), (unique, 0x4a100, 1) | inferred |
| 303 | 0x3d2f18 | (register, 0x4030, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4030, 4) | (unique, 0x4a100, 1) | inferred |
| 304 | 0x3d2f18 | (unique, 0x1000067d, 1) = int_or((unique, 0x1000067c, 1), (unique, 0x4a100, 1)) | (unique, 0x1000067d, 1) | (unique, 0x1000067c, 1), (unique, 0x4a100, 1) | inferred |
| 305 | 0x3d2f20 | (unique, 0x30c00, 1) = int_sless((unique, 0x1000194b, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000194b, 1), (const, 0x0, 1) | inferred |
| 306 | 0x3d2f20 | if ((unique, 0x30c00, 1)) goto (ram, 0x3d43a4, 1) |  | (ram, 0x3d43a4, 1), (unique, 0x30c00, 1) | inferred |
| 307 | 0x3d2f20 | (unique, 0x1000194b, 1) = cast((unique, 0x1000067d, 1)) | (unique, 0x1000194b, 1) | (unique, 0x1000067d, 1) | inferred |
| 308 | 0x3d2f24 | (register, 0x4040, 8) = int_left((register, 0x4020, 8), (const, 0xe, 8)) | (register, 0x4040, 8) | (register, 0x4020, 8), (const, 0xe, 8) | inferred |
| 309 | 0x3d2f28 | (unique, 0x8800, 8) = int_left((register, 0x4018, 8), (const, 0x15, 4)) | (unique, 0x8800, 8) | (register, 0x4018, 8), (const, 0x15, 4) | inferred |
| 310 | 0x3d2f28 | (register, 0x4040, 8) = int_or((register, 0x4040, 8), (unique, 0x8800, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x8800, 8) | inferred |
| 311 | 0x3d2f2c | (unique, 0x8800, 8) = int_left((register, 0x4028, 8), (const, 0x7, 4)) | (unique, 0x8800, 8) | (register, 0x4028, 8), (const, 0x7, 4) | inferred |
| 312 | 0x3d2f2c | (register, 0x4040, 8) = int_or((register, 0x4040, 8), (unique, 0x8800, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x8800, 8) | inferred |
| 313 | 0x3d2f30 | (register, 0x40c0, 8) = int_or((register, 0x4040, 8), (register, 0x4030, 8)) | (register, 0x40c0, 8) | (register, 0x4040, 8), (register, 0x4030, 8) | inferred |
| 314 | 0x3d2f34 | (register, 0x4088, 8) = (register, 0x40a0, 8) - (const, 0xa, 8) | (register, 0x4088, 8) | (register, 0x40a0, 8), (const, 0xa, 8) | exact |
| 315 | 0x3d2f34 | (register, 0x40c0, 8) = phi((register, 0x40c0, 8), (register, 0x40c0, 8), (register, 0x40c0, 8)) | (register, 0x40c0, 8) | (register, 0x40c0, 8), (register, 0x40c0, 8), (register, 0x40c0, 8) | inferred |
| 316 | 0x3d2f38 | (register, 0x105, 1) = int_less((register, 0x40c0, 8), (register, 0x4088, 8)) | (register, 0x105, 1) | (register, 0x40c0, 8), (register, 0x4088, 8) | inferred |
| 317 | 0x3d2f3c | (stack, 0xffffffffffffff54, 1) = copy((const, 0x0, 1)) | (stack, 0xffffffffffffff54, 1) | (const, 0x0, 1) | inferred |
| 318 | 0x3d2f40 | if ((register, 0x105, 1)) goto (ram, 0x3d4404, 1) |  | (ram, 0x3d4404, 1), (register, 0x105, 1) | inferred |
| 319 | 0x3d2f4c | (unique, 0x10000a96, 8) = ptrsub((register, 0x4000, 8), (const, 0xb768, 8)) | (unique, 0x10000a96, 8) | (register, 0x4000, 8), (const, 0xb768, 8) | inferred |
| 320 | 0x3d2f4c | (unique, 0x24100, 8) = ptrsub((unique, 0x10000a96, 8), (const, 0x48, 8)) | (unique, 0x24100, 8) | (unique, 0x10000a96, 8), (const, 0x48, 8) | inferred |
| 321 | 0x3d2f58 | (unique, 0x10000aa6, 8) = ptrsub((register, 0x4000, 8), (const, 0xb768, 8)) | (unique, 0x10000aa6, 8) | (register, 0x4000, 8), (const, 0xb768, 8) | inferred |
| 322 | 0x3d2f58 | (unique, 0x24100, 8) = ptrsub((unique, 0x10000aa6, 8), (const, 0x50, 8)) | (unique, 0x24100, 8) | (unique, 0x10000aa6, 8), (const, 0x50, 8) | inferred |
| 323 | 0x3d2f64 | (unique, 0x10000ab6, 8) = ptrsub((register, 0x4000, 8), (const, 0xb768, 8)) | (unique, 0x10000ab6, 8) | (register, 0x4000, 8), (const, 0xb768, 8) | inferred |
| 324 | 0x3d2f64 | (unique, 0x24100, 8) = ptrsub((unique, 0x10000ab6, 8), (const, 0x38, 8)) | (unique, 0x24100, 8) | (unique, 0x10000ab6, 8), (const, 0x38, 8) | inferred |
| 325 | 0x3d2f70 | (unique, 0x10000ac6, 8) = ptrsub((register, 0x4000, 8), (const, 0xb768, 8)) | (unique, 0x10000ac6, 8) | (register, 0x4000, 8), (const, 0xb768, 8) | inferred |
| 326 | 0x3d2f70 | (unique, 0x24100, 8) = ptrsub((unique, 0x10000ac6, 8), (const, 0x40, 8)) | (unique, 0x24100, 8) | (unique, 0x10000ac6, 8), (const, 0x40, 8) | inferred |
| 327 | 0x3d2f7c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 328 | 0x3d2f8c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff78, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff78, 8) | inferred |
| 329 | 0x3d2f98 | (unique, 0x10000ae6, 8) = ptrsub((register, 0x4000, 8), (const, 0xb768, 8)) | (unique, 0x10000ae6, 8) | (register, 0x4000, 8), (const, 0xb768, 8) | inferred |
| 330 | 0x3d2f98 | (unique, 0x24100, 8) = ptrsub((unique, 0x10000ae6, 8), (const, 0x58, 8)) | (unique, 0x24100, 8) | (unique, 0x10000ae6, 8), (const, 0x58, 8) | inferred |
| 331 | 0x3d2fa4 | (unique, 0x10000af6, 8) = ptrsub((register, 0x4000, 8), (const, 0xb768, 8)) | (unique, 0x10000af6, 8) | (register, 0x4000, 8), (const, 0xb768, 8) | inferred |
| 332 | 0x3d2fa4 | (unique, 0x24100, 8) = ptrsub((unique, 0x10000af6, 8), (const, 0x60, 8)) | (unique, 0x24100, 8) | (unique, 0x10000af6, 8), (const, 0x60, 8) | inferred |
| 333 | 0x3d2fb0 | (unique, 0x24100, 8) = ptrsub((register, 0x4000, 8), (const, 0xb578, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (const, 0xb578, 8) | inferred |
| 334 | 0x3d2fb8 | branch((ram, 0x3d4218, 1)) |  | (ram, 0x3d4218, 1) | inferred |
| 335 | 0x3d2fc0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x10000b0e, 8) | exact |
| 336 | 0x3d2fc0 | (unique, 0x10000b0e, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x10000b0e, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 337 | 0x3d2fc4 | (register, 0x105, 1) = int_less((unique, 0x4a100, 1), (const, 0x3, 1)) | (register, 0x105, 1) | (unique, 0x4a100, 1), (const, 0x3, 1) | inferred |
| 338 | 0x3d2fc8 | if ((register, 0x105, 1)) goto (ram, 0x3d2ffc, 1) |  | (ram, 0x3d2ffc, 1), (register, 0x105, 1) | inferred |
| 339 | 0x3d2fd0 | (unique, 0x24100, 8) = ptradd((register, 0x4000, 8), (unique, 0x24100, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (unique, 0x24100, 8), (const, 0x1, 8) | inferred |
| 340 | 0x3d2fd4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 341 | 0x3d2fd8 | (unique, 0xbc00, 8) = ptradd((unique, 0x24100, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 342 | 0x3d2fd8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 343 | 0x3d2fe0 | (unique, 0x23700, 8) = (unique, 0x24100, 8) + (const, 0x2, 8) | (unique, 0x23700, 8) | (unique, 0x24100, 8), (const, 0x2, 8) | exact |
| 344 | 0x3d2fe4 | (unique, 0x10000734, 2) = piece((unique, 0x4a100, 1), (unique, 0x4a100, 1)) | (unique, 0x10000734, 2) | (unique, 0x4a100, 1), (unique, 0x4a100, 1) | inferred |
| 345 | 0x3d2fe8 | (unique, 0x23700, 8) = (unique, 0x24100, 8) + (const, 0x2, 8) | (unique, 0x23700, 8) | (unique, 0x24100, 8), (const, 0x2, 8) | exact |
| 346 | 0x3d2ff0 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x2, 1) | inferred |
| 347 | 0x3d2ff4 | if ((register, 0x108, 1)) goto (ram, 0x3d3008, 1) |  | (ram, 0x3d3008, 1), (register, 0x108, 1) | inferred |
| 348 | 0x3d2ffc | (register, 0x4050, 2) = copy((const, 0x0, 2)) | (register, 0x4050, 2) | (const, 0x0, 2) | inferred |
| 349 | 0x3d3000 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x2, 1) | inferred |
| 350 | 0x3d3004 | if ((register, 0x108, 1)) goto (ram, 0x3d30ac, 1) |  | (ram, 0x3d30ac, 1), (register, 0x108, 1) | inferred |
| 351 | 0x3d3008 | (register, 0x40b8, 8) = copy((const, 0x0, 8)) | (register, 0x40b8, 8) | (const, 0x0, 8) | inferred |
| 352 | 0x3d3008 | (register, 0x40c0, 8) = phi((unique, 0x23700, 8), (unique, 0x24100, 8)) | (register, 0x40c0, 8) | (unique, 0x23700, 8), (unique, 0x24100, 8) | inferred |
| 353 | 0x3d3008 | (stack, 0xffffffffffffff38, 8) = phi((unique, 0x23700, 8), (unique, 0x24100, 8)) | (stack, 0xffffffffffffff38, 8) | (unique, 0x23700, 8), (unique, 0x24100, 8) | inferred |
| 354 | 0x3d3008 | (register, 0x4050, 2) = phi((unique, 0x10000734, 2), (register, 0x4050, 2)) | (register, 0x4050, 2) | (unique, 0x10000734, 2), (register, 0x4050, 2) | inferred |
| 355 | 0x3d3010 | (register, 0x40b8, 8) = phi((register, 0x40b8, 8), (unique, 0x23700, 8)) | (register, 0x40b8, 8) | (register, 0x40b8, 8), (unique, 0x23700, 8) | inferred |
| 356 | 0x3d3010 | (stack, 0xffffffffffffff50, 4) = phi((stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4) | inferred |
| 357 | 0x3d3010 | (stack, 0xffffffffffffff54, 1) = phi((stack, 0xffffffffffffff54, 1), (stack, 0xffffffffffffff54, 1)) | (stack, 0xffffffffffffff54, 1) | (stack, 0xffffffffffffff54, 1), (stack, 0xffffffffffffff54, 1) | inferred |
| 358 | 0x3d3010 | (stack, 0xffffffffffffff58, 4) = phi((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4) | inferred |
| 359 | 0x3d3010 | (stack, 0xffffffffffffff5c, 2) = phi((stack, 0xffffffffffffff5c, 2), (stack, 0xffffffffffffff5c, 2)) | (stack, 0xffffffffffffff5c, 2) | (stack, 0xffffffffffffff5c, 2), (stack, 0xffffffffffffff5c, 2) | inferred |
| 360 | 0x3d3010 | (stack, 0xffffffffffffff5e, 1) = phi((stack, 0xffffffffffffff5e, 1), (stack, 0xffffffffffffff5e, 1)) | (stack, 0xffffffffffffff5e, 1) | (stack, 0xffffffffffffff5e, 1), (stack, 0xffffffffffffff5e, 1) | inferred |
| 361 | 0x3d3010 | (ram, 0xe3e340, 8) = phi((ram, 0xe3e340, 8), (ram, 0xe3e340, 8)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (ram, 0xe3e340, 8) | inferred |
| 362 | 0x3d3010 | (stack, 0xffffffffffffff68, 8) = phi((stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8) | inferred |
| 363 | 0x3d3010 | (stack, 0xffffffffffffff80, 8) = phi((stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8) | inferred |
| 364 | 0x3d3018 | (unique, 0x10001975, 8) = *((const, 0x1b1, 4)) | (unique, 0x10001975, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 365 | 0x3d3018 | (unique, 0x100009ee, 8) = ptrsub((const, 0x0, 8), (const, 0x922788, 8)) | (unique, 0x100009ee, 8) | (const, 0x0, 8), (const, 0x922788, 8) | inferred |
| 366 | 0x3d3018 | (unique, 0xe300, 8) = ptradd((unique, 0x100009ee, 8), (register, 0x40b8, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100009ee, 8), (register, 0x40b8, 8), (const, 0x8, 8) | inferred |
| 367 | 0x3d3018 | (register, 0x40c8, 8) = cast((unique, 0x10001975, 8)) | (register, 0x40c8, 8) | (unique, 0x10001975, 8) | inferred |
| 368 | 0x3d301c | (register, 0x4000, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff50, 8)) | (register, 0x4000, 8) | (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | inferred |
| 369 | 0x3d3028 | (register, 0x4000, 4) = (ram, 0x32b6a0, 8)((unique, 0x1000197d, 8), (register, 0x40c8, 8), (const, 0x3, 8)) | (register, 0x4000, 4) | (ram, 0x32b6a0, 8), (unique, 0x1000197d, 8), (register, 0x40c8, 8),... | inferred |
| 370 | 0x3d3028 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x4e1, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x4e1, 4) | inferred |
| 371 | 0x3d3028 | (stack, 0xffffffffffffff54, 1) = indirect((stack, 0xffffffffffffff54, 1), (const, 0x4e1, 4)) | (stack, 0xffffffffffffff54, 1) | (stack, 0xffffffffffffff54, 1), (const, 0x4e1, 4) | inferred |
| 372 | 0x3d3028 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x4e1, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x4e1, 4) | inferred |
| 373 | 0x3d3028 | (stack, 0xffffffffffffff5c, 2) = indirect((stack, 0xffffffffffffff5c, 2), (const, 0x4e1, 4)) | (stack, 0xffffffffffffff5c, 2) | (stack, 0xffffffffffffff5c, 2), (const, 0x4e1, 4) | inferred |
| 374 | 0x3d3028 | (stack, 0xffffffffffffff5e, 1) = indirect((stack, 0xffffffffffffff5e, 1), (const, 0x4e1, 4)) | (stack, 0xffffffffffffff5e, 1) | (stack, 0xffffffffffffff5e, 1), (const, 0x4e1, 4) | inferred |
| 375 | 0x3d3028 | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0x4e1, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0x4e1, 4) | inferred |
| 376 | 0x3d3028 | (stack, 0xffffffffffffff68, 8) = indirect((stack, 0xffffffffffffff68, 8), (const, 0x4e1, 4)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (const, 0x4e1, 4) | inferred |
| 377 | 0x3d3028 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x4e1, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x4e1, 4) | inferred |
| 378 | 0x3d3028 | (unique, 0x1000197d, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000197d, 8) | (register, 0x4000, 8) | inferred |
| 379 | 0x3d302c | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 380 | 0x3d302c | if ((unique, 0x31500, 1)) goto (ram, 0x3d307c, 1) |  | (ram, 0x3d307c, 1), (unique, 0x31500, 1) | inferred |
| 381 | 0x3d3030 | (unique, 0x23700, 8) = (register, 0x40b8, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40b8, 8), (const, 0x1, 8) | exact |
| 382 | 0x3d3034 | (register, 0x105, 1) = int_less((unique, 0x23700, 8), (const, 0x25, 8)) | (register, 0x105, 1) | (unique, 0x23700, 8), (const, 0x25, 8) | inferred |
| 383 | 0x3d3038 | if ((register, 0x105, 1)) goto (ram, 0x3d3010, 1) |  | (ram, 0x3d3010, 1), (register, 0x105, 1) | inferred |
| 384 | 0x3d303c | (unique, 0x100015f2, 8) = *((const, 0x1b1, 4)) | (unique, 0x100015f2, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 385 | 0x3d303c | (unique, 0x4a100, 1) = subpiece((unique, 0x100015f2, 8), (const, 0x0, 4)) | (unique, 0x4a100, 1) | (unique, 0x100015f2, 8), (const, 0x0, 4) | inferred |
| 386 | 0x3d3040 | (unique, 0x30c00, 1) = int_equal((unique, 0x10000683, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000683, 1), (const, 0x0, 1) | inferred |
| 387 | 0x3d3040 | if ((unique, 0x30c00, 1)) goto (ram, 0x3d4170, 1) |  | (ram, 0x3d4170, 1), (unique, 0x30c00, 1) | inferred |
| 388 | 0x3d3040 | (unique, 0x10000682, 1) = int_right((unique, 0x4a100, 1), (const, 0x5, 4)) | (unique, 0x10000682, 1) | (unique, 0x4a100, 1), (const, 0x5, 4) | inferred |
| 389 | 0x3d3040 | (unique, 0x10000683, 1) = int_and((unique, 0x10000682, 1), (const, 0x1, 1)) | (unique, 0x10000683, 1) | (unique, 0x10000682, 1), (const, 0x1, 1) | inferred |
| 390 | 0x3d3048 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000b26, 8) | exact |
| 391 | 0x3d3048 | (unique, 0x10000b26, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x10000b26, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 392 | 0x3d3050 | (unique, 0x2400, 1) = int_sless((const, 0x2, 4), (unique, 0x48f00, 4)) | (unique, 0x2400, 1) | (const, 0x2, 4), (unique, 0x48f00, 4) | inferred |
| 393 | 0x3d3050 | if ((unique, 0x2400, 1)) goto (ram, 0x3d4170, 1) |  | (ram, 0x3d4170, 1), (unique, 0x2400, 1) | inferred |
| 394 | 0x3d305c | (stack, 0xffffffffffffff50, 1) = subpiece((stack, 0xffffffffffffff50, 4), (const, 0x0, 8)) | (stack, 0xffffffffffffff50, 1) | (stack, 0xffffffffffffff50, 4), (const, 0x0, 8) | inferred |
| 395 | 0x3d3060 | (stack, 0xffffffffffffff51, 1) = subpiece((stack, 0xffffffffffffff50, 4), (const, 0x1, 8)) | (stack, 0xffffffffffffff51, 1) | (stack, 0xffffffffffffff50, 4), (const, 0x1, 8) | inferred |
| 396 | 0x3d3064 | (stack, 0xffffffffffffff52, 1) = subpiece((stack, 0xffffffffffffff50, 4), (const, 0x2, 8)) | (stack, 0xffffffffffffff52, 1) | (stack, 0xffffffffffffff50, 4), (const, 0x2, 8) | inferred |
| 397 | 0x3d3074 | (ram, 0x31d8a0, 8)((ram, 0xe3e340, 8), (unique, 0x100008c6, 8), (stack, 0xffffffffffffff50, 1), (stack, 0xffffffffffffff51, 1), (stack, 0xffffffffffffff52, 1)) |  | (ram, 0x31d8a0, 8), (ram, 0xe3e340, 8), (unique, 0x100008c6, 8), (s... | inferred |
| 398 | 0x3d3074 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x527, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x527, 4) | inferred |
| 399 | 0x3d3074 | (stack, 0xffffffffffffff54, 1) = indirect((stack, 0xffffffffffffff54, 1), (const, 0x527, 4)) | (stack, 0xffffffffffffff54, 1) | (stack, 0xffffffffffffff54, 1), (const, 0x527, 4) | inferred |
| 400 | 0x3d3074 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x527, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x527, 4) | inferred |
| 401 | 0x3d3074 | (stack, 0xffffffffffffff5c, 2) = indirect((stack, 0xffffffffffffff5c, 2), (const, 0x527, 4)) | (stack, 0xffffffffffffff5c, 2) | (stack, 0xffffffffffffff5c, 2), (const, 0x527, 4) | inferred |
| 402 | 0x3d3074 | (stack, 0xffffffffffffff5e, 1) = indirect((stack, 0xffffffffffffff5e, 1), (const, 0x527, 4)) | (stack, 0xffffffffffffff5e, 1) | (stack, 0xffffffffffffff5e, 1), (const, 0x527, 4) | inferred |
| 403 | 0x3d3074 | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0x527, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0x527, 4) | inferred |
| 404 | 0x3d3074 | (stack, 0xffffffffffffff68, 8) = indirect((stack, 0xffffffffffffff68, 8), (const, 0x527, 4)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (const, 0x527, 4) | inferred |
| 405 | 0x3d3074 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x527, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x527, 4) | inferred |
| 406 | 0x3d3074 | (unique, 0x100008c6, 8) = copy((const, 0x81e885, 8)) | (unique, 0x100008c6, 8) | (const, 0x81e885, 8) | inferred |
| 407 | 0x3d3078 | branch((ram, 0x3d4170, 1)) |  | (ram, 0x3d4170, 1) | inferred |
| 408 | 0x3d3084 | (unique, 0x10001985, 8) = *((const, 0x1b1, 4)) | (unique, 0x10001985, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 409 | 0x3d3084 | (unique, 0x100009f6, 8) = ptrsub((const, 0x0, 8), (const, 0x9228b0, 8)) | (unique, 0x100009f6, 8) | (const, 0x0, 8), (const, 0x9228b0, 8) | inferred |
| 410 | 0x3d3084 | (unique, 0xe300, 8) = ptradd((unique, 0x100009f6, 8), (register, 0x40b8, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100009f6, 8), (register, 0x40b8, 8), (const, 0x8, 8) | inferred |
| 411 | 0x3d3084 | (register, 0x4018, 8) = cast((unique, 0x10001985, 8)) | (register, 0x4018, 8) | (unique, 0x10001985, 8) | inferred |
| 412 | 0x3d308c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000198d, 8) | exact |
| 413 | 0x3d308c | (unique, 0x1000198d, 8) = cast((unique, 0x10001985, 8)) | (unique, 0x1000198d, 8) | (unique, 0x10001985, 8) | inferred |
| 414 | 0x3d3094 | (unique, 0x100015fa, 8) = *((const, 0x1b1, 4)) | (unique, 0x100015fa, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 415 | 0x3d3094 | (unique, 0x4a100, 1) = subpiece((unique, 0x100015fa, 8), (const, 0x0, 4)) | (unique, 0x4a100, 1) | (unique, 0x100015fa, 8), (const, 0x0, 4) | inferred |
| 416 | 0x3d3098 | (unique, 0x30c00, 1) = int_equal((unique, 0x10000685, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000685, 1), (const, 0x0, 1) | inferred |
| 417 | 0x3d3098 | if ((unique, 0x30c00, 1)) goto (ram, 0x3d30ac, 1) |  | (ram, 0x3d30ac, 1), (unique, 0x30c00, 1) | inferred |
| 418 | 0x3d3098 | (unique, 0x10000684, 1) = int_right((unique, 0x4a100, 1), (const, 0x5, 4)) | (unique, 0x10000684, 1) | (unique, 0x4a100, 1), (const, 0x5, 4) | inferred |
| 419 | 0x3d3098 | (unique, 0x10000685, 1) = int_and((unique, 0x10000684, 1), (const, 0x1, 1)) | (unique, 0x10000685, 1) | (unique, 0x10000684, 1), (const, 0x1, 1) | inferred |
| 420 | 0x3d30a0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000b36, 8) | exact |
| 421 | 0x3d30a0 | (unique, 0x10000b36, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x10000b36, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 422 | 0x3d30a8 | (unique, 0x2200, 1) = int_sless((const, 0x2, 4), (unique, 0x48f00, 4)) | (unique, 0x2200, 1) | (const, 0x2, 4), (unique, 0x48f00, 4) | inferred |
| 423 | 0x3d30a8 | if ((unique, 0x2200, 1)) goto (ram, 0x3d35ec, 1) |  | (ram, 0x3d35ec, 1), (unique, 0x2200, 1) | inferred |
| 424 | 0x3d30ac | (register, 0x40c0, 8) = phi((register, 0x40c0, 8), (register, 0x40c0, 8), (register, 0x40c0, 8), (unique, 0x24100, 8), (unique, 0x23700, 8)) | (register, 0x40c0, 8) | (register, 0x40c0, 8), (register, 0x40c0, 8), (register, 0x40c0, 8)... | inferred |
| 425 | 0x3d30ac | (stack, 0xffffffffffffff38, 8) = phi((stack, 0xffffffffffffff38, 8), (stack, 0xffffffffffffff38, 8), (stack, 0xffffffffffffff38, 8), (unique, 0x24100, 8), (unique, 0x23700, 8)) | (stack, 0xffffffffffffff38, 8) | (stack, 0xffffffffffffff38, 8), (stack, 0xffffffffffffff38, 8), (st... | inferred |
| 426 | 0x3d30ac | (stack, 0xffffffffffffff50, 4) = phi((unique, 0x48f00, 4), (unique, 0x48f00, 4), (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)) | (stack, 0xffffffffffffff50, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4), (stack, 0xfffffffffffff... | inferred |
| 427 | 0x3d30ac | (stack, 0xffffffffffffff54, 1) = phi((stack, 0xffffffffffffff54, 1), (stack, 0xffffffffffffff54, 1), (stack, 0xffffffffffffff54, 1), (stack, 0xffffffffffffff54, 1), (stack, 0xffffffffffffff54, 1)) | (stack, 0xffffffffffffff54, 1) | (stack, 0xffffffffffffff54, 1), (stack, 0xffffffffffffff54, 1), (st... | inferred |
| 428 | 0x3d30ac | (stack, 0xffffffffffffff58, 4) = phi((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (st... | inferred |
| 429 | 0x3d30ac | (stack, 0xffffffffffffff5c, 2) = phi((stack, 0xffffffffffffff5c, 2), (stack, 0xffffffffffffff5c, 2), (stack, 0xffffffffffffff5c, 2), (stack, 0xffffffffffffff5c, 2), (stack, 0xffffffffffffff5c, 2)) | (stack, 0xffffffffffffff5c, 2) | (stack, 0xffffffffffffff5c, 2), (stack, 0xffffffffffffff5c, 2), (st... | inferred |
| 430 | 0x3d30ac | (stack, 0xffffffffffffff5e, 1) = phi((stack, 0xffffffffffffff5e, 1), (stack, 0xffffffffffffff5e, 1), (stack, 0xffffffffffffff5e, 1), (stack, 0xffffffffffffff5e, 1), (stack, 0xffffffffffffff5e, 1)) | (stack, 0xffffffffffffff5e, 1) | (stack, 0xffffffffffffff5e, 1), (stack, 0xffffffffffffff5e, 1), (st... | inferred |
| 431 | 0x3d30ac | (ram, 0xe3e340, 8) = phi((ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0xe3e340, 8)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0... | inferred |
| 432 | 0x3d30ac | (stack, 0xffffffffffffff68, 8) = phi((stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8), (st... | inferred |
| 433 | 0x3d30ac | (stack, 0xffffffffffffff80, 8) = phi((stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (st... | inferred |
| 434 | 0x3d30ac | (register, 0x4050, 2) = phi((register, 0x4050, 2), (register, 0x4050, 2), (register, 0x4050, 2), (register, 0x4050, 2), (unique, 0x10000734, 2)) | (register, 0x4050, 2) | (register, 0x4050, 2), (register, 0x4050, 2), (register, 0x4050, 2)... | inferred |
| 435 | 0x3d30b0 | (register, 0x4040, 2) = int_and((register, 0x4050, 2), (const, 0x8fbc, 2)) | (register, 0x4040, 2) | (register, 0x4050, 2), (const, 0x8fbc, 2) | inferred |
| 436 | 0x3d30b4 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 2), (const, 0x0, 2)) | (unique, 0x31600, 1) | (register, 0x4040, 2), (const, 0x0, 2) | inferred |
| 437 | 0x3d30b4 | if ((unique, 0x31600, 1)) goto (ram, 0x3d30e0, 1) |  | (ram, 0x3d30e0, 1), (unique, 0x31600, 1) | inferred |
| 438 | 0x3d30b8 | (unique, 0x10001602, 8) = *((const, 0x1b1, 4)) | (unique, 0x10001602, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 439 | 0x3d30b8 | (unique, 0x4a100, 1) = subpiece((unique, 0x10001602, 8), (const, 0x0, 4)) | (unique, 0x4a100, 1) | (unique, 0x10001602, 8), (const, 0x0, 4) | inferred |
| 440 | 0x3d30bc | (unique, 0x30c00, 1) = int_equal((unique, 0x10000687, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000687, 1), (const, 0x0, 1) | inferred |
| 441 | 0x3d30bc | if ((unique, 0x30c00, 1)) goto (ram, 0x3d4170, 1) |  | (ram, 0x3d4170, 1), (unique, 0x30c00, 1) | inferred |
| 442 | 0x3d30bc | (unique, 0x10000686, 1) = int_right((unique, 0x4a100, 1), (const, 0x5, 4)) | (unique, 0x10000686, 1) | (unique, 0x4a100, 1), (const, 0x5, 4) | inferred |
| 443 | 0x3d30bc | (unique, 0x10000687, 1) = int_and((unique, 0x10000686, 1), (const, 0x1, 1)) | (unique, 0x10000687, 1) | (unique, 0x10000686, 1), (const, 0x1, 1) | inferred |
| 444 | 0x3d30cc | (register, 0x4010, 8) = copy((const, 0x2bc, 8)) | (register, 0x4010, 8) | (const, 0x2bc, 8) | inferred |
| 445 | 0x3d30d0 | (unique, 0x23700, 8) = copy((const, 0x81d78f, 8)) | (unique, 0x23700, 8) | (const, 0x81d78f, 8) | inferred |
| 446 | 0x3d30d4 | (register, 0x4008, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4008, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 447 | 0x3d30d4 | (register, 0x4010, 8) = phi((register, 0x4010, 8), (register, 0x4010, 8)) | (register, 0x4010, 8) | (register, 0x4010, 8), (register, 0x4010, 8) | inferred |
| 448 | 0x3d30d4 | (stack, 0xffffffffffffff50, 4) = phi((stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4) | inferred |
| 449 | 0x3d30d4 | (stack, 0xffffffffffffff54, 1) = phi((stack, 0xffffffffffffff54, 1), (stack, 0xffffffffffffff54, 1)) | (stack, 0xffffffffffffff54, 1) | (stack, 0xffffffffffffff54, 1), (stack, 0xffffffffffffff54, 1) | inferred |
| 450 | 0x3d30d4 | (stack, 0xffffffffffffff58, 4) = phi((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4) | inferred |
| 451 | 0x3d30d4 | (stack, 0xffffffffffffff5c, 2) = phi((stack, 0xffffffffffffff5c, 2), (stack, 0xffffffffffffff5c, 2)) | (stack, 0xffffffffffffff5c, 2) | (stack, 0xffffffffffffff5c, 2), (stack, 0xffffffffffffff5c, 2) | inferred |
| 452 | 0x3d30d4 | (stack, 0xffffffffffffff5e, 1) = phi((stack, 0xffffffffffffff5e, 1), (stack, 0xffffffffffffff5e, 1)) | (stack, 0xffffffffffffff5e, 1) | (stack, 0xffffffffffffff5e, 1), (stack, 0xffffffffffffff5e, 1) | inferred |
| 453 | 0x3d30d4 | (ram, 0xe3e340, 8) = phi((ram, 0xe3e340, 8), (ram, 0xe3e340, 8)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (ram, 0xe3e340, 8) | inferred |
| 454 | 0x3d30d4 | (stack, 0xffffffffffffff68, 8) = phi((stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8) | inferred |
| 455 | 0x3d30d4 | (stack, 0xffffffffffffff80, 8) = phi((stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8) | inferred |
| 456 | 0x3d30d8 | (ram, 0x31d8a0, 8)((ram, 0xe3e340, 8), (register, 0x4008, 8), (register, 0x4010, 8)) |  | (ram, 0x31d8a0, 8), (ram, 0xe3e340, 8), (register, 0x4008, 8), (reg... | inferred |
| 457 | 0x3d30d8 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x33d, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x33d, 4) | inferred |
| 458 | 0x3d30d8 | (stack, 0xffffffffffffff54, 1) = indirect((stack, 0xffffffffffffff54, 1), (const, 0x33d, 4)) | (stack, 0xffffffffffffff54, 1) | (stack, 0xffffffffffffff54, 1), (const, 0x33d, 4) | inferred |
| 459 | 0x3d30d8 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x33d, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x33d, 4) | inferred |
| 460 | 0x3d30d8 | (stack, 0xffffffffffffff5c, 2) = indirect((stack, 0xffffffffffffff5c, 2), (const, 0x33d, 4)) | (stack, 0xffffffffffffff5c, 2) | (stack, 0xffffffffffffff5c, 2), (const, 0x33d, 4) | inferred |
| 461 | 0x3d30d8 | (stack, 0xffffffffffffff5e, 1) = indirect((stack, 0xffffffffffffff5e, 1), (const, 0x33d, 4)) | (stack, 0xffffffffffffff5e, 1) | (stack, 0xffffffffffffff5e, 1), (const, 0x33d, 4) | inferred |
| 462 | 0x3d30d8 | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0x33d, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0x33d, 4) | inferred |
| 463 | 0x3d30d8 | (stack, 0xffffffffffffff68, 8) = indirect((stack, 0xffffffffffffff68, 8), (const, 0x33d, 4)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (const, 0x33d, 4) | inferred |
| 464 | 0x3d30d8 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x33d, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x33d, 4) | inferred |
| 465 | 0x3d30dc | branch((ram, 0x3d4170, 1)) |  | (ram, 0x3d4170, 1) | inferred |
| 466 | 0x3d30e8 | (register, 0x4008, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff50, 8)) | (register, 0x4008, 8) | (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | inferred |
| 467 | 0x3d30f8 | (register, 0x4000, 4) = (ram, 0x32b6a0, 8)((unique, 0x10001995, 8), (unique, 0x1000199d, 8), (const, 0x4, 8)) | (register, 0x4000, 4) | (ram, 0x32b6a0, 8), (unique, 0x10001995, 8), (unique, 0x1000199d, 8... | inferred |
| 468 | 0x3d30f8 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x35f, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x35f, 4) | inferred |
| 469 | 0x3d30f8 | (stack, 0xffffffffffffff54, 1) = indirect((stack, 0xffffffffffffff54, 1), (const, 0x35f, 4)) | (stack, 0xffffffffffffff54, 1) | (stack, 0xffffffffffffff54, 1), (const, 0x35f, 4) | inferred |
| 470 | 0x3d30f8 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x35f, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x35f, 4) | inferred |
| 471 | 0x3d30f8 | (stack, 0xffffffffffffff5c, 2) = indirect((stack, 0xffffffffffffff5c, 2), (const, 0x35f, 4)) | (stack, 0xffffffffffffff5c, 2) | (stack, 0xffffffffffffff5c, 2), (const, 0x35f, 4) | inferred |
| 472 | 0x3d30f8 | (stack, 0xffffffffffffff5e, 1) = indirect((stack, 0xffffffffffffff5e, 1), (const, 0x35f, 4)) | (stack, 0xffffffffffffff5e, 1) | (stack, 0xffffffffffffff5e, 1), (const, 0x35f, 4) | inferred |
| 473 | 0x3d30f8 | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0x35f, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0x35f, 4) | inferred |
| 474 | 0x3d30f8 | (stack, 0xffffffffffffff68, 8) = indirect((stack, 0xffffffffffffff68, 8), (const, 0x35f, 4)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (const, 0x35f, 4) | inferred |
| 475 | 0x3d30f8 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x35f, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x35f, 4) | inferred |
| 476 | 0x3d30f8 | (unique, 0x10000816, 8) = ptrsub((const, 0x0, 8), (const, 0x81acfc, 8)) | (unique, 0x10000816, 8) | (const, 0x0, 8), (const, 0x81acfc, 8) | inferred |
| 477 | 0x3d30f8 | (unique, 0x10001995, 8) = ptrsub((unique, 0x10000816, 8), (const, 0x0, 4)) | (unique, 0x10001995, 8) | (unique, 0x10000816, 8), (const, 0x0, 4) | inferred |
| 478 | 0x3d30f8 | (unique, 0x1000199d, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000199d, 8) | (register, 0x4008, 8) | inferred |
| 479 | 0x3d30fc | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 480 | 0x3d30fc | if ((unique, 0x31500, 1)) goto (ram, 0x3d314c, 1) |  | (ram, 0x3d314c, 1), (unique, 0x31500, 1) | inferred |
| 481 | 0x3d3104 | (register, 0x4008, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff50, 8)) | (register, 0x4008, 8) | (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | inferred |
| 482 | 0x3d310c | (register, 0x4000, 4) = (ram, 0x32b6a0, 8)((unique, 0x100019a5, 8), (unique, 0x100019ad, 8), (const, 0x4, 8)) | (register, 0x4000, 4) | (ram, 0x32b6a0, 8), (unique, 0x100019a5, 8), (unique, 0x100019ad, 8... | inferred |
| 483 | 0x3d310c | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x36c, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x36c, 4) | inferred |
| 484 | 0x3d310c | (stack, 0xffffffffffffff54, 1) = indirect((stack, 0xffffffffffffff54, 1), (const, 0x36c, 4)) | (stack, 0xffffffffffffff54, 1) | (stack, 0xffffffffffffff54, 1), (const, 0x36c, 4) | inferred |
| 485 | 0x3d310c | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x36c, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x36c, 4) | inferred |
| 486 | 0x3d310c | (stack, 0xffffffffffffff5c, 2) = indirect((stack, 0xffffffffffffff5c, 2), (const, 0x36c, 4)) | (stack, 0xffffffffffffff5c, 2) | (stack, 0xffffffffffffff5c, 2), (const, 0x36c, 4) | inferred |
| 487 | 0x3d310c | (stack, 0xffffffffffffff5e, 1) = indirect((stack, 0xffffffffffffff5e, 1), (const, 0x36c, 4)) | (stack, 0xffffffffffffff5e, 1) | (stack, 0xffffffffffffff5e, 1), (const, 0x36c, 4) | inferred |
| 488 | 0x3d310c | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0x36c, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0x36c, 4) | inferred |
| 489 | 0x3d310c | (stack, 0xffffffffffffff68, 8) = indirect((stack, 0xffffffffffffff68, 8), (const, 0x36c, 4)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (const, 0x36c, 4) | inferred |
| 490 | 0x3d310c | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x36c, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x36c, 4) | inferred |
| 491 | 0x3d310c | (unique, 0x1000081e, 8) = ptrsub((const, 0x0, 8), (const, 0x81acfc, 8)) | (unique, 0x1000081e, 8) | (const, 0x0, 8), (const, 0x81acfc, 8) | inferred |
| 492 | 0x3d310c | (unique, 0x10000826, 8) = ptradd((unique, 0x1000081e, 8), (const, 0x1, 8), (const, 0x5, 8)) | (unique, 0x10000826, 8) | (unique, 0x1000081e, 8), (const, 0x1, 8), (const, 0x5, 8) | inferred |
| 493 | 0x3d310c | (unique, 0x100019a5, 8) = ptrsub((unique, 0x10000826, 8), (const, 0x0, 4)) | (unique, 0x100019a5, 8) | (unique, 0x10000826, 8), (const, 0x0, 4) | inferred |
| 494 | 0x3d310c | (unique, 0x100019ad, 8) = cast((register, 0x4008, 8)) | (unique, 0x100019ad, 8) | (register, 0x4008, 8) | inferred |
| 495 | 0x3d3110 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 496 | 0x3d3110 | if ((unique, 0x31500, 1)) goto (ram, 0x3d3154, 1) |  | (ram, 0x3d3154, 1), (unique, 0x31500, 1) | inferred |
| 497 | 0x3d3118 | (register, 0x4008, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff50, 8)) | (register, 0x4008, 8) | (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | inferred |
| 498 | 0x3d3120 | (register, 0x4000, 4) = (ram, 0x32b6a0, 8)((unique, 0x100019b5, 8), (unique, 0x100019bd, 8), (const, 0x4, 8)) | (register, 0x4000, 4) | (ram, 0x32b6a0, 8), (unique, 0x100019b5, 8), (unique, 0x100019bd, 8... | inferred |
| 499 | 0x3d3120 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x379, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x379, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -344 | local_158 | undefined8 | local | 0 | 0 | 0 |
| -336 | local_150 | undefined8 | local | 0 | 0 | 0 |
| -328 | local_148 | undefined8 | local | 0 | 0 | 0 |
| -320 | local_140 | undefined8 | local | 0 | 0 | 0 |
| -312 | local_138 | undefined8 | local | 0 | 0 | 0 |
| -304 | local_130 | undefined8 | local | 0 | 0 | 0 |
| -296 | local_128 | undefined8 | local | 0 | 0 | 0 |
| -288 | local_120 | undefined8 | local | 0 | 0 | 0 |
| -280 | local_118 | undefined8 | local | 0 | 0 | 0 |
| -272 | local_110 | undefined8 | local | 0 | 0 | 0 |
| -264 | local_108 | undefined8 | local | 0 | 0 | 0 |
| -256 | local_100 | undefined8 | local | 0 | 0 | 0 |
| -248 | local_f8 | undefined8 | local | 0 | 0 | 0 |
| -240 | local_f0 | undefined8 | local | 0 | 0 | 0 |
| -232 | local_e8 | undefined8 | local | 0 | 0 | 0 |
| -224 | local_e0 | undefined8 | local | 0 | 0 | 0 |
| -216 | local_d8 | undefined8 | local | 0 | 0 | 0 |
| -208 | local_d0 | undefined8 | local | 0 | 0 | 0 |
| -200 | local_c8 | undefined8 | local | 0 | 0 | 0 |
| -192 | local_c0 | undefined8 | local | 0 | 0 | 0 |
| -184 | local_b8 | undefined8 | local | 0 | 0 | 0 |
| -176 | local_b0 | undefined4 | local | 0 | 0 | 0 |
| -172 | local_ac | undefined1 | local | 0 | 0 | 0 |
| -168 | local_a8 | undefined4 | local | 0 | 0 | 0 |
| -164 | local_a4 | undefined2 | local | 0 | 0 | 0 |
| -162 | local_a2 | undefined1 | local | 0 | 0 | 0 |
| -160 | local_a0 | undefined1[16] | local | 0 | 0 | 0 |
| -144 | local_90 | undefined1[16] | local | 0 | 0 | 0 |
| -128 | local_80 | undefined8 | local | 0 | 0 | 0 |
| -120 | local_78 | undefined8 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined1 | local | 0 | 0 | 0 |
| -103 | local_67 | undefined1 | local | 0 | 0 | 0 |
| -102 | local_66 | undefined1 | local | 0 | 0 | 0 |
| -101 | local_65 | undefined1 | local | 0 | 0 | 0 |
| -100 | local_64 | undefined1 | local | 0 | 0 | 0 |
| -99 | local_63 | undefined1 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 302 | **Edges:** 485

```mermaid
flowchart TD
    BB0["Block 0\n0x3d2c6c\n0x3d2ca0"]
    BB1["Block 1\n0x3d2ca4\n0x3d2f00"]
    BB2["Block 2\n0x3d2cac\n0x3d2cd0"]
    BB3["Block 3\n0x3d2edc\n0x3d2f00"]
    BB4["Block 4\n0x3d2cd4\n0x3d2cdc"]
    BB5["Block 5\n0x3d2ca4\n0x3d2f00"]
    BB6["Block 6\n0x3d2ce0\n0x3d2d00"]
    BB7["Block 7\n0x3d2da8\n0x3d2db0"]
    BB8["Block 8\n0x3d2db4\n0x3d2f00"]
    BB9["Block 9\n0x3d2ca4\n0x3d2f00"]
    BB10["Block 10\n0x3d2d04\n0x3d2d2c"]
    BB11["Block 11\n0x3d2d30\n0x3d2d38"]
    BB12["Block 12\n0x3d2e5c\n0x3d2e80"]
    BB13["Block 13\n0x3d2d3c\n0x3d2d3c"]
    BB14["Block 14\n0x3d2d40\n0x3d2d48"]
    BB15["Block 15\n0x3d2d4c\n0x3d2d50"]
    BB16["Block 16\n0x3d2e84\n0x3d2e84"]
    BB17["Block 17\n0x3d2e88\n0x3d2e88"]
    BB18["Block 18\n0x3d4358\n0x3d437c"]
    BB19["Block 19\n0x3d2e8c\n0x3d2e94"]
    BB20["Block 20\n0x3d4380\n0x3d43a0"]
    BB21["Block 21\n0x3d2e98\n0x3d2eb0"]
    BB22["Block 22\n0x3d2eb0\n0x3d2eb0"]
    BB23["Block 23\n0x3d2d54\n0x3d2d6c"]
    BB24["Block 24\n0x3d2ddc\n0x3d2ddc"]
    BB25["Block 25\n0x3d43b4\n0x3d43d4"]
    BB26["Block 26\n0x3d2de0\n0x3d2f00"]
    BB27["Block 27\n0x3d2d70\n0x3d2d90"]
    BB28["Block 28\n0x3d2dfc\n0x3d2dfc"]
    BB29["Block 29\n0x3d2e00\n0x3d2e04"]
    BB30["Block 30\n0x3d2e08\n0x3d2e0c"]
    BB31["Block 31\n0x3d2e10\n0x3d2e2c"]
    BB32["Block 32\n0x3d2d94\n0x3d2d9c"]
    BB33["Block 33\n0x3d2e30\n0x3d2e38"]
    BB34["Block 34\n0x3d2f04\n0x3d2f20"]
    BB35["Block 35\n0x3d43a4\n0x3d43a8"]
    BB36["Block 36\n0x3d43d8\n0x3d43f8"]
    BB37["Block 37\n0x3d43ac\n0x3d43b0"]
    BB38["Block 38\n0x3d2f24\n0x3d2f30"]
    BB39["Block 39\n0x3d2e3c\n0x3d2e58"]
    BB40["Block 40\n0x3d2da0\n0x3d2da4"]
    BB41["Block 41\n0x3d2f34\n0x3d2f40"]
    BB42["Block 42\n0x3d2f44\n0x3d2fb8"]
    BB43["Block 43\n0x3d4218\n0x3d422c"]
    BB44["Block 44\n0x3d422c\n0x3d422c"]
    BB45["Block 45\n0x3d422c\n0x3d4230"]
    BB46["Block 46\n0x3d4234\n0x3d4240"]
    BB47["Block 47\n0x3d4244\n0x3d4250"]
    BB48["Block 48\n0x3d4254\n0x3d425c"]
    BB49["Block 49\n0x3d4260\n0x3d4290"]
    BB50["Block 50\n0x3d42ac\n0x3d42b4"]
    BB51["Block 51\n0x3d42d4\n0x3d42f0"]
    BB52["Block 52\n0x3d43fc\n0x3d4400"]
    BB53["Block 53\n0x3d441c\n0x3d443c"]
    BB54["Block 54\n0x3d42f4\n0x3d42fc"]
    BB55["Block 55\n0x3d42b8\n0x3d42d0"]
    BB56["Block 56\n0x3d4294\n0x3d42a8"]
    BB57["Block 57\n0x3d4300\n0x3d430c"]
    BB58["Block 58\n0x3d4310\n0x3d4318"]
    BB59["Block 59\n0x3d3270\n0x3d3294"]
    BB60["Block 60\n0x3d431c\n0x3d432c"]
    BB61["Block 61\n0x3d4330\n0x3d4334"]
    BB62["Block 62\n0x3d4338\n0x3d4354"]
    BB63["Block 63\n0x3d2fbc\n0x3d2fc8"]
    BB64["Block 64\n0x3d2fcc\n0x3d2ff4"]
    BB65["Block 65\n0x3d2ffc\n0x3d3004"]
    BB66["Block 66\n0x3d3008\n0x3d300c"]
    BB67["Block 67\n0x3d3010\n0x3d302c"]
    BB68["Block 68\n0x3d307c\n0x3d3098"]
    BB69["Block 69\n0x3d309c\n0x3d30a8"]
    BB70["Block 70\n0x3d35ec\n0x3d360c"]
    BB71["Block 71\n0x3d30ac\n0x3d30b4"]
    BB72["Block 72\n0x3d30b8\n0x3d30bc"]
    BB73["Block 73\n0x3d30c0\n0x3d30d0"]
    BB74["Block 74\n0x3d30e0\n0x3d30fc"]
    BB75["Block 75\n0x3d314c\n0x3d3150"]
    BB76["Block 76\n0x3d3100\n0x3d3110"]
    BB77["Block 77\n0x3d3154\n0x3d3158"]
    BB78["Block 78\n0x3d3114\n0x3d3124"]
    BB79["Block 79\n0x3d315c\n0x3d315c"]
    BB80["Block 80\n0x3d3128\n0x3d3144"]
    BB81["Block 81\n0x3d3144\n0x3d3144"]
    BB82["Block 82\n0x3d3160\n0x3d3170"]
    BB83["Block 83\n0x3d3170\n0x3d3170"]
    BB84["Block 84\n0x3d3170\n0x3d3178"]
    BB85["Block 85\n0x3d317c\n0x3d3198"]
    BB86["Block 86\n0x3d319c\n0x3d31ac"]
    BB87["Block 87\n0x3d3298\n0x3d329c"]
    BB88["Block 88\n0x3d32a0\n0x3d32b4"]
    BB89["Block 89\n0x3d30d4\n0x3d30dc"]
    BB90["Block 90\n0x3d31b0\n0x3d31cc"]
    BB91["Block 91\n0x3d31dc\n0x3d31e8"]
    BB92["Block 92\n0x3d31ec\n0x3d31f4"]
    BB93["Block 93\n0x3d31f8\n0x3d3200"]
    BB94["Block 94\n0x3d31d0\n0x3d31d8"]
    BB95["Block 95\n0x3d320c\n0x3d322c"]
    BB96["Block 96\n0x3d32b8\n0x3d32c0"]
    BB97["Block 97\n0x3d32c4\n0x3d32e0"]
    BB98["Block 98\n0x3d3470\n0x3d3474"]
    BB99["Block 99\n0x3d3478\n0x3d3480"]
    BB100["Block 100\n0x3d3df0\n0x3d3e14"]
    BB101["Block 101\n0x3d3484\n0x3d349c"]
    BB102["Block 102\n0x3d34a0\n0x3d34b4"]
    BB103["Block 103\n0x3d34b8\n0x3d34cc"]
    BB104["Block 104\n0x3d3520\n0x3d3520"]
    BB105["Block 105\n0x3d34d0\n0x3d34d4"]
    BB106["Block 106\n0x3d3524\n0x3d3540"]
    BB107["Block 107\n0x3d3544\n0x3d355c"]
    BB108["Block 108\n0x3d3560\n0x3d3584"]
    BB109["Block 109\n0x3d3588\n0x3d3594"]
    BB110["Block 110\n0x3d40b8\n0x3d40d4"]
    BB111["Block 111\n0x3d3598\n0x3d35b4"]
    BB112["Block 112\n0x3d3370\n0x3d3384"]
    BB113["Block 113\n0x3d36b8\n0x3d36bc"]
    BB114["Block 114\n0x3d36c0\n0x3d36e0"]
    BB115["Block 115\n0x3d3388\n0x3d3398"]
    BB116["Block 116\n0x3d339c\n0x3d33b4"]
    BB117["Block 117\n0x3d33b8\n0x3d33bc"]
    BB118["Block 118\n0x3d33c8\n0x3d33d0"]
    BB119["Block 119\n0x3d3d5c\n0x3d3d64"]
    BB120["Block 120\n0x3d33d4\n0x3d33dc"]
    BB121["Block 121\n0x3d33e0\n0x3d33e4"]
    BB122["Block 122\n0x3d33e8\n0x3d33f0"]
    BB123["Block 123\n0x3d33f4\n0x3d33fc"]
    BB124["Block 124\n0x3d3400\n0x3d3408"]
    BB125["Block 125\n0x3d340c\n0x3d3414"]
    BB126["Block 126\n0x3d3414\n0x3d3414"]
    BB127["Block 127\n0x3d3414\n0x3d3420"]
    BB128["Block 128\n0x3d3d64\n0x3d3d64"]
    BB129["Block 129\n0x3d3424\n0x3d3430"]
    BB130["Block 130\n0x3d3434\n0x3d3438"]
    BB131["Block 131\n0x3d3f24\n0x3d3f40"]
    BB132["Block 132\n0x3d3f44\n0x3d3f54"]
    BB133["Block 133\n0x3d3f58\n0x3d3f68"]
    BB134["Block 134\n0x3d3f6c\n0x3d3f70"]
    BB135["Block 135\n0x3d3f74\n0x3d3f84"]
    BB136["Block 136\n0x3d343c\n0x3d345c"]
    BB137["Block 137\n0x3d3a18\n0x3d3a24"]
    BB138["Block 138\n0x3d3460\n0x3d3468"]
    BB139["Block 139\n0x3d3a24\n0x3d3a24"]
    BB140["Block 140\n0x3d3a28\n0x3d3a70"]
    BB141["Block 141\n0x3d3a74\n0x3d3acc"]
    BB142["Block 142\n0x3d3ad0\n0x3d3af8"]
    BB143["Block 143\n0x3d3afc\n0x3d3b00"]
    BB144["Block 144\n0x3d40d8\n0x3d40f4"]
    BB145["Block 145\n0x3d3b04\n0x3d3b50"]
    BB146["Block 146\n0x3d3b54\n0x3d3b6c"]
    BB147["Block 147\n0x3d3da4\n0x3d3da8"]
    BB148["Block 148\n0x3d3dac\n0x3d3db8"]
    BB149["Block 149\n0x3d41a8\n0x3d41cc"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB9
    BB2 -->|"branch false"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB9
    BB6 -->|"branch false"| BB10
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB9
    BB10 -->|"branch false"| BB13
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB16
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB16
    BB15 -->|"branch false"| BB23
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB21
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB21
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch true"| BB22
    BB23 -->|"branch false"| BB27
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB26
    BB27 -->|"branch false"| BB32
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch true"| BB31
    BB32 -->|"branch false"| BB33
    BB32 -->|"branch true"| BB40
    BB33 -->|"branch false"| BB34
    BB33 -->|"branch true"| BB39
    BB34 -->|"branch false"| BB38
    BB34 -->|"branch true"| BB35
    BB35 -->|"branch false"| BB37
    BB35 -->|"branch true"| BB36
    BB38 -->|"fallthrough"| BB41
    BB39 -->|"fallthrough"| BB41
    BB40 -->|"fallthrough"| BB41
    BB41 -->|"branch true"| BB42
    BB42 -->|"fallthrough"| BB43
    BB43 -->|"branch false"| BB45
    BB43 -->|"branch true"| BB45
    BB44 -->|"fallthrough"| BB45
    BB45 -->|"fallthrough"| BB46
    BB46 -->|"branch false"| BB48
    BB46 -->|"branch true"| BB47
    BB47 -->|"branch false"| BB48
    BB48 -->|"branch false"| BB49
    BB48 -->|"branch true"| BB46
    BB49 -->|"branch false"| BB50
    BB49 -->|"branch true"| BB56
    BB50 -->|"branch false"| BB51
    BB50 -->|"branch true"| BB55
    BB51 -->|"branch false"| BB54
    BB51 -->|"branch true"| BB52
    BB52 -->|"branch true"| BB53
    BB54 -->|"fallthrough"| BB57
    BB55 -->|"fallthrough"| BB57
    BB56 -->|"fallthrough"| BB57
    BB57 -->|"branch false"| BB60
    BB57 -->|"branch true"| BB58
    BB58 -->|"branch false"| BB60
    BB58 -->|"branch true"| BB59
    BB59 -->|"fallthrough"| BB60
    BB60 -->|"branch false"| BB63
    BB60 -->|"branch true"| BB61
    BB61 -->|"branch true"| BB62
    BB63 -->|"branch false"| BB64
    BB63 -->|"branch true"| BB65
    BB64 -->|"branch false"| BB71
    BB64 -->|"branch true"| BB66
    BB65 -->|"branch false"| BB66
    BB65 -->|"branch true"| BB71
    BB66 -->|"fallthrough"| BB67
    BB67 -->|"branch true"| BB68
    BB68 -->|"branch false"| BB71
    BB68 -->|"branch true"| BB69
    BB69 -->|"branch false"| BB71
    BB69 -->|"branch true"| BB70
    BB70 -->|"fallthrough"| BB71
    BB71 -->|"branch false"| BB74
    BB71 -->|"branch true"| BB72
    BB72 -->|"branch true"| BB73
    BB73 -->|"fallthrough"| BB89
    BB74 -->|"branch false"| BB76
    BB74 -->|"branch true"| BB75
    BB75 -->|"fallthrough"| BB82
    BB76 -->|"branch false"| BB78
    BB76 -->|"branch true"| BB77
    BB77 -->|"fallthrough"| BB82
    BB78 -->|"branch false"| BB80
    BB78 -->|"branch true"| BB79
    BB79 -->|"fallthrough"| BB82
    BB80 -->|"branch false"| BB82
    BB80 -->|"branch true"| BB81
    BB81 -->|"fallthrough"| BB82
    BB82 -->|"branch false"| BB84
    BB82 -->|"branch true"| BB84
    BB83 -->|"fallthrough"| BB84
    BB84 -->|"branch false"| BB85
    BB85 -->|"branch false"| BB95
    BB85 -->|"branch true"| BB86
    BB86 -->|"branch false"| BB90
    BB86 -->|"branch true"| BB87
    BB87 -->|"branch true"| BB88
    BB88 -->|"fallthrough"| BB89
    BB90 -->|"fallthrough"| BB91
    BB91 -->|"branch false"| BB95
    BB91 -->|"branch true"| BB92
    BB92 -->|"branch false"| BB93
    BB92 -->|"branch true"| BB94
    BB93 -->|"branch false"| BB91
    BB93 -->|"branch true"| BB94
    BB94 -->|"fallthrough"| BB91
    BB95 -->|"switch case"| BB112
    BB95 -->|"switch case"| BB98
    BB95 -->|"switch case"| BB96
    BB96 -->|"branch true"| BB97
    BB98 -->|"branch false"| BB101
    BB98 -->|"branch true"| BB99
    BB99 -->|"branch false"| BB101
    BB99 -->|"branch true"| BB100
    BB100 -->|"fallthrough"| BB101
    BB101 -->|"branch false"| BB102
    BB101 -->|"branch true"| BB104
    BB102 -->|"branch false"| BB103
    BB102 -->|"branch true"| BB104
    BB103 -->|"branch false"| BB105
    BB103 -->|"branch true"| BB104
    BB104 -->|"fallthrough"| BB106
    BB105 -->|"fallthrough"| BB106
    BB106 -->|"branch true"| BB107
    BB107 -->|"branch true"| BB108
    BB108 -->|"branch false"| BB111
    BB108 -->|"branch true"| BB109
    BB109 -->|"branch false"| BB111
    BB109 -->|"branch true"| BB110
    BB110 -->|"fallthrough"| BB111
    BB112 -->|"branch false"| BB115
    BB112 -->|"branch true"| BB113
    BB113 -->|"branch true"| BB114
    BB115 -->|"branch false"| BB125
    BB115 -->|"branch true"| BB116
    BB116 -->|"fallthrough"| BB117
    BB117 -->|"branch false"| BB124
    BB117 -->|"branch true"| BB118
    BB118 -->|"branch false"| BB120
    BB118 -->|"branch true"| BB119
    BB119 -->|"fallthrough"| BB128
    BB120 -->|"branch false"| BB123
    BB120 -->|"branch true"| BB121
    BB121 -->|"branch false"| BB122
    BB121 -->|"branch true"| BB123
    BB122 -->|"branch false"| BB123
    BB122 -->|"branch true"| BB121
    BB123 -->|"branch false"| BB124
    BB123 -->|"branch true"| BB125
    BB124 -->|"branch false"| BB125
    BB124 -->|"branch true"| BB117
    BB125 -->|"branch false"| BB127
    BB125 -->|"branch true"| BB127
    BB126 -->|"fallthrough"| BB127
    BB127 -->|"fallthrough"| BB128
    BB128 -->|"branch false"| BB130
    BB128 -->|"branch true"| BB129
    BB129 -->|"branch false"| BB130
    BB129 -->|"branch true"| BB131
    BB130 -->|"branch false"| BB136
    BB130 -->|"branch true"| BB134
    BB131 -->|"branch false"| BB133
    BB131 -->|"branch true"| BB132
    BB132 -->|"fallthrough"| BB133
    BB133 -->|"branch false"| BB134
    BB133 -->|"branch true"| BB136
    BB134 -->|"branch false"| BB135
    BB136 -->|"branch false"| BB138
    BB136 -->|"branch true"| BB137
    BB137 -->|"fallthrough"| BB139
    BB138 -->|"fallthrough"| BB139
    BB139 -->|"branch true"| BB140
    BB140 -->|"branch true"| BB141
    BB141 -->|"branch false"| BB145
    BB141 -->|"branch true"| BB142
    BB142 -->|"branch false"| BB145
    BB142 -->|"branch true"| BB143
    BB143 -->|"branch false"| BB145
    BB143 -->|"branch true"| BB144
    BB144 -->|"fallthrough"| BB145
    BB145 -->|"branch true"| BB146
    BB146 -->|"branch true"| BB147
    BB147 -->|"branch true"| BB148
    BB148 -->|"branch true"| BB149
    MORE["... 152 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3d2c6c | 0x3d2ca0 | 0 | 2 |
| 1 | 0x3d2ca4 | 0x3d2f00 | 1 | 0 |
| 2 | 0x3d2cac | 0x3d2cd0 | 1 | 2 |
| 3 | 0x3d2edc | 0x3d2f00 | 1 | 0 |
| 4 | 0x3d2cd4 | 0x3d2cdc | 1 | 2 |
| 5 | 0x3d2ca4 | 0x3d2f00 | 1 | 0 |
| 6 | 0x3d2ce0 | 0x3d2d00 | 1 | 2 |
| 7 | 0x3d2da8 | 0x3d2db0 | 1 | 2 |
| 8 | 0x3d2db4 | 0x3d2f00 | 1 | 0 |
| 9 | 0x3d2ca4 | 0x3d2f00 | 1 | 0 |
| 10 | 0x3d2d04 | 0x3d2d2c | 1 | 2 |
| 11 | 0x3d2d30 | 0x3d2d38 | 1 | 2 |
| 12 | 0x3d2e5c | 0x3d2e80 | 1 | 1 |
| 13 | 0x3d2d3c | 0x3d2d3c | 3 | 2 |
| 14 | 0x3d2d40 | 0x3d2d48 | 1 | 2 |
| 15 | 0x3d2d4c | 0x3d2d50 | 1 | 2 |
| 16 | 0x3d2e84 | 0x3d2e84 | 3 | 2 |
| 17 | 0x3d2e88 | 0x3d2e88 | 1 | 2 |
| 18 | 0x3d4358 | 0x3d437c | 1 | 1 |
| 19 | 0x3d2e8c | 0x3d2e94 | 1 | 2 |
| 20 | 0x3d4380 | 0x3d43a0 | 1 | 1 |
| 21 | 0x3d2e98 | 0x3d2eb0 | 4 | 2 |
| 22 | 0x3d2eb0 | 0x3d2eb0 | 1 | 1 |
| 23 | 0x3d2d54 | 0x3d2d6c | 1 | 2 |
| 24 | 0x3d2ddc | 0x3d2ddc | 1 | 2 |
| 25 | 0x3d43b4 | 0x3d43d4 | 1 | 1 |
| 26 | 0x3d2de0 | 0x3d2f00 | 2 | 0 |
| 27 | 0x3d2d70 | 0x3d2d90 | 1 | 2 |
| 28 | 0x3d2dfc | 0x3d2dfc | 1 | 2 |
| 29 | 0x3d2e00 | 0x3d2e04 | 1 | 2 |
| 30 | 0x3d2e08 | 0x3d2e0c | 1 | 2 |
| 31 | 0x3d2e10 | 0x3d2e2c | 1 | 1 |
| 32 | 0x3d2d94 | 0x3d2d9c | 1 | 2 |
| 33 | 0x3d2e30 | 0x3d2e38 | 1 | 2 |
| 34 | 0x3d2f04 | 0x3d2f20 | 1 | 2 |
| 35 | 0x3d43a4 | 0x3d43a8 | 1 | 2 |
| 36 | 0x3d43d8 | 0x3d43f8 | 1 | 1 |
| 37 | 0x3d43ac | 0x3d43b0 | 1 | 1 |
| 38 | 0x3d2f24 | 0x3d2f30 | 1 | 1 |
| 39 | 0x3d2e3c | 0x3d2e58 | 1 | 1 |
| 40 | 0x3d2da0 | 0x3d2da4 | 1 | 1 |
| 41 | 0x3d2f34 | 0x3d2f40 | 3 | 2 |
| 42 | 0x3d2f44 | 0x3d2fb8 | 1 | 1 |
| 43 | 0x3d4218 | 0x3d422c | 2 | 2 |
| 44 | 0x3d422c | 0x3d422c | 1 | 1 |
| 45 | 0x3d422c | 0x3d4230 | 2 | 1 |
| 46 | 0x3d4234 | 0x3d4240 | 2 | 2 |
| 47 | 0x3d4244 | 0x3d4250 | 1 | 2 |
| 48 | 0x3d4254 | 0x3d425c | 2 | 2 |
| 49 | 0x3d4260 | 0x3d4290 | 1 | 2 |
| 50 | 0x3d42ac | 0x3d42b4 | 1 | 2 |
| 51 | 0x3d42d4 | 0x3d42f0 | 1 | 2 |
| 52 | 0x3d43fc | 0x3d4400 | 1 | 2 |
| 53 | 0x3d441c | 0x3d443c | 1 | 1 |
| 54 | 0x3d42f4 | 0x3d42fc | 1 | 1 |
| 55 | 0x3d42b8 | 0x3d42d0 | 1 | 1 |
| 56 | 0x3d4294 | 0x3d42a8 | 1 | 1 |
| 57 | 0x3d4300 | 0x3d430c | 3 | 2 |
| 58 | 0x3d4310 | 0x3d4318 | 1 | 2 |
| 59 | 0x3d3270 | 0x3d3294 | 1 | 1 |
| 60 | 0x3d431c | 0x3d432c | 3 | 2 |
| 61 | 0x3d4330 | 0x3d4334 | 1 | 2 |
| 62 | 0x3d4338 | 0x3d4354 | 1 | 1 |
| 63 | 0x3d2fbc | 0x3d2fc8 | 1 | 2 |
| 64 | 0x3d2fcc | 0x3d2ff4 | 1 | 2 |
| 65 | 0x3d2ffc | 0x3d3004 | 1 | 2 |
| 66 | 0x3d3008 | 0x3d300c | 2 | 1 |
| 67 | 0x3d3010 | 0x3d302c | 2 | 2 |
| 68 | 0x3d307c | 0x3d3098 | 1 | 2 |
| 69 | 0x3d309c | 0x3d30a8 | 1 | 2 |
| 70 | 0x3d35ec | 0x3d360c | 1 | 1 |
| 71 | 0x3d30ac | 0x3d30b4 | 5 | 2 |
| 72 | 0x3d30b8 | 0x3d30bc | 1 | 2 |
| 73 | 0x3d30c0 | 0x3d30d0 | 1 | 1 |
| 74 | 0x3d30e0 | 0x3d30fc | 1 | 2 |
| 75 | 0x3d314c | 0x3d3150 | 1 | 1 |
| 76 | 0x3d3100 | 0x3d3110 | 1 | 2 |
| 77 | 0x3d3154 | 0x3d3158 | 1 | 1 |
| 78 | 0x3d3114 | 0x3d3124 | 1 | 2 |
| 79 | 0x3d315c | 0x3d315c | 1 | 1 |
| 80 | 0x3d3128 | 0x3d3144 | 1 | 2 |
| 81 | 0x3d3144 | 0x3d3144 | 1 | 1 |
| 82 | 0x3d3160 | 0x3d3170 | 5 | 2 |
| 83 | 0x3d3170 | 0x3d3170 | 1 | 1 |
| 84 | 0x3d3170 | 0x3d3178 | 2 | 2 |
| 85 | 0x3d317c | 0x3d3198 | 1 | 2 |
| 86 | 0x3d319c | 0x3d31ac | 1 | 2 |
| 87 | 0x3d3298 | 0x3d329c | 1 | 2 |
| 88 | 0x3d32a0 | 0x3d32b4 | 1 | 1 |
| 89 | 0x3d30d4 | 0x3d30dc | 2 | 1 |
| 90 | 0x3d31b0 | 0x3d31cc | 1 | 1 |
| 91 | 0x3d31dc | 0x3d31e8 | 3 | 2 |
| 92 | 0x3d31ec | 0x3d31f4 | 1 | 2 |
| 93 | 0x3d31f8 | 0x3d3200 | 1 | 2 |
| 94 | 0x3d31d0 | 0x3d31d8 | 2 | 1 |
| 95 | 0x3d320c | 0x3d322c | 2 | 5 |
| 96 | 0x3d32b8 | 0x3d32c0 | 1 | 2 |
| 97 | 0x3d32c4 | 0x3d32e0 | 1 | 1 |
| 98 | 0x3d3470 | 0x3d3474 | 1 | 2 |
| 99 | 0x3d3478 | 0x3d3480 | 1 | 2 |
| 100 | 0x3d3df0 | 0x3d3e14 | 1 | 1 |
| 101 | 0x3d3484 | 0x3d349c | 3 | 2 |
| 102 | 0x3d34a0 | 0x3d34b4 | 1 | 2 |
| 103 | 0x3d34b8 | 0x3d34cc | 1 | 2 |
| 104 | 0x3d3520 | 0x3d3520 | 3 | 1 |
| 105 | 0x3d34d0 | 0x3d34d4 | 1 | 1 |
| 106 | 0x3d3524 | 0x3d3540 | 2 | 2 |
| 107 | 0x3d3544 | 0x3d355c | 1 | 2 |
| 108 | 0x3d3560 | 0x3d3584 | 1 | 2 |
| 109 | 0x3d3588 | 0x3d3594 | 1 | 2 |
| 110 | 0x3d40b8 | 0x3d40d4 | 1 | 1 |
| 111 | 0x3d3598 | 0x3d35b4 | 3 | 1 |
| 112 | 0x3d3370 | 0x3d3384 | 1 | 2 |
| 113 | 0x3d36b8 | 0x3d36bc | 1 | 2 |
| 114 | 0x3d36c0 | 0x3d36e0 | 1 | 1 |
| 115 | 0x3d3388 | 0x3d3398 | 1 | 2 |
| 116 | 0x3d339c | 0x3d33b4 | 1 | 1 |
| 117 | 0x3d33b8 | 0x3d33bc | 2 | 2 |
| 118 | 0x3d33c8 | 0x3d33d0 | 1 | 2 |
| 119 | 0x3d3d5c | 0x3d3d64 | 1 | 1 |
| 120 | 0x3d33d4 | 0x3d33dc | 1 | 2 |
| 121 | 0x3d33e0 | 0x3d33e4 | 2 | 2 |
| 122 | 0x3d33e8 | 0x3d33f0 | 1 | 2 |
| 123 | 0x3d33f4 | 0x3d33fc | 3 | 2 |
| 124 | 0x3d3400 | 0x3d3408 | 2 | 2 |
| 125 | 0x3d340c | 0x3d3414 | 3 | 2 |
| 126 | 0x3d3414 | 0x3d3414 | 1 | 1 |
| 127 | 0x3d3414 | 0x3d3420 | 2 | 1 |
| 128 | 0x3d3d64 | 0x3d3d64 | 2 | 2 |
| 129 | 0x3d3424 | 0x3d3430 | 1 | 2 |
| 130 | 0x3d3434 | 0x3d3438 | 2 | 2 |
| 131 | 0x3d3f24 | 0x3d3f40 | 1 | 2 |
| 132 | 0x3d3f44 | 0x3d3f54 | 1 | 1 |
| 133 | 0x3d3f58 | 0x3d3f68 | 2 | 2 |
| 134 | 0x3d3f6c | 0x3d3f70 | 2 | 2 |
| 135 | 0x3d3f74 | 0x3d3f84 | 1 | 1 |
| 136 | 0x3d343c | 0x3d345c | 2 | 2 |
| 137 | 0x3d3a18 | 0x3d3a24 | 1 | 1 |
| 138 | 0x3d3460 | 0x3d3468 | 1 | 1 |
| 139 | 0x3d3a24 | 0x3d3a24 | 2 | 2 |
| 140 | 0x3d3a28 | 0x3d3a70 | 1 | 2 |
| 141 | 0x3d3a74 | 0x3d3acc | 1 | 2 |
| 142 | 0x3d3ad0 | 0x3d3af8 | 1 | 2 |
| 143 | 0x3d3afc | 0x3d3b00 | 1 | 2 |
| 144 | 0x3d40d8 | 0x3d40f4 | 1 | 1 |
| 145 | 0x3d3b04 | 0x3d3b50 | 4 | 2 |
| 146 | 0x3d3b54 | 0x3d3b6c | 1 | 2 |
| 147 | 0x3d3da4 | 0x3d3da8 | 1 | 2 |
| 148 | 0x3d3dac | 0x3d3db8 | 1 | 2 |
| 149 | 0x3d41a8 | 0x3d41cc | 1 | 1 |
| 150 | 0x3d3dbc | 0x3d3dcc | 3 | 2 |
| 151 | 0x3d3f94 | 0x3d3fa0 | 1 | 1 |
| 152 | 0x3d3dd0 | 0x3d3de0 | 1 | 2 |
| 153 | 0x3d3de4 | 0x3d3dec | 1 | 1 |
| 154 | 0x3d3b70 | 0x3d3b84 | 1 | 2 |
| 155 | 0x3d3b88 | 0x3d3b8c | 1 | 2 |
| 156 | 0x3d3b90 | 0x3d3b9c | 1 | 2 |
| 157 | 0x3d41d0 | 0x3d41f4 | 1 | 1 |
| 158 | 0x3d3ba0 | 0x3d3bb0 | 3 | 2 |
| 159 | 0x3d3fa4 | 0x3d3fa8 | 1 | 1 |
| 160 | 0x3d3bb4 | 0x3d3bc4 | 1 | 2 |
| 161 | 0x3d3bc8 | 0x3d3bcc | 1 | 1 |
| 162 | 0x3d3fac | 0x3d3fac | 2 | 1 |
| 163 | 0x3d3fb0 | 0x3d3fc8 | 3 | 2 |
| 164 | 0x3d3fcc | 0x3d3fcc | 1 | 2 |
| 165 | 0x3d3fd0 | 0x3d3ff8 | 1 | 2 |
| 166 | 0x3d3ffc | 0x3d3ffc | 1 | 2 |
| 167 | 0x3d4000 | 0x3d4018 | 1 | 1 |
| 168 | 0x3d4020 | 0x3d4020 | 4 | 2 |
| 169 | 0x3d4024 | 0x3d4034 | 1 | 2 |
| 170 | 0x3d40f8 | 0x3d4108 | 1 | 2 |
| 171 | 0x3d410c | 0x3d4118 | 1 | 2 |
| 172 | 0x3d41f8 | 0x3d4208 | 1 | 1 |
| 173 | 0x3d4038 | 0x3d4048 | 1 | 2 |
| 174 | 0x3d404c | 0x3d4058 | 1 | 2 |
| 175 | 0x3d405c | 0x3d4070 | 1 | 1 |
| 176 | 0x3d420c | 0x3d4214 | 2 | 1 |
| 177 | 0x3d411c | 0x3d4124 | 5 | 1 |
| 178 | 0x3d4128 | 0x3d412c | 7 | 2 |
| 179 | 0x3d4130 | 0x3d4130 | 1 | 1 |
| 180 | 0x3d4134 | 0x3d4144 | 2 | 2 |
| 181 | 0x3d4148 | 0x3d4148 | 1 | 1 |
| 182 | 0x3d414c | 0x3d4154 | 2 | 1 |
| 183 | 0x3d3bd0 | 0x3d3bd4 | 2 | 2 |
| 184 | 0x3d3bd8 | 0x3d3bec | 1 | 1 |
| 185 | 0x3d3f88 | 0x3d3f90 | 2 | 1 |
| 186 | 0x3d3230 | 0x3d323c | 1 | 2 |
| 187 | 0x3d3240 | 0x3d3244 | 1 | 2 |
| 188 | 0x3d3248 | 0x3d326c | 1 | 1 |
| 189 | 0x3d34d8 | 0x3d34ec | 1 | 2 |
| 190 | 0x3d35bc | 0x3d35dc | 1 | 2 |
| 191 | 0x3d3700 | 0x3d3708 | 1 | 1 |
| 192 | 0x3d35e0 | 0x3d35e4 | 1 | 1 |
| 193 | 0x3d3708 | 0x3d3708 | 2 | 2 |
| 194 | 0x3d370c | 0x3d3714 | 1 | 1 |
| 195 | 0x3d34f0 | 0x3d3510 | 1 | 2 |
| 196 | 0x3d36e4 | 0x3d36ec | 1 | 1 |
| 197 | 0x3d3514 | 0x3d3518 | 1 | 1 |
| 198 | 0x3d36ec | 0x3d36ec | 2 | 2 |
| 199 | 0x3d36f0 | 0x3d36fc | 1 | 1 |
| 200 | 0x3d3718 | 0x3d3750 | 2 | 2 |
| 201 | 0x3d3758 | 0x3d3760 | 2 | 2 |
| 202 | 0x3d3764 | 0x3d3770 | 2 | 2 |
| 203 | 0x3d3e90 | 0x3d3eb0 | 1 | 2 |
| 204 | 0x3d3eb4 | 0x3d3ebc | 1 | 1 |
| 205 | 0x3d3ec0 | 0x3d3ed0 | 2 | 2 |
| 206 | 0x3d3774 | 0x3d3778 | 3 | 2 |
| 207 | 0x3d3ed4 | 0x3d3ee0 | 2 | 2 |
| 208 | 0x3d3ee4 | 0x3d3f00 | 1 | 1 |
| 209 | 0x3d377c | 0x3d37b8 | 2 | 2 |
| 210 | 0x3d37bc | 0x3d37d0 | 1 | 1 |
| 211 | 0x3d37d4 | 0x3d37d8 | 2 | 2 |
| 212 | 0x3d37e4 | 0x3d37ec | 1 | 2 |
| 213 | 0x3d37f0 | 0x3d37f8 | 1 | 2 |
| 214 | 0x3d37fc | 0x3d3800 | 2 | 2 |
| 215 | 0x3d3804 | 0x3d380c | 1 | 2 |
| 216 | 0x3d3810 | 0x3d3818 | 3 | 2 |
| 217 | 0x3d381c | 0x3d3824 | 2 | 2 |
| 218 | 0x3d3828 | 0x3d3828 | 3 | 2 |
| 219 | 0x3d382c | 0x3d3838 | 1 | 2 |
| 220 | 0x3d383c | 0x3d3884 | 1 | 2 |
| 221 | 0x3d3d08 | 0x3d3d08 | 1 | 2 |
| 222 | 0x3d3d0c | 0x3d3d30 | 1 | 2 |
| 223 | 0x3d3d34 | 0x3d3d38 | 1 | 2 |
| 224 | 0x3d3d3c | 0x3d3d58 | 1 | 1 |
| 225 | 0x3d3888 | 0x3d38c8 | 5 | 2 |
| 226 | 0x3d38cc | 0x3d38d8 | 1 | 2 |
| 227 | 0x3d4074 | 0x3d40b0 | 1 | 1 |
| 228 | 0x3d38e0 | 0x3d38e0 | 3 | 2 |
| 229 | 0x3d38e4 | 0x3d38e8 | 1 | 2 |
| 230 | 0x3d38ec | 0x3d3900 | 1 | 2 |
| 231 | 0x3d3904 | 0x3d3914 | 1 | 2 |
| 232 | 0x3d3918 | 0x3d3928 | 1 | 2 |
| 233 | 0x3d392c | 0x3d393c | 1 | 2 |
| 234 | 0x3d3bf0 | 0x3d3bf0 | 4 | 1 |
| 235 | 0x3d3940 | 0x3d3950 | 1 | 2 |
| 236 | 0x3d3954 | 0x3d3964 | 1 | 2 |
| 237 | 0x3d3968 | 0x3d3978 | 1 | 2 |
| 238 | 0x3d397c | 0x3d3980 | 3 | 1 |
| 239 | 0x3d3bf4 | 0x3d3c08 | 2 | 2 |
| 240 | 0x3d3c0c | 0x3d3c10 | 1 | 2 |
| 241 | 0x3d3c14 | 0x3d3c44 | 1 | 2 |
| 242 | 0x3d3c48 | 0x3d3c48 | 1 | 2 |
| 243 | 0x3d3c4c | 0x3d3c64 | 1 | 1 |
| 244 | 0x3d3c6c | 0x3d3c6c | 4 | 2 |
| 245 | 0x3d3c70 | 0x3d3c8c | 1 | 2 |
| 246 | 0x3d3c90 | 0x3d3c9c | 1 | 2 |
| 247 | 0x3d4188 | 0x3d41a4 | 1 | 1 |
| 248 | 0x3d3ca0 | 0x3d3cac | 3 | 1 |
| 249 | 0x3d3cb0 | 0x3d3cb4 | 6 | 2 |
| 250 | 0x3d3cb8 | 0x3d3cb8 | 1 | 1 |
| 251 | 0x3d3cbc | 0x3d3ccc | 2 | 2 |
| 252 | 0x3d3cd0 | 0x3d3cd0 | 1 | 1 |
| 253 | 0x3d3cd4 | 0x3d3cdc | 2 | 1 |
| 254 | 0x3d3984 | 0x3d3988 | 3 | 2 |
| 255 | 0x3d3f04 | 0x3d3f20 | 1 | 1 |
| 256 | 0x3d398c | 0x3d399c | 2 | 2 |
| 257 | 0x3d39a0 | 0x3d39bc | 1 | 2 |
| 258 | 0x3d39c0 | 0x3d39c0 | 1 | 1 |
| 259 | 0x3d39c4 | 0x3d39dc | 2 | 2 |
| 260 | 0x3d39e0 | 0x3d39e0 | 1 | 1 |
| 261 | 0x3d39e4 | 0x3d39fc | 2 | 2 |
| 262 | 0x3d3ce0 | 0x3d3cec | 1 | 1 |
| 263 | 0x3d3cf0 | 0x3d3cf4 | 2 | 1 |
| 264 | 0x3d3cf8 | 0x3d3d00 | 2 | 2 |
| 265 | 0x3d3a00 | 0x3d3a0c | 1 | 2 |
| 266 | 0x3d3d6c | 0x3d3d70 | 1 | 1 |
| 267 | 0x3d3a10 | 0x3d3a14 | 1 | 1 |
| 268 | 0x3d3d74 | 0x3d3d7c | 2 | 2 |
| 269 | 0x3d3d80 | 0x3d3d9c | 1 | 2 |
| 270 | 0x3d32f4 | 0x3d331c | 1 | 2 |
| 271 | 0x3d3610 | 0x3d3618 | 1 | 2 |
| 272 | 0x3d3320 | 0x3d3324 | 1 | 2 |
| 273 | 0x3d361c | 0x3d3624 | 2 | 1 |
| 274 | 0x3d3328 | 0x3d3368 | 2 | 1 |
| 275 | 0x3d3368 | 0x3d3368 | 2 | 2 |
| 276 | 0x3d3628 | 0x3d3634 | 1 | 2 |
| 277 | 0x3d3e18 | 0x3d3e34 | 1 | 2 |
| 278 | 0x3d3e38 | 0x3d3e40 | 1 | 1 |
| 279 | 0x3d3e44 | 0x3d3e50 | 2 | 1 |
| 280 | 0x3d3e50 | 0x3d3e50 | 3 | 2 |
| 281 | 0x3d363c | 0x3d3678 | 1 | 2 |
| 282 | 0x3d367c | 0x3d3684 | 1 | 2 |
| 283 | 0x3d3688 | 0x3d36b4 | 1 | 1 |
| 284 | 0x3d3e54 | 0x3d3e60 | 1 | 2 |
| 285 | 0x3d3e64 | 0x3d3e7c | 1 | 1 |
| 286 | 0x3d4164 | 0x3d4164 | 21 | 2 |
| 287 | 0x3d4168 | 0x3d416c | 3 | 1 |
| 288 | 0x3d3030 | 0x3d3038 | 1 | 2 |
| 289 | 0x3d303c | 0x3d3040 | 1 | 2 |
| 290 | 0x3d3044 | 0x3d3050 | 1 | 2 |
| 291 | 0x3d3054 | 0x3d3078 | 1 | 1 |
| 292 | 0x3d4170 | 0x3d4180 | 11 | 2 |
| 293 | 0x3d4404 | 0x3d4408 | 7 | 1 |
| 294 | 0x3d440c | 0x3d4414 | 7 | 1 |
| 295 | 0x3d4414 | 0x3d4414 | 3 | 2 |
| 296 | 0x3d2edc | 0x3d2f00 | 1 | 0 |
| 297 | 0x3d2eb8 | 0x3d2ebc | 1 | 2 |
| 298 | 0x3d2edc | 0x3d2f00 | 1 | 0 |
| 299 | 0x3d2ec0 | 0x3d2ed8 | 1 | 2 |
| 300 | 0x3d2edc | 0x3d2f00 | 1 | 0 |
| 301 | 0x3d2ed8 | 0x3d2f00 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 338 | **Edges:** 536

```mermaid
flowchart TD
    BB0["Block 0\n0x3d2c6c\n0x3d2ca3"]
    BB1["Block 1\n0x3d2ca4\n0x3d2cab"]
    BB2["Block 2\n0x3d2cac\n0x3d2cd3"]
    BB3["Block 3\n0x3d2cd4\n0x3d2cdf"]
    BB4["Block 4\n0x3d2ce0\n0x3d2d03"]
    BB5["Block 5\n0x3d2d04\n0x3d2d2f"]
    BB6["Block 6\n0x3d2d30\n0x3d2d3b"]
    BB7["Block 7\n0x3d2d3c\n0x3d2d3f"]
    BB8["Block 8\n0x3d2d40\n0x3d2d4b"]
    BB9["Block 9\n0x3d2d4c\n0x3d2d53"]
    BB10["Block 10\n0x3d2d54\n0x3d2d6f"]
    BB11["Block 11\n0x3d2d70\n0x3d2d93"]
    BB12["Block 12\n0x3d2d94\n0x3d2d9f"]
    BB13["Block 13\n0x3d2da0\n0x3d2da7"]
    BB14["Block 14\n0x3d2da8\n0x3d2db3"]
    BB15["Block 15\n0x3d2db4\n0x3d2dcf"]
    BB16["Block 16\n0x3d2dd0\n0x3d2ddb"]
    BB17["Block 17\n0x3d2ddc\n0x3d2ddf"]
    BB18["Block 18\n0x3d2de0\n0x3d2dfb"]
    BB19["Block 19\n0x3d2dfc\n0x3d2dff"]
    BB20["Block 20\n0x3d2e00\n0x3d2e07"]
    BB21["Block 21\n0x3d2e08\n0x3d2e0f"]
    BB22["Block 22\n0x3d2e10\n0x3d2e27"]
    BB23["Block 23\n0x3d2e28\n0x3d2e2f"]
    BB24["Block 24\n0x3d2e30\n0x3d2e3b"]
    BB25["Block 25\n0x3d2e3c\n0x3d2e5b"]
    BB26["Block 26\n0x3d2e5c\n0x3d2e77"]
    BB27["Block 27\n0x3d2e78\n0x3d2e83"]
    BB28["Block 28\n0x3d2e84\n0x3d2e87"]
    BB29["Block 29\n0x3d2e88\n0x3d2e8b"]
    BB30["Block 30\n0x3d2e8c\n0x3d2e97"]
    BB31["Block 31\n0x3d2e98\n0x3d2eb7"]
    BB32["Block 32\n0x3d2eb8\n0x3d2ebf"]
    BB33["Block 33\n0x3d2ec0\n0x3d2edb"]
    BB34["Block 34\n0x3d2edc\n0x3d2f03"]
    BB35["Block 35\n0x3d2f04\n0x3d2f23"]
    BB36["Block 36\n0x3d2f24\n0x3d2f33"]
    BB37["Block 37\n0x3d2f34\n0x3d2f43"]
    BB38["Block 38\n0x3d2f44\n0x3d2fbb"]
    BB39["Block 39\n0x3d2fbc\n0x3d2fcb"]
    BB40["Block 40\n0x3d2fcc\n0x3d2ff7"]
    BB41["Block 41\n0x3d2ff8\n0x3d2ffb"]
    BB42["Block 42\n0x3d2ffc\n0x3d3007"]
    BB43["Block 43\n0x3d3008\n0x3d300f"]
    BB44["Block 44\n0x3d3010\n0x3d302f"]
    BB45["Block 45\n0x3d3030\n0x3d303b"]
    BB46["Block 46\n0x3d303c\n0x3d3043"]
    BB47["Block 47\n0x3d3044\n0x3d3053"]
    BB48["Block 48\n0x3d3054\n0x3d3073"]
    BB49["Block 49\n0x3d3074\n0x3d307b"]
    BB50["Block 50\n0x3d307c\n0x3d309b"]
    BB51["Block 51\n0x3d309c\n0x3d30ab"]
    BB52["Block 52\n0x3d30ac\n0x3d30b7"]
    BB53["Block 53\n0x3d30b8\n0x3d30bf"]
    BB54["Block 54\n0x3d30c0\n0x3d30d3"]
    BB55["Block 55\n0x3d30d4\n0x3d30df"]
    BB56["Block 56\n0x3d30e0\n0x3d30ff"]
    BB57["Block 57\n0x3d3100\n0x3d3113"]
    BB58["Block 58\n0x3d3114\n0x3d3127"]
    BB59["Block 59\n0x3d3128\n0x3d314b"]
    BB60["Block 60\n0x3d314c\n0x3d3153"]
    BB61["Block 61\n0x3d3154\n0x3d315b"]
    BB62["Block 62\n0x3d315c\n0x3d315f"]
    BB63["Block 63\n0x3d3160\n0x3d317b"]
    BB64["Block 64\n0x3d317c\n0x3d319b"]
    BB65["Block 65\n0x3d319c\n0x3d31af"]
    BB66["Block 66\n0x3d31b0\n0x3d31cf"]
    BB67["Block 67\n0x3d31d0\n0x3d31db"]
    BB68["Block 68\n0x3d31dc\n0x3d31eb"]
    BB69["Block 69\n0x3d31ec\n0x3d31f7"]
    BB70["Block 70\n0x3d31f8\n0x3d3203"]
    BB71["Block 71\n0x3d3204\n0x3d3207"]
    BB72["Block 72\n0x3d3208\n0x3d320b"]
    BB73["Block 73\n0x3d320c\n0x3d321b"]
    BB74["Block 74\n0x3d321c\n0x3d322b"]
    BB75["Block 75\n0x3d322c\n0x3d322f"]
    BB76["Block 76\n0x3d3230\n0x3d323f"]
    BB77["Block 77\n0x3d3240\n0x3d3247"]
    BB78["Block 78\n0x3d3248\n0x3d3267"]
    BB79["Block 79\n0x3d3268\n0x3d326f"]
    BB80["Block 80\n0x3d3270\n0x3d328b"]
    BB81["Block 81\n0x3d328c\n0x3d3297"]
    BB82["Block 82\n0x3d3298\n0x3d329f"]
    BB83["Block 83\n0x3d32a0\n0x3d32b7"]
    BB84["Block 84\n0x3d32b8\n0x3d32c3"]
    BB85["Block 85\n0x3d32c4\n0x3d32df"]
    BB86["Block 86\n0x3d32e0\n0x3d32e3"]
    BB87["Block 87\n0x3d32e4\n0x3d32ef"]
    BB88["Block 88\n0x3d32f0\n0x3d32f3"]
    BB89["Block 89\n0x3d32f4\n0x3d331f"]
    BB90["Block 90\n0x3d3320\n0x3d3327"]
    BB91["Block 91\n0x3d3328\n0x3d336b"]
    BB92["Block 92\n0x3d336c\n0x3d336f"]
    BB93["Block 93\n0x3d3370\n0x3d3387"]
    BB94["Block 94\n0x3d3388\n0x3d339b"]
    BB95["Block 95\n0x3d339c\n0x3d33b7"]
    BB96["Block 96\n0x3d33b8\n0x3d33bf"]
    BB97["Block 97\n0x3d33c0\n0x3d33c7"]
    BB98["Block 98\n0x3d33c8\n0x3d33d3"]
    BB99["Block 99\n0x3d33d4\n0x3d33df"]
    BB100["Block 100\n0x3d33e0\n0x3d33e7"]
    BB101["Block 101\n0x3d33e8\n0x3d33f3"]
    BB102["Block 102\n0x3d33f4\n0x3d33ff"]
    BB103["Block 103\n0x3d3400\n0x3d340b"]
    BB104["Block 104\n0x3d340c\n0x3d3423"]
    BB105["Block 105\n0x3d3424\n0x3d3433"]
    BB106["Block 106\n0x3d3434\n0x3d343b"]
    BB107["Block 107\n0x3d343c\n0x3d345f"]
    BB108["Block 108\n0x3d3460\n0x3d346b"]
    BB109["Block 109\n0x3d346c\n0x3d346f"]
    BB110["Block 110\n0x3d3470\n0x3d3477"]
    BB111["Block 111\n0x3d3478\n0x3d3483"]
    BB112["Block 112\n0x3d3484\n0x3d349f"]
    BB113["Block 113\n0x3d34a0\n0x3d34b7"]
    BB114["Block 114\n0x3d34b8\n0x3d34cf"]
    BB115["Block 115\n0x3d34d0\n0x3d34d7"]
    BB116["Block 116\n0x3d34d8\n0x3d34ef"]
    BB117["Block 117\n0x3d34f0\n0x3d3513"]
    BB118["Block 118\n0x3d3514\n0x3d351b"]
    BB119["Block 119\n0x3d351c\n0x3d351f"]
    BB120["Block 120\n0x3d3520\n0x3d3523"]
    BB121["Block 121\n0x3d3524\n0x3d3543"]
    BB122["Block 122\n0x3d3544\n0x3d355f"]
    BB123["Block 123\n0x3d3560\n0x3d3587"]
    BB124["Block 124\n0x3d3588\n0x3d3597"]
    BB125["Block 125\n0x3d3598\n0x3d35b7"]
    BB126["Block 126\n0x3d35b8\n0x3d35bb"]
    BB127["Block 127\n0x3d35bc\n0x3d35df"]
    BB128["Block 128\n0x3d35e0\n0x3d35e7"]
    BB129["Block 129\n0x3d35e8\n0x3d35eb"]
    BB130["Block 130\n0x3d35ec\n0x3d3603"]
    BB131["Block 131\n0x3d3604\n0x3d360f"]
    BB132["Block 132\n0x3d3610\n0x3d361b"]
    BB133["Block 133\n0x3d361c\n0x3d3627"]
    BB134["Block 134\n0x3d3628\n0x3d3637"]
    BB135["Block 135\n0x3d3638\n0x3d363b"]
    BB136["Block 136\n0x3d363c\n0x3d367b"]
    BB137["Block 137\n0x3d367c\n0x3d3687"]
    BB138["Block 138\n0x3d3688\n0x3d36af"]
    BB139["Block 139\n0x3d36b0\n0x3d36b7"]
    BB140["Block 140\n0x3d36b8\n0x3d36bf"]
    BB141["Block 141\n0x3d36c0\n0x3d36db"]
    BB142["Block 142\n0x3d36dc\n0x3d36e3"]
    BB143["Block 143\n0x3d36e4\n0x3d36ef"]
    BB144["Block 144\n0x3d36f0\n0x3d36ff"]
    BB145["Block 145\n0x3d3700\n0x3d370b"]
    BB146["Block 146\n0x3d370c\n0x3d3717"]
    BB147["Block 147\n0x3d3718\n0x3d3753"]
    BB148["Block 148\n0x3d3754\n0x3d3757"]
    BB149["Block 149\n0x3d3758\n0x3d3763"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB34
    BB2 -->|"CONDITIONAL JUMP"| BB34
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB1
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB14
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB26
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB28
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB28
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB28
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB17
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB19
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB24
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"UNCONDITIONAL JUMP"| BB37
    BB14 -->|"CONDITIONAL JUMP"| BB1
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"UNCONDITIONAL JUMP"| BB34
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"UNCONDITIONAL JUMP"| BB34
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"FALL THROUGH"| BB23
    BB24 -->|"CONDITIONAL JUMP"| BB35
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"UNCONDITIONAL JUMP"| BB37
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB8
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB31
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB34
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB34
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"FALL THROUGH"| BB34
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"FALL THROUGH"| BB38
    BB39 -->|"CONDITIONAL JUMP"| BB42
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"CONDITIONAL JUMP"| BB43
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"UNCONDITIONAL JUMP"| BB52
    BB42 -->|"CONDITIONAL JUMP"| BB52
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"CONDITIONAL JUMP"| BB50
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"CONDITIONAL JUMP"| BB44
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"FALL THROUGH"| BB49
    BB50 -->|"CONDITIONAL JUMP"| BB52
    BB50 -->|"FALL THROUGH"| BB51
    BB51 -->|"CONDITIONAL JUMP"| BB130
    BB51 -->|"FALL THROUGH"| BB52
    BB52 -->|"CONDITIONAL JUMP"| BB56
    BB52 -->|"FALL THROUGH"| BB53
    BB53 -->|"FALL THROUGH"| BB54
    BB54 -->|"FALL THROUGH"| BB55
    BB56 -->|"CONDITIONAL JUMP"| BB60
    BB56 -->|"FALL THROUGH"| BB57
    BB57 -->|"CONDITIONAL JUMP"| BB61
    BB57 -->|"FALL THROUGH"| BB58
    BB58 -->|"CONDITIONAL JUMP"| BB62
    BB58 -->|"FALL THROUGH"| BB59
    BB59 -->|"UNCONDITIONAL JUMP"| BB63
    BB60 -->|"UNCONDITIONAL JUMP"| BB63
    BB61 -->|"UNCONDITIONAL JUMP"| BB63
    BB62 -->|"FALL THROUGH"| BB63
    BB63 -->|"FALL THROUGH"| BB64
    BB64 -->|"CONDITIONAL JUMP"| BB73
    BB64 -->|"FALL THROUGH"| BB65
    BB65 -->|"CONDITIONAL JUMP"| BB82
    BB65 -->|"FALL THROUGH"| BB66
    BB66 -->|"UNCONDITIONAL JUMP"| BB68
    BB67 -->|"FALL THROUGH"| BB68
    BB68 -->|"CONDITIONAL JUMP"| BB72
    BB68 -->|"FALL THROUGH"| BB69
    BB69 -->|"CONDITIONAL JUMP"| BB67
    BB69 -->|"FALL THROUGH"| BB70
    BB70 -->|"CONDITIONAL JUMP"| BB68
    BB70 -->|"FALL THROUGH"| BB71
    BB71 -->|"UNCONDITIONAL JUMP"| BB67
    BB72 -->|"FALL THROUGH"| BB73
    BB73 -->|"CONDITIONAL JUMP"| BB84
    BB73 -->|"FALL THROUGH"| BB74
    BB74 -->|"FALL THROUGH"| BB75
    BB75 -->|"COMPUTED JUMP"| BB89
    BB75 -->|"COMPUTED JUMP"| BB76
    BB75 -->|"COMPUTED JUMP"| BB93
    BB75 -->|"COMPUTED JUMP"| BB110
    BB76 -->|"CONDITIONAL JUMP"| BB116
    BB76 -->|"FALL THROUGH"| BB77
    BB77 -->|"FALL THROUGH"| BB78
    BB78 -->|"FALL THROUGH"| BB79
    BB79 -->|"UNCONDITIONAL JUMP"| BB87
    BB80 -->|"FALL THROUGH"| BB81
    BB82 -->|"FALL THROUGH"| BB83
    BB83 -->|"UNCONDITIONAL JUMP"| BB55
    BB84 -->|"FALL THROUGH"| BB85
    BB85 -->|"FALL THROUGH"| BB86
    BB86 -->|"FALL THROUGH"| BB87
    BB87 -->|"FALL THROUGH"| BB88
    BB89 -->|"CONDITIONAL JUMP"| BB132
    BB89 -->|"FALL THROUGH"| BB90
    BB90 -->|"CONDITIONAL JUMP"| BB133
    BB90 -->|"FALL THROUGH"| BB91
    BB91 -->|"CONDITIONAL JUMP"| BB135
    BB91 -->|"FALL THROUGH"| BB92
    BB92 -->|"UNCONDITIONAL JUMP"| BB134
    BB93 -->|"CONDITIONAL JUMP"| BB140
    BB93 -->|"FALL THROUGH"| BB94
    BB94 -->|"CONDITIONAL JUMP"| BB104
    BB94 -->|"FALL THROUGH"| BB95
    BB95 -->|"FALL THROUGH"| BB96
    BB96 -->|"CONDITIONAL JUMP"| BB98
    BB96 -->|"FALL THROUGH"| BB97
    BB97 -->|"UNCONDITIONAL JUMP"| BB103
    BB98 -->|"FALL THROUGH"| BB99
    BB99 -->|"CONDITIONAL JUMP"| BB102
    BB99 -->|"FALL THROUGH"| BB100
    BB100 -->|"CONDITIONAL JUMP"| BB102
    BB100 -->|"FALL THROUGH"| BB101
    BB101 -->|"CONDITIONAL JUMP"| BB100
    BB101 -->|"FALL THROUGH"| BB102
    BB102 -->|"CONDITIONAL JUMP"| BB104
    BB102 -->|"FALL THROUGH"| BB103
    BB103 -->|"CONDITIONAL JUMP"| BB96
    BB103 -->|"FALL THROUGH"| BB104
    BB104 -->|"CONDITIONAL JUMP"| BB106
    BB104 -->|"FALL THROUGH"| BB105
    BB105 -->|"FALL THROUGH"| BB106
    BB106 -->|"FALL THROUGH"| BB107
    BB107 -->|"FALL THROUGH"| BB108
    BB108 -->|"FALL THROUGH"| BB109
    BB110 -->|"CONDITIONAL JUMP"| BB112
    BB110 -->|"FALL THROUGH"| BB111
    BB111 -->|"FALL THROUGH"| BB112
    BB112 -->|"CONDITIONAL JUMP"| BB120
    BB112 -->|"FALL THROUGH"| BB113
    BB113 -->|"CONDITIONAL JUMP"| BB120
    BB113 -->|"FALL THROUGH"| BB114
    BB114 -->|"CONDITIONAL JUMP"| BB120
    BB114 -->|"FALL THROUGH"| BB115
    BB115 -->|"UNCONDITIONAL JUMP"| BB121
    BB116 -->|"CONDITIONAL JUMP"| BB127
    BB116 -->|"FALL THROUGH"| BB117
    BB117 -->|"CONDITIONAL JUMP"| BB143
    BB117 -->|"FALL THROUGH"| BB118
    BB118 -->|"CONDITIONAL JUMP"| BB144
    BB118 -->|"FALL THROUGH"| BB119
    BB119 -->|"UNCONDITIONAL JUMP"| BB149
    BB120 -->|"FALL THROUGH"| BB121
    BB121 -->|"FALL THROUGH"| BB122
    BB122 -->|"FALL THROUGH"| BB123
    BB123 -->|"CONDITIONAL JUMP"| BB125
    BB123 -->|"FALL THROUGH"| BB124
    BB124 -->|"FALL THROUGH"| BB125
    BB125 -->|"FALL THROUGH"| BB126
    BB127 -->|"CONDITIONAL JUMP"| BB145
    BB127 -->|"FALL THROUGH"| BB128
    BB128 -->|"CONDITIONAL JUMP"| BB146
    BB128 -->|"FALL THROUGH"| BB129
    BB129 -->|"UNCONDITIONAL JUMP"| BB149
    BB130 -->|"FALL THROUGH"| BB131
    BB131 -->|"UNCONDITIONAL JUMP"| BB52
    BB132 -->|"CONDITIONAL JUMP"| BB91
    BB132 -->|"FALL THROUGH"| BB133
    BB133 -->|"CONDITIONAL JUMP"| BB135
    BB133 -->|"FALL THROUGH"| BB134
    BB134 -->|"FALL THROUGH"| BB135
    BB135 -->|"FALL THROUGH"| BB136
    BB136 -->|"FALL THROUGH"| BB137
    BB137 -->|"FALL THROUGH"| BB138
    BB138 -->|"FALL THROUGH"| BB139
    BB140 -->|"FALL THROUGH"| BB141
    BB141 -->|"FALL THROUGH"| BB142
    BB143 -->|"CONDITIONAL JUMP"| BB149
    BB143 -->|"FALL THROUGH"| BB144
    BB144 -->|"UNCONDITIONAL JUMP"| BB147
    BB145 -->|"CONDITIONAL JUMP"| BB149
    BB145 -->|"FALL THROUGH"| BB146
    BB146 -->|"FALL THROUGH"| BB147
    BB147 -->|"FALL THROUGH"| BB148
    MORE["... 188 more blocks not shown"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3d2c6c | 0x3d2ca3 | 14 |
| 1 | 0x3d2ca4 | 0x3d2cab | 2 |
| 2 | 0x3d2cac | 0x3d2cd3 | 10 |
| 3 | 0x3d2cd4 | 0x3d2cdf | 3 |
| 4 | 0x3d2ce0 | 0x3d2d03 | 9 |
| 5 | 0x3d2d04 | 0x3d2d2f | 11 |
| 6 | 0x3d2d30 | 0x3d2d3b | 3 |
| 7 | 0x3d2d3c | 0x3d2d3f | 1 |
| 8 | 0x3d2d40 | 0x3d2d4b | 3 |
| 9 | 0x3d2d4c | 0x3d2d53 | 2 |
| 10 | 0x3d2d54 | 0x3d2d6f | 7 |
| 11 | 0x3d2d70 | 0x3d2d93 | 9 |
| 12 | 0x3d2d94 | 0x3d2d9f | 3 |
| 13 | 0x3d2da0 | 0x3d2da7 | 2 |
| 14 | 0x3d2da8 | 0x3d2db3 | 3 |
| 15 | 0x3d2db4 | 0x3d2dcf | 7 |
| 16 | 0x3d2dd0 | 0x3d2ddb | 3 |
| 17 | 0x3d2ddc | 0x3d2ddf | 1 |
| 18 | 0x3d2de0 | 0x3d2dfb | 7 |
| 19 | 0x3d2dfc | 0x3d2dff | 1 |
| 20 | 0x3d2e00 | 0x3d2e07 | 2 |
| 21 | 0x3d2e08 | 0x3d2e0f | 2 |
| 22 | 0x3d2e10 | 0x3d2e27 | 6 |
| 23 | 0x3d2e28 | 0x3d2e2f | 2 |
| 24 | 0x3d2e30 | 0x3d2e3b | 3 |
| 25 | 0x3d2e3c | 0x3d2e5b | 8 |
| 26 | 0x3d2e5c | 0x3d2e77 | 7 |
| 27 | 0x3d2e78 | 0x3d2e83 | 3 |
| 28 | 0x3d2e84 | 0x3d2e87 | 1 |
| 29 | 0x3d2e88 | 0x3d2e8b | 1 |
| 30 | 0x3d2e8c | 0x3d2e97 | 3 |
| 31 | 0x3d2e98 | 0x3d2eb7 | 8 |
| 32 | 0x3d2eb8 | 0x3d2ebf | 2 |
| 33 | 0x3d2ec0 | 0x3d2edb | 7 |
| 34 | 0x3d2edc | 0x3d2f03 | 10 |
| 35 | 0x3d2f04 | 0x3d2f23 | 8 |
| 36 | 0x3d2f24 | 0x3d2f33 | 4 |
| 37 | 0x3d2f34 | 0x3d2f43 | 4 |
| 38 | 0x3d2f44 | 0x3d2fbb | 30 |
| 39 | 0x3d2fbc | 0x3d2fcb | 4 |
| 40 | 0x3d2fcc | 0x3d2ff7 | 11 |
| 41 | 0x3d2ff8 | 0x3d2ffb | 1 |
| 42 | 0x3d2ffc | 0x3d3007 | 3 |
| 43 | 0x3d3008 | 0x3d300f | 2 |
| 44 | 0x3d3010 | 0x3d302f | 8 |
| 45 | 0x3d3030 | 0x3d303b | 3 |
| 46 | 0x3d303c | 0x3d3043 | 2 |
| 47 | 0x3d3044 | 0x3d3053 | 4 |
| 48 | 0x3d3054 | 0x3d3073 | 8 |
| 49 | 0x3d3074 | 0x3d307b | 2 |
| 50 | 0x3d307c | 0x3d309b | 8 |
| 51 | 0x3d309c | 0x3d30ab | 4 |
| 52 | 0x3d30ac | 0x3d30b7 | 3 |
| 53 | 0x3d30b8 | 0x3d30bf | 2 |
| 54 | 0x3d30c0 | 0x3d30d3 | 5 |
| 55 | 0x3d30d4 | 0x3d30df | 3 |
| 56 | 0x3d30e0 | 0x3d30ff | 8 |
| 57 | 0x3d3100 | 0x3d3113 | 5 |
| 58 | 0x3d3114 | 0x3d3127 | 5 |
| 59 | 0x3d3128 | 0x3d314b | 9 |
| 60 | 0x3d314c | 0x3d3153 | 2 |
| 61 | 0x3d3154 | 0x3d315b | 2 |
| 62 | 0x3d315c | 0x3d315f | 1 |
| 63 | 0x3d3160 | 0x3d317b | 7 |
| 64 | 0x3d317c | 0x3d319b | 8 |
| 65 | 0x3d319c | 0x3d31af | 5 |
| 66 | 0x3d31b0 | 0x3d31cf | 8 |
| 67 | 0x3d31d0 | 0x3d31db | 3 |
| 68 | 0x3d31dc | 0x3d31eb | 4 |
| 69 | 0x3d31ec | 0x3d31f7 | 3 |
| 70 | 0x3d31f8 | 0x3d3203 | 3 |
| 71 | 0x3d3204 | 0x3d3207 | 1 |
| 72 | 0x3d3208 | 0x3d320b | 1 |
| 73 | 0x3d320c | 0x3d321b | 4 |
| 74 | 0x3d321c | 0x3d322b | 4 |
| 75 | 0x3d322c | 0x3d322f | 1 |
| 76 | 0x3d3230 | 0x3d323f | 4 |
| 77 | 0x3d3240 | 0x3d3247 | 2 |
| 78 | 0x3d3248 | 0x3d3267 | 8 |
| 79 | 0x3d3268 | 0x3d326f | 2 |
| 80 | 0x3d3270 | 0x3d328b | 7 |
| 81 | 0x3d328c | 0x3d3297 | 3 |
| 82 | 0x3d3298 | 0x3d329f | 2 |
| 83 | 0x3d32a0 | 0x3d32b7 | 6 |
| 84 | 0x3d32b8 | 0x3d32c3 | 3 |
| 85 | 0x3d32c4 | 0x3d32df | 7 |
| 86 | 0x3d32e0 | 0x3d32e3 | 1 |
| 87 | 0x3d32e4 | 0x3d32ef | 3 |
| 88 | 0x3d32f0 | 0x3d32f3 | 1 |
| 89 | 0x3d32f4 | 0x3d331f | 11 |
| 90 | 0x3d3320 | 0x3d3327 | 2 |
| 91 | 0x3d3328 | 0x3d336b | 17 |
| 92 | 0x3d336c | 0x3d336f | 1 |
| 93 | 0x3d3370 | 0x3d3387 | 6 |
| 94 | 0x3d3388 | 0x3d339b | 5 |
| 95 | 0x3d339c | 0x3d33b7 | 7 |
| 96 | 0x3d33b8 | 0x3d33bf | 2 |
| 97 | 0x3d33c0 | 0x3d33c7 | 2 |
| 98 | 0x3d33c8 | 0x3d33d3 | 3 |
| 99 | 0x3d33d4 | 0x3d33df | 3 |
| 100 | 0x3d33e0 | 0x3d33e7 | 2 |
| 101 | 0x3d33e8 | 0x3d33f3 | 3 |
| 102 | 0x3d33f4 | 0x3d33ff | 3 |
| 103 | 0x3d3400 | 0x3d340b | 3 |
| 104 | 0x3d340c | 0x3d3423 | 6 |
| 105 | 0x3d3424 | 0x3d3433 | 4 |
| 106 | 0x3d3434 | 0x3d343b | 2 |
| 107 | 0x3d343c | 0x3d345f | 9 |
| 108 | 0x3d3460 | 0x3d346b | 3 |
| 109 | 0x3d346c | 0x3d346f | 1 |
| 110 | 0x3d3470 | 0x3d3477 | 2 |
| 111 | 0x3d3478 | 0x3d3483 | 3 |
| 112 | 0x3d3484 | 0x3d349f | 7 |
| 113 | 0x3d34a0 | 0x3d34b7 | 6 |
| 114 | 0x3d34b8 | 0x3d34cf | 6 |
| 115 | 0x3d34d0 | 0x3d34d7 | 2 |
| 116 | 0x3d34d8 | 0x3d34ef | 6 |
| 117 | 0x3d34f0 | 0x3d3513 | 9 |
| 118 | 0x3d3514 | 0x3d351b | 2 |
| 119 | 0x3d351c | 0x3d351f | 1 |
| 120 | 0x3d3520 | 0x3d3523 | 1 |
| 121 | 0x3d3524 | 0x3d3543 | 8 |
| 122 | 0x3d3544 | 0x3d355f | 7 |
| 123 | 0x3d3560 | 0x3d3587 | 10 |
| 124 | 0x3d3588 | 0x3d3597 | 4 |
| 125 | 0x3d3598 | 0x3d35b7 | 8 |
| 126 | 0x3d35b8 | 0x3d35bb | 1 |
| 127 | 0x3d35bc | 0x3d35df | 9 |
| 128 | 0x3d35e0 | 0x3d35e7 | 2 |
| 129 | 0x3d35e8 | 0x3d35eb | 1 |
| 130 | 0x3d35ec | 0x3d3603 | 6 |
| 131 | 0x3d3604 | 0x3d360f | 3 |
| 132 | 0x3d3610 | 0x3d361b | 3 |
| 133 | 0x3d361c | 0x3d3627 | 3 |
| 134 | 0x3d3628 | 0x3d3637 | 4 |
| 135 | 0x3d3638 | 0x3d363b | 1 |
| 136 | 0x3d363c | 0x3d367b | 16 |
| 137 | 0x3d367c | 0x3d3687 | 3 |
| 138 | 0x3d3688 | 0x3d36af | 10 |
| 139 | 0x3d36b0 | 0x3d36b7 | 2 |
| 140 | 0x3d36b8 | 0x3d36bf | 2 |
| 141 | 0x3d36c0 | 0x3d36db | 7 |
| 142 | 0x3d36dc | 0x3d36e3 | 2 |
| 143 | 0x3d36e4 | 0x3d36ef | 3 |
| 144 | 0x3d36f0 | 0x3d36ff | 4 |
| 145 | 0x3d3700 | 0x3d370b | 3 |
| 146 | 0x3d370c | 0x3d3717 | 3 |
| 147 | 0x3d3718 | 0x3d3753 | 15 |
| 148 | 0x3d3754 | 0x3d3757 | 1 |
| 149 | 0x3d3758 | 0x3d3763 | 3 |
| 150 | 0x3d3764 | 0x3d3773 | 4 |
| 151 | 0x3d3774 | 0x3d377b | 2 |
| 152 | 0x3d377c | 0x3d37bb | 16 |
| 153 | 0x3d37bc | 0x3d37d3 | 6 |
| 154 | 0x3d37d4 | 0x3d37db | 2 |
| 155 | 0x3d37dc | 0x3d37e3 | 2 |
| 156 | 0x3d37e4 | 0x3d37ef | 3 |
| 157 | 0x3d37f0 | 0x3d37fb | 3 |
| 158 | 0x3d37fc | 0x3d3803 | 2 |
| 159 | 0x3d3804 | 0x3d380f | 3 |
| 160 | 0x3d3810 | 0x3d381b | 3 |
| 161 | 0x3d381c | 0x3d3827 | 3 |
| 162 | 0x3d3828 | 0x3d382b | 1 |
| 163 | 0x3d382c | 0x3d383b | 4 |
| 164 | 0x3d383c | 0x3d3887 | 19 |
| 165 | 0x3d3888 | 0x3d38cb | 17 |
| 166 | 0x3d38cc | 0x3d38db | 4 |
| 167 | 0x3d38dc | 0x3d38e3 | 2 |
| 168 | 0x3d38e4 | 0x3d38eb | 2 |
| 169 | 0x3d38ec | 0x3d3903 | 6 |
| 170 | 0x3d3904 | 0x3d3917 | 5 |
| 171 | 0x3d3918 | 0x3d392b | 5 |
| 172 | 0x3d392c | 0x3d393f | 5 |
| 173 | 0x3d3940 | 0x3d3953 | 5 |
| 174 | 0x3d3954 | 0x3d3967 | 5 |
| 175 | 0x3d3968 | 0x3d397b | 5 |
| 176 | 0x3d397c | 0x3d3983 | 2 |
| 177 | 0x3d3984 | 0x3d398b | 2 |
| 178 | 0x3d398c | 0x3d399f | 5 |
| 179 | 0x3d39a0 | 0x3d39bf | 8 |
| 180 | 0x3d39c0 | 0x3d39c3 | 1 |
| 181 | 0x3d39c4 | 0x3d39df | 7 |
| 182 | 0x3d39e0 | 0x3d39e3 | 1 |
| 183 | 0x3d39e4 | 0x3d39ff | 7 |
| 184 | 0x3d3a00 | 0x3d3a0f | 4 |
| 185 | 0x3d3a10 | 0x3d3a17 | 2 |
| 186 | 0x3d3a18 | 0x3d3a27 | 4 |
| 187 | 0x3d3a28 | 0x3d3a73 | 19 |
| 188 | 0x3d3a74 | 0x3d3acf | 23 |
| 189 | 0x3d3ad0 | 0x3d3afb | 11 |
| 190 | 0x3d3afc | 0x3d3b03 | 2 |
| 191 | 0x3d3b04 | 0x3d3b53 | 20 |
| 192 | 0x3d3b54 | 0x3d3b6f | 7 |
| 193 | 0x3d3b70 | 0x3d3b87 | 6 |
| 194 | 0x3d3b88 | 0x3d3b8f | 2 |
| 195 | 0x3d3b90 | 0x3d3b9f | 4 |
| 196 | 0x3d3ba0 | 0x3d3bb3 | 5 |
| 197 | 0x3d3bb4 | 0x3d3bc7 | 5 |
| 198 | 0x3d3bc8 | 0x3d3bcf | 2 |
| 199 | 0x3d3bd0 | 0x3d3bd7 | 2 |
| 200 | 0x3d3bd8 | 0x3d3bef | 6 |
| 201 | 0x3d3bf0 | 0x3d3bf3 | 1 |
| 202 | 0x3d3bf4 | 0x3d3c0b | 6 |
| 203 | 0x3d3c0c | 0x3d3c13 | 2 |
| 204 | 0x3d3c14 | 0x3d3c47 | 13 |
| 205 | 0x3d3c48 | 0x3d3c4b | 1 |
| 206 | 0x3d3c4c | 0x3d3c63 | 6 |
| 207 | 0x3d3c64 | 0x3d3c67 | 1 |
| 208 | 0x3d3c68 | 0x3d3c6b | 1 |
| 209 | 0x3d3c6c | 0x3d3c6f | 1 |
| 210 | 0x3d3c70 | 0x3d3c8f | 8 |
| 211 | 0x3d3c90 | 0x3d3c9f | 4 |
| 212 | 0x3d3ca0 | 0x3d3caf | 4 |
| 213 | 0x3d3cb0 | 0x3d3cb7 | 2 |
| 214 | 0x3d3cb8 | 0x3d3cbb | 1 |
| 215 | 0x3d3cbc | 0x3d3ccf | 5 |
| 216 | 0x3d3cd0 | 0x3d3cd3 | 1 |
| 217 | 0x3d3cd4 | 0x3d3cdf | 3 |
| 218 | 0x3d3ce0 | 0x3d3cef | 4 |
| 219 | 0x3d3cf0 | 0x3d3cf7 | 2 |
| 220 | 0x3d3cf8 | 0x3d3d03 | 3 |
| 221 | 0x3d3d04 | 0x3d3d07 | 1 |
| 222 | 0x3d3d08 | 0x3d3d0b | 1 |
| 223 | 0x3d3d0c | 0x3d3d33 | 10 |
| 224 | 0x3d3d34 | 0x3d3d3b | 2 |
| 225 | 0x3d3d3c | 0x3d3d53 | 6 |
| 226 | 0x3d3d54 | 0x3d3d5b | 2 |
| 227 | 0x3d3d5c | 0x3d3d67 | 3 |
| 228 | 0x3d3d68 | 0x3d3d6b | 1 |
| 229 | 0x3d3d6c | 0x3d3d73 | 2 |
| 230 | 0x3d3d74 | 0x3d3d7f | 3 |
| 231 | 0x3d3d80 | 0x3d3d9f | 8 |
| 232 | 0x3d3da0 | 0x3d3da3 | 1 |
| 233 | 0x3d3da4 | 0x3d3dab | 2 |
| 234 | 0x3d3dac | 0x3d3dbb | 4 |
| 235 | 0x3d3dbc | 0x3d3dcf | 5 |
| 236 | 0x3d3dd0 | 0x3d3de3 | 5 |
| 237 | 0x3d3de4 | 0x3d3def | 3 |
| 238 | 0x3d3df0 | 0x3d3e0b | 7 |
| 239 | 0x3d3e0c | 0x3d3e17 | 3 |
| 240 | 0x3d3e18 | 0x3d3e37 | 8 |
| 241 | 0x3d3e38 | 0x3d3e43 | 3 |
| 242 | 0x3d3e44 | 0x3d3e4b | 2 |
| 243 | 0x3d3e4c | 0x3d3e53 | 2 |
| 244 | 0x3d3e54 | 0x3d3e63 | 4 |
| 245 | 0x3d3e64 | 0x3d3e7b | 6 |
| 246 | 0x3d3e7c | 0x3d3e7f | 1 |
| 247 | 0x3d3e80 | 0x3d3e8b | 3 |
| 248 | 0x3d3e8c | 0x3d3e8f | 1 |
| 249 | 0x3d3e90 | 0x3d3eb3 | 9 |
| 250 | 0x3d3eb4 | 0x3d3ebf | 3 |
| 251 | 0x3d3ec0 | 0x3d3ec7 | 2 |
| 252 | 0x3d3ec8 | 0x3d3ed3 | 3 |
| 253 | 0x3d3ed4 | 0x3d3ee3 | 4 |
| 254 | 0x3d3ee4 | 0x3d3efb | 6 |
| 255 | 0x3d3efc | 0x3d3f03 | 2 |
| 256 | 0x3d3f04 | 0x3d3f1b | 6 |
| 257 | 0x3d3f1c | 0x3d3f23 | 2 |
| 258 | 0x3d3f24 | 0x3d3f43 | 8 |
| 259 | 0x3d3f44 | 0x3d3f57 | 5 |
| 260 | 0x3d3f58 | 0x3d3f5f | 2 |
| 261 | 0x3d3f60 | 0x3d3f6b | 3 |
| 262 | 0x3d3f6c | 0x3d3f73 | 2 |
| 263 | 0x3d3f74 | 0x3d3f87 | 5 |
| 264 | 0x3d3f88 | 0x3d3f93 | 3 |
| 265 | 0x3d3f94 | 0x3d3fa3 | 4 |
| 266 | 0x3d3fa4 | 0x3d3fab | 2 |
| 267 | 0x3d3fac | 0x3d3faf | 1 |
| 268 | 0x3d3fb0 | 0x3d3fcb | 7 |
| 269 | 0x3d3fcc | 0x3d3fcf | 1 |
| 270 | 0x3d3fd0 | 0x3d3ffb | 11 |
| 271 | 0x3d3ffc | 0x3d3fff | 1 |
| 272 | 0x3d4000 | 0x3d4017 | 6 |
| 273 | 0x3d4018 | 0x3d401b | 1 |
| 274 | 0x3d401c | 0x3d401f | 1 |
| 275 | 0x3d4020 | 0x3d4023 | 1 |
| 276 | 0x3d4024 | 0x3d4037 | 5 |
| 277 | 0x3d4038 | 0x3d404b | 5 |
| 278 | 0x3d404c | 0x3d405b | 4 |
| 279 | 0x3d405c | 0x3d4073 | 6 |
| 280 | 0x3d4074 | 0x3d4093 | 8 |
| 281 | 0x3d4094 | 0x3d40a7 | 5 |
| 282 | 0x3d40a8 | 0x3d40b3 | 3 |
| 283 | 0x3d40b4 | 0x3d40b7 | 1 |
| 284 | 0x3d40b8 | 0x3d40cf | 6 |
| 285 | 0x3d40d0 | 0x3d40d7 | 2 |
| 286 | 0x3d40d8 | 0x3d40ef | 6 |
| 287 | 0x3d40f0 | 0x3d40f7 | 2 |
| 288 | 0x3d40f8 | 0x3d410b | 5 |
| 289 | 0x3d410c | 0x3d411b | 4 |
| 290 | 0x3d411c | 0x3d4127 | 3 |
| 291 | 0x3d4128 | 0x3d412f | 2 |
| 292 | 0x3d4130 | 0x3d4133 | 1 |
| 293 | 0x3d4134 | 0x3d4147 | 5 |
| 294 | 0x3d4148 | 0x3d414b | 1 |
| 295 | 0x3d414c | 0x3d4157 | 3 |
| 296 | 0x3d4158 | 0x3d415f | 2 |
| 297 | 0x3d4160 | 0x3d4167 | 2 |
| 298 | 0x3d4168 | 0x3d416f | 2 |
| 299 | 0x3d4170 | 0x3d4183 | 5 |
| 300 | 0x3d4184 | 0x3d4187 | 1 |
| 301 | 0x3d4188 | 0x3d419f | 6 |
| 302 | 0x3d41a0 | 0x3d41a7 | 2 |
| 303 | 0x3d41a8 | 0x3d41cf | 10 |
| 304 | 0x3d41d0 | 0x3d41f7 | 10 |
| 305 | 0x3d41f8 | 0x3d420b | 5 |
| 306 | 0x3d420c | 0x3d4217 | 3 |
| 307 | 0x3d4218 | 0x3d4233 | 7 |
| 308 | 0x3d4234 | 0x3d4243 | 4 |
| 309 | 0x3d4244 | 0x3d4253 | 4 |
| 310 | 0x3d4254 | 0x3d425f | 3 |
| 311 | 0x3d4260 | 0x3d4293 | 13 |
| 312 | 0x3d4294 | 0x3d42ab | 6 |
| 313 | 0x3d42ac | 0x3d42b7 | 3 |
| 314 | 0x3d42b8 | 0x3d42d3 | 7 |
| 315 | 0x3d42d4 | 0x3d42f3 | 8 |
| 316 | 0x3d42f4 | 0x3d42ff | 3 |
| 317 | 0x3d4300 | 0x3d430f | 4 |
| 318 | 0x3d4310 | 0x3d431b | 3 |
| 319 | 0x3d431c | 0x3d432f | 5 |
| 320 | 0x3d4330 | 0x3d4337 | 2 |
| 321 | 0x3d4338 | 0x3d434f | 6 |
| 322 | 0x3d4350 | 0x3d4357 | 2 |
| 323 | 0x3d4358 | 0x3d4377 | 8 |
| 324 | 0x3d4378 | 0x3d437f | 2 |
| 325 | 0x3d4380 | 0x3d43a3 | 9 |
| 326 | 0x3d43a4 | 0x3d43ab | 2 |
| 327 | 0x3d43ac | 0x3d43b3 | 2 |
| 328 | 0x3d43b4 | 0x3d43cf | 7 |
| 329 | 0x3d43d0 | 0x3d43d7 | 2 |
| 330 | 0x3d43d8 | 0x3d43ef | 6 |
| 331 | 0x3d43f0 | 0x3d43fb | 3 |
| 332 | 0x3d43fc | 0x3d4403 | 2 |
| 333 | 0x3d4404 | 0x3d440b | 2 |
| 334 | 0x3d440c | 0x3d4417 | 3 |
| 335 | 0x3d4418 | 0x3d441b | 1 |
| 336 | 0x3d441c | 0x3d4437 | 7 |
| 337 | 0x3d4438 | 0x3d443f | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 2 |
| 2 | 4 |
| 4 | 6 |
| 6 | 7 |
| 7 | 8 |
| 0 | 9 |
| 6 | 10 |
| 10 | 11 |
| 11 | 12 |
| 10 | 13 |
| 13 | 14 |
| 14 | 15 |
| 13 | 16 |
| 16 | 17 |
| 17 | 18 |
| 17 | 19 |
| 19 | 20 |
| 16 | 21 |
| 21 | 22 |
| 15 | 23 |
| 23 | 24 |
| 24 | 25 |
| 24 | 26 |
| 23 | 27 |
| 27 | 28 |
| 28 | 29 |
| 29 | 30 |
| 30 | 31 |
| 27 | 32 |
| 32 | 33 |
| 33 | 34 |
| 34 | 35 |
| 35 | 36 |
| 35 | 37 |
| 34 | 38 |
| 33 | 39 |
| 32 | 40 |
| 32 | 41 |
| 41 | 42 |
| 45 | 46 |
| 46 | 47 |
| 46 | 48 |
| 48 | 49 |
| 49 | 50 |
| 50 | 51 |
| 51 | 52 |
| 52 | 53 |
| 51 | 54 |
| 50 | 55 |
| 49 | 56 |
| 49 | 57 |
| 57 | 58 |
| 58 | 59 |
| 57 | 60 |
| 60 | 61 |
| 61 | 62 |
| 60 | 63 |
| 63 | 64 |
| 63 | 65 |
| 63 | 66 |
| 66 | 67 |
| 67 | 68 |
| 68 | 69 |
| 69 | 70 |
| 63 | 71 |
| 71 | 72 |
| 72 | 73 |
| 71 | 74 |
| 74 | 75 |
| 74 | 76 |
| 76 | 77 |
| 76 | 78 |
| 78 | 79 |
| 78 | 80 |
| 80 | 81 |
| 74 | 82 |
| 84 | 85 |
| 85 | 86 |
| 86 | 87 |
| 87 | 88 |
| 86 | 90 |
| 90 | 91 |
| 91 | 92 |
| 92 | 93 |
| 92 | 94 |
| 85 | 95 |
| 95 | 96 |
| 96 | 97 |
| 95 | 98 |
| 98 | 99 |
| 99 | 100 |
| 98 | 101 |
| 101 | 102 |
| 102 | 103 |
| 101 | 104 |
| 103 | 105 |
| 101 | 106 |
| 106 | 107 |
| 107 | 108 |
| 108 | 109 |
| 109 | 110 |
| 108 | 111 |
| 95 | 112 |
| 112 | 113 |
| 113 | 114 |
| 112 | 115 |
| 115 | 116 |
| 116 | 117 |
| 117 | 118 |
| 118 | 119 |
| 118 | 120 |
| 120 | 121 |
| 121 | 122 |
| 120 | 123 |
| 117 | 124 |
| 115 | 125 |
| 128 | 129 |
| 128 | 130 |
| 129 | 131 |
| 131 | 132 |
| 131 | 133 |
| 128 | 134 |
| 134 | 135 |
| 128 | 136 |
| 136 | 137 |
| 136 | 138 |
| 136 | 139 |
| 139 | 140 |
| 140 | 141 |
| 141 | 142 |
| 142 | 143 |
| 143 | 144 |
| 141 | 145 |
| 145 | 146 |
| 146 | 147 |
| 147 | 148 |
| 148 | 149 |
| 147 | 150 |
| 150 | 151 |
| 150 | 152 |
| 152 | 153 |
| 146 | 154 |
| 154 | 155 |
| 155 | 156 |
| 156 | 157 |
| 155 | 158 |
| 158 | 159 |
| 158 | 160 |
| 160 | 161 |
| 158 | 162 |
| 146 | 163 |
| 163 | 164 |
| 164 | 165 |
| 165 | 166 |
| 166 | 167 |
| 164 | 168 |
| 168 | 169 |
| 169 | 170 |
| 170 | 171 |
| 171 | 172 |
| 169 | 173 |
| 173 | 174 |
| 174 | 175 |
| 169 | 176 |
| 169 | 177 |
| 145 | 178 |
| 178 | 179 |
| 178 | 180 |
| 180 | 181 |
| 180 | 182 |
| 139 | 183 |
| 183 | 184 |
| 128 | 185 |
| 95 | 186 |
| 186 | 187 |
| 187 | 188 |
| 186 | 189 |
| 189 | 190 |
| 190 | 191 |
| 190 | 192 |
| 190 | 193 |
| 193 | 194 |
| 189 | 195 |
| 195 | 196 |
| 195 | 197 |
| 195 | 198 |
| 198 | 199 |
| 189 | 200 |
| 189 | 201 |
| 189 | 202 |
| 202 | 203 |
| 203 | 204 |
| 203 | 205 |
| 189 | 206 |
| 189 | 207 |
| 207 | 208 |
| 189 | 209 |
| 209 | 210 |
| 210 | 211 |
| 211 | 212 |
| 212 | 213 |
| 213 | 214 |
| 214 | 215 |
| 213 | 216 |
| 211 | 217 |
| 209 | 218 |
| 218 | 219 |
| 219 | 220 |
| 220 | 221 |
| 221 | 222 |
| 222 | 223 |
| 223 | 224 |
| 220 | 225 |
| 225 | 226 |
| 226 | 227 |
| 225 | 228 |
| 228 | 229 |
| 229 | 230 |
| 230 | 231 |
| 231 | 232 |
| 232 | 233 |
| 230 | 234 |
| 233 | 235 |
| 235 | 236 |
| 236 | 237 |
| 235 | 238 |
| 230 | 239 |
| 239 | 240 |
| 240 | 241 |
| 241 | 242 |
| 242 | 243 |
| 240 | 244 |
| 244 | 245 |
| 245 | 246 |
| 246 | 247 |
| 245 | 248 |
| 228 | 249 |
| 249 | 250 |
| 249 | 251 |
| 251 | 252 |
| 251 | 253 |
| 209 | 254 |
| 254 | 255 |
| 254 | 256 |
| 256 | 257 |
| 257 | 258 |
| 257 | 259 |
| 259 | 260 |
| 259 | 261 |
| 261 | 262 |
| 209 | 263 |
| 189 | 264 |
| 261 | 265 |
| 265 | 266 |
| 265 | 267 |
| 265 | 268 |
| 268 | 269 |
| 95 | 270 |
| 270 | 271 |
| 270 | 272 |
| 270 | 273 |
| 270 | 274 |
| 270 | 275 |
| 275 | 276 |
| 276 | 277 |
| 277 | 278 |
| 277 | 279 |
| 275 | 280 |
| 280 | 281 |
| 281 | 282 |
| 282 | 283 |
| 280 | 284 |
| 284 | 285 |
| 67 | 288 |
| 288 | 289 |
| 289 | 290 |
| 290 | 291 |
| 295 | 297 |
| 297 | 299 |
| 299 | 301 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 95 | — | 5 | 0..4 | 270, 186, 112, 98, 96 | out_edges=5 |
| indirect_branch | 95 | 0x3d322c | None | unknown |  | branchind_only |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | fr | mpg123_handle * |
| parameter | first4bytes | ulong |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0x10000a56, 8) |
| call_arg | callee: (ram, 0x324150, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (ram, 0x31d8a0, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x31d8a0, 8) |
| call_arg | callee: (ram, 0x31d8a0, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x32b6a0, 8) |
| call_arg | callee: (ram, 0x31d8a0, 8) |
| call_arg | callee: (ram, 0x31d8a0, 8) |
| call_arg | callee: (ram, 0x32b6a0, 8) |
| call_arg | callee: (ram, 0x32b6a0, 8) |
| call_arg | callee: (ram, 0x32b6a0, 8) |
| call_arg | callee: (ram, 0x32b6a0, 8) |
| call_arg | callee: (ram, 0x324150, 8) |
| global_write | addr: (register, 0x4000, 8) |

## Call Graph

```mermaid
flowchart LR
    INT123_parse_new_id3["INT123_parse_new_id3"]
    INT123_read_frame_caller["INT123_read_frame"]
    INT123_read_frame_caller --> INT123_parse_new_id3
    None_callee[""]
    INT123_parse_new_id3 --->|"indirect"| None_callee
    malloc_callee["malloc"]
    INT123_parse_new_id3 -->|"call"| malloc_callee
    None_callee[""]
    INT123_parse_new_id3 --->|"indirect"| None_callee
    fprintf_callee["fprintf"]
    INT123_parse_new_id3 -->|"call"| fprintf_callee
    None_callee[""]
    INT123_parse_new_id3 --->|"indirect"| None_callee
    fprintf_callee["fprintf"]
    INT123_parse_new_id3 -->|"call"| fprintf_callee
    fprintf_callee["fprintf"]
    INT123_parse_new_id3 -->|"call"| fprintf_callee
    None_callee[""]
    INT123_parse_new_id3 --->|"indirect"| None_callee
    None_callee[""]
    INT123_parse_new_id3 --->|"indirect"| None_callee
    strncmp_callee["strncmp"]
    INT123_parse_new_id3 -->|"call"| strncmp_callee
    fprintf_callee["fprintf"]
    INT123_parse_new_id3 -->|"call"| fprintf_callee
    fprintf_callee["fprintf"]
    INT123_parse_new_id3 -->|"call"| fprintf_callee
    strncmp_callee["strncmp"]
    INT123_parse_new_id3 -->|"call"| strncmp_callee
    strncmp_callee["strncmp"]
    INT123_parse_new_id3 -->|"call"| strncmp_callee
    strncmp_callee["strncmp"]
    INT123_parse_new_id3 -->|"call"| strncmp_callee
    strncmp_callee["strncmp"]
    INT123_parse_new_id3 -->|"call"| strncmp_callee
    malloc_callee["malloc"]
    INT123_parse_new_id3 -->|"call"| malloc_callee
    fprintf_callee["fprintf"]
    INT123_parse_new_id3 -->|"call"| fprintf_callee
    fprintf_callee["fprintf"]
    INT123_parse_new_id3 -->|"call"| fprintf_callee
    fprintf_callee["fprintf"]
    INT123_parse_new_id3 -->|"call"| fprintf_callee
    realloc_callee["realloc"]
    INT123_parse_new_id3 -->|"call"| realloc_callee
    realloc_callee["realloc"]
    INT123_parse_new_id3 -->|"call"| realloc_callee
    strncasecmp_callee["strncasecmp"]
    INT123_parse_new_id3 -->|"call"| strncasecmp_callee
    strncasecmp_callee["strncasecmp"]
    INT123_parse_new_id3 -->|"call"| strncasecmp_callee
    strncasecmp_callee["strncasecmp"]
    INT123_parse_new_id3 -->|"call"| strncasecmp_callee
    realloc_callee["realloc"]
    INT123_parse_new_id3 -->|"call"| realloc_callee
    strlen_callee["strlen"]
    INT123_parse_new_id3 -->|"call"| strlen_callee
    realloc_callee["realloc"]
    INT123_parse_new_id3 -->|"call"| realloc_callee
    fprintf_callee["fprintf"]
    INT123_parse_new_id3 -->|"call"| fprintf_callee
    malloc_callee["malloc"]
    INT123_parse_new_id3 -->|"call"| malloc_callee
    store_id3_text_callee["store_id3_text"]
    INT123_parse_new_id3 -->|"call"| store_id3_text_callee
    fprintf_callee["fprintf"]
    INT123_parse_new_id3 -->|"call"| fprintf_callee
    fprintf_callee["fprintf"]
    INT123_parse_new_id3 -->|"call"| fprintf_callee
    malloc_callee["malloc"]
    INT123_parse_new_id3 -->|"call"| malloc_callee
    malloc_callee["malloc"]
    INT123_parse_new_id3 -->|"call"| malloc_callee
    store_id3_text_callee["store_id3_text"]
    INT123_parse_new_id3 -->|"call"| store_id3_text_callee
    store_id3_text_callee["store_id3_text"]
    INT123_parse_new_id3 -->|"call"| store_id3_text_callee
    strcasecmp_callee["strcasecmp"]
    INT123_parse_new_id3 -->|"call"| strcasecmp_callee
    strcasecmp_callee["strcasecmp"]
    INT123_parse_new_id3 -->|"call"| strcasecmp_callee
    strcasecmp_callee["strcasecmp"]
    INT123_parse_new_id3 -->|"call"| strcasecmp_callee
    strcasecmp_callee["strcasecmp"]
    INT123_parse_new_id3 -->|"call"| strcasecmp_callee
    strcasecmp_callee["strcasecmp"]
    INT123_parse_new_id3 -->|"call"| strcasecmp_callee
    strcasecmp_callee["strcasecmp"]
    INT123_parse_new_id3 -->|"call"| strcasecmp_callee
    strcasecmp_callee["strcasecmp"]
    INT123_parse_new_id3 -->|"call"| strcasecmp_callee
    free_callee["free"]
    INT123_parse_new_id3 -->|"call"| free_callee
    free_callee["free"]
    INT123_parse_new_id3 -->|"call"| free_callee
    realloc_callee["realloc"]
    INT123_parse_new_id3 -->|"call"| realloc_callee
    malloc_callee["malloc"]
    INT123_parse_new_id3 -->|"call"| malloc_callee
    store_id3_text_callee["store_id3_text"]
    INT123_parse_new_id3 -->|"call"| store_id3_text_callee
    INT123_id3_to_utf8_callee["INT123_id3_to_utf8"]
    INT123_parse_new_id3 -->|"call"| INT123_id3_to_utf8_callee
    store_id3_text_callee["store_id3_text"]
    INT123_parse_new_id3 -->|"call"| store_id3_text_callee
    strncasecmp_callee["strncasecmp"]
    INT123_parse_new_id3 -->|"call"| strncasecmp_callee
    strncasecmp_callee["strncasecmp"]
    INT123_parse_new_id3 -->|"call"| strncasecmp_callee
    strcasecmp_callee["strcasecmp"]
    INT123_parse_new_id3 -->|"call"| strcasecmp_callee
    strcasecmp_callee["strcasecmp"]
    INT123_parse_new_id3 -->|"call"| strcasecmp_callee
    INT123_id3_to_utf8_callee["INT123_id3_to_utf8"]
    INT123_parse_new_id3 -->|"call"| INT123_id3_to_utf8_callee
    fprintf_callee["fprintf"]
    INT123_parse_new_id3 -->|"call"| fprintf_callee
    atof_callee["atof"]
    INT123_parse_new_id3 -->|"call"| atof_callee
    free_callee["free"]
    INT123_parse_new_id3 -->|"call"| free_callee
    free_callee["free"]
    INT123_parse_new_id3 -->|"call"| free_callee
    free_callee["free"]
    INT123_parse_new_id3 -->|"call"| free_callee
    INT123_id3_to_utf8_callee["INT123_id3_to_utf8"]
    INT123_parse_new_id3 -->|"call"| INT123_id3_to_utf8_callee
    fprintf_callee["fprintf"]
    INT123_parse_new_id3 -->|"call"| fprintf_callee
    malloc_callee["malloc"]
    INT123_parse_new_id3 -->|"call"| malloc_callee
    strcasecmp_callee["strcasecmp"]
    INT123_parse_new_id3 -->|"call"| strcasecmp_callee
    strcasecmp_callee["strcasecmp"]
    INT123_parse_new_id3 -->|"call"| strcasecmp_callee
    fprintf_callee["fprintf"]
    INT123_parse_new_id3 -->|"call"| fprintf_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `INT123_read_frame` | `—` | `0x3df8b4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x3d2cc8` | Yes | No |  |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x3d2d64` | No | Yes | malloc |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x3d2d84` | Yes | No |  |
| `fprintf` | `<EXTERNAL>` | `0x31d8a0` | `0x3d2dd0` | No | Yes | fprintf |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x3d2df0` | Yes | No |  |
| `fprintf` | `<EXTERNAL>` | `0x31d8a0` | `0x3d2e28` | No | Yes | fprintf |
| `fprintf` | `<EXTERNAL>` | `0x31d8a0` | `0x3d2e78` | No | Yes | fprintf |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x3d2ea8` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x3d2ed0` | Yes | No |  |
| `strncmp` | `<EXTERNAL>` | `0x32b6a0` | `0x3d3028` | No | Yes | strncmp |
| `fprintf` | `<EXTERNAL>` | `0x31d8a0` | `0x3d3074` | No | Yes | fprintf |
| `fprintf` | `<EXTERNAL>` | `0x31d8a0` | `0x3d30d8` | No | Yes | fprintf |
| `strncmp` | `<EXTERNAL>` | `0x32b6a0` | `0x3d30f8` | No | Yes | strncmp |
| `strncmp` | `<EXTERNAL>` | `0x32b6a0` | `0x3d310c` | No | Yes | strncmp |
| `strncmp` | `<EXTERNAL>` | `0x32b6a0` | `0x3d3120` | No | Yes | strncmp |
| `strncmp` | `<EXTERNAL>` | `0x32b6a0` | `0x3d3134` | No | Yes | strncmp |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x3d31a8` | No | Yes | malloc |
| `fprintf` | `<EXTERNAL>` | `0x31d8a0` | `0x3d3268` | No | Yes | fprintf |
| `fprintf` | `<EXTERNAL>` | `0x31d8a0` | `0x3d328c` | No | Yes | fprintf |
| `fprintf` | `<EXTERNAL>` | `0x31d8a0` | `0x3d32e0` | No | Yes | fprintf |
| `realloc` | `<EXTERNAL>` | `0x31ef20` | `0x3d3320` | No | Yes | realloc |
| `realloc` | `<EXTERNAL>` | `0x31ef20` | `0x3d3460` | No | Yes | realloc |
| `strncasecmp` | `<EXTERNAL>` | `0x325660` | `0x3d3498` | No | Yes | strncasecmp |
| `strncasecmp` | `<EXTERNAL>` | `0x325660` | `0x3d34b0` | No | Yes | strncasecmp |
| `strncasecmp` | `<EXTERNAL>` | `0x325660` | `0x3d34c8` | No | Yes | strncasecmp |
| `realloc` | `<EXTERNAL>` | `0x31ef20` | `0x3d3514` | No | Yes | realloc |
| `strlen` | `<EXTERNAL>` | `0x322d40` | `0x3d3548` | No | Yes | strlen |
| `realloc` | `<EXTERNAL>` | `0x31ef20` | `0x3d35e0` | No | Yes | realloc |
| `fprintf` | `<EXTERNAL>` | `0x31d8a0` | `0x3d3604` | No | Yes | fprintf |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x3d3614` | No | Yes | malloc |
| `store_id3_text` | `—` | `0x3e9e78` | `0x3d3668` | No | No |  |
| `fprintf` | `<EXTERNAL>` | `0x31d8a0` | `0x3d36b0` | No | Yes | fprintf |
| `fprintf` | `<EXTERNAL>` | `0x31d8a0` | `0x3d36dc` | No | Yes | fprintf |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x3d36e8` | No | Yes | malloc |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x3d3704` | No | Yes | malloc |
| `store_id3_text` | `—` | `0x3e9e78` | `0x3d387c` | No | No |  |
| `store_id3_text` | `—` | `0x3e9e78` | `0x3d38c0` | No | No |  |
| `strcasecmp` | `<EXTERNAL>` | `0x3215b0` | `0x3d38fc` | No | Yes | strcasecmp |
| `strcasecmp` | `<EXTERNAL>` | `0x3215b0` | `0x3d3910` | No | Yes | strcasecmp |
| `strcasecmp` | `<EXTERNAL>` | `0x3215b0` | `0x3d3924` | No | Yes | strcasecmp |
| `strcasecmp` | `<EXTERNAL>` | `0x3215b0` | `0x3d3938` | No | Yes | strcasecmp |
| `strcasecmp` | `<EXTERNAL>` | `0x3215b0` | `0x3d394c` | No | Yes | strcasecmp |
| `strcasecmp` | `<EXTERNAL>` | `0x3215b0` | `0x3d3960` | No | Yes | strcasecmp |
| `strcasecmp` | `<EXTERNAL>` | `0x3215b0` | `0x3d3974` | No | Yes | strcasecmp |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x3d39c0` | No | Yes | free |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x3d39e0` | No | Yes | free |
| `realloc` | `<EXTERNAL>` | `0x31ef20` | `0x3d3a10` | No | Yes | realloc |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x3d3a1c` | No | Yes | malloc |
| `store_id3_text` | `—` | `0x3e9e78` | `0x3d3ac8` | No | No |  |
| `INT123_id3_to_utf8` | `—` | `0x3d2b14` | `0x3d3af4` | No | No |  |
| `store_id3_text` | `—` | `0x3e9e78` | `0x3d3b48` | No | No |  |
| `strncasecmp` | `<EXTERNAL>` | `0x325660` | `0x3d3b68` | No | Yes | strncasecmp |
| `strncasecmp` | `<EXTERNAL>` | `0x325660` | `0x3d3b80` | No | Yes | strncasecmp |
| `strcasecmp` | `<EXTERNAL>` | `0x3215b0` | `0x3d3bac` | No | Yes | strcasecmp |
| `strcasecmp` | `<EXTERNAL>` | `0x3215b0` | `0x3d3bc0` | No | Yes | strcasecmp |
| `INT123_id3_to_utf8` | `—` | `0x3d2b14` | `0x3d3c3c` | No | No |  |
| `fprintf` | `<EXTERNAL>` | `0x31d8a0` | `0x3d3c64` | No | Yes | fprintf |
| `atof` | `<EXTERNAL>` | `0x324c70` | `0x3d3c74` | No | Yes | atof |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x3d3cb8` | No | Yes | free |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x3d3cd0` | No | Yes | free |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x3d3ce0` | No | Yes | free |
| `INT123_id3_to_utf8` | `—` | `0x3d2b14` | `0x3d3d2c` | No | No |  |
| `fprintf` | `<EXTERNAL>` | `0x31d8a0` | `0x3d3d54` | No | Yes | fprintf |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x3d3d70` | No | Yes | malloc |
| `strcasecmp` | `<EXTERNAL>` | `0x3215b0` | `0x3d3dc8` | No | Yes | strcasecmp |
| `strcasecmp` | `<EXTERNAL>` | `0x3215b0` | `0x3d3ddc` | No | Yes | strcasecmp |
| `fprintf` | `<EXTERNAL>` | `0x31d8a0` | `0x3d3e0c` | No | Yes | fprintf |
| `fprintf` | `<EXTERNAL>` | `0x31d8a0` | `0x3d3e4c` | No | Yes | fprintf |
| `fprintf` | `<EXTERNAL>` | `0x31d8a0` | `0x3d3e7c` | No | Yes | fprintf |
| `fprintf` | `<EXTERNAL>` | `0x31d8a0` | `0x3d3ec8` | No | Yes | fprintf |
| `fprintf` | `<EXTERNAL>` | `0x31d8a0` | `0x3d3efc` | No | Yes | fprintf |
| `fprintf` | `<EXTERNAL>` | `0x31d8a0` | `0x3d3f1c` | No | Yes | fprintf |
| `fprintf` | `<EXTERNAL>` | `0x31d8a0` | `0x3d3f60` | No | Yes | fprintf |
| `fprintf` | `<EXTERNAL>` | `0x31d8a0` | `0x3d3f8c` | No | Yes | fprintf |
| `INT123_id3_to_utf8` | `—` | `0x3d2b14` | `0x3d3ff0` | No | No |  |
| `fprintf` | `<EXTERNAL>` | `0x31d8a0` | `0x3d4018` | No | Yes | fprintf |
| `atof` | `<EXTERNAL>` | `0x324c70` | `0x3d4028` | No | Yes | atof |
| `fprintf` | `<EXTERNAL>` | `0x31d8a0` | `0x3d4094` | No | Yes | fprintf |
| `fprintf` | `<EXTERNAL>` | `0x31d8a0` | `0x3d40a8` | No | Yes | fprintf |
| `fprintf` | `<EXTERNAL>` | `0x31d8a0` | `0x3d40d0` | No | Yes | fprintf |
| `fprintf` | `<EXTERNAL>` | `0x31d8a0` | `0x3d40f0` | No | Yes | fprintf |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x3d4130` | No | Yes | free |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x3d4148` | No | Yes | free |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x3d416c` | No | Yes | free |
| `fprintf` | `<EXTERNAL>` | `0x31d8a0` | `0x3d41a0` | No | Yes | fprintf |
| `fwrite` | `<EXTERNAL>` | `0x32b650` | `0x3d41c4` | No | Yes | fwrite |
| `fwrite` | `<EXTERNAL>` | `0x32b650` | `0x3d41ec` | No | Yes | fwrite |
| `fprintf` | `<EXTERNAL>` | `0x31d8a0` | `0x3d4210` | No | Yes | fprintf |
| `strncpy` | `<EXTERNAL>` | `0x32f890` | `0x3d4274` | No | Yes | strncpy |
| `fprintf` | `<EXTERNAL>` | `0x31d8a0` | `0x3d4350` | No | Yes | fprintf |
| `fprintf` | `<EXTERNAL>` | `0x31d8a0` | `0x3d4378` | No | Yes | fprintf |
| `fwrite` | `<EXTERNAL>` | `0x32b650` | `0x3d439c` | No | Yes | fwrite |
| `fprintf` | `<EXTERNAL>` | `0x31d8a0` | `0x3d43d0` | No | Yes | fprintf |
| `fprintf` | `<EXTERNAL>` | `0x31d8a0` | `0x3d43f0` | No | Yes | fprintf |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x3d4410` | No | Yes | free |
| `fprintf` | `<EXTERNAL>` | `0x31d8a0` | `0x3d4438` | No | Yes | fprintf |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86baa8` | — | — | INDIRECTION | No | Yes |
| `0x89b410` | — | — | DATA | No | Yes |
| `0x3e034c` | INT123_read_frame | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3e0470` | INT123_read_frame | — | UNCONDITIONAL_CALL | Yes | Yes |
