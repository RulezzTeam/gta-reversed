_Part 3 of 3_ | [Previous part](CRunningScript_ProcessCommands2100To2199_0x501dc4_2.md)

---

| 286 | 0x501f04 | (ram, 0xcbbc19, 1) = indirect((ram, 0xcbbc19, 1), (const, 0x1236, 4)) | (ram, 0xcbbc19, 1) | (ram, 0xcbbc19, 1), (const, 0x1236, 4) | inferred |
| 287 | 0x501f04 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x1236, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x1236, 4) | inferred |
| 288 | 0x501f04 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x1236, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x1236, 4) | inferred |
| 289 | 0x501f04 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x1236, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x1236, 4) | inferred |
| 290 | 0x501f04 | (ram, 0xd1de24, 4) = indirect((ram, 0xd1de24, 4), (const, 0x1236, 4)) | (ram, 0xd1de24, 4) | (ram, 0xd1de24, 4), (const, 0x1236, 4) | inferred |
| 291 | 0x501f04 | (ram, 0xb001ac, 4) = indirect((ram, 0xb001ac, 4), (const, 0x1236, 4)) | (ram, 0xb001ac, 4) | (ram, 0xb001ac, 4), (const, 0x1236, 4) | inferred |
| 292 | 0x501f14 | (unique, 0x30c00, 1) = int_sless((ram, 0xb001ac, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (ram, 0xb001ac, 4), (const, 0x0, 4) | inferred |
| 293 | 0x501f14 | if ((unique, 0x30c00, 1)) goto (ram, 0x5032a8, 1) |  | (ram, 0x5032a8, 1), (unique, 0x30c00, 1) | inferred |
| 294 | 0x501f20 | (unique, 0x50c00, 4) = int_right((unique, 0x10001ea2, 4), (const, 0x8, 4)) | (unique, 0x50c00, 4) | (unique, 0x10001ea2, 4), (const, 0x8, 4) | inferred |
| 295 | 0x501f20 | (register, 0x4050, 8) = int_zext((unique, 0x50c00, 4)) | (register, 0x4050, 8) | (unique, 0x50c00, 4) | inferred |
| 296 | 0x501f20 | (register, 0x4050, 8) = int_zext((unique, 0x50c00, 4)) | (register, 0x4050, 8) | (unique, 0x50c00, 4) | inferred |
| 297 | 0x501f20 | (unique, 0x10001ea2, 4) = cast((ram, 0xb001ac, 4)) | (unique, 0x10001ea2, 4) | (ram, 0xb001ac, 4) | inferred |
| 298 | 0x501f28 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 299 | 0x501f28 | (unique, 0xc200, 8) = ptrsub((ram, 0xcc3bd0, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (ram, 0xcc3bd0, 8), (const, 0x8, 8) | inferred |
| 300 | 0x501f2c | (unique, 0xe300, 8) = ptradd((register, 0x4058, 8), (register, 0x4050, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4058, 8), (register, 0x4050, 8), (const, 0x1, 8) | inferred |
| 301 | 0x501f2c | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 302 | 0x501f30 | (unique, 0x9400, 4) = int_and((ram, 0xb001ac, 4), (const, 0xff, 4)) | (unique, 0x9400, 4) | (ram, 0xb001ac, 4), (const, 0xff, 4) | inferred |
| 303 | 0x501f30 | (register, 0x108, 1) = int_notequal((register, 0x4058, 4), (unique, 0x9400, 4)) | (register, 0x108, 1) | (register, 0x4058, 4), (unique, 0x9400, 4) | inferred |
| 304 | 0x501f30 | (register, 0x4058, 4) = int_zext((unique, 0x4a300, 1)) | (register, 0x4058, 4) | (unique, 0x4a300, 1) | inferred |
| 305 | 0x501f34 | if ((register, 0x108, 1)) goto (ram, 0x5032a8, 1) |  | (ram, 0x5032a8, 1), (register, 0x108, 1) | inferred |
| 306 | 0x501f38 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000c86, 8) | exact |
| 307 | 0x501f38 | (unique, 0x10000c86, 8) = ptrsub((ram, 0xcc3bd0, 8), (const, 0x0, 8)) | (unique, 0x10000c86, 8) | (ram, 0xcc3bd0, 8), (const, 0x0, 8) | inferred |
| 308 | 0x501f40 | (register, 0x40a0, 8) = ptradd((register, 0x4040, 8), (register, 0x4050, 8), (const, 0x220, 8)) | (register, 0x40a0, 8) | (register, 0x4040, 8), (register, 0x4050, 8), (const, 0x220, 8) | inferred |
| 309 | 0x501f44 | branch((ram, 0x5032ac, 1)) |  | (ram, 0x5032ac, 1) | inferred |
| 310 | 0x501f50 | (ram, 0x324340, 8)((register, 0x4000, 8), (const, 0x1, 2)) |  | (ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x1, 2) | inferred |
| 311 | 0x501f50 | (ram, 0x68, 4) = indirect((ram, 0x68, 4), (const, 0x11d0, 4)) | (ram, 0x68, 4) | (ram, 0x68, 4), (const, 0x11d0, 4) | inferred |
| 312 | 0x501f50 | (ram, 0x6c, 4) = indirect((ram, 0x6c, 4), (const, 0x11d0, 4)) | (ram, 0x6c, 4) | (ram, 0x6c, 4), (const, 0x11d0, 4) | inferred |
| 313 | 0x501f50 | (ram, 0x70, 4) = indirect((ram, 0x70, 4), (const, 0x11d0, 4)) | (ram, 0x70, 4) | (ram, 0x70, 4), (const, 0x11d0, 4) | inferred |
| 314 | 0x501f50 | (stack, 0xfffffffffffffec0, 8) = indirect((stack, 0xfffffffffffffec0, 8), (const, 0x11d0, 4)) | (stack, 0xfffffffffffffec0, 8) | (stack, 0xfffffffffffffec0, 8), (const, 0x11d0, 4) | inferred |
| 315 | 0x501f50 | (stack, 0xfffffffffffffec8, 4) = indirect((stack, 0xfffffffffffffec8, 4), (const, 0x11d0, 4)) | (stack, 0xfffffffffffffec8, 4) | (stack, 0xfffffffffffffec8, 4), (const, 0x11d0, 4) | inferred |
| 316 | 0x501f50 | (stack, 0xfffffffffffffed0, 8) = indirect((stack, 0xfffffffffffffed0, 8), (const, 0x11d0, 4)) | (stack, 0xfffffffffffffed0, 8) | (stack, 0xfffffffffffffed0, 8), (const, 0x11d0, 4) | inferred |
| 317 | 0x501f50 | (stack, 0xfffffffffffffed8, 4) = indirect((stack, 0xfffffffffffffed8, 4), (const, 0x11d0, 4)) | (stack, 0xfffffffffffffed8, 4) | (stack, 0xfffffffffffffed8, 4), (const, 0x11d0, 4) | inferred |
| 318 | 0x501f50 | (stack, 0xfffffffffffffee0, 4) = indirect((stack, 0xfffffffffffffee0, 4), (const, 0x11d0, 4)) | (stack, 0xfffffffffffffee0, 4) | (stack, 0xfffffffffffffee0, 4), (const, 0x11d0, 4) | inferred |
| 319 | 0x501f50 | (stack, 0xfffffffffffffee4, 4) = indirect((stack, 0xfffffffffffffee4, 4), (const, 0x11d0, 4)) | (stack, 0xfffffffffffffee4, 4) | (stack, 0xfffffffffffffee4, 4), (const, 0x11d0, 4) | inferred |
| 320 | 0x501f50 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x11d0, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x11d0, 4) | inferred |
| 321 | 0x501f50 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x11d0, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x11d0, 4) | inferred |
| 322 | 0x501f50 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x11d0, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x11d0, 4) | inferred |
| 323 | 0x501f50 | (stack, 0xffffffffffffff98, 8) = indirect((register, 0x4048, 8), (const, 0x11d0, 4)) | (stack, 0xffffffffffffff98, 8) | (register, 0x4048, 8), (const, 0x11d0, 4) | inferred |
| 324 | 0x501f50 | (ram, 0x98cd98, 4) = indirect((ram, 0x98cd98, 4), (const, 0x11d0, 4)) | (ram, 0x98cd98, 4) | (ram, 0x98cd98, 4), (const, 0x11d0, 4) | inferred |
| 325 | 0x501f50 | (ram, 0xa81f80, 8) = indirect((ram, 0xa81f80, 8), (const, 0x11d0, 4)) | (ram, 0xa81f80, 8) | (ram, 0xa81f80, 8), (const, 0x11d0, 4) | inferred |
| 326 | 0x501f50 | (ram, 0xa820b8, 4) = indirect((ram, 0xa820b8, 4), (const, 0x11d0, 4)) | (ram, 0xa820b8, 4) | (ram, 0xa820b8, 4), (const, 0x11d0, 4) | inferred |
| 327 | 0x501f50 | (ram, 0xaff3ac, 4) = indirect((ram, 0xaff3ac, 4), (const, 0x11d0, 4)) | (ram, 0xaff3ac, 4) | (ram, 0xaff3ac, 4), (const, 0x11d0, 4) | inferred |
| 328 | 0x501f50 | (ram, 0xaff3b0, 4) = indirect((ram, 0xaff3b0, 4), (const, 0x11d0, 4)) | (ram, 0xaff3b0, 4) | (ram, 0xaff3b0, 4), (const, 0x11d0, 4) | inferred |
| 329 | 0x501f50 | (ram, 0xafff42, 2) = indirect((ram, 0xafff42, 2), (const, 0x11d0, 4)) | (ram, 0xafff42, 2) | (ram, 0xafff42, 2), (const, 0x11d0, 4) | inferred |
| 330 | 0x501f50 | (ram, 0xafff44, 4) = indirect((ram, 0xafff44, 4), (const, 0x11d0, 4)) | (ram, 0xafff44, 4) | (ram, 0xafff44, 4), (const, 0x11d0, 4) | inferred |
| 331 | 0x501f50 | (ram, 0xafff48, 1) = indirect((ram, 0xafff48, 1), (const, 0x11d0, 4)) | (ram, 0xafff48, 1) | (ram, 0xafff48, 1), (const, 0x11d0, 4) | inferred |
| 332 | 0x501f50 | (ram, 0xafff4c, 4) = indirect((ram, 0xafff4c, 4), (const, 0x11d0, 4)) | (ram, 0xafff4c, 4) | (ram, 0xafff4c, 4), (const, 0x11d0, 4) | inferred |
| 333 | 0x501f50 | (ram, 0xafff50, 2) = indirect((ram, 0xafff50, 2), (const, 0x11d0, 4)) | (ram, 0xafff50, 2) | (ram, 0xafff50, 2), (const, 0x11d0, 4) | inferred |
| 334 | 0x501f50 | (ram, 0xb001ac, 2) = subpiece((ram, 0xb001ac, 4), (const, 0x0, 4)) | (ram, 0xb001ac, 2) | (ram, 0xb001ac, 4), (const, 0x0, 4) | inferred |
| 335 | 0x501f50 | (ram, 0xb001ae, 2) = subpiece((ram, 0xb001ac, 4), (const, 0x2, 4)) | (ram, 0xb001ae, 2) | (ram, 0xb001ac, 4), (const, 0x2, 4) | inferred |
| 336 | 0x501f50 | (ram, 0xb001b0, 4) = indirect((ram, 0xb001b0, 4), (const, 0x11d0, 4)) | (ram, 0xb001b0, 4) | (ram, 0xb001b0, 4), (const, 0x11d0, 4) | inferred |
| 337 | 0x501f50 | (ram, 0xb001b4, 4) = indirect((ram, 0xb001b4, 4), (const, 0x11d0, 4)) | (ram, 0xb001b4, 4) | (ram, 0xb001b4, 4), (const, 0x11d0, 4) | inferred |
| 338 | 0x501f50 | (ram, 0xb001b8, 4) = indirect((ram, 0xb001b8, 4), (const, 0x11d0, 4)) | (ram, 0xb001b8, 4) | (ram, 0xb001b8, 4), (const, 0x11d0, 4) | inferred |
| 339 | 0x501f50 | (ram, 0xb001bc, 4) = indirect((ram, 0xb001bc, 4), (const, 0x11d0, 4)) | (ram, 0xb001bc, 4) | (ram, 0xb001bc, 4), (const, 0x11d0, 4) | inferred |
| 340 | 0x501f50 | (ram, 0xb001c0, 4) = indirect((ram, 0xb001c0, 4), (const, 0x11d0, 4)) | (ram, 0xb001c0, 4) | (ram, 0xb001c0, 4), (const, 0x11d0, 4) | inferred |
| 341 | 0x501f50 | (ram, 0xb001c4, 4) = indirect((ram, 0xb001c4, 4), (const, 0x11d0, 4)) | (ram, 0xb001c4, 4) | (ram, 0xb001c4, 4), (const, 0x11d0, 4) | inferred |
| 342 | 0x501f50 | (ram, 0xb001c8, 4) = indirect((ram, 0xb001c8, 4), (const, 0x11d0, 4)) | (ram, 0xb001c8, 4) | (ram, 0xb001c8, 4), (const, 0x11d0, 4) | inferred |
| 343 | 0x501f50 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x11d0, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x11d0, 4) | inferred |
| 344 | 0x501f50 | (ram, 0xcbbc18, 1) = indirect((ram, 0xcbbc18, 1), (const, 0x11d0, 4)) | (ram, 0xcbbc18, 1) | (ram, 0xcbbc18, 1), (const, 0x11d0, 4) | inferred |
| 345 | 0x501f50 | (ram, 0xcbbc19, 1) = indirect((ram, 0xcbbc19, 1), (const, 0x11d0, 4)) | (ram, 0xcbbc19, 1) | (ram, 0xcbbc19, 1), (const, 0x11d0, 4) | inferred |
| 346 | 0x501f50 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x11d0, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x11d0, 4) | inferred |
| 347 | 0x501f50 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x11d0, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x11d0, 4) | inferred |
| 348 | 0x501f50 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x11d0, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x11d0, 4) | inferred |
| 349 | 0x501f50 | (ram, 0xd1de24, 4) = indirect((ram, 0xd1de24, 4), (const, 0x11d0, 4)) | (ram, 0xd1de24, 4) | (ram, 0xd1de24, 4), (const, 0x11d0, 4) | inferred |
| 350 | 0x501f50 | (ram, 0xb001ac, 4) = indirect((ram, 0xb001ac, 4), (const, 0x11d0, 4)) | (ram, 0xb001ac, 4) | (ram, 0xb001ac, 4), (const, 0x11d0, 4) | inferred |
| 351 | 0x501f60 | (unique, 0x30c00, 1) = int_sless((ram, 0xb001ac, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (ram, 0xb001ac, 4), (const, 0x0, 4) | inferred |
| 352 | 0x501f60 | if ((unique, 0x30c00, 1)) goto (ram, 0x5032ec, 1) |  | (ram, 0x5032ec, 1), (unique, 0x30c00, 1) | inferred |
| 353 | 0x501f6c | (unique, 0x50c00, 4) = int_right((unique, 0x10001e92, 4), (const, 0x8, 4)) | (unique, 0x50c00, 4) | (unique, 0x10001e92, 4), (const, 0x8, 4) | inferred |
| 354 | 0x501f6c | (register, 0x4050, 8) = int_zext((unique, 0x50c00, 4)) | (register, 0x4050, 8) | (unique, 0x50c00, 4) | inferred |
| 355 | 0x501f6c | (register, 0x4050, 8) = int_zext((unique, 0x50c00, 4)) | (register, 0x4050, 8) | (unique, 0x50c00, 4) | inferred |
| 356 | 0x501f6c | (unique, 0x10001e92, 4) = cast((ram, 0xb001ac, 4)) | (unique, 0x10001e92, 4) | (ram, 0xb001ac, 4) | inferred |
| 357 | 0x501f74 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 358 | 0x501f74 | (unique, 0xc200, 8) = ptrsub((ram, 0xcc3bd0, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (ram, 0xcc3bd0, 8), (const, 0x8, 8) | inferred |
| 359 | 0x501f78 | (unique, 0xe300, 8) = ptradd((register, 0x4058, 8), (register, 0x4050, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4058, 8), (register, 0x4050, 8), (const, 0x1, 8) | inferred |
| 360 | 0x501f78 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 361 | 0x501f7c | (unique, 0x9400, 4) = int_and((ram, 0xb001ac, 4), (const, 0xff, 4)) | (unique, 0x9400, 4) | (ram, 0xb001ac, 4), (const, 0xff, 4) | inferred |
| 362 | 0x501f7c | (register, 0x108, 1) = int_notequal((register, 0x4058, 4), (unique, 0x9400, 4)) | (register, 0x108, 1) | (register, 0x4058, 4), (unique, 0x9400, 4) | inferred |
| 363 | 0x501f7c | (register, 0x4058, 4) = int_zext((unique, 0x4a300, 1)) | (register, 0x4058, 4) | (unique, 0x4a300, 1) | inferred |
| 364 | 0x501f80 | if ((register, 0x108, 1)) goto (ram, 0x5032ec, 1) |  | (ram, 0x5032ec, 1), (register, 0x108, 1) | inferred |
| 365 | 0x501f84 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000c96, 8) | exact |
| 366 | 0x501f84 | (unique, 0x10000c96, 8) = ptrsub((ram, 0xcc3bd0, 8), (const, 0x0, 8)) | (unique, 0x10000c96, 8) | (ram, 0xcc3bd0, 8), (const, 0x0, 8) | inferred |
| 367 | 0x501f8c | (register, 0x40a8, 8) = ptradd((register, 0x4040, 8), (register, 0x4050, 8), (const, 0x220, 8)) | (register, 0x40a8, 8) | (register, 0x4040, 8), (register, 0x4050, 8), (const, 0x220, 8) | inferred |
| 368 | 0x501f90 | branch((ram, 0x5032f0, 1)) |  | (ram, 0x5032f0, 1) | inferred |
| 369 | 0x501f9c | (ram, 0x324340, 8)((register, 0x4000, 8), (const, 0x1, 2)) |  | (ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x1, 2) | inferred |
| 370 | 0x501f9c | (ram, 0x68, 4) = indirect((ram, 0x68, 4), (const, 0x1166, 4)) | (ram, 0x68, 4) | (ram, 0x68, 4), (const, 0x1166, 4) | inferred |
| 371 | 0x501f9c | (ram, 0x6c, 4) = indirect((ram, 0x6c, 4), (const, 0x1166, 4)) | (ram, 0x6c, 4) | (ram, 0x6c, 4), (const, 0x1166, 4) | inferred |
| 372 | 0x501f9c | (ram, 0x70, 4) = indirect((ram, 0x70, 4), (const, 0x1166, 4)) | (ram, 0x70, 4) | (ram, 0x70, 4), (const, 0x1166, 4) | inferred |
| 373 | 0x501f9c | (stack, 0xfffffffffffffec0, 8) = indirect((stack, 0xfffffffffffffec0, 8), (const, 0x1166, 4)) | (stack, 0xfffffffffffffec0, 8) | (stack, 0xfffffffffffffec0, 8), (const, 0x1166, 4) | inferred |
| 374 | 0x501f9c | (stack, 0xfffffffffffffec8, 4) = indirect((stack, 0xfffffffffffffec8, 4), (const, 0x1166, 4)) | (stack, 0xfffffffffffffec8, 4) | (stack, 0xfffffffffffffec8, 4), (const, 0x1166, 4) | inferred |
| 375 | 0x501f9c | (stack, 0xfffffffffffffed0, 8) = indirect((stack, 0xfffffffffffffed0, 8), (const, 0x1166, 4)) | (stack, 0xfffffffffffffed0, 8) | (stack, 0xfffffffffffffed0, 8), (const, 0x1166, 4) | inferred |
| 376 | 0x501f9c | (stack, 0xfffffffffffffed8, 4) = indirect((stack, 0xfffffffffffffed8, 4), (const, 0x1166, 4)) | (stack, 0xfffffffffffffed8, 4) | (stack, 0xfffffffffffffed8, 4), (const, 0x1166, 4) | inferred |
| 377 | 0x501f9c | (stack, 0xfffffffffffffee0, 4) = indirect((stack, 0xfffffffffffffee0, 4), (const, 0x1166, 4)) | (stack, 0xfffffffffffffee0, 4) | (stack, 0xfffffffffffffee0, 4), (const, 0x1166, 4) | inferred |
| 378 | 0x501f9c | (stack, 0xfffffffffffffee4, 4) = indirect((stack, 0xfffffffffffffee4, 4), (const, 0x1166, 4)) | (stack, 0xfffffffffffffee4, 4) | (stack, 0xfffffffffffffee4, 4), (const, 0x1166, 4) | inferred |
| 379 | 0x501f9c | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x1166, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x1166, 4) | inferred |
| 380 | 0x501f9c | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x1166, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x1166, 4) | inferred |
| 381 | 0x501f9c | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x1166, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x1166, 4) | inferred |
| 382 | 0x501f9c | (stack, 0xffffffffffffff98, 8) = indirect((register, 0x4048, 8), (const, 0x1166, 4)) | (stack, 0xffffffffffffff98, 8) | (register, 0x4048, 8), (const, 0x1166, 4) | inferred |
| 383 | 0x501f9c | (ram, 0x98cd98, 4) = indirect((ram, 0x98cd98, 4), (const, 0x1166, 4)) | (ram, 0x98cd98, 4) | (ram, 0x98cd98, 4), (const, 0x1166, 4) | inferred |
| 384 | 0x501f9c | (ram, 0xa81f80, 8) = indirect((ram, 0xa81f80, 8), (const, 0x1166, 4)) | (ram, 0xa81f80, 8) | (ram, 0xa81f80, 8), (const, 0x1166, 4) | inferred |
| 385 | 0x501f9c | (ram, 0xa820b8, 4) = indirect((ram, 0xa820b8, 4), (const, 0x1166, 4)) | (ram, 0xa820b8, 4) | (ram, 0xa820b8, 4), (const, 0x1166, 4) | inferred |
| 386 | 0x501f9c | (ram, 0xaff3ac, 4) = indirect((ram, 0xaff3ac, 4), (const, 0x1166, 4)) | (ram, 0xaff3ac, 4) | (ram, 0xaff3ac, 4), (const, 0x1166, 4) | inferred |
| 387 | 0x501f9c | (ram, 0xaff3b0, 4) = indirect((ram, 0xaff3b0, 4), (const, 0x1166, 4)) | (ram, 0xaff3b0, 4) | (ram, 0xaff3b0, 4), (const, 0x1166, 4) | inferred |
| 388 | 0x501f9c | (ram, 0xafff42, 2) = indirect((ram, 0xafff42, 2), (const, 0x1166, 4)) | (ram, 0xafff42, 2) | (ram, 0xafff42, 2), (const, 0x1166, 4) | inferred |
| 389 | 0x501f9c | (ram, 0xafff44, 4) = indirect((ram, 0xafff44, 4), (const, 0x1166, 4)) | (ram, 0xafff44, 4) | (ram, 0xafff44, 4), (const, 0x1166, 4) | inferred |
| 390 | 0x501f9c | (ram, 0xafff48, 1) = indirect((ram, 0xafff48, 1), (const, 0x1166, 4)) | (ram, 0xafff48, 1) | (ram, 0xafff48, 1), (const, 0x1166, 4) | inferred |
| 391 | 0x501f9c | (ram, 0xafff4c, 4) = indirect((ram, 0xafff4c, 4), (const, 0x1166, 4)) | (ram, 0xafff4c, 4) | (ram, 0xafff4c, 4), (const, 0x1166, 4) | inferred |
| 392 | 0x501f9c | (ram, 0xafff50, 2) = indirect((ram, 0xafff50, 2), (const, 0x1166, 4)) | (ram, 0xafff50, 2) | (ram, 0xafff50, 2), (const, 0x1166, 4) | inferred |
| 393 | 0x501f9c | (ram, 0xb001ac, 2) = subpiece((ram, 0xb001ac, 4), (const, 0x0, 4)) | (ram, 0xb001ac, 2) | (ram, 0xb001ac, 4), (const, 0x0, 4) | inferred |
| 394 | 0x501f9c | (ram, 0xb001ae, 2) = subpiece((ram, 0xb001ac, 4), (const, 0x2, 4)) | (ram, 0xb001ae, 2) | (ram, 0xb001ac, 4), (const, 0x2, 4) | inferred |
| 395 | 0x501f9c | (ram, 0xb001b0, 4) = indirect((ram, 0xb001b0, 4), (const, 0x1166, 4)) | (ram, 0xb001b0, 4) | (ram, 0xb001b0, 4), (const, 0x1166, 4) | inferred |
| 396 | 0x501f9c | (ram, 0xb001b4, 4) = indirect((ram, 0xb001b4, 4), (const, 0x1166, 4)) | (ram, 0xb001b4, 4) | (ram, 0xb001b4, 4), (const, 0x1166, 4) | inferred |
| 397 | 0x501f9c | (ram, 0xb001b8, 4) = indirect((ram, 0xb001b8, 4), (const, 0x1166, 4)) | (ram, 0xb001b8, 4) | (ram, 0xb001b8, 4), (const, 0x1166, 4) | inferred |
| 398 | 0x501f9c | (ram, 0xb001bc, 4) = indirect((ram, 0xb001bc, 4), (const, 0x1166, 4)) | (ram, 0xb001bc, 4) | (ram, 0xb001bc, 4), (const, 0x1166, 4) | inferred |
| 399 | 0x501f9c | (ram, 0xb001c0, 4) = indirect((ram, 0xb001c0, 4), (const, 0x1166, 4)) | (ram, 0xb001c0, 4) | (ram, 0xb001c0, 4), (const, 0x1166, 4) | inferred |
| 400 | 0x501f9c | (ram, 0xb001c4, 4) = indirect((ram, 0xb001c4, 4), (const, 0x1166, 4)) | (ram, 0xb001c4, 4) | (ram, 0xb001c4, 4), (const, 0x1166, 4) | inferred |
| 401 | 0x501f9c | (ram, 0xb001c8, 4) = indirect((ram, 0xb001c8, 4), (const, 0x1166, 4)) | (ram, 0xb001c8, 4) | (ram, 0xb001c8, 4), (const, 0x1166, 4) | inferred |
| 402 | 0x501f9c | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x1166, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x1166, 4) | inferred |
| 403 | 0x501f9c | (ram, 0xcbbc18, 1) = indirect((ram, 0xcbbc18, 1), (const, 0x1166, 4)) | (ram, 0xcbbc18, 1) | (ram, 0xcbbc18, 1), (const, 0x1166, 4) | inferred |
| 404 | 0x501f9c | (ram, 0xcbbc19, 1) = indirect((ram, 0xcbbc19, 1), (const, 0x1166, 4)) | (ram, 0xcbbc19, 1) | (ram, 0xcbbc19, 1), (const, 0x1166, 4) | inferred |
| 405 | 0x501f9c | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x1166, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x1166, 4) | inferred |
| 406 | 0x501f9c | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x1166, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x1166, 4) | inferred |
| 407 | 0x501f9c | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x1166, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x1166, 4) | inferred |
| 408 | 0x501f9c | (ram, 0xd1de24, 4) = indirect((ram, 0xd1de24, 4), (const, 0x1166, 4)) | (ram, 0xd1de24, 4) | (ram, 0xd1de24, 4), (const, 0x1166, 4) | inferred |
| 409 | 0x501f9c | (ram, 0xb001ac, 4) = indirect((ram, 0xb001ac, 4), (const, 0x1166, 4)) | (ram, 0xb001ac, 4) | (ram, 0xb001ac, 4), (const, 0x1166, 4) | inferred |
| 410 | 0x501fac | (unique, 0x30c00, 1) = int_sless((ram, 0xb001ac, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (ram, 0xb001ac, 4), (const, 0x0, 4) | inferred |
| 411 | 0x501fac | if ((unique, 0x30c00, 1)) goto (ram, 0x503328, 1) |  | (ram, 0x503328, 1), (unique, 0x30c00, 1) | inferred |
| 412 | 0x501fb8 | (unique, 0x50c00, 4) = int_right((unique, 0x10001e82, 4), (const, 0x8, 4)) | (unique, 0x50c00, 4) | (unique, 0x10001e82, 4), (const, 0x8, 4) | inferred |
| 413 | 0x501fb8 | (register, 0x4050, 8) = int_zext((unique, 0x50c00, 4)) | (register, 0x4050, 8) | (unique, 0x50c00, 4) | inferred |
| 414 | 0x501fb8 | (register, 0x4050, 8) = int_zext((unique, 0x50c00, 4)) | (register, 0x4050, 8) | (unique, 0x50c00, 4) | inferred |
| 415 | 0x501fb8 | (unique, 0x10001e82, 4) = cast((ram, 0xb001ac, 4)) | (unique, 0x10001e82, 4) | (ram, 0xb001ac, 4) | inferred |
| 416 | 0x501fc0 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 417 | 0x501fc0 | (unique, 0xc200, 8) = ptrsub((ram, 0xcc3bd0, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (ram, 0xcc3bd0, 8), (const, 0x8, 8) | inferred |
| 418 | 0x501fc4 | (unique, 0xe300, 8) = ptradd((register, 0x4058, 8), (register, 0x4050, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4058, 8), (register, 0x4050, 8), (const, 0x1, 8) | inferred |
| 419 | 0x501fc4 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 420 | 0x501fc8 | (unique, 0x9400, 4) = int_and((ram, 0xb001ac, 4), (const, 0xff, 4)) | (unique, 0x9400, 4) | (ram, 0xb001ac, 4), (const, 0xff, 4) | inferred |
| 421 | 0x501fc8 | (register, 0x108, 1) = int_notequal((register, 0x4058, 4), (unique, 0x9400, 4)) | (register, 0x108, 1) | (register, 0x4058, 4), (unique, 0x9400, 4) | inferred |
| 422 | 0x501fc8 | (register, 0x4058, 4) = int_zext((unique, 0x4a300, 1)) | (register, 0x4058, 4) | (unique, 0x4a300, 1) | inferred |
| 423 | 0x501fcc | if ((register, 0x108, 1)) goto (ram, 0x503328, 1) |  | (ram, 0x503328, 1), (register, 0x108, 1) | inferred |
| 424 | 0x501fd0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000ca6, 8) | exact |
| 425 | 0x501fd0 | (unique, 0x10000ca6, 8) = ptrsub((ram, 0xcc3bd0, 8), (const, 0x0, 8)) | (unique, 0x10000ca6, 8) | (ram, 0xcc3bd0, 8), (const, 0x0, 8) | inferred |
| 426 | 0x501fd8 | (register, 0x40a0, 8) = ptradd((register, 0x4040, 8), (register, 0x4050, 8), (const, 0x220, 8)) | (register, 0x40a0, 8) | (register, 0x4040, 8), (register, 0x4050, 8), (const, 0x220, 8) | inferred |
| 427 | 0x501fdc | branch((ram, 0x50332c, 1)) |  | (ram, 0x50332c, 1) | inferred |
| 428 | 0x501fe8 | (ram, 0x324340, 8)((register, 0x4000, 8), (const, 0x4, 2)) |  | (ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x4, 2) | inferred |
| 429 | 0x501fe8 | (ram, 0x68, 4) = indirect((ram, 0x68, 4), (const, 0x111e, 4)) | (ram, 0x68, 4) | (ram, 0x68, 4), (const, 0x111e, 4) | inferred |
| 430 | 0x501fe8 | (ram, 0x6c, 4) = indirect((ram, 0x6c, 4), (const, 0x111e, 4)) | (ram, 0x6c, 4) | (ram, 0x6c, 4), (const, 0x111e, 4) | inferred |
| 431 | 0x501fe8 | (ram, 0x70, 4) = indirect((ram, 0x70, 4), (const, 0x111e, 4)) | (ram, 0x70, 4) | (ram, 0x70, 4), (const, 0x111e, 4) | inferred |
| 432 | 0x501fe8 | (stack, 0xfffffffffffffec0, 8) = indirect((stack, 0xfffffffffffffec0, 8), (const, 0x111e, 4)) | (stack, 0xfffffffffffffec0, 8) | (stack, 0xfffffffffffffec0, 8), (const, 0x111e, 4) | inferred |
| 433 | 0x501fe8 | (stack, 0xfffffffffffffec8, 4) = indirect((stack, 0xfffffffffffffec8, 4), (const, 0x111e, 4)) | (stack, 0xfffffffffffffec8, 4) | (stack, 0xfffffffffffffec8, 4), (const, 0x111e, 4) | inferred |
| 434 | 0x501fe8 | (stack, 0xfffffffffffffed0, 8) = indirect((stack, 0xfffffffffffffed0, 8), (const, 0x111e, 4)) | (stack, 0xfffffffffffffed0, 8) | (stack, 0xfffffffffffffed0, 8), (const, 0x111e, 4) | inferred |
| 435 | 0x501fe8 | (stack, 0xfffffffffffffed8, 4) = indirect((stack, 0xfffffffffffffed8, 4), (const, 0x111e, 4)) | (stack, 0xfffffffffffffed8, 4) | (stack, 0xfffffffffffffed8, 4), (const, 0x111e, 4) | inferred |
| 436 | 0x501fe8 | (stack, 0xfffffffffffffee0, 4) = indirect((stack, 0xfffffffffffffee0, 4), (const, 0x111e, 4)) | (stack, 0xfffffffffffffee0, 4) | (stack, 0xfffffffffffffee0, 4), (const, 0x111e, 4) | inferred |
| 437 | 0x501fe8 | (stack, 0xfffffffffffffee4, 4) = indirect((stack, 0xfffffffffffffee4, 4), (const, 0x111e, 4)) | (stack, 0xfffffffffffffee4, 4) | (stack, 0xfffffffffffffee4, 4), (const, 0x111e, 4) | inferred |
| 438 | 0x501fe8 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x111e, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x111e, 4) | inferred |
| 439 | 0x501fe8 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x111e, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x111e, 4) | inferred |
| 440 | 0x501fe8 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x111e, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x111e, 4) | inferred |
| 441 | 0x501fe8 | (stack, 0xffffffffffffff98, 8) = indirect((register, 0x4048, 8), (const, 0x111e, 4)) | (stack, 0xffffffffffffff98, 8) | (register, 0x4048, 8), (const, 0x111e, 4) | inferred |
| 442 | 0x501fe8 | (ram, 0x98cd98, 4) = indirect((ram, 0x98cd98, 4), (const, 0x111e, 4)) | (ram, 0x98cd98, 4) | (ram, 0x98cd98, 4), (const, 0x111e, 4) | inferred |
| 443 | 0x501fe8 | (ram, 0xa81f80, 8) = indirect((ram, 0xa81f80, 8), (const, 0x111e, 4)) | (ram, 0xa81f80, 8) | (ram, 0xa81f80, 8), (const, 0x111e, 4) | inferred |
| 444 | 0x501fe8 | (ram, 0xa820b8, 4) = indirect((ram, 0xa820b8, 4), (const, 0x111e, 4)) | (ram, 0xa820b8, 4) | (ram, 0xa820b8, 4), (const, 0x111e, 4) | inferred |
| 445 | 0x501fe8 | (ram, 0xaff3ac, 4) = indirect((ram, 0xaff3ac, 4), (const, 0x111e, 4)) | (ram, 0xaff3ac, 4) | (ram, 0xaff3ac, 4), (const, 0x111e, 4) | inferred |
| 446 | 0x501fe8 | (ram, 0xaff3b0, 4) = indirect((ram, 0xaff3b0, 4), (const, 0x111e, 4)) | (ram, 0xaff3b0, 4) | (ram, 0xaff3b0, 4), (const, 0x111e, 4) | inferred |
| 447 | 0x501fe8 | (ram, 0xafff42, 2) = indirect((ram, 0xafff42, 2), (const, 0x111e, 4)) | (ram, 0xafff42, 2) | (ram, 0xafff42, 2), (const, 0x111e, 4) | inferred |
| 448 | 0x501fe8 | (ram, 0xafff44, 4) = indirect((ram, 0xafff44, 4), (const, 0x111e, 4)) | (ram, 0xafff44, 4) | (ram, 0xafff44, 4), (const, 0x111e, 4) | inferred |
| 449 | 0x501fe8 | (ram, 0xafff48, 1) = indirect((ram, 0xafff48, 1), (const, 0x111e, 4)) | (ram, 0xafff48, 1) | (ram, 0xafff48, 1), (const, 0x111e, 4) | inferred |
| 450 | 0x501fe8 | (ram, 0xafff4c, 4) = indirect((ram, 0xafff4c, 4), (const, 0x111e, 4)) | (ram, 0xafff4c, 4) | (ram, 0xafff4c, 4), (const, 0x111e, 4) | inferred |
| 451 | 0x501fe8 | (ram, 0xafff50, 2) = indirect((ram, 0xafff50, 2), (const, 0x111e, 4)) | (ram, 0xafff50, 2) | (ram, 0xafff50, 2), (const, 0x111e, 4) | inferred |
| 452 | 0x501fe8 | (ram, 0xb001ac, 2) = subpiece((ram, 0xb001ac, 4), (const, 0x0, 4)) | (ram, 0xb001ac, 2) | (ram, 0xb001ac, 4), (const, 0x0, 4) | inferred |
| 453 | 0x501fe8 | (ram, 0xb001ae, 2) = subpiece((ram, 0xb001ac, 4), (const, 0x2, 4)) | (ram, 0xb001ae, 2) | (ram, 0xb001ac, 4), (const, 0x2, 4) | inferred |
| 454 | 0x501fe8 | (ram, 0xb001b0, 4) = indirect((ram, 0xb001b0, 4), (const, 0x111e, 4)) | (ram, 0xb001b0, 4) | (ram, 0xb001b0, 4), (const, 0x111e, 4) | inferred |
| 455 | 0x501fe8 | (ram, 0xb001b4, 4) = indirect((ram, 0xb001b4, 4), (const, 0x111e, 4)) | (ram, 0xb001b4, 4) | (ram, 0xb001b4, 4), (const, 0x111e, 4) | inferred |
| 456 | 0x501fe8 | (ram, 0xb001b8, 4) = indirect((ram, 0xb001b8, 4), (const, 0x111e, 4)) | (ram, 0xb001b8, 4) | (ram, 0xb001b8, 4), (const, 0x111e, 4) | inferred |
| 457 | 0x501fe8 | (ram, 0xb001bc, 4) = indirect((ram, 0xb001bc, 4), (const, 0x111e, 4)) | (ram, 0xb001bc, 4) | (ram, 0xb001bc, 4), (const, 0x111e, 4) | inferred |
| 458 | 0x501fe8 | (ram, 0xb001c0, 4) = indirect((ram, 0xb001c0, 4), (const, 0x111e, 4)) | (ram, 0xb001c0, 4) | (ram, 0xb001c0, 4), (const, 0x111e, 4) | inferred |
| 459 | 0x501fe8 | (ram, 0xb001c4, 4) = indirect((ram, 0xb001c4, 4), (const, 0x111e, 4)) | (ram, 0xb001c4, 4) | (ram, 0xb001c4, 4), (const, 0x111e, 4) | inferred |
| 460 | 0x501fe8 | (ram, 0xb001c8, 4) = indirect((ram, 0xb001c8, 4), (const, 0x111e, 4)) | (ram, 0xb001c8, 4) | (ram, 0xb001c8, 4), (const, 0x111e, 4) | inferred |
| 461 | 0x501fe8 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x111e, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x111e, 4) | inferred |
| 462 | 0x501fe8 | (ram, 0xcbbc18, 1) = indirect((ram, 0xcbbc18, 1), (const, 0x111e, 4)) | (ram, 0xcbbc18, 1) | (ram, 0xcbbc18, 1), (const, 0x111e, 4) | inferred |
| 463 | 0x501fe8 | (ram, 0xcbbc19, 1) = indirect((ram, 0xcbbc19, 1), (const, 0x111e, 4)) | (ram, 0xcbbc19, 1) | (ram, 0xcbbc19, 1), (const, 0x111e, 4) | inferred |
| 464 | 0x501fe8 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x111e, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x111e, 4) | inferred |
| 465 | 0x501fe8 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x111e, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x111e, 4) | inferred |
| 466 | 0x501fe8 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x111e, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x111e, 4) | inferred |
| 467 | 0x501fe8 | (ram, 0xd1de24, 4) = indirect((ram, 0xd1de24, 4), (const, 0x111e, 4)) | (ram, 0xd1de24, 4) | (ram, 0xd1de24, 4), (const, 0x111e, 4) | inferred |
| 468 | 0x501fe8 | (ram, 0xb001ac, 4) = indirect((ram, 0xb001ac, 4), (const, 0x111e, 4)) | (ram, 0xb001ac, 4) | (ram, 0xb001ac, 4), (const, 0x111e, 4) | inferred |
| 469 | 0x501ff8 | (unique, 0x30c00, 1) = int_sless((const, 0xffffffff, 4), (ram, 0xb001ac, 4)) | (unique, 0x30c00, 1) | (const, 0xffffffff, 4), (ram, 0xb001ac, 4) | inferred |
| 470 | 0x501ff8 | if ((unique, 0x30c00, 1)) goto (ram, 0x503378, 1) |  | (ram, 0x503378, 1), (unique, 0x30c00, 1) | inferred |
| 471 | 0x502008 | (register, 0x4000, 1) = (ram, 0x503848, 8)((unique, 0x10001e6e, 8)) | (register, 0x4000, 1) | (ram, 0x503848, 8), (unique, 0x10001e6e, 8) | inferred |
| 472 | 0x502008 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 473 | 0x502008 | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |
| 474 | 0x502008 | (ram, 0x68, 4) = indirect((ram, 0x68, 4), (const, 0x112f, 4)) | (ram, 0x68, 4) | (ram, 0x68, 4), (const, 0x112f, 4) | inferred |
| 475 | 0x502008 | (ram, 0x68, 4) = copy((ram, 0x68, 4)) | (ram, 0x68, 4) | (ram, 0x68, 4) | inferred |
| 476 | 0x502008 | (ram, 0x6c, 4) = indirect((ram, 0x6c, 4), (const, 0x112f, 4)) | (ram, 0x6c, 4) | (ram, 0x6c, 4), (const, 0x112f, 4) | inferred |
| 477 | 0x502008 | (ram, 0x6c, 4) = copy((ram, 0x6c, 4)) | (ram, 0x6c, 4) | (ram, 0x6c, 4) | inferred |
| 478 | 0x502008 | (ram, 0x70, 4) = indirect((ram, 0x70, 4), (const, 0x112f, 4)) | (ram, 0x70, 4) | (ram, 0x70, 4), (const, 0x112f, 4) | inferred |
| 479 | 0x502008 | (ram, 0x70, 4) = copy((ram, 0x70, 4)) | (ram, 0x70, 4) | (ram, 0x70, 4) | inferred |
| 480 | 0x502008 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x112f, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x112f, 4) | inferred |
| 481 | 0x502008 | (ram, 0x98cd98, 4) = indirect((ram, 0x98cd98, 4), (const, 0x112f, 4)) | (ram, 0x98cd98, 4) | (ram, 0x98cd98, 4), (const, 0x112f, 4) | inferred |
| 482 | 0x502008 | (ram, 0x98cd98, 4) = copy((ram, 0x98cd98, 4)) | (ram, 0x98cd98, 4) | (ram, 0x98cd98, 4) | inferred |
| 483 | 0x502008 | (ram, 0xa81f80, 8) = indirect((ram, 0xa81f80, 8), (const, 0x112f, 4)) | (ram, 0xa81f80, 8) | (ram, 0xa81f80, 8), (const, 0x112f, 4) | inferred |
| 484 | 0x502008 | (ram, 0xa81f80, 8) = copy((ram, 0xa81f80, 8)) | (ram, 0xa81f80, 8) | (ram, 0xa81f80, 8) | inferred |
| 485 | 0x502008 | (ram, 0xa820b8, 4) = indirect((ram, 0xa820b8, 4), (const, 0x112f, 4)) | (ram, 0xa820b8, 4) | (ram, 0xa820b8, 4), (const, 0x112f, 4) | inferred |
| 486 | 0x502008 | (ram, 0xa820b8, 4) = copy((ram, 0xa820b8, 4)) | (ram, 0xa820b8, 4) | (ram, 0xa820b8, 4) | inferred |
| 487 | 0x502008 | (ram, 0xaff3ac, 4) = indirect((ram, 0xaff3ac, 4), (const, 0x112f, 4)) | (ram, 0xaff3ac, 4) | (ram, 0xaff3ac, 4), (const, 0x112f, 4) | inferred |
| 488 | 0x502008 | (ram, 0xaff3ac, 4) = copy((ram, 0xaff3ac, 4)) | (ram, 0xaff3ac, 4) | (ram, 0xaff3ac, 4) | inferred |
| 489 | 0x502008 | (ram, 0xaff3b0, 4) = indirect((ram, 0xaff3b0, 4), (const, 0x112f, 4)) | (ram, 0xaff3b0, 4) | (ram, 0xaff3b0, 4), (const, 0x112f, 4) | inferred |
| 490 | 0x502008 | (ram, 0xaff3b0, 4) = copy((ram, 0xaff3b0, 4)) | (ram, 0xaff3b0, 4) | (ram, 0xaff3b0, 4) | inferred |
| 491 | 0x502008 | (ram, 0xafff42, 2) = indirect((ram, 0xafff42, 2), (const, 0x112f, 4)) | (ram, 0xafff42, 2) | (ram, 0xafff42, 2), (const, 0x112f, 4) | inferred |
| 492 | 0x502008 | (ram, 0xafff42, 2) = copy((ram, 0xafff42, 2)) | (ram, 0xafff42, 2) | (ram, 0xafff42, 2) | inferred |
| 493 | 0x502008 | (ram, 0xafff44, 4) = indirect((ram, 0xafff44, 4), (const, 0x112f, 4)) | (ram, 0xafff44, 4) | (ram, 0xafff44, 4), (const, 0x112f, 4) | inferred |
| 494 | 0x502008 | (ram, 0xafff44, 4) = copy((ram, 0xafff44, 4)) | (ram, 0xafff44, 4) | (ram, 0xafff44, 4) | inferred |
| 495 | 0x502008 | (ram, 0xafff48, 1) = indirect((ram, 0xafff48, 1), (const, 0x112f, 4)) | (ram, 0xafff48, 1) | (ram, 0xafff48, 1), (const, 0x112f, 4) | inferred |
| 496 | 0x502008 | (ram, 0xafff48, 1) = copy((ram, 0xafff48, 1)) | (ram, 0xafff48, 1) | (ram, 0xafff48, 1) | inferred |
| 497 | 0x502008 | (ram, 0xafff4c, 4) = indirect((ram, 0xafff4c, 4), (const, 0x112f, 4)) | (ram, 0xafff4c, 4) | (ram, 0xafff4c, 4), (const, 0x112f, 4) | inferred |
| 498 | 0x502008 | (ram, 0xafff4c, 4) = copy((ram, 0xafff4c, 4)) | (ram, 0xafff4c, 4) | (ram, 0xafff4c, 4) | inferred |
| 499 | 0x502008 | (ram, 0xafff50, 2) = indirect((ram, 0xafff50, 2), (const, 0x112f, 4)) | (ram, 0xafff50, 2) | (ram, 0xafff50, 2), (const, 0x112f, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -352 | local_160 | undefined1 | local | 0 | 0 | 0 |
| -344 | local_158 | undefined1 | local | 0 | 0 | 0 |
| -336 | local_150 | undefined1 | local | 0 | 0 | 0 |
| -320 | local_140 | undefined8 | local | 0 | 0 | 0 |
| -312 | local_138 | undefined4 | local | 0 | 0 | 0 |
| -304 | local_130 | undefined8 | local | 0 | 0 | 0 |
| -296 | local_128 | undefined4 | local | 0 | 0 | 0 |
| -288 | local_120 | undefined8 | local | 0 | 0 | 0 |
| -160 | local_a0 | undefined2 | local | 0 | 0 | 0 |
| -144 | local_90 | undefined4 | local | 0 | 0 | 0 |
| -136 | local_88 | undefined4 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 249 | **Edges:** 412

```mermaid
flowchart TD
    BB0["Block 0\n0x501dc4\n0x501e18"]
    BB1["Block 1\n0x5030f0\n0x503108"]
    BB2["Block 2\n0x50310c\n0x503128"]
    BB3["Block 3\n0x503608\n0x503610"]
    BB4["Block 4\n0x50312c\n0x50313c"]
    BB5["Block 5\n0x503614\n0x503630"]
    BB6["Block 6\n0x50364c\n0x503650"]
    BB7["Block 7\n0x503634\n0x503640"]
    BB8["Block 8\n0x503640\n0x503640"]
    BB9["Block 9\n0x503654\n0x503658"]
    BB10["Block 10\n0x50309c\n0x5030c0"]
    BB11["Block 11\n0x5030c4\n0x5030d4"]
    BB12["Block 12\n0x5035b8\n0x5035c0"]
    BB13["Block 13\n0x5030d8\n0x5030e8"]
    BB14["Block 14\n0x5035c0\n0x5035c0"]
    BB15["Block 15\n0x5035c4\n0x5035d4"]
    BB16["Block 16\n0x5035d8\n0x5035dc"]
    BB17["Block 17\n0x5035e0\n0x5035ec"]
    BB18["Block 18\n0x5035f0\n0x503604"]
    BB19["Block 19\n0x503064\n0x503098"]
    BB20["Block 20\n0x503058\n0x503060"]
    BB21["Block 21\n0x502f20\n0x502f48"]
    BB22["Block 22\n0x502f4c\n0x502f58"]
    BB23["Block 23\n0x502f5c\n0x502f64"]
    BB24["Block 24\n0x502f68\n0x502f7c"]
    BB25["Block 25\n0x502f80\n0x502fc8"]
    BB26["Block 26\n0x502fcc\n0x502fd4"]
    BB27["Block 27\n0x502fd8\n0x502ff4"]
    BB28["Block 28\n0x502ff4\n0x502ff4"]
    BB29["Block 29\n0x502ff4\n0x503024"]
    BB30["Block 30\n0x503024\n0x503024"]
    BB31["Block 31\n0x503024\n0x503030"]
    BB32["Block 32\n0x503034\n0x503034"]
    BB33["Block 33\n0x503038\n0x50304c"]
    BB34["Block 34\n0x50304c\n0x50304c"]
    BB35["Block 35\n0x50304c\n0x503054"]
    BB36["Block 36\n0x502ed4\n0x502eec"]
    BB37["Block 37\n0x502ef0\n0x502f0c"]
    BB38["Block 38\n0x50359c\n0x50359c"]
    BB39["Block 39\n0x502f10\n0x502f1c"]
    BB40["Block 40\n0x5035a0\n0x5035b4"]
    BB41["Block 41\n0x502e54\n0x502e8c"]
    BB42["Block 42\n0x502e90\n0x502ea4"]
    BB43["Block 43\n0x502ea8\n0x502eb8"]
    BB44["Block 44\n0x502ebc\n0x502ed0"]
    BB45["Block 45\n0x502e44\n0x502e50"]
    BB46["Block 46\n0x502dd0\n0x502e08"]
    BB47["Block 47\n0x502e0c\n0x502e18"]
    BB48["Block 48\n0x503574\n0x503580"]
    BB49["Block 49\n0x502e1c\n0x502e2c"]
    BB50["Block 50\n0x502e2c\n0x502e2c"]
    BB51["Block 51\n0x502e2c\n0x502e40"]
    BB52["Block 52\n0x503584\n0x503598"]
    BB53["Block 53\n0x502d84\n0x502dcc"]
    BB54["Block 54\n0x502d24\n0x502d80"]
    BB55["Block 55\n0x502ca8\n0x502ccc"]
    BB56["Block 56\n0x502cd0\n0x502cd8"]
    BB57["Block 57\n0x502cdc\n0x502ce8"]
    BB58["Block 58\n0x502cec\n0x502cec"]
    BB59["Block 59\n0x502cf0\n0x502d20"]
    BB60["Block 60\n0x502c5c\n0x502c74"]
    BB61["Block 61\n0x502c78\n0x502c94"]
    BB62["Block 62\n0x503540\n0x503540"]
    BB63["Block 63\n0x502c98\n0x502ca4"]
    BB64["Block 64\n0x503544\n0x50354c"]
    BB65["Block 65\n0x503550\n0x503560"]
    BB66["Block 66\n0x503564\n0x503570"]
    BB67["Block 67\n0x502c28\n0x502c58"]
    BB68["Block 68\n0x502bd0\n0x502c1c"]
    BB69["Block 69\n0x502c1c\n0x502c1c"]
    BB70["Block 70\n0x502c1c\n0x502c24"]
    BB71["Block 71\n0x502b78\n0x502bc0"]
    BB72["Block 72\n0x502b30\n0x502b58"]
    BB73["Block 73\n0x502b5c\n0x502b64"]
    BB74["Block 74\n0x503820\n0x503820"]
    BB75["Block 75\n0x502b68\n0x502b74"]
    BB76["Block 76\n0x503824\n0x50383c"]
    BB77["Block 77\n0x502b28\n0x502b2c"]
    BB78["Block 78\n0x502ab0\n0x502b24"]
    BB79["Block 79\n0x502aa4\n0x502aac"]
    BB80["Block 80\n0x502a80\n0x503758"]
    BB81["Block 81\n0x502a40\n0x502a7c"]
    BB82["Block 82\n0x5029f0\n0x502a3c"]
    BB83["Block 83\n0x50299c\n0x5029e4"]
    BB84["Block 84\n0x5029e4\n0x5029e4"]
    BB85["Block 85\n0x5029e4\n0x5029ec"]
    BB86["Block 86\n0x502928\n0x502954"]
    BB87["Block 87\n0x502958\n0x502998"]
    BB88["Block 88\n0x502908\n0x502924"]
    BB89["Block 89\n0x502820\n0x502878"]
    BB90["Block 90\n0x50287c\n0x50289c"]
    BB91["Block 91\n0x503144\n0x503150"]
    BB92["Block 92\n0x503154\n0x503160"]
    BB93["Block 93\n0x503160\n0x503160"]
    BB94["Block 94\n0x503160\n0x50317c"]
    BB95["Block 95\n0x503180\n0x5031a0"]
    BB96["Block 96\n0x5031a4\n0x5031a8"]
    BB97["Block 97\n0x5028a0\n0x5028c8"]
    BB98["Block 98\n0x5028cc\n0x5028ec"]
    BB99["Block 99\n0x5028f0\n0x502900"]
    BB100["Block 100\n0x5031b0\n0x5031d4"]
    BB101["Block 101\n0x5031e0\n0x5031f0"]
    BB102["Block 102\n0x5031f4\n0x5031f4"]
    BB103["Block 103\n0x5031f4\n0x5031f8"]
    BB104["Block 104\n0x5031f8\n0x503210"]
    BB105["Block 105\n0x503214\n0x50322c"]
    BB106["Block 106\n0x503670\n0x503688"]
    BB107["Block 107\n0x503688\n0x503688"]
    BB108["Block 108\n0x5037e0\n0x5037e0"]
    BB109["Block 109\n0x5037e4\n0x50381c"]
    BB110["Block 110\n0x501e1c\n0x501e24"]
    BB111["Block 111\n0x5027f0\n0x502814"]
    BB112["Block 112\n0x5026d8\n0x502738"]
    BB113["Block 113\n0x50273c\n0x502748"]
    BB114["Block 114\n0x50274c\n0x50275c"]
    BB115["Block 115\n0x502760\n0x502764"]
    BB116["Block 116\n0x502768\n0x502778"]
    BB117["Block 117\n0x502778\n0x502778"]
    BB118["Block 118\n0x502778\n0x5027a4"]
    BB119["Block 119\n0x5027a8\n0x5027ac"]
    BB120["Block 120\n0x5027b0\n0x5027b8"]
    BB121["Block 121\n0x5027bc\n0x5027bc"]
    BB122["Block 122\n0x5027c0\n0x5027ec"]
    BB123["Block 123\n0x503668\n0x50366c"]
    BB124["Block 124\n0x502684\n0x5026c8"]
    BB125["Block 125\n0x50371c\n0x50371c"]
    BB126["Block 126\n0x5026cc\n0x5026d4"]
    BB127["Block 127\n0x503720\n0x503728"]
    BB128["Block 128\n0x5037b4\n0x5037c8"]
    BB129["Block 129\n0x5037cc\n0x5037d8"]
    BB130["Block 130\n0x50372c\n0x50373c"]
    BB131["Block 131\n0x503740\n0x50374c"]
    BB132["Block 132\n0x502660\n0x502680"]
    BB133["Block 133\n0x5025f8\n0x502630"]
    BB134["Block 134\n0x502634\n0x502644"]
    BB135["Block 135\n0x502648\n0x50265c"]
    BB136["Block 136\n0x5025ac\n0x5025c4"]
    BB137["Block 137\n0x5025c8\n0x5025e4"]
    BB138["Block 138\n0x503528\n0x503528"]
    BB139["Block 139\n0x5025e8\n0x5025f4"]
    BB140["Block 140\n0x50352c\n0x50353c"]
    BB141["Block 141\n0x502558\n0x502574"]
    BB142["Block 142\n0x5036d4\n0x503718"]
    BB143["Block 143\n0x502578\n0x502578"]
    BB144["Block 144\n0x50257c\n0x502598"]
    BB145["Block 145\n0x503690\n0x503690"]
    BB146["Block 146\n0x50259c\n0x5025a8"]
    BB147["Block 147\n0x503694\n0x5036bc"]
    BB148["Block 148\n0x50251c\n0x502554"]
    BB149["Block 149\n0x5024d0\n0x5024e8"]
    BB0 -->|"switch case"| BB149
    BB0 -->|"switch case"| BB148
    BB0 -->|"switch case"| BB141
    BB0 -->|"switch case"| BB136
    BB0 -->|"switch case"| BB133
    BB0 -->|"switch case"| BB132
    BB0 -->|"switch case"| BB124
    BB0 -->|"switch case"| BB112
    BB0 -->|"switch case"| BB111
    BB0 -->|"switch case"| BB110
    BB0 -->|"switch case"| BB89
    BB0 -->|"switch case"| BB90
    BB0 -->|"switch case"| BB88
    BB0 -->|"switch case"| BB86
    BB0 -->|"switch case"| BB83
    BB0 -->|"switch case"| BB82
    BB0 -->|"switch case"| BB81
    BB0 -->|"switch case"| BB80
    BB0 -->|"switch case"| BB79
    BB0 -->|"switch case"| BB78
    BB0 -->|"switch case"| BB77
    BB0 -->|"switch case"| BB72
    BB0 -->|"switch case"| BB71
    BB0 -->|"switch case"| BB68
    BB0 -->|"switch case"| BB67
    BB0 -->|"switch case"| BB60
    BB0 -->|"switch case"| BB55
    BB0 -->|"switch case"| BB54
    BB0 -->|"switch case"| BB53
    BB0 -->|"switch case"| BB46
    BB0 -->|"switch case"| BB45
    BB0 -->|"switch case"| BB41
    BB0 -->|"switch case"| BB36
    BB0 -->|"switch case"| BB21
    BB0 -->|"switch case"| BB20
    BB0 -->|"switch case"| BB19
    BB0 -->|"switch case"| BB10
    BB0 -->|"switch case"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB5
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB9
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB12
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB14
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB17
    BB17 -->|"branch false"| BB18
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB29
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB31
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"branch false"| BB32
    BB31 -->|"branch true"| BB27
    BB32 -->|"branch true"| BB33
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB35
    BB34 -->|"fallthrough"| BB35
    BB36 -->|"branch false"| BB37
    BB36 -->|"branch true"| BB38
    BB37 -->|"branch false"| BB39
    BB37 -->|"branch true"| BB38
    BB38 -->|"fallthrough"| BB40
    BB39 -->|"fallthrough"| BB40
    BB41 -->|"branch true"| BB42
    BB42 -->|"branch false"| BB44
    BB42 -->|"branch true"| BB43
    BB43 -->|"fallthrough"| BB44
    BB46 -->|"branch false"| BB47
    BB46 -->|"branch true"| BB48
    BB47 -->|"branch false"| BB49
    BB47 -->|"branch true"| BB48
    BB48 -->|"fallthrough"| BB52
    BB49 -->|"branch false"| BB51
    BB49 -->|"branch true"| BB51
    BB50 -->|"fallthrough"| BB51
    BB51 -->|"fallthrough"| BB52
    BB55 -->|"fallthrough"| BB56
    BB56 -->|"branch false"| BB57
    BB56 -->|"branch true"| BB59
    BB57 -->|"branch false"| BB58
    BB57 -->|"branch true"| BB56
    BB58 -->|"fallthrough"| BB59
    BB60 -->|"branch false"| BB61
    BB60 -->|"branch true"| BB62
    BB61 -->|"branch false"| BB63
    BB61 -->|"branch true"| BB62
    BB62 -->|"fallthrough"| BB64
    BB63 -->|"fallthrough"| BB64
    BB64 -->|"branch true"| BB65
    BB65 -->|"branch false"| BB66
    BB68 -->|"branch false"| BB70
    BB68 -->|"branch true"| BB70
    BB69 -->|"fallthrough"| BB70
    BB72 -->|"branch true"| BB73
    BB73 -->|"branch false"| BB75
    BB73 -->|"branch true"| BB74
    BB74 -->|"fallthrough"| BB76
    BB75 -->|"fallthrough"| BB76
    BB83 -->|"branch false"| BB85
    BB83 -->|"branch true"| BB85
    BB84 -->|"fallthrough"| BB85
    BB86 -->|"branch true"| BB87
    BB89 -->|"fallthrough"| BB90
    BB90 -->|"branch false"| BB97
    BB90 -->|"branch true"| BB91
    BB91 -->|"branch false"| BB100
    BB91 -->|"branch true"| BB92
    BB92 -->|"branch false"| BB94
    BB92 -->|"branch true"| BB94
    BB93 -->|"fallthrough"| BB94
    BB94 -->|"fallthrough"| BB95
    BB95 -->|"branch false"| BB96
    BB95 -->|"branch true"| BB95
    BB96 -->|"fallthrough"| BB100
    BB97 -->|"fallthrough"| BB98
    BB98 -->|"branch false"| BB99
    BB98 -->|"branch true"| BB98
    BB99 -->|"branch false"| BB100
    BB100 -->|"branch false"| BB105
    BB100 -->|"branch true"| BB101
    BB101 -->|"branch false"| BB103
    BB101 -->|"branch true"| BB108
    BB102 -->|"branch false"| BB104
    BB102 -->|"branch true"| BB103
    BB103 -->|"fallthrough"| BB104
    BB104 -->|"branch false"| BB105
    BB104 -->|"branch true"| BB101
    BB105 -->|"branch false"| BB106
    BB105 -->|"branch true"| BB108
    BB106 -->|"branch false"| BB109
    BB106 -->|"branch true"| BB107
    BB107 -->|"fallthrough"| BB109
    BB108 -->|"fallthrough"| BB109
    BB112 -->|"branch false"| BB123
    BB112 -->|"branch true"| BB113
    BB113 -->|"fallthrough"| BB114
    BB114 -->|"branch false"| BB120
    BB114 -->|"branch true"| BB115
    BB115 -->|"branch false"| BB120
    BB115 -->|"branch true"| BB116
    BB116 -->|"branch false"| BB118
    BB116 -->|"branch true"| BB118
    BB117 -->|"fallthrough"| BB118
    BB118 -->|"branch false"| BB120
    BB118 -->|"branch true"| BB119
    BB119 -->|"fallthrough"| BB120
    BB120 -->|"branch false"| BB121
    BB120 -->|"branch true"| BB114
    BB121 -->|"branch false"| BB123
    BB121 -->|"branch true"| BB122
    BB124 -->|"branch false"| BB126
    BB124 -->|"branch true"| BB125
    BB125 -->|"fallthrough"| BB127
    BB126 -->|"fallthrough"| BB127
    BB127 -->|"branch false"| BB130
    BB127 -->|"branch true"| BB128
    BB128 -->|"branch true"| BB129
    BB130 -->|"branch true"| BB131
    BB133 -->|"branch true"| BB134
    BB134 -->|"branch true"| BB135
    BB136 -->|"branch false"| BB137
    BB136 -->|"branch true"| BB138
    BB137 -->|"branch false"| BB139
    BB137 -->|"branch true"| BB138
    BB138 -->|"fallthrough"| BB140
    BB139 -->|"fallthrough"| BB140
    BB141 -->|"branch false"| BB143
    BB141 -->|"branch true"| BB142
    BB143 -->|"branch false"| BB144
    BB143 -->|"branch true"| BB145
    BB144 -->|"branch false"| BB146
    BB144 -->|"branch true"| BB145
    BB145 -->|"fallthrough"| BB147
    BB146 -->|"fallthrough"| BB147
    MORE["... 99 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x501dc4 | 0x501e18 | 0 | 65 |
| 1 | 0x5030f0 | 0x503108 | 1 | 2 |
| 2 | 0x50310c | 0x503128 | 1 | 2 |
| 3 | 0x503608 | 0x503610 | 2 | 2 |
| 4 | 0x50312c | 0x50313c | 1 | 2 |
| 5 | 0x503614 | 0x503630 | 2 | 2 |
| 6 | 0x50364c | 0x503650 | 3 | 1 |
| 7 | 0x503634 | 0x503640 | 1 | 1 |
| 8 | 0x503640 | 0x503640 | 2 | 2 |
| 9 | 0x503654 | 0x503658 | 1 | 1 |
| 10 | 0x50309c | 0x5030c0 | 1 | 2 |
| 11 | 0x5030c4 | 0x5030d4 | 1 | 2 |
| 12 | 0x5035b8 | 0x5035c0 | 2 | 1 |
| 13 | 0x5030d8 | 0x5030e8 | 1 | 1 |
| 14 | 0x5035c0 | 0x5035c0 | 2 | 2 |
| 15 | 0x5035c4 | 0x5035d4 | 1 | 2 |
| 16 | 0x5035d8 | 0x5035dc | 1 | 2 |
| 17 | 0x5035e0 | 0x5035ec | 1 | 2 |
| 18 | 0x5035f0 | 0x503604 | 1 | 1 |
| 19 | 0x503064 | 0x503098 | 1 | 1 |
| 20 | 0x503058 | 0x503060 | 1 | 1 |
| 21 | 0x502f20 | 0x502f48 | 1 | 2 |
| 22 | 0x502f4c | 0x502f58 | 1 | 1 |
| 23 | 0x502f5c | 0x502f64 | 2 | 2 |
| 24 | 0x502f68 | 0x502f7c | 1 | 1 |
| 25 | 0x502f80 | 0x502fc8 | 2 | 2 |
| 26 | 0x502fcc | 0x502fd4 | 1 | 1 |
| 27 | 0x502fd8 | 0x502ff4 | 2 | 2 |
| 28 | 0x502ff4 | 0x502ff4 | 1 | 1 |
| 29 | 0x502ff4 | 0x503024 | 2 | 2 |
| 30 | 0x503024 | 0x503024 | 1 | 1 |
| 31 | 0x503024 | 0x503030 | 2 | 2 |
| 32 | 0x503034 | 0x503034 | 1 | 2 |
| 33 | 0x503038 | 0x50304c | 1 | 2 |
| 34 | 0x50304c | 0x50304c | 1 | 1 |
| 35 | 0x50304c | 0x503054 | 2 | 1 |
| 36 | 0x502ed4 | 0x502eec | 1 | 2 |
| 37 | 0x502ef0 | 0x502f0c | 1 | 2 |
| 38 | 0x50359c | 0x50359c | 2 | 1 |
| 39 | 0x502f10 | 0x502f1c | 1 | 1 |
| 40 | 0x5035a0 | 0x5035b4 | 2 | 1 |
| 41 | 0x502e54 | 0x502e8c | 1 | 2 |
| 42 | 0x502e90 | 0x502ea4 | 1 | 2 |
| 43 | 0x502ea8 | 0x502eb8 | 1 | 1 |
| 44 | 0x502ebc | 0x502ed0 | 2 | 1 |
| 45 | 0x502e44 | 0x502e50 | 1 | 1 |
| 46 | 0x502dd0 | 0x502e08 | 1 | 2 |
| 47 | 0x502e0c | 0x502e18 | 1 | 2 |
| 48 | 0x503574 | 0x503580 | 2 | 1 |
| 49 | 0x502e1c | 0x502e2c | 1 | 2 |
| 50 | 0x502e2c | 0x502e2c | 1 | 1 |
| 51 | 0x502e2c | 0x502e40 | 2 | 1 |
| 52 | 0x503584 | 0x503598 | 2 | 1 |
| 53 | 0x502d84 | 0x502dcc | 1 | 1 |
| 54 | 0x502d24 | 0x502d80 | 1 | 1 |
| 55 | 0x502ca8 | 0x502ccc | 1 | 1 |
| 56 | 0x502cd0 | 0x502cd8 | 2 | 2 |
| 57 | 0x502cdc | 0x502ce8 | 1 | 2 |
| 58 | 0x502cec | 0x502cec | 1 | 1 |
| 59 | 0x502cf0 | 0x502d20 | 2 | 1 |
| 60 | 0x502c5c | 0x502c74 | 1 | 2 |
| 61 | 0x502c78 | 0x502c94 | 1 | 2 |
| 62 | 0x503540 | 0x503540 | 2 | 1 |
| 63 | 0x502c98 | 0x502ca4 | 1 | 1 |
| 64 | 0x503544 | 0x50354c | 2 | 2 |
| 65 | 0x503550 | 0x503560 | 1 | 2 |
| 66 | 0x503564 | 0x503570 | 1 | 1 |
| 67 | 0x502c28 | 0x502c58 | 1 | 1 |
| 68 | 0x502bd0 | 0x502c1c | 1 | 2 |
| 69 | 0x502c1c | 0x502c1c | 1 | 1 |
| 70 | 0x502c1c | 0x502c24 | 2 | 1 |
| 71 | 0x502b78 | 0x502bc0 | 1 | 1 |
| 72 | 0x502b30 | 0x502b58 | 1 | 2 |
| 73 | 0x502b5c | 0x502b64 | 1 | 2 |
| 74 | 0x503820 | 0x503820 | 1 | 1 |
| 75 | 0x502b68 | 0x502b74 | 1 | 1 |
| 76 | 0x503824 | 0x50383c | 2 | 1 |
| 77 | 0x502b28 | 0x502b2c | 1 | 1 |
| 78 | 0x502ab0 | 0x502b24 | 1 | 1 |
| 79 | 0x502aa4 | 0x502aac | 1 | 1 |
| 80 | 0x502a80 | 0x503758 | 1 | 1 |
| 81 | 0x502a40 | 0x502a7c | 1 | 1 |
| 82 | 0x5029f0 | 0x502a3c | 1 | 1 |
| 83 | 0x50299c | 0x5029e4 | 1 | 2 |
| 84 | 0x5029e4 | 0x5029e4 | 1 | 1 |
| 85 | 0x5029e4 | 0x5029ec | 2 | 1 |
| 86 | 0x502928 | 0x502954 | 1 | 2 |
| 87 | 0x502958 | 0x502998 | 1 | 1 |
| 88 | 0x502908 | 0x502924 | 1 | 1 |
| 89 | 0x502820 | 0x502878 | 1 | 1 |
| 90 | 0x50287c | 0x50289c | 2 | 2 |
| 91 | 0x503144 | 0x503150 | 1 | 2 |
| 92 | 0x503154 | 0x503160 | 1 | 2 |
| 93 | 0x503160 | 0x503160 | 1 | 1 |
| 94 | 0x503160 | 0x50317c | 2 | 1 |
| 95 | 0x503180 | 0x5031a0 | 2 | 2 |
| 96 | 0x5031a4 | 0x5031a8 | 1 | 1 |
| 97 | 0x5028a0 | 0x5028c8 | 1 | 1 |
| 98 | 0x5028cc | 0x5028ec | 2 | 2 |
| 99 | 0x5028f0 | 0x502900 | 1 | 2 |
| 100 | 0x5031b0 | 0x5031d4 | 3 | 2 |
| 101 | 0x5031e0 | 0x5031f0 | 2 | 2 |
| 102 | 0x5031f4 | 0x5031f4 | 1 | 2 |
| 103 | 0x5031f4 | 0x5031f8 | 1 | 1 |
| 104 | 0x5031f8 | 0x503210 | 2 | 2 |
| 105 | 0x503214 | 0x50322c | 2 | 2 |
| 106 | 0x503670 | 0x503688 | 1 | 2 |
| 107 | 0x503688 | 0x503688 | 1 | 1 |
| 108 | 0x5037e0 | 0x5037e0 | 2 | 1 |
| 109 | 0x5037e4 | 0x50381c | 3 | 1 |
| 110 | 0x501e1c | 0x501e24 | 1 | 1 |
| 111 | 0x5027f0 | 0x502814 | 1 | 1 |
| 112 | 0x5026d8 | 0x502738 | 1 | 2 |
| 113 | 0x50273c | 0x502748 | 1 | 1 |
| 114 | 0x50274c | 0x50275c | 2 | 2 |
| 115 | 0x502760 | 0x502764 | 1 | 2 |
| 116 | 0x502768 | 0x502778 | 1 | 2 |
| 117 | 0x502778 | 0x502778 | 1 | 1 |
| 118 | 0x502778 | 0x5027a4 | 2 | 2 |
| 119 | 0x5027a8 | 0x5027ac | 1 | 1 |
| 120 | 0x5027b0 | 0x5027b8 | 4 | 2 |
| 121 | 0x5027bc | 0x5027bc | 1 | 2 |
| 122 | 0x5027c0 | 0x5027ec | 1 | 1 |
| 123 | 0x503668 | 0x50366c | 2 | 1 |
| 124 | 0x502684 | 0x5026c8 | 1 | 2 |
| 125 | 0x50371c | 0x50371c | 1 | 1 |
| 126 | 0x5026cc | 0x5026d4 | 1 | 1 |
| 127 | 0x503720 | 0x503728 | 2 | 2 |
| 128 | 0x5037b4 | 0x5037c8 | 1 | 2 |
| 129 | 0x5037cc | 0x5037d8 | 1 | 1 |
| 130 | 0x50372c | 0x50373c | 1 | 2 |
| 131 | 0x503740 | 0x50374c | 1 | 1 |
| 132 | 0x502660 | 0x502680 | 1 | 1 |
| 133 | 0x5025f8 | 0x502630 | 1 | 2 |
| 134 | 0x502634 | 0x502644 | 1 | 2 |
| 135 | 0x502648 | 0x50265c | 1 | 1 |
| 136 | 0x5025ac | 0x5025c4 | 1 | 2 |
| 137 | 0x5025c8 | 0x5025e4 | 1 | 2 |
| 138 | 0x503528 | 0x503528 | 2 | 1 |
| 139 | 0x5025e8 | 0x5025f4 | 1 | 1 |
| 140 | 0x50352c | 0x50353c | 2 | 1 |
| 141 | 0x502558 | 0x502574 | 1 | 2 |
| 142 | 0x5036d4 | 0x503718 | 1 | 1 |
| 143 | 0x502578 | 0x502578 | 1 | 2 |
| 144 | 0x50257c | 0x502598 | 1 | 2 |
| 145 | 0x503690 | 0x503690 | 2 | 1 |
| 146 | 0x50259c | 0x5025a8 | 1 | 1 |
| 147 | 0x503694 | 0x5036bc | 2 | 1 |
| 148 | 0x50251c | 0x502554 | 1 | 1 |
| 149 | 0x5024d0 | 0x5024e8 | 1 | 2 |
| 150 | 0x5024ec | 0x502508 | 1 | 2 |
| 151 | 0x5034f4 | 0x5034f4 | 2 | 1 |
| 152 | 0x50250c | 0x502518 | 1 | 1 |
| 153 | 0x5034f8 | 0x503514 | 2 | 1 |
| 154 | 0x502478 | 0x5024cc | 1 | 1 |
| 155 | 0x502428 | 0x502474 | 1 | 1 |
| 156 | 0x502bc4 | 0x502bc4 | 2 | 2 |
| 157 | 0x502bc4 | 0x502bc4 | 1 | 1 |
| 158 | 0x502bc4 | 0x502bcc | 2 | 1 |
| 159 | 0x5023d4 | 0x5023f0 | 1 | 2 |
| 160 | 0x5023f4 | 0x5023f4 | 1 | 2 |
| 161 | 0x5023f8 | 0x502414 | 1 | 2 |
| 162 | 0x503238 | 0x503238 | 3 | 1 |
| 163 | 0x502418 | 0x502424 | 1 | 1 |
| 164 | 0x50323c | 0x503260 | 2 | 1 |
| 165 | 0x5023cc | 0x5023d0 | 1 | 1 |
| 166 | 0x50238c | 0x5023c8 | 1 | 1 |
| 167 | 0x502334 | 0x502380 | 1 | 2 |
| 168 | 0x502380 | 0x502380 | 1 | 1 |
| 169 | 0x502380 | 0x502388 | 2 | 1 |
| 170 | 0x5022e8 | 0x502300 | 1 | 2 |
| 171 | 0x502304 | 0x502320 | 1 | 2 |
| 172 | 0x503440 | 0x503440 | 2 | 1 |
| 173 | 0x502324 | 0x502330 | 1 | 1 |
| 174 | 0x503444 | 0x503450 | 2 | 2 |
| 175 | 0x503454 | 0x503468 | 1 | 2 |
| 176 | 0x503468 | 0x50346c | 1 | 1 |
| 177 | 0x503470 | 0x503470 | 2 | 1 |
| 178 | 0x503474 | 0x503484 | 2 | 2 |
| 179 | 0x503488 | 0x5034f0 | 1 | 1 |
| 180 | 0x50229c | 0x5022b4 | 1 | 2 |
| 181 | 0x5022b8 | 0x5022d4 | 1 | 2 |
| 182 | 0x50341c | 0x50341c | 2 | 1 |
| 183 | 0x5022d8 | 0x5022e4 | 1 | 1 |
| 184 | 0x503420 | 0x50343c | 2 | 1 |
| 185 | 0x503518 | 0x503524 | 2 | 1 |
| 186 | 0x502248 | 0x502290 | 1 | 2 |
| 187 | 0x502290 | 0x502290 | 1 | 1 |
| 188 | 0x502290 | 0x502298 | 2 | 1 |
| 189 | 0x50221c | 0x5036d0 | 1 | 1 |
| 190 | 0x501e30 | 0x501e30 | 1 | 1 |
| 191 | 0x501e28 | 0x501e2c | 1 | 1 |
| 192 | 0x501e34 | 0x501e48 | 2 | 1 |
| 193 | 0x5021cc | 0x502218 | 1 | 1 |
| 194 | 0x5021a4 | 0x5021c8 | 1 | 1 |
| 195 | 0x502164 | 0x5021a0 | 1 | 1 |
| 196 | 0x502124 | 0x502160 | 1 | 1 |
| 197 | 0x5020e0 | 0x502120 | 1 | 1 |
| 198 | 0x502094 | 0x5020ac | 1 | 2 |
| 199 | 0x5020b0 | 0x5020cc | 1 | 2 |
| 200 | 0x5033a8 | 0x5033a8 | 2 | 1 |
| 201 | 0x5020d0 | 0x5020dc | 1 | 1 |
| 202 | 0x5033ac | 0x5033d4 | 2 | 2 |
| 203 | 0x5037a4 | 0x5037a4 | 1 | 1 |
| 204 | 0x5033d8 | 0x503418 | 1 | 1 |
| 205 | 0x5037a8 | 0x5037b0 | 2 | 1 |
| 206 | 0x50202c | 0x502090 | 1 | 1 |
| 207 | 0x501fe0 | 0x501ff8 | 1 | 2 |
| 208 | 0x501ffc | 0x502008 | 1 | 0 |
| 209 | 0x503378 | 0x5033a4 | 1 | 1 |
| 210 | 0x501f94 | 0x501fac | 1 | 2 |
| 211 | 0x501fb0 | 0x501fcc | 1 | 2 |
| 212 | 0x503328 | 0x503328 | 2 | 1 |
| 213 | 0x501fd0 | 0x501fdc | 1 | 1 |
| 214 | 0x50332c | 0x503358 | 2 | 2 |
| 215 | 0x50335c | 0x503374 | 1 | 1 |
| 216 | 0x501f48 | 0x501f60 | 1 | 2 |
| 217 | 0x501f64 | 0x501f80 | 1 | 2 |
| 218 | 0x5032ec | 0x5032ec | 2 | 1 |
| 219 | 0x501f84 | 0x501f90 | 1 | 1 |
| 220 | 0x5032f0 | 0x50330c | 2 | 2 |
| 221 | 0x50375c | 0x50375c | 1 | 1 |
| 222 | 0x503310 | 0x503324 | 1 | 1 |
| 223 | 0x503760 | 0x503760 | 4 | 1 |
| 224 | 0x503764 | 0x503764 | 5 | 1 |
| 225 | 0x501efc | 0x501f14 | 1 | 2 |
| 226 | 0x501f18 | 0x501f34 | 1 | 2 |
| 227 | 0x5032a8 | 0x5032a8 | 2 | 1 |
| 228 | 0x501f38 | 0x501f44 | 1 | 1 |
| 229 | 0x5032ac | 0x5032c0 | 2 | 2 |
| 230 | 0x5032c4 | 0x5032cc | 1 | 2 |
| 231 | 0x5032d0 | 0x5032d4 | 1 | 2 |
| 232 | 0x5032d8 | 0x5032e8 | 1 | 1 |
| 233 | 0x502818 | 0x50281c | 2 | 1 |
| 234 | 0x503644 | 0x503648 | 4 | 1 |
| 235 | 0x50365c | 0x503664 | 7 | 1 |
| 236 | 0x501eb0 | 0x501ec8 | 1 | 2 |
| 237 | 0x501ecc | 0x501ee8 | 1 | 2 |
| 238 | 0x503264 | 0x503264 | 2 | 1 |
| 239 | 0x501eec | 0x501ef8 | 1 | 1 |
| 240 | 0x503268 | 0x503298 | 2 | 2 |
| 241 | 0x50329c | 0x5032a4 | 1 | 1 |
| 242 | 0x501e84 | 0x501eac | 1 | 1 |
| 243 | 0x503768 | 0x50376c | 4 | 1 |
| 244 | 0x501e4c | 0x501e80 | 1 | 1 |
| 245 | 0x503770 | 0x503770 | 41 | 1 |
| 246 | 0x503774 | 0x503780 | 28 | 2 |
| 247 | 0x503840 | 0x503840 | 1 | 0 |
| 248 | 0x503784 | 0x5037a0 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 231 | **Edges:** 358

```mermaid
flowchart TD
    BB0["Block 0\n0x501dc4\n0x501dff"]
    BB1["Block 1\n0x501e00\n0x501e17"]
    BB2["Block 2\n0x501e18\n0x501e1b"]
    BB3["Block 3\n0x501e1c\n0x501e27"]
    BB4["Block 4\n0x501e28\n0x501e2f"]
    BB5["Block 5\n0x501e30\n0x501e33"]
    BB6["Block 6\n0x501e34\n0x501e4b"]
    BB7["Block 7\n0x501e4c\n0x501e83"]
    BB8["Block 8\n0x501e84\n0x501eaf"]
    BB9["Block 9\n0x501eb0\n0x501ecb"]
    BB10["Block 10\n0x501ecc\n0x501eeb"]
    BB11["Block 11\n0x501eec\n0x501efb"]
    BB12["Block 12\n0x501efc\n0x501f17"]
    BB13["Block 13\n0x501f18\n0x501f37"]
    BB14["Block 14\n0x501f38\n0x501f47"]
    BB15["Block 15\n0x501f48\n0x501f63"]
    BB16["Block 16\n0x501f64\n0x501f83"]
    BB17["Block 17\n0x501f84\n0x501f93"]
    BB18["Block 18\n0x501f94\n0x501faf"]
    BB19["Block 19\n0x501fb0\n0x501fcf"]
    BB20["Block 20\n0x501fd0\n0x501fdf"]
    BB21["Block 21\n0x501fe0\n0x501ffb"]
    BB22["Block 22\n0x501ffc\n0x50200b"]
    BB23["Block 23\n0x50202c\n0x502093"]
    BB24["Block 24\n0x502094\n0x5020af"]
    BB25["Block 25\n0x5020b0\n0x5020cf"]
    BB26["Block 26\n0x5020d0\n0x5020df"]
    BB27["Block 27\n0x5020e0\n0x502123"]
    BB28["Block 28\n0x502124\n0x502163"]
    BB29["Block 29\n0x502164\n0x5021a3"]
    BB30["Block 30\n0x5021a4\n0x5021cb"]
    BB31["Block 31\n0x5021cc\n0x50221b"]
    BB32["Block 32\n0x50221c\n0x502237"]
    BB33["Block 33\n0x502238\n0x502247"]
    BB34["Block 34\n0x502248\n0x50229b"]
    BB35["Block 35\n0x50229c\n0x5022b7"]
    BB36["Block 36\n0x5022b8\n0x5022d7"]
    BB37["Block 37\n0x5022d8\n0x5022e7"]
    BB38["Block 38\n0x5022e8\n0x502303"]
    BB39["Block 39\n0x502304\n0x502323"]
    BB40["Block 40\n0x502324\n0x502333"]
    BB41["Block 41\n0x502334\n0x50238b"]
    BB42["Block 42\n0x50238c\n0x5023cb"]
    BB43["Block 43\n0x5023cc\n0x5023d3"]
    BB44["Block 44\n0x5023d4\n0x5023f3"]
    BB45["Block 45\n0x5023f4\n0x5023f7"]
    BB46["Block 46\n0x5023f8\n0x502417"]
    BB47["Block 47\n0x502418\n0x502427"]
    BB48["Block 48\n0x502428\n0x502477"]
    BB49["Block 49\n0x502478\n0x5024cf"]
    BB50["Block 50\n0x5024d0\n0x5024eb"]
    BB51["Block 51\n0x5024ec\n0x50250b"]
    BB52["Block 52\n0x50250c\n0x50251b"]
    BB53["Block 53\n0x50251c\n0x502557"]
    BB54["Block 54\n0x502558\n0x502577"]
    BB55["Block 55\n0x502578\n0x50257b"]
    BB56["Block 56\n0x50257c\n0x50259b"]
    BB57["Block 57\n0x50259c\n0x5025ab"]
    BB58["Block 58\n0x5025ac\n0x5025c7"]
    BB59["Block 59\n0x5025c8\n0x5025e7"]
    BB60["Block 60\n0x5025e8\n0x5025f7"]
    BB61["Block 61\n0x5025f8\n0x502633"]
    BB62["Block 62\n0x502634\n0x502647"]
    BB63["Block 63\n0x502648\n0x50265f"]
    BB64["Block 64\n0x502660\n0x502683"]
    BB65["Block 65\n0x502684\n0x5026cb"]
    BB66["Block 66\n0x5026cc\n0x5026d7"]
    BB67["Block 67\n0x5026d8\n0x50273b"]
    BB68["Block 68\n0x50273c\n0x50274b"]
    BB69["Block 69\n0x50274c\n0x50275f"]
    BB70["Block 70\n0x502760\n0x502767"]
    BB71["Block 71\n0x502768\n0x5027a7"]
    BB72["Block 72\n0x5027a8\n0x5027af"]
    BB73["Block 73\n0x5027b0\n0x5027bb"]
    BB74["Block 74\n0x5027bc\n0x5027bf"]
    BB75["Block 75\n0x5027c0\n0x5027ef"]
    BB76["Block 76\n0x5027f0\n0x502817"]
    BB77["Block 77\n0x502818\n0x50281f"]
    BB78["Block 78\n0x502820\n0x50287b"]
    BB79["Block 79\n0x50287c\n0x50289f"]
    BB80["Block 80\n0x5028a0\n0x5028cb"]
    BB81["Block 81\n0x5028cc\n0x5028ef"]
    BB82["Block 82\n0x5028f0\n0x502903"]
    BB83["Block 83\n0x502904\n0x502907"]
    BB84["Block 84\n0x502908\n0x502927"]
    BB85["Block 85\n0x502928\n0x502957"]
    BB86["Block 86\n0x502958\n0x50299b"]
    BB87["Block 87\n0x50299c\n0x5029ef"]
    BB88["Block 88\n0x5029f0\n0x502a3f"]
    BB89["Block 89\n0x502a40\n0x502a7f"]
    BB90["Block 90\n0x502a80\n0x502a9b"]
    BB91["Block 91\n0x502a9c\n0x502aa3"]
    BB92["Block 92\n0x502aa4\n0x502aaf"]
    BB93["Block 93\n0x502ab0\n0x502b27"]
    BB94["Block 94\n0x502b28\n0x502b2f"]
    BB95["Block 95\n0x502b30\n0x502b5b"]
    BB96["Block 96\n0x502b5c\n0x502b67"]
    BB97["Block 97\n0x502b68\n0x502b77"]
    BB98["Block 98\n0x502b78\n0x502bc3"]
    BB99["Block 99\n0x502bc4\n0x502bcf"]
    BB100["Block 100\n0x502bd0\n0x502c27"]
    BB101["Block 101\n0x502c28\n0x502c5b"]
    BB102["Block 102\n0x502c5c\n0x502c77"]
    BB103["Block 103\n0x502c78\n0x502c97"]
    BB104["Block 104\n0x502c98\n0x502ca7"]
    BB105["Block 105\n0x502ca8\n0x502ccf"]
    BB106["Block 106\n0x502cd0\n0x502cdb"]
    BB107["Block 107\n0x502cdc\n0x502ceb"]
    BB108["Block 108\n0x502cec\n0x502cef"]
    BB109["Block 109\n0x502cf0\n0x502d23"]
    BB110["Block 110\n0x502d24\n0x502d83"]
    BB111["Block 111\n0x502d84\n0x502dcf"]
    BB112["Block 112\n0x502dd0\n0x502e0b"]
    BB113["Block 113\n0x502e0c\n0x502e1b"]
    BB114["Block 114\n0x502e1c\n0x502e43"]
    BB115["Block 115\n0x502e44\n0x502e53"]
    BB116["Block 116\n0x502e54\n0x502e8f"]
    BB117["Block 117\n0x502e90\n0x502ea7"]
    BB118["Block 118\n0x502ea8\n0x502ebb"]
    BB119["Block 119\n0x502ebc\n0x502ed3"]
    BB120["Block 120\n0x502ed4\n0x502eef"]
    BB121["Block 121\n0x502ef0\n0x502f0f"]
    BB122["Block 122\n0x502f10\n0x502f1f"]
    BB123["Block 123\n0x502f20\n0x502f4b"]
    BB124["Block 124\n0x502f4c\n0x502f5b"]
    BB125["Block 125\n0x502f5c\n0x502f67"]
    BB126["Block 126\n0x502f68\n0x502f7f"]
    BB127["Block 127\n0x502f80\n0x502fcb"]
    BB128["Block 128\n0x502fcc\n0x502fd7"]
    BB129["Block 129\n0x502fd8\n0x503033"]
    BB130["Block 130\n0x503034\n0x503037"]
    BB131["Block 131\n0x503038\n0x503057"]
    BB132["Block 132\n0x503058\n0x503063"]
    BB133["Block 133\n0x503064\n0x50309b"]
    BB134["Block 134\n0x50309c\n0x5030c3"]
    BB135["Block 135\n0x5030c4\n0x5030d7"]
    BB136["Block 136\n0x5030d8\n0x5030eb"]
    BB137["Block 137\n0x5030ec\n0x5030ef"]
    BB138["Block 138\n0x5030f0\n0x50310b"]
    BB139["Block 139\n0x50310c\n0x50312b"]
    BB140["Block 140\n0x50312c\n0x50313f"]
    BB141["Block 141\n0x503140\n0x503143"]
    BB142["Block 142\n0x503144\n0x503153"]
    BB143["Block 143\n0x503154\n0x50317f"]
    BB144["Block 144\n0x503180\n0x5031a3"]
    BB145["Block 145\n0x5031a4\n0x5031ab"]
    BB146["Block 146\n0x5031ac\n0x5031af"]
    BB147["Block 147\n0x5031b0\n0x5031d7"]
    BB148["Block 148\n0x5031d8\n0x5031df"]
    BB149["Block 149\n0x5031e0\n0x5031f3"]
    BB0 -->|"CONDITIONAL JUMP"| BB43
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"COMPUTED JUMP"| BB7
    BB2 -->|"COMPUTED JUMP"| BB8
    BB2 -->|"COMPUTED JUMP"| BB9
    BB2 -->|"COMPUTED JUMP"| BB12
    BB2 -->|"COMPUTED JUMP"| BB15
    BB2 -->|"COMPUTED JUMP"| BB18
    BB2 -->|"COMPUTED JUMP"| BB21
    BB2 -->|"COMPUTED JUMP"| BB23
    BB2 -->|"COMPUTED JUMP"| BB24
    BB2 -->|"COMPUTED JUMP"| BB27
    BB2 -->|"COMPUTED JUMP"| BB28
    BB2 -->|"COMPUTED JUMP"| BB29
    BB2 -->|"COMPUTED JUMP"| BB30
    BB2 -->|"COMPUTED JUMP"| BB31
    BB2 -->|"COMPUTED JUMP"| BB4
    BB2 -->|"COMPUTED JUMP"| BB5
    BB2 -->|"COMPUTED JUMP"| BB32
    BB2 -->|"COMPUTED JUMP"| BB34
    BB2 -->|"COMPUTED JUMP"| BB35
    BB2 -->|"COMPUTED JUMP"| BB38
    BB2 -->|"COMPUTED JUMP"| BB41
    BB2 -->|"COMPUTED JUMP"| BB42
    BB2 -->|"COMPUTED JUMP"| BB43
    BB2 -->|"COMPUTED JUMP"| BB44
    BB2 -->|"COMPUTED JUMP"| BB48
    BB2 -->|"COMPUTED JUMP"| BB49
    BB2 -->|"COMPUTED JUMP"| BB50
    BB2 -->|"COMPUTED JUMP"| BB53
    BB2 -->|"COMPUTED JUMP"| BB54
    BB2 -->|"COMPUTED JUMP"| BB58
    BB2 -->|"COMPUTED JUMP"| BB61
    BB2 -->|"COMPUTED JUMP"| BB64
    BB2 -->|"COMPUTED JUMP"| BB65
    BB2 -->|"COMPUTED JUMP"| BB67
    BB2 -->|"COMPUTED JUMP"| BB76
    BB2 -->|"COMPUTED JUMP"| BB3
    BB2 -->|"COMPUTED JUMP"| BB78
    BB2 -->|"COMPUTED JUMP"| BB79
    BB2 -->|"COMPUTED JUMP"| BB84
    BB2 -->|"COMPUTED JUMP"| BB85
    BB2 -->|"COMPUTED JUMP"| BB87
    BB2 -->|"COMPUTED JUMP"| BB88
    BB2 -->|"COMPUTED JUMP"| BB89
    BB2 -->|"COMPUTED JUMP"| BB90
    BB2 -->|"COMPUTED JUMP"| BB92
    BB2 -->|"COMPUTED JUMP"| BB93
    BB2 -->|"COMPUTED JUMP"| BB94
    BB2 -->|"COMPUTED JUMP"| BB95
    BB2 -->|"COMPUTED JUMP"| BB98
    BB2 -->|"COMPUTED JUMP"| BB100
    BB2 -->|"COMPUTED JUMP"| BB101
    BB2 -->|"COMPUTED JUMP"| BB102
    BB2 -->|"COMPUTED JUMP"| BB105
    BB2 -->|"COMPUTED JUMP"| BB110
    BB2 -->|"COMPUTED JUMP"| BB111
    BB2 -->|"COMPUTED JUMP"| BB112
    BB2 -->|"COMPUTED JUMP"| BB115
    BB2 -->|"COMPUTED JUMP"| BB116
    BB2 -->|"COMPUTED JUMP"| BB120
    BB2 -->|"COMPUTED JUMP"| BB123
    BB2 -->|"COMPUTED JUMP"| BB132
    BB2 -->|"COMPUTED JUMP"| BB133
    BB2 -->|"COMPUTED JUMP"| BB134
    BB2 -->|"COMPUTED JUMP"| BB138
    BB4 -->|"UNCONDITIONAL JUMP"| BB6
    BB5 -->|"FALL THROUGH"| BB6
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"FALL THROUGH"| BB20
    BB21 -->|"FALL THROUGH"| BB22
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"FALL THROUGH"| BB26
    BB32 -->|"FALL THROUGH"| BB33
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"FALL THROUGH"| BB37
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"FALL THROUGH"| BB40
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"FALL THROUGH"| BB47
    BB48 -->|"UNCONDITIONAL JUMP"| BB99
    BB50 -->|"FALL THROUGH"| BB51
    BB51 -->|"FALL THROUGH"| BB52
    BB54 -->|"FALL THROUGH"| BB55
    BB55 -->|"FALL THROUGH"| BB56
    BB56 -->|"FALL THROUGH"| BB57
    BB58 -->|"FALL THROUGH"| BB59
    BB59 -->|"FALL THROUGH"| BB60
    BB61 -->|"FALL THROUGH"| BB62
    BB62 -->|"FALL THROUGH"| BB63
    BB65 -->|"FALL THROUGH"| BB66
    BB67 -->|"FALL THROUGH"| BB68
    BB68 -->|"FALL THROUGH"| BB69
    BB69 -->|"CONDITIONAL JUMP"| BB73
    BB69 -->|"FALL THROUGH"| BB70
    BB70 -->|"CONDITIONAL JUMP"| BB73
    BB70 -->|"FALL THROUGH"| BB71
    BB71 -->|"CONDITIONAL JUMP"| BB73
    BB71 -->|"FALL THROUGH"| BB72
    BB72 -->|"FALL THROUGH"| BB73
    BB73 -->|"CONDITIONAL JUMP"| BB69
    BB73 -->|"FALL THROUGH"| BB74
    BB74 -->|"FALL THROUGH"| BB75
    BB76 -->|"FALL THROUGH"| BB77
    BB78 -->|"FALL THROUGH"| BB79
    BB79 -->|"CONDITIONAL JUMP"| BB142
    BB79 -->|"FALL THROUGH"| BB80
    BB80 -->|"FALL THROUGH"| BB81
    BB81 -->|"CONDITIONAL JUMP"| BB81
    BB81 -->|"FALL THROUGH"| BB82
    BB82 -->|"FALL THROUGH"| BB83
    BB83 -->|"UNCONDITIONAL JUMP"| BB147
    BB85 -->|"FALL THROUGH"| BB86
    BB90 -->|"FALL THROUGH"| BB91
    BB95 -->|"FALL THROUGH"| BB96
    BB96 -->|"FALL THROUGH"| BB97
    BB98 -->|"FALL THROUGH"| BB99
    BB102 -->|"FALL THROUGH"| BB103
    BB103 -->|"FALL THROUGH"| BB104
    BB105 -->|"FALL THROUGH"| BB106
    BB106 -->|"CONDITIONAL JUMP"| BB109
    BB106 -->|"FALL THROUGH"| BB107
    BB107 -->|"CONDITIONAL JUMP"| BB106
    BB107 -->|"FALL THROUGH"| BB108
    BB108 -->|"FALL THROUGH"| BB109
    BB112 -->|"FALL THROUGH"| BB113
    BB113 -->|"FALL THROUGH"| BB114
    BB116 -->|"FALL THROUGH"| BB117
    BB117 -->|"CONDITIONAL JUMP"| BB119
    BB117 -->|"FALL THROUGH"| BB118
    BB118 -->|"FALL THROUGH"| BB119
    BB120 -->|"FALL THROUGH"| BB121
    BB121 -->|"FALL THROUGH"| BB122
    BB123 -->|"CONDITIONAL JUMP"| BB125
    BB123 -->|"FALL THROUGH"| BB124
    BB124 -->|"FALL THROUGH"| BB125
    BB125 -->|"CONDITIONAL JUMP"| BB127
    BB125 -->|"FALL THROUGH"| BB126
    BB126 -->|"FALL THROUGH"| BB127
    BB127 -->|"FALL THROUGH"| BB128
    BB128 -->|"FALL THROUGH"| BB129
    BB129 -->|"CONDITIONAL JUMP"| BB129
    BB129 -->|"FALL THROUGH"| BB130
    BB130 -->|"FALL THROUGH"| BB131
    BB134 -->|"FALL THROUGH"| BB135
    BB135 -->|"FALL THROUGH"| BB136
    BB136 -->|"FALL THROUGH"| BB137
    BB138 -->|"FALL THROUGH"| BB139
    BB139 -->|"FALL THROUGH"| BB140
    BB140 -->|"FALL THROUGH"| BB141
    BB142 -->|"CONDITIONAL JUMP"| BB146
    BB142 -->|"FALL THROUGH"| BB143
    BB143 -->|"FALL THROUGH"| BB144
    BB144 -->|"CONDITIONAL JUMP"| BB144
    BB144 -->|"FALL THROUGH"| BB145
    BB145 -->|"FALL THROUGH"| BB146
    BB146 -->|"FALL THROUGH"| BB147
    BB147 -->|"FALL THROUGH"| BB148
    BB148 -->|"FALL THROUGH"| BB149
    MORE["... 81 more blocks not shown"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x501dc4 | 0x501dff | 15 |
| 1 | 0x501e00 | 0x501e17 | 6 |
| 2 | 0x501e18 | 0x501e1b | 1 |
| 3 | 0x501e1c | 0x501e27 | 3 |
| 4 | 0x501e28 | 0x501e2f | 2 |
| 5 | 0x501e30 | 0x501e33 | 1 |
| 6 | 0x501e34 | 0x501e4b | 6 |
| 7 | 0x501e4c | 0x501e83 | 14 |
| 8 | 0x501e84 | 0x501eaf | 11 |
| 9 | 0x501eb0 | 0x501ecb | 7 |
| 10 | 0x501ecc | 0x501eeb | 8 |
| 11 | 0x501eec | 0x501efb | 4 |
| 12 | 0x501efc | 0x501f17 | 7 |
| 13 | 0x501f18 | 0x501f37 | 8 |
| 14 | 0x501f38 | 0x501f47 | 4 |
| 15 | 0x501f48 | 0x501f63 | 7 |
| 16 | 0x501f64 | 0x501f83 | 8 |
| 17 | 0x501f84 | 0x501f93 | 4 |
| 18 | 0x501f94 | 0x501faf | 7 |
| 19 | 0x501fb0 | 0x501fcf | 8 |
| 20 | 0x501fd0 | 0x501fdf | 4 |
| 21 | 0x501fe0 | 0x501ffb | 7 |
| 22 | 0x501ffc | 0x50200b | 4 |
| 23 | 0x50202c | 0x502093 | 26 |
| 24 | 0x502094 | 0x5020af | 7 |
| 25 | 0x5020b0 | 0x5020cf | 8 |
| 26 | 0x5020d0 | 0x5020df | 4 |
| 27 | 0x5020e0 | 0x502123 | 17 |
| 28 | 0x502124 | 0x502163 | 16 |
| 29 | 0x502164 | 0x5021a3 | 16 |
| 30 | 0x5021a4 | 0x5021cb | 10 |
| 31 | 0x5021cc | 0x50221b | 20 |
| 32 | 0x50221c | 0x502237 | 7 |
| 33 | 0x502238 | 0x502247 | 4 |
| 34 | 0x502248 | 0x50229b | 21 |
| 35 | 0x50229c | 0x5022b7 | 7 |
| 36 | 0x5022b8 | 0x5022d7 | 8 |
| 37 | 0x5022d8 | 0x5022e7 | 4 |
| 38 | 0x5022e8 | 0x502303 | 7 |
| 39 | 0x502304 | 0x502323 | 8 |
| 40 | 0x502324 | 0x502333 | 4 |
| 41 | 0x502334 | 0x50238b | 22 |
| 42 | 0x50238c | 0x5023cb | 16 |
| 43 | 0x5023cc | 0x5023d3 | 2 |
| 44 | 0x5023d4 | 0x5023f3 | 8 |
| 45 | 0x5023f4 | 0x5023f7 | 1 |
| 46 | 0x5023f8 | 0x502417 | 8 |
| 47 | 0x502418 | 0x502427 | 4 |
| 48 | 0x502428 | 0x502477 | 20 |
| 49 | 0x502478 | 0x5024cf | 22 |
| 50 | 0x5024d0 | 0x5024eb | 7 |
| 51 | 0x5024ec | 0x50250b | 8 |
| 52 | 0x50250c | 0x50251b | 4 |
| 53 | 0x50251c | 0x502557 | 15 |
| 54 | 0x502558 | 0x502577 | 8 |
| 55 | 0x502578 | 0x50257b | 1 |
| 56 | 0x50257c | 0x50259b | 8 |
| 57 | 0x50259c | 0x5025ab | 4 |
| 58 | 0x5025ac | 0x5025c7 | 7 |
| 59 | 0x5025c8 | 0x5025e7 | 8 |
| 60 | 0x5025e8 | 0x5025f7 | 4 |
| 61 | 0x5025f8 | 0x502633 | 15 |
| 62 | 0x502634 | 0x502647 | 5 |
| 63 | 0x502648 | 0x50265f | 6 |
| 64 | 0x502660 | 0x502683 | 9 |
| 65 | 0x502684 | 0x5026cb | 18 |
| 66 | 0x5026cc | 0x5026d7 | 3 |
| 67 | 0x5026d8 | 0x50273b | 25 |
| 68 | 0x50273c | 0x50274b | 4 |
| 69 | 0x50274c | 0x50275f | 5 |
| 70 | 0x502760 | 0x502767 | 2 |
| 71 | 0x502768 | 0x5027a7 | 16 |
| 72 | 0x5027a8 | 0x5027af | 2 |
| 73 | 0x5027b0 | 0x5027bb | 3 |
| 74 | 0x5027bc | 0x5027bf | 1 |
| 75 | 0x5027c0 | 0x5027ef | 12 |
| 76 | 0x5027f0 | 0x502817 | 10 |
| 77 | 0x502818 | 0x50281f | 2 |
| 78 | 0x502820 | 0x50287b | 23 |
| 79 | 0x50287c | 0x50289f | 9 |
| 80 | 0x5028a0 | 0x5028cb | 11 |
| 81 | 0x5028cc | 0x5028ef | 9 |
| 82 | 0x5028f0 | 0x502903 | 5 |
| 83 | 0x502904 | 0x502907 | 1 |
| 84 | 0x502908 | 0x502927 | 8 |
| 85 | 0x502928 | 0x502957 | 12 |
| 86 | 0x502958 | 0x50299b | 17 |
| 87 | 0x50299c | 0x5029ef | 21 |
| 88 | 0x5029f0 | 0x502a3f | 20 |
| 89 | 0x502a40 | 0x502a7f | 16 |
| 90 | 0x502a80 | 0x502a9b | 7 |
| 91 | 0x502a9c | 0x502aa3 | 2 |
| 92 | 0x502aa4 | 0x502aaf | 3 |
| 93 | 0x502ab0 | 0x502b27 | 30 |
| 94 | 0x502b28 | 0x502b2f | 2 |
| 95 | 0x502b30 | 0x502b5b | 11 |
| 96 | 0x502b5c | 0x502b67 | 3 |
| 97 | 0x502b68 | 0x502b77 | 4 |
| 98 | 0x502b78 | 0x502bc3 | 19 |
| 99 | 0x502bc4 | 0x502bcf | 3 |
| 100 | 0x502bd0 | 0x502c27 | 22 |
| 101 | 0x502c28 | 0x502c5b | 13 |
| 102 | 0x502c5c | 0x502c77 | 7 |
| 103 | 0x502c78 | 0x502c97 | 8 |
| 104 | 0x502c98 | 0x502ca7 | 4 |
| 105 | 0x502ca8 | 0x502ccf | 10 |
| 106 | 0x502cd0 | 0x502cdb | 3 |
| 107 | 0x502cdc | 0x502ceb | 4 |
| 108 | 0x502cec | 0x502cef | 1 |
| 109 | 0x502cf0 | 0x502d23 | 13 |
| 110 | 0x502d24 | 0x502d83 | 24 |
| 111 | 0x502d84 | 0x502dcf | 19 |
| 112 | 0x502dd0 | 0x502e0b | 15 |
| 113 | 0x502e0c | 0x502e1b | 4 |
| 114 | 0x502e1c | 0x502e43 | 10 |
| 115 | 0x502e44 | 0x502e53 | 4 |
| 116 | 0x502e54 | 0x502e8f | 15 |
| 117 | 0x502e90 | 0x502ea7 | 6 |
| 118 | 0x502ea8 | 0x502ebb | 5 |
| 119 | 0x502ebc | 0x502ed3 | 6 |
| 120 | 0x502ed4 | 0x502eef | 7 |
| 121 | 0x502ef0 | 0x502f0f | 8 |
| 122 | 0x502f10 | 0x502f1f | 4 |
| 123 | 0x502f20 | 0x502f4b | 11 |
| 124 | 0x502f4c | 0x502f5b | 4 |
| 125 | 0x502f5c | 0x502f67 | 3 |
| 126 | 0x502f68 | 0x502f7f | 6 |
| 127 | 0x502f80 | 0x502fcb | 19 |
| 128 | 0x502fcc | 0x502fd7 | 3 |
| 129 | 0x502fd8 | 0x503033 | 23 |
| 130 | 0x503034 | 0x503037 | 1 |
| 131 | 0x503038 | 0x503057 | 8 |
| 132 | 0x503058 | 0x503063 | 3 |
| 133 | 0x503064 | 0x50309b | 14 |
| 134 | 0x50309c | 0x5030c3 | 10 |
| 135 | 0x5030c4 | 0x5030d7 | 5 |
| 136 | 0x5030d8 | 0x5030eb | 5 |
| 137 | 0x5030ec | 0x5030ef | 1 |
| 138 | 0x5030f0 | 0x50310b | 7 |
| 139 | 0x50310c | 0x50312b | 8 |
| 140 | 0x50312c | 0x50313f | 5 |
| 141 | 0x503140 | 0x503143 | 1 |
| 142 | 0x503144 | 0x503153 | 4 |
| 143 | 0x503154 | 0x50317f | 11 |
| 144 | 0x503180 | 0x5031a3 | 9 |
| 145 | 0x5031a4 | 0x5031ab | 2 |
| 146 | 0x5031ac | 0x5031af | 1 |
| 147 | 0x5031b0 | 0x5031d7 | 10 |
| 148 | 0x5031d8 | 0x5031df | 2 |
| 149 | 0x5031e0 | 0x5031f3 | 5 |
| 150 | 0x5031f4 | 0x503213 | 8 |
| 151 | 0x503214 | 0x50322f | 7 |
| 152 | 0x503230 | 0x503237 | 2 |
| 153 | 0x503238 | 0x50323b | 1 |
| 154 | 0x50323c | 0x503263 | 10 |
| 155 | 0x503264 | 0x503267 | 1 |
| 156 | 0x503268 | 0x50329b | 13 |
| 157 | 0x50329c | 0x5032a7 | 3 |
| 158 | 0x5032a8 | 0x5032ab | 1 |
| 159 | 0x5032ac | 0x5032c3 | 6 |
| 160 | 0x5032c4 | 0x5032cf | 3 |
| 161 | 0x5032d0 | 0x5032d7 | 2 |
| 162 | 0x5032d8 | 0x5032eb | 5 |
| 163 | 0x5032ec | 0x5032ef | 1 |
| 164 | 0x5032f0 | 0x50330f | 8 |
| 165 | 0x503310 | 0x503327 | 6 |
| 166 | 0x503328 | 0x50332b | 1 |
| 167 | 0x50332c | 0x50335b | 12 |
| 168 | 0x50335c | 0x503377 | 7 |
| 169 | 0x5033a8 | 0x5033ab | 1 |
| 170 | 0x5033ac | 0x5033d7 | 11 |
| 171 | 0x5033d8 | 0x50341b | 17 |
| 172 | 0x50341c | 0x50341f | 1 |
| 173 | 0x503420 | 0x50343f | 8 |
| 174 | 0x503440 | 0x503443 | 1 |
| 175 | 0x503444 | 0x503453 | 4 |
| 176 | 0x503454 | 0x503473 | 8 |
| 177 | 0x503474 | 0x503487 | 5 |
| 178 | 0x503488 | 0x5034f3 | 27 |
| 179 | 0x5034f4 | 0x5034f7 | 1 |
| 180 | 0x5034f8 | 0x503517 | 8 |
| 181 | 0x503518 | 0x503527 | 4 |
| 182 | 0x503528 | 0x50352b | 1 |
| 183 | 0x50352c | 0x50353f | 5 |
| 184 | 0x503540 | 0x503543 | 1 |
| 185 | 0x503544 | 0x50354f | 3 |
| 186 | 0x503550 | 0x503563 | 5 |
| 187 | 0x503564 | 0x503573 | 4 |
| 188 | 0x503574 | 0x503583 | 4 |
| 189 | 0x503584 | 0x50359b | 6 |
| 190 | 0x50359c | 0x50359f | 1 |
| 191 | 0x5035a0 | 0x5035b7 | 6 |
| 192 | 0x5035b8 | 0x5035c3 | 3 |
| 193 | 0x5035c4 | 0x5035d7 | 5 |
| 194 | 0x5035d8 | 0x5035df | 2 |
| 195 | 0x5035e0 | 0x5035ef | 4 |
| 196 | 0x5035f0 | 0x503607 | 6 |
| 197 | 0x503608 | 0x503613 | 3 |
| 198 | 0x503614 | 0x503633 | 8 |
| 199 | 0x503634 | 0x503643 | 4 |
| 200 | 0x503644 | 0x50364b | 2 |
| 201 | 0x50364c | 0x503653 | 2 |
| 202 | 0x503654 | 0x50365b | 2 |
| 203 | 0x50365c | 0x503667 | 3 |
| 204 | 0x503668 | 0x50366f | 2 |
| 205 | 0x503670 | 0x50368f | 8 |
| 206 | 0x503690 | 0x503693 | 1 |
| 207 | 0x503694 | 0x5036bf | 11 |
| 208 | 0x5036c0 | 0x5036cb | 3 |
| 209 | 0x5036cc | 0x5036d3 | 2 |
| 210 | 0x5036d4 | 0x50371b | 18 |
| 211 | 0x50371c | 0x50371f | 1 |
| 212 | 0x503720 | 0x50372b | 3 |
| 213 | 0x50372c | 0x50373f | 5 |
| 214 | 0x503740 | 0x50374f | 4 |
| 215 | 0x503750 | 0x503753 | 1 |
| 216 | 0x503754 | 0x50375b | 2 |
| 217 | 0x50375c | 0x50375f | 1 |
| 218 | 0x503760 | 0x503763 | 1 |
| 219 | 0x503764 | 0x503767 | 1 |
| 220 | 0x503768 | 0x50376f | 2 |
| 221 | 0x503770 | 0x503773 | 1 |
| 222 | 0x5037a4 | 0x5037a7 | 1 |
| 223 | 0x5037a8 | 0x5037b3 | 3 |
| 224 | 0x5037b4 | 0x5037cb | 6 |
| 225 | 0x5037cc | 0x5037db | 4 |
| 226 | 0x5037dc | 0x5037df | 1 |
| 227 | 0x5037e0 | 0x5037e3 | 1 |
| 228 | 0x5037e4 | 0x50381f | 15 |
| 229 | 0x503820 | 0x503823 | 1 |
| 230 | 0x503824 | 0x50383f | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 2 | 4 |
| 1 | 5 |
| 1 | 6 |
| 5 | 7 |
| 1 | 8 |
| 8 | 9 |
| 0 | 10 |
| 10 | 11 |
| 10 | 12 |
| 11 | 13 |
| 10 | 14 |
| 14 | 15 |
| 15 | 16 |
| 16 | 17 |
| 17 | 18 |
| 0 | 19 |
| 0 | 20 |
| 0 | 21 |
| 21 | 22 |
| 21 | 23 |
| 23 | 24 |
| 23 | 25 |
| 25 | 26 |
| 31 | 32 |
| 32 | 33 |
| 0 | 36 |
| 36 | 37 |
| 36 | 38 |
| 37 | 39 |
| 36 | 40 |
| 0 | 41 |
| 41 | 42 |
| 42 | 43 |
| 42 | 44 |
| 0 | 45 |
| 0 | 46 |
| 46 | 47 |
| 46 | 48 |
| 47 | 49 |
| 0 | 53 |
| 0 | 54 |
| 0 | 55 |
| 55 | 56 |
| 56 | 57 |
| 57 | 58 |
| 56 | 59 |
| 0 | 60 |
| 60 | 61 |
| 60 | 62 |
| 61 | 63 |
| 60 | 64 |
| 64 | 65 |
| 65 | 66 |
| 0 | 67 |
| 0 | 68 |
| 0 | 71 |
| 0 | 72 |
| 72 | 73 |
| 73 | 74 |
| 73 | 75 |
| 73 | 76 |
| 0 | 77 |
| 0 | 78 |
| 0 | 79 |
| 0 | 80 |
| 0 | 81 |
| 0 | 82 |
| 0 | 83 |
| 0 | 86 |
| 86 | 87 |
| 0 | 88 |
| 0 | 89 |
| 0 | 90 |
| 90 | 91 |
| 91 | 92 |
| 94 | 95 |
| 95 | 96 |
| 90 | 97 |
| 97 | 98 |
| 98 | 99 |
| 105 | 106 |
| 106 | 107 |
| 0 | 110 |
| 0 | 111 |
| 0 | 112 |
| 112 | 113 |
| 114 | 115 |
| 115 | 116 |
| 118 | 119 |
| 120 | 121 |
| 121 | 122 |
| 0 | 124 |
| 124 | 125 |
| 124 | 126 |
| 124 | 127 |
| 127 | 128 |
| 128 | 129 |
| 127 | 130 |
| 130 | 131 |
| 0 | 132 |
| 0 | 133 |
| 133 | 134 |
| 134 | 135 |
| 0 | 136 |
| 136 | 137 |
| 136 | 138 |
| 137 | 139 |
| 136 | 140 |
| 0 | 141 |
| 141 | 142 |
| 141 | 143 |
| 143 | 144 |
| 143 | 145 |
| 144 | 146 |
| 143 | 147 |
| 0 | 148 |
| 0 | 149 |
| 149 | 150 |
| 149 | 151 |
| 150 | 152 |
| 149 | 153 |
| 0 | 154 |
| 0 | 155 |
| 0 | 159 |
| 159 | 160 |
| 160 | 161 |
| 159 | 162 |
| 161 | 163 |
| 159 | 164 |
| 0 | 165 |
| 0 | 166 |
| 0 | 167 |
| 0 | 170 |
| 170 | 171 |
| 170 | 172 |
| 171 | 173 |
| 170 | 174 |
| 174 | 175 |
| 175 | 176 |
| 175 | 177 |
| 174 | 178 |
| 178 | 179 |
| 0 | 180 |
| 180 | 181 |
| 180 | 182 |
| 181 | 183 |
| 180 | 184 |
| 0 | 185 |
| 0 | 186 |
| 0 | 189 |
| 0 | 190 |
| 0 | 191 |
| 0 | 192 |
| 0 | 193 |
| 0 | 194 |
| 0 | 195 |
| 0 | 196 |
| 0 | 197 |
| 0 | 198 |
| 198 | 199 |
| 198 | 200 |
| 199 | 201 |
| 198 | 202 |
| 202 | 203 |
| 202 | 204 |
| 202 | 205 |
| 0 | 206 |
| 0 | 207 |
| 207 | 208 |
| 207 | 209 |
| 0 | 210 |
| 210 | 211 |
| 210 | 212 |
| 211 | 213 |
| 210 | 214 |
| 214 | 215 |
| 0 | 216 |
| 216 | 217 |
| 216 | 218 |
| 217 | 219 |
| 216 | 220 |
| 220 | 221 |
| 220 | 222 |
| 0 | 225 |
| 225 | 226 |
| 225 | 227 |
| 226 | 228 |
| 225 | 229 |
| 229 | 230 |
| 230 | 231 |
| 231 | 232 |
| 0 | 233 |
| 0 | 234 |
| 0 | 235 |
| 0 | 236 |
| 236 | 237 |
| 236 | 238 |
| 237 | 239 |
| 236 | 240 |
| 240 | 241 |
| 0 | 242 |
| 0 | 244 |
| 246 | 247 |
| 246 | 248 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 0 | — | 65 | 0..64 | 244, 242, 236, 225, 246, 216, 210, 207, 206, 198, 197, 196, 195, 194, 193, 19... | out_edges=65 |
| jump_table_candidate | 0 | 0x501e18 | None | unknown |  | LOAD |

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
| call_arg | callee: (ram, 0x32d8a0, 8) |
| call_arg | callee: (ram, 0x329880, 8) |
| call_arg | callee: (ram, 0x324340, 8) |
| call_arg | callee: (ram, 0x32a950, 8) |
| call_arg | callee: (ram, 0x324340, 8) |
| call_arg | callee: (ram, 0x324340, 8) |
| call_arg | callee: (ram, 0x324340, 8) |
| call_arg | callee: (ram, 0x324340, 8) |
| call_arg | callee: (ram, 0x324340, 8) |
| call_arg | callee: (ram, 0x503848, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x324340, 8) |
| call_arg | callee: (ram, 0x324340, 8) |
| call_arg | callee: (ram, 0x324340, 8) |
| call_arg | callee: (ram, 0x324340, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x324340, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x324340, 8) |
| call_arg | callee: (ram, 0x324340, 8) |
| call_arg | callee: (ram, 0x32d590, 8) |
| call_arg | callee: (ram, 0x329880, 8) |
| call_arg | callee: (ram, 0x32f890, 8) |
| call_arg | callee: (ram, 0x324340, 8) |
| call_arg | callee: (ram, 0x324340, 8) |
| global_write | addr: (unique, 0x10001de2, 8) |
| call_arg | callee: (ram, 0x324340, 8) |
| call_arg | callee: (ram, 0x324340, 8) |
| call_arg | callee: (ram, 0x324340, 8) |

## Call Graph

```mermaid
flowchart LR
    ProcessCommands2100To2199["ProcessCommands2100To2199"]
    None_callee[""]
    ProcessCommands2100To2199 -->|"call"| None_callee
    GetIndexOfGlobalVariable_callee["GetIndexOfGlobalVariable"]
    ProcessCommands2100To2199 -->|"call"| GetIndexOfGlobalVariable_callee
    GetPointerToScriptVariable_callee["GetPointerToScriptVariable"]
    ProcessCommands2100To2199 -->|"call"| GetPointerToScriptVariable_callee
    CollectParameters_callee["CollectParameters"]
    ProcessCommands2100To2199 -->|"call"| CollectParameters_callee
    DoCamBump_callee["DoCamBump"]
    ProcessCommands2100To2199 -->|"call"| DoCamBump_callee
    CollectParameters_callee["CollectParameters"]
    ProcessCommands2100To2199 -->|"call"| CollectParameters_callee
    CollectParameters_callee["CollectParameters"]
    ProcessCommands2100To2199 -->|"call"| CollectParameters_callee
    CollectParameters_callee["CollectParameters"]
    ProcessCommands2100To2199 -->|"call"| CollectParameters_callee
    CollectParameters_callee["CollectParameters"]
    ProcessCommands2100To2199 -->|"call"| CollectParameters_callee
    CollectParameters_callee["CollectParameters"]
    ProcessCommands2100To2199 -->|"call"| CollectParameters_callee
    e843419_0144_00002132_2e00_callee["e843419@0144_00002132_2e00"]
    ProcessCommands2100To2199 -->|"call"| e843419_0144_00002132_2e00_callee
    CollectParameters_callee["CollectParameters"]
    ProcessCommands2100To2199 -->|"call"| CollectParameters_callee
    CollectParameters_callee["CollectParameters"]
    ProcessCommands2100To2199 -->|"call"| CollectParameters_callee
    CollectParameters_callee["CollectParameters"]
    ProcessCommands2100To2199 -->|"call"| CollectParameters_callee
    CollectParameters_callee["CollectParameters"]
    ProcessCommands2100To2199 -->|"call"| CollectParameters_callee
    CollectParameters_callee["CollectParameters"]
    ProcessCommands2100To2199 -->|"call"| CollectParameters_callee
    CollectParameters_callee["CollectParameters"]
    ProcessCommands2100To2199 -->|"call"| CollectParameters_callee
    CollectParameters_callee["CollectParameters"]
    ProcessCommands2100To2199 -->|"call"| CollectParameters_callee
    FindSmallestZoneForPosition_callee["FindSmallestZoneForPosition"]
    ProcessCommands2100To2199 -->|"call"| FindSmallestZoneForPosition_callee
    GetPointerToScriptVariable_callee["GetPointerToScriptVariable"]
    ProcessCommands2100To2199 -->|"call"| GetPointerToScriptVariable_callee
    strncpy_callee["strncpy"]
    ProcessCommands2100To2199 -->|"call"| strncpy_callee
    CollectParameters_callee["CollectParameters"]
    ProcessCommands2100To2199 -->|"call"| CollectParameters_callee
    CollectParameters_callee["CollectParameters"]
    ProcessCommands2100To2199 -->|"call"| CollectParameters_callee
    CollectParameters_callee["CollectParameters"]
    ProcessCommands2100To2199 -->|"call"| CollectParameters_callee
    CollectParameters_callee["CollectParameters"]
    ProcessCommands2100To2199 -->|"call"| CollectParameters_callee
    CollectParameters_callee["CollectParameters"]
    ProcessCommands2100To2199 -->|"call"| CollectParameters_callee
    CollectParameters_callee["CollectParameters"]
    ProcessCommands2100To2199 -->|"call"| CollectParameters_callee
    CollectParameters_callee["CollectParameters"]
    ProcessCommands2100To2199 -->|"call"| CollectParameters_callee
    CollectParameters_callee["CollectParameters"]
    ProcessCommands2100To2199 -->|"call"| CollectParameters_callee
    CollectParameters_callee["CollectParameters"]
    ProcessCommands2100To2199 -->|"call"| CollectParameters_callee
    CollectParameters_callee["CollectParameters"]
    ProcessCommands2100To2199 -->|"call"| CollectParameters_callee
    CollectParameters_callee["CollectParameters"]
    ProcessCommands2100To2199 -->|"call"| CollectParameters_callee
    ScriptGenerateOneEmergencyServicesCar_callee["ScriptGenerateOneEmergencyServicesCar"]
    ProcessCommands2100To2199 -->|"call"| ScriptGenerateOneEmergencyServicesCar_callee
    CollectParameters_callee["CollectParameters"]
    ProcessCommands2100To2199 -->|"call"| CollectParameters_callee
    CollectParameters_callee["CollectParameters"]
    ProcessCommands2100To2199 -->|"call"| CollectParameters_callee
    CollectParameters_callee["CollectParameters"]
    ProcessCommands2100To2199 -->|"call"| CollectParameters_callee
    IsPlayer_callee["IsPlayer"]
    ProcessCommands2100To2199 -->|"call"| IsPlayer_callee
    StopExtraColour_callee["StopExtraColour"]
    ProcessCommands2100To2199 -->|"call"| StopExtraColour_callee
    CollectParameters_callee["CollectParameters"]
    ProcessCommands2100To2199 -->|"call"| CollectParameters_callee
    CollectParameters_callee["CollectParameters"]
    ProcessCommands2100To2199 -->|"call"| CollectParameters_callee
    FindNearestEntryExit_callee["FindNearestEntryExit"]
    ProcessCommands2100To2199 -->|"call"| FindNearestEntryExit_callee
    CollectParameters_callee["CollectParameters"]
    ProcessCommands2100To2199 -->|"call"| CollectParameters_callee
    FindObjectsInRange_callee["FindObjectsInRange"]
    ProcessCommands2100To2199 -->|"call"| FindObjectsInRange_callee
    CollectParameters_callee["CollectParameters"]
    ProcessCommands2100To2199 -->|"call"| CollectParameters_callee
    IsGroupActive_callee["IsGroupActive"]
    ProcessCommands2100To2199 -->|"call"| IsGroupActive_callee
    CollectParameters_callee["CollectParameters"]
    ProcessCommands2100To2199 -->|"call"| CollectParameters_callee
    CollectParameters_callee["CollectParameters"]
    ProcessCommands2100To2199 -->|"call"| CollectParameters_callee
    CollectParameters_callee["CollectParameters"]
    ProcessCommands2100To2199 -->|"call"| CollectParameters_callee
    RemoveRecordingFile_callee["RemoveRecordingFile"]
    ProcessCommands2100To2199 -->|"call"| RemoveRecordingFile_callee
    ReadTextLabelFromScript_callee["ReadTextLabelFromScript"]
    ProcessCommands2100To2199 -->|"call"| ReadTextLabelFromScript_callee
    CollectParameters_callee["CollectParameters"]
    ProcessCommands2100To2199 -->|"call"| CollectParameters_callee
    FindZoneByLabelAndReturnIndex_callee["FindZoneByLabelAndReturnIndex"]
    ProcessCommands2100To2199 -->|"call"| FindZoneByLabelAndReturnIndex_callee
    CollectParameters_callee["CollectParameters"]
    ProcessCommands2100To2199 -->|"call"| CollectParameters_callee
    CollectParameters_callee["CollectParameters"]
    ProcessCommands2100To2199 -->|"call"| CollectParameters_callee
    CreateNumberOfBirds_callee["CreateNumberOfBirds"]
    ProcessCommands2100To2199 -->|"call"| CreateNumberOfBirds_callee
    CollectParameters_callee["CollectParameters"]
    ProcessCommands2100To2199 -->|"call"| CollectParameters_callee
    CollectParameters_callee["CollectParameters"]
    ProcessCommands2100To2199 -->|"call"| CollectParameters_callee
    GangWarGoingOn_callee["GangWarGoingOn"]
    ProcessCommands2100To2199 -->|"call"| GangWarGoingOn_callee
    CollectParameters_callee["CollectParameters"]
    ProcessCommands2100To2199 -->|"call"| CollectParameters_callee
    ReadTextLabelFromScript_callee["ReadTextLabelFromScript"]
    ProcessCommands2100To2199 -->|"call"| ReadTextLabelFromScript_callee
    ReadTextLabelFromScript_callee["ReadTextLabelFromScript"]
    ProcessCommands2100To2199 -->|"call"| ReadTextLabelFromScript_callee
    CollectParameters_callee["CollectParameters"]
    ProcessCommands2100To2199 -->|"call"| CollectParameters_callee
    SetTextureAndModel_callee["SetTextureAndModel"]
    ProcessCommands2100To2199 -->|"call"| SetTextureAndModel_callee
    GetUppercaseKey_callee["GetUppercaseKey"]
    ProcessCommands2100To2199 -->|"call"| GetUppercaseKey_callee
    SetPlayerHasBought_callee["SetPlayerHasBought"]
    ProcessCommands2100To2199 -->|"call"| SetPlayerHasBought_callee
    RemoveLoadedShop_callee["RemoveLoadedShop"]
    ProcessCommands2100To2199 -->|"call"| RemoveLoadedShop_callee
    CollectParameters_callee["CollectParameters"]
    ProcessCommands2100To2199 -->|"call"| CollectParameters_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10000001, 4)` | `—` | `(const, 0x10000001, 4)` | `0x501de4` | No | No |  |
| `GetIndexOfGlobalVariable` | `CRunningScript` | `0x32d8a0` | `0x501e20` | No | Yes | GetIndexOfGlobalVariable |
| `GetPointerToScriptVariable` | `CRunningScript` | `0x329880` | `0x501e38` | No | Yes | GetPointerToScriptVariable |
| `CollectParameters` | `CRunningScript` | `0x324340` | `0x501e54` | No | Yes | CollectParameters |
| `DoCamBump` | `CCam` | `0x32a950` | `0x501e7c` | No | Yes | DoCamBump |
| `CollectParameters` | `CRunningScript` | `0x324340` | `0x501eb8` | No | Yes | CollectParameters |
| `CollectParameters` | `CRunningScript` | `0x324340` | `0x501f04` | No | Yes | CollectParameters |
| `CollectParameters` | `CRunningScript` | `0x324340` | `0x501f50` | No | Yes | CollectParameters |
| `CollectParameters` | `CRunningScript` | `0x324340` | `0x501f9c` | No | Yes | CollectParameters |
| `CollectParameters` | `CRunningScript` | `0x324340` | `0x501fe8` | No | Yes | CollectParameters |
| `e843419@0144_00002132_2e00` | `—` | `0x503848` | `0x502008` | No | No |  |
| `CollectParameters` | `CRunningScript` | `0x324340` | `0x502034` | No | Yes | CollectParameters |
| `CollectParameters` | `CRunningScript` | `0x324340` | `0x50209c` | No | Yes | CollectParameters |
| `CollectParameters` | `CRunningScript` | `0x324340` | `0x5020e8` | No | Yes | CollectParameters |
| `CollectParameters` | `CRunningScript` | `0x324340` | `0x50212c` | No | Yes | CollectParameters |
| `CollectParameters` | `CRunningScript` | `0x324340` | `0x50216c` | No | Yes | CollectParameters |
| `CollectParameters` | `CRunningScript` | `0x324340` | `0x5021ac` | No | Yes | CollectParameters |
| `CollectParameters` | `CRunningScript` | `0x324340` | `0x5021d4` | No | Yes | CollectParameters |
| `FindSmallestZoneForPosition` | `CTheZones` | `0x32d590` | `0x5021f8` | No | Yes | FindSmallestZoneForPosition |
| `GetPointerToScriptVariable` | `CRunningScript` | `0x329880` | `0x502208` | No | Yes | GetPointerToScriptVariable |
| `strncpy` | `<EXTERNAL>` | `0x32f890` | `0x502214` | No | Yes | strncpy |
| `CollectParameters` | `CRunningScript` | `0x324340` | `0x502224` | No | Yes | CollectParameters |
| `CollectParameters` | `CRunningScript` | `0x324340` | `0x502250` | No | Yes | CollectParameters |
| `CollectParameters` | `CRunningScript` | `0x324340` | `0x5022a4` | No | Yes | CollectParameters |
| `CollectParameters` | `CRunningScript` | `0x324340` | `0x5022f0` | No | Yes | CollectParameters |
| `CollectParameters` | `CRunningScript` | `0x324340` | `0x50233c` | No | Yes | CollectParameters |
| `CollectParameters` | `CRunningScript` | `0x324340` | `0x502394` | No | Yes | CollectParameters |
| `CollectParameters` | `CRunningScript` | `0x324340` | `0x5023dc` | No | Yes | CollectParameters |
| `CollectParameters` | `CRunningScript` | `0x324340` | `0x502430` | No | Yes | CollectParameters |
| `CollectParameters` | `CRunningScript` | `0x324340` | `0x502480` | No | Yes | CollectParameters |
| `CollectParameters` | `CRunningScript` | `0x324340` | `0x5024d8` | No | Yes | CollectParameters |
| `CollectParameters` | `CRunningScript` | `0x324340` | `0x502524` | No | Yes | CollectParameters |
| `ScriptGenerateOneEmergencyServicesCar` | `CCarCtrl` | `0x31aa30` | `0x50254c` | No | Yes | ScriptGenerateOneEmergencyServicesCar |
| `CollectParameters` | `CRunningScript` | `0x324340` | `0x502560` | No | Yes | CollectParameters |
| `CollectParameters` | `CRunningScript` | `0x324340` | `0x5025b4` | No | Yes | CollectParameters |
| `CollectParameters` | `CRunningScript` | `0x324340` | `0x502600` | No | Yes | CollectParameters |
| `IsPlayer` | `CPed` | `0x328750` | `0x502640` | No | Yes | IsPlayer |
| `StopExtraColour` | `CTimeCycle` | `0x32e700` | `0x502658` | No | Yes | StopExtraColour |
| `CollectParameters` | `CRunningScript` | `0x324340` | `0x502668` | No | Yes | CollectParameters |
| `CollectParameters` | `CRunningScript` | `0x324340` | `0x50268c` | No | Yes | CollectParameters |
| `FindNearestEntryExit` | `CEntryExitManager` | `0x328ef0` | `0x5026ac` | No | Yes | FindNearestEntryExit |
| `CollectParameters` | `CRunningScript` | `0x324340` | `0x5026e0` | No | Yes | CollectParameters |
| `FindObjectsInRange` | `CWorld` | `0x32d380` | `0x502730` | No | Yes | FindObjectsInRange |
| `CollectParameters` | `CRunningScript` | `0x324340` | `0x5027f8` | No | Yes | CollectParameters |
| `IsGroupActive` | `InteriorManager_c` | `0x319c20` | `0x502810` | No | Yes | IsGroupActive |
| `CollectParameters` | `CRunningScript` | `0x324340` | `0x502828` | No | Yes | CollectParameters |
| `CollectParameters` | `CRunningScript` | `0x324340` | `0x502888` | No | Yes | CollectParameters |
| `CollectParameters` | `CRunningScript` | `0x324340` | `0x502910` | No | Yes | CollectParameters |
| `RemoveRecordingFile` | `CVehicleRecording` | `0x32a980` | `0x502920` | No | Yes | RemoveRecordingFile |
| `ReadTextLabelFromScript` | `CRunningScript` | `0x32ebd0` | `0x502934` | No | Yes | ReadTextLabelFromScript |
| `CollectParameters` | `CRunningScript` | `0x324340` | `0x502940` | No | Yes | CollectParameters |
| `FindZoneByLabelAndReturnIndex` | `CTheZones` | `0x327e70` | `0x50294c` | No | Yes | FindZoneByLabelAndReturnIndex |
| `CollectParameters` | `CRunningScript` | `0x324340` | `0x5029a4` | No | Yes | CollectParameters |
| `CollectParameters` | `CRunningScript` | `0x324340` | `0x5029f8` | No | Yes | CollectParameters |
| `CreateNumberOfBirds` | `CBirds` | `0x320610` | `0x502a38` | No | Yes | CreateNumberOfBirds |
| `CollectParameters` | `CRunningScript` | `0x324340` | `0x502a48` | No | Yes | CollectParameters |
| `CollectParameters` | `CRunningScript` | `0x324340` | `0x502a88` | No | Yes | CollectParameters |
| `GangWarGoingOn` | `CGangWars` | `0x3209e0` | `0x502aa4` | No | Yes | GangWarGoingOn |
| `CollectParameters` | `CRunningScript` | `0x324340` | `0x502ab8` | No | Yes | CollectParameters |
| `ReadTextLabelFromScript` | `CRunningScript` | `0x32ebd0` | `0x502ad4` | No | Yes | ReadTextLabelFromScript |
| `ReadTextLabelFromScript` | `CRunningScript` | `0x32ebd0` | `0x502ae4` | No | Yes | ReadTextLabelFromScript |
| `CollectParameters` | `CRunningScript` | `0x324340` | `0x502af0` | No | Yes | CollectParameters |
| `SetTextureAndModel` | `CPedClothesDesc` | `0x32ab90` | `0x502b14` | No | Yes | SetTextureAndModel |
| `GetUppercaseKey` | `CKeyGen` | `0x32d8e0` | `0x502b1c` | No | Yes | GetUppercaseKey |
| `SetPlayerHasBought` | `CShopping` | `0x3192f0` | `0x502b20` | No | Yes | SetPlayerHasBought |
| `RemoveLoadedShop` | `CShopping` | `0x31a1c0` | `0x502b28` | No | Yes | RemoveLoadedShop |
| `CollectParameters` | `CRunningScript` | `0x324340` | `0x502b38` | No | Yes | CollectParameters |
| `GetActualScriptThingIndex` | `CTheScripts` | `0x3238f0` | `0x502b4c` | No | Yes | GetActualScriptThingIndex |
| `GetActualScriptThingIndex` | `CTheScripts` | `0x3238f0` | `0x502b6c` | No | Yes | GetActualScriptThingIndex |
| `CollectParameters` | `CRunningScript` | `0x324340` | `0x502b80` | No | Yes | CollectParameters |
| `CollectParameters` | `CRunningScript` | `0x324340` | `0x502bd8` | No | Yes | CollectParameters |
| `CollectParameters` | `CRunningScript` | `0x324340` | `0x502c30` | No | Yes | CollectParameters |
| `GetPad` | `CPad` | `0x32fa20` | `0x502c48` | No | Yes | GetPad |
| `CollectParameters` | `CRunningScript` | `0x324340` | `0x502c64` | No | Yes | CollectParameters |
| `CollectParameters` | `CRunningScript` | `0x324340` | `0x502cb0` | No | Yes | CollectParameters |
| `ReadTextLabelFromScript` | `CRunningScript` | `0x32ebd0` | `0x502d04` | No | Yes | ReadTextLabelFromScript |
| `AddNewStreamedScriptBrainForCodeUse` | `CScriptsForBrains` | `0x32c7c0` | `0x502d1c` | No | Yes | AddNewStreamedScriptBrainForCodeUse |
| `CollectParameters` | `CRunningScript` | `0x324340` | `0x502d2c` | No | Yes | CollectParameters |
| `CollectParameters` | `CRunningScript` | `0x324340` | `0x502d8c` | No | Yes | CollectParameters |
| `CollectNextParameterWithoutIncreasingPC` | `CRunningScript` | `0x31ecd0` | `0x502d94` | No | Yes | CollectNextParameterWithoutIncreasingPC |
| `GetActualBlipArrayIndex` | `CRadar` | `0x31c8c0` | `0x502d98` | No | Yes | GetActualBlipArrayIndex |
| `SetEntityBlip` | `CRadar` | `0x31cde0` | `0x502db8` | No | Yes | SetEntityBlip |
| `ChangeBlipScale` | `CRadar` | `0x32ce80` | `0x502dc4` | No | Yes | ChangeBlipScale |
| `CollectParameters` | `CRunningScript` | `0x324340` | `0x502dd8` | No | Yes | CollectParameters |
| `PlayAnimScriptCommand` | `CRunningScript` | `0x4ff208` | `0x502e4c` | No | No |  |
| `CollectParameters` | `CRunningScript` | `0x324340` | `0x502e5c` | No | Yes | CollectParameters |
| `CollectParameters` | `CRunningScript` | `0x324340` | `0x502edc` | No | Yes | CollectParameters |
| `CollectParameters` | `CRunningScript` | `0x324340` | `0x502f28` | No | Yes | CollectParameters |
| `FindGroundZForCoord` | `CWorld` | `0x31ab70` | `0x502f54` | No | Yes | FindGroundZForCoord |
| `FindObjectsOfTypeInRange` | `CWorld` | `0x31eae0` | `0x502fbc` | No | Yes | FindObjectsOfTypeInRange |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x50302c` | No | No |  |
| `OffsetClockByADay` | `CClock` | `0x3224f0` | `0x50305c` | No | Yes | OffsetClockByADay |
| `GetIndexOfGlobalVariable` | `CRunningScript` | `0x32d8a0` | `0x503068` | No | Yes | GetIndexOfGlobalVariable |
| `CollectParameters` | `CRunningScript` | `0x324340` | `0x503078` | No | Yes | CollectParameters |
| `SetClockBeepCountdownSecs` | `COnscreenTimer` | `0x321640` | `0x503094` | No | Yes | SetClockBeepCountdownSecs |
| `CollectParameters` | `CRunningScript` | `0x324340` | `0x5030a4` | No | Yes | CollectParameters |
| `CollectParameters` | `CRunningScript` | `0x324340` | `0x5030f8` | No | Yes | CollectParameters |
| `GetEventGlobalGroup` | `—` | `0x325430` | `0x50324c` | No | Yes | GetEventGlobalGroup |
| `GetSoundLevel` | `CEventGlobalGroup` | `0x32c890` | `0x503258` | No | Yes | GetSoundLevel |
| `ReadTextLabelFromScript` | `CRunningScript` | `0x32ebd0` | `0x503274` | No | Yes | ReadTextLabelFromScript |
| `RpAnimBlendClumpGetAssociation` | `—` | `0x326e10` | `0x503280` | No | Yes | RpAnimBlendClumpGetAssociation |
| `CollectParameters` | `CRunningScript` | `0x324340` | `0x503290` | No | Yes | CollectParameters |
| `ReadTextLabelFromScript` | `CRunningScript` | `0x32ebd0` | `0x5032b8` | No | Yes | ReadTextLabelFromScript |
| `RpAnimBlendClumpIsInitialized` | `—` | `0x31cbb0` | `0x5032d0` | No | Yes | RpAnimBlendClumpIsInitialized |
| `RpAnimBlendClumpGetAssociation` | `—` | `0x326e10` | `0x5032e0` | No | Yes | RpAnimBlendClumpGetAssociation |
| `ReadTextLabelFromScript` | `CRunningScript` | `0x32ebd0` | `0x5032fc` | No | Yes | ReadTextLabelFromScript |
| `RpAnimBlendClumpGetAssociation` | `—` | `0x326e10` | `0x503308` | No | Yes | RpAnimBlendClumpGetAssociation |
| `ReadTextLabelFromScript` | `CRunningScript` | `0x32ebd0` | `0x503338` | No | Yes | ReadTextLabelFromScript |
| `RpAnimBlendClumpGetAssociation` | `—` | `0x326e10` | `0x503344` | No | Yes | RpAnimBlendClumpGetAssociation |
| `CollectParameters` | `CRunningScript` | `0x324340` | `0x503354` | No | Yes | CollectParameters |
| `SetCurrentTime` | `CAnimBlendAssociation` | `0x321230` | `0x503370` | No | Yes | SetCurrentTime |
| `Remove` | `CWorld` | `0x32e6a0` | `0x5033b0` | No | Yes | Remove |
| `SetRotate` | `CMatrix` | `0x319cb0` | `0x5033f4` | No | Yes | SetRotate |
| `operator_new` | `CTask` | `0x32c460` | `0x503424` | No | Yes | operator_new |
| `CTaskComplexFollowPedFootsteps` | `CTaskComplexFollowPedFootsteps` | `0x323010` | `0x503430` | No | Yes | CTaskComplexFollowPedFootsteps |
| `operator_new` | `CTask` | `0x32c460` | `0x503490` | No | Yes | operator_new |
| `CTaskComplexDie` | `CTaskComplexDie` | `0x31e260` | `0x5034bc` | No | Yes | CTaskComplexDie |
| `CEventScriptCommand` | `CEventScriptCommand` | `0x319b90` | `0x5034d0` | No | Yes | CEventScriptCommand |
| `Add` | `CEventGroup` | `0x3196e0` | `0x5034e4` | No | Yes | Add |
| `~CEventScriptCommand` | `CEventScriptCommand` | `0x32bae0` | `0x5034ec` | No | Yes | ~CEventScriptCommand |
| `operator_new` | `CTask` | `0x32c460` | `0x5034fc` | No | Yes | operator_new |
| `CTaskComplexWalkAlongsidePed` | `CTaskComplexWalkAlongsidePed` | `0x31ec60` | `0x50350c` | No | Yes | CTaskComplexWalkAlongsidePed |
| `GivePedScriptedTask` | `CRunningScript` | `0x31a0d0` | `0x503520` | No | Yes | GivePedScriptedTask |
| `StartPlaybackRecordedCar` | `CVehicleRecording` | `0x329f50` | `0x503538` | No | Yes | StartPlaybackRecordedCar |
| `GetActualScriptThingIndex` | `CTheScripts` | `0x3238f0` | `0x503548` | No | Yes | GetActualScriptThingIndex |
| `AttachToBone` | `FxSystem_c` | `0x331570` | `0x50356c` | No | Yes | AttachToBone |
| `GetBonePosition` | `CPed` | `0x31c100` | `0x503580` | No | Yes | GetBonePosition |
| `SetCoordsOfScriptCar` | `CCarCtrl` | `0x32bb20` | `0x5035b0` | No | Yes | SetCoordsOfScriptCar |
| `(register, 0x4048, 8)` | `—` | `(register, 0x4048, 8)` | `0x503600` | Yes | No |  |
| `GetHasCollidedWith` | `CPhysical` | `0x31b180` | `0x503654` | No | Yes | GetHasCollidedWith |
| `UpdateCompareFlag` | `CRunningScript` | `0x330ac0` | `0x503660` | No | Yes | UpdateCompareFlag |
| `CTaskSimpleSetKindaStayInSamePlace` | `CTaskSimpleSetKindaStayInSamePlace` | `0x31db60` | `0x5036a4` | No | Yes | CTaskSimpleSetKindaStayInSamePlace |
| `ProcessPed` | `CTaskSimpleSetKindaStayInSamePlace` | `0x32c5b0` | `0x5036b0` | No | Yes | ProcessPed |
| `~CTaskSimpleSetKindaStayInSamePlace` | `CTaskSimpleSetKindaStayInSamePlace` | `0x31fb50` | `0x5036b8` | No | Yes | ~CTaskSimpleSetKindaStayInSamePlace |
| `ActivatePeds` | `InteriorManager_c` | `0x32ff30` | `0x5036cc` | No | Yes | ActivatePeds |
| `operator_new` | `CTask` | `0x32c460` | `0x5036d8` | No | Yes | operator_new |
| `CTaskSimpleSetKindaStayInSamePlace` | `CTaskSimpleSetKindaStayInSamePlace` | `0x31db60` | `0x5036ec` | No | Yes | CTaskSimpleSetKindaStayInSamePlace |
| `AddTask` | `CTaskComplexSequence` | `0x319f60` | `0x503714` | No | Yes | AddTask |
| `SetGangWarsActive` | `CGangWars` | `0x32a170` | `0x503754` | No | Yes | SetGangWarsActive |
| `StoreParameters` | `CRunningScript` | `0x32a650` | `0x50376c` | No | Yes | StoreParameters |
| `Add` | `CWorld` | `0x32b1e0` | `0x5037ac` | No | Yes | Add |
| `UpdatePC` | `CRunningScript` | `0x3195f0` | `0x503818` | No | Yes | UpdatePC |
| `__stack_chk_fail` | `<EXTERNAL>` | `0x323d00` | `0x503840` | No | Yes | __stack_chk_fail |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x872d10` | — | — | INDIRECTION | No | Yes |
| `0x8b96b0` | — | — | DATA | No | Yes |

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

