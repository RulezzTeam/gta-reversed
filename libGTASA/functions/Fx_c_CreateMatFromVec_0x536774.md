# Function: `CreateMatFromVec`

> **Qualified Name:** `Fx_c::CreateMatFromVec`

| Property | Value |
| -------- | ----- |
| **Address** | `0x536774` |
| **Signature** | `void CreateMatFromVec(Fx_c * this, RwMatrix * resMat, CVector * pos, CVector * dir)` |
| **Return Type** | `void` |
| **Namespace** | `Fx_c` |
| **Class** | `Fx_c` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 75 |
| **Body Range** | `0x536774` .. `0x53689f` |

## Function Metadata

**Comment:**

fx.cpp:1516
DWARF DIE: 769fd2
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void CreateMatFromVec(Fx_c * this, RwMatrix * resMat, CVector * pos, CVector * dir)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x536774
 * Qualified namespace: Fx_c
 * Class / struct (namespace): Fx_c
 * Signature: void CreateMatFromVec(Fx_c * this, RwMatrix * resMat, CVector * pos, CVector * dir)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwV3dNormalize @ 0x32e070 | (global)
 * CALLEE: RwMatrixUpdate @ 0x325bf0 | (global)
 * TYPE: Fx_c * | Fx_c
 * TYPE: RwMatrix * | RwMatrix
 * TYPE: CVector * | CVector
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: uint | uint
 * TYPE: float | float
 * TYPE: RwV3d * | RwV3d
 */

/* fx.cpp:1516
   DWARF DIE: 769fd2
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void CreateMatFromVec(Fx_c * this, RwMatrix * resMat, CVector * pos,
   CVector * dir) */

void __thiscall Fx_c::CreateMatFromVec(Fx_c *this,RwMatrix *resMat,CVector *pos,CVector *dir)

