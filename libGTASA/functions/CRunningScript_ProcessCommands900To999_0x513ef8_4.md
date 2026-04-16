_Part 4 of 4_ | [Previous part](CRunningScript_ProcessCommands900To999_0x513ef8_3.md)

---

| 239 | 0x513fac | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x161b, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x161b, 4) | inferred |
| 240 | 0x513fac | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x161b, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x161b, 4) | inferred |
| 241 | 0x513fac | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x161b, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x161b, 4) | inferred |
| 242 | 0x513fac | (ram, 0xcdc721, 1) = indirect((ram, 0xcdc721, 1), (const, 0x161b, 4)) | (ram, 0xcdc721, 1) | (ram, 0xcdc721, 1), (const, 0x161b, 4) | inferred |
| 243 | 0x513fac | (ram, 0xcdcaef, 1) = indirect((ram, 0xcdcaef, 1), (const, 0x161b, 4)) | (ram, 0xcdcaef, 1) | (ram, 0xcdcaef, 1), (const, 0x161b, 4) | inferred |
| 244 | 0x513fac | (ram, 0xd1fa10, 2) = indirect((ram, 0xd1fa10, 2), (const, 0x161b, 4)) | (ram, 0xd1fa10, 2) | (ram, 0xd1fa10, 2), (const, 0x161b, 4) | inferred |
| 245 | 0x513fac | (ram, 0xe2d614, 4) = indirect((ram, 0xe2d614, 4), (const, 0x161b, 4)) | (ram, 0xe2d614, 4) | (ram, 0xe2d614, 4), (const, 0x161b, 4) | inferred |
| 246 | 0x513fac | (ram, 0xe2d618, 4) = indirect((ram, 0xe2d618, 4), (const, 0x161b, 4)) | (ram, 0xe2d618, 4) | (ram, 0xe2d618, 4), (const, 0x161b, 4) | inferred |
| 247 | 0x513fbc | (register, 0x4098, 8) = ptrsub((const, 0x0, 8), (const, 0xaff3c0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8), (const, 0xaff3c0, 8) | inferred |
| 248 | 0x513fc8 | (ram, 0xb001ac, 4) = subpiece((ram, 0xb001ac, 8), (const, 0x0, 8)) | (ram, 0xb001ac, 4) | (ram, 0xb001ac, 8), (const, 0x0, 8) | inferred |
| 249 | 0x513fd0 | (register, 0x108, 1) = int_notequal((ram, 0xaff3c0, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (ram, 0xaff3c0, 1), (const, 0x0, 1) | inferred |
| 250 | 0x513fd8 | (ram, 0x31afd0, 8)((register, 0x4000, 8), (ram, 0xb001ac, 4), (register, 0x4010, 2), (register, 0x4000, 8), (register, 0x108, 1)) |  | (ram, 0x31afd0, 8), (register, 0x4000, 8), (ram, 0xb001ac, 4), (reg... | inferred |
| 251 | 0x513fd8 | (register, 0x4010, 2) = subpiece((ram, 0xb001ac, 8), (const, 0x4, 4)) | (register, 0x4010, 2) | (ram, 0xb001ac, 8), (const, 0x4, 4) | inferred |
| 252 | 0x513fd8 | (ram, 0xb00274, 1) = indirect((ram, 0xb00274, 1), (const, 0x163c, 4)) | (ram, 0xb00274, 1) | (ram, 0xb00274, 1), (const, 0x163c, 4) | inferred |
| 253 | 0x513fd8 | (ram, 0xb00275, 1) = indirect((ram, 0xb00275, 1), (const, 0x163c, 4)) | (ram, 0xb00275, 1) | (ram, 0xb00275, 1), (const, 0x163c, 4) | inferred |
| 254 | 0x513fd8 | (ram, 0xb00276, 1) = indirect((ram, 0xb00276, 1), (const, 0x163c, 4)) | (ram, 0xb00276, 1) | (ram, 0xb00276, 1), (const, 0x163c, 4) | inferred |
| 255 | 0x513fd8 | (stack, 0xfffffffffffffeb8, 4) = indirect((stack, 0xfffffffffffffeb8, 4), (const, 0x163c, 4)) | (stack, 0xfffffffffffffeb8, 4) | (stack, 0xfffffffffffffeb8, 4), (const, 0x163c, 4) | inferred |
| 256 | 0x513fd8 | (stack, 0xfffffffffffffebc, 4) = indirect((stack, 0xfffffffffffffebc, 4), (const, 0x163c, 4)) | (stack, 0xfffffffffffffebc, 4) | (stack, 0xfffffffffffffebc, 4), (const, 0x163c, 4) | inferred |
| 257 | 0x513fd8 | (stack, 0xfffffffffffffec0, 4) = indirect((stack, 0xfffffffffffffec0, 4), (const, 0x163c, 4)) | (stack, 0xfffffffffffffec0, 4) | (stack, 0xfffffffffffffec0, 4), (const, 0x163c, 4) | inferred |
| 258 | 0x513fd8 | (stack, 0xfffffffffffffec4, 4) = indirect((stack, 0xfffffffffffffec4, 4), (const, 0x163c, 4)) | (stack, 0xfffffffffffffec4, 4) | (stack, 0xfffffffffffffec4, 4), (const, 0x163c, 4) | inferred |
| 259 | 0x513fd8 | (stack, 0xfffffffffffffec8, 8) = indirect((stack, 0xfffffffffffffec8, 8), (const, 0x163c, 4)) | (stack, 0xfffffffffffffec8, 8) | (stack, 0xfffffffffffffec8, 8), (const, 0x163c, 4) | inferred |
| 260 | 0x513fd8 | (stack, 0xfffffffffffffed0, 4) = indirect((stack, 0xfffffffffffffed0, 4), (const, 0x163c, 4)) | (stack, 0xfffffffffffffed0, 4) | (stack, 0xfffffffffffffed0, 4), (const, 0x163c, 4) | inferred |
| 261 | 0x513fd8 | (stack, 0xfffffffffffffed8, 8) = indirect((stack, 0xfffffffffffffed8, 8), (const, 0x163c, 4)) | (stack, 0xfffffffffffffed8, 8) | (stack, 0xfffffffffffffed8, 8), (const, 0x163c, 4) | inferred |
| 262 | 0x513fd8 | (stack, 0xfffffffffffffee0, 4) = indirect((stack, 0xfffffffffffffee0, 4), (const, 0x163c, 4)) | (stack, 0xfffffffffffffee0, 4) | (stack, 0xfffffffffffffee0, 4), (const, 0x163c, 4) | inferred |
| 263 | 0x513fd8 | (stack, 0xfffffffffffffee4, 1) = indirect((stack, 0xfffffffffffffee4, 1), (const, 0x163c, 4)) | (stack, 0xfffffffffffffee4, 1) | (stack, 0xfffffffffffffee4, 1), (const, 0x163c, 4) | inferred |
| 264 | 0x513fd8 | (stack, 0xfffffffffffffee5, 1) = indirect((stack, 0xfffffffffffffee5, 1), (const, 0x163c, 4)) | (stack, 0xfffffffffffffee5, 1) | (stack, 0xfffffffffffffee5, 1), (const, 0x163c, 4) | inferred |
| 265 | 0x513fd8 | (stack, 0xfffffffffffffee6, 1) = indirect((stack, 0xfffffffffffffee6, 1), (const, 0x163c, 4)) | (stack, 0xfffffffffffffee6, 1) | (stack, 0xfffffffffffffee6, 1), (const, 0x163c, 4) | inferred |
| 266 | 0x513fd8 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x163c, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x163c, 4) | inferred |
| 267 | 0x513fd8 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x163c, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x163c, 4) | inferred |
| 268 | 0x513fd8 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x163c, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x163c, 4) | inferred |
| 269 | 0x513fd8 | (ram, 0x98c45c, 4) = indirect((ram, 0x98c45c, 4), (const, 0x163c, 4)) | (ram, 0x98c45c, 4) | (ram, 0x98c45c, 4), (const, 0x163c, 4) | inferred |
| 270 | 0x513fd8 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x163c, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x163c, 4) | inferred |
| 271 | 0x513fd8 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x163c, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x163c, 4) | inferred |
| 272 | 0x513fd8 | (ram, 0x9d2520, 8) = indirect((ram, 0x9d2520, 8), (const, 0x163c, 4)) | (ram, 0x9d2520, 8) | (ram, 0x9d2520, 8), (const, 0x163c, 4) | inferred |
| 273 | 0x513fd8 | (ram, 0x9f2180, 1) = indirect((ram, 0x9f2180, 1), (const, 0x163c, 4)) | (ram, 0x9f2180, 1) | (ram, 0x9f2180, 1), (const, 0x163c, 4) | inferred |
| 274 | 0x513fd8 | (ram, 0xa76820, 4) = indirect((ram, 0xa76820, 4), (const, 0x163c, 4)) | (ram, 0xa76820, 4) | (ram, 0xa76820, 4), (const, 0x163c, 4) | inferred |
| 275 | 0x513fd8 | (ram, 0xaa2028, 8) = indirect((ram, 0xaa2028, 8), (const, 0x163c, 4)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (const, 0x163c, 4) | inferred |
| 276 | 0x513fd8 | (ram, 0xafca3c, 2) = indirect((ram, 0xafca3c, 2), (const, 0x163c, 4)) | (ram, 0xafca3c, 2) | (ram, 0xafca3c, 2), (const, 0x163c, 4) | inferred |
| 277 | 0x513fd8 | (ram, 0xafe844, 2) = indirect((ram, 0xafe844, 2), (const, 0x163c, 4)) | (ram, 0xafe844, 2) | (ram, 0xafe844, 2), (const, 0x163c, 4) | inferred |
| 278 | 0x513fd8 | (ram, 0xaff3a0, 1) = indirect((ram, 0xaff3a0, 1), (const, 0x163c, 4)) | (ram, 0xaff3a0, 1) | (ram, 0xaff3a0, 1), (const, 0x163c, 4) | inferred |
| 279 | 0x513fd8 | (ram, 0xaff3a1, 1) = indirect((ram, 0xaff3a1, 1), (const, 0x163c, 4)) | (ram, 0xaff3a1, 1) | (ram, 0xaff3a1, 1), (const, 0x163c, 4) | inferred |
| 280 | 0x513fd8 | (ram, 0xaff3c0, 1) = indirect((ram, 0xaff3c0, 1), (const, 0x163c, 4)) | (ram, 0xaff3c0, 1) | (ram, 0xaff3c0, 1), (const, 0x163c, 4) | inferred |
| 281 | 0x513fd8 | (ram, 0xb001ac, 8) = indirect((ram, 0xb001ac, 8), (const, 0x163c, 4)) | (ram, 0xb001ac, 8) | (ram, 0xb001ac, 8), (const, 0x163c, 4) | inferred |
| 282 | 0x513fd8 | (ram, 0xb001b4, 4) = indirect((ram, 0xb001b4, 4), (const, 0x163c, 4)) | (ram, 0xb001b4, 4) | (ram, 0xb001b4, 4), (const, 0x163c, 4) | inferred |
| 283 | 0x513fd8 | (ram, 0xb001b8, 4) = indirect((ram, 0xb001b8, 4), (const, 0x163c, 4)) | (ram, 0xb001b8, 4) | (ram, 0xb001b8, 4), (const, 0x163c, 4) | inferred |
| 284 | 0x513fd8 | (ram, 0xb001bc, 4) = indirect((ram, 0xb001bc, 4), (const, 0x163c, 4)) | (ram, 0xb001bc, 4) | (ram, 0xb001bc, 4), (const, 0x163c, 4) | inferred |
| 285 | 0x513fd8 | (ram, 0xb001c0, 4) = indirect((ram, 0xb001c0, 4), (const, 0x163c, 4)) | (ram, 0xb001c0, 4) | (ram, 0xb001c0, 4), (const, 0x163c, 4) | inferred |
| 286 | 0x513fd8 | (ram, 0xb001c4, 4) = indirect((ram, 0xb001c4, 4), (const, 0x163c, 4)) | (ram, 0xb001c4, 4) | (ram, 0xb001c4, 4), (const, 0x163c, 4) | inferred |
| 287 | 0x513fd8 | (ram, 0xb001c8, 4) = indirect((ram, 0xb001c8, 4), (const, 0x163c, 4)) | (ram, 0xb001c8, 4) | (ram, 0xb001c8, 4), (const, 0x163c, 4) | inferred |
| 288 | 0x513fd8 | (ram, 0xb001cc, 4) = indirect((ram, 0xb001cc, 4), (const, 0x163c, 4)) | (ram, 0xb001cc, 4) | (ram, 0xb001cc, 4), (const, 0x163c, 4) | inferred |
| 289 | 0x513fd8 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x163c, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x163c, 4) | inferred |
| 290 | 0x513fd8 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x163c, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x163c, 4) | inferred |
| 291 | 0x513fd8 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x163c, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x163c, 4) | inferred |
| 292 | 0x513fd8 | (ram, 0xcdc721, 1) = indirect((ram, 0xcdc721, 1), (const, 0x163c, 4)) | (ram, 0xcdc721, 1) | (ram, 0xcdc721, 1), (const, 0x163c, 4) | inferred |
| 293 | 0x513fd8 | (ram, 0xcdcaef, 1) = indirect((ram, 0xcdcaef, 1), (const, 0x163c, 4)) | (ram, 0xcdcaef, 1) | (ram, 0xcdcaef, 1), (const, 0x163c, 4) | inferred |
| 294 | 0x513fd8 | (ram, 0xd1fa10, 2) = indirect((ram, 0xd1fa10, 2), (const, 0x163c, 4)) | (ram, 0xd1fa10, 2) | (ram, 0xd1fa10, 2), (const, 0x163c, 4) | inferred |
| 295 | 0x513fd8 | (ram, 0xe2d614, 4) = indirect((ram, 0xe2d614, 4), (const, 0x163c, 4)) | (ram, 0xe2d614, 4) | (ram, 0xe2d614, 4), (const, 0x163c, 4) | inferred |
| 296 | 0x513fd8 | (ram, 0xe2d618, 4) = indirect((ram, 0xe2d618, 4), (const, 0x163c, 4)) | (ram, 0xe2d618, 4) | (ram, 0xe2d618, 4), (const, 0x163c, 4) | inferred |
| 297 | 0x513fdc | (register, 0x4040, 1) = copy((const, 0x1, 1)) | (register, 0x4040, 1) | (const, 0x1, 1) | inferred |
| 298 | 0x513fe0 | branch((ram, 0x5148f0, 1)) |  | (ram, 0x5148f0, 1) | inferred |
| 299 | 0x513fe4 | (register, 0x4000, 1) = copy((const, 0xff, 1)) | (register, 0x4000, 1) | (const, 0xff, 1) | inferred |
| 300 | 0x513fe8 | branch((ram, 0x515da0, 1)) |  | (ram, 0x515da0, 1) | inferred |
| 301 | 0x513ff4 | (ram, 0x324340, 8)((register, 0x4000, 8), (const, 0x6, 2)) |  | (ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x6, 2) | inferred |
| 302 | 0x513ff4 | (ram, 0xb00274, 1) = indirect((ram, 0xb00274, 1), (const, 0x154e, 4)) | (ram, 0xb00274, 1) | (ram, 0xb00274, 1), (const, 0x154e, 4) | inferred |
| 303 | 0x513ff4 | (ram, 0xb00275, 1) = indirect((ram, 0xb00275, 1), (const, 0x154e, 4)) | (ram, 0xb00275, 1) | (ram, 0xb00275, 1), (const, 0x154e, 4) | inferred |
| 304 | 0x513ff4 | (ram, 0xb00276, 1) = indirect((ram, 0xb00276, 1), (const, 0x154e, 4)) | (ram, 0xb00276, 1) | (ram, 0xb00276, 1), (const, 0x154e, 4) | inferred |
| 305 | 0x513ff4 | (stack, 0xfffffffffffffeb4, 2) = indirect((stack, 0xfffffffffffffeb4, 2), (const, 0x154e, 4)) | (stack, 0xfffffffffffffeb4, 2) | (stack, 0xfffffffffffffeb4, 2), (const, 0x154e, 4) | inferred |
| 306 | 0x513ff4 | (stack, 0xfffffffffffffec8, 8) = indirect((stack, 0xfffffffffffffec8, 8), (const, 0x154e, 4)) | (stack, 0xfffffffffffffec8, 8) | (stack, 0xfffffffffffffec8, 8), (const, 0x154e, 4) | inferred |
| 307 | 0x513ff4 | (stack, 0xfffffffffffffed0, 4) = indirect((stack, 0xfffffffffffffed0, 4), (const, 0x154e, 4)) | (stack, 0xfffffffffffffed0, 4) | (stack, 0xfffffffffffffed0, 4), (const, 0x154e, 4) | inferred |
| 308 | 0x513ff4 | (stack, 0xfffffffffffffee4, 1) = indirect((stack, 0xfffffffffffffee4, 1), (const, 0x154e, 4)) | (stack, 0xfffffffffffffee4, 1) | (stack, 0xfffffffffffffee4, 1), (const, 0x154e, 4) | inferred |
| 309 | 0x513ff4 | (stack, 0xfffffffffffffee5, 1) = indirect((stack, 0xfffffffffffffee5, 1), (const, 0x154e, 4)) | (stack, 0xfffffffffffffee5, 1) | (stack, 0xfffffffffffffee5, 1), (const, 0x154e, 4) | inferred |
| 310 | 0x513ff4 | (stack, 0xfffffffffffffee6, 1) = indirect((stack, 0xfffffffffffffee6, 1), (const, 0x154e, 4)) | (stack, 0xfffffffffffffee6, 1) | (stack, 0xfffffffffffffee6, 1), (const, 0x154e, 4) | inferred |
| 311 | 0x513ff4 | (ram, 0x98c45c, 4) = indirect((ram, 0x98c45c, 4), (const, 0x154e, 4)) | (ram, 0x98c45c, 4) | (ram, 0x98c45c, 4), (const, 0x154e, 4) | inferred |
| 312 | 0x513ff4 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x154e, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x154e, 4) | inferred |
| 313 | 0x513ff4 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x154e, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x154e, 4) | inferred |
| 314 | 0x513ff4 | (ram, 0x9d2520, 8) = indirect((ram, 0x9d2520, 8), (const, 0x154e, 4)) | (ram, 0x9d2520, 8) | (ram, 0x9d2520, 8), (const, 0x154e, 4) | inferred |
| 315 | 0x513ff4 | (ram, 0x9f2180, 1) = indirect((ram, 0x9f2180, 1), (const, 0x154e, 4)) | (ram, 0x9f2180, 1) | (ram, 0x9f2180, 1), (const, 0x154e, 4) | inferred |
| 316 | 0x513ff4 | (ram, 0xa76820, 4) = indirect((ram, 0xa76820, 4), (const, 0x154e, 4)) | (ram, 0xa76820, 4) | (ram, 0xa76820, 4), (const, 0x154e, 4) | inferred |
| 317 | 0x513ff4 | (ram, 0xaa2028, 8) = indirect((ram, 0xaa2028, 8), (const, 0x154e, 4)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (const, 0x154e, 4) | inferred |
| 318 | 0x513ff4 | (ram, 0xafca3c, 2) = indirect((ram, 0xafca3c, 2), (const, 0x154e, 4)) | (ram, 0xafca3c, 2) | (ram, 0xafca3c, 2), (const, 0x154e, 4) | inferred |
| 319 | 0x513ff4 | (ram, 0xafe844, 2) = indirect((ram, 0xafe844, 2), (const, 0x154e, 4)) | (ram, 0xafe844, 2) | (ram, 0xafe844, 2), (const, 0x154e, 4) | inferred |
| 320 | 0x513ff4 | (ram, 0xaff3a0, 1) = indirect((ram, 0xaff3a0, 1), (const, 0x154e, 4)) | (ram, 0xaff3a0, 1) | (ram, 0xaff3a0, 1), (const, 0x154e, 4) | inferred |
| 321 | 0x513ff4 | (ram, 0xaff3a1, 1) = indirect((ram, 0xaff3a1, 1), (const, 0x154e, 4)) | (ram, 0xaff3a1, 1) | (ram, 0xaff3a1, 1), (const, 0x154e, 4) | inferred |
| 322 | 0x513ff4 | (ram, 0xaff3c0, 1) = indirect((ram, 0xaff3c0, 1), (const, 0x154e, 4)) | (ram, 0xaff3c0, 1) | (ram, 0xaff3c0, 1), (const, 0x154e, 4) | inferred |
| 323 | 0x513ff4 | (ram, 0xb001ac, 8) = indirect((ram, 0xb001ac, 8), (const, 0x154e, 4)) | (ram, 0xb001ac, 8) | (ram, 0xb001ac, 8), (const, 0x154e, 4) | inferred |
| 324 | 0x513ff4 | (ram, 0xb001b4, 4) = indirect((ram, 0xb001b4, 4), (const, 0x154e, 4)) | (ram, 0xb001b4, 4) | (ram, 0xb001b4, 4), (const, 0x154e, 4) | inferred |
| 325 | 0x513ff4 | (ram, 0xb001b8, 4) = indirect((ram, 0xb001b8, 4), (const, 0x154e, 4)) | (ram, 0xb001b8, 4) | (ram, 0xb001b8, 4), (const, 0x154e, 4) | inferred |
| 326 | 0x513ff4 | (ram, 0xb001bc, 4) = indirect((ram, 0xb001bc, 4), (const, 0x154e, 4)) | (ram, 0xb001bc, 4) | (ram, 0xb001bc, 4), (const, 0x154e, 4) | inferred |
| 327 | 0x513ff4 | (ram, 0xb001c0, 4) = indirect((ram, 0xb001c0, 4), (const, 0x154e, 4)) | (ram, 0xb001c0, 4) | (ram, 0xb001c0, 4), (const, 0x154e, 4) | inferred |
| 328 | 0x513ff4 | (ram, 0xb001c4, 4) = indirect((ram, 0xb001c4, 4), (const, 0x154e, 4)) | (ram, 0xb001c4, 4) | (ram, 0xb001c4, 4), (const, 0x154e, 4) | inferred |
| 329 | 0x513ff4 | (ram, 0xb001c8, 4) = indirect((ram, 0xb001c8, 4), (const, 0x154e, 4)) | (ram, 0xb001c8, 4) | (ram, 0xb001c8, 4), (const, 0x154e, 4) | inferred |
| 330 | 0x513ff4 | (ram, 0xb001cc, 4) = indirect((ram, 0xb001cc, 4), (const, 0x154e, 4)) | (ram, 0xb001cc, 4) | (ram, 0xb001cc, 4), (const, 0x154e, 4) | inferred |
| 331 | 0x513ff4 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x154e, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x154e, 4) | inferred |
| 332 | 0x513ff4 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x154e, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x154e, 4) | inferred |
| 333 | 0x513ff4 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x154e, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x154e, 4) | inferred |
| 334 | 0x513ff4 | (ram, 0xcdc721, 1) = indirect((ram, 0xcdc721, 1), (const, 0x154e, 4)) | (ram, 0xcdc721, 1) | (ram, 0xcdc721, 1), (const, 0x154e, 4) | inferred |
| 335 | 0x513ff4 | (ram, 0xcdcaef, 1) = indirect((ram, 0xcdcaef, 1), (const, 0x154e, 4)) | (ram, 0xcdcaef, 1) | (ram, 0xcdcaef, 1), (const, 0x154e, 4) | inferred |
| 336 | 0x513ff4 | (ram, 0xd1fa10, 2) = indirect((ram, 0xd1fa10, 2), (const, 0x154e, 4)) | (ram, 0xd1fa10, 2) | (ram, 0xd1fa10, 2), (const, 0x154e, 4) | inferred |
| 337 | 0x513ff4 | (ram, 0xe2d614, 4) = indirect((ram, 0xe2d614, 4), (const, 0x154e, 4)) | (ram, 0xe2d614, 4) | (ram, 0xe2d614, 4), (const, 0x154e, 4) | inferred |
| 338 | 0x513ff4 | (ram, 0xe2d618, 4) = indirect((ram, 0xe2d618, 4), (const, 0x154e, 4)) | (ram, 0xe2d618, 4) | (ram, 0xe2d618, 4), (const, 0x154e, 4) | inferred |
| 339 | 0x514000 | (unique, 0x10002cff, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffed8, 8)) | (unique, 0x10002cff, 8) | (register, 0x8, 8), (const, 0xfffffffffffffed8, 8) | inferred |
| 340 | 0x514000 | (unique, 0x23700, 8) = cast((unique, 0x10002cff, 8)) | (unique, 0x23700, 8) | (unique, 0x10002cff, 8) | inferred |
| 341 | 0x514004 | (register, 0x4008, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (register, 0x4008, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 342 | 0x514008 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffeb4, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffeb4, 8) | inferred |
| 343 | 0x51400c | (unique, 0x47c00, 4) = copy((unique, 0x10002d07, 4)) | (unique, 0x47c00, 4) | (unique, 0x10002d07, 4) | inferred |
| 344 | 0x51400c | (unique, 0x48000, 4) = copy((unique, 0x10002d0b, 4)) | (unique, 0x48000, 4) | (unique, 0x10002d0b, 4) | inferred |
| 345 | 0x51400c | (ram, 0xb001ac, 4) = subpiece((ram, 0xb001ac, 8), (const, 0x0, 8)) | (ram, 0xb001ac, 4) | (ram, 0xb001ac, 8), (const, 0x0, 8) | inferred |
| 346 | 0x51400c | (ram, 0xb001b0, 4) = subpiece((ram, 0xb001ac, 8), (const, 0x4, 8)) | (ram, 0xb001b0, 4) | (ram, 0xb001ac, 8), (const, 0x4, 8) | inferred |
| 347 | 0x51400c | (unique, 0x10002d07, 4) = cast((ram, 0xb001ac, 4)) | (unique, 0x10002d07, 4) | (ram, 0xb001ac, 4) | inferred |
| 348 | 0x51400c | (unique, 0x10002d0b, 4) = cast((ram, 0xb001b0, 4)) | (unique, 0x10002d0b, 4) | (ram, 0xb001b0, 4) | inferred |
| 349 | 0x514010 | (unique, 0x48f00, 4) = copy((unique, 0x10002d0f, 4)) | (unique, 0x48f00, 4) | (unique, 0x10002d0f, 4) | inferred |
| 350 | 0x514010 | (unique, 0x10002d0f, 4) = cast((ram, 0xb001b8, 4)) | (unique, 0x10002d0f, 4) | (ram, 0xb001b8, 4) | inferred |
| 351 | 0x514018 | (register, 0x5020, 4) = copy((unique, 0x10002d13, 4)) | (register, 0x5020, 4) | (unique, 0x10002d13, 4) | inferred |
| 352 | 0x514018 | (unique, 0x10002d13, 4) = cast((ram, 0xb001bc, 4)) | (unique, 0x10002d13, 4) | (ram, 0xb001bc, 4) | inferred |
| 353 | 0x514024 | (register, 0x50a0, 4) = float_sub((unique, 0x10002d17, 4), (unique, 0x10002d1b, 4)) | (register, 0x50a0, 4) | (unique, 0x10002d17, 4), (unique, 0x10002d1b, 4) | inferred |
| 354 | 0x514024 | (unique, 0x10002d17, 4) = cast((ram, 0xb001ac, 4)) | (unique, 0x10002d17, 4) | (ram, 0xb001ac, 4) | inferred |
| 355 | 0x514024 | (unique, 0x10002d1b, 4) = cast((ram, 0xb001b8, 4)) | (unique, 0x10002d1b, 4) | (ram, 0xb001b8, 4) | inferred |
| 356 | 0x514028 | (register, 0x5060, 4) = float_add((unique, 0x10002d1f, 4), (unique, 0x10002d23, 4)) | (register, 0x5060, 4) | (unique, 0x10002d1f, 4), (unique, 0x10002d23, 4) | inferred |
| 357 | 0x514028 | (unique, 0x10002d1f, 4) = cast((ram, 0xb001ac, 4)) | (unique, 0x10002d1f, 4) | (ram, 0xb001ac, 4) | inferred |
| 358 | 0x514028 | (unique, 0x10002d23, 4) = cast((ram, 0xb001b8, 4)) | (unique, 0x10002d23, 4) | (ram, 0xb001b8, 4) | inferred |
| 359 | 0x514034 | (register, 0x50c0, 4) = float_sub((unique, 0x10002d27, 4), (unique, 0x10002d2b, 4)) | (register, 0x50c0, 4) | (unique, 0x10002d27, 4), (unique, 0x10002d2b, 4) | inferred |
| 360 | 0x514034 | (unique, 0x10002d27, 4) = cast((ram, 0xb001b0, 4)) | (unique, 0x10002d27, 4) | (ram, 0xb001b0, 4) | inferred |
| 361 | 0x514034 | (unique, 0x10002d2b, 4) = cast((ram, 0xb001bc, 4)) | (unique, 0x10002d2b, 4) | (ram, 0xb001bc, 4) | inferred |
| 362 | 0x514038 | (register, 0x5020, 4) = float_add((unique, 0x10002d2f, 4), (unique, 0x10002d33, 4)) | (register, 0x5020, 4) | (unique, 0x10002d2f, 4), (unique, 0x10002d33, 4) | inferred |
| 363 | 0x514038 | (unique, 0x10002d2f, 4) = cast((ram, 0xb001bc, 4)) | (unique, 0x10002d2f, 4) | (ram, 0xb001bc, 4) | inferred |
| 364 | 0x514038 | (unique, 0x10002d33, 4) = cast((ram, 0xb001b0, 4)) | (unique, 0x10002d33, 4) | (ram, 0xb001b0, 4) | inferred |
| 365 | 0x51403c | (register, 0x5080, 4) = float_sub((unique, 0x10002d37, 4), (unique, 0x10002d3b, 4)) | (register, 0x5080, 4) | (unique, 0x10002d37, 4), (unique, 0x10002d3b, 4) | inferred |
| 366 | 0x51403c | (unique, 0x10002d37, 4) = cast((ram, 0xb001b4, 4)) | (unique, 0x10002d37, 4) | (ram, 0xb001b4, 4) | inferred |
| 367 | 0x51403c | (unique, 0x10002d3b, 4) = cast((ram, 0xb001c0, 4)) | (unique, 0x10002d3b, 4) | (ram, 0xb001c0, 4) | inferred |
| 368 | 0x514040 | (register, 0x5000, 4) = float_add((unique, 0x10002d3f, 4), (unique, 0x10002d43, 4)) | (register, 0x5000, 4) | (unique, 0x10002d3f, 4), (unique, 0x10002d43, 4) | inferred |
| 369 | 0x514040 | (unique, 0x10002d3f, 4) = cast((ram, 0xb001b4, 4)) | (unique, 0x10002d3f, 4) | (ram, 0xb001b4, 4) | inferred |
| 370 | 0x514040 | (unique, 0x10002d43, 4) = cast((ram, 0xb001c0, 4)) | (unique, 0x10002d43, 4) | (ram, 0xb001c0, 4) | inferred |
| 371 | 0x514044 | (unique, 0x177b00, 1) = float_lessequal((register, 0x50a0, 4), (register, 0x5060, 4)) | (unique, 0x177b00, 1) | (register, 0x50a0, 4), (register, 0x5060, 4) | inferred |
| 372 | 0x514044 | if ((unique, 0x177b00, 1)) goto (ram, 0x514048, 1) |  | (ram, 0x514048, 1), (unique, 0x177b00, 1) | inferred |
| 373 | 0x514044 | (unique, 0x1000270f, 4) = copy((register, 0x50a0, 4)) | (unique, 0x1000270f, 4) | (register, 0x50a0, 4) | inferred |
| 374 | 0x514044 | (unique, 0x10002713, 4) = copy((register, 0x5060, 4)) | (unique, 0x10002713, 4) | (register, 0x5060, 4) | inferred |
| 375 | 0x514048 | (unique, 0x10002d47, 4) = (const, 0xa9, 4)((register, 0x50a0, 4), (register, 0x5060, 4)) | (unique, 0x10002d47, 4) | (const, 0xa9, 4), (register, 0x50a0, 4), (register, 0x5060, 4) | inferred |
| 376 | 0x514048 | (register, 0x5040, 4) = phi((unique, 0x1000270f, 4), (unique, 0x10002713, 4)) | (register, 0x5040, 4) | (unique, 0x1000270f, 4), (unique, 0x10002713, 4) | inferred |
| 377 | 0x514048 | (register, 0x5060, 4) = cast((unique, 0x10002d47, 4)) | (register, 0x5060, 4) | (unique, 0x10002d47, 4) | inferred |
| 378 | 0x51404c | (unique, 0x177b00, 1) = float_lessequal((register, 0x50c0, 4), (register, 0x5020, 4)) | (unique, 0x177b00, 1) | (register, 0x50c0, 4), (register, 0x5020, 4) | inferred |
| 379 | 0x51404c | if ((unique, 0x177b00, 1)) goto (ram, 0x514050, 1) |  | (ram, 0x514050, 1), (unique, 0x177b00, 1) | inferred |
| 380 | 0x51404c | (unique, 0x100026ff, 4) = copy((register, 0x50c0, 4)) | (unique, 0x100026ff, 4) | (register, 0x50c0, 4) | inferred |
| 381 | 0x51404c | (unique, 0x10002703, 4) = copy((register, 0x5020, 4)) | (unique, 0x10002703, 4) | (register, 0x5020, 4) | inferred |
| 382 | 0x514050 | (unique, 0x10002d4b, 4) = (const, 0xa9, 4)((register, 0x50c0, 4), (register, 0x5020, 4)) | (unique, 0x10002d4b, 4) | (const, 0xa9, 4), (register, 0x50c0, 4), (register, 0x5020, 4) | inferred |
| 383 | 0x514050 | (register, 0x50a0, 4) = phi((unique, 0x100026ff, 4), (unique, 0x10002703, 4)) | (register, 0x50a0, 4) | (unique, 0x100026ff, 4), (unique, 0x10002703, 4) | inferred |
| 384 | 0x514050 | (register, 0x5020, 4) = cast((unique, 0x10002d4b, 4)) | (register, 0x5020, 4) | (unique, 0x10002d4b, 4) | inferred |
| 385 | 0x514054 | (unique, 0x177b00, 1) = float_lessequal((register, 0x5080, 4), (register, 0x5000, 4)) | (unique, 0x177b00, 1) | (register, 0x5080, 4), (register, 0x5000, 4) | inferred |
| 386 | 0x514054 | if ((unique, 0x177b00, 1)) goto (ram, 0x514058, 1) |  | (ram, 0x514058, 1), (unique, 0x177b00, 1) | inferred |
| 387 | 0x514054 | (unique, 0x10002707, 4) = copy((register, 0x5080, 4)) | (unique, 0x10002707, 4) | (register, 0x5080, 4) | inferred |
| 388 | 0x514054 | (unique, 0x1000270b, 4) = copy((register, 0x5000, 4)) | (unique, 0x1000270b, 4) | (register, 0x5000, 4) | inferred |
| 389 | 0x514058 | (unique, 0x10002d4f, 4) = (const, 0xa9, 4)((register, 0x5080, 4), (register, 0x5000, 4)) | (unique, 0x10002d4f, 4) | (const, 0xa9, 4), (register, 0x5080, 4), (register, 0x5000, 4) | inferred |
| 390 | 0x514058 | (register, 0x50c0, 4) = phi((unique, 0x10002707, 4), (unique, 0x1000270b, 4)) | (register, 0x50c0, 4) | (unique, 0x10002707, 4), (unique, 0x1000270b, 4) | inferred |
| 391 | 0x514058 | (register, 0x5000, 4) = cast((unique, 0x10002d4f, 4)) | (register, 0x5000, 4) | (unique, 0x10002d4f, 4) | inferred |
| 392 | 0x514078 | (stack, 0xfffffffffffffed8, 8) = piece((stack, 0xfffffffffffffedc, 4), (stack, 0xfffffffffffffed8, 4)) | (stack, 0xfffffffffffffed8, 8) | (stack, 0xfffffffffffffedc, 4), (stack, 0xfffffffffffffed8, 4) | inferred |
| 393 | 0x514078 | (stack, 0xfffffffffffffedc, 4) = copy((register, 0x5020, 4)) | (stack, 0xfffffffffffffedc, 4) | (register, 0x5020, 4) | inferred |
| 394 | 0x514078 | (stack, 0xfffffffffffffed8, 4) = copy((register, 0x5060, 4)) | (stack, 0xfffffffffffffed8, 4) | (register, 0x5060, 4) | inferred |
| 395 | 0x514088 | (ram, 0x31f6a0, 8)((unique, 0x23700, 8), (register, 0x4008, 8), (unique, 0x23700, 8), (const, 0x2, 2), (const, 0x0, 8), (const, 0x1, 1), (const, 0x1, 1), (const, 0x1, 1)) |  | (ram, 0x31f6a0, 8), (unique, 0x23700, 8), (register, 0x4008, 8), (u... | inferred |
| 396 | 0x514088 | (ram, 0xb00274, 1) = indirect((ram, 0xb00274, 1), (const, 0x15ee, 4)) | (ram, 0xb00274, 1) | (ram, 0xb00274, 1), (const, 0x15ee, 4) | inferred |
| 397 | 0x514088 | (ram, 0xb00275, 1) = indirect((ram, 0xb00275, 1), (const, 0x15ee, 4)) | (ram, 0xb00275, 1) | (ram, 0xb00275, 1), (const, 0x15ee, 4) | inferred |
| 398 | 0x514088 | (ram, 0xb00276, 1) = indirect((ram, 0xb00276, 1), (const, 0x15ee, 4)) | (ram, 0xb00276, 1) | (ram, 0xb00276, 1), (const, 0x15ee, 4) | inferred |
| 399 | 0x514088 | (stack, 0xfffffffffffffeb4, 2) = indirect((stack, 0xfffffffffffffeb4, 2), (const, 0x15ee, 4)) | (stack, 0xfffffffffffffeb4, 2) | (stack, 0xfffffffffffffeb4, 2), (const, 0x15ee, 4) | inferred |
| 400 | 0x514088 | (stack, 0xfffffffffffffeb8, 4) = indirect((register, 0x5020, 4), (const, 0x15ee, 4)) | (stack, 0xfffffffffffffeb8, 4) | (register, 0x5020, 4), (const, 0x15ee, 4) | inferred |
| 401 | 0x514088 | (stack, 0xfffffffffffffebc, 4) = indirect((unique, 0x48f00, 4), (const, 0x15ee, 4)) | (stack, 0xfffffffffffffebc, 4) | (unique, 0x48f00, 4), (const, 0x15ee, 4) | inferred |
| 402 | 0x514088 | (stack, 0xfffffffffffffec0, 4) = indirect((unique, 0x48000, 4), (const, 0x15ee, 4)) | (stack, 0xfffffffffffffec0, 4) | (unique, 0x48000, 4), (const, 0x15ee, 4) | inferred |
| 403 | 0x514088 | (stack, 0xfffffffffffffec4, 4) = indirect((unique, 0x47c00, 4), (const, 0x15ee, 4)) | (stack, 0xfffffffffffffec4, 4) | (unique, 0x47c00, 4), (const, 0x15ee, 4) | inferred |
| 404 | 0x514088 | (stack, 0xfffffffffffffec8, 8) = indirect((stack, 0xfffffffffffffec8, 8), (const, 0x15ee, 4)) | (stack, 0xfffffffffffffec8, 8) | (stack, 0xfffffffffffffec8, 8), (const, 0x15ee, 4) | inferred |
| 405 | 0x514088 | (stack, 0xfffffffffffffed0, 4) = indirect((stack, 0xfffffffffffffed0, 4), (const, 0x15ee, 4)) | (stack, 0xfffffffffffffed0, 4) | (stack, 0xfffffffffffffed0, 4), (const, 0x15ee, 4) | inferred |
| 406 | 0x514088 | (stack, 0xfffffffffffffed8, 8) = indirect((stack, 0xfffffffffffffed8, 8), (const, 0x15ee, 4)) | (stack, 0xfffffffffffffed8, 8) | (stack, 0xfffffffffffffed8, 8), (const, 0x15ee, 4) | inferred |
| 407 | 0x514088 | (stack, 0xfffffffffffffee0, 4) = indirect((register, 0x5000, 4), (const, 0x15ee, 4)) | (stack, 0xfffffffffffffee0, 4) | (register, 0x5000, 4), (const, 0x15ee, 4) | inferred |
| 408 | 0x514088 | (stack, 0xfffffffffffffee4, 1) = indirect((stack, 0xfffffffffffffee4, 1), (const, 0x15ee, 4)) | (stack, 0xfffffffffffffee4, 1) | (stack, 0xfffffffffffffee4, 1), (const, 0x15ee, 4) | inferred |
| 409 | 0x514088 | (stack, 0xfffffffffffffee5, 1) = indirect((stack, 0xfffffffffffffee5, 1), (const, 0x15ee, 4)) | (stack, 0xfffffffffffffee5, 1) | (stack, 0xfffffffffffffee5, 1), (const, 0x15ee, 4) | inferred |
| 410 | 0x514088 | (stack, 0xfffffffffffffee6, 1) = indirect((stack, 0xfffffffffffffee6, 1), (const, 0x15ee, 4)) | (stack, 0xfffffffffffffee6, 1) | (stack, 0xfffffffffffffee6, 1), (const, 0x15ee, 4) | inferred |
| 411 | 0x514088 | (stack, 0xffffffffffffff70, 4) = indirect((register, 0x5040, 4), (const, 0x15ee, 4)) | (stack, 0xffffffffffffff70, 4) | (register, 0x5040, 4), (const, 0x15ee, 4) | inferred |
| 412 | 0x514088 | (stack, 0xffffffffffffff74, 4) = indirect((register, 0x50a0, 4), (const, 0x15ee, 4)) | (stack, 0xffffffffffffff74, 4) | (register, 0x50a0, 4), (const, 0x15ee, 4) | inferred |
| 413 | 0x514088 | (stack, 0xffffffffffffff78, 4) = indirect((register, 0x50c0, 4), (const, 0x15ee, 4)) | (stack, 0xffffffffffffff78, 4) | (register, 0x50c0, 4), (const, 0x15ee, 4) | inferred |
| 414 | 0x514088 | (ram, 0x98c45c, 4) = indirect((ram, 0x98c45c, 4), (const, 0x15ee, 4)) | (ram, 0x98c45c, 4) | (ram, 0x98c45c, 4), (const, 0x15ee, 4) | inferred |
| 415 | 0x514088 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x15ee, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x15ee, 4) | inferred |
| 416 | 0x514088 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x15ee, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x15ee, 4) | inferred |
| 417 | 0x514088 | (ram, 0x9d2520, 8) = indirect((ram, 0x9d2520, 8), (const, 0x15ee, 4)) | (ram, 0x9d2520, 8) | (ram, 0x9d2520, 8), (const, 0x15ee, 4) | inferred |
| 418 | 0x514088 | (ram, 0x9f2180, 1) = indirect((ram, 0x9f2180, 1), (const, 0x15ee, 4)) | (ram, 0x9f2180, 1) | (ram, 0x9f2180, 1), (const, 0x15ee, 4) | inferred |
| 419 | 0x514088 | (ram, 0xa76820, 4) = indirect((ram, 0xa76820, 4), (const, 0x15ee, 4)) | (ram, 0xa76820, 4) | (ram, 0xa76820, 4), (const, 0x15ee, 4) | inferred |
| 420 | 0x514088 | (ram, 0xaa2028, 8) = indirect((ram, 0xaa2028, 8), (const, 0x15ee, 4)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (const, 0x15ee, 4) | inferred |
| 421 | 0x514088 | (ram, 0xafca3c, 2) = indirect((ram, 0xafca3c, 2), (const, 0x15ee, 4)) | (ram, 0xafca3c, 2) | (ram, 0xafca3c, 2), (const, 0x15ee, 4) | inferred |
| 422 | 0x514088 | (ram, 0xafe844, 2) = indirect((ram, 0xafe844, 2), (const, 0x15ee, 4)) | (ram, 0xafe844, 2) | (ram, 0xafe844, 2), (const, 0x15ee, 4) | inferred |
| 423 | 0x514088 | (ram, 0xaff3a0, 1) = indirect((ram, 0xaff3a0, 1), (const, 0x15ee, 4)) | (ram, 0xaff3a0, 1) | (ram, 0xaff3a0, 1), (const, 0x15ee, 4) | inferred |
| 424 | 0x514088 | (ram, 0xaff3a1, 1) = indirect((ram, 0xaff3a1, 1), (const, 0x15ee, 4)) | (ram, 0xaff3a1, 1) | (ram, 0xaff3a1, 1), (const, 0x15ee, 4) | inferred |
| 425 | 0x514088 | (ram, 0xaff3c0, 1) = indirect((ram, 0xaff3c0, 1), (const, 0x15ee, 4)) | (ram, 0xaff3c0, 1) | (ram, 0xaff3c0, 1), (const, 0x15ee, 4) | inferred |
| 426 | 0x514088 | (ram, 0xb001ac, 8) = indirect((ram, 0xb001ac, 8), (const, 0x15ee, 4)) | (ram, 0xb001ac, 8) | (ram, 0xb001ac, 8), (const, 0x15ee, 4) | inferred |
| 427 | 0x514088 | (ram, 0xb001b4, 4) = indirect((ram, 0xb001b4, 4), (const, 0x15ee, 4)) | (ram, 0xb001b4, 4) | (ram, 0xb001b4, 4), (const, 0x15ee, 4) | inferred |
| 428 | 0x514088 | (ram, 0xb001b8, 4) = indirect((ram, 0xb001b8, 4), (const, 0x15ee, 4)) | (ram, 0xb001b8, 4) | (ram, 0xb001b8, 4), (const, 0x15ee, 4) | inferred |
| 429 | 0x514088 | (ram, 0xb001bc, 4) = indirect((ram, 0xb001bc, 4), (const, 0x15ee, 4)) | (ram, 0xb001bc, 4) | (ram, 0xb001bc, 4), (const, 0x15ee, 4) | inferred |
| 430 | 0x514088 | (ram, 0xb001c0, 4) = indirect((ram, 0xb001c0, 4), (const, 0x15ee, 4)) | (ram, 0xb001c0, 4) | (ram, 0xb001c0, 4), (const, 0x15ee, 4) | inferred |
| 431 | 0x514088 | (ram, 0xb001c4, 4) = indirect((ram, 0xb001c4, 4), (const, 0x15ee, 4)) | (ram, 0xb001c4, 4) | (ram, 0xb001c4, 4), (const, 0x15ee, 4) | inferred |
| 432 | 0x514088 | (ram, 0xb001c8, 4) = indirect((ram, 0xb001c8, 4), (const, 0x15ee, 4)) | (ram, 0xb001c8, 4) | (ram, 0xb001c8, 4), (const, 0x15ee, 4) | inferred |
| 433 | 0x514088 | (ram, 0xb001cc, 4) = indirect((ram, 0xb001cc, 4), (const, 0x15ee, 4)) | (ram, 0xb001cc, 4) | (ram, 0xb001cc, 4), (const, 0x15ee, 4) | inferred |
| 434 | 0x514088 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x15ee, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x15ee, 4) | inferred |
| 435 | 0x514088 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x15ee, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x15ee, 4) | inferred |
| 436 | 0x514088 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x15ee, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x15ee, 4) | inferred |
| 437 | 0x514088 | (ram, 0xcdc721, 1) = indirect((ram, 0xcdc721, 1), (const, 0x15ee, 4)) | (ram, 0xcdc721, 1) | (ram, 0xcdc721, 1), (const, 0x15ee, 4) | inferred |
| 438 | 0x514088 | (ram, 0xcdcaef, 1) = indirect((ram, 0xcdcaef, 1), (const, 0x15ee, 4)) | (ram, 0xcdcaef, 1) | (ram, 0xcdcaef, 1), (const, 0x15ee, 4) | inferred |
| 439 | 0x514088 | (ram, 0xd1fa10, 2) = indirect((ram, 0xd1fa10, 2), (const, 0x15ee, 4)) | (ram, 0xd1fa10, 2) | (ram, 0xd1fa10, 2), (const, 0x15ee, 4) | inferred |
| 440 | 0x514088 | (ram, 0xe2d614, 4) = indirect((ram, 0xe2d614, 4), (const, 0x15ee, 4)) | (ram, 0xe2d614, 4) | (ram, 0xe2d614, 4), (const, 0x15ee, 4) | inferred |
| 441 | 0x514088 | (ram, 0xe2d618, 4) = indirect((ram, 0xe2d618, 4), (const, 0x15ee, 4)) | (ram, 0xe2d618, 4) | (ram, 0xe2d618, 4), (const, 0x15ee, 4) | inferred |
| 442 | 0x514094 | (unique, 0x5a00, 1) = int_sless((const, 0x0, 2), (stack, 0xfffffffffffffeb4, 2)) | (unique, 0x5a00, 1) | (const, 0x0, 2), (stack, 0xfffffffffffffeb4, 2) | inferred |
| 443 | 0x514098 | branch((ram, 0x5155e4, 1)) |  | (ram, 0x5155e4, 1) | inferred |
| 444 | 0x51409c | (ram, 0x326440, 8)() |  | (ram, 0x326440, 8) | inferred |
| 445 | 0x51409c | (ram, 0xb00274, 1) = indirect((ram, 0xb00274, 1), (const, 0x1541, 4)) | (ram, 0xb00274, 1) | (ram, 0xb00274, 1), (const, 0x1541, 4) | inferred |
| 446 | 0x51409c | (ram, 0xb00275, 1) = indirect((ram, 0xb00275, 1), (const, 0x1541, 4)) | (ram, 0xb00275, 1) | (ram, 0xb00275, 1), (const, 0x1541, 4) | inferred |
| 447 | 0x51409c | (ram, 0xb00276, 1) = indirect((ram, 0xb00276, 1), (const, 0x1541, 4)) | (ram, 0xb00276, 1) | (ram, 0xb00276, 1), (const, 0x1541, 4) | inferred |
| 448 | 0x51409c | (stack, 0xfffffffffffffeb8, 4) = indirect((stack, 0xfffffffffffffeb8, 4), (const, 0x1541, 4)) | (stack, 0xfffffffffffffeb8, 4) | (stack, 0xfffffffffffffeb8, 4), (const, 0x1541, 4) | inferred |
| 449 | 0x51409c | (stack, 0xfffffffffffffebc, 4) = indirect((stack, 0xfffffffffffffebc, 4), (const, 0x1541, 4)) | (stack, 0xfffffffffffffebc, 4) | (stack, 0xfffffffffffffebc, 4), (const, 0x1541, 4) | inferred |
| 450 | 0x51409c | (stack, 0xfffffffffffffec0, 4) = indirect((stack, 0xfffffffffffffec0, 4), (const, 0x1541, 4)) | (stack, 0xfffffffffffffec0, 4) | (stack, 0xfffffffffffffec0, 4), (const, 0x1541, 4) | inferred |
| 451 | 0x51409c | (stack, 0xfffffffffffffec4, 4) = indirect((stack, 0xfffffffffffffec4, 4), (const, 0x1541, 4)) | (stack, 0xfffffffffffffec4, 4) | (stack, 0xfffffffffffffec4, 4), (const, 0x1541, 4) | inferred |
| 452 | 0x51409c | (stack, 0xfffffffffffffec8, 8) = indirect((stack, 0xfffffffffffffec8, 8), (const, 0x1541, 4)) | (stack, 0xfffffffffffffec8, 8) | (stack, 0xfffffffffffffec8, 8), (const, 0x1541, 4) | inferred |
| 453 | 0x51409c | (stack, 0xfffffffffffffed0, 4) = indirect((stack, 0xfffffffffffffed0, 4), (const, 0x1541, 4)) | (stack, 0xfffffffffffffed0, 4) | (stack, 0xfffffffffffffed0, 4), (const, 0x1541, 4) | inferred |
| 454 | 0x51409c | (stack, 0xfffffffffffffed8, 8) = indirect((stack, 0xfffffffffffffed8, 8), (const, 0x1541, 4)) | (stack, 0xfffffffffffffed8, 8) | (stack, 0xfffffffffffffed8, 8), (const, 0x1541, 4) | inferred |
| 455 | 0x51409c | (stack, 0xfffffffffffffee0, 4) = indirect((stack, 0xfffffffffffffee0, 4), (const, 0x1541, 4)) | (stack, 0xfffffffffffffee0, 4) | (stack, 0xfffffffffffffee0, 4), (const, 0x1541, 4) | inferred |
| 456 | 0x51409c | (stack, 0xfffffffffffffee4, 1) = indirect((stack, 0xfffffffffffffee4, 1), (const, 0x1541, 4)) | (stack, 0xfffffffffffffee4, 1) | (stack, 0xfffffffffffffee4, 1), (const, 0x1541, 4) | inferred |
| 457 | 0x51409c | (stack, 0xfffffffffffffee5, 1) = indirect((stack, 0xfffffffffffffee5, 1), (const, 0x1541, 4)) | (stack, 0xfffffffffffffee5, 1) | (stack, 0xfffffffffffffee5, 1), (const, 0x1541, 4) | inferred |
| 458 | 0x51409c | (stack, 0xfffffffffffffee6, 1) = indirect((stack, 0xfffffffffffffee6, 1), (const, 0x1541, 4)) | (stack, 0xfffffffffffffee6, 1) | (stack, 0xfffffffffffffee6, 1), (const, 0x1541, 4) | inferred |
| 459 | 0x51409c | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x1541, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x1541, 4) | inferred |
| 460 | 0x51409c | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x1541, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x1541, 4) | inferred |
| 461 | 0x51409c | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x1541, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x1541, 4) | inferred |
| 462 | 0x51409c | (ram, 0x98c45c, 4) = indirect((ram, 0x98c45c, 4), (const, 0x1541, 4)) | (ram, 0x98c45c, 4) | (ram, 0x98c45c, 4), (const, 0x1541, 4) | inferred |
| 463 | 0x51409c | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x1541, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x1541, 4) | inferred |
| 464 | 0x51409c | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x1541, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x1541, 4) | inferred |
| 465 | 0x51409c | (ram, 0x9d2520, 8) = indirect((ram, 0x9d2520, 8), (const, 0x1541, 4)) | (ram, 0x9d2520, 8) | (ram, 0x9d2520, 8), (const, 0x1541, 4) | inferred |
| 466 | 0x51409c | (ram, 0x9f2180, 1) = indirect((ram, 0x9f2180, 1), (const, 0x1541, 4)) | (ram, 0x9f2180, 1) | (ram, 0x9f2180, 1), (const, 0x1541, 4) | inferred |
| 467 | 0x51409c | (ram, 0xa76820, 4) = indirect((ram, 0xa76820, 4), (const, 0x1541, 4)) | (ram, 0xa76820, 4) | (ram, 0xa76820, 4), (const, 0x1541, 4) | inferred |
| 468 | 0x51409c | (ram, 0xaa2028, 8) = indirect((ram, 0xaa2028, 8), (const, 0x1541, 4)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (const, 0x1541, 4) | inferred |
| 469 | 0x51409c | (ram, 0xafca3c, 2) = indirect((ram, 0xafca3c, 2), (const, 0x1541, 4)) | (ram, 0xafca3c, 2) | (ram, 0xafca3c, 2), (const, 0x1541, 4) | inferred |
| 470 | 0x51409c | (ram, 0xafe844, 2) = indirect((ram, 0xafe844, 2), (const, 0x1541, 4)) | (ram, 0xafe844, 2) | (ram, 0xafe844, 2), (const, 0x1541, 4) | inferred |
| 471 | 0x51409c | (ram, 0xaff3a0, 1) = indirect((ram, 0xaff3a0, 1), (const, 0x1541, 4)) | (ram, 0xaff3a0, 1) | (ram, 0xaff3a0, 1), (const, 0x1541, 4) | inferred |
| 472 | 0x51409c | (ram, 0xaff3a1, 1) = indirect((ram, 0xaff3a1, 1), (const, 0x1541, 4)) | (ram, 0xaff3a1, 1) | (ram, 0xaff3a1, 1), (const, 0x1541, 4) | inferred |
| 473 | 0x51409c | (ram, 0xaff3c0, 1) = indirect((ram, 0xaff3c0, 1), (const, 0x1541, 4)) | (ram, 0xaff3c0, 1) | (ram, 0xaff3c0, 1), (const, 0x1541, 4) | inferred |
| 474 | 0x51409c | (ram, 0xb001ac, 8) = indirect((ram, 0xb001ac, 8), (const, 0x1541, 4)) | (ram, 0xb001ac, 8) | (ram, 0xb001ac, 8), (const, 0x1541, 4) | inferred |
| 475 | 0x51409c | (ram, 0xb001b4, 4) = indirect((ram, 0xb001b4, 4), (const, 0x1541, 4)) | (ram, 0xb001b4, 4) | (ram, 0xb001b4, 4), (const, 0x1541, 4) | inferred |
| 476 | 0x51409c | (ram, 0xb001b8, 4) = indirect((ram, 0xb001b8, 4), (const, 0x1541, 4)) | (ram, 0xb001b8, 4) | (ram, 0xb001b8, 4), (const, 0x1541, 4) | inferred |
| 477 | 0x51409c | (ram, 0xb001bc, 4) = indirect((ram, 0xb001bc, 4), (const, 0x1541, 4)) | (ram, 0xb001bc, 4) | (ram, 0xb001bc, 4), (const, 0x1541, 4) | inferred |
| 478 | 0x51409c | (ram, 0xb001c0, 4) = indirect((ram, 0xb001c0, 4), (const, 0x1541, 4)) | (ram, 0xb001c0, 4) | (ram, 0xb001c0, 4), (const, 0x1541, 4) | inferred |
| 479 | 0x51409c | (ram, 0xb001c4, 4) = indirect((ram, 0xb001c4, 4), (const, 0x1541, 4)) | (ram, 0xb001c4, 4) | (ram, 0xb001c4, 4), (const, 0x1541, 4) | inferred |
| 480 | 0x51409c | (ram, 0xb001c8, 4) = indirect((ram, 0xb001c8, 4), (const, 0x1541, 4)) | (ram, 0xb001c8, 4) | (ram, 0xb001c8, 4), (const, 0x1541, 4) | inferred |
| 481 | 0x51409c | (ram, 0xb001cc, 4) = indirect((ram, 0xb001cc, 4), (const, 0x1541, 4)) | (ram, 0xb001cc, 4) | (ram, 0xb001cc, 4), (const, 0x1541, 4) | inferred |
| 482 | 0x51409c | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x1541, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x1541, 4) | inferred |
| 483 | 0x51409c | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x1541, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x1541, 4) | inferred |
| 484 | 0x51409c | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x1541, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x1541, 4) | inferred |
| 485 | 0x51409c | (ram, 0xcdc721, 1) = indirect((ram, 0xcdc721, 1), (const, 0x1541, 4)) | (ram, 0xcdc721, 1) | (ram, 0xcdc721, 1), (const, 0x1541, 4) | inferred |
| 486 | 0x51409c | (ram, 0xcdcaef, 1) = indirect((ram, 0xcdcaef, 1), (const, 0x1541, 4)) | (ram, 0xcdcaef, 1) | (ram, 0xcdcaef, 1), (const, 0x1541, 4) | inferred |
| 487 | 0x51409c | (ram, 0xd1fa10, 2) = indirect((ram, 0xd1fa10, 2), (const, 0x1541, 4)) | (ram, 0xd1fa10, 2) | (ram, 0xd1fa10, 2), (const, 0x1541, 4) | inferred |
| 488 | 0x51409c | (ram, 0xe2d614, 4) = indirect((ram, 0xe2d614, 4), (const, 0x1541, 4)) | (ram, 0xe2d614, 4) | (ram, 0xe2d614, 4), (const, 0x1541, 4) | inferred |
| 489 | 0x51409c | (ram, 0xe2d618, 4) = indirect((ram, 0xe2d618, 4), (const, 0x1541, 4)) | (ram, 0xe2d618, 4) | (ram, 0xe2d618, 4), (const, 0x1541, 4) | inferred |
| 490 | 0x5140a4 | (ram, 0x32f810, 8)((const, 0x0, 1)) |  | (ram, 0x32f810, 8), (const, 0x0, 1) | inferred |
| 491 | 0x5140a4 | (ram, 0xb00274, 1) = indirect((ram, 0xb00274, 1), (const, 0x1545, 4)) | (ram, 0xb00274, 1) | (ram, 0xb00274, 1), (const, 0x1545, 4) | inferred |
| 492 | 0x5140a4 | (ram, 0xb00275, 1) = indirect((ram, 0xb00275, 1), (const, 0x1545, 4)) | (ram, 0xb00275, 1) | (ram, 0xb00275, 1), (const, 0x1545, 4) | inferred |
| 493 | 0x5140a4 | (ram, 0xb00276, 1) = indirect((ram, 0xb00276, 1), (const, 0x1545, 4)) | (ram, 0xb00276, 1) | (ram, 0xb00276, 1), (const, 0x1545, 4) | inferred |
| 494 | 0x5140a4 | (stack, 0xfffffffffffffeb8, 4) = indirect((stack, 0xfffffffffffffeb8, 4), (const, 0x1545, 4)) | (stack, 0xfffffffffffffeb8, 4) | (stack, 0xfffffffffffffeb8, 4), (const, 0x1545, 4) | inferred |
| 495 | 0x5140a4 | (stack, 0xfffffffffffffebc, 4) = indirect((stack, 0xfffffffffffffebc, 4), (const, 0x1545, 4)) | (stack, 0xfffffffffffffebc, 4) | (stack, 0xfffffffffffffebc, 4), (const, 0x1545, 4) | inferred |
| 496 | 0x5140a4 | (stack, 0xfffffffffffffec0, 4) = indirect((stack, 0xfffffffffffffec0, 4), (const, 0x1545, 4)) | (stack, 0xfffffffffffffec0, 4) | (stack, 0xfffffffffffffec0, 4), (const, 0x1545, 4) | inferred |
| 497 | 0x5140a4 | (stack, 0xfffffffffffffec4, 4) = indirect((stack, 0xfffffffffffffec4, 4), (const, 0x1545, 4)) | (stack, 0xfffffffffffffec4, 4) | (stack, 0xfffffffffffffec4, 4), (const, 0x1545, 4) | inferred |
| 498 | 0x5140a4 | (stack, 0xfffffffffffffec8, 8) = indirect((stack, 0xfffffffffffffec8, 8), (const, 0x1545, 4)) | (stack, 0xfffffffffffffec8, 8) | (stack, 0xfffffffffffffec8, 8), (const, 0x1545, 4) | inferred |
| 499 | 0x5140a4 | (stack, 0xfffffffffffffed0, 4) = indirect((stack, 0xfffffffffffffed0, 4), (const, 0x1545, 4)) | (stack, 0xfffffffffffffed0, 4) | (stack, 0xfffffffffffffed0, 4), (const, 0x1545, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -368 | local_170 | undefined8 | local | 0 | 0 | 0 |
| -360 | local_168 | undefined1 | local | 0 | 0 | 0 |
| -352 | local_160 | undefined1 | local | 0 | 0 | 0 |
| -344 | local_158 | undefined8 | local | 0 | 0 | 0 |
| -332 | local_14c | undefined2 | local | 0 | 0 | 0 |
| -328 | local_148 | undefined4 | local | 0 | 0 | 0 |
| -324 | local_144 | undefined4 | local | 0 | 0 | 0 |
| -320 | local_140 | undefined4 | local | 0 | 0 | 0 |
| -316 | local_13c | undefined4 | local | 0 | 0 | 0 |
| -312 | local_138 | undefined8 | local | 0 | 0 | 0 |
| -304 | local_130 | undefined4 | local | 0 | 0 | 0 |
| -296 | local_128 | undefined8 | local | 0 | 0 | 0 |
| -288 | local_120 | undefined4 | local | 0 | 0 | 0 |
| -284 | local_11c | undefined1 | local | 0 | 0 | 0 |
| -283 | local_11b | undefined1 | local | 0 | 0 | 0 |
| -282 | local_11a | undefined1 | local | 0 | 0 | 0 |
| -144 | local_90 | undefined4 | local | 0 | 0 | 0 |
| -136 | local_88 | undefined4 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 298 | **Edges:** 497

```mermaid
flowchart TD
    BB0["Block 0\n0x513ef8\n0x513f50"]
    BB1["Block 1\n0x515850\n0x515878"]
    BB2["Block 2\n0x5157e8\n0x5157f4"]
    BB3["Block 3\n0x5157f8\n0x515808"]
    BB4["Block 4\n0x51580c\n0x515818"]
    BB5["Block 5\n0x51581c\n0x51582c"]
    BB6["Block 6\n0x515b34\n0x515b54"]
    BB7["Block 7\n0x515b58\n0x515b78"]
    BB8["Block 8\n0x515830\n0x51584c"]
    BB9["Block 9\n0x515748\n0x515768"]
    BB10["Block 10\n0x515a98\n0x515aac"]
    BB11["Block 11\n0x51576c\n0x51578c"]
    BB12["Block 12\n0x515b04\n0x515b08"]
    BB13["Block 13\n0x515b0c\n0x515b18"]
    BB14["Block 14\n0x515790\n0x5157b8"]
    BB15["Block 15\n0x5157bc\n0x5157e4"]
    BB16["Block 16\n0x515b1c\n0x515b30"]
    BB17["Block 17\n0x515700\n0x515744"]
    BB18["Block 18\n0x5156b8\n0x5156fc"]
    BB19["Block 19\n0x515670\n0x5156b4"]
    BB20["Block 20\n0x515644\n0x51566c"]
    BB21["Block 21\n0x5155f0\n0x515640"]
    BB22["Block 22\n0x5155c0\n0x5155e0"]
    BB23["Block 23\n0x51556c\n0x515574"]
    BB24["Block 24\n0x515578\n0x515584"]
    BB25["Block 25\n0x515588\n0x5155bc"]
    BB26["Block 26\n0x51552c\n0x515568"]
    BB27["Block 27\n0x515504\n0x515528"]
    BB28["Block 28\n0x5154dc\n0x515500"]
    BB29["Block 29\n0x515428\n0x515450"]
    BB30["Block 30\n0x515454\n0x515460"]
    BB31["Block 31\n0x515464\n0x5154b4"]
    BB32["Block 32\n0x515a70\n0x515a78"]
    BB33["Block 33\n0x5154b8\n0x5154d8"]
    BB34["Block 34\n0x515a7c\n0x515a94"]
    BB35["Block 35\n0x5153f4\n0x515418"]
    BB36["Block 36\n0x5153c8\n0x5153f0"]
    BB37["Block 37\n0x515390\n0x5153c4"]
    BB38["Block 38\n0x515364\n0x51538c"]
    BB39["Block 39\n0x51533c\n0x515360"]
    BB40["Block 40\n0x51541c\n0x515424"]
    BB41["Block 41\n0x515314\n0x515338"]
    BB42["Block 42\n0x5152d0\n0x515310"]
    BB43["Block 43\n0x515298\n0x5152cc"]
    BB44["Block 44\n0x51523c\n0x515254"]
    BB45["Block 45\n0x515258\n0x515274"]
    BB46["Block 46\n0x515278\n0x51528c"]
    BB47["Block 47\n0x5151fc\n0x515238"]
    BB48["Block 48\n0x5151ec\n0x5151f8"]
    BB49["Block 49\n0x5151bc\n0x5151e8"]
    BB50["Block 50\n0x515130\n0x51514c"]
    BB51["Block 51\n0x515150\n0x51516c"]
    BB52["Block 52\n0x515170\n0x51519c"]
    BB53["Block 53\n0x515c64\n0x515c78"]
    BB54["Block 54\n0x515c3c\n0x515c50"]
    BB55["Block 55\n0x515c20\n0x515c38"]
    BB56["Block 56\n0x515c54\n0x515c60"]
    BB57["Block 57\n0x515c00\n0x515c1c"]
    BB58["Block 58\n0x515be4\n0x515bfc"]
    BB59["Block 59\n0x515bc8\n0x515be0"]
    BB60["Block 60\n0x515bac\n0x515bc4"]
    BB61["Block 61\n0x5151a0\n0x5151b8"]
    BB62["Block 62\n0x515c7c\n0x515cac"]
    BB63["Block 63\n0x515cf0\n0x515d10"]
    BB64["Block 64\n0x515cb0\n0x515ce4"]
    BB65["Block 65\n0x515d14\n0x515d14"]
    BB66["Block 66\n0x515ce8\n0x515cec"]
    BB67["Block 67\n0x515d18\n0x515d60"]
    BB68["Block 68\n0x515d64\n0x515d64"]
    BB69["Block 69\n0x515d68\n0x515d98"]
    BB70["Block 70\n0x5150d0\n0x51512c"]
    BB71["Block 71\n0x515068\n0x5150cc"]
    BB72["Block 72\n0x515024\n0x51505c"]
    BB73["Block 73\n0x5159e8\n0x5159f0"]
    BB74["Block 74\n0x515060\n0x515064"]
    BB75["Block 75\n0x5159f4\n0x515a28"]
    BB76["Block 76\n0x514fd0\n0x515004"]
    BB77["Block 77\n0x515008\n0x515008"]
    BB78["Block 78\n0x51500c\n0x515010"]
    BB79["Block 79\n0x515a5c\n0x515a6c"]
    BB80["Block 80\n0x515014\n0x515020"]
    BB81["Block 81\n0x514f64\n0x514f80"]
    BB82["Block 82\n0x514f84\n0x514fa4"]
    BB83["Block 83\n0x514fa8\n0x514fb4"]
    BB84["Block 84\n0x514fb8\n0x514fcc"]
    BB85["Block 85\n0x514e9c\n0x514ec4"]
    BB86["Block 86\n0x514ec8\n0x514ed4"]
    BB87["Block 87\n0x514ed8\n0x514f00"]
    BB88["Block 88\n0x514f04\n0x514f10"]
    BB89["Block 89\n0x514f14\n0x514f1c"]
    BB90["Block 90\n0x514f20\n0x514f40"]
    BB91["Block 91\n0x514f40\n0x514f40"]
    BB92["Block 92\n0x514f40\n0x514f60"]
    BB93["Block 93\n0x515a2c\n0x515a38"]
    BB94["Block 94\n0x514e5c\n0x514e7c"]
    BB95["Block 95\n0x514e7c\n0x514e7c"]
    BB96["Block 96\n0x514e80\n0x514e84"]
    BB97["Block 97\n0x514e84\n0x514e84"]
    BB98["Block 98\n0x514e88\n0x514e8c"]
    BB99["Block 99\n0x514e8c\n0x514e8c"]
    BB100["Block 100\n0x514e90\n0x514e98"]
    BB101["Block 101\n0x514e28\n0x514e58"]
    BB102["Block 102\n0x514c54\n0x514c7c"]
    BB103["Block 103\n0x514c80\n0x514c8c"]
    BB104["Block 104\n0x514c90\n0x514c98"]
    BB105["Block 105\n0x514c9c\n0x514cb0"]
    BB106["Block 106\n0x514cb4\n0x514cb8"]
    BB107["Block 107\n0x514cbc\n0x514cd0"]
    BB108["Block 108\n0x514cd4\n0x514d1c"]
    BB109["Block 109\n0x514d20\n0x514d2c"]
    BB110["Block 110\n0x514d30\n0x514d4c"]
    BB111["Block 111\n0x514d4c\n0x514d4c"]
    BB112["Block 112\n0x514d4c\n0x514d7c"]
    BB113["Block 113\n0x514d7c\n0x514d80"]
    BB114["Block 114\n0x514d80\n0x514d8c"]
    BB115["Block 115\n0x514d90\n0x514d90"]
    BB116["Block 116\n0x514d94\n0x514da4"]
    BB117["Block 117\n0x514da8\n0x514db0"]
    BB118["Block 118\n0x514db4\n0x514dc4"]
    BB119["Block 119\n0x514dc4\n0x514dc4"]
    BB120["Block 120\n0x514dc4\n0x514dd4"]
    BB121["Block 121\n0x514dd8\n0x514dd8"]
    BB122["Block 122\n0x514ddc\n0x514de0"]
    BB123["Block 123\n0x515b80\n0x515b94"]
    BB124["Block 124\n0x515dd4\n0x515dd8"]
    BB125["Block 125\n0x515b98\n0x515ba8"]
    BB126["Block 126\n0x514de4\n0x514de4"]
    BB127["Block 127\n0x514de8\n0x514df8"]
    BB128["Block 128\n0x514df8\n0x514df8"]
    BB129["Block 129\n0x514df8\n0x514e08"]
    BB130["Block 130\n0x514e0c\n0x514e0c"]
    BB131["Block 131\n0x514e10\n0x514e10"]
    BB132["Block 132\n0x514e14\n0x514e24"]
    BB133["Block 133\n0x514c28\n0x514c44"]
    BB134["Block 134\n0x514c48\n0x514c48"]
    BB135["Block 135\n0x514c00\n0x514c1c"]
    BB136["Block 136\n0x515290\n0x515294"]
    BB137["Block 137\n0x514c20\n0x514c24"]
    BB138["Block 138\n0x514bcc\n0x514be8"]
    BB139["Block 139\n0x515a48\n0x515a58"]
    BB140["Block 140\n0x514bec\n0x514bfc"]
    BB141["Block 141\n0x514ba8\n0x515a44"]
    BB142["Block 142\n0x514b54\n0x514b98"]
    BB143["Block 143\n0x514b44\n0x514b44"]
    BB144["Block 144\n0x513f54\n0x513f58"]
    BB145["Block 145\n0x514b48\n0x514b50"]
    BB146["Block 146\n0x51494c\n0x514968"]
    BB147["Block 147\n0x51496c\n0x514970"]
    BB148["Block 148\n0x514974\n0x514980"]
    BB149["Block 149\n0x514984\n0x514988"]
    BB0 -->|"switch case"| BB146
    BB0 -->|"switch case"| BB144
    BB0 -->|"switch case"| BB143
    BB0 -->|"switch case"| BB142
    BB0 -->|"switch case"| BB141
    BB0 -->|"switch case"| BB138
    BB0 -->|"switch case"| BB135
    BB0 -->|"switch case"| BB133
    BB0 -->|"switch case"| BB102
    BB0 -->|"switch case"| BB101
    BB0 -->|"switch case"| BB94
    BB0 -->|"switch case"| BB85
    BB0 -->|"switch case"| BB81
    BB0 -->|"switch case"| BB76
    BB0 -->|"switch case"| BB72
    BB0 -->|"switch case"| BB71
    BB0 -->|"switch case"| BB70
    BB0 -->|"switch case"| BB50
    BB0 -->|"switch case"| BB49
    BB0 -->|"switch case"| BB48
    BB0 -->|"switch case"| BB47
    BB0 -->|"switch case"| BB44
    BB0 -->|"switch case"| BB43
    BB0 -->|"switch case"| BB42
    BB0 -->|"switch case"| BB41
    BB0 -->|"switch case"| BB39
    BB0 -->|"switch case"| BB38
    BB0 -->|"switch case"| BB37
    BB0 -->|"switch case"| BB36
    BB0 -->|"switch case"| BB35
    BB0 -->|"switch case"| BB29
    BB0 -->|"switch case"| BB28
    BB0 -->|"switch case"| BB27
    BB0 -->|"switch case"| BB26
    BB0 -->|"switch case"| BB23
    BB0 -->|"switch case"| BB22
    BB0 -->|"switch case"| BB21
    BB0 -->|"switch case"| BB20
    BB0 -->|"switch case"| BB19
    BB0 -->|"switch case"| BB18
    BB0 -->|"switch case"| BB17
    BB0 -->|"switch case"| BB9
    BB0 -->|"switch case"| BB2
    BB0 -->|"switch case"| BB1
    BB2 -->|"branch false"| BB8
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB4 -->|"branch false"| BB8
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch true"| BB8
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB14
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB14
    BB13 -->|"branch false"| BB16
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB21 -->|"fallthrough"| BB93
    BB23 -->|"branch false"| BB24
    BB24 -->|"branch true"| BB25
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB34
    BB33 -->|"fallthrough"| BB34
    BB35 -->|"fallthrough"| BB40
    BB39 -->|"fallthrough"| BB40
    BB44 -->|"branch false"| BB45
    BB44 -->|"branch true"| BB136
    BB45 -->|"branch false"| BB46
    BB45 -->|"branch true"| BB136
    BB50 -->|"branch false"| BB51
    BB51 -->|"branch false"| BB52
    BB52 -->|"switch case"| BB61
    BB52 -->|"switch case"| BB60
    BB52 -->|"switch case"| BB59
    BB52 -->|"switch case"| BB58
    BB52 -->|"switch case"| BB57
    BB52 -->|"switch case"| BB55
    BB52 -->|"switch case"| BB54
    BB52 -->|"switch case"| BB53
    BB53 -->|"fallthrough"| BB62
    BB54 -->|"fallthrough"| BB56
    BB55 -->|"fallthrough"| BB56
    BB56 -->|"fallthrough"| BB62
    BB57 -->|"fallthrough"| BB62
    BB58 -->|"fallthrough"| BB62
    BB59 -->|"fallthrough"| BB62
    BB60 -->|"fallthrough"| BB62
    BB61 -->|"fallthrough"| BB62
    BB62 -->|"branch false"| BB64
    BB62 -->|"branch true"| BB63
    BB63 -->|"fallthrough"| BB65
    BB64 -->|"branch false"| BB66
    BB64 -->|"branch true"| BB65
    BB65 -->|"fallthrough"| BB67
    BB66 -->|"fallthrough"| BB67
    BB67 -->|"branch false"| BB69
    BB67 -->|"branch true"| BB68
    BB68 -->|"fallthrough"| BB69
    BB72 -->|"branch false"| BB73
    BB72 -->|"branch true"| BB74
    BB73 -->|"fallthrough"| BB75
    BB74 -->|"fallthrough"| BB75
    BB75 -->|"fallthrough"| BB93
    BB76 -->|"branch false"| BB78
    BB76 -->|"branch true"| BB77
    BB77 -->|"fallthrough"| BB78
    BB78 -->|"branch false"| BB80
    BB78 -->|"branch true"| BB79
    BB81 -->|"branch true"| BB82
    BB82 -->|"branch true"| BB83
    BB83 -->|"branch true"| BB84
    BB85 -->|"branch false"| BB87
    BB85 -->|"branch true"| BB86
    BB86 -->|"fallthrough"| BB87
    BB87 -->|"fallthrough"| BB88
    BB88 -->|"branch false"| BB89
    BB88 -->|"branch true"| BB90
    BB89 -->|"branch false"| BB90
    BB89 -->|"branch true"| BB88
    BB90 -->|"branch false"| BB92
    BB90 -->|"branch true"| BB92
    BB91 -->|"fallthrough"| BB92
    BB92 -->|"fallthrough"| BB93
    BB94 -->|"branch false"| BB96
    BB94 -->|"branch true"| BB95
    BB95 -->|"fallthrough"| BB96
    BB96 -->|"branch false"| BB98
    BB96 -->|"branch true"| BB97
    BB97 -->|"fallthrough"| BB98
    BB98 -->|"branch false"| BB100
    BB98 -->|"branch true"| BB99
    BB99 -->|"fallthrough"| BB100
    BB102 -->|"branch false"| BB104
    BB102 -->|"branch true"| BB103
    BB103 -->|"fallthrough"| BB104
    BB104 -->|"branch false"| BB106
    BB104 -->|"branch true"| BB105
    BB105 -->|"fallthrough"| BB106
    BB106 -->|"branch false"| BB108
    BB106 -->|"branch true"| BB107
    BB107 -->|"fallthrough"| BB108
    BB108 -->|"branch true"| BB109
    BB109 -->|"fallthrough"| BB110
    BB110 -->|"branch false"| BB112
    BB110 -->|"branch true"| BB112
    BB111 -->|"fallthrough"| BB112
    BB112 -->|"branch false"| BB114
    BB112 -->|"branch true"| BB113
    BB113 -->|"fallthrough"| BB114
    BB114 -->|"branch false"| BB115
    BB114 -->|"branch true"| BB110
    BB115 -->|"branch true"| BB116
    BB116 -->|"branch true"| BB117
    BB117 -->|"fallthrough"| BB118
    BB118 -->|"branch false"| BB120
    BB118 -->|"branch true"| BB120
    BB119 -->|"fallthrough"| BB120
    BB120 -->|"branch false"| BB122
    BB120 -->|"branch true"| BB121
    BB121 -->|"branch false"| BB122
    BB121 -->|"branch true"| BB118
    BB122 -->|"branch false"| BB126
    BB122 -->|"branch true"| BB123
    BB123 -->|"branch false"| BB124
    BB123 -->|"branch true"| BB125
    BB126 -->|"fallthrough"| BB127
    BB127 -->|"branch false"| BB129
    BB127 -->|"branch true"| BB129
    BB128 -->|"fallthrough"| BB129
    BB129 -->|"branch false"| BB131
    BB129 -->|"branch true"| BB130
    BB130 -->|"branch false"| BB131
    BB130 -->|"branch true"| BB127
    BB131 -->|"branch true"| BB132
    BB133 -->|"branch false"| BB134
    BB133 -->|"branch true"| BB136
    BB135 -->|"branch false"| BB137
    BB135 -->|"branch true"| BB136
    BB138 -->|"branch false"| BB140
    BB138 -->|"branch true"| BB139
    BB143 -->|"fallthrough"| BB145
    BB144 -->|"fallthrough"| BB145
    BB146 -->|"branch false"| BB148
    BB146 -->|"branch true"| BB147
    BB147 -->|"fallthrough"| BB148
    BB148 -->|"branch true"| BB149
    MORE["... 148 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x513ef8 | 0x513f50 | 0 | 67 |
| 1 | 0x515850 | 0x515878 | 1 | 1 |
| 2 | 0x5157e8 | 0x5157f4 | 1 | 2 |
| 3 | 0x5157f8 | 0x515808 | 1 | 2 |
| 4 | 0x51580c | 0x515818 | 1 | 2 |
| 5 | 0x51581c | 0x51582c | 1 | 2 |
| 6 | 0x515b34 | 0x515b54 | 1 | 2 |
| 7 | 0x515b58 | 0x515b78 | 1 | 2 |
| 8 | 0x515830 | 0x51584c | 4 | 1 |
| 9 | 0x515748 | 0x515768 | 1 | 2 |
| 10 | 0x515a98 | 0x515aac | 1 | 1 |
| 11 | 0x51576c | 0x51578c | 1 | 2 |
| 12 | 0x515b04 | 0x515b08 | 1 | 2 |
| 13 | 0x515b0c | 0x515b18 | 1 | 2 |
| 14 | 0x515790 | 0x5157b8 | 3 | 2 |
| 15 | 0x5157bc | 0x5157e4 | 1 | 1 |
| 16 | 0x515b1c | 0x515b30 | 3 | 1 |
| 17 | 0x515700 | 0x515744 | 1 | 1 |
| 18 | 0x5156b8 | 0x5156fc | 1 | 1 |
| 19 | 0x515670 | 0x5156b4 | 1 | 1 |
| 20 | 0x515644 | 0x51566c | 1 | 1 |
| 21 | 0x5155f0 | 0x515640 | 1 | 1 |
| 22 | 0x5155c0 | 0x5155e0 | 1 | 1 |
| 23 | 0x51556c | 0x515574 | 1 | 2 |
| 24 | 0x515578 | 0x515584 | 1 | 2 |
| 25 | 0x515588 | 0x5155bc | 1 | 1 |
| 26 | 0x51552c | 0x515568 | 1 | 1 |
| 27 | 0x515504 | 0x515528 | 1 | 1 |
| 28 | 0x5154dc | 0x515500 | 1 | 1 |
| 29 | 0x515428 | 0x515450 | 1 | 2 |
| 30 | 0x515454 | 0x515460 | 1 | 1 |
| 31 | 0x515464 | 0x5154b4 | 2 | 2 |
| 32 | 0x515a70 | 0x515a78 | 1 | 1 |
| 33 | 0x5154b8 | 0x5154d8 | 1 | 1 |
| 34 | 0x515a7c | 0x515a94 | 2 | 1 |
| 35 | 0x5153f4 | 0x515418 | 1 | 1 |
| 36 | 0x5153c8 | 0x5153f0 | 1 | 1 |
| 37 | 0x515390 | 0x5153c4 | 1 | 1 |
| 38 | 0x515364 | 0x51538c | 1 | 1 |
| 39 | 0x51533c | 0x515360 | 1 | 1 |
| 40 | 0x51541c | 0x515424 | 2 | 1 |
| 41 | 0x515314 | 0x515338 | 1 | 1 |
| 42 | 0x5152d0 | 0x515310 | 1 | 1 |
| 43 | 0x515298 | 0x5152cc | 1 | 1 |
| 44 | 0x51523c | 0x515254 | 1 | 2 |
| 45 | 0x515258 | 0x515274 | 1 | 2 |
| 46 | 0x515278 | 0x51528c | 1 | 1 |
| 47 | 0x5151fc | 0x515238 | 1 | 1 |
| 48 | 0x5151ec | 0x5151f8 | 1 | 1 |
| 49 | 0x5151bc | 0x5151e8 | 1 | 1 |
| 50 | 0x515130 | 0x51514c | 1 | 2 |
| 51 | 0x515150 | 0x51516c | 1 | 2 |
| 52 | 0x515170 | 0x51519c | 1 | 8 |
| 53 | 0x515c64 | 0x515c78 | 1 | 1 |
| 54 | 0x515c3c | 0x515c50 | 1 | 1 |
| 55 | 0x515c20 | 0x515c38 | 1 | 1 |
| 56 | 0x515c54 | 0x515c60 | 2 | 1 |
| 57 | 0x515c00 | 0x515c1c | 1 | 1 |
| 58 | 0x515be4 | 0x515bfc | 1 | 1 |
| 59 | 0x515bc8 | 0x515be0 | 1 | 1 |
| 60 | 0x515bac | 0x515bc4 | 1 | 1 |
| 61 | 0x5151a0 | 0x5151b8 | 1 | 1 |
| 62 | 0x515c7c | 0x515cac | 7 | 2 |
| 63 | 0x515cf0 | 0x515d10 | 1 | 1 |
| 64 | 0x515cb0 | 0x515ce4 | 1 | 2 |
| 65 | 0x515d14 | 0x515d14 | 2 | 1 |
| 66 | 0x515ce8 | 0x515cec | 1 | 1 |
| 67 | 0x515d18 | 0x515d60 | 2 | 2 |
| 68 | 0x515d64 | 0x515d64 | 1 | 1 |
| 69 | 0x515d68 | 0x515d98 | 2 | 1 |
| 70 | 0x5150d0 | 0x51512c | 1 | 1 |
| 71 | 0x515068 | 0x5150cc | 1 | 1 |
| 72 | 0x515024 | 0x51505c | 1 | 2 |
| 73 | 0x5159e8 | 0x5159f0 | 1 | 1 |
| 74 | 0x515060 | 0x515064 | 1 | 1 |
| 75 | 0x5159f4 | 0x515a28 | 2 | 1 |
| 76 | 0x514fd0 | 0x515004 | 1 | 2 |
| 77 | 0x515008 | 0x515008 | 1 | 1 |
| 78 | 0x51500c | 0x515010 | 2 | 2 |
| 79 | 0x515a5c | 0x515a6c | 1 | 1 |
| 80 | 0x515014 | 0x515020 | 1 | 1 |
| 81 | 0x514f64 | 0x514f80 | 1 | 2 |
| 82 | 0x514f84 | 0x514fa4 | 1 | 2 |
| 83 | 0x514fa8 | 0x514fb4 | 1 | 2 |
| 84 | 0x514fb8 | 0x514fcc | 1 | 1 |
| 85 | 0x514e9c | 0x514ec4 | 1 | 2 |
| 86 | 0x514ec8 | 0x514ed4 | 1 | 1 |
| 87 | 0x514ed8 | 0x514f00 | 2 | 1 |
| 88 | 0x514f04 | 0x514f10 | 2 | 2 |
| 89 | 0x514f14 | 0x514f1c | 1 | 2 |
| 90 | 0x514f20 | 0x514f40 | 2 | 2 |
| 91 | 0x514f40 | 0x514f40 | 1 | 1 |
| 92 | 0x514f40 | 0x514f60 | 2 | 1 |
| 93 | 0x515a2c | 0x515a38 | 3 | 1 |
| 94 | 0x514e5c | 0x514e7c | 1 | 2 |
| 95 | 0x514e7c | 0x514e7c | 1 | 1 |
| 96 | 0x514e80 | 0x514e84 | 2 | 2 |
| 97 | 0x514e84 | 0x514e84 | 1 | 1 |
| 98 | 0x514e88 | 0x514e8c | 2 | 2 |
| 99 | 0x514e8c | 0x514e8c | 1 | 1 |
| 100 | 0x514e90 | 0x514e98 | 2 | 1 |
| 101 | 0x514e28 | 0x514e58 | 1 | 1 |
| 102 | 0x514c54 | 0x514c7c | 1 | 2 |
| 103 | 0x514c80 | 0x514c8c | 1 | 1 |
| 104 | 0x514c90 | 0x514c98 | 2 | 2 |
| 105 | 0x514c9c | 0x514cb0 | 1 | 1 |
| 106 | 0x514cb4 | 0x514cb8 | 2 | 2 |
| 107 | 0x514cbc | 0x514cd0 | 1 | 1 |
| 108 | 0x514cd4 | 0x514d1c | 2 | 2 |
| 109 | 0x514d20 | 0x514d2c | 1 | 1 |
| 110 | 0x514d30 | 0x514d4c | 2 | 2 |
| 111 | 0x514d4c | 0x514d4c | 1 | 1 |
| 112 | 0x514d4c | 0x514d7c | 2 | 2 |
| 113 | 0x514d7c | 0x514d80 | 1 | 1 |
| 114 | 0x514d80 | 0x514d8c | 2 | 2 |
| 115 | 0x514d90 | 0x514d90 | 1 | 2 |
| 116 | 0x514d94 | 0x514da4 | 1 | 2 |
| 117 | 0x514da8 | 0x514db0 | 1 | 1 |
| 118 | 0x514db4 | 0x514dc4 | 2 | 2 |
| 119 | 0x514dc4 | 0x514dc4 | 1 | 1 |
| 120 | 0x514dc4 | 0x514dd4 | 2 | 2 |
| 121 | 0x514dd8 | 0x514dd8 | 1 | 2 |
| 122 | 0x514ddc | 0x514de0 | 2 | 2 |
| 123 | 0x515b80 | 0x515b94 | 1 | 2 |
| 124 | 0x515dd4 | 0x515dd8 | 1 | 1 |
| 125 | 0x515b98 | 0x515ba8 | 1 | 1 |
| 126 | 0x514de4 | 0x514de4 | 1 | 1 |
| 127 | 0x514de8 | 0x514df8 | 2 | 2 |
| 128 | 0x514df8 | 0x514df8 | 1 | 1 |
| 129 | 0x514df8 | 0x514e08 | 2 | 2 |
| 130 | 0x514e0c | 0x514e0c | 1 | 2 |
| 131 | 0x514e10 | 0x514e10 | 2 | 2 |
| 132 | 0x514e14 | 0x514e24 | 1 | 1 |
| 133 | 0x514c28 | 0x514c44 | 1 | 2 |
| 134 | 0x514c48 | 0x514c48 | 1 | 1 |
| 135 | 0x514c00 | 0x514c1c | 1 | 2 |
| 136 | 0x515290 | 0x515294 | 4 | 1 |
| 137 | 0x514c20 | 0x514c24 | 1 | 1 |
| 138 | 0x514bcc | 0x514be8 | 1 | 2 |
| 139 | 0x515a48 | 0x515a58 | 1 | 1 |
| 140 | 0x514bec | 0x514bfc | 1 | 1 |
| 141 | 0x514ba8 | 0x515a44 | 1 | 1 |
| 142 | 0x514b54 | 0x514b98 | 1 | 1 |
| 143 | 0x514b44 | 0x514b44 | 1 | 1 |
| 144 | 0x513f54 | 0x513f58 | 1 | 1 |
| 145 | 0x514b48 | 0x514b50 | 2 | 1 |
| 146 | 0x51494c | 0x514968 | 1 | 2 |
| 147 | 0x51496c | 0x514970 | 1 | 1 |
| 148 | 0x514974 | 0x514980 | 2 | 2 |
| 149 | 0x514984 | 0x514988 | 1 | 1 |
| 150 | 0x51498c | 0x514998 | 2 | 2 |
| 151 | 0x51499c | 0x5149a0 | 1 | 1 |
| 152 | 0x5149a4 | 0x5149b0 | 2 | 2 |
| 153 | 0x5149b4 | 0x5149b8 | 1 | 1 |
| 154 | 0x5149bc | 0x5149c8 | 2 | 2 |
| 155 | 0x5149cc | 0x5149d0 | 1 | 1 |
| 156 | 0x5149d4 | 0x5149e0 | 2 | 2 |
| 157 | 0x5149e4 | 0x5149e8 | 1 | 1 |
| 158 | 0x5149ec | 0x5149f8 | 2 | 2 |
| 159 | 0x5149fc | 0x514a00 | 1 | 1 |
| 160 | 0x514a04 | 0x514a10 | 2 | 2 |
| 161 | 0x514a14 | 0x514a18 | 1 | 1 |
| 162 | 0x514a1c | 0x514a40 | 2 | 2 |
| 163 | 0x514a44 | 0x514a54 | 1 | 2 |
| 164 | 0x514a58 | 0x514a68 | 1 | 2 |
| 165 | 0x514a6c | 0x514a7c | 1 | 2 |
| 166 | 0x514a80 | 0x514a90 | 1 | 2 |
| 167 | 0x514a94 | 0x514aa4 | 1 | 2 |
| 168 | 0x514aa8 | 0x514ab8 | 1 | 2 |
| 169 | 0x514abc | 0x514acc | 1 | 2 |
| 170 | 0x514ad0 | 0x514ae0 | 1 | 2 |
| 171 | 0x514ae4 | 0x514af0 | 9 | 1 |
| 172 | 0x514af4 | 0x514af8 | 2 | 2 |
| 173 | 0x514afc | 0x514b00 | 1 | 2 |
| 174 | 0x514b04 | 0x514b10 | 1 | 2 |
| 175 | 0x514b14 | 0x514b20 | 1 | 2 |
| 176 | 0x514b24 | 0x514b40 | 1 | 1 |
| 177 | 0x5148fc | 0x514948 | 1 | 1 |
| 178 | 0x514888 | 0x5148cc | 1 | 2 |
| 179 | 0x5148d0 | 0x5148d4 | 1 | 2 |
| 180 | 0x5148d8 | 0x5148e8 | 1 | 1 |
| 181 | 0x5148ec | 0x5148ec | 3 | 1 |
| 182 | 0x514804 | 0x51482c | 1 | 2 |
| 183 | 0x514830 | 0x514838 | 1 | 1 |
| 184 | 0x51483c | 0x514884 | 2 | 1 |
| 185 | 0x5147b8 | 0x5147d0 | 1 | 2 |
| 186 | 0x5147d4 | 0x5147f0 | 1 | 2 |
| 187 | 0x515974 | 0x515974 | 2 | 1 |
| 188 | 0x5147f4 | 0x514800 | 1 | 1 |
| 189 | 0x515978 | 0x51598c | 2 | 2 |
| 190 | 0x51598c | 0x51598c | 1 | 1 |
| 191 | 0x51598c | 0x5159d8 | 2 | 2 |
| 192 | 0x5159d8 | 0x5159d8 | 1 | 1 |
| 193 | 0x5159dc | 0x5159dc | 2 | 2 |
| 194 | 0x515ad4 | 0x515ad8 | 1 | 1 |
| 195 | 0x5159e0 | 0x5159e4 | 1 | 1 |
| 196 | 0x514760 | 0x5147ac | 1 | 2 |
| 197 | 0x5147ac | 0x5147ac | 1 | 1 |
| 198 | 0x5147ac | 0x5147b4 | 2 | 1 |
| 199 | 0x514714 | 0x51472c | 1 | 2 |
| 200 | 0x514730 | 0x51474c | 1 | 2 |
| 201 | 0x515938 | 0x515938 | 2 | 1 |
| 202 | 0x514750 | 0x51475c | 1 | 1 |
| 203 | 0x51593c | 0x515944 | 2 | 2 |
| 204 | 0x515adc | 0x515af8 | 1 | 2 |
| 205 | 0x515af8 | 0x515af8 | 1 | 1 |
| 206 | 0x515af8 | 0x515b00 | 2 | 1 |
| 207 | 0x515948 | 0x515948 | 1 | 2 |
| 208 | 0x51594c | 0x515968 | 1 | 2 |
| 209 | 0x515968 | 0x515968 | 1 | 1 |
| 210 | 0x515968 | 0x515970 | 2 | 1 |
| 211 | 0x5146c8 | 0x514710 | 1 | 1 |
| 212 | 0x514b9c | 0x514b9c | 2 | 2 |
| 213 | 0x514b9c | 0x514b9c | 1 | 1 |
| 214 | 0x514b9c | 0x514ba4 | 2 | 1 |
| 215 | 0x514694 | 0x5146c4 | 1 | 1 |
| 216 | 0x514634 | 0x514664 | 1 | 2 |
| 217 | 0x514668 | 0x514670 | 1 | 1 |
| 218 | 0x514674 | 0x514690 | 2 | 1 |
| 219 | 0x5145ec | 0x51460c | 1 | 2 |
| 220 | 0x514610 | 0x514630 | 1 | 1 |
| 221 | 0x5145a0 | 0x5145b8 | 1 | 2 |
| 222 | 0x5145bc | 0x5145d8 | 1 | 2 |
| 223 | 0x5158f4 | 0x5158f4 | 2 | 1 |
| 224 | 0x5145dc | 0x5145e8 | 1 | 1 |
| 225 | 0x5158f8 | 0x515928 | 2 | 2 |
| 226 | 0x51592c | 0x515934 | 1 | 1 |
| 227 | 0x514554 | 0x51456c | 1 | 2 |
| 228 | 0x514570 | 0x51458c | 1 | 2 |
| 229 | 0x5158c0 | 0x5158c0 | 2 | 1 |
| 230 | 0x514590 | 0x51459c | 1 | 1 |
| 231 | 0x5158c4 | 0x5158cc | 2 | 2 |
| 232 | 0x515ab0 | 0x515ab0 | 1 | 2 |
| 233 | 0x515ab4 | 0x515ad0 | 1 | 1 |
| 234 | 0x5158d0 | 0x5158d0 | 1 | 2 |
| 235 | 0x5158d4 | 0x5158f0 | 1 | 1 |
| 236 | 0x514530 | 0x514538 | 1 | 2 |
| 237 | 0x51453c | 0x514550 | 1 | 1 |
| 238 | 0x51446c | 0x5144dc | 1 | 2 |
| 239 | 0x5144e0 | 0x5144f8 | 1 | 1 |
| 240 | 0x5144fc | 0x514514 | 2 | 2 |
| 241 | 0x514518 | 0x51452c | 1 | 1 |
| 242 | 0x51429c | 0x5142c4 | 1 | 2 |
| 243 | 0x5142c8 | 0x5142cc | 1 | 1 |
| 244 | 0x5142d0 | 0x5142dc | 2 | 2 |
| 245 | 0x5142e0 | 0x5142e4 | 1 | 1 |
| 246 | 0x5142e8 | 0x5142f4 | 2 | 2 |
| 247 | 0x5142f8 | 0x5142fc | 1 | 1 |
| 248 | 0x514300 | 0x51430c | 2 | 2 |
| 249 | 0x514310 | 0x514314 | 1 | 1 |
| 250 | 0x514318 | 0x514324 | 2 | 2 |
| 251 | 0x514328 | 0x51432c | 1 | 1 |
| 252 | 0x514330 | 0x51433c | 2 | 2 |
| 253 | 0x514340 | 0x514344 | 1 | 1 |
| 254 | 0x514348 | 0x514354 | 2 | 2 |
| 255 | 0x514358 | 0x51435c | 1 | 1 |
| 256 | 0x514360 | 0x51436c | 2 | 2 |
| 257 | 0x514370 | 0x514374 | 1 | 1 |
| 258 | 0x514378 | 0x514384 | 2 | 2 |
| 259 | 0x514388 | 0x51438c | 1 | 1 |
| 260 | 0x514390 | 0x51439c | 2 | 2 |
| 261 | 0x5143a0 | 0x5143a4 | 1 | 1 |
| 262 | 0x5143a8 | 0x5143b4 | 2 | 2 |
| 263 | 0x5143b8 | 0x5143bc | 1 | 1 |
| 264 | 0x5143c0 | 0x5143cc | 2 | 2 |
| 265 | 0x5143d0 | 0x5143d4 | 1 | 1 |
| 266 | 0x5143d8 | 0x5143e4 | 2 | 2 |
| 267 | 0x5143e8 | 0x5143ec | 1 | 1 |
| 268 | 0x5143f0 | 0x5143fc | 2 | 2 |
| 269 | 0x514400 | 0x514404 | 1 | 1 |
| 270 | 0x514408 | 0x514414 | 2 | 2 |
| 271 | 0x514418 | 0x51441c | 1 | 1 |
| 272 | 0x514420 | 0x514468 | 2 | 1 |
| 273 | 0x5141b8 | 0x514250 | 1 | 1 |
| 274 | 0x5140fc | 0x514118 | 1 | 2 |
| 275 | 0x51411c | 0x5141b4 | 1 | 1 |
| 276 | 0x514254 | 0x514298 | 2 | 1 |
| 277 | 0x5140b0 | 0x5140c8 | 1 | 2 |
| 278 | 0x5140cc | 0x5140e8 | 1 | 2 |
| 279 | 0x51587c | 0x51587c | 2 | 1 |
| 280 | 0x5140ec | 0x5140f8 | 1 | 1 |
| 281 | 0x515880 | 0x5158bc | 2 | 1 |
| 282 | 0x51409c | 0x5140ac | 1 | 1 |
| 283 | 0x513fec | 0x514044 | 1 | 2 |
| 284 | 0x514044 | 0x514044 | 1 | 1 |
| 285 | 0x514048 | 0x51404c | 2 | 2 |
| 286 | 0x51404c | 0x51404c | 1 | 1 |
| 287 | 0x514050 | 0x514054 | 2 | 2 |
| 288 | 0x514054 | 0x514054 | 1 | 1 |
| 289 | 0x514058 | 0x514098 | 2 | 1 |
| 290 | 0x5155e8 | 0x5155ec | 11 | 1 |
| 291 | 0x515d9c | 0x515d9c | 53 | 1 |
| 292 | 0x513fe4 | 0x513fe8 | 1 | 1 |
| 293 | 0x513f5c | 0x513fe0 | 1 | 1 |
| 294 | 0x5148f0 | 0x5148f8 | 2 | 1 |
| 295 | 0x515da0 | 0x515dac | 33 | 2 |
| 296 | 0x515db0 | 0x515dd0 | 1 | 0 |
| 297 | 0x515ddc | 0x515ddc | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 274 | **Edges:** 459

```mermaid
flowchart TD
    BB0["Block 0\n0x513ef8\n0x513f3b"]
    BB1["Block 1\n0x513f3c\n0x513f4f"]
    BB2["Block 2\n0x513f50\n0x513f53"]
    BB3["Block 3\n0x513f54\n0x513f5b"]
    BB4["Block 4\n0x513f5c\n0x513fe3"]
    BB5["Block 5\n0x513fe4\n0x513feb"]
    BB6["Block 6\n0x513fec\n0x51409b"]
    BB7["Block 7\n0x51409c\n0x5140af"]
    BB8["Block 8\n0x5140b0\n0x5140cb"]
    BB9["Block 9\n0x5140cc\n0x5140eb"]
    BB10["Block 10\n0x5140ec\n0x5140fb"]
    BB11["Block 11\n0x5140fc\n0x51411b"]
    BB12["Block 12\n0x51411c\n0x5141b7"]
    BB13["Block 13\n0x5141b8\n0x514253"]
    BB14["Block 14\n0x514254\n0x51429b"]
    BB15["Block 15\n0x51429c\n0x5142c7"]
    BB16["Block 16\n0x5142c8\n0x5142cf"]
    BB17["Block 17\n0x5142d0\n0x5142df"]
    BB18["Block 18\n0x5142e0\n0x5142e7"]
    BB19["Block 19\n0x5142e8\n0x5142f7"]
    BB20["Block 20\n0x5142f8\n0x5142ff"]
    BB21["Block 21\n0x514300\n0x51430f"]
    BB22["Block 22\n0x514310\n0x514317"]
    BB23["Block 23\n0x514318\n0x514327"]
    BB24["Block 24\n0x514328\n0x51432f"]
    BB25["Block 25\n0x514330\n0x51433f"]
    BB26["Block 26\n0x514340\n0x514347"]
    BB27["Block 27\n0x514348\n0x514357"]
    BB28["Block 28\n0x514358\n0x51435f"]
    BB29["Block 29\n0x514360\n0x51436f"]
    BB30["Block 30\n0x514370\n0x514377"]
    BB31["Block 31\n0x514378\n0x514387"]
    BB32["Block 32\n0x514388\n0x51438f"]
    BB33["Block 33\n0x514390\n0x51439f"]
    BB34["Block 34\n0x5143a0\n0x5143a7"]
    BB35["Block 35\n0x5143a8\n0x5143b7"]
    BB36["Block 36\n0x5143b8\n0x5143bf"]
    BB37["Block 37\n0x5143c0\n0x5143cf"]
    BB38["Block 38\n0x5143d0\n0x5143d7"]
    BB39["Block 39\n0x5143d8\n0x5143e7"]
    BB40["Block 40\n0x5143e8\n0x5143ef"]
    BB41["Block 41\n0x5143f0\n0x5143ff"]
    BB42["Block 42\n0x514400\n0x514407"]
    BB43["Block 43\n0x514408\n0x514417"]
    BB44["Block 44\n0x514418\n0x51441f"]
    BB45["Block 45\n0x514420\n0x51446b"]
    BB46["Block 46\n0x51446c\n0x5144df"]
    BB47["Block 47\n0x5144e0\n0x5144fb"]
    BB48["Block 48\n0x5144fc\n0x514517"]
    BB49["Block 49\n0x514518\n0x51452f"]
    BB50["Block 50\n0x514530\n0x51453b"]
    BB51["Block 51\n0x51453c\n0x514553"]
    BB52["Block 52\n0x514554\n0x51456f"]
    BB53["Block 53\n0x514570\n0x51458f"]
    BB54["Block 54\n0x514590\n0x51459f"]
    BB55["Block 55\n0x5145a0\n0x5145bb"]
    BB56["Block 56\n0x5145bc\n0x5145db"]
    BB57["Block 57\n0x5145dc\n0x5145eb"]
    BB58["Block 58\n0x5145ec\n0x51460f"]
    BB59["Block 59\n0x514610\n0x514633"]
    BB60["Block 60\n0x514634\n0x514667"]
    BB61["Block 61\n0x514668\n0x514673"]
    BB62["Block 62\n0x514674\n0x514693"]
    BB63["Block 63\n0x514694\n0x5146c7"]
    BB64["Block 64\n0x5146c8\n0x514713"]
    BB65["Block 65\n0x514714\n0x51472f"]
    BB66["Block 66\n0x514730\n0x51474f"]
    BB67["Block 67\n0x514750\n0x51475f"]
    BB68["Block 68\n0x514760\n0x5147b7"]
    BB69["Block 69\n0x5147b8\n0x5147d3"]
    BB70["Block 70\n0x5147d4\n0x5147f3"]
    BB71["Block 71\n0x5147f4\n0x514803"]
    BB72["Block 72\n0x514804\n0x51482f"]
    BB73["Block 73\n0x514830\n0x51483b"]
    BB74["Block 74\n0x51483c\n0x514887"]
    BB75["Block 75\n0x514888\n0x5148cf"]
    BB76["Block 76\n0x5148d0\n0x5148d7"]
    BB77["Block 77\n0x5148d8\n0x5148eb"]
    BB78["Block 78\n0x5148ec\n0x5148ef"]
    BB79["Block 79\n0x5148f0\n0x5148fb"]
    BB80["Block 80\n0x5148fc\n0x51494b"]
    BB81["Block 81\n0x51494c\n0x51496b"]
    BB82["Block 82\n0x51496c\n0x514973"]
    BB83["Block 83\n0x514974\n0x514983"]
    BB84["Block 84\n0x514984\n0x51498b"]
    BB85["Block 85\n0x51498c\n0x51499b"]
    BB86["Block 86\n0x51499c\n0x5149a3"]
    BB87["Block 87\n0x5149a4\n0x5149b3"]
    BB88["Block 88\n0x5149b4\n0x5149bb"]
    BB89["Block 89\n0x5149bc\n0x5149cb"]
    BB90["Block 90\n0x5149cc\n0x5149d3"]
    BB91["Block 91\n0x5149d4\n0x5149e3"]
    BB92["Block 92\n0x5149e4\n0x5149eb"]
    BB93["Block 93\n0x5149ec\n0x5149fb"]
    BB94["Block 94\n0x5149fc\n0x514a03"]
    BB95["Block 95\n0x514a04\n0x514a13"]
    BB96["Block 96\n0x514a14\n0x514a1b"]
    BB97["Block 97\n0x514a1c\n0x514a43"]
    BB98["Block 98\n0x514a44\n0x514a57"]
    BB99["Block 99\n0x514a58\n0x514a6b"]
    BB100["Block 100\n0x514a6c\n0x514a7f"]
    BB101["Block 101\n0x514a80\n0x514a93"]
    BB102["Block 102\n0x514a94\n0x514aa7"]
    BB103["Block 103\n0x514aa8\n0x514abb"]
    BB104["Block 104\n0x514abc\n0x514acf"]
    BB105["Block 105\n0x514ad0\n0x514ae3"]
    BB106["Block 106\n0x514ae4\n0x514af3"]
    BB107["Block 107\n0x514af4\n0x514afb"]
    BB108["Block 108\n0x514afc\n0x514b03"]
    BB109["Block 109\n0x514b04\n0x514b13"]
    BB110["Block 110\n0x514b14\n0x514b23"]
    BB111["Block 111\n0x514b24\n0x514b43"]
    BB112["Block 112\n0x514b44\n0x514b47"]
    BB113["Block 113\n0x514b48\n0x514b53"]
    BB114["Block 114\n0x514b54\n0x514b9b"]
    BB115["Block 115\n0x514b9c\n0x514ba7"]
    BB116["Block 116\n0x514ba8\n0x514bc3"]
    BB117["Block 117\n0x514bc4\n0x514bcb"]
    BB118["Block 118\n0x514bcc\n0x514beb"]
    BB119["Block 119\n0x514bec\n0x514bff"]
    BB120["Block 120\n0x514c00\n0x514c1f"]
    BB121["Block 121\n0x514c20\n0x514c27"]
    BB122["Block 122\n0x514c28\n0x514c47"]
    BB123["Block 123\n0x514c48\n0x514c4b"]
    BB124["Block 124\n0x514c4c\n0x514c53"]
    BB125["Block 125\n0x514c54\n0x514c7f"]
    BB126["Block 126\n0x514c80\n0x514c8f"]
    BB127["Block 127\n0x514c90\n0x514c9b"]
    BB128["Block 128\n0x514c9c\n0x514cb3"]
    BB129["Block 129\n0x514cb4\n0x514cbb"]
    BB130["Block 130\n0x514cbc\n0x514cd3"]
    BB131["Block 131\n0x514cd4\n0x514d1f"]
    BB132["Block 132\n0x514d20\n0x514d2f"]
    BB133["Block 133\n0x514d30\n0x514d8f"]
    BB134["Block 134\n0x514d90\n0x514d93"]
    BB135["Block 135\n0x514d94\n0x514da7"]
    BB136["Block 136\n0x514da8\n0x514db3"]
    BB137["Block 137\n0x514db4\n0x514dd7"]
    BB138["Block 138\n0x514dd8\n0x514ddb"]
    BB139["Block 139\n0x514ddc\n0x514de3"]
    BB140["Block 140\n0x514de4\n0x514de7"]
    BB141["Block 141\n0x514de8\n0x514e0b"]
    BB142["Block 142\n0x514e0c\n0x514e0f"]
    BB143["Block 143\n0x514e10\n0x514e13"]
    BB144["Block 144\n0x514e14\n0x514e27"]
    BB145["Block 145\n0x514e28\n0x514e5b"]
    BB146["Block 146\n0x514e5c\n0x514e9b"]
    BB147["Block 147\n0x514e9c\n0x514ec7"]
    BB148["Block 148\n0x514ec8\n0x514ed7"]
    BB149["Block 149\n0x514ed8\n0x514f03"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"COMPUTED JUMP"| BB4
    BB2 -->|"COMPUTED JUMP"| BB5
    BB2 -->|"COMPUTED JUMP"| BB6
    BB2 -->|"COMPUTED JUMP"| BB7
    BB2 -->|"COMPUTED JUMP"| BB8
    BB2 -->|"COMPUTED JUMP"| BB11
    BB2 -->|"COMPUTED JUMP"| BB13
    BB2 -->|"COMPUTED JUMP"| BB15
    BB2 -->|"COMPUTED JUMP"| BB46
    BB2 -->|"COMPUTED JUMP"| BB50
    BB2 -->|"COMPUTED JUMP"| BB52
    BB2 -->|"COMPUTED JUMP"| BB55
    BB2 -->|"COMPUTED JUMP"| BB58
    BB2 -->|"COMPUTED JUMP"| BB60
    BB2 -->|"COMPUTED JUMP"| BB63
    BB2 -->|"COMPUTED JUMP"| BB64
    BB2 -->|"COMPUTED JUMP"| BB65
    BB2 -->|"COMPUTED JUMP"| BB68
    BB2 -->|"COMPUTED JUMP"| BB69
    BB2 -->|"COMPUTED JUMP"| BB72
    BB2 -->|"COMPUTED JUMP"| BB75
    BB2 -->|"COMPUTED JUMP"| BB80
    BB2 -->|"COMPUTED JUMP"| BB81
    BB2 -->|"COMPUTED JUMP"| BB3
    BB2 -->|"COMPUTED JUMP"| BB112
    BB2 -->|"COMPUTED JUMP"| BB114
    BB2 -->|"COMPUTED JUMP"| BB116
    BB2 -->|"COMPUTED JUMP"| BB118
    BB2 -->|"COMPUTED JUMP"| BB120
    BB2 -->|"COMPUTED JUMP"| BB122
    BB2 -->|"COMPUTED JUMP"| BB125
    BB2 -->|"COMPUTED JUMP"| BB145
    BB2 -->|"COMPUTED JUMP"| BB146
    BB2 -->|"COMPUTED JUMP"| BB147
    BB3 -->|"UNCONDITIONAL JUMP"| BB113
    BB4 -->|"UNCONDITIONAL JUMP"| BB79
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"UNCONDITIONAL JUMP"| BB14
    BB13 -->|"FALL THROUGH"| BB14
    BB15 -->|"CONDITIONAL JUMP"| BB17
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB19
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB21
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB23
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB25
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB27
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB29
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB31
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB33
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB35
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB37
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"CONDITIONAL JUMP"| BB39
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"CONDITIONAL JUMP"| BB41
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"CONDITIONAL JUMP"| BB43
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"CONDITIONAL JUMP"| BB45
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"FALL THROUGH"| BB45
    BB46 -->|"CONDITIONAL JUMP"| BB48
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"FALL THROUGH"| BB49
    BB50 -->|"FALL THROUGH"| BB51
    BB52 -->|"FALL THROUGH"| BB53
    BB53 -->|"FALL THROUGH"| BB54
    BB55 -->|"FALL THROUGH"| BB56
    BB56 -->|"FALL THROUGH"| BB57
    BB58 -->|"FALL THROUGH"| BB59
    BB60 -->|"CONDITIONAL JUMP"| BB62
    BB60 -->|"FALL THROUGH"| BB61
    BB61 -->|"FALL THROUGH"| BB62
    BB64 -->|"UNCONDITIONAL JUMP"| BB115
    BB65 -->|"FALL THROUGH"| BB66
    BB66 -->|"FALL THROUGH"| BB67
    BB69 -->|"FALL THROUGH"| BB70
    BB70 -->|"FALL THROUGH"| BB71
    BB72 -->|"CONDITIONAL JUMP"| BB74
    BB72 -->|"FALL THROUGH"| BB73
    BB73 -->|"FALL THROUGH"| BB74
    BB75 -->|"CONDITIONAL JUMP"| BB78
    BB75 -->|"FALL THROUGH"| BB76
    BB76 -->|"CONDITIONAL JUMP"| BB78
    BB76 -->|"FALL THROUGH"| BB77
    BB77 -->|"FALL THROUGH"| BB78
    BB78 -->|"FALL THROUGH"| BB79
    BB81 -->|"CONDITIONAL JUMP"| BB83
    BB81 -->|"FALL THROUGH"| BB82
    BB82 -->|"FALL THROUGH"| BB83
    BB83 -->|"CONDITIONAL JUMP"| BB85
    BB83 -->|"FALL THROUGH"| BB84
    BB84 -->|"FALL THROUGH"| BB85
    BB85 -->|"CONDITIONAL JUMP"| BB87
    BB85 -->|"FALL THROUGH"| BB86
    BB86 -->|"FALL THROUGH"| BB87
    BB87 -->|"CONDITIONAL JUMP"| BB89
    BB87 -->|"FALL THROUGH"| BB88
    BB88 -->|"FALL THROUGH"| BB89
    BB89 -->|"CONDITIONAL JUMP"| BB91
    BB89 -->|"FALL THROUGH"| BB90
    BB90 -->|"FALL THROUGH"| BB91
    BB91 -->|"CONDITIONAL JUMP"| BB93
    BB91 -->|"FALL THROUGH"| BB92
    BB92 -->|"FALL THROUGH"| BB93
    BB93 -->|"CONDITIONAL JUMP"| BB95
    BB93 -->|"FALL THROUGH"| BB94
    BB94 -->|"FALL THROUGH"| BB95
    BB95 -->|"CONDITIONAL JUMP"| BB97
    BB95 -->|"FALL THROUGH"| BB96
    BB96 -->|"FALL THROUGH"| BB97
    BB97 -->|"CONDITIONAL JUMP"| BB106
    BB97 -->|"FALL THROUGH"| BB98
    BB98 -->|"CONDITIONAL JUMP"| BB106
    BB98 -->|"FALL THROUGH"| BB99
    BB99 -->|"CONDITIONAL JUMP"| BB106
    BB99 -->|"FALL THROUGH"| BB100
    BB100 -->|"CONDITIONAL JUMP"| BB106
    BB100 -->|"FALL THROUGH"| BB101
    BB101 -->|"CONDITIONAL JUMP"| BB106
    BB101 -->|"FALL THROUGH"| BB102
    BB102 -->|"CONDITIONAL JUMP"| BB106
    BB102 -->|"FALL THROUGH"| BB103
    BB103 -->|"CONDITIONAL JUMP"| BB106
    BB103 -->|"FALL THROUGH"| BB104
    BB104 -->|"CONDITIONAL JUMP"| BB106
    BB104 -->|"FALL THROUGH"| BB105
    BB105 -->|"CONDITIONAL JUMP"| BB107
    BB105 -->|"FALL THROUGH"| BB106
    BB106 -->|"FALL THROUGH"| BB107
    BB107 -->|"FALL THROUGH"| BB108
    BB108 -->|"FALL THROUGH"| BB109
    BB109 -->|"FALL THROUGH"| BB110
    BB110 -->|"FALL THROUGH"| BB111
    BB112 -->|"FALL THROUGH"| BB113
    BB114 -->|"FALL THROUGH"| BB115
    BB116 -->|"FALL THROUGH"| BB117
    BB118 -->|"FALL THROUGH"| BB119
    BB120 -->|"FALL THROUGH"| BB121
    BB121 -->|"UNCONDITIONAL JUMP"| BB124
    BB122 -->|"FALL THROUGH"| BB123
    BB123 -->|"FALL THROUGH"| BB124
    BB125 -->|"CONDITIONAL JUMP"| BB127
    BB125 -->|"FALL THROUGH"| BB126
    BB126 -->|"FALL THROUGH"| BB127
    BB127 -->|"CONDITIONAL JUMP"| BB129
    BB127 -->|"FALL THROUGH"| BB128
    BB128 -->|"FALL THROUGH"| BB129
    BB129 -->|"CONDITIONAL JUMP"| BB131
    BB129 -->|"FALL THROUGH"| BB130
    BB130 -->|"FALL THROUGH"| BB131
    BB131 -->|"FALL THROUGH"| BB132
    BB132 -->|"FALL THROUGH"| BB133
    BB133 -->|"CONDITIONAL JUMP"| BB133
    BB133 -->|"FALL THROUGH"| BB134
    BB134 -->|"FALL THROUGH"| BB135
    BB135 -->|"FALL THROUGH"| BB136
    BB136 -->|"FALL THROUGH"| BB137
    BB137 -->|"CONDITIONAL JUMP"| BB139
    BB137 -->|"FALL THROUGH"| BB138
    BB138 -->|"CONDITIONAL JUMP"| BB137
    BB138 -->|"FALL THROUGH"| BB139
    BB139 -->|"FALL THROUGH"| BB140
    BB140 -->|"FALL THROUGH"| BB141
    BB141 -->|"CONDITIONAL JUMP"| BB143
    BB141 -->|"FALL THROUGH"| BB142
    BB142 -->|"CONDITIONAL JUMP"| BB141
    BB142 -->|"FALL THROUGH"| BB143
    BB143 -->|"FALL THROUGH"| BB144
    BB147 -->|"CONDITIONAL JUMP"| BB149
    BB147 -->|"FALL THROUGH"| BB148
    BB148 -->|"FALL THROUGH"| BB149
    MORE["... 124 more blocks not shown"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x513ef8 | 0x513f3b | 17 |
| 1 | 0x513f3c | 0x513f4f | 5 |
| 2 | 0x513f50 | 0x513f53 | 1 |
| 3 | 0x513f54 | 0x513f5b | 2 |
| 4 | 0x513f5c | 0x513fe3 | 34 |
| 5 | 0x513fe4 | 0x513feb | 2 |
| 6 | 0x513fec | 0x51409b | 44 |
| 7 | 0x51409c | 0x5140af | 5 |
| 8 | 0x5140b0 | 0x5140cb | 7 |
| 9 | 0x5140cc | 0x5140eb | 8 |
| 10 | 0x5140ec | 0x5140fb | 4 |
| 11 | 0x5140fc | 0x51411b | 8 |
| 12 | 0x51411c | 0x5141b7 | 39 |
| 13 | 0x5141b8 | 0x514253 | 39 |
| 14 | 0x514254 | 0x51429b | 18 |
| 15 | 0x51429c | 0x5142c7 | 11 |
| 16 | 0x5142c8 | 0x5142cf | 2 |
| 17 | 0x5142d0 | 0x5142df | 4 |
| 18 | 0x5142e0 | 0x5142e7 | 2 |
| 19 | 0x5142e8 | 0x5142f7 | 4 |
| 20 | 0x5142f8 | 0x5142ff | 2 |
| 21 | 0x514300 | 0x51430f | 4 |
| 22 | 0x514310 | 0x514317 | 2 |
| 23 | 0x514318 | 0x514327 | 4 |
| 24 | 0x514328 | 0x51432f | 2 |
| 25 | 0x514330 | 0x51433f | 4 |
| 26 | 0x514340 | 0x514347 | 2 |
| 27 | 0x514348 | 0x514357 | 4 |
| 28 | 0x514358 | 0x51435f | 2 |
| 29 | 0x514360 | 0x51436f | 4 |
| 30 | 0x514370 | 0x514377 | 2 |
| 31 | 0x514378 | 0x514387 | 4 |
| 32 | 0x514388 | 0x51438f | 2 |
| 33 | 0x514390 | 0x51439f | 4 |
| 34 | 0x5143a0 | 0x5143a7 | 2 |
| 35 | 0x5143a8 | 0x5143b7 | 4 |
| 36 | 0x5143b8 | 0x5143bf | 2 |
| 37 | 0x5143c0 | 0x5143cf | 4 |
| 38 | 0x5143d0 | 0x5143d7 | 2 |
| 39 | 0x5143d8 | 0x5143e7 | 4 |
| 40 | 0x5143e8 | 0x5143ef | 2 |
| 41 | 0x5143f0 | 0x5143ff | 4 |
| 42 | 0x514400 | 0x514407 | 2 |
| 43 | 0x514408 | 0x514417 | 4 |
| 44 | 0x514418 | 0x51441f | 2 |
| 45 | 0x514420 | 0x51446b | 19 |
| 46 | 0x51446c | 0x5144df | 29 |
| 47 | 0x5144e0 | 0x5144fb | 7 |
| 48 | 0x5144fc | 0x514517 | 7 |
| 49 | 0x514518 | 0x51452f | 6 |
| 50 | 0x514530 | 0x51453b | 3 |
| 51 | 0x51453c | 0x514553 | 6 |
| 52 | 0x514554 | 0x51456f | 7 |
| 53 | 0x514570 | 0x51458f | 8 |
| 54 | 0x514590 | 0x51459f | 4 |
| 55 | 0x5145a0 | 0x5145bb | 7 |
| 56 | 0x5145bc | 0x5145db | 8 |
| 57 | 0x5145dc | 0x5145eb | 4 |
| 58 | 0x5145ec | 0x51460f | 9 |
| 59 | 0x514610 | 0x514633 | 9 |
| 60 | 0x514634 | 0x514667 | 13 |
| 61 | 0x514668 | 0x514673 | 3 |
| 62 | 0x514674 | 0x514693 | 8 |
| 63 | 0x514694 | 0x5146c7 | 13 |
| 64 | 0x5146c8 | 0x514713 | 19 |
| 65 | 0x514714 | 0x51472f | 7 |
| 66 | 0x514730 | 0x51474f | 8 |
| 67 | 0x514750 | 0x51475f | 4 |
| 68 | 0x514760 | 0x5147b7 | 22 |
| 69 | 0x5147b8 | 0x5147d3 | 7 |
| 70 | 0x5147d4 | 0x5147f3 | 8 |
| 71 | 0x5147f4 | 0x514803 | 4 |
| 72 | 0x514804 | 0x51482f | 11 |
| 73 | 0x514830 | 0x51483b | 3 |
| 74 | 0x51483c | 0x514887 | 19 |
| 75 | 0x514888 | 0x5148cf | 18 |
| 76 | 0x5148d0 | 0x5148d7 | 2 |
| 77 | 0x5148d8 | 0x5148eb | 5 |
| 78 | 0x5148ec | 0x5148ef | 1 |
| 79 | 0x5148f0 | 0x5148fb | 3 |
| 80 | 0x5148fc | 0x51494b | 20 |
| 81 | 0x51494c | 0x51496b | 8 |
| 82 | 0x51496c | 0x514973 | 2 |
| 83 | 0x514974 | 0x514983 | 4 |
| 84 | 0x514984 | 0x51498b | 2 |
| 85 | 0x51498c | 0x51499b | 4 |
| 86 | 0x51499c | 0x5149a3 | 2 |
| 87 | 0x5149a4 | 0x5149b3 | 4 |
| 88 | 0x5149b4 | 0x5149bb | 2 |
| 89 | 0x5149bc | 0x5149cb | 4 |
| 90 | 0x5149cc | 0x5149d3 | 2 |
| 91 | 0x5149d4 | 0x5149e3 | 4 |
| 92 | 0x5149e4 | 0x5149eb | 2 |
| 93 | 0x5149ec | 0x5149fb | 4 |
| 94 | 0x5149fc | 0x514a03 | 2 |
| 95 | 0x514a04 | 0x514a13 | 4 |
| 96 | 0x514a14 | 0x514a1b | 2 |
| 97 | 0x514a1c | 0x514a43 | 10 |
| 98 | 0x514a44 | 0x514a57 | 5 |
| 99 | 0x514a58 | 0x514a6b | 5 |
| 100 | 0x514a6c | 0x514a7f | 5 |
| 101 | 0x514a80 | 0x514a93 | 5 |
| 102 | 0x514a94 | 0x514aa7 | 5 |
| 103 | 0x514aa8 | 0x514abb | 5 |
| 104 | 0x514abc | 0x514acf | 5 |
| 105 | 0x514ad0 | 0x514ae3 | 5 |
| 106 | 0x514ae4 | 0x514af3 | 4 |
| 107 | 0x514af4 | 0x514afb | 2 |
| 108 | 0x514afc | 0x514b03 | 2 |
| 109 | 0x514b04 | 0x514b13 | 4 |
| 110 | 0x514b14 | 0x514b23 | 4 |
| 111 | 0x514b24 | 0x514b43 | 8 |
| 112 | 0x514b44 | 0x514b47 | 1 |
| 113 | 0x514b48 | 0x514b53 | 3 |
| 114 | 0x514b54 | 0x514b9b | 18 |
| 115 | 0x514b9c | 0x514ba7 | 3 |
| 116 | 0x514ba8 | 0x514bc3 | 7 |
| 117 | 0x514bc4 | 0x514bcb | 2 |
| 118 | 0x514bcc | 0x514beb | 8 |
| 119 | 0x514bec | 0x514bff | 5 |
| 120 | 0x514c00 | 0x514c1f | 8 |
| 121 | 0x514c20 | 0x514c27 | 2 |
| 122 | 0x514c28 | 0x514c47 | 8 |
| 123 | 0x514c48 | 0x514c4b | 1 |
| 124 | 0x514c4c | 0x514c53 | 2 |
| 125 | 0x514c54 | 0x514c7f | 11 |
| 126 | 0x514c80 | 0x514c8f | 4 |
| 127 | 0x514c90 | 0x514c9b | 3 |
| 128 | 0x514c9c | 0x514cb3 | 6 |
| 129 | 0x514cb4 | 0x514cbb | 2 |
| 130 | 0x514cbc | 0x514cd3 | 6 |
| 131 | 0x514cd4 | 0x514d1f | 19 |
| 132 | 0x514d20 | 0x514d2f | 4 |
| 133 | 0x514d30 | 0x514d8f | 24 |
| 134 | 0x514d90 | 0x514d93 | 1 |
| 135 | 0x514d94 | 0x514da7 | 5 |
| 136 | 0x514da8 | 0x514db3 | 3 |
| 137 | 0x514db4 | 0x514dd7 | 9 |
| 138 | 0x514dd8 | 0x514ddb | 1 |
| 139 | 0x514ddc | 0x514de3 | 2 |
| 140 | 0x514de4 | 0x514de7 | 1 |
| 141 | 0x514de8 | 0x514e0b | 9 |
| 142 | 0x514e0c | 0x514e0f | 1 |
| 143 | 0x514e10 | 0x514e13 | 1 |
| 144 | 0x514e14 | 0x514e27 | 5 |
| 145 | 0x514e28 | 0x514e5b | 13 |
| 146 | 0x514e5c | 0x514e9b | 16 |
| 147 | 0x514e9c | 0x514ec7 | 11 |
| 148 | 0x514ec8 | 0x514ed7 | 4 |
| 149 | 0x514ed8 | 0x514f03 | 11 |
| 150 | 0x514f04 | 0x514f13 | 4 |
| 151 | 0x514f14 | 0x514f1f | 3 |
| 152 | 0x514f20 | 0x514f63 | 17 |
| 153 | 0x514f64 | 0x514f83 | 8 |
| 154 | 0x514f84 | 0x514fa7 | 9 |
| 155 | 0x514fa8 | 0x514fb7 | 4 |
| 156 | 0x514fb8 | 0x514fcf | 6 |
| 157 | 0x514fd0 | 0x515007 | 14 |
| 158 | 0x515008 | 0x51500b | 1 |
| 159 | 0x51500c | 0x515013 | 2 |
| 160 | 0x515014 | 0x515023 | 4 |
| 161 | 0x515024 | 0x51505f | 15 |
| 162 | 0x515060 | 0x515067 | 2 |
| 163 | 0x515068 | 0x5150cf | 26 |
| 164 | 0x5150d0 | 0x51512f | 24 |
| 165 | 0x515130 | 0x51514f | 8 |
| 166 | 0x515150 | 0x51516f | 8 |
| 167 | 0x515170 | 0x51518b | 7 |
| 168 | 0x51518c | 0x51519b | 4 |
| 169 | 0x51519c | 0x51519f | 1 |
| 170 | 0x5151a0 | 0x5151bb | 7 |
| 171 | 0x5151bc | 0x5151eb | 12 |
| 172 | 0x5151ec | 0x5151fb | 4 |
| 173 | 0x5151fc | 0x51523b | 16 |
| 174 | 0x51523c | 0x515257 | 7 |
| 175 | 0x515258 | 0x515277 | 8 |
| 176 | 0x515278 | 0x51528f | 6 |
| 177 | 0x515290 | 0x515297 | 2 |
| 178 | 0x515298 | 0x5152cf | 14 |
| 179 | 0x5152d0 | 0x515313 | 17 |
| 180 | 0x515314 | 0x51533b | 10 |
| 181 | 0x51533c | 0x515363 | 10 |
| 182 | 0x515364 | 0x51538f | 11 |
| 183 | 0x515390 | 0x5153c7 | 14 |
| 184 | 0x5153c8 | 0x5153f3 | 11 |
| 185 | 0x5153f4 | 0x51541b | 10 |
| 186 | 0x51541c | 0x515427 | 3 |
| 187 | 0x515428 | 0x515453 | 11 |
| 188 | 0x515454 | 0x515463 | 4 |
| 189 | 0x515464 | 0x5154b7 | 21 |
| 190 | 0x5154b8 | 0x5154db | 9 |
| 191 | 0x5154dc | 0x515503 | 10 |
| 192 | 0x515504 | 0x51552b | 10 |
| 193 | 0x51552c | 0x51556b | 16 |
| 194 | 0x51556c | 0x515577 | 3 |
| 195 | 0x515578 | 0x515587 | 4 |
| 196 | 0x515588 | 0x5155bf | 14 |
| 197 | 0x5155c0 | 0x5155e3 | 9 |
| 198 | 0x5155e4 | 0x5155e7 | 1 |
| 199 | 0x5155e8 | 0x5155ef | 2 |
| 200 | 0x5155f0 | 0x515643 | 21 |
| 201 | 0x515644 | 0x51566f | 11 |
| 202 | 0x515670 | 0x5156b7 | 18 |
| 203 | 0x5156b8 | 0x5156ff | 18 |
| 204 | 0x515700 | 0x515747 | 18 |
| 205 | 0x515748 | 0x51576b | 9 |
| 206 | 0x51576c | 0x51578f | 9 |
| 207 | 0x515790 | 0x5157bb | 11 |
| 208 | 0x5157bc | 0x5157e7 | 11 |
| 209 | 0x5157e8 | 0x5157f7 | 4 |
| 210 | 0x5157f8 | 0x51580b | 5 |
| 211 | 0x51580c | 0x51581b | 4 |
| 212 | 0x51581c | 0x51582f | 5 |
| 213 | 0x515830 | 0x51584f | 8 |
| 214 | 0x515850 | 0x51587b | 11 |
| 215 | 0x51587c | 0x51587f | 1 |
| 216 | 0x515880 | 0x5158bf | 16 |
| 217 | 0x5158c0 | 0x5158c3 | 1 |
| 218 | 0x5158c4 | 0x5158cf | 3 |
| 219 | 0x5158d0 | 0x5158d3 | 1 |
| 220 | 0x5158d4 | 0x5158f3 | 8 |
| 221 | 0x5158f4 | 0x5158f7 | 1 |
| 222 | 0x5158f8 | 0x51592b | 13 |
| 223 | 0x51592c | 0x515937 | 3 |
| 224 | 0x515938 | 0x51593b | 1 |
| 225 | 0x51593c | 0x515947 | 3 |
| 226 | 0x515948 | 0x51594b | 1 |
| 227 | 0x51594c | 0x515973 | 10 |
| 228 | 0x515974 | 0x515977 | 1 |
| 229 | 0x515978 | 0x5159df | 26 |
| 230 | 0x5159e0 | 0x5159e7 | 2 |
| 231 | 0x5159e8 | 0x5159f3 | 3 |
| 232 | 0x5159f4 | 0x515a2b | 14 |
| 233 | 0x515a2c | 0x515a3b | 4 |
| 234 | 0x515a3c | 0x515a3f | 1 |
| 235 | 0x515a40 | 0x515a47 | 2 |
| 236 | 0x515a48 | 0x515a5b | 5 |
| 237 | 0x515a5c | 0x515a6f | 5 |
| 238 | 0x515a70 | 0x515a7b | 3 |
| 239 | 0x515a7c | 0x515a97 | 7 |
| 240 | 0x515a98 | 0x515aaf | 6 |
| 241 | 0x515ab0 | 0x515ab3 | 1 |
| 242 | 0x515ab4 | 0x515ad3 | 8 |
| 243 | 0x515ad4 | 0x515adb | 2 |
| 244 | 0x515adc | 0x515b03 | 10 |
| 245 | 0x515b04 | 0x515b0b | 2 |
| 246 | 0x515b0c | 0x515b1b | 4 |
| 247 | 0x515b1c | 0x515b33 | 6 |
| 248 | 0x515b34 | 0x515b57 | 9 |
| 249 | 0x515b58 | 0x515b7b | 9 |
| 250 | 0x515b7c | 0x515b7f | 1 |
| 251 | 0x515b80 | 0x515b97 | 6 |
| 252 | 0x515b98 | 0x515bab | 5 |
| 253 | 0x515bac | 0x515bc7 | 7 |
| 254 | 0x515bc8 | 0x515be3 | 7 |
| 255 | 0x515be4 | 0x515bff | 7 |
| 256 | 0x515c00 | 0x515c1f | 8 |
| 257 | 0x515c20 | 0x515c3b | 7 |
| 258 | 0x515c3c | 0x515c53 | 6 |
| 259 | 0x515c54 | 0x515c63 | 4 |
| 260 | 0x515c64 | 0x515c7b | 6 |
| 261 | 0x515c7c | 0x515caf | 13 |
| 262 | 0x515cb0 | 0x515ce7 | 14 |
| 263 | 0x515ce8 | 0x515cef | 2 |
| 264 | 0x515cf0 | 0x515d13 | 9 |
| 265 | 0x515d14 | 0x515d17 | 1 |
| 266 | 0x515d18 | 0x515d63 | 19 |
| 267 | 0x515d64 | 0x515d67 | 1 |
| 268 | 0x515d68 | 0x515d9b | 13 |
| 269 | 0x515d9c | 0x515d9f | 1 |
| 270 | 0x515da0 | 0x515daf | 4 |
| 271 | 0x515db0 | 0x515dd3 | 9 |
| 272 | 0x515dd4 | 0x515ddb | 2 |
| 273 | 0x515ddc | 0x515ddf | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 2 | 8 |
| 0 | 9 |
| 9 | 10 |
| 9 | 11 |
| 11 | 12 |
| 12 | 13 |
| 11 | 14 |
| 14 | 15 |
| 11 | 16 |
| 0 | 17 |
| 0 | 18 |
| 0 | 19 |
| 0 | 20 |
| 0 | 21 |
| 0 | 22 |
| 0 | 23 |
| 23 | 24 |
| 24 | 25 |
| 0 | 26 |
| 0 | 27 |
| 0 | 28 |
| 0 | 29 |
| 29 | 30 |
| 29 | 31 |
| 31 | 32 |
| 31 | 33 |
| 31 | 34 |
| 0 | 35 |
| 0 | 36 |
| 0 | 37 |
| 0 | 38 |
| 0 | 39 |
| 0 | 40 |
| 0 | 41 |
| 0 | 42 |
| 0 | 43 |
| 0 | 44 |
| 44 | 45 |
| 45 | 46 |
| 0 | 47 |
| 0 | 48 |
| 0 | 49 |
| 0 | 50 |
| 50 | 51 |
| 51 | 52 |
| 52 | 53 |
| 52 | 54 |
| 52 | 55 |
| 52 | 56 |
| 52 | 57 |
| 52 | 58 |
| 52 | 59 |
| 52 | 60 |
| 52 | 61 |
| 52 | 62 |
| 62 | 63 |
| 62 | 64 |
| 62 | 65 |
| 64 | 66 |
| 62 | 67 |
| 67 | 68 |
| 67 | 69 |
| 0 | 70 |
| 0 | 71 |
| 0 | 72 |
| 72 | 73 |
| 72 | 74 |
| 72 | 75 |
| 0 | 76 |
| 76 | 77 |
| 76 | 78 |
| 78 | 79 |
| 78 | 80 |
| 0 | 81 |
| 81 | 82 |
| 82 | 83 |
| 83 | 84 |
| 0 | 85 |
| 85 | 86 |
| 85 | 87 |
| 87 | 88 |
| 88 | 89 |
| 88 | 90 |
| 0 | 94 |
| 94 | 95 |
| 94 | 96 |
| 96 | 97 |
| 96 | 98 |
| 98 | 99 |
| 98 | 100 |
| 0 | 101 |
| 0 | 102 |
| 102 | 103 |
| 102 | 104 |
| 104 | 105 |
| 104 | 106 |
| 106 | 107 |
| 106 | 108 |
| 108 | 109 |
| 112 | 113 |
| 112 | 114 |
| 114 | 115 |
| 115 | 116 |
| 116 | 117 |
| 120 | 121 |
| 120 | 122 |
| 122 | 123 |
| 123 | 124 |
| 123 | 125 |
| 122 | 126 |
| 129 | 130 |
| 129 | 131 |
| 131 | 132 |
| 0 | 133 |
| 133 | 134 |
| 0 | 135 |
| 0 | 136 |
| 135 | 137 |
| 0 | 138 |
| 138 | 139 |
| 138 | 140 |
| 0 | 141 |
| 0 | 142 |
| 0 | 143 |
| 0 | 144 |
| 0 | 145 |
| 0 | 146 |
| 146 | 147 |
| 146 | 148 |
| 148 | 149 |
| 148 | 150 |
| 150 | 151 |
| 150 | 152 |
| 152 | 153 |
| 152 | 154 |
| 154 | 155 |
| 154 | 156 |
| 156 | 157 |
| 156 | 158 |
| 158 | 159 |
| 158 | 160 |
| 160 | 161 |
| 160 | 162 |
| 162 | 163 |
| 163 | 164 |
| 164 | 165 |
| 165 | 166 |
| 166 | 167 |
| 167 | 168 |
| 168 | 169 |
| 169 | 170 |
| 162 | 171 |
| 162 | 172 |
| 172 | 173 |
| 173 | 174 |
| 174 | 175 |
| 175 | 176 |
| 0 | 177 |
| 0 | 178 |
| 178 | 179 |
| 179 | 180 |
| 178 | 181 |
| 0 | 182 |
| 182 | 183 |
| 182 | 184 |
| 0 | 185 |
| 185 | 186 |
| 185 | 187 |
| 186 | 188 |
| 185 | 189 |
| 191 | 192 |
| 191 | 193 |
| 193 | 194 |
| 193 | 195 |
| 0 | 196 |
| 0 | 199 |
| 199 | 200 |
| 199 | 201 |
| 200 | 202 |
| 199 | 203 |
| 203 | 204 |
| 203 | 207 |
| 207 | 208 |
| 0 | 211 |
| 0 | 215 |
| 0 | 216 |
| 216 | 217 |
| 216 | 218 |
| 0 | 219 |
| 219 | 220 |
| 0 | 221 |
| 221 | 222 |
| 221 | 223 |
| 222 | 224 |
| 221 | 225 |
| 225 | 226 |
| 0 | 227 |
| 227 | 228 |
| 227 | 229 |
| 228 | 230 |
| 227 | 231 |
| 231 | 232 |
| 232 | 233 |
| 231 | 234 |
| 234 | 235 |
| 0 | 236 |
| 236 | 237 |
| 0 | 238 |
| 238 | 239 |
| 238 | 240 |
| 240 | 241 |
| 0 | 242 |
| 242 | 243 |
| 242 | 244 |
| 244 | 245 |
| 244 | 246 |
| 246 | 247 |
| 246 | 248 |
| 248 | 249 |
| 248 | 250 |
| 250 | 251 |
| 250 | 252 |
| 252 | 253 |
| 252 | 254 |
| 254 | 255 |
| 254 | 256 |
| 256 | 257 |
| 256 | 258 |
| 258 | 259 |
| 258 | 260 |
| 260 | 261 |
| 260 | 262 |
| 262 | 263 |
| 262 | 264 |
| 264 | 265 |
| 264 | 266 |
| 266 | 267 |
| 266 | 268 |
| 268 | 269 |
| 268 | 270 |
| 270 | 271 |
| 270 | 272 |
| 0 | 273 |
| 0 | 274 |
| 274 | 275 |
| 0 | 276 |
| 0 | 277 |
| 277 | 278 |
| 277 | 279 |
| 278 | 280 |
| 277 | 281 |
| 0 | 282 |
| 0 | 283 |
| 283 | 284 |
| 283 | 285 |
| 285 | 286 |
| 285 | 287 |
| 287 | 288 |
| 287 | 289 |
| 0 | 290 |
| 0 | 292 |
| 0 | 293 |
| 0 | 294 |
| 295 | 296 |
| 295 | 297 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 0 | — | 67 | 0..66 | 293, 292, 283, 282, 277, 274, 273, 242, 238, 236, 227, 221, 219, 216, 215, 21... | out_edges=67 |
| cfg_multiway | 52 | — | 8 | 0..7 | 61, 60, 59, 58, 57, 55, 54, 53 | out_edges=8 |
| jump_table_candidate | 0 | 0x513f50 | None | unknown |  | LOAD |
| jump_table_candidate | 52 | 0x51519c | None | unknown |  | LOAD, PTRADD |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | CurrCommand | typedef Int32 sdword |
| parameter | this | CRunningScript * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x10000001, 4) |
| call_arg | callee: (ram, 0x32ebd0, 8) |
| call_arg | callee: (ram, 0x319730, 8) |
| call_arg | callee: (ram, 0x32ebd0, 8) |
| call_arg | callee: (ram, 0x319730, 8) |
| call_arg | callee: (ram, 0x324340, 8) |
| call_arg | callee: (ram, 0x31afd0, 8) |
| call_arg | callee: (ram, 0x324340, 8) |
| call_arg | callee: (const, 0xa9, 4) |
| call_arg | callee: (const, 0xa9, 4) |
| call_arg | callee: (const, 0xa9, 4) |
| call_arg | callee: (ram, 0x31f6a0, 8) |
| call_arg | callee: (ram, 0x326440, 8) |
| call_arg | callee: (ram, 0x32f810, 8) |
| call_arg | callee: (ram, 0x32f900, 8) |
| call_arg | callee: (ram, 0x324340, 8) |
| call_arg | callee: (ram, 0x324340, 8) |
| call_arg | callee: (ram, 0x32fa20, 8) |
| call_arg | callee: (ram, 0x3235b0, 8) |
| global_write | addr: (unique, 0x10001f26, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x324340, 8) |
| call_arg | callee: (ram, 0x3235b0, 8) |
| global_write | addr: (unique, 0x10001f2e, 8) |
| global_write | addr: (unique, 0xbe00, 8) |

## Call Graph

```mermaid
flowchart LR
    ProcessCommands900To999["ProcessCommands900To999"]
    None_callee[""]
    ProcessCommands900To999 -->|"call"| None_callee
    ReadTextLabelFromScript_callee["ReadTextLabelFromScript"]
    ProcessCommands900To999 -->|"call"| ReadTextLabelFromScript_callee
    Get_callee["Get"]
    ProcessCommands900To999 -->|"call"| Get_callee
    ReadTextLabelFromScript_callee["ReadTextLabelFromScript"]
    ProcessCommands900To999 -->|"call"| ReadTextLabelFromScript_callee
    Get_callee["Get"]
    ProcessCommands900To999 -->|"call"| Get_callee
    CollectParameters_callee["CollectParameters"]
    ProcessCommands900To999 -->|"call"| CollectParameters_callee
    AddMessageJumpQWithString_callee["AddMessageJumpQWithString"]
    ProcessCommands900To999 -->|"call"| AddMessageJumpQWithString_callee
    CollectParameters_callee["CollectParameters"]
    ProcessCommands900To999 -->|"call"| CollectParameters_callee
    None_callee[""]
    ProcessCommands900To999 -->|"call"| None_callee
    None_callee[""]
    ProcessCommands900To999 -->|"call"| None_callee
    None_callee[""]
    ProcessCommands900To999 -->|"call"| None_callee
    FindMissionEntitiesIntersectingCube_callee["FindMissionEntitiesIntersectingCube"]
    ProcessCommands900To999 -->|"call"| FindMissionEntitiesIntersectingCube_callee
    Suspend_callee["Suspend"]
    ProcessCommands900To999 -->|"call"| Suspend_callee
    LoadAllRequestedModels_callee["LoadAllRequestedModels"]
    ProcessCommands900To999 -->|"call"| LoadAllRequestedModels_callee
    Resume_callee["Resume"]
    ProcessCommands900To999 -->|"call"| Resume_callee
    CollectParameters_callee["CollectParameters"]
    ProcessCommands900To999 -->|"call"| CollectParameters_callee
    CollectParameters_callee["CollectParameters"]
    ProcessCommands900To999 -->|"call"| CollectParameters_callee
    GetPad_callee["GetPad"]
    ProcessCommands900To999 -->|"call"| GetPad_callee
    CorrectAspect_callee["CorrectAspect"]
    ProcessCommands900To999 -->|"call"| CorrectAspect_callee
    CollectParameters_callee["CollectParameters"]
    ProcessCommands900To999 -->|"call"| CollectParameters_callee
    CorrectAspect_callee["CorrectAspect"]
    ProcessCommands900To999 -->|"call"| CorrectAspect_callee
    CRGBA_callee["CRGBA"]
    ProcessCommands900To999 -->|"call"| CRGBA_callee
    CollectParameters_callee["CollectParameters"]
    ProcessCommands900To999 -->|"call"| CollectParameters_callee
    ReadTextLabelFromScript_callee["ReadTextLabelFromScript"]
    ProcessCommands900To999 -->|"call"| ReadTextLabelFromScript_callee
    FindTxdSlot_callee["FindTxdSlot"]
    ProcessCommands900To999 -->|"call"| FindTxdSlot_callee
    PushCurrentTxd_callee["PushCurrentTxd"]
    ProcessCommands900To999 -->|"call"| PushCurrentTxd_callee
    SetCurrentTxd_callee["SetCurrentTxd"]
    ProcessCommands900To999 -->|"call"| SetCurrentTxd_callee
    SetTexture_callee["SetTexture"]
    ProcessCommands900To999 -->|"call"| SetTexture_callee
    PopCurrentTxd_callee["PopCurrentTxd"]
    ProcessCommands900To999 -->|"call"| PopCurrentTxd_callee
    ReadTextLabelFromScript_callee["ReadTextLabelFromScript"]
    ProcessCommands900To999 -->|"call"| ReadTextLabelFromScript_callee
    strncpy_callee["strncpy"]
    ProcessCommands900To999 -->|"call"| strncpy_callee
    strlen_callee["strlen"]
    ProcessCommands900To999 -->|"call"| strlen_callee
    FindTxdSlot_callee["FindTxdSlot"]
    ProcessCommands900To999 -->|"call"| FindTxdSlot_callee
    AddTxdSlot_callee["AddTxdSlot"]
    ProcessCommands900To999 -->|"call"| AddTxdSlot_callee
    LoadTxd_callee["LoadTxd"]
    ProcessCommands900To999 -->|"call"| LoadTxd_callee
    AddRef_callee["AddRef"]
    ProcessCommands900To999 -->|"call"| AddRef_callee
    AddEntityToList_callee["AddEntityToList"]
    ProcessCommands900To999 -->|"call"| AddEntityToList_callee
    RemoveScriptTextureDictionary_callee["RemoveScriptTextureDictionary"]
    ProcessCommands900To999 -->|"call"| RemoveScriptTextureDictionary_callee
    RemoveEntityFromList_callee["RemoveEntityFromList"]
    ProcessCommands900To999 -->|"call"| RemoveEntityFromList_callee
    CollectParameters_callee["CollectParameters"]
    ProcessCommands900To999 -->|"call"| CollectParameters_callee
    CollectParameters_callee["CollectParameters"]
    ProcessCommands900To999 -->|"call"| CollectParameters_callee
    CollectParameters_callee["CollectParameters"]
    ProcessCommands900To999 -->|"call"| CollectParameters_callee
    PreloadBeatTrack_callee["PreloadBeatTrack"]
    ProcessCommands900To999 -->|"call"| PreloadBeatTrack_callee
    PlayPreloadedBeatTrack_callee["PlayPreloadedBeatTrack"]
    ProcessCommands900To999 -->|"call"| PlayPreloadedBeatTrack_callee
    CollectParameters_callee["CollectParameters"]
    ProcessCommands900To999 -->|"call"| CollectParameters_callee
    FindGroundZForCoord_callee["FindGroundZForCoord"]
    ProcessCommands900To999 -->|"call"| FindGroundZForCoord_callee
    ClearExcitingStuffFromArea_callee["ClearExcitingStuffFromArea"]
    ProcessCommands900To999 -->|"call"| ClearExcitingStuffFromArea_callee
    CollectParameters_callee["CollectParameters"]
    ProcessCommands900To999 -->|"call"| CollectParameters_callee
    CollectParameters_callee["CollectParameters"]
    ProcessCommands900To999 -->|"call"| CollectParameters_callee
    CollectParameters_callee["CollectParameters"]
    ProcessCommands900To999 -->|"call"| CollectParameters_callee
    CollectParameters_callee["CollectParameters"]
    ProcessCommands900To999 -->|"call"| CollectParameters_callee
    CollectParameters_callee["CollectParameters"]
    ProcessCommands900To999 -->|"call"| CollectParameters_callee
    CollectParameters_callee["CollectParameters"]
    ProcessCommands900To999 -->|"call"| CollectParameters_callee
    FindGroundZForCoord_callee["FindGroundZForCoord"]
    ProcessCommands900To999 -->|"call"| FindGroundZForCoord_callee
    PlaceMarkerSet_callee["PlaceMarkerSet"]
    ProcessCommands900To999 -->|"call"| PlaceMarkerSet_callee
    CollectParameters_callee["CollectParameters"]
    ProcessCommands900To999 -->|"call"| CollectParameters_callee
    SwitchVehicleToRealPhysics_callee["SwitchVehicleToRealPhysics"]
    ProcessCommands900To999 -->|"call"| SwitchVehicleToRealPhysics_callee
    CollectParameters_callee["CollectParameters"]
    ProcessCommands900To999 -->|"call"| CollectParameters_callee
    ReadTextLabelFromScript_callee["ReadTextLabelFromScript"]
    ProcessCommands900To999 -->|"call"| ReadTextLabelFromScript_callee
    strncpy_callee["strncpy"]
    ProcessCommands900To999 -->|"call"| strncpy_callee
    strcmp_callee["strcmp"]
    ProcessCommands900To999 -->|"call"| strcmp_callee
    strcmp_callee["strcmp"]
    ProcessCommands900To999 -->|"call"| strcmp_callee
    strcmp_callee["strcmp"]
    ProcessCommands900To999 -->|"call"| strcmp_callee
    strcmp_callee["strcmp"]
    ProcessCommands900To999 -->|"call"| strcmp_callee
    strcmp_callee["strcmp"]
    ProcessCommands900To999 -->|"call"| strcmp_callee
    strcmp_callee["strcmp"]
    ProcessCommands900To999 -->|"call"| strcmp_callee
    strcmp_callee["strcmp"]
    ProcessCommands900To999 -->|"call"| strcmp_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10000001, 4)` | `—` | `(const, 0x10000001, 4)` | `0x513f1c` | No | No |  |
| `ReadTextLabelFromScript` | `CRunningScript` | `0x32ebd0` | `0x513f68` | No | Yes | ReadTextLabelFromScript |
| `Get` | `CText` | `0x319730` | `0x513f7c` | No | Yes | Get |
| `ReadTextLabelFromScript` | `CRunningScript` | `0x32ebd0` | `0x513f90` | No | Yes | ReadTextLabelFromScript |
| `Get` | `CText` | `0x319730` | `0x513f9c` | No | Yes | Get |
| `CollectParameters` | `CRunningScript` | `0x324340` | `0x513fac` | No | Yes | CollectParameters |
| `AddMessageJumpQWithString` | `CMessages` | `0x31afd0` | `0x513fd8` | No | Yes | AddMessageJumpQWithString |
| `CollectParameters` | `CRunningScript` | `0x324340` | `0x513ff4` | No | Yes | CollectParameters |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x514048` | No | No |  |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x514050` | No | No |  |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x514058` | No | No |  |
| `FindMissionEntitiesIntersectingCube` | `CWorld` | `0x31f6a0` | `0x514088` | No | Yes | FindMissionEntitiesIntersectingCube |
| `Suspend` | `CTimer` | `0x326440` | `0x51409c` | No | Yes | Suspend |
| `LoadAllRequestedModels` | `CStreaming` | `0x32f810` | `0x5140a4` | No | Yes | LoadAllRequestedModels |
| `Resume` | `CTimer` | `0x32f900` | `0x5140a8` | No | Yes | Resume |
| `CollectParameters` | `CRunningScript` | `0x324340` | `0x5140b8` | No | Yes | CollectParameters |
| `CollectParameters` | `CRunningScript` | `0x324340` | `0x514104` | No | Yes | CollectParameters |
| `GetPad` | `CPad` | `0x32fa20` | `0x51410c` | No | Yes | GetPad |
| `CorrectAspect` | `—` | `0x3235b0` | `0x514150` | No | Yes | CorrectAspect |
| `CollectParameters` | `CRunningScript` | `0x324340` | `0x5141c0` | No | Yes | CollectParameters |
| `CorrectAspect` | `—` | `0x3235b0` | `0x5141f8` | No | Yes | CorrectAspect |
| `CRGBA` | `CRGBA` | `0x327980` | `0x514258` | No | Yes | CRGBA |
| `CollectParameters` | `CRunningScript` | `0x324340` | `0x5142a4` | No | Yes | CollectParameters |
| `ReadTextLabelFromScript` | `CRunningScript` | `0x32ebd0` | `0x5142b4` | No | Yes | ReadTextLabelFromScript |
| `FindTxdSlot` | `CTxdStore` | `0x32fb40` | `0x514428` | No | Yes | FindTxdSlot |
| `PushCurrentTxd` | `CTxdStore` | `0x31ac40` | `0x514430` | No | Yes | PushCurrentTxd |
| `SetCurrentTxd` | `CTxdStore` | `0x32e7f0` | `0x51443c` | No | Yes | SetCurrentTxd |
| `SetTexture` | `CSprite2d` | `0x322010` | `0x514460` | No | Yes | SetTexture |
| `PopCurrentTxd` | `CTxdStore` | `0x327560` | `0x514464` | No | Yes | PopCurrentTxd |
| `ReadTextLabelFromScript` | `CRunningScript` | `0x32ebd0` | `0x514478` | No | Yes | ReadTextLabelFromScript |
| `strncpy` | `<EXTERNAL>` | `0x32f890` | `0x5144a8` | No | Yes | strncpy |
| `strlen` | `<EXTERNAL>` | `0x322d40` | `0x5144b0` | No | Yes | strlen |
| `FindTxdSlot` | `CTxdStore` | `0x32fb40` | `0x5144d0` | No | Yes | FindTxdSlot |
| `AddTxdSlot` | `CTxdStore` | `0x31cd00` | `0x5144f4` | No | Yes | AddTxdSlot |
| `LoadTxd` | `CTxdStore` | `0x320010` | `0x514504` | No | Yes | LoadTxd |
| `AddRef` | `CTxdStore` | `0x325fe0` | `0x51450c` | No | Yes | AddRef |
| `AddEntityToList` | `CMissionCleanup` | `0x31f440` | `0x514528` | No | Yes | AddEntityToList |
| `RemoveScriptTextureDictionary` | `CTheScripts` | `0x32bc20` | `0x514530` | No | Yes | RemoveScriptTextureDictionary |
| `RemoveEntityFromList` | `CMissionCleanup` | `0x32e990` | `0x51454c` | No | Yes | RemoveEntityFromList |
| `CollectParameters` | `CRunningScript` | `0x324340` | `0x51455c` | No | Yes | CollectParameters |
| `CollectParameters` | `CRunningScript` | `0x324340` | `0x5145a8` | No | Yes | CollectParameters |
| `CollectParameters` | `CRunningScript` | `0x324340` | `0x5145f4` | No | Yes | CollectParameters |
| `PreloadBeatTrack` | `CAudioEngine` | `0x32d8b0` | `0x514620` | No | Yes | PreloadBeatTrack |
| `PlayPreloadedBeatTrack` | `CAudioEngine` | `0x31c4b0` | `0x51462c` | No | Yes | PlayPreloadedBeatTrack |
| `CollectParameters` | `CRunningScript` | `0x324340` | `0x51463c` | No | Yes | CollectParameters |
| `FindGroundZForCoord` | `CWorld` | `0x31ab70` | `0x514670` | No | Yes | FindGroundZForCoord |
| `ClearExcitingStuffFromArea` | `CWorld` | `0x31cf20` | `0x51468c` | No | Yes | ClearExcitingStuffFromArea |
| `CollectParameters` | `CRunningScript` | `0x324340` | `0x51469c` | No | Yes | CollectParameters |
| `CollectParameters` | `CRunningScript` | `0x324340` | `0x5146d0` | No | Yes | CollectParameters |
| `CollectParameters` | `CRunningScript` | `0x324340` | `0x51471c` | No | Yes | CollectParameters |
| `CollectParameters` | `CRunningScript` | `0x324340` | `0x514768` | No | Yes | CollectParameters |
| `CollectParameters` | `CRunningScript` | `0x324340` | `0x5147c0` | No | Yes | CollectParameters |
| `CollectParameters` | `CRunningScript` | `0x324340` | `0x51480c` | No | Yes | CollectParameters |
| `FindGroundZForCoord` | `CWorld` | `0x31ab70` | `0x514838` | No | Yes | FindGroundZForCoord |
| `PlaceMarkerSet` | `C3dMarkers` | `0x32fbc0` | `0x514880` | No | Yes | PlaceMarkerSet |
| `CollectParameters` | `CRunningScript` | `0x324340` | `0x514890` | No | Yes | CollectParameters |
| `SwitchVehicleToRealPhysics` | `CCarCtrl` | `0x323550` | `0x5148e0` | No | Yes | SwitchVehicleToRealPhysics |
| `CollectParameters` | `CRunningScript` | `0x324340` | `0x514904` | No | Yes | CollectParameters |
| `ReadTextLabelFromScript` | `CRunningScript` | `0x32ebd0` | `0x514958` | No | Yes | ReadTextLabelFromScript |
| `strncpy` | `<EXTERNAL>` | `0x32f890` | `0x514a2c` | No | Yes | strncpy |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x514a3c` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x514a50` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x514a64` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x514a78` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x514a8c` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x514aa0` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x514ab4` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x514ac8` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x514adc` | No | Yes | strcmp |
| `IsPlayerOnAMission` | `CTheScripts` | `0x321000` | `0x514b04` | No | Yes | IsPlayerOnAMission |
| `SaveGameForPause` | `—` | `0x320170` | `0x514b3c` | No | Yes | SaveGameForPause |
| `CollectParameters` | `CRunningScript` | `0x324340` | `0x514b4c` | No | Yes | CollectParameters |
| `CollectParameters` | `CRunningScript` | `0x324340` | `0x514b5c` | No | Yes | CollectParameters |
| `CollectParameters` | `CRunningScript` | `0x324340` | `0x514bb0` | No | Yes | CollectParameters |
| `CollectParameters` | `CRunningScript` | `0x324340` | `0x514bd8` | No | Yes | CollectParameters |
| `ReadTextLabelFromScript` | `CRunningScript` | `0x32ebd0` | `0x514c0c` | No | Yes | ReadTextLabelFromScript |
| `FindGarageIndex` | `CGarages` | `0x330140` | `0x514c14` | No | Yes | FindGarageIndex |
| `IsGarageOpen` | `CGarages` | `0x3295b0` | `0x514c20` | No | Yes | IsGarageOpen |
| `ReadTextLabelFromScript` | `CRunningScript` | `0x32ebd0` | `0x514c34` | No | Yes | ReadTextLabelFromScript |
| `FindGarageIndex` | `CGarages` | `0x330140` | `0x514c3c` | No | Yes | FindGarageIndex |
| `IsGarageClosed` | `CGarages` | `0x32ee20` | `0x514c48` | No | Yes | IsGarageClosed |
| `CollectParameters` | `CRunningScript` | `0x324340` | `0x514c5c` | No | Yes | CollectParameters |
| `FindGroundZForCoord` | `CWorld` | `0x31ab70` | `0x514c88` | No | Yes | FindGroundZForCoord |
| `FindObjectsOfTypeInRange` | `CWorld` | `0x31eae0` | `0x514d10` | No | Yes | FindObjectsOfTypeInRange |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x514d88` | No | No |  |
| `ReplaceWithNewModel` | `CBuilding` | `0x320320` | `0x514d9c` | No | Yes | ReplaceWithNewModel |
| `CollectParameters` | `CRunningScript` | `0x324340` | `0x514e30` | No | Yes | CollectParameters |
| `CollectParameters` | `CRunningScript` | `0x324340` | `0x514e64` | No | Yes | CollectParameters |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x514e80` | No | No |  |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x514e88` | No | No |  |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x514e90` | No | No |  |
| `ClearCarsFromArea` | `CWorld` | `0x32ab10` | `0x514e94` | No | Yes | ClearCarsFromArea |
| `CollectParameters` | `CRunningScript` | `0x324340` | `0x514ea4` | No | Yes | CollectParameters |
| `FindGroundZForCoord` | `CWorld` | `0x31ab70` | `0x514ed0` | No | Yes | FindGroundZForCoord |
| `CollectNextParameterWithoutIncreasingPC` | `CRunningScript` | `0x31ecd0` | `0x514ee8` | No | Yes | CollectNextParameterWithoutIncreasingPC |
| `CollectParameters` | `CRunningScript` | `0x324340` | `0x514f6c` | No | Yes | CollectParameters |
| `CollectParameters` | `CRunningScript` | `0x324340` | `0x514fd8` | No | Yes | CollectParameters |
| `StopAllLawEnforcersInTheirTracks` | `CWorld` | `0x31e420` | `0x51501c` | No | Yes | StopAllLawEnforcersInTheirTracks |
| `CollectParameters` | `CRunningScript` | `0x324340` | `0x51502c` | No | Yes | CollectParameters |
| `GetIndexOfGlobalVariable` | `CRunningScript` | `0x32d8a0` | `0x51506c` | No | Yes | GetIndexOfGlobalVariable |
| `CollectParameters` | `CRunningScript` | `0x324340` | `0x51507c` | No | Yes | CollectParameters |
| `ReadTextLabelFromScript` | `CRunningScript` | `0x32ebd0` | `0x5150a0` | No | Yes | ReadTextLabelFromScript |
| `Get` | `CText` | `0x319730` | `0x5150b0` | No | Yes | Get |
| `AddClock` | `COnscreenTimer` | `0x323530` | `0x5150c8` | No | Yes | AddClock |
| `GetIndexOfGlobalVariable` | `CRunningScript` | `0x32d8a0` | `0x5150d4` | No | Yes | GetIndexOfGlobalVariable |
| `CollectParameters` | `CRunningScript` | `0x324340` | `0x5150e4` | No | Yes | CollectParameters |
| `ReadTextLabelFromScript` | `CRunningScript` | `0x32ebd0` | `0x5150f4` | No | Yes | ReadTextLabelFromScript |
| `Get` | `CText` | `0x319730` | `0x515104` | No | Yes | Get |
| `AddCounter` | `COnscreenTimer` | `0x31f640` | `0x515128` | No | Yes | AddCounter |
| `CollectParameters` | `CRunningScript` | `0x324340` | `0x515138` | No | Yes | CollectParameters |
| `PickRandomCar` | `CLoadedCarGroup` | `0x32ca10` | `0x515160` | No | Yes | PickRandomCar |
| `operator_new` | `CVehicle` | `0x329490` | `0x5151a4` | No | Yes | operator_new |
| `CMonsterTruck` | `CMonsterTruck` | `0x3313a0` | `0x5151b4` | No | Yes | CMonsterTruck |
| `CollectParameters` | `CRunningScript` | `0x324340` | `0x5151c4` | No | Yes | CollectParameters |
| `FindPlayerWanted` | `—` | `0x32c100` | `0x5151d8` | No | Yes | FindPlayerWanted |
| `SetCameraDirectlyInFrontForFollowPed_CamOnAString` | `CCamera` | `0x31c180` | `0x5151f4` | No | Yes | SetCameraDirectlyInFrontForFollowPed_CamOnAString |
| `CollectParameters` | `CRunningScript` | `0x324340` | `0x515204` | No | Yes | CollectParameters |
| `CollectParameters` | `CRunningScript` | `0x324340` | `0x515244` | No | Yes | CollectParameters |
| `CollectParameters` | `CRunningScript` | `0x324340` | `0x5152a0` | No | Yes | CollectParameters |
| `Stop` | `CTimer` | `0x31f1d0` | `0x5152b4` | No | Yes | Stop |
| `LoadScene` | `CStreaming` | `0x3281b0` | `0x5152c4` | No | Yes | LoadScene |
| `Update` | `CTimer` | `0x321fd0` | `0x5152c8` | No | Yes | Update |
| `CollectParameters` | `CRunningScript` | `0x324340` | `0x5152d8` | No | Yes | CollectParameters |
| `AddCarToCheck` | `CStuckCarCheck` | `0x3277b0` | `0x51530c` | No | Yes | AddCarToCheck |
| `CollectParameters` | `CRunningScript` | `0x324340` | `0x51531c` | No | Yes | CollectParameters |
| `RemoveCarFromCheck` | `CStuckCarCheck` | `0x31c950` | `0x515334` | No | Yes | RemoveCarFromCheck |
| `CollectParameters` | `CRunningScript` | `0x324340` | `0x515344` | No | Yes | CollectParameters |
| `HasCarBeenStuckForAWhile` | `CStuckCarCheck` | `0x32b600` | `0x51535c` | No | Yes | HasCarBeenStuckForAWhile |
| `CollectParameters` | `CRunningScript` | `0x324340` | `0x51536c` | No | Yes | CollectParameters |
| `PreloadMissionAudio` | `CAudioEngine` | `0x32da30` | `0x515388` | No | Yes | PreloadMissionAudio |
| `CollectParameters` | `CRunningScript` | `0x324340` | `0x515398` | No | Yes | CollectParameters |
| `GetMissionAudioLoadingStatus` | `CAudioEngine` | `0x322550` | `0x5153b4` | No | Yes | GetMissionAudioLoadingStatus |
| `CollectParameters` | `CRunningScript` | `0x324340` | `0x5153d0` | No | Yes | CollectParameters |
| `PlayLoadedMissionAudio` | `CAudioEngine` | `0x32d5a0` | `0x5153ec` | No | Yes | PlayLoadedMissionAudio |
| `CollectParameters` | `CRunningScript` | `0x324340` | `0x5153fc` | No | Yes | CollectParameters |
| `IsMissionAudioSampleFinished` | `CAudioEngine` | `0x327900` | `0x515418` | No | Yes | IsMissionAudioSampleFinished |
| `CollectParameters` | `CRunningScript` | `0x324340` | `0x515430` | No | Yes | CollectParameters |
| `FindGroundZForCoord` | `CWorld` | `0x31ab70` | `0x51545c` | No | Yes | FindGroundZForCoord |
| `FindNodeClosestToCoors` | `CPathFind` | `0x31ed20` | `0x515498` | No | Yes | FindNodeClosestToCoors |
| `FindNodeCoorsForScript` | `CPathFind` | `0x3269d0` | `0x5154ac` | No | Yes | FindNodeCoorsForScript |
| `FindNodeOrientationForCarPlacement` | `CPathFind` | `0x3268a0` | `0x5154cc` | No | Yes | FindNodeOrientationForCarPlacement |
| `ReadTextLabelFromScript` | `CRunningScript` | `0x32ebd0` | `0x5154e8` | No | Yes | ReadTextLabelFromScript |
| `Get` | `CText` | `0x319730` | `0x5154f8` | No | Yes | Get |
| `ClearThisPrint` | `CMessages` | `0x3291c0` | `0x5154fc` | No | Yes | ClearThisPrint |
| `ReadTextLabelFromScript` | `CRunningScript` | `0x32ebd0` | `0x515510` | No | Yes | ReadTextLabelFromScript |
| `Get` | `CText` | `0x319730` | `0x515520` | No | Yes | Get |
| `ClearThisBigPrint` | `CMessages` | `0x3301b0` | `0x515524` | No | Yes | ClearThisBigPrint |
| `CollectParameters` | `CRunningScript` | `0x324340` | `0x515534` | No | Yes | CollectParameters |
| `SetMissionAudioPosition` | `CAudioEngine` | `0x3218c0` | `0x515564` | No | Yes | SetMissionAudioPosition |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x515570` | No | Yes | FindPlayerPed |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x51557c` | No | Yes | FindPlayerPed |
| `InitForSave` | `MobileMenu` | `0x3248f0` | `0x515590` | No | Yes | InitForSave |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x515598` | No | Yes | FindPlayerPed |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x5155a8` | No | Yes | FindPlayerPed |
| `UpdateCompareFlag` | `CRunningScript` | `0x330ac0` | `0x5155e8` | No | Yes | UpdateCompareFlag |
| `CollectParameters` | `CRunningScript` | `0x324340` | `0x5155f8` | No | Yes | CollectParameters |
| `GetActualPickupIndex` | `CPickups` | `0x31b5c0` | `0x515608` | No | Yes | GetActualPickupIndex |
| `CollectNextParameterWithoutIncreasingPC` | `CRunningScript` | `0x31ecd0` | `0x515610` | No | Yes | CollectNextParameterWithoutIncreasingPC |
| `GetActualBlipArrayIndex` | `CRadar` | `0x31c8c0` | `0x515614` | No | Yes | GetActualBlipArrayIndex |
| `SetEntityBlip` | `CRadar` | `0x31cde0` | `0x51562c` | No | Yes | SetEntityBlip |
| `ChangeBlipScale` | `CRadar` | `0x32ce80` | `0x515638` | No | Yes | ChangeBlipScale |
| `CollectParameters` | `CRunningScript` | `0x324340` | `0x51564c` | No | Yes | CollectParameters |
| `CollectParameters` | `CRunningScript` | `0x324340` | `0x515678` | No | Yes | CollectParameters |
| `CollectParameters` | `CRunningScript` | `0x324340` | `0x5156c0` | No | Yes | CollectParameters |
| `CollectParameters` | `CRunningScript` | `0x324340` | `0x515708` | No | Yes | CollectParameters |
| `ReadTextLabelFromScript` | `CRunningScript` | `0x32ebd0` | `0x515754` | No | Yes | ReadTextLabelFromScript |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x515764` | No | Yes | strcmp |
| `Get` | `CText` | `0x319730` | `0x515778` | No | Yes | Get |
| `SetHelpMessage` | `CHud` | `0x321a00` | `0x5157a8` | No | Yes | SetHelpMessage |
| `AddToPreviousBriefArray` | `CMessages` | `0x324510` | `0x5157e0` | No | Yes | AddToPreviousBriefArray |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x515804` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x515828` | No | Yes | strcmp |
| `SetHelpMessage` | `CHud` | `0x321a00` | `0x515848` | No | Yes | SetHelpMessage |
| `CollectParameters` | `CRunningScript` | `0x324340` | `0x515858` | No | Yes | CollectParameters |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x5158e4` | Yes | No |  |
| `AddToMovingList` | `CPhysical` | `0x31b310` | `0x5158ec` | No | Yes | AddToMovingList |
| `ReadTextLabelFromScript` | `CRunningScript` | `0x32ebd0` | `0x515904` | No | Yes | ReadTextLabelFromScript |
| `RpAnimBlendClumpGetAssociation` | `—` | `0x326e10` | `0x515910` | No | Yes | RpAnimBlendClumpGetAssociation |
| `CollectParameters` | `CRunningScript` | `0x324340` | `0x515920` | No | Yes | CollectParameters |
| `GetATanOfXY` | `CGeneral` | `0x32e0f0` | `0x5159ac` | No | Yes | GetATanOfXY |
| `SetRotateZOnly` | `CMatrix` | `0x328890` | `0x5159e0` | No | Yes | SetRotateZOnly |
| `StoreParameters` | `CRunningScript` | `0x32a650` | `0x515a34` | No | Yes | StoreParameters |
| `SetVisibility` | `CRubbish` | `0x3306d0` | `0x515a40` | No | Yes | SetVisibility |
| `StoreParameters` | `CRunningScript` | `0x32a650` | `0x515a88` | No | Yes | StoreParameters |
| `GetPad` | `CPad` | `0x32fa20` | `0x515a98` | No | Yes | GetPad |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x515ac4` | Yes | No |  |
| `RemoveFromMovingList` | `CPhysical` | `0x31def0` | `0x515acc` | No | Yes | RemoveFromMovingList |
| `Get` | `CText` | `0x319730` | `0x515b44` | No | Yes | Get |
| `IsStringQueued` | `CWidgetHelpText` | `0x31ea20` | `0x515b50` | No | Yes | IsStringQueued |
| `Get` | `CText` | `0x319730` | `0x515b68` | No | Yes | Get |
| `IsStringQueued` | `CWidgetHelpText` | `0x31ea20` | `0x515b74` | No | Yes | IsStringQueued |
| `operator_new` | `CVehicle` | `0x329490` | `0x515bb0` | No | Yes | operator_new |
| `CQuadBike` | `CQuadBike` | `0x329100` | `0x515bc0` | No | Yes | CQuadBike |
| `operator_new` | `CVehicle` | `0x329490` | `0x515bcc` | No | Yes | operator_new |
| `CHeli` | `CHeli` | `0x31c800` | `0x515bdc` | No | Yes | CHeli |
| `operator_new` | `CVehicle` | `0x329490` | `0x515be8` | No | Yes | operator_new |
| `CPlane` | `CPlane` | `0x31b6e0` | `0x515bf8` | No | Yes | CPlane |
| `operator_new` | `CVehicle` | `0x329490` | `0x515c04` | No | Yes | operator_new |
| `CAutomobile` | `CAutomobile` | `0x31cdc0` | `0x515c18` | No | Yes | CAutomobile |
| `operator_new` | `CVehicle` | `0x329490` | `0x515c24` | No | Yes | operator_new |
| `CBike` | `CBike` | `0x330b80` | `0x515c34` | No | Yes | CBike |
| `operator_new` | `CVehicle` | `0x329490` | `0x515c40` | No | Yes | operator_new |
| `CBmx` | `CBmx` | `0x32f510` | `0x515c50` | No | Yes | CBmx |
| `operator_new` | `CVehicle` | `0x329490` | `0x515c68` | No | Yes | operator_new |
| `CTrailer` | `CTrailer` | `0x322230` | `0x515c78` | No | Yes | CTrailer |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x515c98` | Yes | No |  |
| `SetRotateZOnly` | `CMatrix` | `0x328890` | `0x515ce8` | No | Yes | SetRotateZOnly |
| `ClearSpaceForMissionEntity` | `CTheScripts` | `0x32ff00` | `0x515d20` | No | Yes | ClearSpaceForMissionEntity |
| `JoinCarWithRoadSystem` | `CCarCtrl` | `0x32df30` | `0x515d50` | No | Yes | JoinCarWithRoadSystem |
| `Add` | `CWorld` | `0x32b1e0` | `0x515d98` | No | Yes | Add |
| `__stack_chk_fail` | `<EXTERNAL>` | `0x323d00` | `0x515ddc` | No | Yes | __stack_chk_fail |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x872da8` | — | — | INDIRECTION | No | Yes |
| `0x8b9a90` | — | — | DATA | No | Yes |

## Class Context: `CRunningScript`

```mermaid
classDiagram
    class CRunningScript {
        CRunningScript * pNext
        CRunningScript * pPrevious
        Char[8] ScriptName
        UInt8 * BaseAddressOfThisScript
        UInt8 * PCPointer
        GetPadState()
        UpdatePC()
        GivePedScriptedTask()
        PlayAnimScriptCommand()
        ReadParametersForNewlyStartedScript()
    }
    note "No inheritance relations found"
```

