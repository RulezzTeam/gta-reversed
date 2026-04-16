_Part 2 of 2_ | [Previous part](CPhysical_ApplySoftCollision_0x5e7a5c.md)

---

| 42 | 0x5e7ae8 | (register, 0x4000, 1) = (ram, 0x328750, 8)((unique, 0x100026aa, 8)) | (register, 0x4000, 1) | (ram, 0x328750, 8), (unique, 0x100026aa, 8) | inferred |
| 43 | 0x5e7ae8 | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x82, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x82, 4) | inferred |
| 44 | 0x5e7ae8 | (stack, 0xffffffffffffff34, 4) = indirect((stack, 0xffffffffffffff34, 4), (const, 0x82, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (const, 0x82, 4) | inferred |
| 45 | 0x5e7ae8 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x82, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x82, 4) | inferred |
| 46 | 0x5e7ae8 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x82, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x82, 4) | inferred |
| 47 | 0x5e7ae8 | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0x82, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x82, 4) | inferred |
| 48 | 0x5e7ae8 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x82, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x82, 4) | inferred |
| 49 | 0x5e7ae8 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x82, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x82, 4) | inferred |
| 50 | 0x5e7ae8 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x82, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x82, 4) | inferred |
| 51 | 0x5e7ae8 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x82, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x82, 4) | inferred |
| 52 | 0x5e7ae8 | (ram, 0x9861ea, 2) = indirect((ram, 0x9861ea, 2), (const, 0x82, 4)) | (ram, 0x9861ea, 2) | (ram, 0x9861ea, 2), (const, 0x82, 4) | inferred |
| 53 | 0x5e7ae8 | (ram, 0x9861ec, 2) = indirect((ram, 0x9861ec, 2), (const, 0x82, 4)) | (ram, 0x9861ec, 2) | (ram, 0x9861ec, 2), (const, 0x82, 4) | inferred |
| 54 | 0x5e7ae8 | (ram, 0x986210, 2) = indirect((ram, 0x986210, 2), (const, 0x82, 4)) | (ram, 0x986210, 2) | (ram, 0x986210, 2), (const, 0x82, 4) | inferred |
| 55 | 0x5e7ae8 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x82, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x82, 4) | inferred |
| 56 | 0x5e7ae8 | (ram, 0xcdcaea, 1) = indirect((ram, 0xcdcaea, 1), (const, 0x82, 4)) | (ram, 0xcdcaea, 1) | (ram, 0xcdcaea, 1), (const, 0x82, 4) | inferred |
| 57 | 0x5e7ae8 | (ram, 0xd18340, 8) = indirect((ram, 0xd18340, 8), (const, 0x82, 4)) | (ram, 0xd18340, 8) | (ram, 0xd18340, 8), (const, 0x82, 4) | inferred |
| 58 | 0x5e7ae8 | (unique, 0x100026aa, 8) = cast((register, 0x4000, 8)) | (unique, 0x100026aa, 8) | (register, 0x4000, 8) | inferred |
| 59 | 0x5e7aec | if ((register, 0x4000, 1)) goto (ram, 0x5e7b40, 1) |  | (ram, 0x5e7b40, 1), (register, 0x4000, 1) | inferred |
| 60 | 0x5e7aec | (unique, 0x10002531, 4) = copy((register, 0x51a0, 4)) | (unique, 0x10002531, 4) | (register, 0x51a0, 4) | inferred |
| 61 | 0x5e7af0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 62 | 0x5e7af0 | (unique, 0x1000092a, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000092a, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 63 | 0x5e7af0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000092a, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000092a, 8), (const, 0x5a, 8) | inferred |
| 64 | 0x5e7af4 | (unique, 0x24300, 1) = int_and((unique, 0x100026b2, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x100026b2, 1), (const, 0x7, 1) | inferred |
| 65 | 0x5e7af4 | (unique, 0x100026b2, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x100026b2, 1) | (unique, 0x4a100, 1) | inferred |
| 66 | 0x5e7af8 | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x2, 1) | inferred |
| 67 | 0x5e7afc | if ((register, 0x108, 1)) goto (ram, 0x5e7b40, 1) |  | (ram, 0x5e7b40, 1), (register, 0x108, 1) | inferred |
| 68 | 0x5e7b00 | (unique, 0x24300, 1) = int_and((unique, 0x100026b3, 1), (const, 0xf0, 1)) | (unique, 0x24300, 1) | (unique, 0x100026b3, 1), (const, 0xf0, 1) | inferred |
| 69 | 0x5e7b00 | (unique, 0x100026b3, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x100026b3, 1) | (unique, 0x4a100, 1) | inferred |
| 70 | 0x5e7b04 | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x20, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x20, 1) | inferred |
| 71 | 0x5e7b08 | if ((register, 0x108, 1)) goto (ram, 0x5e7b14, 1) |  | (ram, 0x5e7b14, 1), (register, 0x108, 1) | inferred |
| 72 | 0x5e7b0c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 73 | 0x5e7b0c | (unique, 0x10000942, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000942, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 74 | 0x5e7b0c | (unique, 0x10000952, 8) = ptrsub((unique, 0x10000942, 8), (const, 0x28, 8)) | (unique, 0x10000952, 8) | (unique, 0x10000942, 8), (const, 0x28, 8) | inferred |
| 75 | 0x5e7b0c | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000952, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000952, 8), (const, 0x1, 8) | inferred |
| 76 | 0x5e7b10 | (unique, 0x30c00, 1) = int_notequal((unique, 0x10000585, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000585, 1), (const, 0x0, 1) | inferred |
| 77 | 0x5e7b10 | if ((unique, 0x30c00, 1)) goto (ram, 0x5e7b40, 1) |  | (ram, 0x5e7b40, 1), (unique, 0x30c00, 1) | inferred |
| 78 | 0x5e7b10 | (unique, 0x10000584, 1) = int_right((unique, 0x100026b4, 1), (const, 0x4, 4)) | (unique, 0x10000584, 1) | (unique, 0x100026b4, 1), (const, 0x4, 4) | inferred |
| 79 | 0x5e7b10 | (unique, 0x10000585, 1) = int_and((unique, 0x10000584, 1), (const, 0x1, 1)) | (unique, 0x10000585, 1) | (unique, 0x10000584, 1), (const, 0x1, 1) | inferred |
| 80 | 0x5e7b10 | (unique, 0x100026b4, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x100026b4, 1) | (unique, 0x4a100, 1) | inferred |
| 81 | 0x5e7b18 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 82 | 0x5e7b18 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0xb0, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0xb0, 8) | inferred |
| 83 | 0x5e7b2c | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0xc4fa0000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0xc4fa0000, 4) | inferred |
| 84 | 0x5e7b30 | (unique, 0x177b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0x0, 4)) | (unique, 0x177b00, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 85 | 0x5e7b30 | if ((unique, 0x177b00, 1)) goto (ram, 0x5e7b34, 1) |  | (ram, 0x5e7b34, 1), (unique, 0x177b00, 1) | inferred |
| 86 | 0x5e7b30 | (register, 0x5000, 4) = copy((const, 0x0, 4)) | (register, 0x5000, 4) | (const, 0x0, 4) | inferred |
| 87 | 0x5e7b34 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 88 | 0x5e7b38 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x3951b717, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x3951b717, 4) | inferred |
| 89 | 0x5e7b38 | (register, 0x5000, 4) = float_add((unique, 0x176400, 4), (const, 0x3f800000, 4)) | (register, 0x5000, 4) | (unique, 0x176400, 4), (const, 0x3f800000, 4) | inferred |
| 90 | 0x5e7b3c | (register, 0x51a0, 4) = float_div((const, 0x3f800000, 4), (register, 0x5000, 4)) | (register, 0x51a0, 4) | (const, 0x3f800000, 4), (register, 0x5000, 4) | inferred |
| 91 | 0x5e7b40 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 92 | 0x5e7b40 | (register, 0x51a0, 4) = phi((unique, 0x1000252d, 4), (unique, 0x10002531, 4), (unique, 0x10002531, 4), (unique, 0x10002531, 4), (register, 0x51a0, 4)) | (register, 0x51a0, 4) | (unique, 0x1000252d, 4), (unique, 0x10002531, 4), (unique, 0x100025... | inferred |
| 93 | 0x5e7b40 | (stack, 0xffffffffffffff30, 4) = phi((stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4), (st... | inferred |
| 94 | 0x5e7b40 | (stack, 0xffffffffffffff34, 4) = phi((stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4), (st... | inferred |
| 95 | 0x5e7b40 | (stack, 0xffffffffffffff38, 4) = phi((stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (st... | inferred |
| 96 | 0x5e7b40 | (stack, 0xffffffffffffff40, 4) = phi((stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (st... | inferred |
| 97 | 0x5e7b40 | (stack, 0xffffffffffffff44, 4) = phi((stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4), (st... | inferred |
| 98 | 0x5e7b40 | (stack, 0xffffffffffffff48, 4) = phi((stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (st... | inferred |
| 99 | 0x5e7b40 | (stack, 0xffffffffffffff50, 4) = phi((stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (st... | inferred |
| 100 | 0x5e7b40 | (stack, 0xffffffffffffff54, 4) = phi((stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (st... | inferred |
| 101 | 0x5e7b40 | (stack, 0xffffffffffffff58, 4) = phi((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (st... | inferred |
| 102 | 0x5e7b40 | (ram, 0x9861ea, 2) = phi((ram, 0x9861ea, 2), (ram, 0x9861ea, 2), (ram, 0x9861ea, 2), (ram, 0x9861ea, 2), (ram, 0x9861ea, 2)) | (ram, 0x9861ea, 2) | (ram, 0x9861ea, 2), (ram, 0x9861ea, 2), (ram, 0x9861ea, 2), (ram, 0... | inferred |
| 103 | 0x5e7b40 | (ram, 0x9861ec, 2) = phi((ram, 0x9861ec, 2), (ram, 0x9861ec, 2), (ram, 0x9861ec, 2), (ram, 0x9861ec, 2), (ram, 0x9861ec, 2)) | (ram, 0x9861ec, 2) | (ram, 0x9861ec, 2), (ram, 0x9861ec, 2), (ram, 0x9861ec, 2), (ram, 0... | inferred |
| 104 | 0x5e7b40 | (ram, 0x986210, 2) = phi((ram, 0x986210, 2), (ram, 0x986210, 2), (ram, 0x986210, 2), (ram, 0x986210, 2), (ram, 0x986210, 2)) | (ram, 0x986210, 2) | (ram, 0x986210, 2), (ram, 0x986210, 2), (ram, 0x986210, 2), (ram, 0... | inferred |
| 105 | 0x5e7b40 | (ram, 0xcdcae8, 1) = phi((ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0... | inferred |
| 106 | 0x5e7b40 | (ram, 0xcdcaea, 1) = phi((ram, 0xcdcaea, 1), (ram, 0xcdcaea, 1), (ram, 0xcdcaea, 1), (ram, 0xcdcaea, 1), (ram, 0xcdcaea, 1)) | (ram, 0xcdcaea, 1) | (ram, 0xcdcaea, 1), (ram, 0xcdcaea, 1), (ram, 0xcdcaea, 1), (ram, 0... | inferred |
| 107 | 0x5e7b40 | (ram, 0xd18340, 8) = phi((ram, 0xd18340, 8), (ram, 0xd18340, 8), (ram, 0xd18340, 8), (ram, 0xd18340, 8), (ram, 0xd18340, 8)) | (ram, 0xd18340, 8) | (ram, 0xd18340, 8), (ram, 0xd18340, 8), (ram, 0xd18340, 8), (ram, 0... | inferred |
| 108 | 0x5e7b40 | (unique, 0x10000972, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000972, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 109 | 0x5e7b40 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000972, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000972, 8), (const, 0x5a, 8) | inferred |
| 110 | 0x5e7b48 | (unique, 0x24300, 1) = int_and((unique, 0x100026b5, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x100026b5, 1), (const, 0x7, 1) | inferred |
| 111 | 0x5e7b48 | (unique, 0x100026b5, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x100026b5, 1) | (unique, 0x4a100, 1) | inferred |
| 112 | 0x5e7b4c | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x3, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x3, 1) | inferred |
| 113 | 0x5e7b50 | if ((register, 0x108, 1)) goto (ram, 0x5e7b98, 1) |  | (ram, 0x5e7b98, 1), (register, 0x108, 1) | inferred |
| 114 | 0x5e7b54 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100026b6, 8) | exact |
| 115 | 0x5e7b54 | (unique, 0x1000098a, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x198, 8)) | (unique, 0x1000098a, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x198, 8) | inferred |
| 116 | 0x5e7b54 | (unique, 0x10000992, 8) = ptrsub((unique, 0x1000098a, 8), (const, 0x74, 8)) | (unique, 0x10000992, 8) | (unique, 0x1000098a, 8), (const, 0x74, 8) | inferred |
| 117 | 0x5e7b54 | (unique, 0x100009a2, 8) = ptrsub((unique, 0x10000992, 8), (const, 0x0, 8)) | (unique, 0x100009a2, 8) | (unique, 0x10000992, 8), (const, 0x0, 8) | inferred |
| 118 | 0x5e7b54 | (unique, 0xc200, 8) = ptrsub((unique, 0x100009a2, 8), (const, 0x4, 8)) | (unique, 0xc200, 8) | (unique, 0x100009a2, 8), (const, 0x4, 8) | inferred |
| 119 | 0x5e7b54 | (unique, 0x100026b6, 8) = cast((unique, 0xc200, 8)) | (unique, 0x100026b6, 8) | (unique, 0xc200, 8) | inferred |
| 120 | 0x5e7b58 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 121 | 0x5e7b60 | branch((ram, 0x5e7b9c, 1)) |  | (ram, 0x5e7b9c, 1) | inferred |
| 122 | 0x5e7b60 | (unique, 0x1000253d, 4) = copy((register, 0x51a0, 4)) | (unique, 0x1000253d, 4) | (register, 0x51a0, 4) | inferred |
| 123 | 0x5e7b64 | (unique, 0x7e200, 4) = int_and((unique, 0x1000268d, 4), (const, 0x1, 4)) | (unique, 0x7e200, 4) | (unique, 0x1000268d, 4), (const, 0x1, 4) | inferred |
| 124 | 0x5e7b64 | (register, 0x108, 1) = int_notequal((unique, 0x7e200, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x7e200, 4), (const, 0x0, 4) | inferred |
| 125 | 0x5e7b64 | (unique, 0x1000268d, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x1000268d, 4) | (unique, 0x48f00, 4) | inferred |
| 126 | 0x5e7b68 | (register, 0x5000, 4) = copy((const, 0x40000000, 4)) | (register, 0x5000, 4) | (const, 0x40000000, 4) | inferred |
| 127 | 0x5e7b6c | (register, 0x5020, 4) = copy((const, 0x3f800000, 4)) | (register, 0x5020, 4) | (const, 0x3f800000, 4) | inferred |
| 128 | 0x5e7b70 | (unique, 0x10000864, 1) = copy((const, 0x0, 1)) | (unique, 0x10000864, 1) | (const, 0x0, 1) | inferred |
| 129 | 0x5e7b74 | if ((register, 0x108, 1)) goto (ram, 0x5e7b78, 1) |  | (ram, 0x5e7b78, 1), (register, 0x108, 1) | inferred |
| 130 | 0x5e7b74 | (unique, 0x1000254d, 4) = copy((register, 0x5020, 4)) | (unique, 0x1000254d, 4) | (register, 0x5020, 4) | inferred |
| 131 | 0x5e7b74 | (unique, 0x10002551, 4) = copy((register, 0x5000, 4)) | (unique, 0x10002551, 4) | (register, 0x5000, 4) | inferred |
| 132 | 0x5e7b78 | (unique, 0x30900, 4) = int_right((unique, 0x10002691, 4), (const, 0x4, 4)) | (unique, 0x30900, 4) | (unique, 0x10002691, 4), (const, 0x4, 4) | inferred |
| 133 | 0x5e7b78 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 134 | 0x5e7b78 | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 135 | 0x5e7b78 | if ((unique, 0x30c00, 1)) goto (ram, 0x5e7ac8, 1) |  | (ram, 0x5e7ac8, 1), (unique, 0x30c00, 1) | inferred |
| 136 | 0x5e7b78 | (unique, 0x100003d2, 4) = phi((unique, 0x1000254d, 4), (unique, 0x10002551, 4)) | (unique, 0x100003d2, 4) | (unique, 0x1000254d, 4), (unique, 0x10002551, 4) | inferred |
| 137 | 0x5e7b78 | (unique, 0x10002691, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x10002691, 4) | (unique, 0x48f00, 4) | inferred |
| 138 | 0x5e7b7c | (unique, 0x7e200, 4) = int_and((unique, 0x100026a5, 4), (const, 0x1, 4)) | (unique, 0x7e200, 4) | (unique, 0x100026a5, 4), (const, 0x1, 4) | inferred |
| 139 | 0x5e7b7c | (register, 0x108, 1) = int_notequal((unique, 0x7e200, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x7e200, 4), (const, 0x0, 4) | inferred |
| 140 | 0x5e7b7c | (register, 0x5180, 4) = phi((register, 0x5180, 4), (register, 0x5180, 4), (unique, 0x100003d2, 4)) | (register, 0x5180, 4) | (register, 0x5180, 4), (register, 0x5180, 4), (unique, 0x100003d2, 4) | inferred |
| 141 | 0x5e7b7c | (unique, 0x10000863, 1) = phi((register, 0x108, 1), (unique, 0x10000866, 1), (unique, 0x10000864, 1)) | (unique, 0x10000863, 1) | (register, 0x108, 1), (unique, 0x10000866, 1), (unique, 0x10000864, 1) | inferred |
| 142 | 0x5e7b7c | (unique, 0x100026a5, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x100026a5, 4) | (unique, 0x48f00, 4) | inferred |
| 143 | 0x5e7b80 | (register, 0x5000, 4) = copy((const, 0x40000000, 4)) | (register, 0x5000, 4) | (const, 0x40000000, 4) | inferred |
| 144 | 0x5e7b84 | (register, 0x5020, 4) = copy((const, 0x3f800000, 4)) | (register, 0x5020, 4) | (const, 0x3f800000, 4) | inferred |
| 145 | 0x5e7b8c | (unique, 0x1000085d, 1) = copy((const, 0x0, 1)) | (unique, 0x1000085d, 1) | (const, 0x0, 1) | inferred |
| 146 | 0x5e7b90 | if ((register, 0x108, 1)) goto (ram, 0x5e7b94, 1) |  | (ram, 0x5e7b94, 1), (register, 0x108, 1) | inferred |
| 147 | 0x5e7b90 | (unique, 0x10002545, 4) = copy((register, 0x5020, 4)) | (unique, 0x10002545, 4) | (register, 0x5020, 4) | inferred |
| 148 | 0x5e7b90 | (unique, 0x10002549, 4) = copy((register, 0x5000, 4)) | (unique, 0x10002549, 4) | (register, 0x5000, 4) | inferred |
| 149 | 0x5e7b98 | (unique, 0x1000085e, 1) = copy((const, 0x0, 1)) | (unique, 0x1000085e, 1) | (const, 0x0, 1) | inferred |
| 150 | 0x5e7b98 | (unique, 0x10002541, 4) = copy((register, 0x51a0, 4)) | (unique, 0x10002541, 4) | (register, 0x51a0, 4) | inferred |
| 151 | 0x5e7b9c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 152 | 0x5e7b9c | (register, 0x5180, 4) = phi((register, 0x5180, 4), (register, 0x5180, 4), (register, 0x5180, 4), (register, 0x5180, 4)) | (register, 0x5180, 4) | (register, 0x5180, 4), (register, 0x5180, 4), (register, 0x5180, 4)... | inferred |
| 153 | 0x5e7b9c | (register, 0x51a0, 4) = phi((unique, 0x1000253d, 4), (unique, 0x10002541, 4), (unique, 0x10002545, 4), (unique, 0x10002549, 4)) | (register, 0x51a0, 4) | (unique, 0x1000253d, 4), (unique, 0x10002541, 4), (unique, 0x100025... | inferred |
| 154 | 0x5e7b9c | (stack, 0xffffffffffffff30, 4) = phi((stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4), (st... | inferred |
| 155 | 0x5e7b9c | (stack, 0xffffffffffffff34, 4) = phi((stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4), (st... | inferred |
| 156 | 0x5e7b9c | (stack, 0xffffffffffffff38, 4) = phi((stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (st... | inferred |
| 157 | 0x5e7b9c | (stack, 0xffffffffffffff40, 4) = phi((stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (st... | inferred |
| 158 | 0x5e7b9c | (stack, 0xffffffffffffff44, 4) = phi((stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4), (st... | inferred |
| 159 | 0x5e7b9c | (stack, 0xffffffffffffff48, 4) = phi((stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (st... | inferred |
| 160 | 0x5e7b9c | (stack, 0xffffffffffffff50, 4) = phi((stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (st... | inferred |
| 161 | 0x5e7b9c | (stack, 0xffffffffffffff54, 4) = phi((stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (st... | inferred |
| 162 | 0x5e7b9c | (stack, 0xffffffffffffff58, 4) = phi((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (st... | inferred |
| 163 | 0x5e7b9c | (unique, 0x1000085b, 1) = phi((register, 0x108, 1), (unique, 0x1000085e, 1), (unique, 0x1000085d, 1), (unique, 0x1000085d, 1)) | (unique, 0x1000085b, 1) | (register, 0x108, 1), (unique, 0x1000085e, 1), (unique, 0x1000085d,... | inferred |
| 164 | 0x5e7b9c | (unique, 0x10000860, 1) = phi((unique, 0x10000866, 1), (unique, 0x10000866, 1), (unique, 0x10000863, 1), (unique, 0x10000863, 1)) | (unique, 0x10000860, 1) | (unique, 0x10000866, 1), (unique, 0x10000866, 1), (unique, 0x100008... | inferred |
| 165 | 0x5e7b9c | (ram, 0x9861ea, 2) = phi((ram, 0x9861ea, 2), (ram, 0x9861ea, 2), (ram, 0x9861ea, 2), (ram, 0x9861ea, 2)) | (ram, 0x9861ea, 2) | (ram, 0x9861ea, 2), (ram, 0x9861ea, 2), (ram, 0x9861ea, 2), (ram, 0... | inferred |
| 166 | 0x5e7b9c | (ram, 0x9861ec, 2) = phi((ram, 0x9861ec, 2), (ram, 0x9861ec, 2), (ram, 0x9861ec, 2), (ram, 0x9861ec, 2)) | (ram, 0x9861ec, 2) | (ram, 0x9861ec, 2), (ram, 0x9861ec, 2), (ram, 0x9861ec, 2), (ram, 0... | inferred |
| 167 | 0x5e7b9c | (ram, 0x986210, 2) = phi((ram, 0x986210, 2), (ram, 0x986210, 2), (ram, 0x986210, 2), (ram, 0x986210, 2)) | (ram, 0x986210, 2) | (ram, 0x986210, 2), (ram, 0x986210, 2), (ram, 0x986210, 2), (ram, 0... | inferred |
| 168 | 0x5e7b9c | (ram, 0xcdcae8, 1) = phi((ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0... | inferred |
| 169 | 0x5e7b9c | (ram, 0xcdcaea, 1) = phi((ram, 0xcdcaea, 1), (ram, 0xcdcaea, 1), (ram, 0xcdcaea, 1), (ram, 0xcdcaea, 1)) | (ram, 0xcdcaea, 1) | (ram, 0xcdcaea, 1), (ram, 0xcdcaea, 1), (ram, 0xcdcaea, 1), (ram, 0... | inferred |
| 170 | 0x5e7b9c | (ram, 0xd18340, 8) = phi((ram, 0xd18340, 8), (ram, 0xd18340, 8), (ram, 0xd18340, 8), (ram, 0xd18340, 8)) | (ram, 0xd18340, 8) | (ram, 0xd18340, 8), (ram, 0xd18340, 8), (ram, 0xd18340, 8), (ram, 0... | inferred |
| 171 | 0x5e7b9c | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x64, 8) | inferred |
| 172 | 0x5e7ba0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 173 | 0x5e7ba0 | (unique, 0x100009c2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100009c2, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 174 | 0x5e7ba0 | (unique, 0x100009d2, 8) = ptrsub((unique, 0x100009c2, 8), (const, 0x0, 8)) | (unique, 0x100009d2, 8) | (unique, 0x100009c2, 8), (const, 0x0, 8) | inferred |
| 175 | 0x5e7ba0 | (unique, 0xc200, 8) = ptrsub((unique, 0x100009d2, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100009d2, 8), (const, 0x18, 8) | inferred |
| 176 | 0x5e7ba4 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0xc8, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0xc8, 8) | inferred |
| 177 | 0x5e7ba8 | (unique, 0x24300, 4) = int_and((unique, 0x100026be, 4), (const, 0xc, 4)) | (unique, 0x24300, 4) | (unique, 0x100026be, 4), (const, 0xc, 4) | inferred |
| 178 | 0x5e7ba8 | (unique, 0x100026be, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x100026be, 4) | (unique, 0x48f00, 4) | inferred |
| 179 | 0x5e7bac | (VARIABLE, 0x0, 12) = (ram, 0x31b400, 8)((register, 0x4000, 8), (unique, 0x23700, 8)) | (VARIABLE, 0x0, 12) | (ram, 0x31b400, 8), (register, 0x4000, 8), (unique, 0x23700, 8) | inferred |
| 180 | 0x5e7bac | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 181 | 0x5e7bac | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 182 | 0x5e7bac | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 183 | 0x5e7bac | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x113, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x113, 4) | inferred |
| 184 | 0x5e7bac | (stack, 0xffffffffffffff34, 4) = indirect((stack, 0xffffffffffffff34, 4), (const, 0x113, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (const, 0x113, 4) | inferred |
| 185 | 0x5e7bac | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x113, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x113, 4) | inferred |
| 186 | 0x5e7bac | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x113, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x113, 4) | inferred |
| 187 | 0x5e7bac | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0x113, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x113, 4) | inferred |
| 188 | 0x5e7bac | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x113, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x113, 4) | inferred |
| 189 | 0x5e7bac | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x113, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x113, 4) | inferred |
| 190 | 0x5e7bac | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x113, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x113, 4) | inferred |
| 191 | 0x5e7bac | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x113, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x113, 4) | inferred |
| 192 | 0x5e7bac | (ram, 0x9861ea, 2) = indirect((ram, 0x9861ea, 2), (const, 0x113, 4)) | (ram, 0x9861ea, 2) | (ram, 0x9861ea, 2), (const, 0x113, 4) | inferred |
| 193 | 0x5e7bac | (ram, 0x9861ec, 2) = indirect((ram, 0x9861ec, 2), (const, 0x113, 4)) | (ram, 0x9861ec, 2) | (ram, 0x9861ec, 2), (const, 0x113, 4) | inferred |
| 194 | 0x5e7bac | (ram, 0x986210, 2) = indirect((ram, 0x986210, 2), (const, 0x113, 4)) | (ram, 0x986210, 2) | (ram, 0x986210, 2), (const, 0x113, 4) | inferred |
| 195 | 0x5e7bac | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x113, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x113, 4) | inferred |
| 196 | 0x5e7bac | (ram, 0xcdcaea, 1) = indirect((ram, 0xcdcaea, 1), (const, 0x113, 4)) | (ram, 0xcdcaea, 1) | (ram, 0xcdcaea, 1), (const, 0x113, 4) | inferred |
| 197 | 0x5e7bac | (ram, 0xd18340, 8) = indirect((ram, 0xd18340, 8), (const, 0x113, 4)) | (ram, 0xd18340, 8) | (ram, 0xd18340, 8), (const, 0x113, 4) | inferred |
| 198 | 0x5e7bb0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 199 | 0x5e7bb0 | (unique, 0x100009f2, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100009f2, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 200 | 0x5e7bb0 | (unique, 0x10000a02, 8) = ptrsub((unique, 0x100009f2, 8), (const, 0x0, 8)) | (unique, 0x10000a02, 8) | (unique, 0x100009f2, 8), (const, 0x0, 8) | inferred |
| 201 | 0x5e7bb0 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000a02, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000a02, 8), (const, 0x18, 8) | inferred |
| 202 | 0x5e7bb4 | (unique, 0x23700, 8) = ptrsub((register, 0x4008, 8), (const, 0xc8, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0xc8, 8) | inferred |
| 203 | 0x5e7bc4 | (VARIABLE, 0x0, 12) = (ram, 0x31b400, 8)((register, 0x4000, 8), (unique, 0x23700, 8)) | (VARIABLE, 0x0, 12) | (ram, 0x31b400, 8), (register, 0x4000, 8), (unique, 0x23700, 8) | inferred |
| 204 | 0x5e7bc4 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 205 | 0x5e7bc4 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 206 | 0x5e7bc4 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 207 | 0x5e7bc4 | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x127, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x127, 4) | inferred |
| 208 | 0x5e7bc4 | (stack, 0xffffffffffffff34, 4) = indirect((stack, 0xffffffffffffff34, 4), (const, 0x127, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (const, 0x127, 4) | inferred |
| 209 | 0x5e7bc4 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x127, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x127, 4) | inferred |
| 210 | 0x5e7bc4 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x127, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x127, 4) | inferred |
| 211 | 0x5e7bc4 | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0x127, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x127, 4) | inferred |
| 212 | 0x5e7bc4 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x127, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x127, 4) | inferred |
| 213 | 0x5e7bc4 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x127, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x127, 4) | inferred |
| 214 | 0x5e7bc4 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x127, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x127, 4) | inferred |
| 215 | 0x5e7bc4 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x127, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x127, 4) | inferred |
| 216 | 0x5e7bc4 | (ram, 0x9861ea, 2) = indirect((ram, 0x9861ea, 2), (const, 0x127, 4)) | (ram, 0x9861ea, 2) | (ram, 0x9861ea, 2), (const, 0x127, 4) | inferred |
| 217 | 0x5e7bc4 | (ram, 0x9861ec, 2) = indirect((ram, 0x9861ec, 2), (const, 0x127, 4)) | (ram, 0x9861ec, 2) | (ram, 0x9861ec, 2), (const, 0x127, 4) | inferred |
| 218 | 0x5e7bc4 | (ram, 0x986210, 2) = indirect((ram, 0x986210, 2), (const, 0x127, 4)) | (ram, 0x986210, 2) | (ram, 0x986210, 2), (const, 0x127, 4) | inferred |
| 219 | 0x5e7bc4 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x127, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x127, 4) | inferred |
| 220 | 0x5e7bc4 | (ram, 0xcdcaea, 1) = indirect((ram, 0xcdcaea, 1), (const, 0x127, 4)) | (ram, 0xcdcaea, 1) | (ram, 0xcdcaea, 1), (const, 0x127, 4) | inferred |
| 221 | 0x5e7bc4 | (ram, 0xd18340, 8) = indirect((ram, 0xd18340, 8), (const, 0x127, 4)) | (ram, 0xd18340, 8) | (ram, 0xd18340, 8), (const, 0x127, 4) | inferred |
| 222 | 0x5e7bc8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 223 | 0x5e7bc8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x64, 8) | inferred |
| 224 | 0x5e7bcc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 225 | 0x5e7bcc | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x64, 8) | inferred |
| 226 | 0x5e7bd0 | (register, 0x5060, 4) = copy((const, 0x0, 4)) | (register, 0x5060, 4) | (const, 0x0, 4) | inferred |
| 227 | 0x5e7bd4 | (unique, 0x7e200, 4) = int_and((unique, 0x100026c2, 4), (const, 0x40, 4)) | (unique, 0x7e200, 4) | (unique, 0x100026c2, 4), (const, 0x40, 4) | inferred |
| 228 | 0x5e7bd4 | (register, 0x108, 1) = int_notequal((unique, 0x7e200, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x7e200, 4), (const, 0x0, 4) | inferred |
| 229 | 0x5e7bd4 | (unique, 0x100026c2, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x100026c2, 4) | (unique, 0x48f00, 4) | inferred |
| 230 | 0x5e7bd8 | if ((register, 0x108, 1)) goto (ram, 0x5e7bdc, 1) |  | (ram, 0x5e7bdc, 1), (register, 0x108, 1) | inferred |
| 231 | 0x5e7bd8 | (register, 0x51e0, 4) = copy((const, 0x0, 4)) | (register, 0x51e0, 4) | (const, 0x0, 4) | inferred |
| 232 | 0x5e7bd8 | (unique, 0x10002555, 4) = copy((register, 0x5040, 4)) | (unique, 0x10002555, 4) | (register, 0x5040, 4) | inferred |
| 233 | 0x5e7bdc | (register, 0x51c0, 4) = copy((const, 0x0, 4)) | (register, 0x51c0, 4) | (const, 0x0, 4) | inferred |
| 234 | 0x5e7be0 | (unique, 0x10002559, 4) = copy((register, 0x5060, 4)) | (unique, 0x10002559, 4) | (register, 0x5060, 4) | inferred |
| 235 | 0x5e7be4 | (unique, 0x7e200, 4) = int_and((unique, 0x100026c6, 4), (const, 0x40, 4)) | (unique, 0x7e200, 4) | (unique, 0x100026c6, 4), (const, 0x40, 4) | inferred |
| 236 | 0x5e7be4 | (register, 0x108, 1) = int_notequal((unique, 0x7e200, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x7e200, 4), (const, 0x0, 4) | inferred |
| 237 | 0x5e7be4 | (unique, 0x100003e6, 4) = phi((unique, 0x10002555, 4), (unique, 0x10002559, 4)) | (unique, 0x100003e6, 4) | (unique, 0x10002555, 4), (unique, 0x10002559, 4) | inferred |
| 238 | 0x5e7be4 | (unique, 0x10000702, 4) = phi((register, 0x5020, 4), (register, 0x51c0, 4)) | (unique, 0x10000702, 4) | (register, 0x5020, 4), (register, 0x51c0, 4) | inferred |
| 239 | 0x5e7be4 | (unique, 0x10000706, 4) = phi((register, 0x5000, 4), (register, 0x51e0, 4)) | (unique, 0x10000706, 4) | (register, 0x5000, 4), (register, 0x51e0, 4) | inferred |
| 240 | 0x5e7be4 | (unique, 0x100026c6, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x100026c6, 4) | (unique, 0x48f00, 4) | inferred |
| 241 | 0x5e7be8 | if ((register, 0x108, 1)) goto (ram, 0x5e7bec, 1) |  | (ram, 0x5e7bec, 1), (register, 0x108, 1) | inferred |
| 242 | 0x5e7be8 | (unique, 0x1000255d, 4) = copy((register, 0x5040, 4)) | (unique, 0x1000255d, 4) | (register, 0x5040, 4) | inferred |
| 243 | 0x5e7be8 | (unique, 0x100025c1, 4) = copy((register, 0x5020, 4)) | (unique, 0x100025c1, 4) | (register, 0x5020, 4) | inferred |
| 244 | 0x5e7be8 | (unique, 0x100025c9, 4) = copy((register, 0x5000, 4)) | (unique, 0x100025c9, 4) | (register, 0x5000, 4) | inferred |
| 245 | 0x5e7bf0 | (unique, 0x10002561, 4) = copy((register, 0x5060, 4)) | (unique, 0x10002561, 4) | (register, 0x5060, 4) | inferred |
| 246 | 0x5e7bf0 | (unique, 0x100025c5, 4) = copy((register, 0x5060, 4)) | (unique, 0x100025c5, 4) | (register, 0x5060, 4) | inferred |
| 247 | 0x5e7bf0 | (unique, 0x100025cd, 4) = copy((register, 0x5060, 4)) | (unique, 0x100025cd, 4) | (register, 0x5060, 4) | inferred |
| 248 | 0x5e7bf4 | (register, 0x108, 1) = int_notequal((unique, 0x24300, 4), (const, 0x4, 4)) | (register, 0x108, 1) | (unique, 0x24300, 4), (const, 0x4, 4) | inferred |
| 249 | 0x5e7bf4 | (unique, 0x100003f6, 4) = phi((unique, 0x1000255d, 4), (unique, 0x10002561, 4)) | (unique, 0x100003f6, 4) | (unique, 0x1000255d, 4), (unique, 0x10002561, 4) | inferred |
| 250 | 0x5e7bf4 | (unique, 0x1000070e, 4) = phi((unique, 0x100025c1, 4), (unique, 0x100025c5, 4)) | (unique, 0x1000070e, 4) | (unique, 0x100025c1, 4), (unique, 0x100025c5, 4) | inferred |
| 251 | 0x5e7bf4 | (unique, 0x10000712, 4) = phi((unique, 0x100025c9, 4), (unique, 0x100025cd, 4)) | (unique, 0x10000712, 4) | (unique, 0x100025c9, 4), (unique, 0x100025cd, 4) | inferred |
| 252 | 0x5e7bfc | if ((register, 0x108, 1)) goto (ram, 0x5e8178, 1) |  | (ram, 0x5e8178, 1), (register, 0x108, 1) | inferred |
| 253 | 0x5e7bfc | (unique, 0x10002631, 8) = copy((ram, 0xd18340, 8)) | (unique, 0x10002631, 8) | (ram, 0xd18340, 8) | inferred |
| 254 | 0x5e7c00 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 255 | 0x5e7c00 | (unique, 0x10000a32, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000a32, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 256 | 0x5e7c00 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000a32, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (unique, 0x10000a32, 8), (const, 0x28, 8) | inferred |
| 257 | 0x5e7c08 | (register, 0x4048, 8) = int_and((unique, 0x100026ca, 8), (const, 0x40004, 8)) | (register, 0x4048, 8) | (unique, 0x100026ca, 8), (const, 0x40004, 8) | inferred |
| 258 | 0x5e7c08 | (unique, 0x100026ca, 8) = cast((register, 0x4048, 8)) | (unique, 0x100026ca, 8) | (register, 0x4048, 8) | inferred |
| 259 | 0x5e7c0c | (unique, 0x31600, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 260 | 0x5e7c0c | if ((unique, 0x31600, 1)) goto (ram, 0x5e8178, 1) |  | (ram, 0x5e8178, 1), (unique, 0x31600, 1) | inferred |
| 261 | 0x5e7c10 | (unique, 0x30900, 4) = int_right((unique, 0x100026d2, 4), (const, 0x4, 4)) | (unique, 0x30900, 4) | (unique, 0x100026d2, 4), (const, 0x4, 4) | inferred |
| 262 | 0x5e7c10 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 263 | 0x5e7c10 | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 264 | 0x5e7c10 | if ((unique, 0x30c00, 1)) goto (ram, 0x5e7dcc, 1) |  | (ram, 0x5e7dcc, 1), (unique, 0x30c00, 1) | inferred |
| 265 | 0x5e7c10 | (unique, 0x100026d2, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x100026d2, 4) | (unique, 0x48f00, 4) | inferred |
| 266 | 0x5e7c20 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 267 | 0x5e7c20 | (unique, 0x10000a4a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000a4a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 268 | 0x5e7c20 | (unique, 0x10000a5a, 8) = ptrsub((unique, 0x10000a4a, 8), (const, 0x0, 8)) | (unique, 0x10000a5a, 8) | (unique, 0x10000a4a, 8), (const, 0x0, 8) | inferred |
| 269 | 0x5e7c20 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000a5a, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000a5a, 8), (const, 0x18, 8) | inferred |
| 270 | 0x5e7c24 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1000235d, 8) | exact |
| 271 | 0x5e7c24 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 272 | 0x5e7c24 | (unique, 0x10000a72, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000a72, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 273 | 0x5e7c24 | (unique, 0x10000a7a, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000a7a, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 274 | 0x5e7c24 | (unique, 0x10000a8a, 8) = ptrsub((unique, 0x10000a7a, 8), (const, 0x0, 8)) | (unique, 0x10000a8a, 8) | (unique, 0x10000a7a, 8), (const, 0x0, 8) | inferred |
| 275 | 0x5e7c24 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000a8a, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000a8a, 8), (const, 0x4, 8) | inferred |
| 276 | 0x5e7c24 | (unique, 0x1000222d, 8) = ptrsub((unique, 0x10000a72, 8), (const, 0x0, 8)) | (unique, 0x1000222d, 8) | (unique, 0x10000a72, 8), (const, 0x0, 8) | inferred |
| 277 | 0x5e7c24 | (unique, 0x1000235d, 8) = ptrsub((unique, 0x1000222d, 8), (const, 0x0, 8)) | (unique, 0x1000235d, 8) | (unique, 0x1000222d, 8), (const, 0x0, 8) | inferred |
| 278 | 0x5e7c28 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 279 | 0x5e7c28 | (unique, 0x10000aa2, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000aa2, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 280 | 0x5e7c28 | (unique, 0x10000ab2, 8) = ptrsub((unique, 0x10000aa2, 8), (const, 0x0, 8)) | (unique, 0x10000ab2, 8) | (unique, 0x10000aa2, 8), (const, 0x0, 8) | inferred |
| 281 | 0x5e7c28 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000ab2, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000ab2, 8), (const, 0x8, 8) | inferred |
| 282 | 0x5e7c30 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 283 | 0x5e7c30 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 284 | 0x5e7c30 | (unique, 0xef00, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0xef00, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 285 | 0x5e7c30 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4040, 8), (const, 0x34, 8)) | (unique, 0x1a2300, 8) | (register, 0x4040, 8), (const, 0x34, 8) | inferred |
| 286 | 0x5e7c34 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 287 | 0x5e7c34 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x38, 8) | inferred |
| 288 | 0x5e7c38 | (register, 0x5140, 4) = float_sub((register, 0x5000, 4), (register, 0x5060, 4)) | (register, 0x5140, 4) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 289 | 0x5e7c3c | (register, 0x5120, 4) = float_sub((register, 0x5020, 4), (register, 0x5080, 4)) | (register, 0x5120, 4) | (register, 0x5020, 4), (register, 0x5080, 4) | inferred |
| 290 | 0x5e7c40 | (register, 0x5100, 4) = float_sub((register, 0x5040, 4), (register, 0x50a0, 4)) | (register, 0x5100, 4) | (register, 0x5040, 4), (register, 0x50a0, 4) | inferred |
| 291 | 0x5e7c58 | (VARIABLE, 0x0, 12) = (ram, 0x5e1038, 8)((register, 0x4000, 8), (VARIABLE, 0x0, 12)) | (VARIABLE, 0x0, 12) | (ram, 0x5e1038, 8), (register, 0x4000, 8), (VARIABLE, 0x0, 12) | inferred |
| 292 | 0x5e7c58 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 293 | 0x5e7c58 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 294 | 0x5e7c58 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 295 | 0x5e7c58 | (VARIABLE, 0x0, 12) = piece((register, 0x5040, 4), (VARIABLE, 0x10, 8)) | (VARIABLE, 0x0, 12) | (register, 0x5040, 4), (VARIABLE, 0x10, 8) | inferred |
| 296 | 0x5e7c58 | (VARIABLE, 0x10, 8) = piece((register, 0x5020, 4), (register, 0x5000, 4)) | (VARIABLE, 0x10, 8) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 297 | 0x5e7c58 | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x1f4, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x1f4, 4) | inferred |
| 298 | 0x5e7c58 | (stack, 0xffffffffffffff34, 4) = indirect((stack, 0xffffffffffffff34, 4), (const, 0x1f4, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (const, 0x1f4, 4) | inferred |
| 299 | 0x5e7c58 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x1f4, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x1f4, 4) | inferred |
| 300 | 0x5e7c58 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x1f4, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x1f4, 4) | inferred |
| 301 | 0x5e7c58 | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0x1f4, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x1f4, 4) | inferred |
| 302 | 0x5e7c58 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x1f4, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x1f4, 4) | inferred |
| 303 | 0x5e7c58 | (stack, 0xffffffffffffff50, 4) = indirect((unique, 0x100025ed, 4), (const, 0x1f4, 4)) | (stack, 0xffffffffffffff50, 4) | (unique, 0x100025ed, 4), (const, 0x1f4, 4) | inferred |
| 304 | 0x5e7c58 | (stack, 0xffffffffffffff54, 4) = indirect((unique, 0x100025f9, 4), (const, 0x1f4, 4)) | (stack, 0xffffffffffffff54, 4) | (unique, 0x100025f9, 4), (const, 0x1f4, 4) | inferred |
| 305 | 0x5e7c58 | (stack, 0xffffffffffffff58, 4) = indirect((unique, 0x10002605, 4), (const, 0x1f4, 4)) | (stack, 0xffffffffffffff58, 4) | (unique, 0x10002605, 4), (const, 0x1f4, 4) | inferred |
| 306 | 0x5e7c58 | (ram, 0x9861ea, 2) = indirect((ram, 0x9861ea, 2), (const, 0x1f4, 4)) | (ram, 0x9861ea, 2) | (ram, 0x9861ea, 2), (const, 0x1f4, 4) | inferred |
| 307 | 0x5e7c58 | (ram, 0x9861ec, 2) = indirect((ram, 0x9861ec, 2), (const, 0x1f4, 4)) | (ram, 0x9861ec, 2) | (ram, 0x9861ec, 2), (const, 0x1f4, 4) | inferred |
| 308 | 0x5e7c58 | (ram, 0x986210, 2) = indirect((ram, 0x986210, 2), (const, 0x1f4, 4)) | (ram, 0x986210, 2) | (ram, 0x986210, 2), (const, 0x1f4, 4) | inferred |
| 309 | 0x5e7c58 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x1f4, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x1f4, 4) | inferred |
| 310 | 0x5e7c58 | (ram, 0xcdcaea, 1) = indirect((ram, 0xcdcaea, 1), (const, 0x1f4, 4)) | (ram, 0xcdcaea, 1) | (ram, 0xcdcaea, 1), (const, 0x1f4, 4) | inferred |
| 311 | 0x5e7c58 | (ram, 0xd18340, 8) = indirect((ram, 0xd18340, 8), (const, 0x1f4, 4)) | (ram, 0xd18340, 8) | (ram, 0xd18340, 8), (const, 0x1f4, 4) | inferred |
| 312 | 0x5e7c58 | (register, 0x5040, 4) = copy((register, 0x5100, 4)) | (register, 0x5040, 4) | (register, 0x5100, 4) | inferred |
| 313 | 0x5e7c58 | (register, 0x5020, 4) = copy((register, 0x5120, 4)) | (register, 0x5020, 4) | (register, 0x5120, 4) | inferred |
| 314 | 0x5e7c58 | (register, 0x5000, 4) = copy((register, 0x5140, 4)) | (register, 0x5000, 4) | (register, 0x5140, 4) | inferred |
| 315 | 0x5e7c58 | (unique, 0x100025ed, 4) = copy((register, 0x5140, 4)) | (unique, 0x100025ed, 4) | (register, 0x5140, 4) | inferred |
| 316 | 0x5e7c58 | (unique, 0x100025f9, 4) = copy((register, 0x5120, 4)) | (unique, 0x100025f9, 4) | (register, 0x5120, 4) | inferred |
| 317 | 0x5e7c58 | (unique, 0x10002605, 4) = copy((register, 0x5100, 4)) | (unique, 0x10002605, 4) | (register, 0x5100, 4) | inferred |
| 318 | 0x5e7c60 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x10002235, 8) | exact |
| 319 | 0x5e7c60 | (register, 0x40c0, 8) = ptrsub((register, 0x4010, 8), (const, 0x10, 8)) | (register, 0x40c0, 8) | (register, 0x4010, 8), (const, 0x10, 8) | inferred |
| 320 | 0x5e7c60 | (unique, 0x10000aea, 8) = ptrsub((register, 0x40c0, 8), (const, 0x0, 8)) | (unique, 0x10000aea, 8) | (register, 0x40c0, 8), (const, 0x0, 8) | inferred |
| 321 | 0x5e7c60 | (unique, 0x10002235, 8) = ptrsub((unique, 0x10000aea, 8), (const, 0x0, 8)) | (unique, 0x10002235, 8) | (unique, 0x10000aea, 8), (const, 0x0, 8) | inferred |
| 322 | 0x5e7c64 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 323 | 0x5e7c64 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 324 | 0x5e7c64 | (unique, 0x10000af2, 8) = ptrsub((register, 0x4010, 8), (const, 0x10, 8)) | (unique, 0x10000af2, 8) | (register, 0x4010, 8), (const, 0x10, 8) | inferred |
| 325 | 0x5e7c64 | (unique, 0x10000b02, 8) = ptrsub((register, 0x4010, 8), (const, 0x10, 8)) | (unique, 0x10000b02, 8) | (register, 0x4010, 8), (const, 0x10, 8) | inferred |
| 326 | 0x5e7c64 | (unique, 0x10000b12, 8) = ptrsub((unique, 0x10000af2, 8), (const, 0x0, 8)) | (unique, 0x10000b12, 8) | (unique, 0x10000af2, 8), (const, 0x0, 8) | inferred |
| 327 | 0x5e7c64 | (unique, 0x10000b22, 8) = ptrsub((unique, 0x10000b02, 8), (const, 0x0, 8)) | (unique, 0x10000b22, 8) | (unique, 0x10000b02, 8), (const, 0x0, 8) | inferred |
| 328 | 0x5e7c64 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000b12, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x10000b12, 8), (const, 0x4, 8) | inferred |
| 329 | 0x5e7c64 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000b22, 8), (const, 0x8, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000b22, 8), (const, 0x8, 8) | inferred |
| 330 | 0x5e7c68 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5080, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5080, 4) | inferred |
| 331 | 0x5e7c6c | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5060, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 332 | 0x5e7c6c | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 333 | 0x5e7c70 | (unique, 0x176400, 4) = float_mult((register, 0x50a0, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x50a0, 4), (register, 0x5040, 4) | inferred |
| 334 | 0x5e7c70 | (register, 0x5160, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5160, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 335 | 0x5e7c74 | (register, 0x100, 1) = float_less((register, 0x5160, 4), (const, 0x0, 4)) | (register, 0x100, 1) | (register, 0x5160, 4), (const, 0x0, 4) | inferred |
| 336 | 0x5e7c78 | if ((register, 0x100, 1)) goto (ram, 0x5e8118, 1) |  | (ram, 0x5e8118, 1), (register, 0x100, 1) | inferred |
| 337 | 0x5e7c7c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 338 | 0x5e7c7c | (unique, 0x10000b42, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000b42, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 339 | 0x5e7c7c | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000b42, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000b42, 8), (const, 0x5a, 8) | inferred |
| 340 | 0x5e7c80 | (unique, 0x24300, 1) = int_and((unique, 0x100026de, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x100026de, 1), (const, 0x7, 1) | inferred |
| 341 | 0x5e7c80 | (unique, 0x100026de, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x100026de, 1) | (unique, 0x4a100, 1) | inferred |
| 342 | 0x5e7c84 | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x4, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x4, 1) | inferred |
| 343 | 0x5e7c88 | if ((register, 0x108, 1)) goto (ram, 0x5e7de4, 1) |  | (ram, 0x5e7de4, 1), (register, 0x108, 1) | inferred |
| 344 | 0x5e7c90 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 345 | 0x5e7c90 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xb0, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xb0, 8) | inferred |
| 346 | 0x5e7c98 | (register, 0x5020, 4) = float_sub((register, 0x5140, 4), (unique, 0x10000706, 4)) | (register, 0x5020, 4) | (register, 0x5140, 4), (unique, 0x10000706, 4) | inferred |
| 347 | 0x5e7c9c | (register, 0x5040, 4) = float_sub((register, 0x5120, 4), (unique, 0x10000702, 4)) | (register, 0x5040, 4) | (register, 0x5120, 4), (unique, 0x10000702, 4) | inferred |
| 348 | 0x5e7ca0 | (register, 0x5060, 4) = float_sub((register, 0x5100, 4), (unique, 0x100003e6, 4)) | (register, 0x5060, 4) | (register, 0x5100, 4), (unique, 0x100003e6, 4) | inferred |
| 349 | 0x5e7ca4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff40, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | inferred |
| 350 | 0x5e7cb0 | (register, 0x5100, 4) = float_div((const, 0x3f800000, 4), (register, 0x5000, 4)) | (register, 0x5100, 4) | (const, 0x3f800000, 4), (register, 0x5000, 4) | inferred |
| 351 | 0x5e7cbc | (VARIABLE, 0x0, 12) = (ram, 0x31aad0, 8)((unique, 0x23700, 8), (register, 0x40c0, 8)) | (VARIABLE, 0x0, 12) | (ram, 0x31aad0, 8), (unique, 0x23700, 8), (register, 0x40c0, 8) | inferred |
| 352 | 0x5e7cbc | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 353 | 0x5e7cbc | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 354 | 0x5e7cbc | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 355 | 0x5e7cbc | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x268, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x268, 4) | inferred |
| 356 | 0x5e7cbc | (stack, 0xffffffffffffff34, 4) = indirect((stack, 0xffffffffffffff34, 4), (const, 0x268, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (const, 0x268, 4) | inferred |
| 357 | 0x5e7cbc | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x268, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x268, 4) | inferred |
| 358 | 0x5e7cbc | (stack, 0xffffffffffffff40, 4) = indirect((register, 0x5020, 4), (const, 0x268, 4)) | (stack, 0xffffffffffffff40, 4) | (register, 0x5020, 4), (const, 0x268, 4) | inferred |
| 359 | 0x5e7cbc | (stack, 0xffffffffffffff44, 4) = indirect((register, 0x5040, 4), (const, 0x268, 4)) | (stack, 0xffffffffffffff44, 4) | (register, 0x5040, 4), (const, 0x268, 4) | inferred |
| 360 | 0x5e7cbc | (stack, 0xffffffffffffff48, 4) = indirect((register, 0x5060, 4), (const, 0x268, 4)) | (stack, 0xffffffffffffff48, 4) | (register, 0x5060, 4), (const, 0x268, 4) | inferred |
| 361 | 0x5e7cbc | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x268, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x268, 4) | inferred |
| 362 | 0x5e7cbc | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x268, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x268, 4) | inferred |
| 363 | 0x5e7cbc | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x268, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x268, 4) | inferred |
| 364 | 0x5e7cbc | (ram, 0x9861ea, 2) = indirect((ram, 0x9861ea, 2), (const, 0x268, 4)) | (ram, 0x9861ea, 2) | (ram, 0x9861ea, 2), (const, 0x268, 4) | inferred |
| 365 | 0x5e7cbc | (ram, 0x9861ec, 2) = indirect((ram, 0x9861ec, 2), (const, 0x268, 4)) | (ram, 0x9861ec, 2) | (ram, 0x9861ec, 2), (const, 0x268, 4) | inferred |
| 366 | 0x5e7cbc | (ram, 0x986210, 2) = indirect((ram, 0x986210, 2), (const, 0x268, 4)) | (ram, 0x986210, 2) | (ram, 0x986210, 2), (const, 0x268, 4) | inferred |
| 367 | 0x5e7cbc | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x268, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x268, 4) | inferred |
| 368 | 0x5e7cbc | (ram, 0xcdcaea, 1) = indirect((ram, 0xcdcaea, 1), (const, 0x268, 4)) | (ram, 0xcdcaea, 1) | (ram, 0xcdcaea, 1), (const, 0x268, 4) | inferred |
| 369 | 0x5e7cbc | (ram, 0xd18340, 8) = indirect((ram, 0xd18340, 8), (const, 0x268, 4)) | (ram, 0xd18340, 8) | (ram, 0xd18340, 8), (const, 0x268, 4) | inferred |
| 370 | 0x5e7cc0 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 371 | 0x5e7cc0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xb4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xb4, 8) | inferred |
| 372 | 0x5e7cc4 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 373 | 0x5e7cc8 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 374 | 0x5e7cc8 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 375 | 0x5e7ccc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 376 | 0x5e7ccc | (unique, 0x10000b72, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000b72, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 377 | 0x5e7ccc | (unique, 0x10000b82, 8) = ptrsub((unique, 0x10000b72, 8), (const, 0x28, 8)) | (unique, 0x10000b82, 8) | (unique, 0x10000b72, 8), (const, 0x28, 8) | inferred |
| 378 | 0x5e7ccc | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000b82, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000b82, 8), (const, 0x1, 8) | inferred |
| 379 | 0x5e7cd0 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 380 | 0x5e7cd0 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 381 | 0x5e7cd4 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (register, 0x5060, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 382 | 0x5e7cd8 | (register, 0x5000, 4) = float_add((register, 0x5100, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5100, 4), (register, 0x5000, 4) | inferred |
| 383 | 0x5e7cdc | (register, 0x5100, 4) = float_div((const, 0x3f800000, 4), (register, 0x5000, 4)) | (register, 0x5100, 4) | (const, 0x3f800000, 4), (register, 0x5000, 4) | inferred |
| 384 | 0x5e7ce4 | (unique, 0x30c00, 1) = int_equal((unique, 0x10000587, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000587, 1), (const, 0x0, 1) | inferred |
| 385 | 0x5e7ce4 | if ((unique, 0x30c00, 1)) goto (ram, 0x5e7cf0, 1) |  | (ram, 0x5e7cf0, 1), (unique, 0x30c00, 1) | inferred |
| 386 | 0x5e7ce4 | (unique, 0x10000586, 1) = int_right((unique, 0x100026e7, 1), (const, 0x4, 4)) | (unique, 0x10000586, 1) | (unique, 0x100026e7, 1), (const, 0x4, 4) | inferred |
| 387 | 0x5e7ce4 | (unique, 0x10000587, 1) = int_and((unique, 0x10000586, 1), (const, 0x1, 1)) | (unique, 0x10000587, 1) | (unique, 0x10000586, 1), (const, 0x1, 1) | inferred |
| 388 | 0x5e7ce4 | (unique, 0x100026e7, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x100026e7, 1) | (unique, 0x4a100, 1) | inferred |
| 389 | 0x5e7ce8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 390 | 0x5e7ce8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc0, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc0, 8) | inferred |
| 391 | 0x5e7cec | (unique, 0x176400, 4) = float_mult((register, 0x5160, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5160, 4), (register, 0x5000, 4) | inferred |
| 392 | 0x5e7cec | (register, 0x5160, 4) = float_add((register, 0x5160, 4), (unique, 0x176400, 4)) | (register, 0x5160, 4) | (register, 0x5160, 4), (unique, 0x176400, 4) | inferred |
| 393 | 0x5e7cf0 | (unique, 0x19a400, 4) = float_mult((register, 0x5100, 4), (register, 0x5160, 4)) | (unique, 0x19a400, 4) | (register, 0x5100, 4), (register, 0x5160, 4) | inferred |
| 394 | 0x5e7cf0 | (register, 0x5000, 4) = float_neg((unique, 0x19a400, 4)) | (register, 0x5000, 4) | (unique, 0x19a400, 4) | inferred |
| 395 | 0x5e7cf0 | (register, 0x5160, 4) = phi((register, 0x5160, 4), (register, 0x5160, 4)) | (register, 0x5160, 4) | (register, 0x5160, 4), (register, 0x5160, 4) | inferred |
| 396 | 0x5e7cf8 | *((register, 0x4018, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (register, 0x4018, 8), (register, 0x5000, 4) | exact |
| 397 | 0x5e7cf8 | (ram, 0x9861ea, 2) = indirect((ram, 0x9861ea, 2), (const, 0x2a1, 4)) | (ram, 0x9861ea, 2) | (ram, 0x9861ea, 2), (const, 0x2a1, 4) | inferred |
| 398 | 0x5e7cf8 | (ram, 0x9861ec, 2) = indirect((ram, 0x9861ec, 2), (const, 0x2a1, 4)) | (ram, 0x9861ec, 2) | (ram, 0x9861ec, 2), (const, 0x2a1, 4) | inferred |
| 399 | 0x5e7cf8 | (ram, 0x986210, 2) = indirect((ram, 0x986210, 2), (const, 0x2a1, 4)) | (ram, 0x986210, 2) | (ram, 0x986210, 2), (const, 0x2a1, 4) | inferred |
| 400 | 0x5e7cf8 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x2a1, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x2a1, 4) | inferred |
| 401 | 0x5e7cf8 | (ram, 0xcdcaea, 1) = indirect((ram, 0xcdcaea, 1), (const, 0x2a1, 4)) | (ram, 0xcdcaea, 1) | (ram, 0xcdcaea, 1), (const, 0x2a1, 4) | inferred |
| 402 | 0x5e7cf8 | (ram, 0xd18340, 8) = indirect((ram, 0xd18340, 8), (const, 0x2a1, 4)) | (ram, 0xd18340, 8) | (ram, 0xd18340, 8), (const, 0x2a1, 4) | inferred |
| 403 | 0x5e7cfc | *((register, 0x4020, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (register, 0x4020, 8), (register, 0x5000, 4) | exact |
| 404 | 0x5e7cfc | (ram, 0x9861ea, 2) = indirect((ram, 0x9861ea, 2), (const, 0x2a3, 4)) | (ram, 0x9861ea, 2) | (ram, 0x9861ea, 2), (const, 0x2a3, 4) | inferred |
| 405 | 0x5e7cfc | (ram, 0x9861ec, 2) = indirect((ram, 0x9861ec, 2), (const, 0x2a3, 4)) | (ram, 0x9861ec, 2) | (ram, 0x9861ec, 2), (const, 0x2a3, 4) | inferred |
| 406 | 0x5e7cfc | (ram, 0x986210, 2) = indirect((ram, 0x986210, 2), (const, 0x2a3, 4)) | (ram, 0x986210, 2) | (ram, 0x986210, 2), (const, 0x2a3, 4) | inferred |
| 407 | 0x5e7cfc | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x2a3, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x2a3, 4) | inferred |
| 408 | 0x5e7cfc | (ram, 0xcdcaea, 1) = indirect((ram, 0xcdcaea, 1), (const, 0x2a3, 4)) | (ram, 0xcdcaea, 1) | (ram, 0xcdcaea, 1), (const, 0x2a3, 4) | inferred |
| 409 | 0x5e7cfc | (ram, 0xd18340, 8) = indirect((ram, 0xd18340, 8), (const, 0x2a3, 4)) | (ram, 0xd18340, 8) | (ram, 0xd18340, 8), (const, 0x2a3, 4) | inferred |
| 410 | 0x5e7d00 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x100026e8, 8) | exact |
| 411 | 0x5e7d00 | (unique, 0x10000ba2, 8) = ptradd((register, 0x4008, 8), (const, 0x1, 8), (const, 0x198, 8)) | (unique, 0x10000ba2, 8) | (register, 0x4008, 8), (const, 0x1, 8), (const, 0x198, 8) | inferred |
| 412 | 0x5e7d00 | (unique, 0x10000baa, 8) = ptrsub((unique, 0x10000ba2, 8), (const, 0x0, 8)) | (unique, 0x10000baa, 8) | (unique, 0x10000ba2, 8), (const, 0x0, 8) | inferred |
| 413 | 0x5e7d00 | (unique, 0x10000bba, 8) = ptrsub((unique, 0x10000baa, 8), (const, 0x0, 8)) | (unique, 0x10000bba, 8) | (unique, 0x10000baa, 8), (const, 0x0, 8) | inferred |
| 414 | 0x5e7d00 | (unique, 0x10000bca, 8) = ptrsub((unique, 0x10000bba, 8), (const, 0x8, 8)) | (unique, 0x10000bca, 8) | (unique, 0x10000bba, 8), (const, 0x8, 8) | inferred |
| 415 | 0x5e7d00 | (unique, 0x10000bda, 8) = ptrsub((unique, 0x10000bca, 8), (const, 0x0, 8)) | (unique, 0x10000bda, 8) | (unique, 0x10000bca, 8), (const, 0x0, 8) | inferred |
| 416 | 0x5e7d00 | (unique, 0x10000bea, 8) = ptrsub((unique, 0x10000bda, 8), (const, 0x0, 8)) | (unique, 0x10000bea, 8) | (unique, 0x10000bda, 8), (const, 0x0, 8) | inferred |
| 417 | 0x5e7d00 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000bea, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000bea, 8), (const, 0x8, 8) | inferred |
| 418 | 0x5e7d00 | (unique, 0x100026e8, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x100026e8, 8) | (unique, 0xbc00, 8) | inferred |
| 419 | 0x5e7d04 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 420 | 0x5e7d04 | if ((unique, 0x31500, 1)) goto (ram, 0x5e7e68, 1) |  | (ram, 0x5e7e68, 1), (unique, 0x31500, 1) | inferred |
| 421 | 0x5e7d08 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (register, 0x4018, 8) | exact |
| 422 | 0x5e7d14 | (unique, 0x2b00, 1) = float_less((const, 0x41a00000, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (const, 0x41a00000, 4), (register, 0x5000, 4) | inferred |
| 423 | 0x5e7d14 | if ((unique, 0x2b00, 1)) goto (ram, 0x5e7e68, 1) |  | (ram, 0x5e7e68, 1), (unique, 0x2b00, 1) | inferred |
| 424 | 0x5e7d2c | (ram, 0x32fd70, 8)((unique, 0x100026f0, 8), (register, 0x5000, 4), (unique, 0x100026f8, 8), (register, 0x40c0, 8), (unique, 0x10002700, 8), (const, 0x37, 4)) |  | (ram, 0x32fd70, 8), (unique, 0x100026f0, 8), (register, 0x5000, 4),... | inferred |
| 425 | 0x5e7d2c | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x2c9, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x2c9, 4) | inferred |
| 426 | 0x5e7d2c | (stack, 0xffffffffffffff34, 4) = indirect((stack, 0xffffffffffffff34, 4), (const, 0x2c9, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (const, 0x2c9, 4) | inferred |
| 427 | 0x5e7d2c | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x2c9, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x2c9, 4) | inferred |
| 428 | 0x5e7d2c | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x2c9, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x2c9, 4) | inferred |
| 429 | 0x5e7d2c | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0x2c9, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x2c9, 4) | inferred |
| 430 | 0x5e7d2c | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x2c9, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x2c9, 4) | inferred |
| 431 | 0x5e7d2c | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x2c9, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x2c9, 4) | inferred |
| 432 | 0x5e7d2c | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x2c9, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x2c9, 4) | inferred |
| 433 | 0x5e7d2c | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x2c9, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x2c9, 4) | inferred |
| 434 | 0x5e7d2c | (ram, 0x9861ea, 2) = indirect((ram, 0x9861ea, 2), (const, 0x2c9, 4)) | (ram, 0x9861ea, 2) | (ram, 0x9861ea, 2), (const, 0x2c9, 4) | inferred |
| 435 | 0x5e7d2c | (ram, 0x9861ec, 2) = indirect((ram, 0x9861ec, 2), (const, 0x2c9, 4)) | (ram, 0x9861ec, 2) | (ram, 0x9861ec, 2), (const, 0x2c9, 4) | inferred |
| 436 | 0x5e7d2c | (ram, 0x986210, 2) = indirect((ram, 0x986210, 2), (const, 0x2c9, 4)) | (ram, 0x986210, 2) | (ram, 0x986210, 2), (const, 0x2c9, 4) | inferred |
| 437 | 0x5e7d2c | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x2c9, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x2c9, 4) | inferred |
| 438 | 0x5e7d2c | (ram, 0xcdcaea, 1) = indirect((ram, 0xcdcaea, 1), (const, 0x2c9, 4)) | (ram, 0xcdcaea, 1) | (ram, 0xcdcaea, 1), (const, 0x2c9, 4) | inferred |
| 439 | 0x5e7d2c | (ram, 0xd18340, 8) = indirect((ram, 0xd18340, 8), (const, 0x2c9, 4)) | (ram, 0xd18340, 8) | (ram, 0xd18340, 8), (const, 0x2c9, 4) | inferred |
| 440 | 0x5e7d2c | (unique, 0x100026f0, 8) = cast((register, 0x4008, 8)) | (unique, 0x100026f0, 8) | (register, 0x4008, 8) | inferred |
| 441 | 0x5e7d2c | (unique, 0x100026f8, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 4)) | (unique, 0x100026f8, 8) | (register, 0x4010, 8), (const, 0x0, 4) | inferred |
| 442 | 0x5e7d2c | (unique, 0x10002700, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10002700, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 443 | 0x5e7d30 | (unique, 0x100023fd, 8) = *((const, 0x1b1, 4)) | (unique, 0x100023fd, 8) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 444 | 0x5e7d30 | (unique, 0x10000c02, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000c02, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 445 | 0x5e7d30 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000c02, 8), (const, 0x28, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000c02, 8), (const, 0x28, 8) | inferred |
| 446 | 0x5e7d34 | (unique, 0x30c00, 1) = int_equal((unique, 0x10000588, 1), (const, 0x0, 8)) | (unique, 0x30c00, 1) | (unique, 0x10000588, 1), (const, 0x0, 8) | inferred |
| 447 | 0x5e7d34 | if ((unique, 0x30c00, 1)) goto (ram, 0x5e7e68, 1) |  | (ram, 0x5e7e68, 1), (unique, 0x30c00, 1) | inferred |
| 448 | 0x5e7d34 | (unique, 0x10000588, 1) = int_and((unique, 0x10002708, 8), (const, 0x1, 8)) | (unique, 0x10000588, 1) | (unique, 0x10002708, 8), (const, 0x1, 8) | inferred |
| 449 | 0x5e7d34 | (unique, 0x10002708, 8) = cast((unique, 0x100023fd, 8)) | (unique, 0x10002708, 8) | (unique, 0x100023fd, 8) | inferred |
| 450 | 0x5e7d38 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x10002710, 8) | exact |
| 451 | 0x5e7d38 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x64, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x64, 8) | inferred |
| 452 | 0x5e7d38 | (unique, 0x10002710, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x10002710, 8) | (unique, 0xbc00, 8) | inferred |
| 453 | 0x5e7d3c | (unique, 0x30c00, 1) = int_equal((unique, 0x1000058a, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000058a, 1), (const, 0x0, 1) | inferred |
| 454 | 0x5e7d3c | if ((unique, 0x30c00, 1)) goto (ram, 0x5e7d80, 1) |  | (ram, 0x5e7d80, 1), (unique, 0x30c00, 1) | inferred |
| 455 | 0x5e7d3c | (unique, 0x10000589, 1) = int_right((unique, 0x4a100, 1), (const, 0x2, 4)) | (unique, 0x10000589, 1) | (unique, 0x4a100, 1), (const, 0x2, 4) | inferred |
| 456 | 0x5e7d3c | (unique, 0x1000058a, 1) = int_and((unique, 0x10000589, 1), (const, 0x1, 1)) | (unique, 0x1000058a, 1) | (unique, 0x10000589, 1), (const, 0x1, 1) | inferred |
| 457 | 0x5e7d44 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1000223d, 8) | exact |
| 458 | 0x5e7d44 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 459 | 0x5e7d44 | (unique, 0xef00, 8) = ptrsub((register, 0x4010, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4010, 8), (const, 0x10, 8) | inferred |
| 460 | 0x5e7d44 | (unique, 0x10000c2a, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000c2a, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 461 | 0x5e7d44 | (unique, 0x10000c32, 8) = ptrsub((register, 0x4010, 8), (const, 0x10, 8)) | (unique, 0x10000c32, 8) | (register, 0x4010, 8), (const, 0x10, 8) | inferred |
| 462 | 0x5e7d44 | (unique, 0x10000c42, 8) = ptrsub((unique, 0x10000c32, 8), (const, 0x0, 8)) | (unique, 0x10000c42, 8) | (unique, 0x10000c32, 8), (const, 0x0, 8) | inferred |
| 463 | 0x5e7d44 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000c42, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000c42, 8), (const, 0x4, 8) | inferred |
| 464 | 0x5e7d44 | (unique, 0x1000223d, 8) = ptrsub((unique, 0x10000c2a, 8), (const, 0x0, 8)) | (unique, 0x1000223d, 8) | (unique, 0x10000c2a, 8), (const, 0x0, 8) | inferred |
| 465 | 0x5e7d48 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 466 | 0x5e7d48 | (unique, 0x10000c5a, 8) = ptrsub((register, 0x4010, 8), (const, 0x10, 8)) | (unique, 0x10000c5a, 8) | (register, 0x4010, 8), (const, 0x10, 8) | inferred |
| 467 | 0x5e7d48 | (unique, 0x10000c6a, 8) = ptrsub((unique, 0x10000c5a, 8), (const, 0x0, 8)) | (unique, 0x10000c6a, 8) | (unique, 0x10000c5a, 8), (const, 0x0, 8) | inferred |
| 468 | 0x5e7d48 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000c6a, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000c6a, 8), (const, 0x8, 8) | inferred |
| 469 | 0x5e7d50 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (register, 0x4018, 8) | exact |
| 470 | 0x5e7d58 | (unique, 0x1000076e, 8) = piece((unique, 0x10000772, 4), (unique, 0x1000076e, 4)) | (unique, 0x1000076e, 8) | (unique, 0x10000772, 4), (unique, 0x1000076e, 4) | inferred |
| 471 | 0x5e7d58 | (unique, 0x1000076e, 12) = piece((unique, 0x10000776, 4), (unique, 0x1000076e, 8)) | (unique, 0x1000076e, 12) | (unique, 0x10000776, 4), (unique, 0x1000076e, 8) | inferred |
| 472 | 0x5e7d58 | (unique, 0x10000776, 4) = copy((stack, 0xffffffffffffff58, 4)) | (unique, 0x10000776, 4) | (stack, 0xffffffffffffff58, 4) | inferred |
| 473 | 0x5e7d58 | (unique, 0x10000772, 4) = copy((stack, 0xffffffffffffff54, 4)) | (unique, 0x10000772, 4) | (stack, 0xffffffffffffff54, 4) | inferred |
| 474 | 0x5e7d58 | (unique, 0x1000076e, 4) = copy((stack, 0xffffffffffffff50, 4)) | (unique, 0x1000076e, 4) | (stack, 0xffffffffffffff50, 4) | inferred |
| 475 | 0x5e7d5c | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x3e4ccccd, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3e4ccccd, 4) | inferred |
| 476 | 0x5e7d60 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (const, 0x3e4ccccd, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x3e4ccccd, 4) | inferred |
| 477 | 0x5e7d64 | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (const, 0x3e4ccccd, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (const, 0x3e4ccccd, 4) | inferred |
| 478 | 0x5e7d68 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x50c0, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x50c0, 4) | inferred |
| 479 | 0x5e7d6c | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x50c0, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x50c0, 4) | inferred |
| 480 | 0x5e7d70 | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (register, 0x50c0, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x50c0, 4) | inferred |
| 481 | 0x5e7d7c | (ram, 0x5e0f00, 8)((register, 0x4000, 8), (VARIABLE, 0x0, 12), (unique, 0x1000076e, 12), (const, 0x1, 1)) |  | (ram, 0x5e0f00, 8), (register, 0x4000, 8), (VARIABLE, 0x0, 12), (un... | inferred |
| 482 | 0x5e7d7c | (VARIABLE, 0x0, 12) = piece((register, 0x5040, 4), (VARIABLE, 0x10, 8)) | (VARIABLE, 0x0, 12) | (register, 0x5040, 4), (VARIABLE, 0x10, 8) | inferred |
| 483 | 0x5e7d7c | (VARIABLE, 0x10, 8) = piece((register, 0x5020, 4), (register, 0x5000, 4)) | (VARIABLE, 0x10, 8) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 484 | 0x5e7d7c | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x32c, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x32c, 4) | inferred |
| 485 | 0x5e7d7c | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0x32c, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x32c, 4) | inferred |
| 486 | 0x5e7d7c | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x32c, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x32c, 4) | inferred |
| 487 | 0x5e7d7c | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x32c, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x32c, 4) | inferred |
| 488 | 0x5e7d7c | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x32c, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x32c, 4) | inferred |
| 489 | 0x5e7d7c | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x32c, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x32c, 4) | inferred |
| 490 | 0x5e7d7c | (ram, 0x9861ea, 2) = indirect((ram, 0x9861ea, 2), (const, 0x32c, 4)) | (ram, 0x9861ea, 2) | (ram, 0x9861ea, 2), (const, 0x32c, 4) | inferred |
| 491 | 0x5e7d7c | (ram, 0x9861ec, 2) = indirect((ram, 0x9861ec, 2), (const, 0x32c, 4)) | (ram, 0x9861ec, 2) | (ram, 0x9861ec, 2), (const, 0x32c, 4) | inferred |
| 492 | 0x5e7d7c | (ram, 0x986210, 2) = indirect((ram, 0x986210, 2), (const, 0x32c, 4)) | (ram, 0x986210, 2) | (ram, 0x986210, 2), (const, 0x32c, 4) | inferred |
| 493 | 0x5e7d7c | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x32c, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x32c, 4) | inferred |
| 494 | 0x5e7d7c | (ram, 0xcdcaea, 1) = indirect((ram, 0xcdcaea, 1), (const, 0x32c, 4)) | (ram, 0xcdcaea, 1) | (ram, 0xcdcaea, 1), (const, 0x32c, 4) | inferred |
| 495 | 0x5e7d7c | (ram, 0xd18340, 8) = indirect((ram, 0xd18340, 8), (const, 0x32c, 4)) | (ram, 0xd18340, 8) | (ram, 0xd18340, 8), (const, 0x32c, 4) | inferred |
| 496 | 0x5e7d80 | (stack, 0xffffffffffffff40, 4) = phi((stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4) | inferred |
| 497 | 0x5e7d80 | (stack, 0xffffffffffffff44, 4) = phi((stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4) | inferred |
| 498 | 0x5e7d80 | (stack, 0xffffffffffffff48, 4) = phi((stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4) | inferred |
| 499 | 0x5e7d80 | (stack, 0xffffffffffffff50, 4) = phi((stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -256 | local_100 | undefined1 | local | 0 | 0 | 0 |
| -240 | local_f0 | undefined4 | local | 0 | 0 | 0 |
| -236 | local_ec | undefined4 | local | 0 | 0 | 0 |
| -232 | local_e8 | undefined4 | local | 0 | 0 | 0 |
| -228 | local_e4 | undefined4 | local | 0 | 0 | 0 |
| -224 | local_e0 | undefined4 | local | 0 | 0 | 0 |
| -220 | local_dc | undefined4 | local | 0 | 0 | 0 |
| -216 | local_d8 | undefined4 | local | 0 | 0 | 0 |
| -212 | local_d4 | undefined4 | local | 0 | 0 | 0 |
| -208 | local_d0 | undefined4 | local | 0 | 0 | 0 |
| -200 | local_c8 | undefined4 | local | 0 | 0 | 0 |
| -192 | local_c0 | undefined4 | local | 0 | 0 | 0 |
| -188 | local_bc | undefined4 | local | 0 | 0 | 0 |
| -184 | local_b8 | undefined4 | local | 0 | 0 | 0 |
| -176 | local_b0 | undefined4 | local | 0 | 0 | 0 |
| -172 | local_ac | undefined4 | local | 0 | 0 | 0 |
| -168 | local_a8 | undefined4 | local | 0 | 0 | 0 |
| -160 | local_a0 | undefined8 | local | 0 | 0 | 0 |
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

**Basic Blocks:** 194 | **Edges:** 300

```mermaid
flowchart TD
    BB0["Block 0\n0x5e7a5c\n0x5e7aa8"]
    BB1["Block 1\n0x5e7aac\n0x5e7ab0"]
    BB2["Block 2\n0x5e7b64\n0x5e7b74"]
    BB3["Block 3\n0x5e7b74\n0x5e7b74"]
    BB4["Block 4\n0x5e7b78\n0x5e7b78"]
    BB5["Block 5\n0x5e7ab4\n0x5e7ac4"]
    BB6["Block 6\n0x5e7ac8\n0x5e7acc"]
    BB7["Block 7\n0x5e7b7c\n0x5e7b90"]
    BB8["Block 8\n0x5e7b90\n0x5e7b90"]
    BB9["Block 9\n0x5e7ad0\n0x5e7ae0"]
    BB10["Block 10\n0x5e7ae4\n0x5e7aec"]
    BB11["Block 11\n0x5e7af0\n0x5e7afc"]
    BB12["Block 12\n0x5e7b00\n0x5e7b08"]
    BB13["Block 13\n0x5e7b0c\n0x5e7b10"]
    BB14["Block 14\n0x5e7b14\n0x5e7b30"]
    BB15["Block 15\n0x5e7b30\n0x5e7b30"]
    BB16["Block 16\n0x5e7b34\n0x5e7b3c"]
    BB17["Block 17\n0x5e7b40\n0x5e7b50"]
    BB18["Block 18\n0x5e7b98\n0x5e7b98"]
    BB19["Block 19\n0x5e7b54\n0x5e7b60"]
    BB20["Block 20\n0x5e7b9c\n0x5e7bd8"]
    BB21["Block 21\n0x5e7bd8\n0x5e7be0"]
    BB22["Block 22\n0x5e7be4\n0x5e7be8"]
    BB23["Block 23\n0x5e7be8\n0x5e7bf0"]
    BB24["Block 24\n0x5e7bf4\n0x5e7bfc"]
    BB25["Block 25\n0x5e7c00\n0x5e7c0c"]
    BB26["Block 26\n0x5e7c10\n0x5e7c10"]
    BB27["Block 27\n0x5e7dcc\n0x5e8df0"]
    BB28["Block 28\n0x5e7c14\n0x5e7c78"]
    BB29["Block 29\n0x5e7c7c\n0x5e7c88"]
    BB30["Block 30\n0x5e7de4\n0x5e7de8"]
    BB31["Block 31\n0x5e7dec\n0x5e7e64"]
    BB32["Block 32\n0x5e7c8c\n0x5e7ce4"]
    BB33["Block 33\n0x5e7ce8\n0x5e7cec"]
    BB34["Block 34\n0x5e7cf0\n0x5e7d04"]
    BB35["Block 35\n0x5e7d08\n0x5e7d14"]
    BB36["Block 36\n0x5e7d18\n0x5e7d34"]
    BB37["Block 37\n0x5e7d38\n0x5e7d3c"]
    BB38["Block 38\n0x5e7d40\n0x5e7d7c"]
    BB39["Block 39\n0x5e7d80\n0x5e8df0"]
    BB40["Block 40\n0x5e7e68\n0x5e7e80"]
    BB41["Block 41\n0x5e7e84\n0x5e7e88"]
    BB42["Block 42\n0x5e7e8c\n0x5e7e90"]
    BB43["Block 43\n0x5e7e94\n0x5e7ea0"]
    BB44["Block 44\n0x5e7ea4\n0x5e7ec0"]
    BB45["Block 45\n0x5e7ec4\n0x5e7ed8"]
    BB46["Block 46\n0x5e7ff8\n0x5e8000"]
    BB47["Block 47\n0x5e8004\n0x5e8014"]
    BB48["Block 48\n0x5e7edc\n0x5e7f00"]
    BB49["Block 49\n0x5e8018\n0x5e802c"]
    BB50["Block 50\n0x5e8030\n0x5e8034"]
    BB51["Block 51\n0x5e805c\n0x5e806c"]
    BB52["Block 52\n0x5e8070\n0x5e8080"]
    BB53["Block 53\n0x5e8084\n0x5e8088"]
    BB54["Block 54\n0x5e80e0\n0x5e80ec"]
    BB55["Block 55\n0x5e80f0\n0x5e8108"]
    BB56["Block 56\n0x5e808c\n0x5e809c"]
    BB57["Block 57\n0x5e809c\n0x5e809c"]
    BB58["Block 58\n0x5e809c\n0x5e80dc"]
    BB59["Block 59\n0x5e8038\n0x5e8050"]
    BB60["Block 60\n0x5e8050\n0x5e8050"]
    BB61["Block 61\n0x5e8050\n0x5e8058"]
    BB62["Block 62\n0x5e810c\n0x5e8114"]
    BB63["Block 63\n0x5e8118\n0x5e8130"]
    BB64["Block 64\n0x5e8dbc\n0x5e8df0"]
    BB65["Block 65\n0x5e8134\n0x5e8138"]
    BB66["Block 66\n0x5e813c\n0x5e8140"]
    BB67["Block 67\n0x5e8144\n0x5e8144"]
    BB68["Block 68\n0x5e8148\n0x5e816c"]
    BB69["Block 69\n0x5e8170\n0x5e8170"]
    BB70["Block 70\n0x5e8178\n0x5e8180"]
    BB71["Block 71\n0x5e8184\n0x5e81b0"]
    BB72["Block 72\n0x5e82a4\n0x5e82c4"]
    BB73["Block 73\n0x5e8988\n0x5e8998"]
    BB74["Block 74\n0x5e899c\n0x5e89a4"]
    BB75["Block 75\n0x5e89a8\n0x5e89c4"]
    BB76["Block 76\n0x5e89c8\n0x5e8a78"]
    BB77["Block 77\n0x5e8dbc\n0x5e8df0"]
    BB78["Block 78\n0x5e8a7c\n0x5e8aa0"]
    BB79["Block 79\n0x5e8aa0\n0x5e8aa0"]
    BB80["Block 80\n0x5e8aa4\n0x5e8aa4"]
    BB81["Block 81\n0x5e8aa8\n0x5e8aac"]
    BB82["Block 82\n0x5e8ab0\n0x5e8adc"]
    BB83["Block 83\n0x5e8ae0\n0x5e8b04"]
    BB84["Block 84\n0x5e8b04\n0x5e8b04"]
    BB85["Block 85\n0x5e8b08\n0x5e8b10"]
    BB86["Block 86\n0x5e8b14\n0x5e8b18"]
    BB87["Block 87\n0x5e8b1c\n0x5e8b38"]
    BB88["Block 88\n0x5e8b3c\n0x5e8b54"]
    BB89["Block 89\n0x5e8b58\n0x5e8b5c"]
    BB90["Block 90\n0x5e8b60\n0x5e8b64"]
    BB91["Block 91\n0x5e8b68\n0x5e8b7c"]
    BB92["Block 92\n0x5e8b7c\n0x5e8b80"]
    BB93["Block 93\n0x5e8b84\n0x5e8b8c"]
    BB94["Block 94\n0x5e8b8c\n0x5e8b8c"]
    BB95["Block 95\n0x5e8b90\n0x5e8ba8"]
    BB96["Block 96\n0x5e8bac\n0x5e8bb8"]
    BB97["Block 97\n0x5e81b4\n0x5e81fc"]
    BB98["Block 98\n0x5e8200\n0x5e820c"]
    BB99["Block 99\n0x5e8210\n0x5e821c"]
    BB100["Block 100\n0x5e8220\n0x5e8240"]
    BB101["Block 101\n0x5e8338\n0x5e8358"]
    BB102["Block 102\n0x5e835c\n0x5e8368"]
    BB103["Block 103\n0x5e836c\n0x5e8374"]
    BB104["Block 104\n0x5e8378\n0x5e8394"]
    BB105["Block 105\n0x5e8398\n0x5e8498"]
    BB106["Block 106\n0x5e8dbc\n0x5e8df0"]
    BB107["Block 107\n0x5e849c\n0x5e84c0"]
    BB108["Block 108\n0x5e84c0\n0x5e84c0"]
    BB109["Block 109\n0x5e84c4\n0x5e84c8"]
    BB110["Block 110\n0x5e84cc\n0x5e84d0"]
    BB111["Block 111\n0x5e84d4\n0x5e8520"]
    BB112["Block 112\n0x5e8524\n0x5e8528"]
    BB113["Block 113\n0x5e852c\n0x5e8544"]
    BB114["Block 114\n0x5e8544\n0x5e8544"]
    BB115["Block 115\n0x5e8548\n0x5e854c"]
    BB116["Block 116\n0x5e8550\n0x5e8578"]
    BB117["Block 117\n0x5e857c\n0x5e8588"]
    BB118["Block 118\n0x5e858c\n0x5e85bc"]
    BB119["Block 119\n0x5e85c0\n0x5e85d8"]
    BB120["Block 120\n0x5e85dc\n0x5e85e0"]
    BB121["Block 121\n0x5e85e4\n0x5e8600"]
    BB122["Block 122\n0x5e8600\n0x5e8600"]
    BB123["Block 123\n0x5e8604\n0x5e8608"]
    BB124["Block 124\n0x5e860c\n0x5e8634"]
    BB125["Block 125\n0x5e8638\n0x5e8644"]
    BB126["Block 126\n0x5e8648\n0x5e8678"]
    BB127["Block 127\n0x5e867c\n0x5e8680"]
    BB128["Block 128\n0x5e8684\n0x5e86a0"]
    BB129["Block 129\n0x5e86a4\n0x5e86a8"]
    BB130["Block 130\n0x5e86ac\n0x5e86b0"]
    BB131["Block 131\n0x5e86b4\n0x5e86fc"]
    BB132["Block 132\n0x5e8700\n0x5e871c"]
    BB133["Block 133\n0x5e8720\n0x5e8770"]
    BB134["Block 134\n0x5e8244\n0x5e8244"]
    BB135["Block 135\n0x5e8248\n0x5e8298"]
    BB136["Block 136\n0x5e8774\n0x5e8784"]
    BB137["Block 137\n0x5e8788\n0x5e8790"]
    BB138["Block 138\n0x5e8794\n0x5e87b0"]
    BB139["Block 139\n0x5e87b4\n0x5e8854"]
    BB140["Block 140\n0x5e8858\n0x5e8864"]
    BB141["Block 141\n0x5e8868\n0x5e8870"]
    BB142["Block 142\n0x5e8dbc\n0x5e8df0"]
    BB143["Block 143\n0x5e8874\n0x5e8898"]
    BB144["Block 144\n0x5e8898\n0x5e8898"]
    BB145["Block 145\n0x5e889c\n0x5e889c"]
    BB146["Block 146\n0x5e88a0\n0x5e88a4"]
    BB147["Block 147\n0x5e88a8\n0x5e88d8"]
    BB148["Block 148\n0x5e88dc\n0x5e8904"]
    BB149["Block 149\n0x5e8904\n0x5e8908"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB6
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB20
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB20
    BB9 -->|"branch false"| BB17
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB17
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB17
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB14
    BB13 -->|"branch false"| BB17
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB19
    BB18 -->|"fallthrough"| BB20
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB70
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB70
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB28 -->|"branch false"| BB63
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB30
    BB29 -->|"branch true"| BB32
    BB30 -->|"branch false"| BB63
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB63
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB33
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"branch false"| BB40
    BB34 -->|"branch true"| BB35
    BB35 -->|"branch false"| BB40
    BB35 -->|"branch true"| BB36
    BB36 -->|"branch false"| BB40
    BB36 -->|"branch true"| BB37
    BB37 -->|"branch false"| BB39
    BB37 -->|"branch true"| BB38
    BB38 -->|"fallthrough"| BB39
    BB40 -->|"branch false"| BB42
    BB40 -->|"branch true"| BB41
    BB41 -->|"branch false"| BB42
    BB42 -->|"branch false"| BB43
    BB43 -->|"branch false"| BB46
    BB43 -->|"branch true"| BB44
    BB44 -->|"branch false"| BB45
    BB44 -->|"branch true"| BB46
    BB45 -->|"branch false"| BB48
    BB45 -->|"branch true"| BB46
    BB46 -->|"branch false"| BB49
    BB46 -->|"branch true"| BB47
    BB47 -->|"fallthrough"| BB49
    BB48 -->|"fallthrough"| BB49
    BB49 -->|"branch false"| BB51
    BB49 -->|"branch true"| BB50
    BB50 -->|"branch false"| BB51
    BB50 -->|"branch true"| BB59
    BB51 -->|"branch false"| BB52
    BB51 -->|"branch true"| BB53
    BB52 -->|"branch false"| BB54
    BB52 -->|"branch true"| BB53
    BB53 -->|"branch false"| BB54
    BB53 -->|"branch true"| BB56
    BB54 -->|"branch false"| BB55
    BB54 -->|"branch true"| BB63
    BB55 -->|"branch false"| BB62
    BB55 -->|"branch true"| BB63
    BB56 -->|"branch false"| BB58
    BB56 -->|"branch true"| BB58
    BB57 -->|"fallthrough"| BB58
    BB58 -->|"fallthrough"| BB62
    BB59 -->|"branch false"| BB61
    BB59 -->|"branch true"| BB61
    BB60 -->|"fallthrough"| BB61
    BB61 -->|"fallthrough"| BB62
    BB62 -->|"fallthrough"| BB63
    BB63 -->|"branch false"| BB65
    BB65 -->|"branch false"| BB70
    BB65 -->|"branch true"| BB66
    BB66 -->|"branch false"| BB70
    BB66 -->|"branch true"| BB67
    BB67 -->|"branch false"| BB70
    BB67 -->|"branch true"| BB68
    BB68 -->|"branch false"| BB70
    BB68 -->|"branch true"| BB69
    BB69 -->|"fallthrough"| BB70
    BB70 -->|"branch false"| BB134
    BB70 -->|"branch true"| BB71
    BB71 -->|"branch false"| BB72
    BB71 -->|"branch true"| BB97
    BB72 -->|"branch false"| BB76
    BB72 -->|"branch true"| BB73
    BB73 -->|"branch false"| BB76
    BB73 -->|"branch true"| BB74
    BB74 -->|"branch false"| BB76
    BB74 -->|"branch true"| BB75
    BB75 -->|"fallthrough"| BB76
    BB76 -->|"branch false"| BB78
    BB78 -->|"branch false"| BB80
    BB78 -->|"branch true"| BB79
    BB79 -->|"fallthrough"| BB80
    BB80 -->|"branch false"| BB82
    BB80 -->|"branch true"| BB81
    BB81 -->|"fallthrough"| BB82
    BB82 -->|"branch false"| BB86
    BB82 -->|"branch true"| BB83
    BB83 -->|"branch false"| BB85
    BB83 -->|"branch true"| BB84
    BB84 -->|"fallthrough"| BB85
    BB85 -->|"fallthrough"| BB86
    BB86 -->|"branch false"| BB96
    BB86 -->|"branch true"| BB87
    BB87 -->|"branch false"| BB90
    BB87 -->|"branch true"| BB88
    BB88 -->|"branch false"| BB90
    BB88 -->|"branch true"| BB89
    BB89 -->|"fallthrough"| BB90
    BB90 -->|"branch false"| BB96
    BB90 -->|"branch true"| BB91
    BB91 -->|"branch false"| BB93
    BB91 -->|"branch true"| BB92
    BB92 -->|"fallthrough"| BB93
    BB93 -->|"branch false"| BB95
    BB93 -->|"branch true"| BB94
    BB94 -->|"fallthrough"| BB95
    BB95 -->|"fallthrough"| BB96
    BB97 -->|"branch false"| BB101
    BB97 -->|"branch true"| BB98
    BB98 -->|"branch false"| BB101
    BB98 -->|"branch true"| BB99
    BB99 -->|"branch false"| BB101
    BB99 -->|"branch true"| BB100
    BB100 -->|"fallthrough"| BB101
    BB101 -->|"branch false"| BB105
    BB101 -->|"branch true"| BB102
    BB102 -->|"branch false"| BB105
    BB102 -->|"branch true"| BB103
    BB103 -->|"branch false"| BB105
    BB103 -->|"branch true"| BB104
    BB104 -->|"fallthrough"| BB105
    BB105 -->|"branch false"| BB107
    BB107 -->|"branch false"| BB109
    BB107 -->|"branch true"| BB108
    BB108 -->|"fallthrough"| BB109
    BB109 -->|"branch false"| BB111
    BB109 -->|"branch true"| BB110
    BB110 -->|"fallthrough"| BB111
    BB111 -->|"branch false"| BB119
    BB111 -->|"branch true"| BB112
    BB112 -->|"branch false"| BB119
    BB112 -->|"branch true"| BB113
    BB113 -->|"branch false"| BB115
    BB113 -->|"branch true"| BB114
    BB114 -->|"fallthrough"| BB115
    BB115 -->|"branch false"| BB117
    BB115 -->|"branch true"| BB116
    BB116 -->|"fallthrough"| BB117
    BB117 -->|"branch false"| BB119
    BB117 -->|"branch true"| BB118
    BB118 -->|"fallthrough"| BB119
    BB119 -->|"branch false"| BB127
    BB119 -->|"branch true"| BB120
    BB120 -->|"branch false"| BB127
    BB120 -->|"branch true"| BB121
    BB121 -->|"branch false"| BB123
    BB121 -->|"branch true"| BB122
    BB122 -->|"fallthrough"| BB123
    BB123 -->|"branch false"| BB125
    BB123 -->|"branch true"| BB124
    BB124 -->|"fallthrough"| BB125
    BB125 -->|"branch false"| BB127
    BB125 -->|"branch true"| BB126
    BB126 -->|"fallthrough"| BB127
    BB127 -->|"branch false"| BB129
    BB127 -->|"branch true"| BB128
    BB128 -->|"fallthrough"| BB129
    BB129 -->|"branch false"| BB133
    BB129 -->|"branch true"| BB130
    BB130 -->|"branch false"| BB132
    BB130 -->|"branch true"| BB131
    BB131 -->|"fallthrough"| BB132
    BB132 -->|"fallthrough"| BB133
    BB134 -->|"branch false"| BB135
    BB135 -->|"branch false"| BB139
    BB135 -->|"branch true"| BB136
    BB136 -->|"branch false"| BB139
    BB136 -->|"branch true"| BB137
    BB137 -->|"branch false"| BB139
    BB137 -->|"branch true"| BB138
    BB138 -->|"fallthrough"| BB139
    BB139 -->|"branch false"| BB141
    BB139 -->|"branch true"| BB140
    BB140 -->|"fallthrough"| BB141
    BB141 -->|"branch false"| BB143
    BB143 -->|"branch false"| BB145
    BB143 -->|"branch true"| BB144
    BB144 -->|"fallthrough"| BB145
    BB145 -->|"branch false"| BB147
    BB145 -->|"branch true"| BB146
    BB146 -->|"fallthrough"| BB147
    BB147 -->|"branch true"| BB148
    BB148 -->|"branch true"| BB149
    MORE["... 44 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5e7a5c | 0x5e7aa8 | 0 | 2 |
| 1 | 0x5e7aac | 0x5e7ab0 | 1 | 2 |
| 2 | 0x5e7b64 | 0x5e7b74 | 2 | 2 |
| 3 | 0x5e7b74 | 0x5e7b74 | 1 | 1 |
| 4 | 0x5e7b78 | 0x5e7b78 | 2 | 2 |
| 5 | 0x5e7ab4 | 0x5e7ac4 | 1 | 2 |
| 6 | 0x5e7ac8 | 0x5e7acc | 2 | 2 |
| 7 | 0x5e7b7c | 0x5e7b90 | 3 | 2 |
| 8 | 0x5e7b90 | 0x5e7b90 | 1 | 1 |
| 9 | 0x5e7ad0 | 0x5e7ae0 | 1 | 2 |
| 10 | 0x5e7ae4 | 0x5e7aec | 1 | 2 |
| 11 | 0x5e7af0 | 0x5e7afc | 1 | 2 |
| 12 | 0x5e7b00 | 0x5e7b08 | 1 | 2 |
| 13 | 0x5e7b0c | 0x5e7b10 | 1 | 2 |
| 14 | 0x5e7b14 | 0x5e7b30 | 2 | 2 |
| 15 | 0x5e7b30 | 0x5e7b30 | 1 | 1 |
| 16 | 0x5e7b34 | 0x5e7b3c | 2 | 1 |
| 17 | 0x5e7b40 | 0x5e7b50 | 5 | 2 |
| 18 | 0x5e7b98 | 0x5e7b98 | 1 | 1 |
| 19 | 0x5e7b54 | 0x5e7b60 | 1 | 1 |
| 20 | 0x5e7b9c | 0x5e7bd8 | 4 | 2 |
| 21 | 0x5e7bd8 | 0x5e7be0 | 1 | 1 |
| 22 | 0x5e7be4 | 0x5e7be8 | 2 | 2 |
| 23 | 0x5e7be8 | 0x5e7bf0 | 1 | 1 |
| 24 | 0x5e7bf4 | 0x5e7bfc | 2 | 2 |
| 25 | 0x5e7c00 | 0x5e7c0c | 1 | 2 |
| 26 | 0x5e7c10 | 0x5e7c10 | 1 | 2 |
| 27 | 0x5e7dcc | 0x5e8df0 | 1 | 0 |
| 28 | 0x5e7c14 | 0x5e7c78 | 1 | 2 |
| 29 | 0x5e7c7c | 0x5e7c88 | 1 | 2 |
| 30 | 0x5e7de4 | 0x5e7de8 | 1 | 2 |
| 31 | 0x5e7dec | 0x5e7e64 | 1 | 1 |
| 32 | 0x5e7c8c | 0x5e7ce4 | 1 | 2 |
| 33 | 0x5e7ce8 | 0x5e7cec | 1 | 1 |
| 34 | 0x5e7cf0 | 0x5e7d04 | 2 | 2 |
| 35 | 0x5e7d08 | 0x5e7d14 | 1 | 2 |
| 36 | 0x5e7d18 | 0x5e7d34 | 1 | 2 |
| 37 | 0x5e7d38 | 0x5e7d3c | 1 | 2 |
| 38 | 0x5e7d40 | 0x5e7d7c | 1 | 1 |
| 39 | 0x5e7d80 | 0x5e8df0 | 2 | 0 |
| 40 | 0x5e7e68 | 0x5e7e80 | 3 | 2 |
| 41 | 0x5e7e84 | 0x5e7e88 | 1 | 2 |
| 42 | 0x5e7e8c | 0x5e7e90 | 2 | 2 |
| 43 | 0x5e7e94 | 0x5e7ea0 | 1 | 2 |
| 44 | 0x5e7ea4 | 0x5e7ec0 | 1 | 2 |
| 45 | 0x5e7ec4 | 0x5e7ed8 | 1 | 2 |
| 46 | 0x5e7ff8 | 0x5e8000 | 3 | 2 |
| 47 | 0x5e8004 | 0x5e8014 | 1 | 1 |
| 48 | 0x5e7edc | 0x5e7f00 | 1 | 1 |
| 49 | 0x5e8018 | 0x5e802c | 3 | 2 |
| 50 | 0x5e8030 | 0x5e8034 | 1 | 2 |
| 51 | 0x5e805c | 0x5e806c | 2 | 2 |
| 52 | 0x5e8070 | 0x5e8080 | 1 | 2 |
| 53 | 0x5e8084 | 0x5e8088 | 2 | 2 |
| 54 | 0x5e80e0 | 0x5e80ec | 2 | 2 |
| 55 | 0x5e80f0 | 0x5e8108 | 1 | 2 |
| 56 | 0x5e808c | 0x5e809c | 1 | 2 |
| 57 | 0x5e809c | 0x5e809c | 1 | 1 |
| 58 | 0x5e809c | 0x5e80dc | 2 | 1 |
| 59 | 0x5e8038 | 0x5e8050 | 1 | 2 |
| 60 | 0x5e8050 | 0x5e8050 | 1 | 1 |
| 61 | 0x5e8050 | 0x5e8058 | 2 | 1 |
| 62 | 0x5e810c | 0x5e8114 | 3 | 1 |
| 63 | 0x5e8118 | 0x5e8130 | 6 | 2 |
| 64 | 0x5e8dbc | 0x5e8df0 | 1 | 0 |
| 65 | 0x5e8134 | 0x5e8138 | 1 | 2 |
| 66 | 0x5e813c | 0x5e8140 | 1 | 2 |
| 67 | 0x5e8144 | 0x5e8144 | 1 | 2 |
| 68 | 0x5e8148 | 0x5e816c | 1 | 2 |
| 69 | 0x5e8170 | 0x5e8170 | 1 | 1 |
| 70 | 0x5e8178 | 0x5e8180 | 7 | 2 |
| 71 | 0x5e8184 | 0x5e81b0 | 1 | 2 |
| 72 | 0x5e82a4 | 0x5e82c4 | 1 | 2 |
| 73 | 0x5e8988 | 0x5e8998 | 1 | 2 |
| 74 | 0x5e899c | 0x5e89a4 | 1 | 2 |
| 75 | 0x5e89a8 | 0x5e89c4 | 1 | 1 |
| 76 | 0x5e89c8 | 0x5e8a78 | 4 | 2 |
| 77 | 0x5e8dbc | 0x5e8df0 | 1 | 0 |
| 78 | 0x5e8a7c | 0x5e8aa0 | 1 | 2 |
| 79 | 0x5e8aa0 | 0x5e8aa0 | 1 | 1 |
| 80 | 0x5e8aa4 | 0x5e8aa4 | 2 | 2 |
| 81 | 0x5e8aa8 | 0x5e8aac | 1 | 1 |
| 82 | 0x5e8ab0 | 0x5e8adc | 2 | 2 |
| 83 | 0x5e8ae0 | 0x5e8b04 | 1 | 2 |
| 84 | 0x5e8b04 | 0x5e8b04 | 1 | 1 |
| 85 | 0x5e8b08 | 0x5e8b10 | 2 | 1 |
| 86 | 0x5e8b14 | 0x5e8b18 | 2 | 2 |
| 87 | 0x5e8b1c | 0x5e8b38 | 1 | 2 |
| 88 | 0x5e8b3c | 0x5e8b54 | 1 | 2 |
| 89 | 0x5e8b58 | 0x5e8b5c | 1 | 1 |
| 90 | 0x5e8b60 | 0x5e8b64 | 3 | 2 |
| 91 | 0x5e8b68 | 0x5e8b7c | 1 | 2 |
| 92 | 0x5e8b7c | 0x5e8b80 | 1 | 1 |
| 93 | 0x5e8b84 | 0x5e8b8c | 2 | 2 |
| 94 | 0x5e8b8c | 0x5e8b8c | 1 | 1 |
| 95 | 0x5e8b90 | 0x5e8ba8 | 2 | 1 |
| 96 | 0x5e8bac | 0x5e8bb8 | 3 | 1 |
| 97 | 0x5e81b4 | 0x5e81fc | 1 | 2 |
| 98 | 0x5e8200 | 0x5e820c | 1 | 2 |
| 99 | 0x5e8210 | 0x5e821c | 1 | 2 |
| 100 | 0x5e8220 | 0x5e8240 | 1 | 1 |
| 101 | 0x5e8338 | 0x5e8358 | 4 | 2 |
| 102 | 0x5e835c | 0x5e8368 | 1 | 2 |
| 103 | 0x5e836c | 0x5e8374 | 1 | 2 |
| 104 | 0x5e8378 | 0x5e8394 | 1 | 1 |
| 105 | 0x5e8398 | 0x5e8498 | 4 | 2 |
| 106 | 0x5e8dbc | 0x5e8df0 | 1 | 0 |
| 107 | 0x5e849c | 0x5e84c0 | 1 | 2 |
| 108 | 0x5e84c0 | 0x5e84c0 | 1 | 1 |
| 109 | 0x5e84c4 | 0x5e84c8 | 2 | 2 |
| 110 | 0x5e84cc | 0x5e84d0 | 1 | 1 |
| 111 | 0x5e84d4 | 0x5e8520 | 2 | 2 |
| 112 | 0x5e8524 | 0x5e8528 | 1 | 2 |
| 113 | 0x5e852c | 0x5e8544 | 1 | 2 |
| 114 | 0x5e8544 | 0x5e8544 | 1 | 1 |
| 115 | 0x5e8548 | 0x5e854c | 2 | 2 |
| 116 | 0x5e8550 | 0x5e8578 | 1 | 1 |
| 117 | 0x5e857c | 0x5e8588 | 2 | 2 |
| 118 | 0x5e858c | 0x5e85bc | 1 | 1 |
| 119 | 0x5e85c0 | 0x5e85d8 | 4 | 2 |
| 120 | 0x5e85dc | 0x5e85e0 | 1 | 2 |
| 121 | 0x5e85e4 | 0x5e8600 | 1 | 2 |
| 122 | 0x5e8600 | 0x5e8600 | 1 | 1 |
| 123 | 0x5e8604 | 0x5e8608 | 2 | 2 |
| 124 | 0x5e860c | 0x5e8634 | 1 | 1 |
| 125 | 0x5e8638 | 0x5e8644 | 2 | 2 |
| 126 | 0x5e8648 | 0x5e8678 | 1 | 1 |
| 127 | 0x5e867c | 0x5e8680 | 4 | 2 |
| 128 | 0x5e8684 | 0x5e86a0 | 1 | 1 |
| 129 | 0x5e86a4 | 0x5e86a8 | 2 | 2 |
| 130 | 0x5e86ac | 0x5e86b0 | 1 | 2 |
| 131 | 0x5e86b4 | 0x5e86fc | 1 | 1 |
| 132 | 0x5e8700 | 0x5e871c | 2 | 1 |
| 133 | 0x5e8720 | 0x5e8770 | 2 | 1 |
| 134 | 0x5e8244 | 0x5e8244 | 1 | 2 |
| 135 | 0x5e8248 | 0x5e8298 | 1 | 2 |
| 136 | 0x5e8774 | 0x5e8784 | 1 | 2 |
| 137 | 0x5e8788 | 0x5e8790 | 1 | 2 |
| 138 | 0x5e8794 | 0x5e87b0 | 1 | 1 |
| 139 | 0x5e87b4 | 0x5e8854 | 4 | 2 |
| 140 | 0x5e8858 | 0x5e8864 | 1 | 1 |
| 141 | 0x5e8868 | 0x5e8870 | 2 | 2 |
| 142 | 0x5e8dbc | 0x5e8df0 | 1 | 0 |
| 143 | 0x5e8874 | 0x5e8898 | 1 | 2 |
| 144 | 0x5e8898 | 0x5e8898 | 1 | 1 |
| 145 | 0x5e889c | 0x5e889c | 2 | 2 |
| 146 | 0x5e88a0 | 0x5e88a4 | 1 | 1 |
| 147 | 0x5e88a8 | 0x5e88d8 | 2 | 2 |
| 148 | 0x5e88dc | 0x5e8904 | 1 | 2 |
| 149 | 0x5e8904 | 0x5e8908 | 1 | 1 |
| 150 | 0x5e890c | 0x5e8918 | 2 | 2 |
| 151 | 0x5e8918 | 0x5e8918 | 1 | 1 |
| 152 | 0x5e891c | 0x5e8920 | 2 | 2 |
| 153 | 0x5e8920 | 0x5e8920 | 1 | 1 |
| 154 | 0x5e8924 | 0x5e8938 | 2 | 1 |
| 155 | 0x5e893c | 0x5e8948 | 2 | 2 |
| 156 | 0x5e894c | 0x5e8970 | 1 | 1 |
| 157 | 0x5e8974 | 0x5e8984 | 2 | 1 |
| 158 | 0x5e8bbc | 0x5e8bf8 | 2 | 1 |
| 159 | 0x5e82d0 | 0x5e8314 | 1 | 2 |
| 160 | 0x5e8c28 | 0x5e8c30 | 1 | 1 |
| 161 | 0x5e8318 | 0x5e8330 | 1 | 1 |
| 162 | 0x5e8c34 | 0x5e8c3c | 2 | 2 |
| 163 | 0x5e8dbc | 0x5e8df0 | 1 | 0 |
| 164 | 0x5e8c40 | 0x5e8c64 | 1 | 2 |
| 165 | 0x5e8c64 | 0x5e8c64 | 1 | 1 |
| 166 | 0x5e8c68 | 0x5e8c7c | 2 | 2 |
| 167 | 0x5e8c80 | 0x5e8cac | 1 | 2 |
| 168 | 0x5e8cac | 0x5e8cac | 1 | 1 |
| 169 | 0x5e8cb0 | 0x5e8cc8 | 2 | 1 |
| 170 | 0x5e8ccc | 0x5e8d04 | 2 | 2 |
| 171 | 0x5e8c20 | 0x5e8df0 | 1 | 0 |
| 172 | 0x5e8d08 | 0x5e8d10 | 1 | 2 |
| 173 | 0x5e8c20 | 0x5e8df0 | 1 | 0 |
| 174 | 0x5e8d14 | 0x5e8d24 | 1 | 2 |
| 175 | 0x5e8d24 | 0x5e8d24 | 1 | 1 |
| 176 | 0x5e8d28 | 0x5e8d3c | 2 | 2 |
| 177 | 0x5e8d40 | 0x5e8d6c | 1 | 2 |
| 178 | 0x5e8d6c | 0x5e8d6c | 1 | 1 |
| 179 | 0x5e8d70 | 0x5e8d88 | 2 | 1 |
| 180 | 0x5e8d8c | 0x5e8dac | 2 | 1 |
| 181 | 0x5e7f04 | 0x5e7f10 | 2 | 2 |
| 182 | 0x5e7f14 | 0x5e7f30 | 1 | 2 |
| 183 | 0x5e7f34 | 0x5e7f48 | 1 | 2 |
| 184 | 0x5e7f4c | 0x5e7f54 | 1 | 1 |
| 185 | 0x5e7f58 | 0x5e7f60 | 4 | 2 |
| 186 | 0x5e7f64 | 0x5e7f84 | 1 | 2 |
| 187 | 0x5e7f84 | 0x5e7f84 | 1 | 2 |
| 188 | 0x5e7f84 | 0x5e7f84 | 1 | 1 |
| 189 | 0x5e7f88 | 0x5e7fb0 | 3 | 2 |
| 190 | 0x5e7fb0 | 0x5e7fb0 | 1 | 1 |
| 191 | 0x5e7fb4 | 0x5e7fcc | 2 | 1 |
| 192 | 0x5e7fd0 | 0x5e7ff4 | 2 | 1 |
| 193 | 0x5e8c18 | 0x5e8df0 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 148 | **Edges:** 238

```mermaid
flowchart TD
    BB0["Block 0\n0x5e7a5c\n0x5e7aab"]
    BB1["Block 1\n0x5e7aac\n0x5e7ab3"]
    BB2["Block 2\n0x5e7ab4\n0x5e7ac7"]
    BB3["Block 3\n0x5e7ac8\n0x5e7acf"]
    BB4["Block 4\n0x5e7ad0\n0x5e7ae3"]
    BB5["Block 5\n0x5e7ae4\n0x5e7aef"]
    BB6["Block 6\n0x5e7af0\n0x5e7aff"]
    BB7["Block 7\n0x5e7b00\n0x5e7b0b"]
    BB8["Block 8\n0x5e7b0c\n0x5e7b13"]
    BB9["Block 9\n0x5e7b14\n0x5e7b3f"]
    BB10["Block 10\n0x5e7b40\n0x5e7b53"]
    BB11["Block 11\n0x5e7b54\n0x5e7b63"]
    BB12["Block 12\n0x5e7b64\n0x5e7b7b"]
    BB13["Block 13\n0x5e7b7c\n0x5e7b97"]
    BB14["Block 14\n0x5e7b98\n0x5e7b9b"]
    BB15["Block 15\n0x5e7b9c\n0x5e7bff"]
    BB16["Block 16\n0x5e7c00\n0x5e7c0f"]
    BB17["Block 17\n0x5e7c10\n0x5e7c13"]
    BB18["Block 18\n0x5e7c14\n0x5e7c7b"]
    BB19["Block 19\n0x5e7c7c\n0x5e7c8b"]
    BB20["Block 20\n0x5e7c8c\n0x5e7ce7"]
    BB21["Block 21\n0x5e7ce8\n0x5e7cef"]
    BB22["Block 22\n0x5e7cf0\n0x5e7d07"]
    BB23["Block 23\n0x5e7d08\n0x5e7d17"]
    BB24["Block 24\n0x5e7d18\n0x5e7d37"]
    BB25["Block 25\n0x5e7d38\n0x5e7d3f"]
    BB26["Block 26\n0x5e7d40\n0x5e7d7f"]
    BB27["Block 27\n0x5e7d80\n0x5e7dcb"]
    BB28["Block 28\n0x5e7dcc\n0x5e7de3"]
    BB29["Block 29\n0x5e7de4\n0x5e7deb"]
    BB30["Block 30\n0x5e7dec\n0x5e7e67"]
    BB31["Block 31\n0x5e7e68\n0x5e7e83"]
    BB32["Block 32\n0x5e7e84\n0x5e7e8b"]
    BB33["Block 33\n0x5e7e8c\n0x5e7e93"]
    BB34["Block 34\n0x5e7e94\n0x5e7ea3"]
    BB35["Block 35\n0x5e7ea4\n0x5e7ec3"]
    BB36["Block 36\n0x5e7ec4\n0x5e7edb"]
    BB37["Block 37\n0x5e7edc\n0x5e7f03"]
    BB38["Block 38\n0x5e7f04\n0x5e7f13"]
    BB39["Block 39\n0x5e7f14\n0x5e7f33"]
    BB40["Block 40\n0x5e7f34\n0x5e7f4b"]
    BB41["Block 41\n0x5e7f4c\n0x5e7f57"]
    BB42["Block 42\n0x5e7f58\n0x5e7f63"]
    BB43["Block 43\n0x5e7f64\n0x5e7fcf"]
    BB44["Block 44\n0x5e7fd0\n0x5e7ff7"]
    BB45["Block 45\n0x5e7ff8\n0x5e8003"]
    BB46["Block 46\n0x5e8004\n0x5e8017"]
    BB47["Block 47\n0x5e8018\n0x5e802f"]
    BB48["Block 48\n0x5e8030\n0x5e8037"]
    BB49["Block 49\n0x5e8038\n0x5e805b"]
    BB50["Block 50\n0x5e805c\n0x5e806f"]
    BB51["Block 51\n0x5e8070\n0x5e8083"]
    BB52["Block 52\n0x5e8084\n0x5e808b"]
    BB53["Block 53\n0x5e808c\n0x5e80df"]
    BB54["Block 54\n0x5e80e0\n0x5e80ef"]
    BB55["Block 55\n0x5e80f0\n0x5e810b"]
    BB56["Block 56\n0x5e810c\n0x5e8117"]
    BB57["Block 57\n0x5e8118\n0x5e8133"]
    BB58["Block 58\n0x5e8134\n0x5e813b"]
    BB59["Block 59\n0x5e813c\n0x5e8143"]
    BB60["Block 60\n0x5e8144\n0x5e8147"]
    BB61["Block 61\n0x5e8148\n0x5e816f"]
    BB62["Block 62\n0x5e8170\n0x5e8173"]
    BB63["Block 63\n0x5e8174\n0x5e8177"]
    BB64["Block 64\n0x5e8178\n0x5e8183"]
    BB65["Block 65\n0x5e8184\n0x5e81b3"]
    BB66["Block 66\n0x5e81b4\n0x5e81ff"]
    BB67["Block 67\n0x5e8200\n0x5e820f"]
    BB68["Block 68\n0x5e8210\n0x5e821f"]
    BB69["Block 69\n0x5e8220\n0x5e8243"]
    BB70["Block 70\n0x5e8244\n0x5e8247"]
    BB71["Block 71\n0x5e8248\n0x5e829b"]
    BB72["Block 72\n0x5e829c\n0x5e82a3"]
    BB73["Block 73\n0x5e82a4\n0x5e82c7"]
    BB74["Block 74\n0x5e82c8\n0x5e82cf"]
    BB75["Block 75\n0x5e82d0\n0x5e8317"]
    BB76["Block 76\n0x5e8318\n0x5e8333"]
    BB77["Block 77\n0x5e8334\n0x5e8337"]
    BB78["Block 78\n0x5e8338\n0x5e835b"]
    BB79["Block 79\n0x5e835c\n0x5e836b"]
    BB80["Block 80\n0x5e836c\n0x5e8377"]
    BB81["Block 81\n0x5e8378\n0x5e8397"]
    BB82["Block 82\n0x5e8398\n0x5e849b"]
    BB83["Block 83\n0x5e849c\n0x5e84cb"]
    BB84["Block 84\n0x5e84cc\n0x5e84d3"]
    BB85["Block 85\n0x5e84d4\n0x5e8523"]
    BB86["Block 86\n0x5e8524\n0x5e852b"]
    BB87["Block 87\n0x5e852c\n0x5e854f"]
    BB88["Block 88\n0x5e8550\n0x5e857b"]
    BB89["Block 89\n0x5e857c\n0x5e858b"]
    BB90["Block 90\n0x5e858c\n0x5e85bf"]
    BB91["Block 91\n0x5e85c0\n0x5e85db"]
    BB92["Block 92\n0x5e85dc\n0x5e85e3"]
    BB93["Block 93\n0x5e85e4\n0x5e860b"]
    BB94["Block 94\n0x5e860c\n0x5e8637"]
    BB95["Block 95\n0x5e8638\n0x5e8647"]
    BB96["Block 96\n0x5e8648\n0x5e867b"]
    BB97["Block 97\n0x5e867c\n0x5e8683"]
    BB98["Block 98\n0x5e8684\n0x5e86a3"]
    BB99["Block 99\n0x5e86a4\n0x5e86ab"]
    BB100["Block 100\n0x5e86ac\n0x5e86b3"]
    BB101["Block 101\n0x5e86b4\n0x5e86ff"]
    BB102["Block 102\n0x5e8700\n0x5e871f"]
    BB103["Block 103\n0x5e8720\n0x5e8773"]
    BB104["Block 104\n0x5e8774\n0x5e8787"]
    BB105["Block 105\n0x5e8788\n0x5e8793"]
    BB106["Block 106\n0x5e8794\n0x5e87b3"]
    BB107["Block 107\n0x5e87b4\n0x5e8857"]
    BB108["Block 108\n0x5e8858\n0x5e8867"]
    BB109["Block 109\n0x5e8868\n0x5e8873"]
    BB110["Block 110\n0x5e8874\n0x5e889f"]
    BB111["Block 111\n0x5e88a0\n0x5e88a7"]
    BB112["Block 112\n0x5e88a8\n0x5e88db"]
    BB113["Block 113\n0x5e88dc\n0x5e893b"]
    BB114["Block 114\n0x5e893c\n0x5e894b"]
    BB115["Block 115\n0x5e894c\n0x5e8973"]
    BB116["Block 116\n0x5e8974\n0x5e8987"]
    BB117["Block 117\n0x5e8988\n0x5e899b"]
    BB118["Block 118\n0x5e899c\n0x5e89a7"]
    BB119["Block 119\n0x5e89a8\n0x5e89c7"]
    BB120["Block 120\n0x5e89c8\n0x5e8a7b"]
    BB121["Block 121\n0x5e8a7c\n0x5e8aa7"]
    BB122["Block 122\n0x5e8aa8\n0x5e8aaf"]
    BB123["Block 123\n0x5e8ab0\n0x5e8adf"]
    BB124["Block 124\n0x5e8ae0\n0x5e8b13"]
    BB125["Block 125\n0x5e8b14\n0x5e8b1b"]
    BB126["Block 126\n0x5e8b1c\n0x5e8b3b"]
    BB127["Block 127\n0x5e8b3c\n0x5e8b57"]
    BB128["Block 128\n0x5e8b58\n0x5e8b5f"]
    BB129["Block 129\n0x5e8b60\n0x5e8b67"]
    BB130["Block 130\n0x5e8b68\n0x5e8bab"]
    BB131["Block 131\n0x5e8bac\n0x5e8bbb"]
    BB132["Block 132\n0x5e8bbc\n0x5e8bfb"]
    BB133["Block 133\n0x5e8bfc\n0x5e8c17"]
    BB134["Block 134\n0x5e8c18\n0x5e8c1f"]
    BB135["Block 135\n0x5e8c20\n0x5e8c27"]
    BB136["Block 136\n0x5e8c28\n0x5e8c33"]
    BB137["Block 137\n0x5e8c34\n0x5e8c3f"]
    BB138["Block 138\n0x5e8c40\n0x5e8c7f"]
    BB139["Block 139\n0x5e8c80\n0x5e8ccb"]
    BB140["Block 140\n0x5e8ccc\n0x5e8d07"]
    BB141["Block 141\n0x5e8d08\n0x5e8d13"]
    BB142["Block 142\n0x5e8d14\n0x5e8d3f"]
    BB143["Block 143\n0x5e8d40\n0x5e8d8b"]
    BB144["Block 144\n0x5e8d8c\n0x5e8daf"]
    BB145["Block 145\n0x5e8db0\n0x5e8dbb"]
    BB146["Block 146\n0x5e8dbc\n0x5e8dbf"]
    BB147["Block 147\n0x5e8dc0\n0x5e8df3"]
    BB0 -->|"CONDITIONAL JUMP"| BB12
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB12
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB13
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB13
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB10
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB10
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB10
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB14
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"UNCONDITIONAL JUMP"| BB15
    BB12 -->|"CONDITIONAL JUMP"| BB3
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"UNCONDITIONAL JUMP"| BB15
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB64
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB64
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB28
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB57
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB29
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB22
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB31
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB31
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB31
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB27
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"UNCONDITIONAL JUMP"| BB147
    BB28 -->|"UNCONDITIONAL JUMP"| BB147
    BB29 -->|"CONDITIONAL JUMP"| BB57
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"UNCONDITIONAL JUMP"| BB57
    BB31 -->|"CONDITIONAL JUMP"| BB33
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB38
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB38
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB45
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB45
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"CONDITIONAL JUMP"| BB45
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"UNCONDITIONAL JUMP"| BB47
    BB38 -->|"CONDITIONAL JUMP"| BB42
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"CONDITIONAL JUMP"| BB42
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"CONDITIONAL JUMP"| BB42
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"CONDITIONAL JUMP"| BB44
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"UNCONDITIONAL JUMP"| BB145
    BB45 -->|"CONDITIONAL JUMP"| BB47
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"CONDITIONAL JUMP"| BB50
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"CONDITIONAL JUMP"| BB50
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"UNCONDITIONAL JUMP"| BB56
    BB50 -->|"CONDITIONAL JUMP"| BB52
    BB50 -->|"FALL THROUGH"| BB51
    BB51 -->|"CONDITIONAL JUMP"| BB54
    BB51 -->|"FALL THROUGH"| BB52
    BB52 -->|"CONDITIONAL JUMP"| BB54
    BB52 -->|"FALL THROUGH"| BB53
    BB53 -->|"UNCONDITIONAL JUMP"| BB56
    BB54 -->|"CONDITIONAL JUMP"| BB57
    BB54 -->|"FALL THROUGH"| BB55
    BB55 -->|"CONDITIONAL JUMP"| BB57
    BB55 -->|"FALL THROUGH"| BB56
    BB56 -->|"FALL THROUGH"| BB57
    BB57 -->|"CONDITIONAL JUMP"| BB146
    BB57 -->|"FALL THROUGH"| BB58
    BB58 -->|"CONDITIONAL JUMP"| BB64
    BB58 -->|"FALL THROUGH"| BB59
    BB59 -->|"CONDITIONAL JUMP"| BB64
    BB59 -->|"FALL THROUGH"| BB60
    BB60 -->|"CONDITIONAL JUMP"| BB64
    BB60 -->|"FALL THROUGH"| BB61
    BB61 -->|"CONDITIONAL JUMP"| BB63
    BB61 -->|"FALL THROUGH"| BB62
    BB62 -->|"FALL THROUGH"| BB63
    BB63 -->|"FALL THROUGH"| BB64
    BB64 -->|"CONDITIONAL JUMP"| BB70
    BB64 -->|"FALL THROUGH"| BB65
    BB65 -->|"CONDITIONAL JUMP"| BB73
    BB65 -->|"FALL THROUGH"| BB66
    BB66 -->|"CONDITIONAL JUMP"| BB77
    BB66 -->|"FALL THROUGH"| BB67
    BB67 -->|"CONDITIONAL JUMP"| BB77
    BB67 -->|"FALL THROUGH"| BB68
    BB68 -->|"CONDITIONAL JUMP"| BB78
    BB68 -->|"FALL THROUGH"| BB69
    BB69 -->|"UNCONDITIONAL JUMP"| BB78
    BB70 -->|"CONDITIONAL JUMP"| BB75
    BB70 -->|"FALL THROUGH"| BB71
    BB71 -->|"CONDITIONAL JUMP"| BB104
    BB71 -->|"FALL THROUGH"| BB72
    BB72 -->|"UNCONDITIONAL JUMP"| BB107
    BB73 -->|"CONDITIONAL JUMP"| BB117
    BB73 -->|"FALL THROUGH"| BB74
    BB74 -->|"UNCONDITIONAL JUMP"| BB120
    BB75 -->|"CONDITIONAL JUMP"| BB136
    BB75 -->|"FALL THROUGH"| BB76
    BB76 -->|"UNCONDITIONAL JUMP"| BB137
    BB77 -->|"FALL THROUGH"| BB78
    BB78 -->|"CONDITIONAL JUMP"| BB82
    BB78 -->|"FALL THROUGH"| BB79
    BB79 -->|"CONDITIONAL JUMP"| BB82
    BB79 -->|"FALL THROUGH"| BB80
    BB80 -->|"CONDITIONAL JUMP"| BB82
    BB80 -->|"FALL THROUGH"| BB81
    BB81 -->|"FALL THROUGH"| BB82
    BB82 -->|"CONDITIONAL JUMP"| BB146
    BB82 -->|"FALL THROUGH"| BB83
    BB83 -->|"CONDITIONAL JUMP"| BB85
    BB83 -->|"FALL THROUGH"| BB84
    BB84 -->|"FALL THROUGH"| BB85
    BB85 -->|"CONDITIONAL JUMP"| BB91
    BB85 -->|"FALL THROUGH"| BB86
    BB86 -->|"CONDITIONAL JUMP"| BB91
    BB86 -->|"FALL THROUGH"| BB87
    BB87 -->|"CONDITIONAL JUMP"| BB89
    BB87 -->|"FALL THROUGH"| BB88
    BB88 -->|"FALL THROUGH"| BB89
    BB89 -->|"CONDITIONAL JUMP"| BB91
    BB89 -->|"FALL THROUGH"| BB90
    BB90 -->|"FALL THROUGH"| BB91
    BB91 -->|"CONDITIONAL JUMP"| BB97
    BB91 -->|"FALL THROUGH"| BB92
    BB92 -->|"CONDITIONAL JUMP"| BB97
    BB92 -->|"FALL THROUGH"| BB93
    BB93 -->|"CONDITIONAL JUMP"| BB95
    BB93 -->|"FALL THROUGH"| BB94
    BB94 -->|"FALL THROUGH"| BB95
    BB95 -->|"CONDITIONAL JUMP"| BB97
    BB95 -->|"FALL THROUGH"| BB96
    BB96 -->|"FALL THROUGH"| BB97
    BB97 -->|"CONDITIONAL JUMP"| BB99
    BB97 -->|"FALL THROUGH"| BB98
    BB98 -->|"FALL THROUGH"| BB99
    BB99 -->|"CONDITIONAL JUMP"| BB103
    BB99 -->|"FALL THROUGH"| BB100
    BB100 -->|"CONDITIONAL JUMP"| BB102
    BB100 -->|"FALL THROUGH"| BB101
    BB101 -->|"FALL THROUGH"| BB102
    BB102 -->|"FALL THROUGH"| BB103
    BB103 -->|"UNCONDITIONAL JUMP"| BB133
    BB104 -->|"CONDITIONAL JUMP"| BB107
    BB104 -->|"FALL THROUGH"| BB105
    BB105 -->|"CONDITIONAL JUMP"| BB107
    BB105 -->|"FALL THROUGH"| BB106
    BB106 -->|"FALL THROUGH"| BB107
    BB107 -->|"CONDITIONAL JUMP"| BB109
    BB107 -->|"FALL THROUGH"| BB108
    BB108 -->|"FALL THROUGH"| BB109
    BB109 -->|"CONDITIONAL JUMP"| BB146
    BB109 -->|"FALL THROUGH"| BB110
    BB110 -->|"CONDITIONAL JUMP"| BB112
    BB110 -->|"FALL THROUGH"| BB111
    BB111 -->|"FALL THROUGH"| BB112
    BB112 -->|"CONDITIONAL JUMP"| BB114
    BB112 -->|"FALL THROUGH"| BB113
    BB113 -->|"FALL THROUGH"| BB114
    BB114 -->|"CONDITIONAL JUMP"| BB116
    BB114 -->|"FALL THROUGH"| BB115
    BB115 -->|"FALL THROUGH"| BB116
    BB116 -->|"UNCONDITIONAL JUMP"| BB132
    BB117 -->|"CONDITIONAL JUMP"| BB120
    BB117 -->|"FALL THROUGH"| BB118
    BB118 -->|"CONDITIONAL JUMP"| BB120
    BB118 -->|"FALL THROUGH"| BB119
    BB119 -->|"FALL THROUGH"| BB120
    BB120 -->|"CONDITIONAL JUMP"| BB146
    BB120 -->|"FALL THROUGH"| BB121
    BB121 -->|"CONDITIONAL JUMP"| BB123
    BB121 -->|"FALL THROUGH"| BB122
    BB122 -->|"FALL THROUGH"| BB123
    BB123 -->|"CONDITIONAL JUMP"| BB125
    BB123 -->|"FALL THROUGH"| BB124
    BB124 -->|"FALL THROUGH"| BB125
    BB125 -->|"CONDITIONAL JUMP"| BB131
    BB125 -->|"FALL THROUGH"| BB126
    BB126 -->|"CONDITIONAL JUMP"| BB129
    BB126 -->|"FALL THROUGH"| BB127
    BB127 -->|"CONDITIONAL JUMP"| BB129
    BB127 -->|"FALL THROUGH"| BB128
    BB128 -->|"FALL THROUGH"| BB129
    BB129 -->|"CONDITIONAL JUMP"| BB131
    BB129 -->|"FALL THROUGH"| BB130
    BB130 -->|"FALL THROUGH"| BB131
    BB131 -->|"FALL THROUGH"| BB132
    BB132 -->|"FALL THROUGH"| BB133
    BB133 -->|"FALL THROUGH"| BB134
    BB134 -->|"FALL THROUGH"| BB135
    BB135 -->|"UNCONDITIONAL JUMP"| BB147
    BB136 -->|"FALL THROUGH"| BB137
    BB137 -->|"CONDITIONAL JUMP"| BB146
    BB137 -->|"FALL THROUGH"| BB138
    BB138 -->|"CONDITIONAL JUMP"| BB140
    BB138 -->|"FALL THROUGH"| BB139
    BB139 -->|"FALL THROUGH"| BB140
    BB140 -->|"CONDITIONAL JUMP"| BB135
    BB140 -->|"FALL THROUGH"| BB141
    BB141 -->|"CONDITIONAL JUMP"| BB135
    BB141 -->|"FALL THROUGH"| BB142
    BB142 -->|"CONDITIONAL JUMP"| BB144
    BB142 -->|"FALL THROUGH"| BB143
    BB143 -->|"FALL THROUGH"| BB144
    BB144 -->|"FALL THROUGH"| BB145
    BB145 -->|"UNCONDITIONAL JUMP"| BB134
    BB146 -->|"FALL THROUGH"| BB147
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5e7a5c | 0x5e7aab | 20 |
| 1 | 0x5e7aac | 0x5e7ab3 | 2 |
| 2 | 0x5e7ab4 | 0x5e7ac7 | 5 |
| 3 | 0x5e7ac8 | 0x5e7acf | 2 |
| 4 | 0x5e7ad0 | 0x5e7ae3 | 5 |
| 5 | 0x5e7ae4 | 0x5e7aef | 3 |
| 6 | 0x5e7af0 | 0x5e7aff | 4 |
| 7 | 0x5e7b00 | 0x5e7b0b | 3 |
| 8 | 0x5e7b0c | 0x5e7b13 | 2 |
| 9 | 0x5e7b14 | 0x5e7b3f | 11 |
| 10 | 0x5e7b40 | 0x5e7b53 | 5 |
| 11 | 0x5e7b54 | 0x5e7b63 | 4 |
| 12 | 0x5e7b64 | 0x5e7b7b | 6 |
| 13 | 0x5e7b7c | 0x5e7b97 | 7 |
| 14 | 0x5e7b98 | 0x5e7b9b | 1 |
| 15 | 0x5e7b9c | 0x5e7bff | 25 |
| 16 | 0x5e7c00 | 0x5e7c0f | 4 |
| 17 | 0x5e7c10 | 0x5e7c13 | 1 |
| 18 | 0x5e7c14 | 0x5e7c7b | 26 |
| 19 | 0x5e7c7c | 0x5e7c8b | 4 |
| 20 | 0x5e7c8c | 0x5e7ce7 | 23 |
| 21 | 0x5e7ce8 | 0x5e7cef | 2 |
| 22 | 0x5e7cf0 | 0x5e7d07 | 6 |
| 23 | 0x5e7d08 | 0x5e7d17 | 4 |
| 24 | 0x5e7d18 | 0x5e7d37 | 8 |
| 25 | 0x5e7d38 | 0x5e7d3f | 2 |
| 26 | 0x5e7d40 | 0x5e7d7f | 16 |
| 27 | 0x5e7d80 | 0x5e7dcb | 19 |
| 28 | 0x5e7dcc | 0x5e7de3 | 6 |
| 29 | 0x5e7de4 | 0x5e7deb | 2 |
| 30 | 0x5e7dec | 0x5e7e67 | 31 |
| 31 | 0x5e7e68 | 0x5e7e83 | 7 |
| 32 | 0x5e7e84 | 0x5e7e8b | 2 |
| 33 | 0x5e7e8c | 0x5e7e93 | 2 |
| 34 | 0x5e7e94 | 0x5e7ea3 | 4 |
| 35 | 0x5e7ea4 | 0x5e7ec3 | 8 |
| 36 | 0x5e7ec4 | 0x5e7edb | 6 |
| 37 | 0x5e7edc | 0x5e7f03 | 10 |
| 38 | 0x5e7f04 | 0x5e7f13 | 4 |
| 39 | 0x5e7f14 | 0x5e7f33 | 8 |
| 40 | 0x5e7f34 | 0x5e7f4b | 6 |
| 41 | 0x5e7f4c | 0x5e7f57 | 3 |
| 42 | 0x5e7f58 | 0x5e7f63 | 3 |
| 43 | 0x5e7f64 | 0x5e7fcf | 27 |
| 44 | 0x5e7fd0 | 0x5e7ff7 | 10 |
| 45 | 0x5e7ff8 | 0x5e8003 | 3 |
| 46 | 0x5e8004 | 0x5e8017 | 5 |
| 47 | 0x5e8018 | 0x5e802f | 6 |
| 48 | 0x5e8030 | 0x5e8037 | 2 |
| 49 | 0x5e8038 | 0x5e805b | 9 |
| 50 | 0x5e805c | 0x5e806f | 5 |
| 51 | 0x5e8070 | 0x5e8083 | 5 |
| 52 | 0x5e8084 | 0x5e808b | 2 |
| 53 | 0x5e808c | 0x5e80df | 21 |
| 54 | 0x5e80e0 | 0x5e80ef | 4 |
| 55 | 0x5e80f0 | 0x5e810b | 7 |
| 56 | 0x5e810c | 0x5e8117 | 3 |
| 57 | 0x5e8118 | 0x5e8133 | 7 |
| 58 | 0x5e8134 | 0x5e813b | 2 |
| 59 | 0x5e813c | 0x5e8143 | 2 |
| 60 | 0x5e8144 | 0x5e8147 | 1 |
| 61 | 0x5e8148 | 0x5e816f | 10 |
| 62 | 0x5e8170 | 0x5e8173 | 1 |
| 63 | 0x5e8174 | 0x5e8177 | 1 |
| 64 | 0x5e8178 | 0x5e8183 | 3 |
| 65 | 0x5e8184 | 0x5e81b3 | 12 |
| 66 | 0x5e81b4 | 0x5e81ff | 19 |
| 67 | 0x5e8200 | 0x5e820f | 4 |
| 68 | 0x5e8210 | 0x5e821f | 4 |
| 69 | 0x5e8220 | 0x5e8243 | 9 |
| 70 | 0x5e8244 | 0x5e8247 | 1 |
| 71 | 0x5e8248 | 0x5e829b | 21 |
| 72 | 0x5e829c | 0x5e82a3 | 2 |
| 73 | 0x5e82a4 | 0x5e82c7 | 9 |
| 74 | 0x5e82c8 | 0x5e82cf | 2 |
| 75 | 0x5e82d0 | 0x5e8317 | 18 |
| 76 | 0x5e8318 | 0x5e8333 | 7 |
| 77 | 0x5e8334 | 0x5e8337 | 1 |
| 78 | 0x5e8338 | 0x5e835b | 9 |
| 79 | 0x5e835c | 0x5e836b | 4 |
| 80 | 0x5e836c | 0x5e8377 | 3 |
| 81 | 0x5e8378 | 0x5e8397 | 8 |
| 82 | 0x5e8398 | 0x5e849b | 65 |
| 83 | 0x5e849c | 0x5e84cb | 12 |
| 84 | 0x5e84cc | 0x5e84d3 | 2 |
| 85 | 0x5e84d4 | 0x5e8523 | 20 |
| 86 | 0x5e8524 | 0x5e852b | 2 |
| 87 | 0x5e852c | 0x5e854f | 9 |
| 88 | 0x5e8550 | 0x5e857b | 11 |
| 89 | 0x5e857c | 0x5e858b | 4 |
| 90 | 0x5e858c | 0x5e85bf | 13 |
| 91 | 0x5e85c0 | 0x5e85db | 7 |
| 92 | 0x5e85dc | 0x5e85e3 | 2 |
| 93 | 0x5e85e4 | 0x5e860b | 10 |
| 94 | 0x5e860c | 0x5e8637 | 11 |
| 95 | 0x5e8638 | 0x5e8647 | 4 |
| 96 | 0x5e8648 | 0x5e867b | 13 |
| 97 | 0x5e867c | 0x5e8683 | 2 |
| 98 | 0x5e8684 | 0x5e86a3 | 8 |
| 99 | 0x5e86a4 | 0x5e86ab | 2 |
| 100 | 0x5e86ac | 0x5e86b3 | 2 |
| 101 | 0x5e86b4 | 0x5e86ff | 19 |
| 102 | 0x5e8700 | 0x5e871f | 8 |
| 103 | 0x5e8720 | 0x5e8773 | 21 |
| 104 | 0x5e8774 | 0x5e8787 | 5 |
| 105 | 0x5e8788 | 0x5e8793 | 3 |
| 106 | 0x5e8794 | 0x5e87b3 | 8 |
| 107 | 0x5e87b4 | 0x5e8857 | 41 |
| 108 | 0x5e8858 | 0x5e8867 | 4 |
| 109 | 0x5e8868 | 0x5e8873 | 3 |
| 110 | 0x5e8874 | 0x5e889f | 11 |
| 111 | 0x5e88a0 | 0x5e88a7 | 2 |
| 112 | 0x5e88a8 | 0x5e88db | 13 |
| 113 | 0x5e88dc | 0x5e893b | 24 |
| 114 | 0x5e893c | 0x5e894b | 4 |
| 115 | 0x5e894c | 0x5e8973 | 10 |
| 116 | 0x5e8974 | 0x5e8987 | 5 |
| 117 | 0x5e8988 | 0x5e899b | 5 |
| 118 | 0x5e899c | 0x5e89a7 | 3 |
| 119 | 0x5e89a8 | 0x5e89c7 | 8 |
| 120 | 0x5e89c8 | 0x5e8a7b | 45 |
| 121 | 0x5e8a7c | 0x5e8aa7 | 11 |
| 122 | 0x5e8aa8 | 0x5e8aaf | 2 |
| 123 | 0x5e8ab0 | 0x5e8adf | 12 |
| 124 | 0x5e8ae0 | 0x5e8b13 | 13 |
| 125 | 0x5e8b14 | 0x5e8b1b | 2 |
| 126 | 0x5e8b1c | 0x5e8b3b | 8 |
| 127 | 0x5e8b3c | 0x5e8b57 | 7 |
| 128 | 0x5e8b58 | 0x5e8b5f | 2 |
| 129 | 0x5e8b60 | 0x5e8b67 | 2 |
| 130 | 0x5e8b68 | 0x5e8bab | 17 |
| 131 | 0x5e8bac | 0x5e8bbb | 4 |
| 132 | 0x5e8bbc | 0x5e8bfb | 16 |
| 133 | 0x5e8bfc | 0x5e8c17 | 7 |
| 134 | 0x5e8c18 | 0x5e8c1f | 2 |
| 135 | 0x5e8c20 | 0x5e8c27 | 2 |
| 136 | 0x5e8c28 | 0x5e8c33 | 3 |
| 137 | 0x5e8c34 | 0x5e8c3f | 3 |
| 138 | 0x5e8c40 | 0x5e8c7f | 16 |
| 139 | 0x5e8c80 | 0x5e8ccb | 19 |
| 140 | 0x5e8ccc | 0x5e8d07 | 15 |
| 141 | 0x5e8d08 | 0x5e8d13 | 3 |
| 142 | 0x5e8d14 | 0x5e8d3f | 11 |
| 143 | 0x5e8d40 | 0x5e8d8b | 19 |
| 144 | 0x5e8d8c | 0x5e8daf | 9 |
| 145 | 0x5e8db0 | 0x5e8dbb | 3 |
| 146 | 0x5e8dbc | 0x5e8dbf | 1 |
| 147 | 0x5e8dc0 | 0x5e8df3 | 13 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 1 | 5 |
| 0 | 6 |
| 0 | 7 |
| 7 | 8 |
| 6 | 9 |
| 9 | 10 |
| 10 | 11 |
| 11 | 12 |
| 12 | 13 |
| 12 | 14 |
| 14 | 15 |
| 14 | 16 |
| 9 | 17 |
| 17 | 18 |
| 17 | 19 |
| 0 | 20 |
| 20 | 21 |
| 20 | 22 |
| 22 | 23 |
| 22 | 24 |
| 24 | 25 |
| 25 | 26 |
| 26 | 27 |
| 26 | 28 |
| 28 | 29 |
| 29 | 30 |
| 30 | 31 |
| 29 | 32 |
| 32 | 33 |
| 32 | 34 |
| 34 | 35 |
| 35 | 36 |
| 36 | 37 |
| 37 | 38 |
| 37 | 39 |
| 34 | 40 |
| 40 | 41 |
| 40 | 42 |
| 42 | 43 |
| 43 | 44 |
| 44 | 45 |
| 43 | 46 |
| 46 | 47 |
| 45 | 48 |
| 43 | 49 |
| 49 | 50 |
| 49 | 51 |
| 51 | 52 |
| 51 | 53 |
| 51 | 54 |
| 54 | 55 |
| 53 | 56 |
| 50 | 59 |
| 63 | 65 |
| 65 | 66 |
| 66 | 67 |
| 67 | 68 |
| 68 | 69 |
| 70 | 71 |
| 71 | 72 |
| 72 | 73 |
| 73 | 74 |
| 74 | 75 |
| 72 | 76 |
| 76 | 78 |
| 78 | 79 |
| 78 | 80 |
| 80 | 81 |
| 80 | 82 |
| 82 | 83 |
| 83 | 84 |
| 83 | 85 |
| 82 | 86 |
| 86 | 87 |
| 87 | 88 |
| 88 | 89 |
| 87 | 90 |
| 90 | 91 |
| 91 | 92 |
| 91 | 93 |
| 93 | 94 |
| 93 | 95 |
| 86 | 96 |
| 71 | 97 |
| 97 | 98 |
| 98 | 99 |
| 99 | 100 |
| 97 | 101 |
| 101 | 102 |
| 102 | 103 |
| 103 | 104 |
| 101 | 105 |
| 105 | 107 |
| 107 | 108 |
| 107 | 109 |
| 109 | 110 |
| 109 | 111 |
| 111 | 112 |
| 112 | 113 |
| 113 | 114 |
| 113 | 115 |
| 115 | 116 |
| 115 | 117 |
| 117 | 118 |
| 111 | 119 |
| 119 | 120 |
| 120 | 121 |
| 121 | 122 |
| 121 | 123 |
| 123 | 124 |
| 123 | 125 |
| 125 | 126 |
| 119 | 127 |
| 127 | 128 |
| 127 | 129 |
| 129 | 130 |
| 130 | 131 |
| 130 | 132 |
| 129 | 133 |
| 70 | 134 |
| 134 | 135 |
| 135 | 136 |
| 136 | 137 |
| 137 | 138 |
| 135 | 139 |
| 139 | 140 |
| 139 | 141 |
| 141 | 143 |
| 143 | 144 |
| 143 | 145 |
| 145 | 146 |
| 145 | 147 |
| 147 | 148 |
| 148 | 149 |
| 148 | 150 |
| 150 | 151 |
| 150 | 152 |
| 152 | 153 |
| 152 | 154 |
| 147 | 155 |
| 155 | 156 |
| 155 | 157 |
| 70 | 158 |
| 134 | 159 |
| 159 | 160 |
| 159 | 161 |
| 159 | 162 |
| 162 | 164 |
| 164 | 165 |
| 164 | 166 |
| 166 | 167 |
| 167 | 168 |
| 167 | 169 |
| 166 | 170 |
| 170 | 172 |
| 170 | 173 |
| 172 | 174 |
| 174 | 175 |
| 174 | 176 |
| 176 | 177 |
| 177 | 178 |
| 177 | 179 |
| 176 | 180 |
| 40 | 181 |
| 181 | 182 |
| 182 | 183 |
| 183 | 184 |
| 181 | 185 |
| 185 | 186 |
| 189 | 190 |
| 189 | 191 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | colPoint | CColPoint * |
| parameter | pPhysical | CPhysical * |
| parameter | fImpulseMagnitudeB | float * |
| parameter | fImpulseMagnitudeA | float * |
| parameter | this | CPhysical * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x328750, 8) |
| call_arg | callee: (ram, 0x31b400, 8) |
| call_arg | callee: (ram, 0x31b400, 8) |
| call_arg | callee: (ram, 0x5e1038, 8) |
| call_arg | callee: (ram, 0x31aad0, 8) |
| global_write | addr: (register, 0x4018, 8) |
| global_write | addr: (register, 0x4020, 8) |
| call_arg | callee: (ram, 0x32fd70, 8) |
| call_arg | callee: (ram, 0x5e0f00, 8) |
| call_arg | callee: (ram, 0x3234a0, 8) |
| call_arg | callee: (ram, 0x5e76fc, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x324570, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x32e380, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x32a740, 8) |
| call_arg | callee: (ram, 0x5e0f00, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x3287b0, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x331800, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32fea0, 8) |
| global_write | addr: (unique, 0x100010d2, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x100010ea, 8) |

## Call Graph

```mermaid
flowchart LR
    ApplySoftCollision["ApplySoftCollision"]
    ProcessCollisionSectorList_caller["ProcessCollisionSectorList"]
    ProcessCollisionSectorList_caller --> ApplySoftCollision
    IsPlayer_callee["IsPlayer"]
    ApplySoftCollision -->|"call"| IsPlayer_callee
    Multiply3x3_callee["Multiply3x3"]
    ApplySoftCollision -->|"call"| Multiply3x3_callee
    Multiply3x3_callee["Multiply3x3"]
    ApplySoftCollision -->|"call"| Multiply3x3_callee
    GetSpeed_callee["GetSpeed"]
    ApplySoftCollision -->|"call"| GetSpeed_callee
    CrossProduct_callee["CrossProduct"]
    ApplySoftCollision -->|"call"| CrossProduct_callee
    ObjectDamage_callee["ObjectDamage"]
    ApplySoftCollision -->|"call"| ObjectDamage_callee
    ApplyForce_callee["ApplyForce"]
    ApplySoftCollision -->|"call"| ApplyForce_callee
    ReportCollision_callee["ReportCollision"]
    ApplySoftCollision -->|"call"| ReportCollision_callee
    ApplySoftCollision_callee["ApplySoftCollision"]
    ApplySoftCollision -->|"call"| ApplySoftCollision_callee
    None_callee[""]
    ApplySoftCollision --->|"indirect"| None_callee
    rand_callee["rand"]
    ApplySoftCollision -->|"call"| rand_callee
    IncrementStat_callee["IncrementStat"]
    ApplySoftCollision -->|"call"| IncrementStat_callee
    None_callee[""]
    ApplySoftCollision --->|"indirect"| None_callee
    WindowRespondsToCollision_callee["WindowRespondsToCollision"]
    ApplySoftCollision -->|"call"| WindowRespondsToCollision_callee
    None_callee[""]
    ApplySoftCollision --->|"indirect"| None_callee
    WindowRespondsToSoftCollision_callee["WindowRespondsToSoftCollision"]
    ApplySoftCollision -->|"call"| WindowRespondsToSoftCollision_callee
    ApplyForce_callee["ApplyForce"]
    ApplySoftCollision -->|"call"| ApplyForce_callee
    None_callee[""]
    ApplySoftCollision --->|"indirect"| None_callee
    TriggerWaterHydrant_callee["TriggerWaterHydrant"]
    ApplySoftCollision -->|"call"| TriggerWaterHydrant_callee
    rand_callee["rand"]
    ApplySoftCollision -->|"call"| rand_callee
    CreateSomeMoney_callee["CreateSomeMoney"]
    ApplySoftCollision -->|"call"| CreateSomeMoney_callee
    None_callee[""]
    ApplySoftCollision --->|"indirect"| None_callee
    operator_new_callee["operator_new"]
    ApplySoftCollision -->|"call"| operator_new_callee
    GetSpeed_callee["GetSpeed"]
    ApplySoftCollision -->|"call"| GetSpeed_callee
    None_callee[""]
    ApplySoftCollision --->|"indirect"| None_callee
    GetSpeed_callee["GetSpeed"]
    ApplySoftCollision -->|"call"| GetSpeed_callee
    GetSpeed_callee["GetSpeed"]
    ApplySoftCollision -->|"call"| GetSpeed_callee
    GetSpeed_callee["GetSpeed"]
    ApplySoftCollision -->|"call"| GetSpeed_callee
    None_callee[""]
    ApplySoftCollision --->|"indirect"| None_callee
    CrossProduct_callee["CrossProduct"]
    ApplySoftCollision -->|"call"| CrossProduct_callee
    CrossProduct_callee["CrossProduct"]
    ApplySoftCollision -->|"call"| CrossProduct_callee
    ApplyFrictionForce_callee["ApplyFrictionForce"]
    ApplySoftCollision -->|"call"| ApplyFrictionForce_callee
    ApplyFrictionForce_callee["ApplyFrictionForce"]
    ApplySoftCollision -->|"call"| ApplyFrictionForce_callee
    ApplyForce_callee["ApplyForce"]
    ApplySoftCollision -->|"call"| ApplyForce_callee
    ApplySpeed_callee["ApplySpeed"]
    ApplySoftCollision -->|"call"| ApplySpeed_callee
    ApplyForce_callee["ApplyForce"]
    ApplySoftCollision -->|"call"| ApplyForce_callee
    ReportCollision_callee["ReportCollision"]
    ApplySoftCollision -->|"call"| ReportCollision_callee
    None_callee[""]
    ApplySoftCollision --->|"indirect"| None_callee
    CrossProduct_callee["CrossProduct"]
    ApplySoftCollision -->|"call"| CrossProduct_callee
    ApplyForce_callee["ApplyForce"]
    ApplySoftCollision -->|"call"| ApplyForce_callee
    None_callee[""]
    ApplySoftCollision --->|"indirect"| None_callee
    CrossProduct_callee["CrossProduct"]
    ApplySoftCollision -->|"call"| CrossProduct_callee
    ApplyForce_callee["ApplyForce"]
    ApplySoftCollision -->|"call"| ApplyForce_callee
    ReportCollision_callee["ReportCollision"]
    ApplySoftCollision -->|"call"| ReportCollision_callee
    ReportCollision_callee["ReportCollision"]
    ApplySoftCollision -->|"call"| ReportCollision_callee
    None_callee[""]
    ApplySoftCollision -->|"call"| None_callee
    ReportCollision_callee["ReportCollision"]
    ApplySoftCollision -->|"call"| ReportCollision_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessCollisionSectorList` | `CPhysical` | `0x5e2fd0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsPlayer` | `CPed` | `0x328750` | `0x5e7ae8` | No | Yes | IsPlayer |
| `Multiply3x3` | `—` | `0x31b400` | `0x5e7bac` | No | Yes | Multiply3x3 |
| `Multiply3x3` | `—` | `0x31b400` | `0x5e7bc4` | No | Yes | Multiply3x3 |
| `GetSpeed` | `CPhysical` | `0x5e1038` | `0x5e7c58` | No | No |  |
| `CrossProduct` | `—` | `0x31aad0` | `0x5e7cbc` | No | Yes | CrossProduct |
| `ObjectDamage` | `CObject` | `0x32fd70` | `0x5e7d2c` | No | Yes | ObjectDamage |
| `ApplyForce` | `CPhysical` | `0x5e0f00` | `0x5e7d7c` | No | No |  |
| `ReportCollision` | `CAudioEngine` | `0x3234a0` | `0x5e7dc0` | No | Yes | ReportCollision |
| `ApplySoftCollision` | `CPhysical` | `0x5e76fc` | `0x5e7ddc` | No | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x5e7dfc` | Yes | No |  |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x5e7e2c` | No | Yes | rand |
| `IncrementStat` | `CStats` | `0x324570` | `0x5e7e60` | No | Yes | IncrementStat |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x5e7ebc` | Yes | No |  |
| `WindowRespondsToCollision` | `CGlass` | `0x32e380` | `0x5e7ef8` | No | Yes | WindowRespondsToCollision |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x5e7f2c` | Yes | No |  |
| `WindowRespondsToSoftCollision` | `CGlass` | `0x32a740` | `0x5e7f54` | No | Yes | WindowRespondsToSoftCollision |
| `ApplyForce` | `CPhysical` | `0x5e0f00` | `0x5e7fc8` | No | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x5e8014` | Yes | No |  |
| `TriggerWaterHydrant` | `Fx_c` | `0x3287b0` | `0x5e8054` | No | Yes | TriggerWaterHydrant |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x5e80a8` | No | Yes | rand |
| `CreateSomeMoney` | `CPickups` | `0x331800` | `0x5e80d8` | No | Yes | CreateSomeMoney |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x5e8104` | Yes | No |  |
| `operator_new` | `CPtrNodeDoubleLink` | `0x32fea0` | `0x5e814c` | No | Yes | operator_new |
| `GetSpeed` | `CPhysical` | `0x5e1038` | `0x5e81e0` | No | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x5e8230` | Yes | No |  |
| `GetSpeed` | `CPhysical` | `0x5e1038` | `0x5e827c` | No | No |  |
| `GetSpeed` | `CPhysical` | `0x5e1038` | `0x5e82b0` | No | No |  |
| `GetSpeed` | `CPhysical` | `0x5e1038` | `0x5e8344` | No | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x5e8388` | Yes | No |  |
| `CrossProduct` | `—` | `0x31aad0` | `0x5e83f8` | No | Yes | CrossProduct |
| `CrossProduct` | `—` | `0x31aad0` | `0x5e845c` | No | Yes | CrossProduct |
| `ApplyFrictionForce` | `CPhysical` | `0x5e2358` | `0x5e85b4` | No | No |  |
| `ApplyFrictionForce` | `CPhysical` | `0x5e2358` | `0x5e8670` | No | No |  |
| `ApplyForce` | `CPhysical` | `0x5e0f00` | `0x5e86a0` | No | No |  |
| `ApplySpeed` | `CPhysical` | `0x5e1300` | `0x5e86d4` | No | No |  |
| `ApplyForce` | `CPhysical` | `0x5e0f00` | `0x5e871c` | No | No |  |
| `ReportCollision` | `CAudioEngine` | `0x3234a0` | `0x5e875c` | No | Yes | ReportCollision |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x5e87a4` | Yes | No |  |
| `CrossProduct` | `—` | `0x31aad0` | `0x5e8824` | No | Yes | CrossProduct |
| `ApplyForce` | `CPhysical` | `0x5e0f00` | `0x5e8970` | No | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x5e89b8` | Yes | No |  |
| `CrossProduct` | `—` | `0x31aad0` | `0x5e8a2c` | No | Yes | CrossProduct |
| `ApplyForce` | `CPhysical` | `0x5e0f00` | `0x5e8b0c` | No | No |  |
| `ReportCollision` | `CAudioEngine` | `0x3234a0` | `0x5e8be8` | No | Yes | ReportCollision |
| `ReportCollision` | `CAudioEngine` | `0x3234a0` | `0x5e8c1c` | No | Yes | ReportCollision |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x5e8c30` | No | No |  |
| `ReportCollision` | `CAudioEngine` | `0x3234a0` | `0x5e8d00` | No | Yes | ReportCollision |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x878ea8` | — | — | INDIRECTION | No | Yes |
| `0x8d1ca8` | — | — | DATA | No | Yes |
| `0x5e38b0` | CPhysical::ProcessCollisionSectorList | CPhysical | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e3d24` | CPhysical::ProcessCollisionSectorList | CPhysical | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e3f94` | CPhysical::ProcessCollisionSectorList | CPhysical | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e40a0` | CPhysical::ProcessCollisionSectorList | CPhysical | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CPhysical`

```mermaid
classDiagram
    class CPhysical {
        CEntity super_CEntity
        float m_fPrevDistFromCam
        UInt32 m_LastCollisionTime
        CPhysicalFlags m_nPhysicalFlags
        CVector m_vecMoveSpeed
        CanPhysicalBeDamaged()
        GetHasCollidedWith()
        AddToMovingList()
        ApplySpringDampening()
        GetLightingFromCol()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92ffb8`
