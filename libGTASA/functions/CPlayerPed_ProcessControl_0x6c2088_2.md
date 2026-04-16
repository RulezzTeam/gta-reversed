_Part 2 of 2_ | [Previous part](CPlayerPed_ProcessControl_0x6c2088.md)

---

| 328 | 0x6c21bc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 329 | 0x6c21bc | (unique, 0x10000729, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000729, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 330 | 0x6c21bc | (unique, 0xc200, 8) = ptrsub((unique, 0x10000729, 8), (const, 0x540, 8)) | (unique, 0xc200, 8) | (unique, 0x10000729, 8), (const, 0x540, 8) | inferred |
| 331 | 0x6c21c0 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x100022ec, 8) | exact |
| 332 | 0x6c21c0 | (unique, 0xbe00, 8) = ptrsub((register, 0x4040, 8), (const, 0x48, 8)) | (unique, 0xbe00, 8) | (register, 0x4040, 8), (const, 0x48, 8) | inferred |
| 333 | 0x6c21c0 | (unique, 0x100022ec, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x100022ec, 8) | (unique, 0xbe00, 8) | inferred |
| 334 | 0x6c21c4 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 335 | 0x6c21c4 | (register, 0x4048, 2) = phi((unique, 0x4a500, 2), (unique, 0x4a500, 2)) | (register, 0x4048, 2) | (unique, 0x4a500, 2), (unique, 0x4a500, 2) | inferred |
| 336 | 0x6c21c4 | (unique, 0x59b00, 2) = int_or((register, 0x4048, 2), (const, 0x80, 2)) | (unique, 0x59b00, 2) | (register, 0x4048, 2), (const, 0x80, 2) | inferred |
| 337 | 0x6c21c4 | (stack, 0xffffffffffffff70, 4) = phi((stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4) | inferred |
| 338 | 0x6c21c4 | (stack, 0xffffffffffffff74, 4) = phi((stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4) | inferred |
| 339 | 0x6c21c4 | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4) | inferred |
| 340 | 0x6c21c4 | (ram, 0x9be728, 4) = phi((ram, 0x9be728, 4), (ram, 0x9be728, 4)) | (ram, 0x9be728, 4) | (ram, 0x9be728, 4), (ram, 0x9be728, 4) | inferred |
| 341 | 0x6c21c4 | (ram, 0xcba92f, 1) = phi((ram, 0xcba92f, 1), (ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (ram, 0xcba92f, 1) | inferred |
| 342 | 0x6c21c4 | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | inferred |
| 343 | 0x6c21c4 | (ram, 0xcd5850, 4) = phi((ram, 0xcd5850, 4), (ram, 0xcd5850, 4)) | (ram, 0xcd5850, 4) | (ram, 0xcd5850, 4), (ram, 0xcd5850, 4) | inferred |
| 344 | 0x6c21c4 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 345 | 0x6c21c4 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 346 | 0x6c21c4 | (ram, 0xcdc590, 1) = phi((ram, 0xcdc590, 1), (ram, 0xcdc590, 1)) | (ram, 0xcdc590, 1) | (ram, 0xcdc590, 1), (ram, 0xcdc590, 1) | inferred |
| 347 | 0x6c21c4 | (ram, 0xcdc910, 8) = phi((ram, 0xcdc910, 8), (ram, 0xcdc910, 8)) | (ram, 0xcdc910, 8) | (ram, 0xcdc910, 8), (ram, 0xcdc910, 8) | inferred |
| 348 | 0x6c21c4 | (ram, 0xd8dce8, 1) = phi((ram, 0xd8dce8, 1), (ram, 0xd8dce8, 1)) | (ram, 0xd8dce8, 1) | (ram, 0xd8dce8, 1), (ram, 0xd8dce8, 1) | inferred |
| 349 | 0x6c21c4 | (ram, 0xd8dceb, 1) = phi((ram, 0xd8dceb, 1), (ram, 0xd8dceb, 1)) | (ram, 0xd8dceb, 1) | (ram, 0xd8dceb, 1), (ram, 0xd8dceb, 1) | inferred |
| 350 | 0x6c21c4 | (ram, 0xdb33e0, 8) = phi((ram, 0xdb33e0, 8), (ram, 0xdb33e0, 8)) | (ram, 0xdb33e0, 8) | (ram, 0xdb33e0, 8), (ram, 0xdb33e0, 8) | inferred |
| 351 | 0x6c21cc | *((unique, 0x100022f4, 8)) = (unique, 0x59b00, 2) |  | (const, 0x1b1, 4), (unique, 0x100022f4, 8), (unique, 0x59b00, 2) | exact |
| 352 | 0x6c21cc | (ram, 0x9be728, 4) = indirect((ram, 0x9be728, 4), (const, 0xe1, 4)) | (ram, 0x9be728, 4) | (ram, 0x9be728, 4), (const, 0xe1, 4) | inferred |
| 353 | 0x6c21cc | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0xe1, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0xe1, 4) | inferred |
| 354 | 0x6c21cc | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0xe1, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0xe1, 4) | inferred |
| 355 | 0x6c21cc | (ram, 0xcd5850, 4) = indirect((ram, 0xcd5850, 4), (const, 0xe1, 4)) | (ram, 0xcd5850, 4) | (ram, 0xcd5850, 4), (const, 0xe1, 4) | inferred |
| 356 | 0x6c21cc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xe1, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xe1, 4) | inferred |
| 357 | 0x6c21cc | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xe1, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xe1, 4) | inferred |
| 358 | 0x6c21cc | (ram, 0xcdc590, 1) = indirect((ram, 0xcdc590, 1), (const, 0xe1, 4)) | (ram, 0xcdc590, 1) | (ram, 0xcdc590, 1), (const, 0xe1, 4) | inferred |
| 359 | 0x6c21cc | (ram, 0xcdc910, 8) = indirect((ram, 0xcdc910, 8), (const, 0xe1, 4)) | (ram, 0xcdc910, 8) | (ram, 0xcdc910, 8), (const, 0xe1, 4) | inferred |
| 360 | 0x6c21cc | (ram, 0xd8dce8, 1) = indirect((ram, 0xd8dce8, 1), (const, 0xe1, 4)) | (ram, 0xd8dce8, 1) | (ram, 0xd8dce8, 1), (const, 0xe1, 4) | inferred |
| 361 | 0x6c21cc | (ram, 0xd8dceb, 1) = indirect((ram, 0xd8dceb, 1), (const, 0xe1, 4)) | (ram, 0xd8dceb, 1) | (ram, 0xd8dceb, 1), (const, 0xe1, 4) | inferred |
| 362 | 0x6c21cc | (ram, 0xdb33e0, 8) = indirect((ram, 0xdb33e0, 8), (const, 0xe1, 4)) | (ram, 0xdb33e0, 8) | (ram, 0xdb33e0, 8), (const, 0xe1, 4) | inferred |
| 363 | 0x6c21cc | (unique, 0xbe00, 8) = ptrsub((register, 0x4040, 8), (const, 0x48, 8)) | (unique, 0xbe00, 8) | (register, 0x4040, 8), (const, 0x48, 8) | inferred |
| 364 | 0x6c21cc | (unique, 0x100022f4, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x100022f4, 8) | (unique, 0xbe00, 8) | inferred |
| 365 | 0x6c21d0 | (ram, 0x31f920, 8)((unique, 0x100022fc, 8)) |  | (ram, 0x31f920, 8), (unique, 0x100022fc, 8) | inferred |
| 366 | 0x6c21d0 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0xe3, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0xe3, 4) | inferred |
| 367 | 0x6c21d0 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0xe3, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0xe3, 4) | inferred |
| 368 | 0x6c21d0 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0xe3, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0xe3, 4) | inferred |
| 369 | 0x6c21d0 | (ram, 0x9be728, 4) = indirect((ram, 0x9be728, 4), (const, 0xe3, 4)) | (ram, 0x9be728, 4) | (ram, 0x9be728, 4), (const, 0xe3, 4) | inferred |
| 370 | 0x6c21d0 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0xe3, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0xe3, 4) | inferred |
| 371 | 0x6c21d0 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0xe3, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0xe3, 4) | inferred |
| 372 | 0x6c21d0 | (ram, 0xcd5850, 4) = indirect((ram, 0xcd5850, 4), (const, 0xe3, 4)) | (ram, 0xcd5850, 4) | (ram, 0xcd5850, 4), (const, 0xe3, 4) | inferred |
| 373 | 0x6c21d0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xe3, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xe3, 4) | inferred |
| 374 | 0x6c21d0 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xe3, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xe3, 4) | inferred |
| 375 | 0x6c21d0 | (ram, 0xcdc590, 1) = indirect((ram, 0xcdc590, 1), (const, 0xe3, 4)) | (ram, 0xcdc590, 1) | (ram, 0xcdc590, 1), (const, 0xe3, 4) | inferred |
| 376 | 0x6c21d0 | (ram, 0xcdc910, 8) = indirect((ram, 0xcdc910, 8), (const, 0xe3, 4)) | (ram, 0xcdc910, 8) | (ram, 0xcdc910, 8), (const, 0xe3, 4) | inferred |
| 377 | 0x6c21d0 | (ram, 0xd8dce8, 1) = indirect((ram, 0xd8dce8, 1), (const, 0xe3, 4)) | (ram, 0xd8dce8, 1) | (ram, 0xd8dce8, 1), (const, 0xe3, 4) | inferred |
| 378 | 0x6c21d0 | (ram, 0xd8dceb, 1) = indirect((ram, 0xd8dceb, 1), (const, 0xe3, 4)) | (ram, 0xd8dceb, 1) | (ram, 0xd8dceb, 1), (const, 0xe3, 4) | inferred |
| 379 | 0x6c21d0 | (ram, 0xdb33e0, 8) = indirect((ram, 0xdb33e0, 8), (const, 0xe3, 4)) | (ram, 0xdb33e0, 8) | (ram, 0xdb33e0, 8), (const, 0xe3, 4) | inferred |
| 380 | 0x6c21d0 | (unique, 0x100022fc, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100022fc, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 381 | 0x6c21d4 | (unique, 0x10000749, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000749, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 382 | 0x6c21d4 | (unique, 0x10001484, 8) = ptrsub((unique, 0x10000749, 8), (const, 0x584, 8)) | (unique, 0x10001484, 8) | (unique, 0x10000749, 8), (const, 0x584, 8) | inferred |
| 383 | 0x6c21d4 | (unique, 0x23700, 8) = ptrsub((unique, 0x10001484, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10001484, 8), (const, 0x8, 8) | inferred |
| 384 | 0x6c21d8 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10002304, 8) | exact |
| 385 | 0x6c21d8 | (unique, 0x10002304, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10002304, 8) | (unique, 0x23700, 8) | inferred |
| 386 | 0x6c21dc | (register, 0x4048, 8) = int_or((register, 0x4048, 8), (const, 0x10000000000, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0x10000000000, 8) | inferred |
| 387 | 0x6c21e0 | *((unique, 0x1000230c, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0x1000230c, 8), (register, 0x4048, 8) | exact |
| 388 | 0x6c21e0 | (ram, 0x9be728, 4) = indirect((ram, 0x9be728, 4), (const, 0xef, 4)) | (ram, 0x9be728, 4) | (ram, 0x9be728, 4), (const, 0xef, 4) | inferred |
| 389 | 0x6c21e0 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0xef, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0xef, 4) | inferred |
| 390 | 0x6c21e0 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0xef, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0xef, 4) | inferred |
| 391 | 0x6c21e0 | (ram, 0xcd5850, 4) = indirect((ram, 0xcd5850, 4), (const, 0xef, 4)) | (ram, 0xcd5850, 4) | (ram, 0xcd5850, 4), (const, 0xef, 4) | inferred |
| 392 | 0x6c21e0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xef, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xef, 4) | inferred |
| 393 | 0x6c21e0 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xef, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xef, 4) | inferred |
| 394 | 0x6c21e0 | (ram, 0xcdc590, 1) = indirect((ram, 0xcdc590, 1), (const, 0xef, 4)) | (ram, 0xcdc590, 1) | (ram, 0xcdc590, 1), (const, 0xef, 4) | inferred |
| 395 | 0x6c21e0 | (ram, 0xcdc910, 8) = indirect((ram, 0xcdc910, 8), (const, 0xef, 4)) | (ram, 0xcdc910, 8) | (ram, 0xcdc910, 8), (const, 0xef, 4) | inferred |
| 396 | 0x6c21e0 | (ram, 0xd8dce8, 1) = indirect((ram, 0xd8dce8, 1), (const, 0xef, 4)) | (ram, 0xd8dce8, 1) | (ram, 0xd8dce8, 1), (const, 0xef, 4) | inferred |
| 397 | 0x6c21e0 | (ram, 0xd8dceb, 1) = indirect((ram, 0xd8dceb, 1), (const, 0xef, 4)) | (ram, 0xd8dceb, 1) | (ram, 0xd8dceb, 1), (const, 0xef, 4) | inferred |
| 398 | 0x6c21e0 | (ram, 0xdb33e0, 8) = indirect((ram, 0xdb33e0, 8), (const, 0xef, 4)) | (ram, 0xdb33e0, 8) | (ram, 0xdb33e0, 8), (const, 0xef, 4) | inferred |
| 399 | 0x6c21e0 | (unique, 0x1000230c, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000230c, 8) | (unique, 0x23700, 8) | inferred |
| 400 | 0x6c21e4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x10002314, 8) | exact |
| 401 | 0x6c21e4 | (unique, 0x10000759, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000759, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 402 | 0x6c21e4 | (unique, 0x10001494, 8) = ptrsub((unique, 0x10000759, 8), (const, 0x0, 8)) | (unique, 0x10001494, 8) | (unique, 0x10000759, 8), (const, 0x0, 8) | inferred |
| 403 | 0x6c21e4 | (unique, 0x10001c3a, 8) = ptrsub((unique, 0x10001494, 8), (const, 0x0, 8)) | (unique, 0x10001c3a, 8) | (unique, 0x10001494, 8), (const, 0x0, 8) | inferred |
| 404 | 0x6c21e4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10001c3a, 8), (const, 0x28, 8)) | (unique, 0xbc00, 8) | (unique, 0x10001c3a, 8), (const, 0x28, 8) | inferred |
| 405 | 0x6c21e4 | (unique, 0x10002314, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x10002314, 8) | (unique, 0xbc00, 8) | inferred |
| 406 | 0x6c21e8 | (unique, 0x30c00, 1) = int_notequal((unique, 0x100004ac, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100004ac, 1), (const, 0x0, 1) | inferred |
| 407 | 0x6c21e8 | if ((unique, 0x30c00, 1)) goto (ram, 0x6c2df4, 1) |  | (ram, 0x6c2df4, 1), (unique, 0x30c00, 1) | inferred |
| 408 | 0x6c21e8 | (unique, 0x100004ab, 1) = int_right((unique, 0x4a100, 1), (const, 0x6, 4)) | (unique, 0x100004ab, 1) | (unique, 0x4a100, 1), (const, 0x6, 4) | inferred |
| 409 | 0x6c21e8 | (unique, 0x100004ac, 1) = int_and((unique, 0x100004ab, 1), (const, 0x1, 1)) | (unique, 0x100004ac, 1) | (unique, 0x100004ab, 1), (const, 0x1, 1) | inferred |
| 410 | 0x6c21ec | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 411 | 0x6c21ec | (unique, 0x10000769, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000769, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 412 | 0x6c21ec | (unique, 0xc000, 8) = ptrsub((unique, 0x10000769, 8), (const, 0x720, 8)) | (unique, 0xc000, 8) | (unique, 0x10000769, 8), (const, 0x720, 8) | inferred |
| 413 | 0x6c21f0 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x1, 4) | inferred |
| 414 | 0x6c21f4 | if ((register, 0x108, 1)) goto (ram, 0x6c2204, 1) |  | (ram, 0x6c2204, 1), (register, 0x108, 1) | inferred |
| 415 | 0x6c21f8 | (unique, 0x31300, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 416 | 0x6c21f8 | if ((unique, 0x31300, 1)) goto (ram, 0x6c2220, 1) |  | (ram, 0x6c2220, 1), (unique, 0x31300, 1) | inferred |
| 417 | 0x6c21fc | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 418 | 0x6c2200 | branch((ram, 0x6c2208, 1)) |  | (ram, 0x6c2208, 1) | inferred |
| 419 | 0x6c2204 | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |
| 420 | 0x6c2208 | (register, 0x4000, 8) = (ram, 0x32fa20, 8)((register, 0x4000, 4)) | (register, 0x4000, 8) | (ram, 0x32fa20, 8), (register, 0x4000, 4) | inferred |
| 421 | 0x6c2208 | (register, 0x4000, 4) = phi((register, 0x4000, 4), (register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4), (register, 0x4000, 4) | inferred |
| 422 | 0x6c2208 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x10c, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x10c, 4) | inferred |
| 423 | 0x6c2208 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x10c, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x10c, 4) | inferred |
| 424 | 0x6c2208 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x10c, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x10c, 4) | inferred |
| 425 | 0x6c2208 | (ram, 0x9be728, 4) = indirect((ram, 0x9be728, 4), (const, 0x10c, 4)) | (ram, 0x9be728, 4) | (ram, 0x9be728, 4), (const, 0x10c, 4) | inferred |
| 426 | 0x6c2208 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x10c, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x10c, 4) | inferred |
| 427 | 0x6c2208 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x10c, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x10c, 4) | inferred |
| 428 | 0x6c2208 | (ram, 0xcd5850, 4) = indirect((ram, 0xcd5850, 4), (const, 0x10c, 4)) | (ram, 0xcd5850, 4) | (ram, 0xcd5850, 4), (const, 0x10c, 4) | inferred |
| 429 | 0x6c2208 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x10c, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x10c, 4) | inferred |
| 430 | 0x6c2208 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x10c, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x10c, 4) | inferred |
| 431 | 0x6c2208 | (ram, 0xcdc590, 1) = indirect((ram, 0xcdc590, 1), (const, 0x10c, 4)) | (ram, 0xcdc590, 1) | (ram, 0xcdc590, 1), (const, 0x10c, 4) | inferred |
| 432 | 0x6c2208 | (ram, 0xcdc910, 8) = indirect((ram, 0xcdc910, 8), (const, 0x10c, 4)) | (ram, 0xcdc910, 8) | (ram, 0xcdc910, 8), (const, 0x10c, 4) | inferred |
| 433 | 0x6c2208 | (ram, 0xd8dce8, 1) = indirect((ram, 0xd8dce8, 1), (const, 0x10c, 4)) | (ram, 0xd8dce8, 1) | (ram, 0xd8dce8, 1), (const, 0x10c, 4) | inferred |
| 434 | 0x6c2208 | (ram, 0xd8dceb, 1) = indirect((ram, 0xd8dceb, 1), (const, 0x10c, 4)) | (ram, 0xd8dceb, 1) | (ram, 0xd8dceb, 1), (const, 0x10c, 4) | inferred |
| 435 | 0x6c2208 | (ram, 0xdb33e0, 8) = indirect((ram, 0xdb33e0, 8), (const, 0x10c, 4)) | (ram, 0xdb33e0, 8) | (ram, 0xdb33e0, 8), (const, 0x10c, 4) | inferred |
| 436 | 0x6c2210 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 437 | 0x6c2210 | (unique, 0x10000779, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000779, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 438 | 0x6c2210 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000779, 8), (const, 0x540, 8)) | (unique, 0xc200, 8) | (unique, 0x10000779, 8), (const, 0x540, 8) | inferred |
| 439 | 0x6c2214 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 440 | 0x6c2214 | if ((unique, 0x31600, 1)) goto (ram, 0x6c222c, 1) |  | (ram, 0x6c222c, 1), (unique, 0x31600, 1) | inferred |
| 441 | 0x6c2218 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x10000789, 8) | exact |
| 442 | 0x6c2218 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 443 | 0x6c2218 | (register, 0x40a8, 8) = phi((register, 0x4000, 8), (register, 0x40a8, 8)) | (register, 0x40a8, 8) | (register, 0x4000, 8), (register, 0x40a8, 8) | inferred |
| 444 | 0x6c2218 | (stack, 0xffffffffffffff70, 4) = phi((stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4) | inferred |
| 445 | 0x6c2218 | (stack, 0xffffffffffffff74, 4) = phi((stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4) | inferred |
| 446 | 0x6c2218 | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4) | inferred |
| 447 | 0x6c2218 | (ram, 0x9be728, 4) = phi((ram, 0x9be728, 4), (ram, 0x9be728, 4)) | (ram, 0x9be728, 4) | (ram, 0x9be728, 4), (ram, 0x9be728, 4) | inferred |
| 448 | 0x6c2218 | (ram, 0xcba92f, 1) = phi((ram, 0xcba92f, 1), (ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (ram, 0xcba92f, 1) | inferred |
| 449 | 0x6c2218 | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | inferred |
| 450 | 0x6c2218 | (ram, 0xcd5850, 4) = phi((ram, 0xcd5850, 4), (ram, 0xcd5850, 4)) | (ram, 0xcd5850, 4) | (ram, 0xcd5850, 4), (ram, 0xcd5850, 4) | inferred |
| 451 | 0x6c2218 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 452 | 0x6c2218 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 453 | 0x6c2218 | (ram, 0xcdc590, 1) = phi((ram, 0xcdc590, 1), (ram, 0xcdc590, 1)) | (ram, 0xcdc590, 1) | (ram, 0xcdc590, 1), (ram, 0xcdc590, 1) | inferred |
| 454 | 0x6c2218 | (ram, 0xcdc910, 8) = phi((ram, 0xcdc910, 8), (ram, 0xcdc910, 8)) | (ram, 0xcdc910, 8) | (ram, 0xcdc910, 8), (ram, 0xcdc910, 8) | inferred |
| 455 | 0x6c2218 | (ram, 0xd8dce8, 1) = phi((ram, 0xd8dce8, 1), (ram, 0xd8dce8, 1)) | (ram, 0xd8dce8, 1) | (ram, 0xd8dce8, 1), (ram, 0xd8dce8, 1) | inferred |
| 456 | 0x6c2218 | (ram, 0xd8dceb, 1) = phi((ram, 0xd8dceb, 1), (ram, 0xd8dceb, 1)) | (ram, 0xd8dceb, 1) | (ram, 0xd8dceb, 1), (ram, 0xd8dceb, 1) | inferred |
| 457 | 0x6c2218 | (ram, 0xdb33e0, 8) = phi((ram, 0xdb33e0, 8), (ram, 0xdb33e0, 8)) | (ram, 0xdb33e0, 8) | (ram, 0xdb33e0, 8), (ram, 0xdb33e0, 8) | inferred |
| 458 | 0x6c2218 | (unique, 0x10000789, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000789, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 459 | 0x6c221c | branch((ram, 0x6c2230, 1)) |  | (ram, 0x6c2230, 1) | inferred |
| 460 | 0x6c2220 | (register, 0x40a8, 8) = copy((const, 0x0, 8)) | (register, 0x40a8, 8) | (const, 0x0, 8) | inferred |
| 461 | 0x6c2224 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 462 | 0x6c2224 | (unique, 0x10000791, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000791, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 463 | 0x6c2224 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000791, 8), (const, 0x540, 8)) | (unique, 0xc200, 8) | (unique, 0x10000791, 8), (const, 0x540, 8) | inferred |
| 464 | 0x6c2228 | (unique, 0x31400, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 465 | 0x6c2228 | if ((unique, 0x31400, 1)) goto (ram, 0x6c2218, 1) |  | (ram, 0x6c2218, 1), (unique, 0x31400, 1) | inferred |
| 466 | 0x6c222c | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 467 | 0x6c222c | (register, 0x40a8, 8) = phi((register, 0x4000, 8), (register, 0x40a8, 8)) | (register, 0x40a8, 8) | (register, 0x4000, 8), (register, 0x40a8, 8) | inferred |
| 468 | 0x6c222c | (stack, 0xffffffffffffff70, 4) = phi((stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4) | inferred |
| 469 | 0x6c222c | (stack, 0xffffffffffffff74, 4) = phi((stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4) | inferred |
| 470 | 0x6c222c | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4) | inferred |
| 471 | 0x6c222c | (ram, 0x9be728, 4) = phi((ram, 0x9be728, 4), (ram, 0x9be728, 4)) | (ram, 0x9be728, 4) | (ram, 0x9be728, 4), (ram, 0x9be728, 4) | inferred |
| 472 | 0x6c222c | (ram, 0xcba92f, 1) = phi((ram, 0xcba92f, 1), (ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (ram, 0xcba92f, 1) | inferred |
| 473 | 0x6c222c | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | inferred |
| 474 | 0x6c222c | (ram, 0xcd5850, 4) = phi((ram, 0xcd5850, 4), (ram, 0xcd5850, 4)) | (ram, 0xcd5850, 4) | (ram, 0xcd5850, 4), (ram, 0xcd5850, 4) | inferred |
| 475 | 0x6c222c | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 476 | 0x6c222c | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 477 | 0x6c222c | (ram, 0xcdc590, 1) = phi((ram, 0xcdc590, 1), (ram, 0xcdc590, 1)) | (ram, 0xcdc590, 1) | (ram, 0xcdc590, 1), (ram, 0xcdc590, 1) | inferred |
| 478 | 0x6c222c | (ram, 0xcdc910, 8) = phi((ram, 0xcdc910, 8), (ram, 0xcdc910, 8)) | (ram, 0xcdc910, 8) | (ram, 0xcdc910, 8), (ram, 0xcdc910, 8) | inferred |
| 479 | 0x6c222c | (ram, 0xd8dce8, 1) = phi((ram, 0xd8dce8, 1), (ram, 0xd8dce8, 1)) | (ram, 0xd8dce8, 1) | (ram, 0xd8dce8, 1), (ram, 0xd8dce8, 1) | inferred |
| 480 | 0x6c222c | (ram, 0xd8dceb, 1) = phi((ram, 0xd8dceb, 1), (ram, 0xd8dceb, 1)) | (ram, 0xd8dceb, 1) | (ram, 0xd8dceb, 1), (ram, 0xd8dceb, 1) | inferred |
| 481 | 0x6c222c | (ram, 0xdb33e0, 8) = phi((ram, 0xdb33e0, 8), (ram, 0xdb33e0, 8)) | (ram, 0xdb33e0, 8) | (ram, 0xdb33e0, 8), (ram, 0xdb33e0, 8) | inferred |
| 482 | 0x6c2230 | (ram, 0x31cbc0, 8)((register, 0x4000, 8)) |  | (ram, 0x31cbc0, 8), (register, 0x4000, 8) | inferred |
| 483 | 0x6c2230 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 484 | 0x6c2230 | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (register, 0x40a8, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (register, 0x40a8, 8) | inferred |
| 485 | 0x6c2230 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x116, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x116, 4) | inferred |
| 486 | 0x6c2230 | (stack, 0xffffffffffffff70, 4) = phi((stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4) | inferred |
| 487 | 0x6c2230 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x116, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x116, 4) | inferred |
| 488 | 0x6c2230 | (stack, 0xffffffffffffff74, 4) = phi((stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4) | inferred |
| 489 | 0x6c2230 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x116, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x116, 4) | inferred |
| 490 | 0x6c2230 | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4) | inferred |
| 491 | 0x6c2230 | (ram, 0x9be728, 4) = indirect((ram, 0x9be728, 4), (const, 0x116, 4)) | (ram, 0x9be728, 4) | (ram, 0x9be728, 4), (const, 0x116, 4) | inferred |
| 492 | 0x6c2230 | (ram, 0x9be728, 4) = phi((ram, 0x9be728, 4), (ram, 0x9be728, 4)) | (ram, 0x9be728, 4) | (ram, 0x9be728, 4), (ram, 0x9be728, 4) | inferred |
| 493 | 0x6c2230 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x116, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x116, 4) | inferred |
| 494 | 0x6c2230 | (ram, 0xcba92f, 1) = phi((ram, 0xcba92f, 1), (ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (ram, 0xcba92f, 1) | inferred |
| 495 | 0x6c2230 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x116, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x116, 4) | inferred |
| 496 | 0x6c2230 | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | inferred |
| 497 | 0x6c2230 | (ram, 0xcd5850, 4) = indirect((ram, 0xcd5850, 4), (const, 0x116, 4)) | (ram, 0xcd5850, 4) | (ram, 0xcd5850, 4), (const, 0x116, 4) | inferred |
| 498 | 0x6c2230 | (ram, 0xcd5850, 4) = phi((ram, 0xcd5850, 4), (ram, 0xcd5850, 4)) | (ram, 0xcd5850, 4) | (ram, 0xcd5850, 4), (ram, 0xcd5850, 4) | inferred |
| 499 | 0x6c2230 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x116, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x116, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -144 | local_90 | undefined8 | local | 0 | 0 | 0 |
| -136 | local_88 | undefined4 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined8 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 212 | **Edges:** 329

```mermaid
flowchart TD
    BB0["Block 0\n0x6c2088\n0x6c20f8"]
    BB1["Block 1\n0x6c20fc\n0x6c210c"]
    BB2["Block 2\n0x6c2110\n0x6c2110"]
    BB3["Block 3\n0x6c2114\n0x6c2120"]
    BB4["Block 4\n0x6c2124\n0x6c2130"]
    BB5["Block 5\n0x6c2134\n0x6c2148"]
    BB6["Block 6\n0x6c214c\n0x6c2154"]
    BB7["Block 7\n0x6c2158\n0x6c2160"]
    BB8["Block 8\n0x6c2178\n0x6c217c"]
    BB9["Block 9\n0x6c2164\n0x6c2174"]
    BB10["Block 10\n0x6c2180\n0x6c2188"]
    BB11["Block 11\n0x6c218c\n0x6c21a0"]
    BB12["Block 12\n0x6c21a4\n0x6c21a8"]
    BB13["Block 13\n0x6c21ac\n0x6c21c0"]
    BB14["Block 14\n0x6c21c4\n0x6c21e8"]
    BB15["Block 15\n0x6c2df4\n0x6c2e1c"]
    BB16["Block 16\n0x6c21ec\n0x6c21f4"]
    BB17["Block 17\n0x6c2204\n0x6c2204"]
    BB18["Block 18\n0x6c21f8\n0x6c21f8"]
    BB19["Block 19\n0x6c21fc\n0x6c2200"]
    BB20["Block 20\n0x6c2208\n0x6c2214"]
    BB21["Block 21\n0x6c2220\n0x6c2228"]
    BB22["Block 22\n0x6c222c\n0x6c222c"]
    BB23["Block 23\n0x6c2218\n0x6c221c"]
    BB24["Block 24\n0x6c2230\n0x6c224c"]
    BB25["Block 25\n0x6c2250\n0x6c226c"]
    BB26["Block 26\n0x6c2270\n0x6c227c"]
    BB27["Block 27\n0x6c2280\n0x6c2294"]
    BB28["Block 28\n0x6c2440\n0x6c244c"]
    BB29["Block 29\n0x6c2450\n0x6c2478"]
    BB30["Block 30\n0x6c247c\n0x6c247c"]
    BB31["Block 31\n0x6c2480\n0x6c2484"]
    BB32["Block 32\n0x6c2298\n0x6c22ac"]
    BB33["Block 33\n0x6c22b0\n0x6c22d8"]
    BB34["Block 34\n0x6c22dc\n0x6c22e4"]
    BB35["Block 35\n0x6c22e8\n0x6c22f8"]
    BB36["Block 36\n0x6c22fc\n0x6c230c"]
    BB37["Block 37\n0x6c2310\n0x6c231c"]
    BB38["Block 38\n0x6c2320\n0x6c2324"]
    BB39["Block 39\n0x6c28f8\n0x6c2900"]
    BB40["Block 40\n0x6c2328\n0x6c2330"]
    BB41["Block 41\n0x6c2484\n0x6c2484"]
    BB42["Block 42\n0x6c2334\n0x6c2338"]
    BB43["Block 43\n0x6c233c\n0x6c234c"]
    BB44["Block 44\n0x6c2350\n0x6c2364"]
    BB45["Block 45\n0x6c248c\n0x6c24ac"]
    BB46["Block 46\n0x6c2664\n0x6c2664"]
    BB47["Block 47\n0x6c24b0\n0x6c24dc"]
    BB48["Block 48\n0x6c24dc\n0x6c24dc"]
    BB49["Block 49\n0x6c24dc\n0x6c2500"]
    BB50["Block 50\n0x6c2368\n0x6c236c"]
    BB51["Block 51\n0x6c2504\n0x6c2530"]
    BB52["Block 52\n0x6c2530\n0x6c2530"]
    BB53["Block 53\n0x6c2530\n0x6c2550"]
    BB54["Block 54\n0x6c2370\n0x6c2374"]
    BB55["Block 55\n0x6c2378\n0x6c23b8"]
    BB56["Block 56\n0x6c23bc\n0x6c23d8"]
    BB57["Block 57\n0x6c23dc\n0x6c23f4"]
    BB58["Block 58\n0x6c23f4\n0x6c23f4"]
    BB59["Block 59\n0x6c23f4\n0x6c2400"]
    BB60["Block 60\n0x6c2400\n0x6c2400"]
    BB61["Block 61\n0x6c2400\n0x6c2434"]
    BB62["Block 62\n0x6c2580\n0x6c2590"]
    BB63["Block 63\n0x6c2438\n0x6c243c"]
    BB64["Block 64\n0x6c2594\n0x6c25a4"]
    BB65["Block 65\n0x6c25a4\n0x6c25a4"]
    BB66["Block 66\n0x6c25a4\n0x6c25c4"]
    BB67["Block 67\n0x6c25c4\n0x6c25c4"]
    BB68["Block 68\n0x6c25c8\n0x6c25fc"]
    BB69["Block 69\n0x6c2600\n0x6c2600"]
    BB70["Block 70\n0x6c2604\n0x6c260c"]
    BB71["Block 71\n0x6c2610\n0x6c2610"]
    BB72["Block 72\n0x6c2614\n0x6c2618"]
    BB73["Block 73\n0x6c2670\n0x6c2674"]
    BB74["Block 74\n0x6c261c\n0x6c2660"]
    BB75["Block 75\n0x6c26b4\n0x6c26e4"]
    BB76["Block 76\n0x6c26e8\n0x6c26f0"]
    BB77["Block 77\n0x6c26f4\n0x6c26fc"]
    BB78["Block 78\n0x6c2554\n0x6c2568"]
    BB79["Block 79\n0x6c2568\n0x6c2568"]
    BB80["Block 80\n0x6c2568\n0x6c257c"]
    BB81["Block 81\n0x6c2678\n0x6c26b0"]
    BB82["Block 82\n0x6c2700\n0x6c2718"]
    BB83["Block 83\n0x6c2718\n0x6c2718"]
    BB84["Block 84\n0x6c2718\n0x6c2760"]
    BB85["Block 85\n0x6c2764\n0x6c276c"]
    BB86["Block 86\n0x6c27bc\n0x6c27c0"]
    BB87["Block 87\n0x6c27c4\n0x6c27c8"]
    BB88["Block 88\n0x6c27cc\n0x6c27d4"]
    BB89["Block 89\n0x6c2770\n0x6c2774"]
    BB90["Block 90\n0x6c27dc\n0x6c27f0"]
    BB91["Block 91\n0x6c27f4\n0x6c281c"]
    BB92["Block 92\n0x6c2778\n0x6c277c"]
    BB93["Block 93\n0x6c2780\n0x6c2794"]
    BB94["Block 94\n0x6c2798\n0x6c27b8"]
    BB95["Block 95\n0x6c2820\n0x6c283c"]
    BB96["Block 96\n0x6c2840\n0x6c2844"]
    BB97["Block 97\n0x6c2848\n0x6c2850"]
    BB98["Block 98\n0x6c2df4\n0x6c2e1c"]
    BB99["Block 99\n0x6c2854\n0x6c2868"]
    BB100["Block 100\n0x6c2878\n0x6c2878"]
    BB101["Block 101\n0x6c28ec\n0x6c28f4"]
    BB102["Block 102\n0x6c287c\n0x6c2890"]
    BB103["Block 103\n0x6c2894\n0x6c28ac"]
    BB104["Block 104\n0x6c28b0\n0x6c28c0"]
    BB105["Block 105\n0x6c28c4\n0x6c28cc"]
    BB106["Block 106\n0x6c28d0\n0x6c28d4"]
    BB107["Block 107\n0x6c2904\n0x6c290c"]
    BB108["Block 108\n0x6c2910\n0x6c291c"]
    BB109["Block 109\n0x6c28d8\n0x6c28e8"]
    BB110["Block 110\n0x6c2920\n0x6c2924"]
    BB111["Block 111\n0x6c2928\n0x6c2930"]
    BB112["Block 112\n0x6c2934\n0x6c293c"]
    BB113["Block 113\n0x6c2940\n0x6c2954"]
    BB114["Block 114\n0x6c2958\n0x6c2960"]
    BB115["Block 115\n0x6c2964\n0x6c298c"]
    BB116["Block 116\n0x6c2990\n0x6c299c"]
    BB117["Block 117\n0x6c29a0\n0x6c29d0"]
    BB118["Block 118\n0x6c29e0\n0x6c29f8"]
    BB119["Block 119\n0x6c29fc\n0x6c2a08"]
    BB120["Block 120\n0x6c2a0c\n0x6c2a18"]
    BB121["Block 121\n0x6c2a1c\n0x6c2a28"]
    BB122["Block 122\n0x6c2a2c\n0x6c2a5c"]
    BB123["Block 123\n0x6c2a60\n0x6c2a64"]
    BB124["Block 124\n0x6c2a68\n0x6c2a7c"]
    BB125["Block 125\n0x6c2a7c\n0x6c2a7c"]
    BB126["Block 126\n0x6c2a80\n0x6c2ad0"]
    BB127["Block 127\n0x6c29d4\n0x6c29dc"]
    BB128["Block 128\n0x6c2ad4\n0x6c2adc"]
    BB129["Block 129\n0x6c2ae0\n0x6c2ae4"]
    BB130["Block 130\n0x6c2ae8\n0x6c2af8"]
    BB131["Block 131\n0x6c2afc\n0x6c2b1c"]
    BB132["Block 132\n0x6c2b48\n0x6c2b54"]
    BB133["Block 133\n0x6c2b20\n0x6c2b30"]
    BB134["Block 134\n0x6c2b60\n0x6c2b64"]
    BB135["Block 135\n0x6c2b34\n0x6c2b38"]
    BB136["Block 136\n0x6c2b3c\n0x6c2b44"]
    BB137["Block 137\n0x6c2b58\n0x6c2b5c"]
    BB138["Block 138\n0x6c2b68\n0x6c2b70"]
    BB139["Block 139\n0x6c2b74\n0x6c2b7c"]
    BB140["Block 140\n0x6c2b80\n0x6c2b8c"]
    BB141["Block 141\n0x6c2b90\n0x6c2b94"]
    BB142["Block 142\n0x6c2b98\n0x6c2ba0"]
    BB143["Block 143\n0x6c2ba4\n0x6c2bb4"]
    BB144["Block 144\n0x6c2bb8\n0x6c2bc8"]
    BB145["Block 145\n0x6c2bcc\n0x6c2bdc"]
    BB146["Block 146\n0x6c2c30\n0x6c2c3c"]
    BB147["Block 147\n0x6c2be0\n0x6c2be4"]
    BB148["Block 148\n0x6c2c40\n0x6c2c44"]
    BB149["Block 149\n0x6c2be8\n0x6c2bf4"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB10
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB9
    BB8 -->|"fallthrough"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB20
    BB18 -->|"branch false"| BB21
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB23
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB24
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB31
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB28
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB28
    BB27 -->|"branch false"| BB32
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB31
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"fallthrough"| BB41
    BB32 -->|"branch false"| BB35
    BB32 -->|"branch true"| BB33
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB34
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"branch false"| BB36
    BB35 -->|"branch true"| BB38
    BB36 -->|"branch false"| BB37
    BB36 -->|"branch true"| BB38
    BB37 -->|"branch false"| BB39
    BB37 -->|"branch true"| BB38
    BB38 -->|"fallthrough"| BB40
    BB39 -->|"fallthrough"| BB40
    BB40 -->|"fallthrough"| BB41
    BB41 -->|"branch false"| BB85
    BB41 -->|"branch true"| BB42
    BB42 -->|"branch false"| BB44
    BB42 -->|"branch true"| BB43
    BB43 -->|"fallthrough"| BB44
    BB44 -->|"branch false"| BB50
    BB44 -->|"branch true"| BB45
    BB45 -->|"branch false"| BB47
    BB45 -->|"branch true"| BB46
    BB46 -->|"fallthrough"| BB73
    BB47 -->|"branch false"| BB49
    BB47 -->|"branch true"| BB49
    BB48 -->|"fallthrough"| BB49
    BB49 -->|"fallthrough"| BB76
    BB50 -->|"branch false"| BB54
    BB50 -->|"branch true"| BB51
    BB51 -->|"branch false"| BB53
    BB51 -->|"branch true"| BB53
    BB52 -->|"fallthrough"| BB53
    BB53 -->|"fallthrough"| BB73
    BB54 -->|"branch false"| BB78
    BB54 -->|"branch true"| BB55
    BB55 -->|"branch false"| BB62
    BB55 -->|"branch true"| BB56
    BB56 -->|"branch false"| BB62
    BB56 -->|"branch true"| BB57
    BB57 -->|"branch false"| BB59
    BB57 -->|"branch true"| BB59
    BB58 -->|"fallthrough"| BB59
    BB59 -->|"branch false"| BB61
    BB59 -->|"branch true"| BB61
    BB60 -->|"fallthrough"| BB61
    BB61 -->|"branch false"| BB63
    BB61 -->|"branch true"| BB62
    BB62 -->|"fallthrough"| BB64
    BB63 -->|"fallthrough"| BB64
    BB64 -->|"branch false"| BB66
    BB64 -->|"branch true"| BB66
    BB65 -->|"fallthrough"| BB66
    BB66 -->|"branch false"| BB68
    BB66 -->|"branch true"| BB67
    BB67 -->|"fallthrough"| BB68
    BB68 -->|"branch false"| BB69
    BB68 -->|"branch true"| BB71
    BB69 -->|"branch false"| BB70
    BB69 -->|"branch true"| BB71
    BB70 -->|"branch false"| BB75
    BB70 -->|"branch true"| BB71
    BB71 -->|"branch false"| BB72
    BB71 -->|"branch true"| BB73
    BB72 -->|"branch false"| BB74
    BB72 -->|"branch true"| BB73
    BB73 -->|"branch false"| BB81
    BB73 -->|"branch true"| BB77
    BB74 -->|"fallthrough"| BB76
    BB75 -->|"fallthrough"| BB76
    BB76 -->|"branch false"| BB77
    BB76 -->|"branch true"| BB81
    BB77 -->|"fallthrough"| BB82
    BB78 -->|"branch false"| BB80
    BB78 -->|"branch true"| BB80
    BB79 -->|"fallthrough"| BB80
    BB80 -->|"fallthrough"| BB81
    BB81 -->|"fallthrough"| BB82
    BB82 -->|"branch false"| BB84
    BB82 -->|"branch true"| BB84
    BB83 -->|"fallthrough"| BB84
    BB84 -->|"fallthrough"| BB85
    BB85 -->|"branch false"| BB89
    BB85 -->|"branch true"| BB86
    BB86 -->|"branch false"| BB95
    BB86 -->|"branch true"| BB87
    BB87 -->|"branch false"| BB95
    BB87 -->|"branch true"| BB88
    BB88 -->|"branch false"| BB95
    BB88 -->|"branch true"| BB93
    BB89 -->|"branch false"| BB92
    BB89 -->|"branch true"| BB90
    BB90 -->|"branch false"| BB95
    BB90 -->|"branch true"| BB91
    BB91 -->|"fallthrough"| BB95
    BB92 -->|"branch false"| BB95
    BB92 -->|"branch true"| BB93
    BB93 -->|"branch false"| BB95
    BB93 -->|"branch true"| BB94
    BB94 -->|"fallthrough"| BB95
    BB95 -->|"branch false"| BB96
    BB95 -->|"branch true"| BB97
    BB96 -->|"branch false"| BB100
    BB96 -->|"branch true"| BB97
    BB97 -->|"branch false"| BB99
    BB100 -->|"branch false"| BB102
    BB100 -->|"branch true"| BB101
    BB101 -->|"fallthrough"| BB128
    BB102 -->|"branch false"| BB111
    BB102 -->|"branch true"| BB103
    BB103 -->|"branch false"| BB104
    BB103 -->|"branch true"| BB105
    BB104 -->|"branch false"| BB111
    BB104 -->|"branch true"| BB105
    BB105 -->|"branch false"| BB111
    BB105 -->|"branch true"| BB106
    BB106 -->|"branch false"| BB107
    BB106 -->|"branch true"| BB109
    BB107 -->|"branch false"| BB108
    BB107 -->|"branch true"| BB111
    BB108 -->|"fallthrough"| BB110
    BB109 -->|"fallthrough"| BB110
    BB110 -->|"fallthrough"| BB111
    BB111 -->|"branch false"| BB115
    BB111 -->|"branch true"| BB112
    BB112 -->|"branch false"| BB115
    BB112 -->|"branch true"| BB113
    BB113 -->|"branch false"| BB115
    BB113 -->|"branch true"| BB114
    BB114 -->|"fallthrough"| BB115
    BB115 -->|"branch false"| BB128
    BB115 -->|"branch true"| BB116
    BB116 -->|"branch false"| BB128
    BB116 -->|"branch true"| BB117
    BB117 -->|"branch false"| BB127
    BB117 -->|"branch true"| BB118
    BB118 -->|"branch false"| BB127
    BB118 -->|"branch true"| BB119
    BB119 -->|"branch false"| BB127
    BB119 -->|"branch true"| BB120
    BB120 -->|"branch false"| BB126
    BB120 -->|"branch true"| BB121
    BB121 -->|"branch false"| BB126
    BB121 -->|"branch true"| BB122
    BB122 -->|"branch false"| BB126
    BB122 -->|"branch true"| BB123
    BB123 -->|"branch false"| BB126
    BB123 -->|"branch true"| BB124
    BB124 -->|"branch false"| BB126
    BB124 -->|"branch true"| BB125
    BB125 -->|"fallthrough"| BB126
    BB126 -->|"fallthrough"| BB128
    BB127 -->|"fallthrough"| BB128
    BB128 -->|"branch false"| BB131
    BB128 -->|"branch true"| BB129
    BB129 -->|"branch false"| BB131
    BB129 -->|"branch true"| BB130
    BB130 -->|"fallthrough"| BB131
    BB131 -->|"branch false"| BB133
    BB131 -->|"branch true"| BB132
    BB132 -->|"fallthrough"| BB137
    BB133 -->|"branch false"| BB135
    BB133 -->|"branch true"| BB134
    BB134 -->|"fallthrough"| BB138
    BB135 -->|"branch false"| BB138
    BB135 -->|"branch true"| BB136
    BB136 -->|"fallthrough"| BB137
    BB137 -->|"fallthrough"| BB138
    BB138 -->|"branch false"| BB142
    BB138 -->|"branch true"| BB139
    BB139 -->|"branch false"| BB142
    BB139 -->|"branch true"| BB140
    BB140 -->|"branch false"| BB142
    BB140 -->|"branch true"| BB141
    BB141 -->|"fallthrough"| BB142
    BB142 -->|"branch false"| BB145
    BB142 -->|"branch true"| BB143
    BB143 -->|"branch false"| BB145
    BB143 -->|"branch true"| BB144
    BB144 -->|"fallthrough"| BB145
    BB145 -->|"branch false"| BB146
    BB145 -->|"branch true"| BB147
    BB146 -->|"branch false"| BB149
    BB146 -->|"branch true"| BB148
    BB147 -->|"branch false"| BB148
    BB147 -->|"branch true"| BB149
    MORE["... 62 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6c2088 | 0x6c20f8 | 0 | 2 |
| 1 | 0x6c20fc | 0x6c210c | 1 | 2 |
| 2 | 0x6c2110 | 0x6c2110 | 2 | 1 |
| 3 | 0x6c2114 | 0x6c2120 | 2 | 2 |
| 4 | 0x6c2124 | 0x6c2130 | 1 | 2 |
| 5 | 0x6c2134 | 0x6c2148 | 1 | 1 |
| 6 | 0x6c214c | 0x6c2154 | 3 | 2 |
| 7 | 0x6c2158 | 0x6c2160 | 1 | 2 |
| 8 | 0x6c2178 | 0x6c217c | 1 | 1 |
| 9 | 0x6c2164 | 0x6c2174 | 1 | 1 |
| 10 | 0x6c2180 | 0x6c2188 | 3 | 2 |
| 11 | 0x6c218c | 0x6c21a0 | 1 | 1 |
| 12 | 0x6c21a4 | 0x6c21a8 | 2 | 2 |
| 13 | 0x6c21ac | 0x6c21c0 | 1 | 1 |
| 14 | 0x6c21c4 | 0x6c21e8 | 2 | 2 |
| 15 | 0x6c2df4 | 0x6c2e1c | 1 | 0 |
| 16 | 0x6c21ec | 0x6c21f4 | 1 | 2 |
| 17 | 0x6c2204 | 0x6c2204 | 1 | 1 |
| 18 | 0x6c21f8 | 0x6c21f8 | 1 | 2 |
| 19 | 0x6c21fc | 0x6c2200 | 1 | 1 |
| 20 | 0x6c2208 | 0x6c2214 | 2 | 2 |
| 21 | 0x6c2220 | 0x6c2228 | 1 | 2 |
| 22 | 0x6c222c | 0x6c222c | 2 | 1 |
| 23 | 0x6c2218 | 0x6c221c | 2 | 1 |
| 24 | 0x6c2230 | 0x6c224c | 2 | 2 |
| 25 | 0x6c2250 | 0x6c226c | 1 | 2 |
| 26 | 0x6c2270 | 0x6c227c | 1 | 2 |
| 27 | 0x6c2280 | 0x6c2294 | 1 | 2 |
| 28 | 0x6c2440 | 0x6c244c | 3 | 2 |
| 29 | 0x6c2450 | 0x6c2478 | 1 | 2 |
| 30 | 0x6c247c | 0x6c247c | 1 | 1 |
| 31 | 0x6c2480 | 0x6c2484 | 4 | 1 |
| 32 | 0x6c2298 | 0x6c22ac | 1 | 2 |
| 33 | 0x6c22b0 | 0x6c22d8 | 1 | 2 |
| 34 | 0x6c22dc | 0x6c22e4 | 1 | 1 |
| 35 | 0x6c22e8 | 0x6c22f8 | 3 | 2 |
| 36 | 0x6c22fc | 0x6c230c | 1 | 2 |
| 37 | 0x6c2310 | 0x6c231c | 1 | 2 |
| 38 | 0x6c2320 | 0x6c2324 | 3 | 1 |
| 39 | 0x6c28f8 | 0x6c2900 | 1 | 1 |
| 40 | 0x6c2328 | 0x6c2330 | 2 | 1 |
| 41 | 0x6c2484 | 0x6c2484 | 2 | 2 |
| 42 | 0x6c2334 | 0x6c2338 | 1 | 2 |
| 43 | 0x6c233c | 0x6c234c | 1 | 1 |
| 44 | 0x6c2350 | 0x6c2364 | 2 | 2 |
| 45 | 0x6c248c | 0x6c24ac | 1 | 2 |
| 46 | 0x6c2664 | 0x6c2664 | 1 | 1 |
| 47 | 0x6c24b0 | 0x6c24dc | 1 | 2 |
| 48 | 0x6c24dc | 0x6c24dc | 1 | 1 |
| 49 | 0x6c24dc | 0x6c2500 | 2 | 1 |
| 50 | 0x6c2368 | 0x6c236c | 1 | 2 |
| 51 | 0x6c2504 | 0x6c2530 | 1 | 2 |
| 52 | 0x6c2530 | 0x6c2530 | 1 | 1 |
| 53 | 0x6c2530 | 0x6c2550 | 2 | 1 |
| 54 | 0x6c2370 | 0x6c2374 | 1 | 2 |
| 55 | 0x6c2378 | 0x6c23b8 | 1 | 2 |
| 56 | 0x6c23bc | 0x6c23d8 | 1 | 2 |
| 57 | 0x6c23dc | 0x6c23f4 | 1 | 2 |
| 58 | 0x6c23f4 | 0x6c23f4 | 1 | 1 |
| 59 | 0x6c23f4 | 0x6c2400 | 2 | 2 |
| 60 | 0x6c2400 | 0x6c2400 | 1 | 1 |
| 61 | 0x6c2400 | 0x6c2434 | 2 | 2 |
| 62 | 0x6c2580 | 0x6c2590 | 3 | 1 |
| 63 | 0x6c2438 | 0x6c243c | 1 | 1 |
| 64 | 0x6c2594 | 0x6c25a4 | 2 | 2 |
| 65 | 0x6c25a4 | 0x6c25a4 | 1 | 1 |
| 66 | 0x6c25a4 | 0x6c25c4 | 2 | 2 |
| 67 | 0x6c25c4 | 0x6c25c4 | 1 | 1 |
| 68 | 0x6c25c8 | 0x6c25fc | 2 | 2 |
| 69 | 0x6c2600 | 0x6c2600 | 1 | 2 |
| 70 | 0x6c2604 | 0x6c260c | 1 | 2 |
| 71 | 0x6c2610 | 0x6c2610 | 3 | 2 |
| 72 | 0x6c2614 | 0x6c2618 | 1 | 2 |
| 73 | 0x6c2670 | 0x6c2674 | 4 | 2 |
| 74 | 0x6c261c | 0x6c2660 | 1 | 1 |
| 75 | 0x6c26b4 | 0x6c26e4 | 1 | 1 |
| 76 | 0x6c26e8 | 0x6c26f0 | 3 | 2 |
| 77 | 0x6c26f4 | 0x6c26fc | 2 | 1 |
| 78 | 0x6c2554 | 0x6c2568 | 1 | 2 |
| 79 | 0x6c2568 | 0x6c2568 | 1 | 1 |
| 80 | 0x6c2568 | 0x6c257c | 2 | 1 |
| 81 | 0x6c2678 | 0x6c26b0 | 3 | 1 |
| 82 | 0x6c2700 | 0x6c2718 | 2 | 2 |
| 83 | 0x6c2718 | 0x6c2718 | 1 | 1 |
| 84 | 0x6c2718 | 0x6c2760 | 2 | 1 |
| 85 | 0x6c2764 | 0x6c276c | 2 | 2 |
| 86 | 0x6c27bc | 0x6c27c0 | 1 | 2 |
| 87 | 0x6c27c4 | 0x6c27c8 | 1 | 2 |
| 88 | 0x6c27cc | 0x6c27d4 | 1 | 2 |
| 89 | 0x6c2770 | 0x6c2774 | 1 | 2 |
| 90 | 0x6c27dc | 0x6c27f0 | 1 | 2 |
| 91 | 0x6c27f4 | 0x6c281c | 1 | 1 |
| 92 | 0x6c2778 | 0x6c277c | 1 | 2 |
| 93 | 0x6c2780 | 0x6c2794 | 2 | 2 |
| 94 | 0x6c2798 | 0x6c27b8 | 1 | 1 |
| 95 | 0x6c2820 | 0x6c283c | 8 | 2 |
| 96 | 0x6c2840 | 0x6c2844 | 1 | 2 |
| 97 | 0x6c2848 | 0x6c2850 | 2 | 2 |
| 98 | 0x6c2df4 | 0x6c2e1c | 1 | 0 |
| 99 | 0x6c2854 | 0x6c2868 | 1 | 1 |
| 100 | 0x6c2878 | 0x6c2878 | 1 | 2 |
| 101 | 0x6c28ec | 0x6c28f4 | 1 | 1 |
| 102 | 0x6c287c | 0x6c2890 | 1 | 2 |
| 103 | 0x6c2894 | 0x6c28ac | 1 | 2 |
| 104 | 0x6c28b0 | 0x6c28c0 | 1 | 2 |
| 105 | 0x6c28c4 | 0x6c28cc | 2 | 2 |
| 106 | 0x6c28d0 | 0x6c28d4 | 1 | 2 |
| 107 | 0x6c2904 | 0x6c290c | 1 | 2 |
| 108 | 0x6c2910 | 0x6c291c | 1 | 1 |
| 109 | 0x6c28d8 | 0x6c28e8 | 1 | 1 |
| 110 | 0x6c2920 | 0x6c2924 | 2 | 1 |
| 111 | 0x6c2928 | 0x6c2930 | 5 | 2 |
| 112 | 0x6c2934 | 0x6c293c | 1 | 2 |
| 113 | 0x6c2940 | 0x6c2954 | 1 | 2 |
| 114 | 0x6c2958 | 0x6c2960 | 1 | 1 |
| 115 | 0x6c2964 | 0x6c298c | 4 | 2 |
| 116 | 0x6c2990 | 0x6c299c | 1 | 2 |
| 117 | 0x6c29a0 | 0x6c29d0 | 1 | 2 |
| 118 | 0x6c29e0 | 0x6c29f8 | 1 | 2 |
| 119 | 0x6c29fc | 0x6c2a08 | 1 | 2 |
| 120 | 0x6c2a0c | 0x6c2a18 | 1 | 2 |
| 121 | 0x6c2a1c | 0x6c2a28 | 1 | 2 |
| 122 | 0x6c2a2c | 0x6c2a5c | 1 | 2 |
| 123 | 0x6c2a60 | 0x6c2a64 | 1 | 2 |
| 124 | 0x6c2a68 | 0x6c2a7c | 1 | 2 |
| 125 | 0x6c2a7c | 0x6c2a7c | 1 | 1 |
| 126 | 0x6c2a80 | 0x6c2ad0 | 6 | 1 |
| 127 | 0x6c29d4 | 0x6c29dc | 3 | 1 |
| 128 | 0x6c2ad4 | 0x6c2adc | 5 | 2 |
| 129 | 0x6c2ae0 | 0x6c2ae4 | 1 | 2 |
| 130 | 0x6c2ae8 | 0x6c2af8 | 1 | 1 |
| 131 | 0x6c2afc | 0x6c2b1c | 3 | 2 |
| 132 | 0x6c2b48 | 0x6c2b54 | 1 | 1 |
| 133 | 0x6c2b20 | 0x6c2b30 | 1 | 2 |
| 134 | 0x6c2b60 | 0x6c2b64 | 1 | 1 |
| 135 | 0x6c2b34 | 0x6c2b38 | 1 | 2 |
| 136 | 0x6c2b3c | 0x6c2b44 | 1 | 1 |
| 137 | 0x6c2b58 | 0x6c2b5c | 2 | 1 |
| 138 | 0x6c2b68 | 0x6c2b70 | 3 | 2 |
| 139 | 0x6c2b74 | 0x6c2b7c | 1 | 2 |
| 140 | 0x6c2b80 | 0x6c2b8c | 1 | 2 |
| 141 | 0x6c2b90 | 0x6c2b94 | 1 | 1 |
| 142 | 0x6c2b98 | 0x6c2ba0 | 4 | 2 |
| 143 | 0x6c2ba4 | 0x6c2bb4 | 1 | 2 |
| 144 | 0x6c2bb8 | 0x6c2bc8 | 1 | 1 |
| 145 | 0x6c2bcc | 0x6c2bdc | 3 | 2 |
| 146 | 0x6c2c30 | 0x6c2c3c | 1 | 2 |
| 147 | 0x6c2be0 | 0x6c2be4 | 1 | 2 |
| 148 | 0x6c2c40 | 0x6c2c44 | 2 | 2 |
| 149 | 0x6c2be8 | 0x6c2bf4 | 2 | 2 |
| 150 | 0x6c2bf8 | 0x6c2bfc | 2 | 2 |
| 151 | 0x6c2c00 | 0x6c2c04 | 1 | 2 |
| 152 | 0x6c2c5c | 0x6c2c68 | 1 | 1 |
| 153 | 0x6c2c08 | 0x6c2c0c | 2 | 2 |
| 154 | 0x6c2c10 | 0x6c2c14 | 1 | 2 |
| 155 | 0x6c2c18 | 0x6c2c28 | 1 | 2 |
| 156 | 0x6c2c48 | 0x6c2c4c | 4 | 1 |
| 157 | 0x6c2c68 | 0x6c2c68 | 2 | 2 |
| 158 | 0x6c2c50 | 0x6c2c58 | 2 | 1 |
| 159 | 0x6c2c6c | 0x6c2c84 | 2 | 2 |
| 160 | 0x6c2c84 | 0x6c2c84 | 1 | 1 |
| 161 | 0x6c2c84 | 0x6c2ca4 | 2 | 2 |
| 162 | 0x6c2d00 | 0x6c2d0c | 1 | 1 |
| 163 | 0x6c2ca8 | 0x6c2cd0 | 1 | 2 |
| 164 | 0x6c2d10 | 0x6c2d14 | 1 | 1 |
| 165 | 0x6c2cd4 | 0x6c2cdc | 1 | 2 |
| 166 | 0x6c2d18 | 0x6c2d18 | 1 | 1 |
| 167 | 0x6c2ce0 | 0x6c2cfc | 1 | 1 |
| 168 | 0x6c2d1c | 0x6c2d1c | 3 | 1 |
| 169 | 0x6c2d20 | 0x6c2d30 | 3 | 2 |
| 170 | 0x6c2d34 | 0x6c2d40 | 1 | 2 |
| 171 | 0x6c2e20 | 0x6c2e40 | 1 | 2 |
| 172 | 0x6c2e44 | 0x6c2e5c | 1 | 2 |
| 173 | 0x6c2e60 | 0x6c2e84 | 1 | 2 |
| 174 | 0x6c2e88 | 0x6c2eb0 | 1 | 2 |
| 175 | 0x6c2eb4 | 0x6c2ec0 | 1 | 2 |
| 176 | 0x6c2ec4 | 0x6c2ecc | 1 | 2 |
| 177 | 0x6c2f48 | 0x6c2f48 | 1 | 1 |
| 178 | 0x6c2ed0 | 0x6c2ed4 | 1 | 1 |
| 179 | 0x6c2f4c | 0x6c2f8c | 2 | 1 |
| 180 | 0x6c2f90 | 0x6c2fb0 | 2 | 2 |
| 181 | 0x6c2fb4 | 0x6c2fc4 | 1 | 2 |
| 182 | 0x6c2fc8 | 0x6c2ffc | 1 | 1 |
| 183 | 0x6c3000 | 0x6c3008 | 3 | 2 |
| 184 | 0x6c2d44 | 0x6c2d48 | 8 | 2 |
| 185 | 0x6c2d4c | 0x6c2d60 | 1 | 2 |
| 186 | 0x6c2d64 | 0x6c2d68 | 1 | 2 |
| 187 | 0x6c2d6c | 0x6c2d88 | 1 | 1 |
| 188 | 0x6c2d8c | 0x6c2d94 | 4 | 2 |
| 189 | 0x6c2d98 | 0x6c2da8 | 1 | 2 |
| 190 | 0x6c2df4 | 0x6c2e1c | 1 | 0 |
| 191 | 0x6c2dac | 0x6c2db0 | 2 | 2 |
| 192 | 0x6c2db4 | 0x6c2dbc | 1 | 2 |
| 193 | 0x6c2df4 | 0x6c2e1c | 1 | 0 |
| 194 | 0x6c2dc0 | 0x6c2dc4 | 2 | 2 |
| 195 | 0x6c2df4 | 0x6c2e1c | 1 | 0 |
| 196 | 0x6c2dc8 | 0x6c2dd4 | 1 | 2 |
| 197 | 0x6c2df4 | 0x6c2e1c | 1 | 0 |
| 198 | 0x6c2dd8 | 0x6c2de0 | 1 | 2 |
| 199 | 0x6c2df4 | 0x6c2e1c | 1 | 0 |
| 200 | 0x6c2de4 | 0x6c2df0 | 1 | 2 |
| 201 | 0x6c2df4 | 0x6c2e1c | 1 | 0 |
| 202 | 0x6c2ed8 | 0x6c2ee0 | 1 | 2 |
| 203 | 0x6c2df4 | 0x6c2e1c | 1 | 0 |
| 204 | 0x6c2ee4 | 0x6c2ef0 | 1 | 2 |
| 205 | 0x6c2df4 | 0x6c2e1c | 1 | 0 |
| 206 | 0x6c2ef4 | 0x6c2f0c | 1 | 2 |
| 207 | 0x6c2df4 | 0x6c2e1c | 1 | 0 |
| 208 | 0x6c2f10 | 0x6c2f20 | 1 | 2 |
| 209 | 0x6c2df4 | 0x6c2e1c | 1 | 0 |
| 210 | 0x6c2f24 | 0x6c2f44 | 1 | 1 |
| 211 | 0x6c286c | 0x6c2e1c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 185 | **Edges:** 306

```mermaid
flowchart TD
    BB0["Block 0\n0x6c2088\n0x6c20fb"]
    BB1["Block 1\n0x6c20fc\n0x6c210f"]
    BB2["Block 2\n0x6c2110\n0x6c2113"]
    BB3["Block 3\n0x6c2114\n0x6c2123"]
    BB4["Block 4\n0x6c2124\n0x6c2133"]
    BB5["Block 5\n0x6c2134\n0x6c214b"]
    BB6["Block 6\n0x6c214c\n0x6c2157"]
    BB7["Block 7\n0x6c2158\n0x6c2163"]
    BB8["Block 8\n0x6c2164\n0x6c2177"]
    BB9["Block 9\n0x6c2178\n0x6c217f"]
    BB10["Block 10\n0x6c2180\n0x6c218b"]
    BB11["Block 11\n0x6c218c\n0x6c21a3"]
    BB12["Block 12\n0x6c21a4\n0x6c21ab"]
    BB13["Block 13\n0x6c21ac\n0x6c21c3"]
    BB14["Block 14\n0x6c21c4\n0x6c21eb"]
    BB15["Block 15\n0x6c21ec\n0x6c21f7"]
    BB16["Block 16\n0x6c21f8\n0x6c21fb"]
    BB17["Block 17\n0x6c21fc\n0x6c2203"]
    BB18["Block 18\n0x6c2204\n0x6c2207"]
    BB19["Block 19\n0x6c2208\n0x6c2217"]
    BB20["Block 20\n0x6c2218\n0x6c221f"]
    BB21["Block 21\n0x6c2220\n0x6c222b"]
    BB22["Block 22\n0x6c222c\n0x6c222f"]
    BB23["Block 23\n0x6c2230\n0x6c224f"]
    BB24["Block 24\n0x6c2250\n0x6c226f"]
    BB25["Block 25\n0x6c2270\n0x6c227f"]
    BB26["Block 26\n0x6c2280\n0x6c2297"]
    BB27["Block 27\n0x6c2298\n0x6c22af"]
    BB28["Block 28\n0x6c22b0\n0x6c22db"]
    BB29["Block 29\n0x6c22dc\n0x6c22e7"]
    BB30["Block 30\n0x6c22e8\n0x6c22fb"]
    BB31["Block 31\n0x6c22fc\n0x6c230f"]
    BB32["Block 32\n0x6c2310\n0x6c231f"]
    BB33["Block 33\n0x6c2320\n0x6c2327"]
    BB34["Block 34\n0x6c2328\n0x6c2333"]
    BB35["Block 35\n0x6c2334\n0x6c233b"]
    BB36["Block 36\n0x6c233c\n0x6c234f"]
    BB37["Block 37\n0x6c2350\n0x6c2367"]
    BB38["Block 38\n0x6c2368\n0x6c236f"]
    BB39["Block 39\n0x6c2370\n0x6c2377"]
    BB40["Block 40\n0x6c2378\n0x6c23bb"]
    BB41["Block 41\n0x6c23bc\n0x6c23db"]
    BB42["Block 42\n0x6c23dc\n0x6c2437"]
    BB43["Block 43\n0x6c2438\n0x6c243f"]
    BB44["Block 44\n0x6c2440\n0x6c244f"]
    BB45["Block 45\n0x6c2450\n0x6c247b"]
    BB46["Block 46\n0x6c247c\n0x6c247f"]
    BB47["Block 47\n0x6c2480\n0x6c2487"]
    BB48["Block 48\n0x6c2488\n0x6c248b"]
    BB49["Block 49\n0x6c248c\n0x6c24af"]
    BB50["Block 50\n0x6c24b0\n0x6c2503"]
    BB51["Block 51\n0x6c2504\n0x6c2553"]
    BB52["Block 52\n0x6c2554\n0x6c257f"]
    BB53["Block 53\n0x6c2580\n0x6c2593"]
    BB54["Block 54\n0x6c2594\n0x6c25ff"]
    BB55["Block 55\n0x6c2600\n0x6c2603"]
    BB56["Block 56\n0x6c2604\n0x6c260f"]
    BB57["Block 57\n0x6c2610\n0x6c2613"]
    BB58["Block 58\n0x6c2614\n0x6c261b"]
    BB59["Block 59\n0x6c261c\n0x6c2663"]
    BB60["Block 60\n0x6c2664\n0x6c2667"]
    BB61["Block 61\n0x6c2668\n0x6c266f"]
    BB62["Block 62\n0x6c2670\n0x6c2677"]
    BB63["Block 63\n0x6c2678\n0x6c26b3"]
    BB64["Block 64\n0x6c26b4\n0x6c26e7"]
    BB65["Block 65\n0x6c26e8\n0x6c26f3"]
    BB66["Block 66\n0x6c26f4\n0x6c26ff"]
    BB67["Block 67\n0x6c2700\n0x6c2763"]
    BB68["Block 68\n0x6c2764\n0x6c276f"]
    BB69["Block 69\n0x6c2770\n0x6c2777"]
    BB70["Block 70\n0x6c2778\n0x6c277f"]
    BB71["Block 71\n0x6c2780\n0x6c2797"]
    BB72["Block 72\n0x6c2798\n0x6c27bb"]
    BB73["Block 73\n0x6c27bc\n0x6c27c3"]
    BB74["Block 74\n0x6c27c4\n0x6c27cb"]
    BB75["Block 75\n0x6c27cc\n0x6c27d7"]
    BB76["Block 76\n0x6c27d8\n0x6c27db"]
    BB77["Block 77\n0x6c27dc\n0x6c27f3"]
    BB78["Block 78\n0x6c27f4\n0x6c281f"]
    BB79["Block 79\n0x6c2820\n0x6c283f"]
    BB80["Block 80\n0x6c2840\n0x6c2847"]
    BB81["Block 81\n0x6c2848\n0x6c2853"]
    BB82["Block 82\n0x6c2854\n0x6c286b"]
    BB83["Block 83\n0x6c286c\n0x6c2877"]
    BB84["Block 84\n0x6c2878\n0x6c287b"]
    BB85["Block 85\n0x6c287c\n0x6c2893"]
    BB86["Block 86\n0x6c2894\n0x6c28af"]
    BB87["Block 87\n0x6c28b0\n0x6c28c3"]
    BB88["Block 88\n0x6c28c4\n0x6c28cf"]
    BB89["Block 89\n0x6c28d0\n0x6c28d7"]
    BB90["Block 90\n0x6c28d8\n0x6c28eb"]
    BB91["Block 91\n0x6c28ec\n0x6c28f7"]
    BB92["Block 92\n0x6c28f8\n0x6c2903"]
    BB93["Block 93\n0x6c2904\n0x6c290f"]
    BB94["Block 94\n0x6c2910\n0x6c291f"]
    BB95["Block 95\n0x6c2920\n0x6c2927"]
    BB96["Block 96\n0x6c2928\n0x6c2933"]
    BB97["Block 97\n0x6c2934\n0x6c293f"]
    BB98["Block 98\n0x6c2940\n0x6c2957"]
    BB99["Block 99\n0x6c2958\n0x6c2963"]
    BB100["Block 100\n0x6c2964\n0x6c298f"]
    BB101["Block 101\n0x6c2990\n0x6c299f"]
    BB102["Block 102\n0x6c29a0\n0x6c29d3"]
    BB103["Block 103\n0x6c29d4\n0x6c29df"]
    BB104["Block 104\n0x6c29e0\n0x6c29fb"]
    BB105["Block 105\n0x6c29fc\n0x6c2a0b"]
    BB106["Block 106\n0x6c2a0c\n0x6c2a1b"]
    BB107["Block 107\n0x6c2a1c\n0x6c2a2b"]
    BB108["Block 108\n0x6c2a2c\n0x6c2a5f"]
    BB109["Block 109\n0x6c2a60\n0x6c2a67"]
    BB110["Block 110\n0x6c2a68\n0x6c2a7f"]
    BB111["Block 111\n0x6c2a80\n0x6c2ad3"]
    BB112["Block 112\n0x6c2ad4\n0x6c2adf"]
    BB113["Block 113\n0x6c2ae0\n0x6c2ae7"]
    BB114["Block 114\n0x6c2ae8\n0x6c2afb"]
    BB115["Block 115\n0x6c2afc\n0x6c2b1f"]
    BB116["Block 116\n0x6c2b20\n0x6c2b33"]
    BB117["Block 117\n0x6c2b34\n0x6c2b3b"]
    BB118["Block 118\n0x6c2b3c\n0x6c2b47"]
    BB119["Block 119\n0x6c2b48\n0x6c2b57"]
    BB120["Block 120\n0x6c2b58\n0x6c2b5f"]
    BB121["Block 121\n0x6c2b60\n0x6c2b67"]
    BB122["Block 122\n0x6c2b68\n0x6c2b73"]
    BB123["Block 123\n0x6c2b74\n0x6c2b7f"]
    BB124["Block 124\n0x6c2b80\n0x6c2b8f"]
    BB125["Block 125\n0x6c2b90\n0x6c2b97"]
    BB126["Block 126\n0x6c2b98\n0x6c2ba3"]
    BB127["Block 127\n0x6c2ba4\n0x6c2bb7"]
    BB128["Block 128\n0x6c2bb8\n0x6c2bcb"]
    BB129["Block 129\n0x6c2bcc\n0x6c2bdf"]
    BB130["Block 130\n0x6c2be0\n0x6c2be7"]
    BB131["Block 131\n0x6c2be8\n0x6c2bf7"]
    BB132["Block 132\n0x6c2bf8\n0x6c2bff"]
    BB133["Block 133\n0x6c2c00\n0x6c2c07"]
    BB134["Block 134\n0x6c2c08\n0x6c2c0f"]
    BB135["Block 135\n0x6c2c10\n0x6c2c17"]
    BB136["Block 136\n0x6c2c18\n0x6c2c2b"]
    BB137["Block 137\n0x6c2c2c\n0x6c2c2f"]
    BB138["Block 138\n0x6c2c30\n0x6c2c3f"]
    BB139["Block 139\n0x6c2c40\n0x6c2c47"]
    BB140["Block 140\n0x6c2c48\n0x6c2c4f"]
    BB141["Block 141\n0x6c2c50\n0x6c2c5b"]
    BB142["Block 142\n0x6c2c5c\n0x6c2c6b"]
    BB143["Block 143\n0x6c2c6c\n0x6c2ca7"]
    BB144["Block 144\n0x6c2ca8\n0x6c2cd3"]
    BB145["Block 145\n0x6c2cd4\n0x6c2cdf"]
    BB146["Block 146\n0x6c2ce0\n0x6c2cff"]
    BB147["Block 147\n0x6c2d00\n0x6c2d0f"]
    BB148["Block 148\n0x6c2d10\n0x6c2d17"]
    BB149["Block 149\n0x6c2d18\n0x6c2d1b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB10
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB10
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB18
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB21
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"UNCONDITIONAL JUMP"| BB19
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB22
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"UNCONDITIONAL JUMP"| BB23
    BB21 -->|"CONDITIONAL JUMP"| BB20
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB47
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB44
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB44
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB44
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB30
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB30
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB33
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB33
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB92
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB68
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB37
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"CONDITIONAL JUMP"| BB49
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"CONDITIONAL JUMP"| BB51
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"CONDITIONAL JUMP"| BB52
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"CONDITIONAL JUMP"| BB53
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"CONDITIONAL JUMP"| BB53
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"CONDITIONAL JUMP"| BB53
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"UNCONDITIONAL JUMP"| BB54
    BB44 -->|"CONDITIONAL JUMP"| BB47
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"CONDITIONAL JUMP"| BB47
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"CONDITIONAL JUMP"| BB35
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"UNCONDITIONAL JUMP"| BB68
    BB49 -->|"CONDITIONAL JUMP"| BB60
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"UNCONDITIONAL JUMP"| BB65
    BB51 -->|"UNCONDITIONAL JUMP"| BB61
    BB52 -->|"UNCONDITIONAL JUMP"| BB63
    BB53 -->|"FALL THROUGH"| BB54
    BB54 -->|"CONDITIONAL JUMP"| BB57
    BB54 -->|"FALL THROUGH"| BB55
    BB55 -->|"CONDITIONAL JUMP"| BB57
    BB55 -->|"FALL THROUGH"| BB56
    BB56 -->|"CONDITIONAL JUMP"| BB64
    BB56 -->|"FALL THROUGH"| BB57
    BB57 -->|"CONDITIONAL JUMP"| BB62
    BB57 -->|"FALL THROUGH"| BB58
    BB58 -->|"CONDITIONAL JUMP"| BB62
    BB58 -->|"FALL THROUGH"| BB59
    BB59 -->|"UNCONDITIONAL JUMP"| BB65
    BB60 -->|"FALL THROUGH"| BB61
    BB61 -->|"FALL THROUGH"| BB62
    BB62 -->|"CONDITIONAL JUMP"| BB66
    BB62 -->|"FALL THROUGH"| BB63
    BB63 -->|"UNCONDITIONAL JUMP"| BB67
    BB64 -->|"FALL THROUGH"| BB65
    BB65 -->|"CONDITIONAL JUMP"| BB63
    BB65 -->|"FALL THROUGH"| BB66
    BB66 -->|"FALL THROUGH"| BB67
    BB67 -->|"FALL THROUGH"| BB68
    BB68 -->|"CONDITIONAL JUMP"| BB73
    BB68 -->|"FALL THROUGH"| BB69
    BB69 -->|"CONDITIONAL JUMP"| BB77
    BB69 -->|"FALL THROUGH"| BB70
    BB70 -->|"CONDITIONAL JUMP"| BB79
    BB70 -->|"FALL THROUGH"| BB71
    BB71 -->|"CONDITIONAL JUMP"| BB79
    BB71 -->|"FALL THROUGH"| BB72
    BB72 -->|"UNCONDITIONAL JUMP"| BB79
    BB73 -->|"CONDITIONAL JUMP"| BB79
    BB73 -->|"FALL THROUGH"| BB74
    BB74 -->|"CONDITIONAL JUMP"| BB79
    BB74 -->|"FALL THROUGH"| BB75
    BB75 -->|"CONDITIONAL JUMP"| BB71
    BB75 -->|"FALL THROUGH"| BB76
    BB76 -->|"UNCONDITIONAL JUMP"| BB79
    BB77 -->|"CONDITIONAL JUMP"| BB79
    BB77 -->|"FALL THROUGH"| BB78
    BB78 -->|"FALL THROUGH"| BB79
    BB79 -->|"CONDITIONAL JUMP"| BB81
    BB79 -->|"FALL THROUGH"| BB80
    BB80 -->|"CONDITIONAL JUMP"| BB84
    BB80 -->|"FALL THROUGH"| BB81
    BB81 -->|"FALL THROUGH"| BB82
    BB82 -->|"FALL THROUGH"| BB83
    BB84 -->|"CONDITIONAL JUMP"| BB91
    BB84 -->|"FALL THROUGH"| BB85
    BB85 -->|"CONDITIONAL JUMP"| BB96
    BB85 -->|"FALL THROUGH"| BB86
    BB86 -->|"CONDITIONAL JUMP"| BB88
    BB86 -->|"FALL THROUGH"| BB87
    BB87 -->|"CONDITIONAL JUMP"| BB96
    BB87 -->|"FALL THROUGH"| BB88
    BB88 -->|"CONDITIONAL JUMP"| BB96
    BB88 -->|"FALL THROUGH"| BB89
    BB89 -->|"CONDITIONAL JUMP"| BB93
    BB89 -->|"FALL THROUGH"| BB90
    BB90 -->|"UNCONDITIONAL JUMP"| BB95
    BB91 -->|"UNCONDITIONAL JUMP"| BB112
    BB92 -->|"UNCONDITIONAL JUMP"| BB34
    BB93 -->|"CONDITIONAL JUMP"| BB96
    BB93 -->|"FALL THROUGH"| BB94
    BB94 -->|"FALL THROUGH"| BB95
    BB95 -->|"FALL THROUGH"| BB96
    BB96 -->|"CONDITIONAL JUMP"| BB100
    BB96 -->|"FALL THROUGH"| BB97
    BB97 -->|"CONDITIONAL JUMP"| BB100
    BB97 -->|"FALL THROUGH"| BB98
    BB98 -->|"CONDITIONAL JUMP"| BB100
    BB98 -->|"FALL THROUGH"| BB99
    BB99 -->|"FALL THROUGH"| BB100
    BB100 -->|"CONDITIONAL JUMP"| BB112
    BB100 -->|"FALL THROUGH"| BB101
    BB101 -->|"CONDITIONAL JUMP"| BB112
    BB101 -->|"FALL THROUGH"| BB102
    BB102 -->|"CONDITIONAL JUMP"| BB104
    BB102 -->|"FALL THROUGH"| BB103
    BB103 -->|"UNCONDITIONAL JUMP"| BB112
    BB104 -->|"CONDITIONAL JUMP"| BB103
    BB104 -->|"FALL THROUGH"| BB105
    BB105 -->|"CONDITIONAL JUMP"| BB103
    BB105 -->|"FALL THROUGH"| BB106
    BB106 -->|"CONDITIONAL JUMP"| BB111
    BB106 -->|"FALL THROUGH"| BB107
    BB107 -->|"CONDITIONAL JUMP"| BB111
    BB107 -->|"FALL THROUGH"| BB108
    BB108 -->|"CONDITIONAL JUMP"| BB111
    BB108 -->|"FALL THROUGH"| BB109
    BB109 -->|"CONDITIONAL JUMP"| BB111
    BB109 -->|"FALL THROUGH"| BB110
    BB110 -->|"FALL THROUGH"| BB111
    BB111 -->|"FALL THROUGH"| BB112
    BB112 -->|"CONDITIONAL JUMP"| BB115
    BB112 -->|"FALL THROUGH"| BB113
    BB113 -->|"CONDITIONAL JUMP"| BB115
    BB113 -->|"FALL THROUGH"| BB114
    BB114 -->|"FALL THROUGH"| BB115
    BB115 -->|"CONDITIONAL JUMP"| BB119
    BB115 -->|"FALL THROUGH"| BB116
    BB116 -->|"CONDITIONAL JUMP"| BB121
    BB116 -->|"FALL THROUGH"| BB117
    BB117 -->|"CONDITIONAL JUMP"| BB122
    BB117 -->|"FALL THROUGH"| BB118
    BB118 -->|"UNCONDITIONAL JUMP"| BB120
    BB119 -->|"FALL THROUGH"| BB120
    BB120 -->|"UNCONDITIONAL JUMP"| BB122
    BB121 -->|"FALL THROUGH"| BB122
    BB122 -->|"CONDITIONAL JUMP"| BB126
    BB122 -->|"FALL THROUGH"| BB123
    BB123 -->|"CONDITIONAL JUMP"| BB126
    BB123 -->|"FALL THROUGH"| BB124
    BB124 -->|"CONDITIONAL JUMP"| BB126
    BB124 -->|"FALL THROUGH"| BB125
    BB125 -->|"FALL THROUGH"| BB126
    BB126 -->|"CONDITIONAL JUMP"| BB129
    BB126 -->|"FALL THROUGH"| BB127
    BB127 -->|"CONDITIONAL JUMP"| BB129
    BB127 -->|"FALL THROUGH"| BB128
    BB128 -->|"FALL THROUGH"| BB129
    BB129 -->|"CONDITIONAL JUMP"| BB138
    BB129 -->|"FALL THROUGH"| BB130
    BB130 -->|"CONDITIONAL JUMP"| BB139
    BB130 -->|"FALL THROUGH"| BB131
    BB131 -->|"CONDITIONAL JUMP"| BB140
    BB131 -->|"FALL THROUGH"| BB132
    BB132 -->|"CONDITIONAL JUMP"| BB134
    BB132 -->|"FALL THROUGH"| BB133
    BB133 -->|"CONDITIONAL JUMP"| BB142
    BB133 -->|"FALL THROUGH"| BB134
    BB134 -->|"CONDITIONAL JUMP"| BB140
    BB134 -->|"FALL THROUGH"| BB135
    BB135 -->|"CONDITIONAL JUMP"| BB140
    BB135 -->|"FALL THROUGH"| BB136
    BB136 -->|"CONDITIONAL JUMP"| BB141
    BB136 -->|"FALL THROUGH"| BB137
    BB137 -->|"UNCONDITIONAL JUMP"| BB143
    BB138 -->|"CONDITIONAL JUMP"| BB131
    BB138 -->|"FALL THROUGH"| BB139
    BB139 -->|"CONDITIONAL JUMP"| BB132
    BB139 -->|"FALL THROUGH"| BB140
    BB140 -->|"CONDITIONAL JUMP"| BB143
    BB140 -->|"FALL THROUGH"| BB141
    BB142 -->|"CONDITIONAL JUMP"| BB141
    BB142 -->|"FALL THROUGH"| BB143
    BB143 -->|"CONDITIONAL JUMP"| BB147
    BB143 -->|"FALL THROUGH"| BB144
    BB144 -->|"CONDITIONAL JUMP"| BB148
    BB144 -->|"FALL THROUGH"| BB145
    BB145 -->|"CONDITIONAL JUMP"| BB149
    BB145 -->|"FALL THROUGH"| BB146
    MORE["... 35 more blocks not shown"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6c2088 | 0x6c20fb | 29 |
| 1 | 0x6c20fc | 0x6c210f | 5 |
| 2 | 0x6c2110 | 0x6c2113 | 1 |
| 3 | 0x6c2114 | 0x6c2123 | 4 |
| 4 | 0x6c2124 | 0x6c2133 | 4 |
| 5 | 0x6c2134 | 0x6c214b | 6 |
| 6 | 0x6c214c | 0x6c2157 | 3 |
| 7 | 0x6c2158 | 0x6c2163 | 3 |
| 8 | 0x6c2164 | 0x6c2177 | 5 |
| 9 | 0x6c2178 | 0x6c217f | 2 |
| 10 | 0x6c2180 | 0x6c218b | 3 |
| 11 | 0x6c218c | 0x6c21a3 | 6 |
| 12 | 0x6c21a4 | 0x6c21ab | 2 |
| 13 | 0x6c21ac | 0x6c21c3 | 6 |
| 14 | 0x6c21c4 | 0x6c21eb | 10 |
| 15 | 0x6c21ec | 0x6c21f7 | 3 |
| 16 | 0x6c21f8 | 0x6c21fb | 1 |
| 17 | 0x6c21fc | 0x6c2203 | 2 |
| 18 | 0x6c2204 | 0x6c2207 | 1 |
| 19 | 0x6c2208 | 0x6c2217 | 4 |
| 20 | 0x6c2218 | 0x6c221f | 2 |
| 21 | 0x6c2220 | 0x6c222b | 3 |
| 22 | 0x6c222c | 0x6c222f | 1 |
| 23 | 0x6c2230 | 0x6c224f | 8 |
| 24 | 0x6c2250 | 0x6c226f | 8 |
| 25 | 0x6c2270 | 0x6c227f | 4 |
| 26 | 0x6c2280 | 0x6c2297 | 6 |
| 27 | 0x6c2298 | 0x6c22af | 6 |
| 28 | 0x6c22b0 | 0x6c22db | 11 |
| 29 | 0x6c22dc | 0x6c22e7 | 3 |
| 30 | 0x6c22e8 | 0x6c22fb | 5 |
| 31 | 0x6c22fc | 0x6c230f | 5 |
| 32 | 0x6c2310 | 0x6c231f | 4 |
| 33 | 0x6c2320 | 0x6c2327 | 2 |
| 34 | 0x6c2328 | 0x6c2333 | 3 |
| 35 | 0x6c2334 | 0x6c233b | 2 |
| 36 | 0x6c233c | 0x6c234f | 5 |
| 37 | 0x6c2350 | 0x6c2367 | 6 |
| 38 | 0x6c2368 | 0x6c236f | 2 |
| 39 | 0x6c2370 | 0x6c2377 | 2 |
| 40 | 0x6c2378 | 0x6c23bb | 17 |
| 41 | 0x6c23bc | 0x6c23db | 8 |
| 42 | 0x6c23dc | 0x6c2437 | 23 |
| 43 | 0x6c2438 | 0x6c243f | 2 |
| 44 | 0x6c2440 | 0x6c244f | 4 |
| 45 | 0x6c2450 | 0x6c247b | 11 |
| 46 | 0x6c247c | 0x6c247f | 1 |
| 47 | 0x6c2480 | 0x6c2487 | 2 |
| 48 | 0x6c2488 | 0x6c248b | 1 |
| 49 | 0x6c248c | 0x6c24af | 9 |
| 50 | 0x6c24b0 | 0x6c2503 | 21 |
| 51 | 0x6c2504 | 0x6c2553 | 20 |
| 52 | 0x6c2554 | 0x6c257f | 11 |
| 53 | 0x6c2580 | 0x6c2593 | 5 |
| 54 | 0x6c2594 | 0x6c25ff | 27 |
| 55 | 0x6c2600 | 0x6c2603 | 1 |
| 56 | 0x6c2604 | 0x6c260f | 3 |
| 57 | 0x6c2610 | 0x6c2613 | 1 |
| 58 | 0x6c2614 | 0x6c261b | 2 |
| 59 | 0x6c261c | 0x6c2663 | 18 |
| 60 | 0x6c2664 | 0x6c2667 | 1 |
| 61 | 0x6c2668 | 0x6c266f | 2 |
| 62 | 0x6c2670 | 0x6c2677 | 2 |
| 63 | 0x6c2678 | 0x6c26b3 | 15 |
| 64 | 0x6c26b4 | 0x6c26e7 | 13 |
| 65 | 0x6c26e8 | 0x6c26f3 | 3 |
| 66 | 0x6c26f4 | 0x6c26ff | 3 |
| 67 | 0x6c2700 | 0x6c2763 | 25 |
| 68 | 0x6c2764 | 0x6c276f | 3 |
| 69 | 0x6c2770 | 0x6c2777 | 2 |
| 70 | 0x6c2778 | 0x6c277f | 2 |
| 71 | 0x6c2780 | 0x6c2797 | 6 |
| 72 | 0x6c2798 | 0x6c27bb | 9 |
| 73 | 0x6c27bc | 0x6c27c3 | 2 |
| 74 | 0x6c27c4 | 0x6c27cb | 2 |
| 75 | 0x6c27cc | 0x6c27d7 | 3 |
| 76 | 0x6c27d8 | 0x6c27db | 1 |
| 77 | 0x6c27dc | 0x6c27f3 | 6 |
| 78 | 0x6c27f4 | 0x6c281f | 11 |
| 79 | 0x6c2820 | 0x6c283f | 8 |
| 80 | 0x6c2840 | 0x6c2847 | 2 |
| 81 | 0x6c2848 | 0x6c2853 | 3 |
| 82 | 0x6c2854 | 0x6c286b | 6 |
| 83 | 0x6c286c | 0x6c2877 | 3 |
| 84 | 0x6c2878 | 0x6c287b | 1 |
| 85 | 0x6c287c | 0x6c2893 | 6 |
| 86 | 0x6c2894 | 0x6c28af | 7 |
| 87 | 0x6c28b0 | 0x6c28c3 | 5 |
| 88 | 0x6c28c4 | 0x6c28cf | 3 |
| 89 | 0x6c28d0 | 0x6c28d7 | 2 |
| 90 | 0x6c28d8 | 0x6c28eb | 5 |
| 91 | 0x6c28ec | 0x6c28f7 | 3 |
| 92 | 0x6c28f8 | 0x6c2903 | 3 |
| 93 | 0x6c2904 | 0x6c290f | 3 |
| 94 | 0x6c2910 | 0x6c291f | 4 |
| 95 | 0x6c2920 | 0x6c2927 | 2 |
| 96 | 0x6c2928 | 0x6c2933 | 3 |
| 97 | 0x6c2934 | 0x6c293f | 3 |
| 98 | 0x6c2940 | 0x6c2957 | 6 |
| 99 | 0x6c2958 | 0x6c2963 | 3 |
| 100 | 0x6c2964 | 0x6c298f | 11 |
| 101 | 0x6c2990 | 0x6c299f | 4 |
| 102 | 0x6c29a0 | 0x6c29d3 | 13 |
| 103 | 0x6c29d4 | 0x6c29df | 3 |
| 104 | 0x6c29e0 | 0x6c29fb | 7 |
| 105 | 0x6c29fc | 0x6c2a0b | 4 |
| 106 | 0x6c2a0c | 0x6c2a1b | 4 |
| 107 | 0x6c2a1c | 0x6c2a2b | 4 |
| 108 | 0x6c2a2c | 0x6c2a5f | 13 |
| 109 | 0x6c2a60 | 0x6c2a67 | 2 |
| 110 | 0x6c2a68 | 0x6c2a7f | 6 |
| 111 | 0x6c2a80 | 0x6c2ad3 | 21 |
| 112 | 0x6c2ad4 | 0x6c2adf | 3 |
| 113 | 0x6c2ae0 | 0x6c2ae7 | 2 |
| 114 | 0x6c2ae8 | 0x6c2afb | 5 |
| 115 | 0x6c2afc | 0x6c2b1f | 9 |
| 116 | 0x6c2b20 | 0x6c2b33 | 5 |
| 117 | 0x6c2b34 | 0x6c2b3b | 2 |
| 118 | 0x6c2b3c | 0x6c2b47 | 3 |
| 119 | 0x6c2b48 | 0x6c2b57 | 4 |
| 120 | 0x6c2b58 | 0x6c2b5f | 2 |
| 121 | 0x6c2b60 | 0x6c2b67 | 2 |
| 122 | 0x6c2b68 | 0x6c2b73 | 3 |
| 123 | 0x6c2b74 | 0x6c2b7f | 3 |
| 124 | 0x6c2b80 | 0x6c2b8f | 4 |
| 125 | 0x6c2b90 | 0x6c2b97 | 2 |
| 126 | 0x6c2b98 | 0x6c2ba3 | 3 |
| 127 | 0x6c2ba4 | 0x6c2bb7 | 5 |
| 128 | 0x6c2bb8 | 0x6c2bcb | 5 |
| 129 | 0x6c2bcc | 0x6c2bdf | 5 |
| 130 | 0x6c2be0 | 0x6c2be7 | 2 |
| 131 | 0x6c2be8 | 0x6c2bf7 | 4 |
| 132 | 0x6c2bf8 | 0x6c2bff | 2 |
| 133 | 0x6c2c00 | 0x6c2c07 | 2 |
| 134 | 0x6c2c08 | 0x6c2c0f | 2 |
| 135 | 0x6c2c10 | 0x6c2c17 | 2 |
| 136 | 0x6c2c18 | 0x6c2c2b | 5 |
| 137 | 0x6c2c2c | 0x6c2c2f | 1 |
| 138 | 0x6c2c30 | 0x6c2c3f | 4 |
| 139 | 0x6c2c40 | 0x6c2c47 | 2 |
| 140 | 0x6c2c48 | 0x6c2c4f | 2 |
| 141 | 0x6c2c50 | 0x6c2c5b | 3 |
| 142 | 0x6c2c5c | 0x6c2c6b | 4 |
| 143 | 0x6c2c6c | 0x6c2ca7 | 15 |
| 144 | 0x6c2ca8 | 0x6c2cd3 | 11 |
| 145 | 0x6c2cd4 | 0x6c2cdf | 3 |
| 146 | 0x6c2ce0 | 0x6c2cff | 8 |
| 147 | 0x6c2d00 | 0x6c2d0f | 4 |
| 148 | 0x6c2d10 | 0x6c2d17 | 2 |
| 149 | 0x6c2d18 | 0x6c2d1b | 1 |
| 150 | 0x6c2d1c | 0x6c2d1f | 1 |
| 151 | 0x6c2d20 | 0x6c2d33 | 5 |
| 152 | 0x6c2d34 | 0x6c2d43 | 4 |
| 153 | 0x6c2d44 | 0x6c2d4b | 2 |
| 154 | 0x6c2d4c | 0x6c2d63 | 6 |
| 155 | 0x6c2d64 | 0x6c2d6b | 2 |
| 156 | 0x6c2d6c | 0x6c2d8b | 8 |
| 157 | 0x6c2d8c | 0x6c2d97 | 3 |
| 158 | 0x6c2d98 | 0x6c2dab | 5 |
| 159 | 0x6c2dac | 0x6c2db3 | 2 |
| 160 | 0x6c2db4 | 0x6c2dbf | 3 |
| 161 | 0x6c2dc0 | 0x6c2dc7 | 2 |
| 162 | 0x6c2dc8 | 0x6c2dd7 | 4 |
| 163 | 0x6c2dd8 | 0x6c2de3 | 3 |
| 164 | 0x6c2de4 | 0x6c2df3 | 4 |
| 165 | 0x6c2df4 | 0x6c2e1f | 11 |
| 166 | 0x6c2e20 | 0x6c2e43 | 9 |
| 167 | 0x6c2e44 | 0x6c2e5f | 7 |
| 168 | 0x6c2e60 | 0x6c2e87 | 10 |
| 169 | 0x6c2e88 | 0x6c2eb3 | 11 |
| 170 | 0x6c2eb4 | 0x6c2ec3 | 4 |
| 171 | 0x6c2ec4 | 0x6c2ecf | 3 |
| 172 | 0x6c2ed0 | 0x6c2ed7 | 2 |
| 173 | 0x6c2ed8 | 0x6c2ee3 | 3 |
| 174 | 0x6c2ee4 | 0x6c2ef3 | 4 |
| 175 | 0x6c2ef4 | 0x6c2f0f | 7 |
| 176 | 0x6c2f10 | 0x6c2f23 | 5 |
| 177 | 0x6c2f24 | 0x6c2f47 | 9 |
| 178 | 0x6c2f48 | 0x6c2f4b | 1 |
| 179 | 0x6c2f4c | 0x6c2f8f | 17 |
| 180 | 0x6c2f90 | 0x6c2fb3 | 9 |
| 181 | 0x6c2fb4 | 0x6c2fc7 | 5 |
| 182 | 0x6c2fc8 | 0x6c2fff | 14 |
| 183 | 0x6c3000 | 0x6c300b | 3 |
| 184 | 0x6c300c | 0x6c300f | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 0 | 3 |
| 3 | 4 |
| 4 | 5 |
| 3 | 6 |
| 6 | 7 |
| 7 | 8 |
| 7 | 9 |
| 6 | 10 |
| 10 | 11 |
| 10 | 12 |
| 12 | 13 |
| 12 | 14 |
| 14 | 16 |
| 16 | 17 |
| 16 | 18 |
| 18 | 19 |
| 16 | 20 |
| 18 | 21 |
| 16 | 22 |
| 16 | 23 |
| 16 | 24 |
| 24 | 25 |
| 25 | 26 |
| 26 | 27 |
| 25 | 28 |
| 28 | 29 |
| 29 | 30 |
| 24 | 31 |
| 27 | 32 |
| 32 | 33 |
| 33 | 34 |
| 32 | 35 |
| 35 | 36 |
| 36 | 37 |
| 35 | 38 |
| 37 | 39 |
| 35 | 40 |
| 24 | 41 |
| 41 | 42 |
| 42 | 43 |
| 42 | 44 |
| 44 | 45 |
| 45 | 46 |
| 45 | 47 |
| 44 | 50 |
| 50 | 51 |
| 50 | 54 |
| 54 | 55 |
| 55 | 56 |
| 56 | 57 |
| 61 | 63 |
| 66 | 67 |
| 66 | 68 |
| 68 | 69 |
| 69 | 70 |
| 68 | 71 |
| 71 | 72 |
| 72 | 74 |
| 70 | 75 |
| 54 | 78 |
| 85 | 86 |
| 86 | 87 |
| 87 | 88 |
| 85 | 89 |
| 89 | 90 |
| 90 | 91 |
| 89 | 92 |
| 85 | 93 |
| 93 | 94 |
| 85 | 95 |
| 95 | 96 |
| 95 | 97 |
| 97 | 99 |
| 96 | 100 |
| 100 | 101 |
| 100 | 102 |
| 102 | 103 |
| 103 | 104 |
| 103 | 105 |
| 105 | 106 |
| 106 | 107 |
| 107 | 108 |
| 106 | 109 |
| 106 | 110 |
| 102 | 111 |
| 111 | 112 |
| 112 | 113 |
| 113 | 114 |
| 111 | 115 |
| 115 | 116 |
| 116 | 117 |
| 117 | 118 |
| 118 | 119 |
| 119 | 120 |
| 120 | 121 |
| 121 | 122 |
| 122 | 123 |
| 123 | 124 |
| 124 | 125 |
| 120 | 126 |
| 117 | 127 |
| 100 | 128 |
| 128 | 129 |
| 129 | 130 |
| 128 | 131 |
| 131 | 132 |
| 131 | 133 |
| 133 | 134 |
| 133 | 135 |
| 135 | 136 |
| 131 | 137 |
| 131 | 138 |
| 138 | 139 |
| 139 | 140 |
| 140 | 141 |
| 138 | 142 |
| 142 | 143 |
| 143 | 144 |
| 142 | 145 |
| 145 | 146 |
| 145 | 147 |
| 145 | 148 |
| 145 | 149 |
| 145 | 150 |
| 150 | 151 |
| 151 | 152 |
| 150 | 153 |
| 153 | 154 |
| 154 | 155 |
| 145 | 156 |
| 145 | 157 |
| 145 | 158 |
| 145 | 159 |
| 161 | 162 |
| 161 | 163 |
| 163 | 164 |
| 163 | 165 |
| 165 | 166 |
| 165 | 167 |
| 163 | 168 |
| 169 | 170 |
| 170 | 171 |
| 171 | 172 |
| 172 | 173 |
| 173 | 174 |
| 174 | 175 |
| 175 | 176 |
| 176 | 177 |
| 176 | 178 |
| 176 | 179 |
| 179 | 180 |
| 180 | 181 |
| 181 | 182 |
| 180 | 183 |
| 169 | 184 |
| 184 | 185 |
| 185 | 186 |
| 186 | 187 |
| 184 | 188 |
| 188 | 189 |
| 188 | 191 |
| 191 | 192 |
| 191 | 194 |
| 194 | 196 |
| 196 | 198 |
| 198 | 200 |
| 200 | 202 |
| 202 | 204 |
| 204 | 206 |
| 206 | 208 |
| 208 | 210 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPlayerPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32fa20, 8) |
| call_arg | callee: (ram, 0x32fa20, 8) |
| call_arg | callee: (ram, 0x31fe50, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x323b80, 8) |
| call_arg | callee: (ram, 0x323b80, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x32a8b0, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x32a4b0, 8) |
| call_arg | callee: (ram, 0x6c3010, 8) |
| global_write | addr: (unique, 0x100022f4, 8) |
| call_arg | callee: (ram, 0x31f920, 8) |
| global_write | addr: (unique, 0x1000230c, 8) |
| call_arg | callee: (ram, 0x32fa20, 8) |
| call_arg | callee: (ram, 0x31cbc0, 8) |
| call_arg | callee: (ram, 0x321d10, 8) |
| call_arg | callee: (ram, 0x31ea40, 8) |
| call_arg | callee: (ram, 0x322720, 8) |
| call_arg | callee: (ram, 0x322720, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x327d40, 8) |
| call_arg | callee: (ram, 0x3244c0, 8) |
| call_arg | callee: (ram, 0x32e120, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x32d720, 8) |

## Call Graph

```mermaid
flowchart LR
    ProcessControl["ProcessControl"]
    GetPad_callee["GetPad"]
    ProcessControl -->|"call"| GetPad_callee
    GetPad_callee["GetPad"]
    ProcessControl -->|"call"| GetPad_callee
    StaticUpdate_callee["StaticUpdate"]
    ProcessControl -->|"call"| StaticUpdate_callee
    FindPlayerVehicle_callee["FindPlayerVehicle"]
    ProcessControl -->|"call"| FindPlayerVehicle_callee
    FindPlayerVehicle_callee["FindPlayerVehicle"]
    ProcessControl -->|"call"| FindPlayerVehicle_callee
    ClearDrunkBlur_callee["ClearDrunkBlur"]
    ProcessControl -->|"call"| ClearDrunkBlur_callee
    SetDrunkBlur_callee["SetDrunkBlur"]
    ProcessControl -->|"call"| SetDrunkBlur_callee
    HandlePlayerBreath_callee["HandlePlayerBreath"]
    ProcessControl -->|"call"| HandlePlayerBreath_callee
    ProcessControl_callee["ProcessControl"]
    ProcessControl -->|"call"| ProcessControl_callee
    GetPad_callee["GetPad"]
    ProcessControl -->|"call"| GetPad_callee
    Update_callee["Update"]
    ProcessControl -->|"call"| Update_callee
    PruneReferences_callee["PruneReferences"]
    ProcessControl -->|"call"| PruneReferences_callee
    GetWeaponInfo_callee["GetWeaponInfo"]
    ProcessControl -->|"call"| GetWeaponInfo_callee
    GetTaskUseGun_callee["GetTaskUseGun"]
    ProcessControl -->|"call"| GetTaskUseGun_callee
    GetTaskUseGun_callee["GetTaskUseGun"]
    ProcessControl -->|"call"| GetTaskUseGun_callee
    GetWeapon_callee["GetWeapon"]
    ProcessControl -->|"call"| GetWeapon_callee
    AddAudioEvent_callee["AddAudioEvent"]
    ProcessControl -->|"call"| AddAudioEvent_callee
    CleanUpOldReference_callee["CleanUpOldReference"]
    ProcessControl -->|"call"| CleanUpOldReference_callee
    GetWeaponSkill_callee["GetWeaponSkill"]
    ProcessControl -->|"call"| GetWeaponSkill_callee
    GetWeaponInfo_callee["GetWeaponInfo"]
    ProcessControl -->|"call"| GetWeaponInfo_callee
    GetTargetHeadRange_callee["GetTargetHeadRange"]
    ProcessControl -->|"call"| GetTargetHeadRange_callee
    IsAlive_callee["IsAlive"]
    ProcessControl -->|"call"| IsAlive_callee
    GetWeaponInfo_callee["GetWeaponInfo"]
    ProcessControl -->|"call"| GetWeaponInfo_callee
    GetTransformedBonePosition_callee["GetTransformedBonePosition"]
    ProcessControl -->|"call"| GetTransformedBonePosition_callee
    GetGasTankPosition_callee["GetGasTankPosition"]
    ProcessControl -->|"call"| GetGasTankPosition_callee
    None_callee[""]
    ProcessControl -->|"call"| None_callee
    MarkTarget_callee["MarkTarget"]
    ProcessControl -->|"call"| MarkTarget_callee
    GetFatAndMuscleModifier_callee["GetFatAndMuscleModifier"]
    ProcessControl -->|"call"| GetFatAndMuscleModifier_callee
    GetFatAndMuscleModifier_callee["GetFatAndMuscleModifier"]
    ProcessControl -->|"call"| GetFatAndMuscleModifier_callee
    Update_callee["Update"]
    ProcessControl -->|"call"| Update_callee
    SetWeaponLockOnTarget_callee["SetWeaponLockOnTarget"]
    ProcessControl -->|"call"| SetWeaponLockOnTarget_callee
    ClearPlayerWeaponMode_callee["ClearPlayerWeaponMode"]
    ProcessControl -->|"call"| ClearPlayerWeaponMode_callee
    ClearCrossHair_callee["ClearCrossHair"]
    ProcessControl -->|"call"| ClearCrossHair_callee
    WeaponJustDown_callee["WeaponJustDown"]
    ProcessControl -->|"call"| WeaponJustDown_callee
    Using1stPersonWeaponMode_callee["Using1stPersonWeaponMode"]
    ProcessControl -->|"call"| Using1stPersonWeaponMode_callee
    GetTaskSwim_callee["GetTaskSwim"]
    ProcessControl -->|"call"| GetTaskSwim_callee
    ProcessAnimGroups_callee["ProcessAnimGroups"]
    ProcessControl -->|"call"| ProcessAnimGroups_callee
    ReportFrontendAudioEvent_callee["ReportFrontendAudioEvent"]
    ProcessControl -->|"call"| ReportFrontendAudioEvent_callee
    IsPedShootable_callee["IsPedShootable"]
    ProcessControl -->|"call"| IsPedShootable_callee
    FindPlayerSlotWithPedPointer_callee["FindPlayerSlotWithPedPointer"]
    ProcessControl -->|"call"| FindPlayerSlotWithPedPointer_callee
    ProcessWeaponSwitch_callee["ProcessWeaponSwitch"]
    ProcessControl -->|"call"| ProcessWeaponSwitch_callee
    ProcessAnimGroups_callee["ProcessAnimGroups"]
    ProcessControl -->|"call"| ProcessAnimGroups_callee
    atan2f_callee["atan2f"]
    ProcessControl -->|"call"| atan2f_callee
    LimitRadianAngle_callee["LimitRadianAngle"]
    ProcessControl -->|"call"| LimitRadianAngle_callee
    ClearLookFlag_callee["ClearLookFlag"]
    ProcessControl -->|"call"| ClearLookFlag_callee
    LimitRadianAngle_callee["LimitRadianAngle"]
    ProcessControl -->|"call"| LimitRadianAngle_callee
    LimitRadianAngle_callee["LimitRadianAngle"]
    ProcessControl -->|"call"| LimitRadianAngle_callee
    SetLookFlag_callee["SetLookFlag"]
    ProcessControl -->|"call"| SetLookFlag_callee
    SetLookTimer_callee["SetLookTimer"]
    ProcessControl -->|"call"| SetLookTimer_callee
    ClearLookFlag_callee["ClearLookFlag"]
    ProcessControl -->|"call"| ClearLookFlag_callee
    SetLookTimer_callee["SetLookTimer"]
    ProcessControl -->|"call"| SetLookTimer_callee
    IsPlayer_callee["IsPlayer"]
    ProcessControl -->|"call"| IsPlayer_callee
    GetTarget_callee["GetTarget"]
    ProcessControl -->|"call"| GetTarget_callee
    ProcessGroupBehaviour_callee["ProcessGroupBehaviour"]
    ProcessControl -->|"call"| ProcessGroupBehaviour_callee
    UpdateRpHAnim_callee["UpdateRpHAnim"]
    ProcessControl -->|"call"| UpdateRpHAnim_callee
    RegisterVehicleOfInterest_callee["RegisterVehicleOfInterest"]
    ProcessControl -->|"call"| RegisterVehicleOfInterest_callee
    GetWaterLevel_callee["GetWaterLevel"]
    ProcessControl -->|"call"| GetWaterLevel_callee
    GetColModel_callee["GetColModel"]
    ProcessControl -->|"call"| GetColModel_callee
    GetColModel_callee["GetColModel"]
    ProcessControl -->|"call"| GetColModel_callee
    FindPlayerVehicle_callee["FindPlayerVehicle"]
    ProcessControl -->|"call"| FindPlayerVehicle_callee
    GetLightingTotal_callee["GetLightingTotal"]
    ProcessControl -->|"call"| GetLightingTotal_callee
    WeAreInInteriorTransition_callee["WeAreInInteriorTransition"]
    ProcessControl -->|"call"| WeAreInInteriorTransition_callee
    Say_callee["Say"]
    ProcessControl -->|"call"| Say_callee
    FindPlayerPed_callee["FindPlayerPed"]
    ProcessControl -->|"call"| FindPlayerPed_callee
    FindPlayerPed_callee["FindPlayerPed"]
    ProcessControl -->|"call"| FindPlayerPed_callee
    GetUsingParachute_callee["GetUsingParachute"]
    ProcessControl -->|"call"| GetUsingParachute_callee
    IsLockOnMode_callee["IsLockOnMode"]
    ProcessControl -->|"call"| IsLockOnMode_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetPad` | `CPad` | `0x32fa20` | `0x6c20b8` | No | Yes | GetPad |
| `GetPad` | `CPad` | `0x32fa20` | `0x6c20e4` | No | Yes | GetPad |
| `StaticUpdate` | `CWeapon` | `0x31fe50` | `0x6c20ec` | No | Yes | StaticUpdate |
| `FindPlayerVehicle` | `—` | `0x323b80` | `0x6c212c` | No | Yes | FindPlayerVehicle |
| `FindPlayerVehicle` | `—` | `0x323b80` | `0x6c213c` | No | Yes | FindPlayerVehicle |
| `ClearDrunkBlur` | `CMBlur` | `0x32a8b0` | `0x6c2168` | No | Yes | ClearDrunkBlur |
| `SetDrunkBlur` | `CMBlur` | `0x32a4b0` | `0x6c219c` | No | Yes | SetDrunkBlur |
| `HandlePlayerBreath` | `CPlayerPed` | `0x6c3010` | `0x6c21b8` | No | No |  |
| `ProcessControl` | `CPed` | `0x31f920` | `0x6c21d0` | No | Yes | ProcessControl |
| `GetPad` | `CPad` | `0x32fa20` | `0x6c2208` | No | Yes | GetPad |
| `Update` | `CWanted` | `0x31cbc0` | `0x6c2230` | No | Yes | Update |
| `PruneReferences` | `CEntity` | `0x321d10` | `0x6c2238` | No | Yes | PruneReferences |
| `GetWeaponInfo` | `CWeaponInfo` | `0x31ea40` | `0x6c2258` | No | Yes | GetWeaponInfo |
| `GetTaskUseGun` | `CPedIntelligence` | `0x322720` | `0x6c2268` | No | Yes | GetTaskUseGun |
| `GetTaskUseGun` | `CPedIntelligence` | `0x322720` | `0x6c2274` | No | Yes | GetTaskUseGun |
| `GetWeapon` | `CPad` | `0x327d40` | `0x6c22f4` | No | Yes | GetWeapon |
| `AddAudioEvent` | `CAEPedWeaponAudioEntity` | `0x3244c0` | `0x6c2328` | No | Yes | AddAudioEvent |
| `CleanUpOldReference` | `CEntity` | `0x32e120` | `0x6c2344` | No | Yes | CleanUpOldReference |
| `GetWeaponSkill` | `CPed` | `0x32d720` | `0x6c2388` | No | Yes | GetWeaponSkill |
| `GetWeaponInfo` | `CWeaponInfo` | `0x31ea40` | `0x6c2394` | No | Yes | GetWeaponInfo |
| `GetTargetHeadRange` | `CWeaponInfo` | `0x31b3c0` | `0x6c23a8` | No | Yes | GetTargetHeadRange |
| `IsAlive` | `CPed` | `0x326350` | `0x6c23b4` | No | Yes | IsAlive |
| `GetWeaponInfo` | `CWeaponInfo` | `0x31ea40` | `0x6c23cc` | No | Yes | GetWeaponInfo |
| `GetTransformedBonePosition` | `CPed` | `0x328ad0` | `0x6c25ec` | No | Yes | GetTransformedBonePosition |
| `GetGasTankPosition` | `CVehicle` | `0x32e290` | `0x6c2664` | No | Yes | GetGasTankPosition |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x6c2684` | No | No |  |
| `MarkTarget` | `CWeaponEffects` | `0x31f180` | `0x6c2760` | No | Yes | MarkTarget |
| `GetFatAndMuscleModifier` | `CStats` | `0x31a890` | `0x6c278c` | No | Yes | GetFatAndMuscleModifier |
| `GetFatAndMuscleModifier` | `CStats` | `0x31a890` | `0x6c27e8` | No | Yes | GetFatAndMuscleModifier |
| `Update` | `CWeapon` | `0x31f310` | `0x6c2830` | No | Yes | Update |
| `SetWeaponLockOnTarget` | `CPed` | `0x321e30` | `0x6c285c` | No | Yes | SetWeaponLockOnTarget |
| `ClearPlayerWeaponMode` | `CCamera` | `0x326160` | `0x6c2868` | No | Yes | ClearPlayerWeaponMode |
| `ClearCrossHair` | `CWeaponEffects` | `0x3230f0` | `0x6c2870` | No | Yes | ClearCrossHair |
| `WeaponJustDown` | `CPad` | `0x32e140` | `0x6c288c` | No | Yes | WeaponJustDown |
| `Using1stPersonWeaponMode` | `CCamera` | `0x31fc90` | `0x6c28a8` | No | Yes | Using1stPersonWeaponMode |
| `GetTaskSwim` | `CPedIntelligence` | `0x31c720` | `0x6c28c8` | No | Yes | GetTaskSwim |
| `ProcessAnimGroups` | `CPlayerPed` | `0x6c37e0` | `0x6c28f0` | No | No |  |
| `ReportFrontendAudioEvent` | `CAudioEngine` | `0x31f390` | `0x6c2924` | No | Yes | ReportFrontendAudioEvent |
| `IsPedShootable` | `CPed` | `0x328170` | `0x6c292c` | No | Yes | IsPedShootable |
| `FindPlayerSlotWithPedPointer` | `CWorld` | `0x31ee70` | `0x6c2944` | No | Yes | FindPlayerSlotWithPedPointer |
| `ProcessWeaponSwitch` | `CPlayerPed` | `0x6c3278` | `0x6c2960` | No | No |  |
| `ProcessAnimGroups` | `CPlayerPed` | `0x6c37e0` | `0x6c2968` | No | No |  |
| `atan2f` | `<EXTERNAL>` | `0x31c930` | `0x6c29bc` | No | Yes | atan2f |
| `LimitRadianAngle` | `CGeneral` | `0x321c80` | `0x6c29c0` | No | Yes | LimitRadianAngle |
| `ClearLookFlag` | `CPed` | `0x320210` | `0x6c29d8` | No | Yes | ClearLookFlag |
| `LimitRadianAngle` | `CGeneral` | `0x321c80` | `0x6c2a38` | No | Yes | LimitRadianAngle |
| `LimitRadianAngle` | `CGeneral` | `0x321c80` | `0x6c2a48` | No | Yes | LimitRadianAngle |
| `SetLookFlag` | `CPed` | `0x325a90` | `0x6c2a90` | No | Yes | SetLookFlag |
| `SetLookTimer` | `CPed` | `0x3208a0` | `0x6c2ad0` | No | Yes | SetLookTimer |
| `ClearLookFlag` | `CPed` | `0x320210` | `0x6c2aec` | No | Yes | ClearLookFlag |
| `SetLookTimer` | `CPed` | `0x3208a0` | `0x6c2af8` | No | Yes | SetLookTimer |
| `IsPlayer` | `CPed` | `0x328750` | `0x6c2b78` | No | Yes | IsPlayer |
| `GetTarget` | `CPad` | `0x3199e0` | `0x6c2b88` | No | Yes | GetTarget |
| `ProcessGroupBehaviour` | `CPlayerPed` | `0x6c3c70` | `0x6c2bd4` | No | No |  |
| `UpdateRpHAnim` | `CEntity` | `0x31fad0` | `0x6c2bec` | No | Yes | UpdateRpHAnim |
| `RegisterVehicleOfInterest` | `CCarCtrl` | `0x328050` | `0x6c2c34` | No | Yes | RegisterVehicleOfInterest |
| `GetWaterLevel` | `CWaterLevel` | `0x31ba60` | `0x6c2ca0` | No | Yes | GetWaterLevel |
| `GetColModel` | `CEntity` | `0x324040` | `0x6c2cac` | No | Yes | GetColModel |
| `GetColModel` | `CEntity` | `0x324040` | `0x6c2cb8` | No | Yes | GetColModel |
| `FindPlayerVehicle` | `—` | `0x323b80` | `0x6c2d3c` | No | Yes | FindPlayerVehicle |
| `GetLightingTotal` | `CPhysical` | `0x32e530` | `0x6c2d50` | No | Yes | GetLightingTotal |
| `WeAreInInteriorTransition` | `CEntryExitManager` | `0x323170` | `0x6c2d64` | No | Yes | WeAreInInteriorTransition |
| `Say` | `CPed` | `0x325d10` | `0x6c2d88` | No | Yes | Say |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x6c2d90` | No | Yes | FindPlayerPed |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x6c2d9c` | No | Yes | FindPlayerPed |
| `GetUsingParachute` | `CPedIntelligence` | `0x319570` | `0x6c2da4` | No | Yes | GetUsingParachute |
| `IsLockOnMode` | `MobileSettings` | `0x31e8f0` | `0x6c2dac` | No | Yes | IsLockOnMode |
| `GetInputType` | `CHID` | `0x319b50` | `0x6c2db4` | No | Yes | GetInputType |
| `WeaponUsesTargetingButton` | `CPad` | `0x32eae0` | `0x6c2dc0` | No | Yes | WeaponUsesTargetingButton |
| `Using1stPersonWeaponMode` | `CCamera` | `0x31fc90` | `0x6c2dd0` | No | Yes | Using1stPersonWeaponMode |
| `GetTaskHold` | `CPedIntelligence` | `0x31f5d0` | `0x6c2dec` | No | Yes | GetTaskHold |
| `CountMembersExcludingLeader` | `CPedGroupMembership` | `0x32a760` | `0x6c2e50` | No | Yes | CountMembersExcludingLeader |
| `FindDistanceToNearestMember` | `CPedGroup` | `0x3259e0` | `0x6c2e78` | No | Yes | FindDistanceToNearestMember |
| `FindDistanceToNearestMember` | `CPedGroup` | `0x3259e0` | `0x6c2ea0` | No | Yes | FindDistanceToNearestMember |
| `GetTaskSwim` | `CPedIntelligence` | `0x31c720` | `0x6c2edc` | No | Yes | GetTaskSwim |
| `GetWeaponInfo` | `CWeaponInfo` | `0x31ea40` | `0x6c2f04` | No | Yes | GetWeaponInfo |
| `IsReleased` | `CTouchInterface` | `0x31c900` | `0x6c2f1c` | No | Yes | IsReleased |
| `SetWeaponLockOnTarget` | `CPed` | `0x321e30` | `0x6c2f40` | No | Yes | SetWeaponLockOnTarget |
| `Say` | `CPed` | `0x325d10` | `0x6c2f60` | No | Yes | Say |
| `GetMember` | `CPedGroupMembership` | `0x328020` | `0x6c2fa8` | No | Yes | GetMember |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x6c2fb4` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x6c2fc8` | No | Yes | rand |
| `Say` | `CPed` | `0x325d10` | `0x6c2ffc` | No | Yes | Say |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87e030` | — | — | INDIRECTION | No | Yes |
| `0x8e7778` | — | — | DATA | No | Yes |
| `0x933150` | — | — | DATA | No | Yes |

## Class Context: `CPlayerPed`

```mermaid
classDiagram
    class CPlayerPed {
        CPed super_CPed
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        IsHidden()
        HandleMeleeTargeting()
        SetupPlayerPed()
        GetButtonSprintResults()
        GetWeaponRadiusOnScreen()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9330e8`
