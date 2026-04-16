_Part 2 of 2_ | [Previous part](CCam_ProcessArrestCamOne_0x5ab160.md)

---

| 382 | 0x5ab344 | (unique, 0x1000128a, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000128a, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 383 | 0x5ab344 | (unique, 0x10001292, 8) = ptrsub((unique, 0x1000128a, 8), (const, 0x0, 8)) | (unique, 0x10001292, 8) | (unique, 0x1000128a, 8), (const, 0x0, 8) | inferred |
| 384 | 0x5ab344 | (unique, 0x1000129a, 8) = ptrsub((unique, 0x10001292, 8), (const, 0x0, 8)) | (unique, 0x1000129a, 8) | (unique, 0x10001292, 8), (const, 0x0, 8) | inferred |
| 385 | 0x5ab344 | (unique, 0x100012a2, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100012a2, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 386 | 0x5ab344 | (unique, 0x100012aa, 8) = ptrsub((unique, 0x100012a2, 8), (const, 0x0, 8)) | (unique, 0x100012aa, 8) | (unique, 0x100012a2, 8), (const, 0x0, 8) | inferred |
| 387 | 0x5ab344 | (unique, 0x100012b2, 8) = ptrsub((unique, 0x100012aa, 8), (const, 0x4, 8)) | (unique, 0x100012b2, 8) | (unique, 0x100012aa, 8), (const, 0x4, 8) | inferred |
| 388 | 0x5ab344 | (register, 0x4040, 8) = piece((register, 0x4044, 4), (register, 0x4040, 4)) | (register, 0x4040, 8) | (register, 0x4044, 4), (register, 0x4040, 4) | inferred |
| 389 | 0x5ab344 | (register, 0x4040, 4) = *((const, 0x1b1, 4)) | (register, 0x4040, 4) | (const, 0x1b1, 4), (unique, 0x1000129a, 8) | exact |
| 390 | 0x5ab344 | (register, 0x4044, 4) = *((const, 0x1b1, 4)) | (register, 0x4044, 4) | (const, 0x1b1, 4), (unique, 0x100012b2, 8) | exact |
| 391 | 0x5ab34c | (register, 0x4010, 8) = phi((register, 0x4010, 8), (register, 0x4010, 8)) | (register, 0x4010, 8) | (register, 0x4010, 8), (register, 0x4010, 8) | inferred |
| 392 | 0x5ab34c | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (register, 0x40a0, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (register, 0x40a0, 8) | inferred |
| 393 | 0x5ab34c | (ram, 0xcbb8b0, 4) = phi((ram, 0xcbb8b0, 4), (ram, 0xcbb8b0, 4)) | (ram, 0xcbb8b0, 4) | (ram, 0xcbb8b0, 4), (ram, 0xcbb8b0, 4) | inferred |
| 394 | 0x5ab34c | (stack, 0xffffffffffffff28, 8) = phi((stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8)) | (stack, 0xffffffffffffff28, 8) | (stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8) | inferred |
| 395 | 0x5ab34c | (stack, 0xffffffffffffff30, 8) = phi((stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8) | inferred |
| 396 | 0x5ab34c | (stack, 0xffffffffffffff38, 8) = phi((stack, 0xffffffffffffff38, 8), (stack, 0xffffffffffffff38, 8)) | (stack, 0xffffffffffffff38, 8) | (stack, 0xffffffffffffff38, 8), (stack, 0xffffffffffffff38, 8) | inferred |
| 397 | 0x5ab34c | (stack, 0xffffffffffffff40, 8) = phi((stack, 0xffffffffffffff40, 8), (register, 0x4040, 8)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (register, 0x4040, 8) | inferred |
| 398 | 0x5ab34c | (stack, 0xffffffffffffff48, 4) = phi((stack, 0xffffffffffffff48, 4), (unique, 0x48f00, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (unique, 0x48f00, 4) | inferred |
| 399 | 0x5ab34c | (stack, 0xffffffffffffff50, 8) = phi((stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8) | inferred |
| 400 | 0x5ab34c | (stack, 0xffffffffffffff58, 4) = phi((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4) | inferred |
| 401 | 0x5ab34c | (ram, 0x985888, 4) = phi((ram, 0x985888, 4), (ram, 0x985888, 4)) | (ram, 0x985888, 4) | (ram, 0x985888, 4), (ram, 0x985888, 4) | inferred |
| 402 | 0x5ab34c | (ram, 0x98588c, 4) = phi((ram, 0x98588c, 4), (ram, 0x98588c, 4)) | (ram, 0x98588c, 4) | (ram, 0x98588c, 4), (ram, 0x98588c, 4) | inferred |
| 403 | 0x5ab34c | (ram, 0x985890, 4) = phi((ram, 0x985890, 4), (ram, 0x985890, 4)) | (ram, 0x985890, 4) | (ram, 0x985890, 4), (ram, 0x985890, 4) | inferred |
| 404 | 0x5ab34c | (ram, 0x98589c, 4) = phi((ram, 0x98589c, 4), (ram, 0x98589c, 4)) | (ram, 0x98589c, 4) | (ram, 0x98589c, 4), (ram, 0x98589c, 4) | inferred |
| 405 | 0x5ab34c | (ram, 0x9858a0, 4) = phi((ram, 0x9858a0, 4), (ram, 0x9858a0, 4)) | (ram, 0x9858a0, 4) | (ram, 0x9858a0, 4), (ram, 0x9858a0, 4) | inferred |
| 406 | 0x5ab34c | (ram, 0x9858a4, 4) = phi((ram, 0x9858a4, 4), (ram, 0x9858a4, 4)) | (ram, 0x9858a4, 4) | (ram, 0x9858a4, 4), (ram, 0x9858a4, 4) | inferred |
| 407 | 0x5ab34c | (ram, 0xcbb208, 8) = phi((ram, 0xcbb208, 8), (ram, 0xcbb208, 8)) | (ram, 0xcbb208, 8) | (ram, 0xcbb208, 8), (ram, 0xcbb208, 8) | inferred |
| 408 | 0x5ab34c | (ram, 0xcbb8a4, 4) = phi((ram, 0xcbb8a4, 4), (ram, 0xcbb8a4, 4)) | (ram, 0xcbb8a4, 4) | (ram, 0xcbb8a4, 4), (ram, 0xcbb8a4, 4) | inferred |
| 409 | 0x5ab34c | (ram, 0xcbb8a8, 8) = phi((ram, 0xcbb8a8, 8), (ram, 0xcbb8a8, 8)) | (ram, 0xcbb8a8, 8) | (ram, 0xcbb8a8, 8), (ram, 0xcbb8a8, 8) | inferred |
| 410 | 0x5ab34c | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 411 | 0x5ab34c | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 412 | 0x5ab34c | (ram, 0xd1ff80, 2) = phi((ram, 0xd1ff80, 2), (ram, 0xd1ff80, 2)) | (ram, 0xd1ff80, 2) | (ram, 0xd1ff80, 2), (ram, 0xd1ff80, 2) | inferred |
| 413 | 0x5ab350 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 414 | 0x5ab350 | (register, 0x4008, 8) = indirect((const, 0x0, 8), (const, 0x36f, 4)) | (register, 0x4008, 8) | (const, 0x0, 8), (const, 0x36f, 4) | inferred |
| 415 | 0x5ab350 | (register, 0x4010, 8) = indirect((register, 0x4010, 8), (const, 0x36f, 4)) | (register, 0x4010, 8) | (register, 0x4010, 8), (const, 0x36f, 4) | inferred |
| 416 | 0x5ab350 | (ram, 0xcbb8b0, 4) = indirect((ram, 0xcbb8b0, 4), (const, 0x36f, 4)) | (ram, 0xcbb8b0, 4) | (ram, 0xcbb8b0, 4), (const, 0x36f, 4) | inferred |
| 417 | 0x5ab350 | (stack, 0xffffffffffffff28, 8) = indirect((stack, 0xffffffffffffff28, 8), (const, 0x36f, 4)) | (stack, 0xffffffffffffff28, 8) | (stack, 0xffffffffffffff28, 8), (const, 0x36f, 4) | inferred |
| 418 | 0x5ab350 | (stack, 0xffffffffffffff30, 8) = indirect((stack, 0xffffffffffffff30, 8), (const, 0x36f, 4)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (const, 0x36f, 4) | inferred |
| 419 | 0x5ab350 | (stack, 0xffffffffffffff38, 8) = indirect((stack, 0xffffffffffffff38, 8), (const, 0x36f, 4)) | (stack, 0xffffffffffffff38, 8) | (stack, 0xffffffffffffff38, 8), (const, 0x36f, 4) | inferred |
| 420 | 0x5ab350 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x36f, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x36f, 4) | inferred |
| 421 | 0x5ab350 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x36f, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x36f, 4) | inferred |
| 422 | 0x5ab350 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x36f, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x36f, 4) | inferred |
| 423 | 0x5ab350 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x36f, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x36f, 4) | inferred |
| 424 | 0x5ab350 | (ram, 0x985888, 4) = indirect((ram, 0x985888, 4), (const, 0x36f, 4)) | (ram, 0x985888, 4) | (ram, 0x985888, 4), (const, 0x36f, 4) | inferred |
| 425 | 0x5ab350 | (ram, 0x98588c, 4) = indirect((ram, 0x98588c, 4), (const, 0x36f, 4)) | (ram, 0x98588c, 4) | (ram, 0x98588c, 4), (const, 0x36f, 4) | inferred |
| 426 | 0x5ab350 | (ram, 0x985890, 4) = indirect((ram, 0x985890, 4), (const, 0x36f, 4)) | (ram, 0x985890, 4) | (ram, 0x985890, 4), (const, 0x36f, 4) | inferred |
| 427 | 0x5ab350 | (ram, 0x98589c, 4) = indirect((ram, 0x98589c, 4), (const, 0x36f, 4)) | (ram, 0x98589c, 4) | (ram, 0x98589c, 4), (const, 0x36f, 4) | inferred |
| 428 | 0x5ab350 | (ram, 0x9858a0, 4) = indirect((ram, 0x9858a0, 4), (const, 0x36f, 4)) | (ram, 0x9858a0, 4) | (ram, 0x9858a0, 4), (const, 0x36f, 4) | inferred |
| 429 | 0x5ab350 | (ram, 0x9858a4, 4) = indirect((ram, 0x9858a4, 4), (const, 0x36f, 4)) | (ram, 0x9858a4, 4) | (ram, 0x9858a4, 4), (const, 0x36f, 4) | inferred |
| 430 | 0x5ab350 | (ram, 0xcbb208, 8) = indirect((ram, 0xcbb208, 8), (const, 0x36f, 4)) | (ram, 0xcbb208, 8) | (ram, 0xcbb208, 8), (const, 0x36f, 4) | inferred |
| 431 | 0x5ab350 | (ram, 0xcbb8a4, 4) = indirect((ram, 0xcbb8a4, 4), (const, 0x36f, 4)) | (ram, 0xcbb8a4, 4) | (ram, 0xcbb8a4, 4), (const, 0x36f, 4) | inferred |
| 432 | 0x5ab350 | (ram, 0xcbb8a8, 8) = indirect((ram, 0xcbb8a8, 8), (const, 0x36f, 4)) | (ram, 0xcbb8a8, 8) | (ram, 0xcbb8a8, 8), (const, 0x36f, 4) | inferred |
| 433 | 0x5ab350 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x36f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x36f, 4) | inferred |
| 434 | 0x5ab350 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x36f, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x36f, 4) | inferred |
| 435 | 0x5ab350 | (ram, 0xd1ff80, 2) = indirect((ram, 0xd1ff80, 2), (const, 0x36f, 4)) | (ram, 0xd1ff80, 2) | (ram, 0xd1ff80, 2), (const, 0x36f, 4) | inferred |
| 436 | 0x5ab354 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 437 | 0x5ab354 | if ((unique, 0x31600, 1)) goto (ram, 0x5ab3ec, 1) |  | (ram, 0x5ab3ec, 1), (unique, 0x31600, 1) | inferred |
| 438 | 0x5ab35c | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 439 | 0x5ab35c | (register, 0x4008, 8) = indirect((const, 0x0, 8), (const, 0x374, 4)) | (register, 0x4008, 8) | (const, 0x0, 8), (const, 0x374, 4) | inferred |
| 440 | 0x5ab35c | (register, 0x4010, 8) = indirect((register, 0x4010, 8), (const, 0x374, 4)) | (register, 0x4010, 8) | (register, 0x4010, 8), (const, 0x374, 4) | inferred |
| 441 | 0x5ab35c | (ram, 0xcbb8b0, 4) = indirect((ram, 0xcbb8b0, 4), (const, 0x374, 4)) | (ram, 0xcbb8b0, 4) | (ram, 0xcbb8b0, 4), (const, 0x374, 4) | inferred |
| 442 | 0x5ab35c | (stack, 0xffffffffffffff28, 8) = indirect((stack, 0xffffffffffffff28, 8), (const, 0x374, 4)) | (stack, 0xffffffffffffff28, 8) | (stack, 0xffffffffffffff28, 8), (const, 0x374, 4) | inferred |
| 443 | 0x5ab35c | (stack, 0xffffffffffffff30, 8) = indirect((stack, 0xffffffffffffff30, 8), (const, 0x374, 4)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (const, 0x374, 4) | inferred |
| 444 | 0x5ab35c | (stack, 0xffffffffffffff38, 8) = indirect((stack, 0xffffffffffffff38, 8), (const, 0x374, 4)) | (stack, 0xffffffffffffff38, 8) | (stack, 0xffffffffffffff38, 8), (const, 0x374, 4) | inferred |
| 445 | 0x5ab35c | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x374, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x374, 4) | inferred |
| 446 | 0x5ab35c | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x374, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x374, 4) | inferred |
| 447 | 0x5ab35c | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x374, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x374, 4) | inferred |
| 448 | 0x5ab35c | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x374, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x374, 4) | inferred |
| 449 | 0x5ab35c | (ram, 0x985888, 4) = indirect((ram, 0x985888, 4), (const, 0x374, 4)) | (ram, 0x985888, 4) | (ram, 0x985888, 4), (const, 0x374, 4) | inferred |
| 450 | 0x5ab35c | (ram, 0x98588c, 4) = indirect((ram, 0x98588c, 4), (const, 0x374, 4)) | (ram, 0x98588c, 4) | (ram, 0x98588c, 4), (const, 0x374, 4) | inferred |
| 451 | 0x5ab35c | (ram, 0x985890, 4) = indirect((ram, 0x985890, 4), (const, 0x374, 4)) | (ram, 0x985890, 4) | (ram, 0x985890, 4), (const, 0x374, 4) | inferred |
| 452 | 0x5ab35c | (ram, 0x98589c, 4) = indirect((ram, 0x98589c, 4), (const, 0x374, 4)) | (ram, 0x98589c, 4) | (ram, 0x98589c, 4), (const, 0x374, 4) | inferred |
| 453 | 0x5ab35c | (ram, 0x9858a0, 4) = indirect((ram, 0x9858a0, 4), (const, 0x374, 4)) | (ram, 0x9858a0, 4) | (ram, 0x9858a0, 4), (const, 0x374, 4) | inferred |
| 454 | 0x5ab35c | (ram, 0x9858a4, 4) = indirect((ram, 0x9858a4, 4), (const, 0x374, 4)) | (ram, 0x9858a4, 4) | (ram, 0x9858a4, 4), (const, 0x374, 4) | inferred |
| 455 | 0x5ab35c | (ram, 0xcbb208, 8) = indirect((ram, 0xcbb208, 8), (const, 0x374, 4)) | (ram, 0xcbb208, 8) | (ram, 0xcbb208, 8), (const, 0x374, 4) | inferred |
| 456 | 0x5ab35c | (ram, 0xcbb8a4, 4) = indirect((ram, 0xcbb8a4, 4), (const, 0x374, 4)) | (ram, 0xcbb8a4, 4) | (ram, 0xcbb8a4, 4), (const, 0x374, 4) | inferred |
| 457 | 0x5ab35c | (ram, 0xcbb8a8, 8) = indirect((ram, 0xcbb8a8, 8), (const, 0x374, 4)) | (ram, 0xcbb8a8, 8) | (ram, 0xcbb8a8, 8), (const, 0x374, 4) | inferred |
| 458 | 0x5ab35c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x374, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x374, 4) | inferred |
| 459 | 0x5ab35c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x374, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x374, 4) | inferred |
| 460 | 0x5ab35c | (ram, 0xd1ff80, 2) = indirect((ram, 0xd1ff80, 2), (const, 0x374, 4)) | (ram, 0xd1ff80, 2) | (ram, 0xd1ff80, 2), (const, 0x374, 4) | inferred |
| 461 | 0x5ab360 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 462 | 0x5ab360 | (unique, 0x100004b5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100004b5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 463 | 0x5ab360 | (unique, 0xc200, 8) = ptrsub((unique, 0x100004b5, 8), (const, 0x540, 8)) | (unique, 0xc200, 8) | (unique, 0x100004b5, 8), (const, 0x540, 8) | inferred |
| 464 | 0x5ab364 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 465 | 0x5ab364 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 466 | 0x5ab368 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 467 | 0x5ab368 | if ((unique, 0x31600, 1)) goto (ram, 0x5ab438, 1) |  | (ram, 0x5ab438, 1), (unique, 0x31600, 1) | inferred |
| 468 | 0x5ab370 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 469 | 0x5ab370 | (register, 0x4008, 8) = indirect((const, 0x0, 8), (const, 0x37d, 4)) | (register, 0x4008, 8) | (const, 0x0, 8), (const, 0x37d, 4) | inferred |
| 470 | 0x5ab370 | (register, 0x4010, 8) = indirect((register, 0x4010, 8), (const, 0x37d, 4)) | (register, 0x4010, 8) | (register, 0x4010, 8), (const, 0x37d, 4) | inferred |
| 471 | 0x5ab370 | (ram, 0xcbb8b0, 4) = indirect((ram, 0xcbb8b0, 4), (const, 0x37d, 4)) | (ram, 0xcbb8b0, 4) | (ram, 0xcbb8b0, 4), (const, 0x37d, 4) | inferred |
| 472 | 0x5ab370 | (stack, 0xffffffffffffff28, 8) = indirect((stack, 0xffffffffffffff28, 8), (const, 0x37d, 4)) | (stack, 0xffffffffffffff28, 8) | (stack, 0xffffffffffffff28, 8), (const, 0x37d, 4) | inferred |
| 473 | 0x5ab370 | (stack, 0xffffffffffffff30, 8) = indirect((stack, 0xffffffffffffff30, 8), (const, 0x37d, 4)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (const, 0x37d, 4) | inferred |
| 474 | 0x5ab370 | (stack, 0xffffffffffffff38, 8) = indirect((stack, 0xffffffffffffff38, 8), (const, 0x37d, 4)) | (stack, 0xffffffffffffff38, 8) | (stack, 0xffffffffffffff38, 8), (const, 0x37d, 4) | inferred |
| 475 | 0x5ab370 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x37d, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x37d, 4) | inferred |
| 476 | 0x5ab370 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x37d, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x37d, 4) | inferred |
| 477 | 0x5ab370 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x37d, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x37d, 4) | inferred |
| 478 | 0x5ab370 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x37d, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x37d, 4) | inferred |
| 479 | 0x5ab370 | (ram, 0x985888, 4) = indirect((ram, 0x985888, 4), (const, 0x37d, 4)) | (ram, 0x985888, 4) | (ram, 0x985888, 4), (const, 0x37d, 4) | inferred |
| 480 | 0x5ab370 | (ram, 0x98588c, 4) = indirect((ram, 0x98588c, 4), (const, 0x37d, 4)) | (ram, 0x98588c, 4) | (ram, 0x98588c, 4), (const, 0x37d, 4) | inferred |
| 481 | 0x5ab370 | (ram, 0x985890, 4) = indirect((ram, 0x985890, 4), (const, 0x37d, 4)) | (ram, 0x985890, 4) | (ram, 0x985890, 4), (const, 0x37d, 4) | inferred |
| 482 | 0x5ab370 | (ram, 0x98589c, 4) = indirect((ram, 0x98589c, 4), (const, 0x37d, 4)) | (ram, 0x98589c, 4) | (ram, 0x98589c, 4), (const, 0x37d, 4) | inferred |
| 483 | 0x5ab370 | (ram, 0x9858a0, 4) = indirect((ram, 0x9858a0, 4), (const, 0x37d, 4)) | (ram, 0x9858a0, 4) | (ram, 0x9858a0, 4), (const, 0x37d, 4) | inferred |
| 484 | 0x5ab370 | (ram, 0x9858a4, 4) = indirect((ram, 0x9858a4, 4), (const, 0x37d, 4)) | (ram, 0x9858a4, 4) | (ram, 0x9858a4, 4), (const, 0x37d, 4) | inferred |
| 485 | 0x5ab370 | (ram, 0xcbb208, 8) = indirect((ram, 0xcbb208, 8), (const, 0x37d, 4)) | (ram, 0xcbb208, 8) | (ram, 0xcbb208, 8), (const, 0x37d, 4) | inferred |
| 486 | 0x5ab370 | (ram, 0xcbb8a4, 4) = indirect((ram, 0xcbb8a4, 4), (const, 0x37d, 4)) | (ram, 0xcbb8a4, 4) | (ram, 0xcbb8a4, 4), (const, 0x37d, 4) | inferred |
| 487 | 0x5ab370 | (ram, 0xcbb8a8, 8) = indirect((ram, 0xcbb8a8, 8), (const, 0x37d, 4)) | (ram, 0xcbb8a8, 8) | (ram, 0xcbb8a8, 8), (const, 0x37d, 4) | inferred |
| 488 | 0x5ab370 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x37d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x37d, 4) | inferred |
| 489 | 0x5ab370 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x37d, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x37d, 4) | inferred |
| 490 | 0x5ab370 | (ram, 0xd1ff80, 2) = indirect((ram, 0xd1ff80, 2), (const, 0x37d, 4)) | (ram, 0xd1ff80, 2) | (ram, 0xd1ff80, 2), (const, 0x37d, 4) | inferred |
| 491 | 0x5ab374 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 492 | 0x5ab374 | (unique, 0x100004cd, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100004cd, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 493 | 0x5ab374 | (unique, 0xc200, 8) = ptrsub((unique, 0x100004cd, 8), (const, 0x540, 8)) | (unique, 0xc200, 8) | (unique, 0x100004cd, 8), (const, 0x540, 8) | inferred |
| 494 | 0x5ab378 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 495 | 0x5ab378 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 496 | 0x5ab37c | (unique, 0x31600, 1) = int_notequal((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 497 | 0x5ab37c | if ((unique, 0x31600, 1)) goto (ram, 0x5ab3f0, 1) |  | (ram, 0x5ab3f0, 1), (unique, 0x31600, 1) | inferred |
| 498 | 0x5ab37c | (unique, 0x10001582, 8) = copy((register, 0x4008, 8)) | (unique, 0x10001582, 8) | (register, 0x4008, 8) | inferred |
| 499 | 0x5ab380 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -248 | local_f8 | undefined4 | local | 0 | 0 | 0 |
| -240 | local_f0 | undefined4 | local | 0 | 0 | 0 |
| -232 | local_e8 | undefined8 | local | 0 | 0 | 0 |
| -224 | local_e0 | undefined4 | local | 0 | 0 | 0 |
| -216 | local_d8 | undefined8 | local | 0 | 0 | 0 |
| -208 | local_d0 | undefined8 | local | 0 | 0 | 0 |
| -192 | local_c0 | undefined8 | local | 0 | 0 | 0 |
| -184 | local_b8 | undefined4 | local | 0 | 0 | 0 |
| -176 | local_b0 | undefined8 | local | 0 | 0 | 0 |
| -168 | local_a8 | undefined4 | local | 0 | 0 | 0 |
| -160 | local_a0 | undefined8 | local | 0 | 0 | 0 |
| -152 | local_98 | undefined8 | local | 0 | 0 | 0 |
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

**Basic Blocks:** 112 | **Edges:** 173

```mermaid
flowchart TD
    BB0["Block 0\n0x5ab160\n0x5ab1ac"]
    BB1["Block 1\n0x5ab1b0\n0x5ab1d4"]
    BB2["Block 2\n0x5ab2d8\n0x5ab2dc"]
    BB3["Block 3\n0x5ab2e0\n0x5ab2e4"]
    BB4["Block 4\n0x5ab324\n0x5ab338"]
    BB5["Block 5\n0x5ab338\n0x5ab338"]
    BB6["Block 6\n0x5ab338\n0x5ab348"]
    BB7["Block 7\n0x5ab2e8\n0x5ab300"]
    BB8["Block 8\n0x5ab34c\n0x5ab354"]
    BB9["Block 9\n0x5ab3ec\n0x5ab3ec"]
    BB10["Block 10\n0x5ab358\n0x5ab368"]
    BB11["Block 11\n0x5ab438\n0x5ab438"]
    BB12["Block 12\n0x5ab36c\n0x5ab37c"]
    BB13["Block 13\n0x5ab380\n0x5ab3a8"]
    BB14["Block 14\n0x5ab440\n0x5ab450"]
    BB15["Block 15\n0x5ab3ac\n0x5ab3c8"]
    BB16["Block 16\n0x5ab1d8\n0x5ab1e0"]
    BB17["Block 17\n0x5abd00\n0x5abd30"]
    BB18["Block 18\n0x5ab1e4\n0x5ab208"]
    BB19["Block 19\n0x5ab3e0\n0x5ab3e8"]
    BB20["Block 20\n0x5ab20c\n0x5ab21c"]
    BB21["Block 21\n0x5ab428\n0x5ab428"]
    BB22["Block 22\n0x5ab220\n0x5ab230"]
    BB23["Block 23\n0x5ab234\n0x5ab258"]
    BB24["Block 24\n0x5ab45c\n0x5ab460"]
    BB25["Block 25\n0x5ab25c\n0x5ab274"]
    BB26["Block 26\n0x5ab464\n0x5ab478"]
    BB27["Block 27\n0x5ab47c\n0x5ab49c"]
    BB28["Block 28\n0x5ab4ac\n0x5ab4d0"]
    BB29["Block 29\n0x5ab4d0\n0x5ab4d0"]
    BB30["Block 30\n0x5ab4d4\n0x5ab50c"]
    BB31["Block 31\n0x5ab7a4\n0x5ab7b0"]
    BB32["Block 32\n0x5ab510\n0x5ab524"]
    BB33["Block 33\n0x5ab5fc\n0x5ab608"]
    BB34["Block 34\n0x5ab590\n0x5ab590"]
    BB35["Block 35\n0x5ab6bc\n0x5ab6c0"]
    BB36["Block 36\n0x5ab6c4\n0x5ab6c8"]
    BB37["Block 37\n0x5ab6cc\n0x5ab6d0"]
    BB38["Block 38\n0x5ab6d4\n0x5ab6e8"]
    BB39["Block 39\n0x5ab6ec\n0x5ab6fc"]
    BB40["Block 40\n0x5ab700\n0x5ab71c"]
    BB41["Block 41\n0x5ab720\n0x5ab720"]
    BB42["Block 42\n0x5ab724\n0x5ab730"]
    BB43["Block 43\n0x5ab594\n0x5ab5ac"]
    BB44["Block 44\n0x5ab56c\n0x5ab56c"]
    BB45["Block 45\n0x5ab570\n0x5ab58c"]
    BB46["Block 46\n0x5ab5b0\n0x5ab5b8"]
    BB47["Block 47\n0x5ab62c\n0x5ab638"]
    BB48["Block 48\n0x5ab640\n0x5ab644"]
    BB49["Block 49\n0x5ab648\n0x5ab64c"]
    BB50["Block 50\n0x5ab650\n0x5ab654"]
    BB51["Block 51\n0x5ab658\n0x5ab66c"]
    BB52["Block 52\n0x5ab670\n0x5ab680"]
    BB53["Block 53\n0x5ab684\n0x5ab6a0"]
    BB54["Block 54\n0x5ab788\n0x5ab79c"]
    BB55["Block 55\n0x5ab6a4\n0x5ab6a4"]
    BB56["Block 56\n0x5ab6a8\n0x5ab6b4"]
    BB57["Block 57\n0x5ab73c\n0x5ab740"]
    BB58["Block 58\n0x5ab528\n0x5ab550"]
    BB59["Block 59\n0x5abb80\n0x5abd30"]
    BB60["Block 60\n0x5ab554\n0x5ab554"]
    BB61["Block 61\n0x5ab79c\n0x5ab79c"]
    BB62["Block 62\n0x5ab5c0\n0x5ab5cc"]
    BB63["Block 63\n0x5ab5d0\n0x5ab5d8"]
    BB64["Block 64\n0x5ab5dc\n0x5ab5f0"]
    BB65["Block 65\n0x5ab61c\n0x5ab620"]
    BB66["Block 66\n0x5ab748\n0x5ab74c"]
    BB67["Block 67\n0x5ab758\n0x5ab764"]
    BB68["Block 68\n0x5ab764\n0x5ab764"]
    BB69["Block 69\n0x5ab750\n0x5ab754"]
    BB70["Block 70\n0x5ab624\n0x5ab628"]
    BB71["Block 71\n0x5ab5f4\n0x5ab5f8"]
    BB72["Block 72\n0x5ab76c\n0x5ab774"]
    BB73["Block 73\n0x5ab638\n0x5ab638"]
    BB74["Block 74\n0x5ab778\n0x5ab780"]
    BB75["Block 75\n0x5ab7b4\n0x5ab86c"]
    BB76["Block 76\n0x5ab870\n0x5abd30"]
    BB77["Block 77\n0x5abcfc\n0x5abd30"]
    BB78["Block 78\n0x5ab278\n0x5ab294"]
    BB79["Block 79\n0x5ab298\n0x5ab2ac"]
    BB80["Block 80\n0x5ab2b0\n0x5ab2c0"]
    BB81["Block 81\n0x5ab3cc\n0x5ab3cc"]
    BB82["Block 82\n0x5ab2c4\n0x5ab2d4"]
    BB83["Block 83\n0x5ab3d0\n0x5abd30"]
    BB84["Block 84\n0x5ab304\n0x5ab310"]
    BB85["Block 85\n0x5ab3f8\n0x5ab3fc"]
    BB86["Block 86\n0x5ab400\n0x5ab408"]
    BB87["Block 87\n0x5ab40c\n0x5ab410"]
    BB88["Block 88\n0x5ab884\n0x5ab894"]
    BB89["Block 89\n0x5ab894\n0x5ab894"]
    BB90["Block 90\n0x5ab894\n0x5ab8a4"]
    BB91["Block 91\n0x5ab314\n0x5ab318"]
    BB92["Block 92\n0x5ab31c\n0x5abd30"]
    BB93["Block 93\n0x5ab414\n0x5ab424"]
    BB94["Block 94\n0x5ab8a8\n0x5ab8b0"]
    BB95["Block 95\n0x5ab8b4\n0x5ab8c0"]
    BB96["Block 96\n0x5ab910\n0x5ab918"]
    BB97["Block 97\n0x5ab9c8\n0x5ab9cc"]
    BB98["Block 98\n0x5ab9d0\n0x5abab4"]
    BB99["Block 99\n0x5abab8\n0x5abb00"]
    BB100["Block 100\n0x5ab91c\n0x5ab9a0"]
    BB101["Block 101\n0x5ab9a4\n0x5ab9bc"]
    BB102["Block 102\n0x5abb08\n0x5abb4c"]
    BB103["Block 103\n0x5abba8\n0x5abc04"]
    BB104["Block 104\n0x5abc1c\n0x5abc30"]
    BB105["Block 105\n0x5abc34\n0x5abc40"]
    BB106["Block 106\n0x5abc08\n0x5abc18"]
    BB107["Block 107\n0x5ab8c4\n0x5ab900"]
    BB108["Block 108\n0x5ab904\n0x5ab908"]
    BB109["Block 109\n0x5ab9c0\n0x5ab9c0"]
    BB110["Block 110\n0x5abc48\n0x5abd30"]
    BB111["Block 111\n0x5abb50\n0x5abd30"]
    BB0 -->|"branch false"| BB78
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB16
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB7
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB14
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB14
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB15
    BB14 -->|"fallthrough"| BB27
    BB15 -->|"fallthrough"| BB27
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB24
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB24
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB24
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB26
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB30
    BB29 -->|"branch true"| BB75
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"branch false"| BB75
    BB31 -->|"branch true"| BB32
    BB32 -->|"switch case"| BB58
    BB32 -->|"switch case"| BB44
    BB32 -->|"switch case"| BB34
    BB32 -->|"switch case"| BB60
    BB32 -->|"switch case"| BB33
    BB33 -->|"branch false"| BB73
    BB33 -->|"branch true"| BB61
    BB34 -->|"branch false"| BB35
    BB34 -->|"branch true"| BB43
    BB35 -->|"branch false"| BB57
    BB35 -->|"branch true"| BB36
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"branch false"| BB42
    BB37 -->|"branch true"| BB38
    BB38 -->|"branch false"| BB42
    BB38 -->|"branch true"| BB39
    BB39 -->|"branch false"| BB42
    BB39 -->|"branch true"| BB40
    BB40 -->|"branch false"| BB41
    BB40 -->|"branch true"| BB54
    BB41 -->|"fallthrough"| BB42
    BB42 -->|"branch false"| BB57
    BB42 -->|"branch true"| BB37
    BB43 -->|"fallthrough"| BB46
    BB44 -->|"branch false"| BB45
    BB44 -->|"branch true"| BB48
    BB45 -->|"fallthrough"| BB46
    BB46 -->|"branch false"| BB62
    BB46 -->|"branch true"| BB47
    BB47 -->|"fallthrough"| BB73
    BB48 -->|"branch false"| BB57
    BB48 -->|"branch true"| BB49
    BB49 -->|"fallthrough"| BB50
    BB50 -->|"branch false"| BB56
    BB50 -->|"branch true"| BB51
    BB51 -->|"branch false"| BB56
    BB51 -->|"branch true"| BB52
    BB52 -->|"branch false"| BB56
    BB52 -->|"branch true"| BB53
    BB53 -->|"branch false"| BB55
    BB53 -->|"branch true"| BB54
    BB54 -->|"fallthrough"| BB61
    BB55 -->|"fallthrough"| BB56
    BB56 -->|"branch false"| BB57
    BB56 -->|"branch true"| BB50
    BB57 -->|"branch false"| BB61
    BB57 -->|"branch true"| BB73
    BB58 -->|"branch false"| BB60
    BB58 -->|"branch true"| BB59
    BB60 -->|"branch false"| BB73
    BB60 -->|"branch true"| BB61
    BB61 -->|"branch false"| BB63
    BB61 -->|"branch true"| BB62
    BB62 -->|"fallthrough"| BB63
    BB63 -->|"branch false"| BB72
    BB63 -->|"branch true"| BB64
    BB64 -->|"branch false"| BB71
    BB64 -->|"branch true"| BB65
    BB65 -->|"branch false"| BB70
    BB65 -->|"branch true"| BB66
    BB66 -->|"branch false"| BB69
    BB66 -->|"branch true"| BB67
    BB67 -->|"branch false"| BB72
    BB67 -->|"branch true"| BB68
    BB68 -->|"fallthrough"| BB72
    BB69 -->|"fallthrough"| BB72
    BB70 -->|"fallthrough"| BB72
    BB71 -->|"fallthrough"| BB72
    BB72 -->|"branch false"| BB74
    BB72 -->|"branch true"| BB75
    BB73 -->|"branch false"| BB75
    BB73 -->|"branch true"| BB74
    BB74 -->|"branch false"| BB31
    BB74 -->|"branch true"| BB75
    BB75 -->|"branch false"| BB76
    BB75 -->|"branch true"| BB77
    BB78 -->|"branch false"| BB84
    BB78 -->|"branch true"| BB79
    BB79 -->|"branch false"| BB80
    BB79 -->|"branch true"| BB81
    BB80 -->|"branch false"| BB82
    BB80 -->|"branch true"| BB81
    BB81 -->|"fallthrough"| BB83
    BB82 -->|"fallthrough"| BB83
    BB84 -->|"branch false"| BB91
    BB84 -->|"branch true"| BB85
    BB85 -->|"branch false"| BB88
    BB85 -->|"branch true"| BB86
    BB86 -->|"branch false"| BB88
    BB86 -->|"branch true"| BB87
    BB87 -->|"fallthrough"| BB93
    BB88 -->|"branch false"| BB90
    BB88 -->|"branch true"| BB90
    BB89 -->|"fallthrough"| BB90
    BB90 -->|"fallthrough"| BB94
    BB91 -->|"branch false"| BB93
    BB91 -->|"branch true"| BB92
    BB93 -->|"fallthrough"| BB94
    BB94 -->|"branch false"| BB96
    BB94 -->|"branch true"| BB95
    BB95 -->|"branch false"| BB96
    BB95 -->|"branch true"| BB107
    BB96 -->|"branch false"| BB97
    BB96 -->|"branch true"| BB100
    BB97 -->|"branch false"| BB111
    BB97 -->|"branch true"| BB98
    BB98 -->|"branch false"| BB111
    BB98 -->|"branch true"| BB99
    BB99 -->|"fallthrough"| BB110
    BB100 -->|"branch false"| BB102
    BB100 -->|"branch true"| BB101
    BB101 -->|"fallthrough"| BB102
    BB102 -->|"branch false"| BB111
    BB102 -->|"branch true"| BB103
    BB103 -->|"branch false"| BB104
    BB103 -->|"branch true"| BB106
    BB104 -->|"branch false"| BB110
    BB104 -->|"branch true"| BB105
    BB105 -->|"fallthrough"| BB110
    BB106 -->|"fallthrough"| BB110
    BB107 -->|"branch false"| BB109
    BB107 -->|"branch true"| BB108
    BB108 -->|"fallthrough"| BB109
    BB109 -->|"branch false"| BB111
    BB109 -->|"branch true"| BB110
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5ab160 | 0x5ab1ac | 0 | 2 |
| 1 | 0x5ab1b0 | 0x5ab1d4 | 1 | 2 |
| 2 | 0x5ab2d8 | 0x5ab2dc | 1 | 2 |
| 3 | 0x5ab2e0 | 0x5ab2e4 | 1 | 2 |
| 4 | 0x5ab324 | 0x5ab338 | 2 | 2 |
| 5 | 0x5ab338 | 0x5ab338 | 1 | 1 |
| 6 | 0x5ab338 | 0x5ab348 | 2 | 1 |
| 7 | 0x5ab2e8 | 0x5ab300 | 1 | 1 |
| 8 | 0x5ab34c | 0x5ab354 | 2 | 2 |
| 9 | 0x5ab3ec | 0x5ab3ec | 1 | 1 |
| 10 | 0x5ab358 | 0x5ab368 | 1 | 2 |
| 11 | 0x5ab438 | 0x5ab438 | 1 | 1 |
| 12 | 0x5ab36c | 0x5ab37c | 1 | 2 |
| 13 | 0x5ab380 | 0x5ab3a8 | 1 | 2 |
| 14 | 0x5ab440 | 0x5ab450 | 4 | 1 |
| 15 | 0x5ab3ac | 0x5ab3c8 | 1 | 1 |
| 16 | 0x5ab1d8 | 0x5ab1e0 | 1 | 2 |
| 17 | 0x5abd00 | 0x5abd30 | 1 | 0 |
| 18 | 0x5ab1e4 | 0x5ab208 | 1 | 2 |
| 19 | 0x5ab3e0 | 0x5ab3e8 | 1 | 1 |
| 20 | 0x5ab20c | 0x5ab21c | 1 | 2 |
| 21 | 0x5ab428 | 0x5ab428 | 1 | 1 |
| 22 | 0x5ab220 | 0x5ab230 | 1 | 2 |
| 23 | 0x5ab234 | 0x5ab258 | 1 | 2 |
| 24 | 0x5ab45c | 0x5ab460 | 4 | 1 |
| 25 | 0x5ab25c | 0x5ab274 | 1 | 1 |
| 26 | 0x5ab464 | 0x5ab478 | 2 | 1 |
| 27 | 0x5ab47c | 0x5ab49c | 3 | 2 |
| 28 | 0x5ab4ac | 0x5ab4d0 | 1 | 1 |
| 29 | 0x5ab4d0 | 0x5ab4d0 | 2 | 2 |
| 30 | 0x5ab4d4 | 0x5ab50c | 1 | 1 |
| 31 | 0x5ab7a4 | 0x5ab7b0 | 2 | 2 |
| 32 | 0x5ab510 | 0x5ab524 | 1 | 5 |
| 33 | 0x5ab5fc | 0x5ab608 | 1 | 2 |
| 34 | 0x5ab590 | 0x5ab590 | 1 | 2 |
| 35 | 0x5ab6bc | 0x5ab6c0 | 1 | 2 |
| 36 | 0x5ab6c4 | 0x5ab6c8 | 1 | 1 |
| 37 | 0x5ab6cc | 0x5ab6d0 | 2 | 2 |
| 38 | 0x5ab6d4 | 0x5ab6e8 | 1 | 2 |
| 39 | 0x5ab6ec | 0x5ab6fc | 1 | 2 |
| 40 | 0x5ab700 | 0x5ab71c | 1 | 2 |
| 41 | 0x5ab720 | 0x5ab720 | 1 | 1 |
| 42 | 0x5ab724 | 0x5ab730 | 4 | 2 |
| 43 | 0x5ab594 | 0x5ab5ac | 1 | 1 |
| 44 | 0x5ab56c | 0x5ab56c | 1 | 2 |
| 45 | 0x5ab570 | 0x5ab58c | 1 | 1 |
| 46 | 0x5ab5b0 | 0x5ab5b8 | 2 | 2 |
| 47 | 0x5ab62c | 0x5ab638 | 1 | 1 |
| 48 | 0x5ab640 | 0x5ab644 | 1 | 2 |
| 49 | 0x5ab648 | 0x5ab64c | 1 | 1 |
| 50 | 0x5ab650 | 0x5ab654 | 2 | 2 |
| 51 | 0x5ab658 | 0x5ab66c | 1 | 2 |
| 52 | 0x5ab670 | 0x5ab680 | 1 | 2 |
| 53 | 0x5ab684 | 0x5ab6a0 | 1 | 2 |
| 54 | 0x5ab788 | 0x5ab79c | 2 | 1 |
| 55 | 0x5ab6a4 | 0x5ab6a4 | 1 | 1 |
| 56 | 0x5ab6a8 | 0x5ab6b4 | 4 | 2 |
| 57 | 0x5ab73c | 0x5ab740 | 4 | 2 |
| 58 | 0x5ab528 | 0x5ab550 | 1 | 2 |
| 59 | 0x5abb80 | 0x5abd30 | 1 | 0 |
| 60 | 0x5ab554 | 0x5ab554 | 2 | 2 |
| 61 | 0x5ab79c | 0x5ab79c | 4 | 2 |
| 62 | 0x5ab5c0 | 0x5ab5cc | 2 | 1 |
| 63 | 0x5ab5d0 | 0x5ab5d8 | 2 | 2 |
| 64 | 0x5ab5dc | 0x5ab5f0 | 1 | 2 |
| 65 | 0x5ab61c | 0x5ab620 | 1 | 2 |
| 66 | 0x5ab748 | 0x5ab74c | 1 | 2 |
| 67 | 0x5ab758 | 0x5ab764 | 1 | 2 |
| 68 | 0x5ab764 | 0x5ab764 | 1 | 1 |
| 69 | 0x5ab750 | 0x5ab754 | 1 | 1 |
| 70 | 0x5ab624 | 0x5ab628 | 1 | 1 |
| 71 | 0x5ab5f4 | 0x5ab5f8 | 1 | 1 |
| 72 | 0x5ab76c | 0x5ab774 | 6 | 2 |
| 73 | 0x5ab638 | 0x5ab638 | 4 | 2 |
| 74 | 0x5ab778 | 0x5ab780 | 2 | 2 |
| 75 | 0x5ab7b4 | 0x5ab86c | 5 | 2 |
| 76 | 0x5ab870 | 0x5abd30 | 1 | 0 |
| 77 | 0x5abcfc | 0x5abd30 | 1 | 0 |
| 78 | 0x5ab278 | 0x5ab294 | 1 | 2 |
| 79 | 0x5ab298 | 0x5ab2ac | 1 | 2 |
| 80 | 0x5ab2b0 | 0x5ab2c0 | 1 | 2 |
| 81 | 0x5ab3cc | 0x5ab3cc | 2 | 1 |
| 82 | 0x5ab2c4 | 0x5ab2d4 | 1 | 1 |
| 83 | 0x5ab3d0 | 0x5abd30 | 2 | 0 |
| 84 | 0x5ab304 | 0x5ab310 | 1 | 2 |
| 85 | 0x5ab3f8 | 0x5ab3fc | 1 | 2 |
| 86 | 0x5ab400 | 0x5ab408 | 1 | 2 |
| 87 | 0x5ab40c | 0x5ab410 | 1 | 1 |
| 88 | 0x5ab884 | 0x5ab894 | 2 | 2 |
| 89 | 0x5ab894 | 0x5ab894 | 1 | 1 |
| 90 | 0x5ab894 | 0x5ab8a4 | 2 | 1 |
| 91 | 0x5ab314 | 0x5ab318 | 1 | 2 |
| 92 | 0x5ab31c | 0x5abd30 | 1 | 0 |
| 93 | 0x5ab414 | 0x5ab424 | 2 | 1 |
| 94 | 0x5ab8a8 | 0x5ab8b0 | 2 | 2 |
| 95 | 0x5ab8b4 | 0x5ab8c0 | 1 | 2 |
| 96 | 0x5ab910 | 0x5ab918 | 2 | 2 |
| 97 | 0x5ab9c8 | 0x5ab9cc | 1 | 2 |
| 98 | 0x5ab9d0 | 0x5abab4 | 1 | 2 |
| 99 | 0x5abab8 | 0x5abb00 | 1 | 1 |
| 100 | 0x5ab91c | 0x5ab9a0 | 1 | 2 |
| 101 | 0x5ab9a4 | 0x5ab9bc | 1 | 1 |
| 102 | 0x5abb08 | 0x5abb4c | 2 | 2 |
| 103 | 0x5abba8 | 0x5abc04 | 1 | 2 |
| 104 | 0x5abc1c | 0x5abc30 | 1 | 2 |
| 105 | 0x5abc34 | 0x5abc40 | 1 | 1 |
| 106 | 0x5abc08 | 0x5abc18 | 1 | 1 |
| 107 | 0x5ab8c4 | 0x5ab900 | 1 | 2 |
| 108 | 0x5ab904 | 0x5ab908 | 1 | 1 |
| 109 | 0x5ab9c0 | 0x5ab9c0 | 2 | 2 |
| 110 | 0x5abc48 | 0x5abd30 | 5 | 0 |
| 111 | 0x5abb50 | 0x5abd30 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 131 | **Edges:** 201

```mermaid
flowchart TD
    BB0["Block 0\n0x5ab160\n0x5ab1af"]
    BB1["Block 1\n0x5ab1b0\n0x5ab1d7"]
    BB2["Block 2\n0x5ab1d8\n0x5ab1e3"]
    BB3["Block 3\n0x5ab1e4\n0x5ab20b"]
    BB4["Block 4\n0x5ab20c\n0x5ab21f"]
    BB5["Block 5\n0x5ab220\n0x5ab233"]
    BB6["Block 6\n0x5ab234\n0x5ab25b"]
    BB7["Block 7\n0x5ab25c\n0x5ab277"]
    BB8["Block 8\n0x5ab278\n0x5ab297"]
    BB9["Block 9\n0x5ab298\n0x5ab2af"]
    BB10["Block 10\n0x5ab2b0\n0x5ab2c3"]
    BB11["Block 11\n0x5ab2c4\n0x5ab2d7"]
    BB12["Block 12\n0x5ab2d8\n0x5ab2df"]
    BB13["Block 13\n0x5ab2e0\n0x5ab2e7"]
    BB14["Block 14\n0x5ab2e8\n0x5ab303"]
    BB15["Block 15\n0x5ab304\n0x5ab313"]
    BB16["Block 16\n0x5ab314\n0x5ab31b"]
    BB17["Block 17\n0x5ab31c\n0x5ab323"]
    BB18["Block 18\n0x5ab324\n0x5ab34b"]
    BB19["Block 19\n0x5ab34c\n0x5ab357"]
    BB20["Block 20\n0x5ab358\n0x5ab36b"]
    BB21["Block 21\n0x5ab36c\n0x5ab37f"]
    BB22["Block 22\n0x5ab380\n0x5ab3ab"]
    BB23["Block 23\n0x5ab3ac\n0x5ab3cb"]
    BB24["Block 24\n0x5ab3cc\n0x5ab3cf"]
    BB25["Block 25\n0x5ab3d0\n0x5ab3df"]
    BB26["Block 26\n0x5ab3e0\n0x5ab3eb"]
    BB27["Block 27\n0x5ab3ec\n0x5ab3ef"]
    BB28["Block 28\n0x5ab3f0\n0x5ab3f7"]
    BB29["Block 29\n0x5ab3f8\n0x5ab3ff"]
    BB30["Block 30\n0x5ab400\n0x5ab40b"]
    BB31["Block 31\n0x5ab40c\n0x5ab413"]
    BB32["Block 32\n0x5ab414\n0x5ab427"]
    BB33["Block 33\n0x5ab428\n0x5ab42b"]
    BB34["Block 34\n0x5ab42c\n0x5ab437"]
    BB35["Block 35\n0x5ab438\n0x5ab43b"]
    BB36["Block 36\n0x5ab43c\n0x5ab43f"]
    BB37["Block 37\n0x5ab440\n0x5ab453"]
    BB38["Block 38\n0x5ab454\n0x5ab457"]
    BB39["Block 39\n0x5ab458\n0x5ab45b"]
    BB40["Block 40\n0x5ab45c\n0x5ab463"]
    BB41["Block 41\n0x5ab464\n0x5ab47b"]
    BB42["Block 42\n0x5ab47c\n0x5ab49f"]
    BB43["Block 43\n0x5ab4a0\n0x5ab4a7"]
    BB44["Block 44\n0x5ab4a8\n0x5ab4ab"]
    BB45["Block 45\n0x5ab4ac\n0x5ab4d3"]
    BB46["Block 46\n0x5ab4d4\n0x5ab50f"]
    BB47["Block 47\n0x5ab510\n0x5ab51b"]
    BB48["Block 48\n0x5ab51c\n0x5ab523"]
    BB49["Block 49\n0x5ab524\n0x5ab527"]
    BB50["Block 50\n0x5ab528\n0x5ab553"]
    BB51["Block 51\n0x5ab554\n0x5ab557"]
    BB52["Block 52\n0x5ab558\n0x5ab567"]
    BB53["Block 53\n0x5ab568\n0x5ab56b"]
    BB54["Block 54\n0x5ab56c\n0x5ab56f"]
    BB55["Block 55\n0x5ab570\n0x5ab58f"]
    BB56["Block 56\n0x5ab590\n0x5ab593"]
    BB57["Block 57\n0x5ab594\n0x5ab5af"]
    BB58["Block 58\n0x5ab5b0\n0x5ab5bb"]
    BB59["Block 59\n0x5ab5bc\n0x5ab5bf"]
    BB60["Block 60\n0x5ab5c0\n0x5ab5cf"]
    BB61["Block 61\n0x5ab5d0\n0x5ab5db"]
    BB62["Block 62\n0x5ab5dc\n0x5ab5f3"]
    BB63["Block 63\n0x5ab5f4\n0x5ab5fb"]
    BB64["Block 64\n0x5ab5fc\n0x5ab60b"]
    BB65["Block 65\n0x5ab60c\n0x5ab617"]
    BB66["Block 66\n0x5ab618\n0x5ab61b"]
    BB67["Block 67\n0x5ab61c\n0x5ab623"]
    BB68["Block 68\n0x5ab624\n0x5ab62b"]
    BB69["Block 69\n0x5ab62c\n0x5ab63b"]
    BB70["Block 70\n0x5ab63c\n0x5ab63f"]
    BB71["Block 71\n0x5ab640\n0x5ab647"]
    BB72["Block 72\n0x5ab648\n0x5ab64f"]
    BB73["Block 73\n0x5ab650\n0x5ab657"]
    BB74["Block 74\n0x5ab658\n0x5ab66f"]
    BB75["Block 75\n0x5ab670\n0x5ab683"]
    BB76["Block 76\n0x5ab684\n0x5ab6a3"]
    BB77["Block 77\n0x5ab6a4\n0x5ab6a7"]
    BB78["Block 78\n0x5ab6a8\n0x5ab6b7"]
    BB79["Block 79\n0x5ab6b8\n0x5ab6bb"]
    BB80["Block 80\n0x5ab6bc\n0x5ab6c3"]
    BB81["Block 81\n0x5ab6c4\n0x5ab6cb"]
    BB82["Block 82\n0x5ab6cc\n0x5ab6d3"]
    BB83["Block 83\n0x5ab6d4\n0x5ab6eb"]
    BB84["Block 84\n0x5ab6ec\n0x5ab6ff"]
    BB85["Block 85\n0x5ab700\n0x5ab71f"]
    BB86["Block 86\n0x5ab720\n0x5ab723"]
    BB87["Block 87\n0x5ab724\n0x5ab733"]
    BB88["Block 88\n0x5ab734\n0x5ab73b"]
    BB89["Block 89\n0x5ab73c\n0x5ab743"]
    BB90["Block 90\n0x5ab744\n0x5ab747"]
    BB91["Block 91\n0x5ab748\n0x5ab74f"]
    BB92["Block 92\n0x5ab750\n0x5ab757"]
    BB93["Block 93\n0x5ab758\n0x5ab767"]
    BB94["Block 94\n0x5ab768\n0x5ab76b"]
    BB95["Block 95\n0x5ab76c\n0x5ab777"]
    BB96["Block 96\n0x5ab778\n0x5ab783"]
    BB97["Block 97\n0x5ab784\n0x5ab787"]
    BB98["Block 98\n0x5ab788\n0x5ab79f"]
    BB99["Block 99\n0x5ab7a0\n0x5ab7a3"]
    BB100["Block 100\n0x5ab7a4\n0x5ab7b3"]
    BB101["Block 101\n0x5ab7b4\n0x5ab86f"]
    BB102["Block 102\n0x5ab870\n0x5ab877"]
    BB103["Block 103\n0x5ab878\n0x5ab87f"]
    BB104["Block 104\n0x5ab880\n0x5ab883"]
    BB105["Block 105\n0x5ab884\n0x5ab8a7"]
    BB106["Block 106\n0x5ab8a8\n0x5ab8b3"]
    BB107["Block 107\n0x5ab8b4\n0x5ab8c3"]
    BB108["Block 108\n0x5ab8c4\n0x5ab903"]
    BB109["Block 109\n0x5ab904\n0x5ab90b"]
    BB110["Block 110\n0x5ab90c\n0x5ab90f"]
    BB111["Block 111\n0x5ab910\n0x5ab91b"]
    BB112["Block 112\n0x5ab91c\n0x5ab9a3"]
    BB113["Block 113\n0x5ab9a4\n0x5ab9bf"]
    BB114["Block 114\n0x5ab9c0\n0x5ab9c3"]
    BB115["Block 115\n0x5ab9c4\n0x5ab9c7"]
    BB116["Block 116\n0x5ab9c8\n0x5ab9cf"]
    BB117["Block 117\n0x5ab9d0\n0x5abab7"]
    BB118["Block 118\n0x5abab8\n0x5abb03"]
    BB119["Block 119\n0x5abb04\n0x5abb07"]
    BB120["Block 120\n0x5abb08\n0x5abb4f"]
    BB121["Block 121\n0x5abb50\n0x5abb7f"]
    BB122["Block 122\n0x5abb80\n0x5abba7"]
    BB123["Block 123\n0x5abba8\n0x5abc07"]
    BB124["Block 124\n0x5abc08\n0x5abc1b"]
    BB125["Block 125\n0x5abc1c\n0x5abc33"]
    BB126["Block 126\n0x5abc34\n0x5abc43"]
    BB127["Block 127\n0x5abc44\n0x5abc47"]
    BB128["Block 128\n0x5abc48\n0x5abcfb"]
    BB129["Block 129\n0x5abcfc\n0x5abcff"]
    BB130["Block 130\n0x5abd00\n0x5abd33"]
    BB0 -->|"CONDITIONAL JUMP"| BB8
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB12
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB130
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB26
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB33
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB34
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB38
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB41
    BB8 -->|"CONDITIONAL JUMP"| BB15
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB24
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB24
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"UNCONDITIONAL JUMP"| BB25
    BB12 -->|"CONDITIONAL JUMP"| BB18
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB18
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"UNCONDITIONAL JUMP"| BB19
    BB15 -->|"CONDITIONAL JUMP"| BB29
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB32
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"UNCONDITIONAL JUMP"| BB130
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB27
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB35
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB28
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB103
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"UNCONDITIONAL JUMP"| BB42
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"UNCONDITIONAL JUMP"| BB130
    BB26 -->|"UNCONDITIONAL JUMP"| BB40
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"UNCONDITIONAL JUMP"| BB36
    BB29 -->|"CONDITIONAL JUMP"| BB105
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB104
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"UNCONDITIONAL JUMP"| BB106
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"UNCONDITIONAL JUMP"| BB39
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"UNCONDITIONAL JUMP"| BB42
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"CONDITIONAL JUMP"| BB45
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"CONDITIONAL JUMP"| BB101
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"UNCONDITIONAL JUMP"| BB46
    BB45 -->|"CONDITIONAL JUMP"| BB101
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"UNCONDITIONAL JUMP"| BB100
    BB47 -->|"CONDITIONAL JUMP"| BB51
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"COMPUTED JUMP"| BB50
    BB49 -->|"COMPUTED JUMP"| BB54
    BB49 -->|"COMPUTED JUMP"| BB56
    BB49 -->|"COMPUTED JUMP"| BB51
    BB49 -->|"COMPUTED JUMP"| BB64
    BB50 -->|"CONDITIONAL JUMP"| BB122
    BB50 -->|"FALL THROUGH"| BB51
    BB51 -->|"CONDITIONAL JUMP"| BB65
    BB51 -->|"FALL THROUGH"| BB52
    BB52 -->|"CONDITIONAL JUMP"| BB60
    BB52 -->|"FALL THROUGH"| BB53
    BB53 -->|"UNCONDITIONAL JUMP"| BB61
    BB54 -->|"CONDITIONAL JUMP"| BB71
    BB54 -->|"FALL THROUGH"| BB55
    BB55 -->|"UNCONDITIONAL JUMP"| BB58
    BB56 -->|"CONDITIONAL JUMP"| BB80
    BB56 -->|"FALL THROUGH"| BB57
    BB57 -->|"FALL THROUGH"| BB58
    BB58 -->|"CONDITIONAL JUMP"| BB69
    BB58 -->|"FALL THROUGH"| BB59
    BB59 -->|"FALL THROUGH"| BB60
    BB60 -->|"FALL THROUGH"| BB61
    BB61 -->|"CONDITIONAL JUMP"| BB95
    BB61 -->|"FALL THROUGH"| BB62
    BB62 -->|"CONDITIONAL JUMP"| BB67
    BB62 -->|"FALL THROUGH"| BB63
    BB63 -->|"UNCONDITIONAL JUMP"| BB94
    BB64 -->|"CONDITIONAL JUMP"| BB52
    BB64 -->|"FALL THROUGH"| BB65
    BB65 -->|"CONDITIONAL JUMP"| BB96
    BB65 -->|"FALL THROUGH"| BB66
    BB66 -->|"UNCONDITIONAL JUMP"| BB101
    BB67 -->|"CONDITIONAL JUMP"| BB91
    BB67 -->|"FALL THROUGH"| BB68
    BB68 -->|"UNCONDITIONAL JUMP"| BB94
    BB69 -->|"CONDITIONAL JUMP"| BB96
    BB69 -->|"FALL THROUGH"| BB70
    BB70 -->|"UNCONDITIONAL JUMP"| BB101
    BB71 -->|"CONDITIONAL JUMP"| BB89
    BB71 -->|"FALL THROUGH"| BB72
    BB72 -->|"FALL THROUGH"| BB73
    BB73 -->|"CONDITIONAL JUMP"| BB78
    BB73 -->|"FALL THROUGH"| BB74
    BB74 -->|"CONDITIONAL JUMP"| BB78
    BB74 -->|"FALL THROUGH"| BB75
    BB75 -->|"CONDITIONAL JUMP"| BB78
    BB75 -->|"FALL THROUGH"| BB76
    BB76 -->|"CONDITIONAL JUMP"| BB98
    BB76 -->|"FALL THROUGH"| BB77
    BB77 -->|"FALL THROUGH"| BB78
    BB78 -->|"CONDITIONAL JUMP"| BB73
    BB78 -->|"FALL THROUGH"| BB79
    BB79 -->|"UNCONDITIONAL JUMP"| BB88
    BB80 -->|"CONDITIONAL JUMP"| BB89
    BB80 -->|"FALL THROUGH"| BB81
    BB81 -->|"FALL THROUGH"| BB82
    BB82 -->|"CONDITIONAL JUMP"| BB87
    BB82 -->|"FALL THROUGH"| BB83
    BB83 -->|"CONDITIONAL JUMP"| BB87
    BB83 -->|"FALL THROUGH"| BB84
    BB84 -->|"CONDITIONAL JUMP"| BB87
    BB84 -->|"FALL THROUGH"| BB85
    BB85 -->|"CONDITIONAL JUMP"| BB98
    BB85 -->|"FALL THROUGH"| BB86
    BB86 -->|"FALL THROUGH"| BB87
    BB87 -->|"CONDITIONAL JUMP"| BB82
    BB87 -->|"FALL THROUGH"| BB88
    BB88 -->|"FALL THROUGH"| BB89
    BB89 -->|"CONDITIONAL JUMP"| BB65
    BB89 -->|"FALL THROUGH"| BB90
    BB90 -->|"UNCONDITIONAL JUMP"| BB52
    BB91 -->|"CONDITIONAL JUMP"| BB93
    BB91 -->|"FALL THROUGH"| BB92
    BB92 -->|"UNCONDITIONAL JUMP"| BB94
    BB93 -->|"FALL THROUGH"| BB94
    BB94 -->|"FALL THROUGH"| BB95
    BB95 -->|"CONDITIONAL JUMP"| BB101
    BB95 -->|"FALL THROUGH"| BB96
    BB96 -->|"CONDITIONAL JUMP"| BB100
    BB96 -->|"FALL THROUGH"| BB97
    BB97 -->|"UNCONDITIONAL JUMP"| BB101
    BB98 -->|"CONDITIONAL JUMP"| BB60
    BB98 -->|"FALL THROUGH"| BB99
    BB99 -->|"UNCONDITIONAL JUMP"| BB61
    BB100 -->|"CONDITIONAL JUMP"| BB47
    BB100 -->|"FALL THROUGH"| BB101
    BB101 -->|"CONDITIONAL JUMP"| BB129
    BB101 -->|"FALL THROUGH"| BB102
    BB102 -->|"UNCONDITIONAL JUMP"| BB129
    BB103 -->|"UNCONDITIONAL JUMP"| BB37
    BB104 -->|"FALL THROUGH"| BB105
    BB105 -->|"FALL THROUGH"| BB106
    BB106 -->|"CONDITIONAL JUMP"| BB111
    BB106 -->|"FALL THROUGH"| BB107
    BB107 -->|"CONDITIONAL JUMP"| BB111
    BB107 -->|"FALL THROUGH"| BB108
    BB108 -->|"CONDITIONAL JUMP"| BB114
    BB108 -->|"FALL THROUGH"| BB109
    BB109 -->|"CONDITIONAL JUMP"| BB121
    BB109 -->|"FALL THROUGH"| BB110
    BB110 -->|"UNCONDITIONAL JUMP"| BB128
    BB111 -->|"CONDITIONAL JUMP"| BB116
    BB111 -->|"FALL THROUGH"| BB112
    BB112 -->|"CONDITIONAL JUMP"| BB119
    BB112 -->|"FALL THROUGH"| BB113
    BB113 -->|"UNCONDITIONAL JUMP"| BB120
    BB114 -->|"CONDITIONAL JUMP"| BB121
    BB114 -->|"FALL THROUGH"| BB115
    BB115 -->|"UNCONDITIONAL JUMP"| BB128
    BB116 -->|"CONDITIONAL JUMP"| BB121
    BB116 -->|"FALL THROUGH"| BB117
    BB117 -->|"CONDITIONAL JUMP"| BB121
    BB117 -->|"FALL THROUGH"| BB118
    BB118 -->|"UNCONDITIONAL JUMP"| BB128
    BB119 -->|"FALL THROUGH"| BB120
    BB120 -->|"CONDITIONAL JUMP"| BB123
    BB120 -->|"FALL THROUGH"| BB121
    BB121 -->|"UNCONDITIONAL JUMP"| BB129
    BB122 -->|"UNCONDITIONAL JUMP"| BB130
    BB123 -->|"CONDITIONAL JUMP"| BB125
    BB123 -->|"FALL THROUGH"| BB124
    BB124 -->|"UNCONDITIONAL JUMP"| BB127
    BB125 -->|"CONDITIONAL JUMP"| BB128
    BB125 -->|"FALL THROUGH"| BB126
    BB126 -->|"FALL THROUGH"| BB127
    BB127 -->|"FALL THROUGH"| BB128
    BB128 -->|"FALL THROUGH"| BB129
    BB129 -->|"FALL THROUGH"| BB130
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5ab160 | 0x5ab1af | 20 |
| 1 | 0x5ab1b0 | 0x5ab1d7 | 10 |
| 2 | 0x5ab1d8 | 0x5ab1e3 | 3 |
| 3 | 0x5ab1e4 | 0x5ab20b | 10 |
| 4 | 0x5ab20c | 0x5ab21f | 5 |
| 5 | 0x5ab220 | 0x5ab233 | 5 |
| 6 | 0x5ab234 | 0x5ab25b | 10 |
| 7 | 0x5ab25c | 0x5ab277 | 7 |
| 8 | 0x5ab278 | 0x5ab297 | 8 |
| 9 | 0x5ab298 | 0x5ab2af | 6 |
| 10 | 0x5ab2b0 | 0x5ab2c3 | 5 |
| 11 | 0x5ab2c4 | 0x5ab2d7 | 5 |
| 12 | 0x5ab2d8 | 0x5ab2df | 2 |
| 13 | 0x5ab2e0 | 0x5ab2e7 | 2 |
| 14 | 0x5ab2e8 | 0x5ab303 | 7 |
| 15 | 0x5ab304 | 0x5ab313 | 4 |
| 16 | 0x5ab314 | 0x5ab31b | 2 |
| 17 | 0x5ab31c | 0x5ab323 | 2 |
| 18 | 0x5ab324 | 0x5ab34b | 10 |
| 19 | 0x5ab34c | 0x5ab357 | 3 |
| 20 | 0x5ab358 | 0x5ab36b | 5 |
| 21 | 0x5ab36c | 0x5ab37f | 5 |
| 22 | 0x5ab380 | 0x5ab3ab | 11 |
| 23 | 0x5ab3ac | 0x5ab3cb | 8 |
| 24 | 0x5ab3cc | 0x5ab3cf | 1 |
| 25 | 0x5ab3d0 | 0x5ab3df | 4 |
| 26 | 0x5ab3e0 | 0x5ab3eb | 3 |
| 27 | 0x5ab3ec | 0x5ab3ef | 1 |
| 28 | 0x5ab3f0 | 0x5ab3f7 | 2 |
| 29 | 0x5ab3f8 | 0x5ab3ff | 2 |
| 30 | 0x5ab400 | 0x5ab40b | 3 |
| 31 | 0x5ab40c | 0x5ab413 | 2 |
| 32 | 0x5ab414 | 0x5ab427 | 5 |
| 33 | 0x5ab428 | 0x5ab42b | 1 |
| 34 | 0x5ab42c | 0x5ab437 | 3 |
| 35 | 0x5ab438 | 0x5ab43b | 1 |
| 36 | 0x5ab43c | 0x5ab43f | 1 |
| 37 | 0x5ab440 | 0x5ab453 | 5 |
| 38 | 0x5ab454 | 0x5ab457 | 1 |
| 39 | 0x5ab458 | 0x5ab45b | 1 |
| 40 | 0x5ab45c | 0x5ab463 | 2 |
| 41 | 0x5ab464 | 0x5ab47b | 6 |
| 42 | 0x5ab47c | 0x5ab49f | 9 |
| 43 | 0x5ab4a0 | 0x5ab4a7 | 2 |
| 44 | 0x5ab4a8 | 0x5ab4ab | 1 |
| 45 | 0x5ab4ac | 0x5ab4d3 | 10 |
| 46 | 0x5ab4d4 | 0x5ab50f | 15 |
| 47 | 0x5ab510 | 0x5ab51b | 3 |
| 48 | 0x5ab51c | 0x5ab523 | 2 |
| 49 | 0x5ab524 | 0x5ab527 | 1 |
| 50 | 0x5ab528 | 0x5ab553 | 11 |
| 51 | 0x5ab554 | 0x5ab557 | 1 |
| 52 | 0x5ab558 | 0x5ab567 | 4 |
| 53 | 0x5ab568 | 0x5ab56b | 1 |
| 54 | 0x5ab56c | 0x5ab56f | 1 |
| 55 | 0x5ab570 | 0x5ab58f | 8 |
| 56 | 0x5ab590 | 0x5ab593 | 1 |
| 57 | 0x5ab594 | 0x5ab5af | 7 |
| 58 | 0x5ab5b0 | 0x5ab5bb | 3 |
| 59 | 0x5ab5bc | 0x5ab5bf | 1 |
| 60 | 0x5ab5c0 | 0x5ab5cf | 4 |
| 61 | 0x5ab5d0 | 0x5ab5db | 3 |
| 62 | 0x5ab5dc | 0x5ab5f3 | 6 |
| 63 | 0x5ab5f4 | 0x5ab5fb | 2 |
| 64 | 0x5ab5fc | 0x5ab60b | 4 |
| 65 | 0x5ab60c | 0x5ab617 | 3 |
| 66 | 0x5ab618 | 0x5ab61b | 1 |
| 67 | 0x5ab61c | 0x5ab623 | 2 |
| 68 | 0x5ab624 | 0x5ab62b | 2 |
| 69 | 0x5ab62c | 0x5ab63b | 4 |
| 70 | 0x5ab63c | 0x5ab63f | 1 |
| 71 | 0x5ab640 | 0x5ab647 | 2 |
| 72 | 0x5ab648 | 0x5ab64f | 2 |
| 73 | 0x5ab650 | 0x5ab657 | 2 |
| 74 | 0x5ab658 | 0x5ab66f | 6 |
| 75 | 0x5ab670 | 0x5ab683 | 5 |
| 76 | 0x5ab684 | 0x5ab6a3 | 8 |
| 77 | 0x5ab6a4 | 0x5ab6a7 | 1 |
| 78 | 0x5ab6a8 | 0x5ab6b7 | 4 |
| 79 | 0x5ab6b8 | 0x5ab6bb | 1 |
| 80 | 0x5ab6bc | 0x5ab6c3 | 2 |
| 81 | 0x5ab6c4 | 0x5ab6cb | 2 |
| 82 | 0x5ab6cc | 0x5ab6d3 | 2 |
| 83 | 0x5ab6d4 | 0x5ab6eb | 6 |
| 84 | 0x5ab6ec | 0x5ab6ff | 5 |
| 85 | 0x5ab700 | 0x5ab71f | 8 |
| 86 | 0x5ab720 | 0x5ab723 | 1 |
| 87 | 0x5ab724 | 0x5ab733 | 4 |
| 88 | 0x5ab734 | 0x5ab73b | 2 |
| 89 | 0x5ab73c | 0x5ab743 | 2 |
| 90 | 0x5ab744 | 0x5ab747 | 1 |
| 91 | 0x5ab748 | 0x5ab74f | 2 |
| 92 | 0x5ab750 | 0x5ab757 | 2 |
| 93 | 0x5ab758 | 0x5ab767 | 4 |
| 94 | 0x5ab768 | 0x5ab76b | 1 |
| 95 | 0x5ab76c | 0x5ab777 | 3 |
| 96 | 0x5ab778 | 0x5ab783 | 3 |
| 97 | 0x5ab784 | 0x5ab787 | 1 |
| 98 | 0x5ab788 | 0x5ab79f | 6 |
| 99 | 0x5ab7a0 | 0x5ab7a3 | 1 |
| 100 | 0x5ab7a4 | 0x5ab7b3 | 4 |
| 101 | 0x5ab7b4 | 0x5ab86f | 47 |
| 102 | 0x5ab870 | 0x5ab877 | 2 |
| 103 | 0x5ab878 | 0x5ab87f | 2 |
| 104 | 0x5ab880 | 0x5ab883 | 1 |
| 105 | 0x5ab884 | 0x5ab8a7 | 9 |
| 106 | 0x5ab8a8 | 0x5ab8b3 | 3 |
| 107 | 0x5ab8b4 | 0x5ab8c3 | 4 |
| 108 | 0x5ab8c4 | 0x5ab903 | 16 |
| 109 | 0x5ab904 | 0x5ab90b | 2 |
| 110 | 0x5ab90c | 0x5ab90f | 1 |
| 111 | 0x5ab910 | 0x5ab91b | 3 |
| 112 | 0x5ab91c | 0x5ab9a3 | 34 |
| 113 | 0x5ab9a4 | 0x5ab9bf | 7 |
| 114 | 0x5ab9c0 | 0x5ab9c3 | 1 |
| 115 | 0x5ab9c4 | 0x5ab9c7 | 1 |
| 116 | 0x5ab9c8 | 0x5ab9cf | 2 |
| 117 | 0x5ab9d0 | 0x5abab7 | 58 |
| 118 | 0x5abab8 | 0x5abb03 | 19 |
| 119 | 0x5abb04 | 0x5abb07 | 1 |
| 120 | 0x5abb08 | 0x5abb4f | 18 |
| 121 | 0x5abb50 | 0x5abb7f | 12 |
| 122 | 0x5abb80 | 0x5abba7 | 10 |
| 123 | 0x5abba8 | 0x5abc07 | 24 |
| 124 | 0x5abc08 | 0x5abc1b | 5 |
| 125 | 0x5abc1c | 0x5abc33 | 6 |
| 126 | 0x5abc34 | 0x5abc43 | 4 |
| 127 | 0x5abc44 | 0x5abc47 | 1 |
| 128 | 0x5abc48 | 0x5abcfb | 45 |
| 129 | 0x5abcfc | 0x5abcff | 1 |
| 130 | 0x5abd00 | 0x5abd33 | 13 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 3 | 7 |
| 8 | 9 |
| 8 | 10 |
| 10 | 11 |
| 10 | 12 |
| 12 | 13 |
| 8 | 14 |
| 13 | 15 |
| 1 | 16 |
| 16 | 17 |
| 16 | 18 |
| 18 | 19 |
| 18 | 20 |
| 20 | 21 |
| 20 | 22 |
| 22 | 23 |
| 18 | 24 |
| 23 | 25 |
| 18 | 26 |
| 27 | 28 |
| 27 | 29 |
| 29 | 30 |
| 30 | 31 |
| 31 | 32 |
| 32 | 33 |
| 32 | 34 |
| 34 | 35 |
| 35 | 36 |
| 36 | 37 |
| 37 | 38 |
| 38 | 39 |
| 39 | 40 |
| 40 | 41 |
| 37 | 42 |
| 34 | 43 |
| 32 | 44 |
| 44 | 45 |
| 32 | 46 |
| 46 | 47 |
| 44 | 48 |
| 48 | 49 |
| 49 | 50 |
| 50 | 51 |
| 51 | 52 |
| 52 | 53 |
| 32 | 54 |
| 53 | 55 |
| 50 | 56 |
| 32 | 57 |
| 32 | 58 |
| 58 | 59 |
| 32 | 60 |
| 32 | 61 |
| 32 | 62 |
| 32 | 63 |
| 63 | 64 |
| 64 | 65 |
| 65 | 66 |
| 66 | 67 |
| 67 | 68 |
| 66 | 69 |
| 65 | 70 |
| 64 | 71 |
| 63 | 72 |
| 32 | 73 |
| 32 | 74 |
| 29 | 75 |
| 75 | 76 |
| 75 | 77 |
| 0 | 78 |
| 78 | 79 |
| 79 | 80 |
| 79 | 81 |
| 80 | 82 |
| 79 | 83 |
| 78 | 84 |
| 84 | 85 |
| 85 | 86 |
| 86 | 87 |
| 85 | 88 |
| 84 | 91 |
| 91 | 92 |
| 84 | 93 |
| 94 | 95 |
| 94 | 96 |
| 96 | 97 |
| 97 | 98 |
| 98 | 99 |
| 96 | 100 |
| 100 | 101 |
| 100 | 102 |
| 102 | 103 |
| 103 | 104 |
| 104 | 105 |
| 103 | 106 |
| 95 | 107 |
| 107 | 108 |
| 107 | 109 |
| 94 | 110 |
| 94 | 111 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 32 | — | 5 | 0..4 | 58, 44, 34, 60, 33 | out_edges=5 |
| indirect_branch | 32 | 0x5ab524 | None | unknown |  | branchind_only |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CCam * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x31c100, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x328750, 8) |
| call_arg | callee: (ram, 0x31c100, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x5b3074, 8) |
| call_arg | callee: (ram, 0x328750, 8) |
| call_arg | callee: (ram, 0x31c100, 8) |
| global_write | addr: (register, 0x4068, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (ram, 0x319730, 8) |
| call_arg | callee: (ram, 0x327140, 8) |
| call_arg | callee: (const, 0x10a, 4) |
| call_arg | callee: (ram, 0x5b3074, 8) |
| call_arg | callee: (ram, 0x5b33bc, 8) |
| call_arg | callee: (ram, 0x5b3594, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |

## Call Graph

```mermaid
flowchart LR
    ProcessArrestCamOne["ProcessArrestCamOne"]
    Process_caller["Process"]
    Process_caller --> ProcessArrestCamOne
    GetBonePosition_callee["GetBonePosition"]
    ProcessArrestCamOne -->|"call"| GetBonePosition_callee
    FindPlayerPed_callee["FindPlayerPed"]
    ProcessArrestCamOne -->|"call"| FindPlayerPed_callee
    FindPlayerPed_callee["FindPlayerPed"]
    ProcessArrestCamOne -->|"call"| FindPlayerPed_callee
    FindPlayerPed_callee["FindPlayerPed"]
    ProcessArrestCamOne -->|"call"| FindPlayerPed_callee
    rand_callee["rand"]
    ProcessArrestCamOne -->|"call"| rand_callee
    FindPlayerPed_callee["FindPlayerPed"]
    ProcessArrestCamOne -->|"call"| FindPlayerPed_callee
    FindPlayerPed_callee["FindPlayerPed"]
    ProcessArrestCamOne -->|"call"| FindPlayerPed_callee
    FindPlayerPed_callee["FindPlayerPed"]
    ProcessArrestCamOne -->|"call"| FindPlayerPed_callee
    IsPlayer_callee["IsPlayer"]
    ProcessArrestCamOne -->|"call"| IsPlayer_callee
    GetBonePosition_callee["GetBonePosition"]
    ProcessArrestCamOne -->|"call"| GetBonePosition_callee
    FindPlayerPed_callee["FindPlayerPed"]
    ProcessArrestCamOne -->|"call"| FindPlayerPed_callee
    FindPlayerPed_callee["FindPlayerPed"]
    ProcessArrestCamOne -->|"call"| FindPlayerPed_callee
    FindPlayerPed_callee["FindPlayerPed"]
    ProcessArrestCamOne -->|"call"| FindPlayerPed_callee
    rand_callee["rand"]
    ProcessArrestCamOne -->|"call"| rand_callee
    ProcessDWBustedCam1_callee["ProcessDWBustedCam1"]
    ProcessArrestCamOne -->|"call"| ProcessDWBustedCam1_callee
    IsPlayer_callee["IsPlayer"]
    ProcessArrestCamOne -->|"call"| IsPlayer_callee
    GetBonePosition_callee["GetBonePosition"]
    ProcessArrestCamOne -->|"call"| GetBonePosition_callee
    Get_callee["Get"]
    ProcessArrestCamOne -->|"call"| Get_callee
    AddBigMessage_callee["AddBigMessage"]
    ProcessArrestCamOne -->|"call"| AddBigMessage_callee
    None_callee[""]
    ProcessArrestCamOne -->|"call"| None_callee
    ProcessDWBustedCam1_callee["ProcessDWBustedCam1"]
    ProcessArrestCamOne -->|"call"| ProcessDWBustedCam1_callee
    GetLookOverShoulderPos_callee["GetLookOverShoulderPos"]
    ProcessArrestCamOne -->|"call"| GetLookOverShoulderPos_callee
    GetLookAlongGroundPos_callee["GetLookAlongGroundPos"]
    ProcessArrestCamOne -->|"call"| GetLookAlongGroundPos_callee
    RegisterReference_callee["RegisterReference"]
    ProcessArrestCamOne -->|"call"| RegisterReference_callee
    rand_callee["rand"]
    ProcessArrestCamOne -->|"call"| rand_callee
    GetLookFromLampPostPos_callee["GetLookFromLampPostPos"]
    ProcessArrestCamOne -->|"call"| GetLookFromLampPostPos_callee
    FindActiveTaskByType_callee["FindActiveTaskByType"]
    ProcessArrestCamOne -->|"call"| FindActiveTaskByType_callee
    FindPlayerPed_callee["FindPlayerPed"]
    ProcessArrestCamOne -->|"call"| FindPlayerPed_callee
    GetLookOverShoulderPos_callee["GetLookOverShoulderPos"]
    ProcessArrestCamOne -->|"call"| GetLookOverShoulderPos_callee
    FindActiveTaskByType_callee["FindActiveTaskByType"]
    ProcessArrestCamOne -->|"call"| FindActiveTaskByType_callee
    FindPlayerPed_callee["FindPlayerPed"]
    ProcessArrestCamOne -->|"call"| FindPlayerPed_callee
    GetLookOverShoulderPos_callee["GetLookOverShoulderPos"]
    ProcessArrestCamOne -->|"call"| GetLookOverShoulderPos_callee
    AvoidTheGeometry_callee["AvoidTheGeometry"]
    ProcessArrestCamOne -->|"call"| AvoidTheGeometry_callee
    Normalise_callee["Normalise"]
    ProcessArrestCamOne -->|"call"| Normalise_callee
    CrossProduct_callee["CrossProduct"]
    ProcessArrestCamOne -->|"call"| CrossProduct_callee
    Normalise_callee["Normalise"]
    ProcessArrestCamOne -->|"call"| Normalise_callee
    CrossProduct_callee["CrossProduct"]
    ProcessArrestCamOne -->|"call"| CrossProduct_callee
    GetLookOverShoulderPos_callee["GetLookOverShoulderPos"]
    ProcessArrestCamOne -->|"call"| GetLookOverShoulderPos_callee
    Normalise_callee["Normalise"]
    ProcessArrestCamOne -->|"call"| Normalise_callee
    CrossProduct_callee["CrossProduct"]
    ProcessArrestCamOne -->|"call"| CrossProduct_callee
    Normalise_callee["Normalise"]
    ProcessArrestCamOne -->|"call"| Normalise_callee
    Normalise_callee["Normalise"]
    ProcessArrestCamOne -->|"call"| Normalise_callee
    CrossProduct_callee["CrossProduct"]
    ProcessArrestCamOne -->|"call"| CrossProduct_callee
    Normalise_callee["Normalise"]
    ProcessArrestCamOne -->|"call"| Normalise_callee
    Normalise_callee["Normalise"]
    ProcessArrestCamOne -->|"call"| Normalise_callee
    TestSphereAgainstWorld_callee["TestSphereAgainstWorld"]
    ProcessArrestCamOne -->|"call"| TestSphereAgainstWorld_callee
    TestSphereAgainstWorld_callee["TestSphereAgainstWorld"]
    ProcessArrestCamOne -->|"call"| TestSphereAgainstWorld_callee
    AvoidTheGeometry_callee["AvoidTheGeometry"]
    ProcessArrestCamOne -->|"call"| AvoidTheGeometry_callee
    FindGroundZFor3DCoord_callee["FindGroundZFor3DCoord"]
    ProcessArrestCamOne -->|"call"| FindGroundZFor3DCoord_callee
    AvoidTheGeometry_callee["AvoidTheGeometry"]
    ProcessArrestCamOne -->|"call"| AvoidTheGeometry_callee
    Normalise_callee["Normalise"]
    ProcessArrestCamOne -->|"call"| Normalise_callee
    CrossProduct_callee["CrossProduct"]
    ProcessArrestCamOne -->|"call"| CrossProduct_callee
    Normalise_callee["Normalise"]
    ProcessArrestCamOne -->|"call"| Normalise_callee
    CrossProduct_callee["CrossProduct"]
    ProcessArrestCamOne -->|"call"| CrossProduct_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Process` | `CCam` | `0x59eebc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetBonePosition` | `CPed` | `0x31c100` | `0x5ab1fc` | No | Yes | GetBonePosition |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x5ab204` | No | Yes | FindPlayerPed |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x5ab210` | No | Yes | FindPlayerPed |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x5ab224` | No | Yes | FindPlayerPed |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x5ab234` | No | Yes | rand |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x5ab2a8` | No | Yes | FindPlayerPed |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x5ab2b4` | No | Yes | FindPlayerPed |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x5ab2c8` | No | Yes | FindPlayerPed |
| `IsPlayer` | `CPed` | `0x328750` | `0x5ab2e0` | No | Yes | IsPlayer |
| `GetBonePosition` | `CPed` | `0x31c100` | `0x5ab2fc` | No | Yes | GetBonePosition |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x5ab350` | No | Yes | FindPlayerPed |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x5ab35c` | No | Yes | FindPlayerPed |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x5ab370` | No | Yes | FindPlayerPed |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x5ab380` | No | Yes | rand |
| `ProcessDWBustedCam1` | `CCam` | `0x5b3074` | `0x5ab3d8` | No | No |  |
| `IsPlayer` | `CPed` | `0x328750` | `0x5ab404` | No | Yes | IsPlayer |
| `GetBonePosition` | `CPed` | `0x31c100` | `0x5ab420` | No | Yes | GetBonePosition |
| `Get` | `CText` | `0x319730` | `0x5ab4bc` | No | Yes | Get |
| `AddBigMessage` | `CMessages` | `0x327140` | `0x5ab4c8` | No | Yes | AddBigMessage |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x5ab544` | No | No |  |
| `ProcessDWBustedCam1` | `CCam` | `0x5b3074` | `0x5ab54c` | No | No |  |
| `GetLookOverShoulderPos` | `CCam` | `0x5b33bc` | `0x5ab588` | No | No |  |
| `GetLookAlongGroundPos` | `CCam` | `0x5b3594` | `0x5ab5ac` | No | No |  |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x5ab5c8` | No | Yes | RegisterReference |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x5ab5dc` | No | Yes | rand |
| `GetLookFromLampPostPos` | `CCam` | `0x5b36b4` | `0x5ab604` | No | No |  |
| `FindActiveTaskByType` | `CTaskManager` | `0x31aee0` | `0x5ab664` | No | Yes | FindActiveTaskByType |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x5ab674` | No | Yes | FindPlayerPed |
| `GetLookOverShoulderPos` | `CCam` | `0x5b33bc` | `0x5ab69c` | No | No |  |
| `FindActiveTaskByType` | `CTaskManager` | `0x31aee0` | `0x5ab6e0` | No | Yes | FindActiveTaskByType |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x5ab6f0` | No | Yes | FindPlayerPed |
| `GetLookOverShoulderPos` | `CCam` | `0x5b33bc` | `0x5ab718` | No | No |  |
| `AvoidTheGeometry` | `CCamera` | `0x5b391c` | `0x5ab7ec` | No | No |  |
| `Normalise` | `CVector` | `0x32b8a0` | `0x5ab824` | No | Yes | Normalise |
| `CrossProduct` | `—` | `0x31aad0` | `0x5ab83c` | No | Yes | CrossProduct |
| `Normalise` | `CVector` | `0x32b8a0` | `0x5ab84c` | No | Yes | Normalise |
| `CrossProduct` | `—` | `0x31aad0` | `0x5ab858` | No | Yes | CrossProduct |
| `GetLookOverShoulderPos` | `CCam` | `0x5b33bc` | `0x5ab8d0` | No | No |  |
| `Normalise` | `CVector` | `0x32b8a0` | `0x5ab964` | No | Yes | Normalise |
| `CrossProduct` | `—` | `0x31aad0` | `0x5ab97c` | No | Yes | CrossProduct |
| `Normalise` | `CVector` | `0x32b8a0` | `0x5ab98c` | No | Yes | Normalise |
| `Normalise` | `CVector` | `0x32b8a0` | `0x5aba08` | No | Yes | Normalise |
| `CrossProduct` | `—` | `0x31aad0` | `0x5aba20` | No | Yes | CrossProduct |
| `Normalise` | `CVector` | `0x32b8a0` | `0x5aba30` | No | Yes | Normalise |
| `Normalise` | `CVector` | `0x32b8a0` | `0x5aba68` | No | Yes | Normalise |
| `TestSphereAgainstWorld` | `CWorld` | `0x31cef0` | `0x5abab0` | No | Yes | TestSphereAgainstWorld |
| `TestSphereAgainstWorld` | `CWorld` | `0x31cef0` | `0x5abb48` | No | Yes | TestSphereAgainstWorld |
| `AvoidTheGeometry` | `CCamera` | `0x5b391c` | `0x5abb78` | No | No |  |
| `FindGroundZFor3DCoord` | `CWorld` | `0x31eda0` | `0x5abc28` | No | Yes | FindGroundZFor3DCoord |
| `AvoidTheGeometry` | `CCamera` | `0x5b391c` | `0x5abc80` | No | No |  |
| `Normalise` | `CVector` | `0x32b8a0` | `0x5abcb8` | No | Yes | Normalise |
| `CrossProduct` | `—` | `0x31aad0` | `0x5abcd0` | No | Yes | CrossProduct |
| `Normalise` | `CVector` | `0x32b8a0` | `0x5abce0` | No | Yes | Normalise |
| `CrossProduct` | `—` | `0x31aad0` | `0x5abcec` | No | Yes | CrossProduct |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x877998` | — | — | INDIRECTION | No | Yes |
| `0x8cc590` | — | — | DATA | No | Yes |
| `0x59f890` | CCam::Process | CCam | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CCam`

```mermaid
classDiagram
    class CCam {
        bool bBelowMinDist
        bool bBehindPlayerDesired
        bool m_bCamLookingAtVector
        bool m_bCollisionChecksOn
        bool m_bFixingBeta
        Process_FollowCar_SA()
        Process_FollowPed_SA()
        Get_TwoPlayer_AimVector()
        GetWeaponFirstPersonOn()
        DoCamBump()
    }
    note "No inheritance relations found"
```