{
  uint uVar1;
  RwReal RVar2;
  RwV3d *out;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  
                    /* Unresolved local var: RwV3d randVec@[???] */
                    /* Begin: inline bool operator==(CVector * v1, CVector * v2) */
  fVar7 = -1.0;
  if ((dir->super_RwV3d).x == 0.0) {
    fVar8 = 0.0;
    fVar7 = -1.0;
    if ((dir->super_RwV3d).y == 0.0) {
      fVar7 = -1.0;
      fVar8 = 0.0;
      if ((dir->super_RwV3d).z == -1.0) {
        fVar7 = 0.0;
        fVar8 = 1.0;
      }
    }
  }
  else {
    fVar8 = 0.0;
  }
  (resMat->at).z = 1.0;
  (resMat->up).y = 1.0;
  (resMat->up).z = 0.0;
  (resMat->right).x = 1.0;
  (resMat->right).y = 0.0;
  out = &resMat->up;
  out->x = 0.0;
  uVar1 = resMat->flags;
  (resMat->at).x = 0.0;
  (resMat->at).y = 0.0;
  (resMat->pos).y = 0.0;
  (resMat->pos).z = 0.0;
  (resMat->pos).x = 0.0;
  (resMat->right).z = 0.0;
  resMat->flags = uVar1 | 0x20003;
  (resMat->pos).z = (pos->super_RwV3d).z;
  RVar2 = (pos->super_RwV3d).y;
  (resMat->pos).x = (pos->super_RwV3d).x;
  (resMat->pos).y = RVar2;
  out->x = (dir->super_RwV3d).x;
  (resMat->up).y = (dir->super_RwV3d).y;
  (resMat->up).z = (dir->super_RwV3d).z;
  RwV3dNormalize(out,out);
  fVar3 = (resMat->up).y;
  fVar4 = (resMat->up).z;
  fVar6 = out->x;
  fVar5 = fVar8 * fVar4 - fVar7 * fVar3;
  fVar7 = fVar7 * fVar6 - fVar4 * 0.0;
  fVar8 = fVar3 * 0.0 - fVar8 * fVar6;
  (resMat->right).x = fVar5;
  (resMat->right).y = fVar7;
  (resMat->right).z = fVar8;
  (resMat->at).x = fVar7 * fVar4 - fVar8 * fVar3;
  (resMat->at).y = fVar8 * fVar6 - fVar5 * fVar4;
  (resMat->at).z = fVar5 * fVar3 - fVar7 * fVar6;
  RwMatrixUpdate(resMat);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x536788` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000214, 8)` | Load value from memory address |
| 1 | `0x536788` | **PTRSUB** | `(unique, 0x1000005c, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x536788` | **PTRSUB** | `(unique, 0x10000214, 8)` | `(unique, 0x1000005c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x536790` | **COPY** | `(register, 0x5120, 4)` | `(const, 0xbf800000, 4)` | Direct copy/assignment of a value |
| 4 | `0x536790` | **COPY** | `(register, 0x5120, 4)` | `(const, 0xbf800000, 4)` | Direct copy/assignment of a value |
| 5 | `0x536798` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 6 | `0x53679c` | **CBRANCH** | `` | `(ram, 0x5367d0, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 7 | `0x5367a0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 8 | `0x5367a0` | **PTRSUB** | `(unique, 0x10000064, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x5367a0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000064, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x5367a4` | **COPY** | `(register, 0x5140, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 11 | `0x5367a8` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 12 | `0x5367ac` | **CBRANCH** | `` | `(ram, 0x5367d4, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 13 | `0x5367ac` | **COPY** | `(unique, 0x1000036c, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 14 | `0x5367b0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 15 | `0x5367b0` | **PTRSUB** | `(unique, 0x10000074, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x5367b0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000074, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x5367b4` | **COPY** | `(register, 0x5120, 4)` | `(const, 0xbf800000, 4)` | Direct copy/assignment of a value |
| 18 | `0x5367b8` | **COPY** | `(register, 0x5140, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 19 | `0x5367bc` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0xbf800000, 4)` | Floating-point equality comparison |
| 20 | `0x5367c0` | **CBRANCH** | `` | `(ram, 0x5367d4, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 21 | `0x5367c4` | **COPY** | `(register, 0x5120, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 22 | `0x5367c8` | **COPY** | `(register, 0x5140, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 23 | `0x5367cc` | **BRANCH** | `` | `(ram, 0x5367d4, 1)` | Unconditional jump to target address |
| 24 | `0x5367d0` | **COPY** | `(register, 0x5140, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 25 | `0x5367d4` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(unique, 0x1000036c, 4), (register, 0x5120, 4), (register, 0x5120, 4)...` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x5367d4` | **MULTIEQUAL** | `(register, 0x5140, 4)` | `(register, 0x5140, 4), (register, 0x5140, 4), (register, 0x5140, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x5367dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 28 | `0x5367dc` | **PTRSUB** | `(unique, 0x10000084, 8)` | `(register, 0x4008, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x5367dc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000084, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x5367e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 31 | `0x5367e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x0, 4)` | Store value to memory address |
| 32 | `0x5367e0` | **PTRSUB** | `(unique, 0x10000094, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x5367e0` | **PTRSUB** | `(unique, 0x100000a4, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x5367e0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000094, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x5367e0` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(unique, 0x100000a4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x5367e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002cc, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 37 | `0x5367e4` | **PTRSUB** | `(unique, 0x100002c4, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x5367e4` | **PTRSUB** | `(unique, 0x100002cc, 8)` | `(unique, 0x100002c4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x5367e4` | **PTRSUB** | `(unique, 0x100002d4, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x5367e4` | **PTRSUB** | `(unique, 0x100002dc, 8)` | `(unique, 0x100002d4, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x5367e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002dc, 8), (const, 0x0, 4)` | Store value to memory address |
| 42 | `0x5367e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000c4, 8), (const, 0x0, 4)` | Store value to memory address |
| 43 | `0x5367e8` | **PTRSUB** | `(register, 0x40a0, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x5367e8` | **PTRSUB** | `(unique, 0x100000c4, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x5367ec` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 46 | `0x5367ec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x5367f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002ec, 8), (const, 0x0, 4)` | Store value to memory address |
| 48 | `0x5367f8` | **PTRSUB** | `(unique, 0x100002e4, 8)` | `(register, 0x4008, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x5367f8` | **PTRSUB** | `(unique, 0x100002ec, 8)` | `(unique, 0x100002e4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x5367f8` | **PTRSUB** | `(unique, 0x100002f4, 8)` | `(register, 0x4008, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x5367f8` | **PTRSUB** | `(unique, 0x100002fc, 8)` | `(unique, 0x100002f4, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x5367f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002fc, 8), (const, 0x0, 4)` | Store value to memory address |
| 53 | `0x5367fc` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x48f00, 4), (const, 0x20003, 4)` | Bitwise OR |
| 54 | `0x536800` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000030c, 8), (const, 0x0, 4)` | Store value to memory address |
| 55 | `0x536800` | **PTRSUB** | `(unique, 0x10000304, 8)` | `(register, 0x4008, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x536800` | **PTRSUB** | `(unique, 0x1000030c, 8)` | `(unique, 0x10000304, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x536800` | **PTRSUB** | `(unique, 0x10000314, 8)` | `(register, 0x4008, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x536800` | **PTRSUB** | `(unique, 0x1000031c, 8)` | `(unique, 0x10000314, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x536800` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000031c, 8), (const, 0x0, 4)` | Store value to memory address |
| 60 | `0x536804` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000f4, 8), (const, 0x0, 4)` | Store value to memory address |
| 61 | `0x536804` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x536804` | **PTRSUB** | `(unique, 0x100000f4, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x536808` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 4)` | Store value to memory address |
| 64 | `0x536808` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x5a100, 4)` | Store value to memory address |
| 65 | `0x536808` | **PTRSUB** | `(unique, 0x100000fc, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x536808` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(register, 0x4008, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x536808` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100000fc, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x53680c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 69 | `0x53680c` | **PTRSUB** | `(unique, 0x10000114, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x53680c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000114, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x536818` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 72 | `0x536818` | **PTRSUB** | `(unique, 0x10000124, 8)` | `(register, 0x4008, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x536818` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000124, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x53681c` | **PTRSUB** | `(unique, 0x10000324, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x53681c` | **PTRSUB** | `(unique, 0x1000032c, 8)` | `(unique, 0x10000324, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x53681c` | **PTRSUB** | `(unique, 0x10000334, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x53681c` | **PTRSUB** | `(unique, 0x1000033c, 8)` | `(unique, 0x10000334, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x53681c` | **LOAD** | `(unique, 0x10000344, 4)` | `(const, 0x1b1, 4), (unique, 0x1000032c, 8)` | Load value from memory address |
| 79 | `0x53681c` | **LOAD** | `(unique, 0x10000348, 4)` | `(const, 0x1b1, 4), (unique, 0x1000033c, 8)` | Load value from memory address |
| 80 | `0x536820` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000354, 8), (unique, 0x10000344, 4)` | Store value to memory address |
| 81 | `0x536820` | **PTRSUB** | `(unique, 0x1000034c, 8)` | `(register, 0x4008, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x536820` | **PTRSUB** | `(unique, 0x10000354, 8)` | `(unique, 0x1000034c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x536820` | **PTRSUB** | `(unique, 0x1000035c, 8)` | `(register, 0x4008, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x536820` | **PTRSUB** | `(unique, 0x10000364, 8)` | `(unique, 0x1000035c, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x536820` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000364, 8), (unique, 0x10000348, 4)` | Store value to memory address |
| 86 | `0x536824` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000264, 8)` | Load value from memory address |
| 87 | `0x536824` | **PTRSUB** | `(unique, 0x10000144, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x536824` | **PTRSUB** | `(unique, 0x10000264, 8)` | `(unique, 0x10000144, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x536828` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000014c, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 90 | `0x536828` | **PTRSUB** | `(unique, 0x1000014c, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x53682c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 92 | `0x53682c` | **PTRSUB** | `(unique, 0x10000154, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x53682c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000154, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x536830` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 95 | `0x536830` | **PTRSUB** | `(unique, 0x10000164, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x536830` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000164, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x536834` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 98 | `0x536834` | **PTRSUB** | `(unique, 0x10000174, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x536834` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000174, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x536838` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 101 | `0x536838` | **PTRSUB** | `(unique, 0x10000184, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x536838` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000184, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x53683c` | **CALL** | `` | `(ram, 0x32e070, 8), (register, 0x40a0, 8), (register, 0x40a0, 8)` | Direct function call |
| 104 | `0x536840` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 105 | `0x536840` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 106 | `0x536840` | **PTRSUB** | `(unique, 0x10000194, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x536840` | **PTRSUB** | `(unique, 0x100001a4, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x536840` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000194, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x536840` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100001a4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x536844` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x100001b4, 8)` | Load value from memory address |
| 111 | `0x536844` | **PTRSUB** | `(unique, 0x100001b4, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x53684c` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5120, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 113 | `0x536850` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5140, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 114 | `0x536850` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(unique, 0x199c00, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 115 | `0x536854` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5020, 4), (const, 0x0, 4)` | Floating-point multiplication |
| 116 | `0x536858` | **FLOAT_MULT** | `(register, 0x50c0, 4)` | `(register, 0x5140, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 117 | `0x53685c` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5120, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 118 | `0x53685c` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(unique, 0x199c00, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 119 | `0x536860` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 120 | `0x536864` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point multiplication |
| 121 | `0x536864` | **FLOAT_SUB** | `(register, 0x50c0, 4)` | `(unique, 0x199c00, 4), (register, 0x50c0, 4)` | Floating-point subtraction |
| 122 | `0x536868` | **FLOAT_MULT** | `(register, 0x50e0, 4)` | `(register, 0x5080, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 123 | `0x53686c` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x50c0, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 124 | `0x53686c` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(unique, 0x199c00, 4), (register, 0x50a0, 4)` | Floating-point subtraction |
| 125 | `0x536870` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x50c0, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 126 | `0x536874` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 127 | `0x536874` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(unique, 0x199c00, 4), (register, 0x50e0, 4)` | Floating-point subtraction |
| 128 | `0x536878` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5080, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 129 | `0x536878` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(unique, 0x199c00, 4), (register, 0x50a0, 4)` | Floating-point subtraction |
| 130 | `0x53687c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000029c, 8), (register, 0x5040, 4)` | Store value to memory address |
| 131 | `0x53687c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5080, 4)` | Store value to memory address |
| 132 | `0x53687c` | **PTRSUB** | `(unique, 0x100001bc, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x53687c` | **PTRSUB** | `(unique, 0x100001c4, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x53687c` | **PTRSUB** | `(unique, 0x1000029c, 8)` | `(unique, 0x100001bc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x53687c` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x100001c4, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x536880` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x50c0, 4)` | Store value to memory address |
| 137 | `0x536880` | **PTRSUB** | `(unique, 0x100001d4, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x536880` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001d4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x536884` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001ec, 8), (register, 0x5020, 4)` | Store value to memory address |
| 140 | `0x536884` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5060, 4)` | Store value to memory address |
| 141 | `0x536884` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4008, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x536884` | **PTRSUB** | `(unique, 0x100001ec, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x536884` | **PTRSUB** | `(unique, 0x100001f4, 8)` | `(register, 0x4008, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x536884` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x100001f4, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x536888` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 146 | `0x536888` | **PTRSUB** | `(unique, 0x10000204, 8)` | `(register, 0x4008, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x536888` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000204, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x53689c` | **CALL** | `` | `(ram, 0x325bf0, 8), (register, 0x4008, 8)` | Direct function call |
| 149 | `0x53689c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| FLOAT_EQUAL | Floating-point equality comparison |
| CBRANCH | Conditional branch based on boolean condition |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| STORE | Store value to memory address |
| INT_OR | Bitwise OR |
| CALL | Direct function call |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_SUB | Floating-point subtraction |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | — | — | — |
| resMat | (register, 0x4008, 8) | ? | — | 326 | 708 | 382 |
| dir | (register, 0x4018, 8) | ? | — | 608 | 643 | 35 |
| pos | (register, 0x4010, 8) | ? | — | 631 | 702 | 71 |
| RVar2 | (unique, 0x10000348, 4) | ? | — | 705 | 710 | 5 |
| uVar1 | (unique, 0x48f00, 4) | ? | — | 148 | 157 | 9 |
| fVar3 | (register, 0x5000, 4) | ? | — | 202 | 274 | 72 |
| out | (register, 0x40a0, 8) | ? | — | 200 | 651 | 451 |
| fVar5 | (register, 0x5040, 4) | ? | — | 226 | 287 | 61 |
| fVar4 | (register, 0x5020, 4) | ? | — | 208 | 280 | 72 |
| fVar7 | (unique, 0x1000036c, 4) | ? | — | 551 | 711 | 160 |
| fVar7 | (register, 0x5080, 4) | ? | — | 242 | 289 | 47 |
| fVar7 | (register, 0x5120, 4) | ? | — | 220 | 551 | 331 |
| fVar7 | (register, 0x5120, 4) | ? | — | 551 | 553 | 2 |
| fVar7 | (register, 0x5120, 4) | ? | — | 551 | 552 | 1 |
| fVar7 | (register, 0x5120, 4) | ? | — | 550 | 551 | 1 |
| fVar6 | (register, 0x5060, 4) | ? | — | 214 | 263 | 49 |
| fVar8 | (register, 0x50c0, 4) | ? | — | 253 | 291 | 38 |
| fVar8 | (register, 0x5140, 4) | ? | — | 225 | 564 | 339 |
| fVar8 | (register, 0x5140, 4) | ? | — | 525 | 564 | 39 |
| fVar8 | (register, 0x5140, 4) | ? | — | 564 | 567 | 3 |
| fVar8 | (register, 0x5140, 4) | ? | — | 564 | 566 | 2 |
| fVar8 | (register, 0x5140, 4) | ? | — | 564 | 565 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | Fx_c * | 1 |
| resMat | RwMatrix * | 1 |
| dir | CVector * | 1 |
| pos | CVector * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar7 | (register, 0x5120, 4) | 0x5367d4 | FLOAT_MULT@0x53684c, FLOAT_MULT@0x53685c |
| fVar8 | (register, 0x5140, 4) | 0x5367d4 | FLOAT_MULT@0x536850, FLOAT_MULT@0x536858 |

### SSA Def-Use Graph

Nodes: 23 | Edges: 96

## Decompiler AST

Nodes: 307 | Edges: 306

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x536774 | — |
| block_1 | BlockNode | B1 | 0x5367d0 | — |
| block_2 | BlockNode | B2 | 0x5367a0 | — |
| block_3 | BlockNode | B3 | 0x5367b0 | — |
| block_4 | BlockNode | B4 | 0x5367c4 | — |
| block_5 | BlockNode | B5 | 0x5367d4 | — |
| stmt_0 | StmtNode | load | 0x536788 | 0 |
| expr_1 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000214, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x536788 | 1 |
| expr_3 | ExprNode | (unique, 0x1000005c, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x536788 | 2 |
| expr_5 | ExprNode | (unique, 0x10000214, 8) (unique, 0x1000005c, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x536790 | 3 |
| expr_7 | ExprNode | (register, 0x5120, 4) (const, 0xbf800000, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x536790 | 4 |
| expr_9 | ExprNode | (register, 0x5120, 4) (const, 0xbf800000, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x536798 | 5 |
| expr_11 | ExprNode | (register, 0x101, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_12 | StmtNode | branch | 0x53679c | 6 |
| expr_13 | ExprNode | None (ram, 0x5367d0, 1), (register, 0x101, 1) | — | — |
| stmt_14 | StmtNode | load | 0x5367a0 | 7 |
| expr_15 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x5367a0 | 8 |
| expr_17 | ExprNode | (unique, 0x10000064, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x5367a0 | 9 |
| expr_19 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000064, 8), (const, 0x4, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x5367a4 | 10 |
| expr_21 | ExprNode | (register, 0x5140, 4) (const, 0x0, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x5367a8 | 11 |
| expr_23 | ExprNode | (register, 0x101, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_24 | StmtNode | branch | 0x5367ac | 12 |
| expr_25 | ExprNode | None (ram, 0x5367d4, 1), (register, 0x101, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x5367ac | 13 |
| expr_27 | ExprNode | (unique, 0x1000036c, 4) (register, 0x5120, 4) | — | — |
| stmt_28 | StmtNode | load | 0x5367b0 | 14 |
| expr_29 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x5367b0 | 15 |
| expr_31 | ExprNode | (unique, 0x10000074, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x5367b0 | 16 |
| expr_33 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000074, 8), (const, 0x8, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x5367b4 | 17 |
| expr_35 | ExprNode | (register, 0x5120, 4) (const, 0xbf800000, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x5367b8 | 18 |
| expr_37 | ExprNode | (register, 0x5140, 4) (const, 0x0, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x5367bc | 19 |
| expr_39 | ExprNode | (register, 0x101, 1) (register, 0x5000, 4), (const, 0xbf800000, 4) | — | — |
| stmt_40 | StmtNode | branch | 0x5367c0 | 20 |
| expr_41 | ExprNode | None (ram, 0x5367d4, 1), (register, 0x101, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x5367c4 | 21 |
| expr_43 | ExprNode | (register, 0x5120, 4) (const, 0x0, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x5367c8 | 22 |
| expr_45 | ExprNode | (register, 0x5140, 4) (const, 0x3f800000, 4) | — | — |
| stmt_46 | StmtNode | branch | 0x5367cc | 23 |
| expr_47 | ExprNode | None (ram, 0x5367d4, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x5367d0 | 24 |
| expr_49 | ExprNode | (register, 0x5140, 4) (const, 0x0, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x5367d4 | 25 |
| expr_51 | ExprNode | (register, 0x5120, 4) (unique, 0x1000036c, 4), (register, 0x5120, 4), (regist... | — | — |
| stmt_52 | StmtNode | assignment | 0x5367d4 | 26 |
| expr_53 | ExprNode | (register, 0x5140, 4) (register, 0x5140, 4), (register, 0x5140, 4), (register... | — | — |
| stmt_54 | StmtNode | store | 0x5367dc | 27 |
| expr_55 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x5367dc | 28 |
| expr_57 | ExprNode | (unique, 0x10000084, 8) (register, 0x4008, 8), (const, 0x20, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x5367dc | 29 |
| expr_59 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000084, 8), (const, 0x8, 8) | — | — |
| stmt_60 | StmtNode | store | 0x5367e0 | 30 |
| expr_61 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x3f800000, 4) | — | — |
| stmt_62 | StmtNode | store | 0x5367e0 | 31 |
| expr_63 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x0, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x5367e0 | 32 |
| expr_65 | ExprNode | (unique, 0x10000094, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x5367e0 | 33 |
| expr_67 | ExprNode | (unique, 0x100000a4, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x5367e0 | 34 |
| expr_69 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000094, 8), (const, 0x4, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x5367e0 | 35 |
| expr_71 | ExprNode | (unique, 0x73e00, 8) (unique, 0x100000a4, 8), (const, 0x8, 8) | — | — |
| stmt_72 | StmtNode | store | 0x5367e4 | 36 |
| expr_73 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002cc, 8), (const, 0x3f800000, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x5367e4 | 37 |
| expr_75 | ExprNode | (unique, 0x100002c4, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x5367e4 | 38 |
| expr_77 | ExprNode | (unique, 0x100002cc, 8) (unique, 0x100002c4, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x5367e4 | 39 |
| expr_79 | ExprNode | (unique, 0x100002d4, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x5367e4 | 40 |
| expr_81 | ExprNode | (unique, 0x100002dc, 8) (unique, 0x100002d4, 8), (const, 0x4, 8) | — | — |
| stmt_82 | StmtNode | store | 0x5367e4 | 41 |
| expr_83 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002dc, 8), (const, 0x0, 4) | — | — |
| stmt_84 | StmtNode | store | 0x5367e8 | 42 |
| expr_85 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000c4, 8), (const, 0x0, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x5367e8 | 43 |
| expr_87 | ExprNode | (register, 0x40a0, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x5367e8 | 44 |
| expr_89 | ExprNode | (unique, 0x100000c4, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | load | 0x5367ec | 45 |
| expr_91 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x5367ec | 46 |
| expr_93 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0xc, 8) | — | — |
| stmt_94 | StmtNode | store | 0x5367f8 | 47 |
| expr_95 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002ec, 8), (const, 0x0, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x5367f8 | 48 |
| expr_97 | ExprNode | (unique, 0x100002e4, 8) (register, 0x4008, 8), (const, 0x20, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x5367f8 | 49 |
| expr_99 | ExprNode | (unique, 0x100002ec, 8) (unique, 0x100002e4, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x5367f8 | 50 |
| expr_101 | ExprNode | (unique, 0x100002f4, 8) (register, 0x4008, 8), (const, 0x20, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x5367f8 | 51 |
| expr_103 | ExprNode | (unique, 0x100002fc, 8) (unique, 0x100002f4, 8), (const, 0x4, 8) | — | — |
| stmt_104 | StmtNode | store | 0x5367f8 | 52 |
| expr_105 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002fc, 8), (const, 0x0, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x5367fc | 53 |
| expr_107 | ExprNode | (unique, 0x5a100, 4) (unique, 0x48f00, 4), (const, 0x20003, 4) | — | — |
| stmt_108 | StmtNode | store | 0x536800 | 54 |
| expr_109 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000030c, 8), (const, 0x0, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x536800 | 55 |
| expr_111 | ExprNode | (unique, 0x10000304, 8) (register, 0x4008, 8), (const, 0x30, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x536800 | 56 |
| expr_113 | ExprNode | (unique, 0x1000030c, 8) (unique, 0x10000304, 8), (const, 0x4, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x536800 | 57 |
| expr_115 | ExprNode | (unique, 0x10000314, 8) (register, 0x4008, 8), (const, 0x30, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x536800 | 58 |
| expr_117 | ExprNode | (unique, 0x1000031c, 8) (unique, 0x10000314, 8), (const, 0x8, 8) | — | — |
| stmt_118 | StmtNode | store | 0x536800 | 59 |
| expr_119 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000031c, 8), (const, 0x0, 4) | — | — |
| stmt_120 | StmtNode | store | 0x536804 | 60 |
| expr_121 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000f4, 8), (const, 0x0, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x536804 | 61 |
| expr_123 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x30, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x536804 | 62 |
| expr_125 | ExprNode | (unique, 0x100000f4, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | store | 0x536808 | 63 |
| expr_127 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 4) | — | — |
| stmt_128 | StmtNode | store | 0x536808 | 64 |
| expr_129 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x5a100, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x536808 | 65 |
| expr_131 | ExprNode | (unique, 0x100000fc, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x536808 | 66 |
| expr_133 | ExprNode | (unique, 0x73e00, 8) (register, 0x4008, 8), (const, 0xc, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x536808 | 67 |
| expr_135 | ExprNode | (unique, 0xef00, 8) (unique, 0x100000fc, 8), (const, 0x8, 8) | — | — |
| stmt_136 | StmtNode | load | 0x53680c | 68 |
| expr_137 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x53680c | 69 |
| expr_139 | ExprNode | (unique, 0x10000114, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x53680c | 70 |
| expr_141 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000114, 8), (const, 0x8, 8) | — | — |
| stmt_142 | StmtNode | store | 0x536818 | 71 |
| expr_143 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x536818 | 72 |
| expr_145 | ExprNode | (unique, 0x10000124, 8) (register, 0x4008, 8), (const, 0x30, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x536818 | 73 |
| expr_147 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000124, 8), (const, 0x8, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x53681c | 74 |
| expr_149 | ExprNode | (unique, 0x10000324, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x53681c | 75 |
| expr_151 | ExprNode | (unique, 0x1000032c, 8) (unique, 0x10000324, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x53681c | 76 |
| expr_153 | ExprNode | (unique, 0x10000334, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x53681c | 77 |
| expr_155 | ExprNode | (unique, 0x1000033c, 8) (unique, 0x10000334, 8), (const, 0x4, 8) | — | — |
| stmt_156 | StmtNode | load | 0x53681c | 78 |
| expr_157 | ExprNode | (unique, 0x10000344, 4) (const, 0x1b1, 4), (unique, 0x1000032c, 8) | — | — |
| stmt_158 | StmtNode | load | 0x53681c | 79 |
| expr_159 | ExprNode | (unique, 0x10000348, 4) (const, 0x1b1, 4), (unique, 0x1000033c, 8) | — | — |
| stmt_160 | StmtNode | store | 0x536820 | 80 |
| expr_161 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000354, 8), (unique, 0x10000344, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x536820 | 81 |
| expr_163 | ExprNode | (unique, 0x1000034c, 8) (register, 0x4008, 8), (const, 0x30, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x536820 | 82 |
| expr_165 | ExprNode | (unique, 0x10000354, 8) (unique, 0x1000034c, 8), (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x536820 | 83 |
| expr_167 | ExprNode | (unique, 0x1000035c, 8) (register, 0x4008, 8), (const, 0x30, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x536820 | 84 |
| expr_169 | ExprNode | (unique, 0x10000364, 8) (unique, 0x1000035c, 8), (const, 0x4, 8) | — | — |
| stmt_170 | StmtNode | store | 0x536820 | 85 |
| expr_171 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000364, 8), (unique, 0x10000348, 4) | — | — |
| stmt_172 | StmtNode | load | 0x536824 | 86 |
| expr_173 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000264, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x536824 | 87 |
| expr_175 | ExprNode | (unique, 0x10000144, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x536824 | 88 |
| expr_177 | ExprNode | (unique, 0x10000264, 8) (unique, 0x10000144, 8), (const, 0x0, 8) | — | — |
| stmt_178 | StmtNode | store | 0x536828 | 89 |
| expr_179 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000014c, 8), (unique, 0x48f00, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x536828 | 90 |
| expr_181 | ExprNode | (unique, 0x1000014c, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_182 | StmtNode | load | 0x53682c | 91 |
| expr_183 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x53682c | 92 |
| expr_185 | ExprNode | (unique, 0x10000154, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x53682c | 93 |
| expr_187 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000154, 8), (const, 0x4, 8) | — | — |
| stmt_188 | StmtNode | store | 0x536830 | 94 |
| expr_189 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x536830 | 95 |
| expr_191 | ExprNode | (unique, 0x10000164, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x536830 | 96 |
| expr_193 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000164, 8), (const, 0x4, 8) | — | — |
| stmt_194 | StmtNode | load | 0x536834 | 97 |
| expr_195 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x536834 | 98 |
| expr_197 | ExprNode | (unique, 0x10000174, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x536834 | 99 |
| expr_199 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000174, 8), (const, 0x8, 8) | — | — |
| stmt_200 | StmtNode | store | 0x536838 | 100 |
| expr_201 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x536838 | 101 |
| expr_203 | ExprNode | (unique, 0x10000184, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x536838 | 102 |
| expr_205 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000184, 8), (const, 0x8, 8) | — | — |
| stmt_206 | StmtNode | call | 0x53683c | 103 |
| expr_207 | ExprNode | None (ram, 0x32e070, 8), (register, 0x40a0, 8), (register, 0x40a0, 8) | — | — |
| stmt_208 | StmtNode | load | 0x536840 | 104 |
| expr_209 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_210 | StmtNode | load | 0x536840 | 105 |
| expr_211 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x536840 | 106 |
| expr_213 | ExprNode | (unique, 0x10000194, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x536840 | 107 |
| expr_215 | ExprNode | (unique, 0x100001a4, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x536840 | 108 |
| expr_217 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000194, 8), (const, 0x4, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x536840 | 109 |
| expr_219 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100001a4, 8), (const, 0x8, 8) | — | — |
| stmt_220 | StmtNode | load | 0x536844 | 110 |
| expr_221 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x100001b4, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x536844 | 111 |
| expr_223 | ExprNode | (unique, 0x100001b4, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x53684c | 112 |
| expr_225 | ExprNode | (register, 0x5040, 4) (register, 0x5120, 4), (register, 0x5000, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x536850 | 113 |
| expr_227 | ExprNode | (unique, 0x199c00, 4) (register, 0x5140, 4), (register, 0x5020, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x536850 | 114 |
| expr_229 | ExprNode | (register, 0x5040, 4) (unique, 0x199c00, 4), (register, 0x5040, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x536854 | 115 |
| expr_231 | ExprNode | (register, 0x5080, 4) (register, 0x5020, 4), (const, 0x0, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x536858 | 116 |
| expr_233 | ExprNode | (register, 0x50c0, 4) (register, 0x5140, 4), (register, 0x5060, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x53685c | 117 |
| expr_235 | ExprNode | (unique, 0x199c00, 4) (register, 0x5120, 4), (register, 0x5060, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x53685c | 118 |
| expr_237 | ExprNode | (register, 0x5080, 4) (unique, 0x199c00, 4), (register, 0x5080, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x536860 | 119 |
| expr_239 | ExprNode | (register, 0x50a0, 4) (register, 0x5040, 4), (register, 0x5020, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x536864 | 120 |
| expr_241 | ExprNode | (unique, 0x199c00, 4) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x536864 | 121 |
| expr_243 | ExprNode | (register, 0x50c0, 4) (unique, 0x199c00, 4), (register, 0x50c0, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x536868 | 122 |
| expr_245 | ExprNode | (register, 0x50e0, 4) (register, 0x5080, 4), (register, 0x5060, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x53686c | 123 |
| expr_247 | ExprNode | (unique, 0x199c00, 4) (register, 0x50c0, 4), (register, 0x5060, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x53686c | 124 |
| expr_249 | ExprNode | (register, 0x5060, 4) (unique, 0x199c00, 4), (register, 0x50a0, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x536870 | 125 |
| expr_251 | ExprNode | (register, 0x50a0, 4) (register, 0x50c0, 4), (register, 0x5000, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x536874 | 126 |
| expr_253 | ExprNode | (unique, 0x199c00, 4) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x536874 | 127 |
| expr_255 | ExprNode | (register, 0x5000, 4) (unique, 0x199c00, 4), (register, 0x50e0, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x536878 | 128 |
| expr_257 | ExprNode | (unique, 0x199c00, 4) (register, 0x5080, 4), (register, 0x5020, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x536878 | 129 |
| expr_259 | ExprNode | (register, 0x5020, 4) (unique, 0x199c00, 4), (register, 0x50a0, 4) | — | — |
| stmt_260 | StmtNode | store | 0x53687c | 130 |
| expr_261 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000029c, 8), (register, 0x5040, 4) | — | — |
| stmt_262 | StmtNode | store | 0x53687c | 131 |
| expr_263 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5080, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x53687c | 132 |
| expr_265 | ExprNode | (unique, 0x100001bc, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x53687c | 133 |
| expr_267 | ExprNode | (unique, 0x100001c4, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x53687c | 134 |
| expr_269 | ExprNode | (unique, 0x1000029c, 8) (unique, 0x100001bc, 8), (const, 0x0, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x53687c | 135 |
| expr_271 | ExprNode | (unique, 0x282500, 8) (unique, 0x100001c4, 8), (const, 0x4, 8) | — | — |
| stmt_272 | StmtNode | store | 0x536880 | 136 |
| expr_273 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x50c0, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x536880 | 137 |
| expr_275 | ExprNode | (unique, 0x100001d4, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x536880 | 138 |
| expr_277 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001d4, 8), (const, 0x8, 8) | — | — |
| stmt_278 | StmtNode | store | 0x536884 | 139 |
| expr_279 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001ec, 8), (register, 0x5020, 4) | — | — |
| stmt_280 | StmtNode | store | 0x536884 | 140 |
| expr_281 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5060, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x536884 | 141 |
| expr_283 | ExprNode | (unique, 0xef00, 8) (register, 0x4008, 8), (const, 0x20, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x536884 | 142 |
| expr_285 | ExprNode | (unique, 0x100001ec, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x536884 | 143 |
| expr_287 | ExprNode | (unique, 0x100001f4, 8) (register, 0x4008, 8), (const, 0x20, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x536884 | 144 |
| expr_289 | ExprNode | (unique, 0x282500, 8) (unique, 0x100001f4, 8), (const, 0x4, 8) | — | — |
| stmt_290 | StmtNode | store | 0x536888 | 145 |
| expr_291 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x536888 | 146 |
| expr_293 | ExprNode | (unique, 0x10000204, 8) (register, 0x4008, 8), (const, 0x20, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x536888 | 147 |
| expr_295 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000204, 8), (const, 0x8, 8) | — | — |
| stmt_296 | StmtNode | call | 0x53689c | 148 |
| expr_297 | ExprNode | None (ram, 0x325bf0, 8), (register, 0x4008, 8) | — | — |
| stmt_298 | StmtNode | return | 0x53689c | 149 |
| expr_299 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x536788 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000214, 8) | exact |
| 1 | 0x536788 | (unique, 0x1000005c, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x1000005c, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 2 | 0x536788 | (unique, 0x10000214, 8) = ptrsub((unique, 0x1000005c, 8), (const, 0x0, 8)) | (unique, 0x10000214, 8) | (unique, 0x1000005c, 8), (const, 0x0, 8) | inferred |
| 3 | 0x536790 | (register, 0x5120, 4) = copy((const, 0xbf800000, 4)) | (register, 0x5120, 4) | (const, 0xbf800000, 4) | inferred |
| 4 | 0x536790 | (register, 0x5120, 4) = copy((const, 0xbf800000, 4)) | (register, 0x5120, 4) | (const, 0xbf800000, 4) | inferred |
| 5 | 0x536798 | (register, 0x101, 1) = float_equal((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 6 | 0x53679c | if ((register, 0x101, 1)) goto (ram, 0x5367d0, 1) |  | (ram, 0x5367d0, 1), (register, 0x101, 1) | inferred |
| 7 | 0x5367a0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 8 | 0x5367a0 | (unique, 0x10000064, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x10000064, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 9 | 0x5367a0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000064, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000064, 8), (const, 0x4, 8) | inferred |
| 10 | 0x5367a4 | (register, 0x5140, 4) = copy((const, 0x0, 4)) | (register, 0x5140, 4) | (const, 0x0, 4) | inferred |
| 11 | 0x5367a8 | (register, 0x101, 1) = float_equal((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 12 | 0x5367ac | if ((register, 0x101, 1)) goto (ram, 0x5367d4, 1) |  | (ram, 0x5367d4, 1), (register, 0x101, 1) | inferred |
| 13 | 0x5367ac | (unique, 0x1000036c, 4) = copy((register, 0x5120, 4)) | (unique, 0x1000036c, 4) | (register, 0x5120, 4) | inferred |
| 14 | 0x5367b0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 15 | 0x5367b0 | (unique, 0x10000074, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x10000074, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 16 | 0x5367b0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000074, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000074, 8), (const, 0x8, 8) | inferred |
| 17 | 0x5367b4 | (register, 0x5120, 4) = copy((const, 0xbf800000, 4)) | (register, 0x5120, 4) | (const, 0xbf800000, 4) | inferred |
| 18 | 0x5367b8 | (register, 0x5140, 4) = copy((const, 0x0, 4)) | (register, 0x5140, 4) | (const, 0x0, 4) | inferred |
| 19 | 0x5367bc | (register, 0x101, 1) = float_equal((register, 0x5000, 4), (const, 0xbf800000, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (const, 0xbf800000, 4) | inferred |
| 20 | 0x5367c0 | if ((register, 0x101, 1)) goto (ram, 0x5367d4, 1) |  | (ram, 0x5367d4, 1), (register, 0x101, 1) | inferred |
| 21 | 0x5367c4 | (register, 0x5120, 4) = copy((const, 0x0, 4)) | (register, 0x5120, 4) | (const, 0x0, 4) | inferred |
| 22 | 0x5367c8 | (register, 0x5140, 4) = copy((const, 0x3f800000, 4)) | (register, 0x5140, 4) | (const, 0x3f800000, 4) | inferred |
| 23 | 0x5367cc | branch((ram, 0x5367d4, 1)) |  | (ram, 0x5367d4, 1) | inferred |
| 24 | 0x5367d0 | (register, 0x5140, 4) = copy((const, 0x0, 4)) | (register, 0x5140, 4) | (const, 0x0, 4) | inferred |
| 25 | 0x5367d4 | (register, 0x5120, 4) = phi((unique, 0x1000036c, 4), (register, 0x5120, 4), (register, 0x5120, 4), (register, 0x5120, 4)) | (register, 0x5120, 4) | (unique, 0x1000036c, 4), (register, 0x5120, 4), (register, 0x5120, ... | inferred |
| 26 | 0x5367d4 | (register, 0x5140, 4) = phi((register, 0x5140, 4), (register, 0x5140, 4), (register, 0x5140, 4), (register, 0x5140, 4)) | (register, 0x5140, 4) | (register, 0x5140, 4), (register, 0x5140, 4), (register, 0x5140, 4)... | inferred |
| 27 | 0x5367dc | *((unique, 0xc000, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4) | exact |
| 28 | 0x5367dc | (unique, 0x10000084, 8) = ptrsub((register, 0x4008, 8), (const, 0x20, 8)) | (unique, 0x10000084, 8) | (register, 0x4008, 8), (const, 0x20, 8) | inferred |
| 29 | 0x5367dc | (unique, 0xc000, 8) = ptrsub((unique, 0x10000084, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000084, 8), (const, 0x8, 8) | inferred |
| 30 | 0x5367e0 | *((unique, 0xef00, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x3f800000, 4) | exact |
| 31 | 0x5367e0 | *((unique, 0x73e00, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x0, 4) | exact |
| 32 | 0x5367e0 | (unique, 0x10000094, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0x10000094, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 33 | 0x5367e0 | (unique, 0x100000a4, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0x100000a4, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 34 | 0x5367e0 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000094, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x10000094, 8), (const, 0x4, 8) | inferred |
| 35 | 0x5367e0 | (unique, 0x73e00, 8) = ptrsub((unique, 0x100000a4, 8), (const, 0x8, 8)) | (unique, 0x73e00, 8) | (unique, 0x100000a4, 8), (const, 0x8, 8) | inferred |
| 36 | 0x5367e4 | *((unique, 0x100002cc, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0x100002cc, 8), (const, 0x3f800000, 4) | exact |
| 37 | 0x5367e4 | (unique, 0x100002c4, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100002c4, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 38 | 0x5367e4 | (unique, 0x100002cc, 8) = ptrsub((unique, 0x100002c4, 8), (const, 0x0, 8)) | (unique, 0x100002cc, 8) | (unique, 0x100002c4, 8), (const, 0x0, 8) | inferred |
| 39 | 0x5367e4 | (unique, 0x100002d4, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100002d4, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 40 | 0x5367e4 | (unique, 0x100002dc, 8) = ptrsub((unique, 0x100002d4, 8), (const, 0x4, 8)) | (unique, 0x100002dc, 8) | (unique, 0x100002d4, 8), (const, 0x4, 8) | inferred |
| 41 | 0x5367e4 | *((unique, 0x100002dc, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100002dc, 8), (const, 0x0, 4) | exact |
| 42 | 0x5367e8 | *((unique, 0x100000c4, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100000c4, 8), (const, 0x0, 4) | exact |
| 43 | 0x5367e8 | (register, 0x40a0, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (register, 0x40a0, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 44 | 0x5367e8 | (unique, 0x100000c4, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x100000c4, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 45 | 0x5367ec | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 46 | 0x5367ec | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0xc, 8) | inferred |
| 47 | 0x5367f8 | *((unique, 0x100002ec, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100002ec, 8), (const, 0x0, 4) | exact |
| 48 | 0x5367f8 | (unique, 0x100002e4, 8) = ptrsub((register, 0x4008, 8), (const, 0x20, 8)) | (unique, 0x100002e4, 8) | (register, 0x4008, 8), (const, 0x20, 8) | inferred |
| 49 | 0x5367f8 | (unique, 0x100002ec, 8) = ptrsub((unique, 0x100002e4, 8), (const, 0x0, 8)) | (unique, 0x100002ec, 8) | (unique, 0x100002e4, 8), (const, 0x0, 8) | inferred |
| 50 | 0x5367f8 | (unique, 0x100002f4, 8) = ptrsub((register, 0x4008, 8), (const, 0x20, 8)) | (unique, 0x100002f4, 8) | (register, 0x4008, 8), (const, 0x20, 8) | inferred |
| 51 | 0x5367f8 | (unique, 0x100002fc, 8) = ptrsub((unique, 0x100002f4, 8), (const, 0x4, 8)) | (unique, 0x100002fc, 8) | (unique, 0x100002f4, 8), (const, 0x4, 8) | inferred |
| 52 | 0x5367f8 | *((unique, 0x100002fc, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100002fc, 8), (const, 0x0, 4) | exact |
| 53 | 0x5367fc | (unique, 0x5a100, 4) = int_or((unique, 0x48f00, 4), (const, 0x20003, 4)) | (unique, 0x5a100, 4) | (unique, 0x48f00, 4), (const, 0x20003, 4) | inferred |
| 54 | 0x536800 | *((unique, 0x1000030c, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000030c, 8), (const, 0x0, 4) | exact |
| 55 | 0x536800 | (unique, 0x10000304, 8) = ptrsub((register, 0x4008, 8), (const, 0x30, 8)) | (unique, 0x10000304, 8) | (register, 0x4008, 8), (const, 0x30, 8) | inferred |
| 56 | 0x536800 | (unique, 0x1000030c, 8) = ptrsub((unique, 0x10000304, 8), (const, 0x4, 8)) | (unique, 0x1000030c, 8) | (unique, 0x10000304, 8), (const, 0x4, 8) | inferred |
| 57 | 0x536800 | (unique, 0x10000314, 8) = ptrsub((register, 0x4008, 8), (const, 0x30, 8)) | (unique, 0x10000314, 8) | (register, 0x4008, 8), (const, 0x30, 8) | inferred |
| 58 | 0x536800 | (unique, 0x1000031c, 8) = ptrsub((unique, 0x10000314, 8), (const, 0x8, 8)) | (unique, 0x1000031c, 8) | (unique, 0x10000314, 8), (const, 0x8, 8) | inferred |
| 59 | 0x536800 | *((unique, 0x1000031c, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000031c, 8), (const, 0x0, 4) | exact |
| 60 | 0x536804 | *((unique, 0x100000f4, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100000f4, 8), (const, 0x0, 4) | exact |
| 61 | 0x536804 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x30, 8) | inferred |
| 62 | 0x536804 | (unique, 0x100000f4, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100000f4, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 63 | 0x536808 | *((unique, 0xef00, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 4) | exact |
| 64 | 0x536808 | *((unique, 0x73e00, 8)) = (unique, 0x5a100, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x5a100, 4) | exact |
| 65 | 0x536808 | (unique, 0x100000fc, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000fc, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 66 | 0x536808 | (unique, 0x73e00, 8) = ptrsub((register, 0x4008, 8), (const, 0xc, 8)) | (unique, 0x73e00, 8) | (register, 0x4008, 8), (const, 0xc, 8) | inferred |
| 67 | 0x536808 | (unique, 0xef00, 8) = ptrsub((unique, 0x100000fc, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x100000fc, 8), (const, 0x8, 8) | inferred |
| 68 | 0x53680c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 69 | 0x53680c | (unique, 0x10000114, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000114, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 70 | 0x53680c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000114, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000114, 8), (const, 0x8, 8) | inferred |
| 71 | 0x536818 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 72 | 0x536818 | (unique, 0x10000124, 8) = ptrsub((register, 0x4008, 8), (const, 0x30, 8)) | (unique, 0x10000124, 8) | (register, 0x4008, 8), (const, 0x30, 8) | inferred |
| 73 | 0x536818 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000124, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000124, 8), (const, 0x8, 8) | inferred |
| 74 | 0x53681c | (unique, 0x10000324, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000324, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 75 | 0x53681c | (unique, 0x1000032c, 8) = ptrsub((unique, 0x10000324, 8), (const, 0x0, 8)) | (unique, 0x1000032c, 8) | (unique, 0x10000324, 8), (const, 0x0, 8) | inferred |
| 76 | 0x53681c | (unique, 0x10000334, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000334, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 77 | 0x53681c | (unique, 0x1000033c, 8) = ptrsub((unique, 0x10000334, 8), (const, 0x4, 8)) | (unique, 0x1000033c, 8) | (unique, 0x10000334, 8), (const, 0x4, 8) | inferred |
| 78 | 0x53681c | (unique, 0x10000344, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000344, 4) | (const, 0x1b1, 4), (unique, 0x1000032c, 8) | exact |
| 79 | 0x53681c | (unique, 0x10000348, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000348, 4) | (const, 0x1b1, 4), (unique, 0x1000033c, 8) | exact |
| 80 | 0x536820 | *((unique, 0x10000354, 8)) = (unique, 0x10000344, 4) |  | (const, 0x1b1, 4), (unique, 0x10000354, 8), (unique, 0x10000344, 4) | exact |
| 81 | 0x536820 | (unique, 0x1000034c, 8) = ptrsub((register, 0x4008, 8), (const, 0x30, 8)) | (unique, 0x1000034c, 8) | (register, 0x4008, 8), (const, 0x30, 8) | inferred |
| 82 | 0x536820 | (unique, 0x10000354, 8) = ptrsub((unique, 0x1000034c, 8), (const, 0x0, 8)) | (unique, 0x10000354, 8) | (unique, 0x1000034c, 8), (const, 0x0, 8) | inferred |
| 83 | 0x536820 | (unique, 0x1000035c, 8) = ptrsub((register, 0x4008, 8), (const, 0x30, 8)) | (unique, 0x1000035c, 8) | (register, 0x4008, 8), (const, 0x30, 8) | inferred |
| 84 | 0x536820 | (unique, 0x10000364, 8) = ptrsub((unique, 0x1000035c, 8), (const, 0x4, 8)) | (unique, 0x10000364, 8) | (unique, 0x1000035c, 8), (const, 0x4, 8) | inferred |
| 85 | 0x536820 | *((unique, 0x10000364, 8)) = (unique, 0x10000348, 4) |  | (const, 0x1b1, 4), (unique, 0x10000364, 8), (unique, 0x10000348, 4) | exact |
| 86 | 0x536824 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000264, 8) | exact |
| 87 | 0x536824 | (unique, 0x10000144, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x10000144, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 88 | 0x536824 | (unique, 0x10000264, 8) = ptrsub((unique, 0x10000144, 8), (const, 0x0, 8)) | (unique, 0x10000264, 8) | (unique, 0x10000144, 8), (const, 0x0, 8) | inferred |
| 89 | 0x536828 | *((unique, 0x1000014c, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x1000014c, 8), (unique, 0x48f00, 4) | exact |
| 90 | 0x536828 | (unique, 0x1000014c, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x1000014c, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 91 | 0x53682c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 92 | 0x53682c | (unique, 0x10000154, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x10000154, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 93 | 0x53682c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000154, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000154, 8), (const, 0x4, 8) | inferred |
| 94 | 0x536830 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 95 | 0x536830 | (unique, 0x10000164, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0x10000164, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 96 | 0x536830 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000164, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000164, 8), (const, 0x4, 8) | inferred |
| 97 | 0x536834 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 98 | 0x536834 | (unique, 0x10000174, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x10000174, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 99 | 0x536834 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000174, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000174, 8), (const, 0x8, 8) | inferred |
| 100 | 0x536838 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 101 | 0x536838 | (unique, 0x10000184, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0x10000184, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 102 | 0x536838 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000184, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000184, 8), (const, 0x8, 8) | inferred |
| 103 | 0x53683c | (ram, 0x32e070, 8)((register, 0x40a0, 8), (register, 0x40a0, 8)) |  | (ram, 0x32e070, 8), (register, 0x40a0, 8), (register, 0x40a0, 8) | inferred |
| 104 | 0x536840 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 105 | 0x536840 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 106 | 0x536840 | (unique, 0x10000194, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0x10000194, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 107 | 0x536840 | (unique, 0x100001a4, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0x100001a4, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 108 | 0x536840 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000194, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x10000194, 8), (const, 0x4, 8) | inferred |
| 109 | 0x536840 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100001a4, 8), (const, 0x8, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100001a4, 8), (const, 0x8, 8) | inferred |
| 110 | 0x536844 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x100001b4, 8) | exact |
| 111 | 0x536844 | (unique, 0x100001b4, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x100001b4, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 112 | 0x53684c | (register, 0x5040, 4) = float_mult((register, 0x5120, 4), (register, 0x5000, 4)) | (register, 0x5040, 4) | (register, 0x5120, 4), (register, 0x5000, 4) | inferred |
| 113 | 0x536850 | (unique, 0x199c00, 4) = float_mult((register, 0x5140, 4), (register, 0x5020, 4)) | (unique, 0x199c00, 4) | (register, 0x5140, 4), (register, 0x5020, 4) | inferred |
| 114 | 0x536850 | (register, 0x5040, 4) = float_sub((unique, 0x199c00, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (unique, 0x199c00, 4), (register, 0x5040, 4) | inferred |
| 115 | 0x536854 | (register, 0x5080, 4) = float_mult((register, 0x5020, 4), (const, 0x0, 4)) | (register, 0x5080, 4) | (register, 0x5020, 4), (const, 0x0, 4) | inferred |
| 116 | 0x536858 | (register, 0x50c0, 4) = float_mult((register, 0x5140, 4), (register, 0x5060, 4)) | (register, 0x50c0, 4) | (register, 0x5140, 4), (register, 0x5060, 4) | inferred |
| 117 | 0x53685c | (unique, 0x199c00, 4) = float_mult((register, 0x5120, 4), (register, 0x5060, 4)) | (unique, 0x199c00, 4) | (register, 0x5120, 4), (register, 0x5060, 4) | inferred |
| 118 | 0x53685c | (register, 0x5080, 4) = float_sub((unique, 0x199c00, 4), (register, 0x5080, 4)) | (register, 0x5080, 4) | (unique, 0x199c00, 4), (register, 0x5080, 4) | inferred |
| 119 | 0x536860 | (register, 0x50a0, 4) = float_mult((register, 0x5040, 4), (register, 0x5020, 4)) | (register, 0x50a0, 4) | (register, 0x5040, 4), (register, 0x5020, 4) | inferred |
| 120 | 0x536864 | (unique, 0x199c00, 4) = float_mult((register, 0x5000, 4), (const, 0x0, 4)) | (unique, 0x199c00, 4) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 121 | 0x536864 | (register, 0x50c0, 4) = float_sub((unique, 0x199c00, 4), (register, 0x50c0, 4)) | (register, 0x50c0, 4) | (unique, 0x199c00, 4), (register, 0x50c0, 4) | inferred |
| 122 | 0x536868 | (register, 0x50e0, 4) = float_mult((register, 0x5080, 4), (register, 0x5060, 4)) | (register, 0x50e0, 4) | (register, 0x5080, 4), (register, 0x5060, 4) | inferred |
| 123 | 0x53686c | (unique, 0x199c00, 4) = float_mult((register, 0x50c0, 4), (register, 0x5060, 4)) | (unique, 0x199c00, 4) | (register, 0x50c0, 4), (register, 0x5060, 4) | inferred |
| 124 | 0x53686c | (register, 0x5060, 4) = float_sub((unique, 0x199c00, 4), (register, 0x50a0, 4)) | (register, 0x5060, 4) | (unique, 0x199c00, 4), (register, 0x50a0, 4) | inferred |
| 125 | 0x536870 | (register, 0x50a0, 4) = float_mult((register, 0x50c0, 4), (register, 0x5000, 4)) | (register, 0x50a0, 4) | (register, 0x50c0, 4), (register, 0x5000, 4) | inferred |
| 126 | 0x536874 | (unique, 0x199c00, 4) = float_mult((register, 0x5040, 4), (register, 0x5000, 4)) | (unique, 0x199c00, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 127 | 0x536874 | (register, 0x5000, 4) = float_sub((unique, 0x199c00, 4), (register, 0x50e0, 4)) | (register, 0x5000, 4) | (unique, 0x199c00, 4), (register, 0x50e0, 4) | inferred |
| 128 | 0x536878 | (unique, 0x199c00, 4) = float_mult((register, 0x5080, 4), (register, 0x5020, 4)) | (unique, 0x199c00, 4) | (register, 0x5080, 4), (register, 0x5020, 4) | inferred |
| 129 | 0x536878 | (register, 0x5020, 4) = float_sub((unique, 0x199c00, 4), (register, 0x50a0, 4)) | (register, 0x5020, 4) | (unique, 0x199c00, 4), (register, 0x50a0, 4) | inferred |
| 130 | 0x53687c | *((unique, 0x1000029c, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0x1000029c, 8), (register, 0x5040, 4) | exact |
| 131 | 0x53687c | *((unique, 0x282500, 8)) = (register, 0x5080, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5080, 4) | exact |
| 132 | 0x53687c | (unique, 0x100001bc, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100001bc, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 133 | 0x53687c | (unique, 0x100001c4, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100001c4, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 134 | 0x53687c | (unique, 0x1000029c, 8) = ptrsub((unique, 0x100001bc, 8), (const, 0x0, 8)) | (unique, 0x1000029c, 8) | (unique, 0x100001bc, 8), (const, 0x0, 8) | inferred |
| 135 | 0x53687c | (unique, 0x282500, 8) = ptrsub((unique, 0x100001c4, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x100001c4, 8), (const, 0x4, 8) | inferred |
| 136 | 0x536880 | *((unique, 0xc000, 8)) = (register, 0x50c0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x50c0, 4) | exact |
| 137 | 0x536880 | (unique, 0x100001d4, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100001d4, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 138 | 0x536880 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001d4, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100001d4, 8), (const, 0x8, 8) | inferred |
| 139 | 0x536884 | *((unique, 0x100001ec, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x100001ec, 8), (register, 0x5020, 4) | exact |
| 140 | 0x536884 | *((unique, 0x282500, 8)) = (register, 0x5060, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5060, 4) | exact |
| 141 | 0x536884 | (unique, 0xef00, 8) = ptrsub((register, 0x4008, 8), (const, 0x20, 8)) | (unique, 0xef00, 8) | (register, 0x4008, 8), (const, 0x20, 8) | inferred |
| 142 | 0x536884 | (unique, 0x100001ec, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100001ec, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 143 | 0x536884 | (unique, 0x100001f4, 8) = ptrsub((register, 0x4008, 8), (const, 0x20, 8)) | (unique, 0x100001f4, 8) | (register, 0x4008, 8), (const, 0x20, 8) | inferred |
| 144 | 0x536884 | (unique, 0x282500, 8) = ptrsub((unique, 0x100001f4, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x100001f4, 8), (const, 0x4, 8) | inferred |
| 145 | 0x536888 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 146 | 0x536888 | (unique, 0x10000204, 8) = ptrsub((register, 0x4008, 8), (const, 0x20, 8)) | (unique, 0x10000204, 8) | (register, 0x4008, 8), (const, 0x20, 8) | inferred |
| 147 | 0x536888 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000204, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000204, 8), (const, 0x8, 8) | inferred |
| 148 | 0x53689c | (ram, 0x325bf0, 8)((register, 0x4008, 8)) |  | (ram, 0x325bf0, 8), (register, 0x4008, 8) | inferred |
| 149 | 0x53689c | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x536774\n0x53679c"]
    BB1["Block 1\n0x5367d0\n0x5367d0"]
    BB2["Block 2\n0x5367a0\n0x5367ac"]
    BB3["Block 3\n0x5367b0\n0x5367c0"]
    BB4["Block 4\n0x5367c4\n0x5367cc"]
    BB5["Block 5\n0x5367d4\n0x53689c"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB5
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x536774 | 0x53679c | 0 | 2 |
| 1 | 0x5367d0 | 0x5367d0 | 1 | 1 |
| 2 | 0x5367a0 | 0x5367ac | 1 | 2 |
| 3 | 0x5367b0 | 0x5367c0 | 1 | 2 |
| 4 | 0x5367c4 | 0x5367cc | 1 | 1 |
| 5 | 0x5367d4 | 0x53689c | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x536774\n0x53679f"]
    BB1["Block 1\n0x5367a0\n0x5367af"]
    BB2["Block 2\n0x5367b0\n0x5367c3"]
    BB3["Block 3\n0x5367c4\n0x5367cf"]
    BB4["Block 4\n0x5367d0\n0x5367d3"]
    BB5["Block 5\n0x5367d4\n0x53689f"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB5
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x536774 | 0x53679f | 11 |
| 1 | 0x5367a0 | 0x5367af | 4 |
| 2 | 0x5367b0 | 0x5367c3 | 5 |
| 3 | 0x5367c4 | 0x5367cf | 3 |
| 4 | 0x5367d0 | 0x5367d3 | 1 |
| 5 | 0x5367d4 | 0x53689f | 51 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 0 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | Fx_c * |
| parameter | resMat | RwMatrix * |
| parameter | dir | CVector * |
| parameter | pos | CVector * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0x100002cc, 8) |
| global_write | addr: (unique, 0x100002dc, 8) |
| global_write | addr: (unique, 0x100000c4, 8) |
| global_write | addr: (unique, 0x100002ec, 8) |
| global_write | addr: (unique, 0x100002fc, 8) |
| global_write | addr: (unique, 0x1000030c, 8) |
| global_write | addr: (unique, 0x1000031c, 8) |
| global_write | addr: (unique, 0x100000f4, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000354, 8) |
| global_write | addr: (unique, 0x10000364, 8) |
| global_write | addr: (unique, 0x1000014c, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32e070, 8) |
| global_write | addr: (unique, 0x1000029c, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100001ec, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x325bf0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CreateMatFromVec["CreateMatFromVec"]
    TriggerTankFire_caller["TriggerTankFire"]
    TriggerTankFire_caller --> CreateMatFromVec
    CreateMatFromVec_caller["CreateMatFromVec"]
    CreateMatFromVec_caller --> CreateMatFromVec
    TriggerGunshot_caller["TriggerGunshot"]
    TriggerGunshot_caller --> CreateMatFromVec
    RwV3dNormalize_callee["RwV3dNormalize"]
    CreateMatFromVec -->|"call"| RwV3dNormalize_callee
    RwMatrixUpdate_callee["RwMatrixUpdate"]
    CreateMatFromVec -->|"call"| RwMatrixUpdate_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `TriggerTankFire` | `Fx_c` | `0x5368a0` |
| `CreateMatFromVec` | `Fx_c` | `0x32d9a0` |
| `TriggerGunshot` | `Fx_c` | `0x536594` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwV3dNormalize` | `—` | `0x32e070` | `0x53683c` | No | Yes | RwV3dNormalize |
| `RwMatrixUpdate` | `—` | `0x325bf0` | `0x53689c` | No | Yes | RwMatrixUpdate |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x947d80` | — | — | DATA | No | Yes |
| `0x32d9ac` | Fx_c::CreateMatFromVec | Fx_c | COMPUTED_CALL | Yes | Yes |
| `0x873510` | — | — | INDIRECTION | No | Yes |
| `0x8bbc80` | — | — | DATA | No | Yes |
| `0x5366b8` | Fx_c::TriggerGunshot | Fx_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x536930` | Fx_c::TriggerTankFire | Fx_c | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | Fx_c::CreateMatFromVec | Fx_c | WRITE | Yes | Yes |

## Class Context: `Fx_c`

```mermaid
classDiagram
    class Fx_c {
        FxSystem_c * m_fxSysBlood
        FxSystem_c * m_fxSysBoatSplash
        FxSystem_c * m_fxSysBubble
        FxSystem_c * m_fxSysDebris
        FxSystem_c * m_fxSysSmoke
        TriggerFootSplash()
        AddBlood()
        AddBulletImpact()
        Init()
        Exit()
    }
    note "No inheritance relations found"
```

