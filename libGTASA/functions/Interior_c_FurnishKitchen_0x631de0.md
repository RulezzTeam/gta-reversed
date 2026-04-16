# Function: `FurnishKitchen`

> **Qualified Name:** `Interior_c::FurnishKitchen`

| Property | Value |
| -------- | ----- |
| **Address** | `0x631de0` |
| **Signature** | `void FurnishKitchen(Interior_c * this)` |
| **Return Type** | `void` |
| **Namespace** | `Interior_c` |
| **Class** | `Interior_c` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 141 |
| **Body Range** | `0x631de0` .. `0x632013` |

## Function Metadata

**Comment:**

InteriorKitchen.cpp:39
DWARF DIE: b5404a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void FurnishKitchen(Interior_c * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x631de0
 * Qualified namespace: Interior_c
 * Class / struct (namespace): Interior_c
 * Signature: void FurnishKitchen(Interior_c * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetTilesStatus @ 0x330b90 | Interior_c
 * CALLEE: AddGotoPt @ 0x3196d0 | Interior_c
 * CALLEE: GetRandomId @ 0x32cd70 | FurnitureManager_c
 * CALLEE: Kitchen_FurnishEdges @ 0x632014 | Interior_c
 * CALLEE: GetFurniture @ 0x31a5f0 | FurnitureManager_c
 * CALLEE: ? @ (const, 0x10a, 4) | (global)
 * CALLEE: PlaceFurniture @ 0x320580 | Interior_c
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: Furniture_c * | Furniture_c
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: float | float
 * TYPE: byte | byte
 * TYPE: Interior_c * | Interior_c
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* InteriorKitchen.cpp:39
   DWARF DIE: b5404a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void FurnishKitchen(Interior_c * this) */

void __thiscall Interior_c::FurnishKitchen(Interior_c *this)

{
  byte bVar1;
  int y;
  int x;
  int32 iVar2;
  Furniture_c *pFurn;
  uint uVar3;
  int iVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  int32 iStack_38;
  int32 iStack_34;
  
                    /* Unresolved local var: int32 bottom@[???]
                       Unresolved local var: int32 left@[???]
                       Unresolved local var: int32 top@[???]
                       Unresolved local var: int32 right@[???]
                       Unresolved local var: Furniture_c * pFurn@[???]
                       Unresolved local var: float lightX@[???]
                       Unresolved local var: float lightY@[???]
                       Unresolved local var: int32 d@[???]
                       Unresolved local var: int32 w@[???] */
  SetTilesStatus(this,this->m_box->m_door + -1,0,2,1,7,'\0');
  bVar1 = this->m_box->m_depth;
  y = bVar1 - 2;
  uVar3 = (uint)this->m_box->m_width;
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: int32 j@[???] */
  x = uVar3 - 2;
  if (2 < uVar3) {
    iVar4 = 0;
    do {
      iVar4 = iVar4 + 1;
      SetTilesStatus(this,iVar4,y,1,1,3,'\0');
      SetTilesStatus(this,iVar4,0,1,1,3,'\0');
    } while (x != iVar4);
  }
                    /* Begin: lexical_block_1
                       Unresolved local var: int32 j@[???] */
  if (1 < bVar1) {
    iVar4 = 0;
    do {
      SetTilesStatus(this,1,iVar4,1,1,3,'\0');
      SetTilesStatus(this,x,iVar4,1,1,3,'\0');
      iVar4 = iVar4 + 1;
    } while (bVar1 - 1 != iVar4);
  }
  AddGotoPt(this,1,1,0.0,0.0);
  AddGotoPt(this,1,y,0.0,0.0);
  AddGotoPt(this,x,1,0.0,0.0);
  AddGotoPt(this,x,y,0.0,0.0);
  iVar2 = FurnitureManager_c::GetRandomId(&g_furnitureMan,4,0,this->m_box->m_status);
  this->m_style = (int8)iVar2;
  Kitchen_FurnishEdges(this);
  pFurn = FurnitureManager_c::GetFurniture(&g_furnitureMan,8,1,-1,this->m_box->m_status);
  fVar5 = (float)NEON_ucvtf((uint)pFurn->m_width);
  fVar6 = (float)NEON_ucvtf((uint)pFurn->m_depth);
  fVar7 = (float)NEON_ucvtf((uint)this->m_box->m_width);
  fVar8 = (float)NEON_ucvtf((uint)this->m_box->m_depth);
  PlaceFurniture(this,pFurn,(int)(fVar5 * -0.5 + fVar7 * 0.5),(int)(fVar6 * -0.5 + fVar8 * 0.5),0.0,
                 0,0,&iStack_34,&iStack_38,'\0');
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x631dfc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x631dfc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x631e0c` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 3 | `0x631e0c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x5, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x631e18` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x4040, 4), (const, 0xffffffff, 4)` | Integer addition |
| 5 | `0x631e18` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 6 | `0x631e1c` | **CALL** | `` | `(ram, 0x330b90, 8), (register, 0x4000, 8), (unique, 0x78c00, 4), (con...` | Direct function call |
| 7 | `0x631e20` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 8 | `0x631e20` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x631e24` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 10 | `0x631e24` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x631e28` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 12 | `0x631e28` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x631e2c` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x40b8, 4), (const, 0x2, 4)` | Integer subtraction |
| 14 | `0x631e2c` | **INT_ZEXT** | `(register, 0x40b8, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 15 | `0x631e30` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x2, 4), (register, 0x4040, 4)` | Unsigned integer less-than (<) |
| 16 | `0x631e30` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 17 | `0x631e34` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4040, 4), (const, 0x2, 4)` | Integer subtraction |
| 18 | `0x631e38` | **CBRANCH** | `` | `(ram, 0x631e8c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 19 | `0x631e3c` | **COPY** | `(register, 0x40b0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 20 | `0x631e40` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40b0, 4), (const, 0x1, 4)` | Integer addition |
| 21 | `0x631e40` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(register, 0x40b0, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x631e60` | **CALL** | `` | `(ram, 0x330b90, 8), (register, 0x4000, 8), (unique, 0x22f00, 4), (uni...` | Direct function call |
| 23 | `0x631e80` | **CALL** | `` | `(ram, 0x330b90, 8), (register, 0x4000, 8), (unique, 0x22f00, 4), (con...` | Direct function call |
| 24 | `0x631e84` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x78c00, 4), (unique, 0x22f00, 4)` | Integer inequality comparison (!=) |
| 25 | `0x631e88` | **CBRANCH** | `` | `(ram, 0x631e40, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 26 | `0x631e8c` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x1, 4), (register, 0x40b8, 4)` | Unsigned integer less-than (<) |
| 27 | `0x631e90` | **CBRANCH** | `` | `(ram, 0x631ee8, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 28 | `0x631e94` | **COPY** | `(register, 0x40b0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 29 | `0x631e98` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x40b8, 4), (const, 0x1, 4)` | Integer subtraction |
| 30 | `0x631e98` | **INT_ZEXT** | `(register, 0x40b8, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 31 | `0x631e9c` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(register, 0x40b0, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x631eb8` | **CALL** | `` | `(ram, 0x330b90, 8), (register, 0x4000, 8), (const, 0x1, 4), (register...` | Direct function call |
| 33 | `0x631ed8` | **CALL** | `` | `(ram, 0x330b90, 8), (register, 0x4000, 8), (unique, 0x78c00, 4), (reg...` | Direct function call |
| 34 | `0x631edc` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40b0, 4), (const, 0x1, 4)` | Integer addition |
| 35 | `0x631ee0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x78c00, 4), (unique, 0x22f00, 4)` | Integer inequality comparison (!=) |
| 36 | `0x631ee4` | **CBRANCH** | `` | `(ram, 0x631e9c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 37 | `0x631efc` | **CALL** | `` | `(ram, 0x3196d0, 8), (register, 0x4000, 8), (const, 0x1, 4), (const, 0...` | Direct function call |
| 38 | `0x631f14` | **CALL** | `` | `(ram, 0x3196d0, 8), (register, 0x4000, 8), (const, 0x1, 4), (unique, ...` | Direct function call |
| 39 | `0x631f2c` | **CALL** | `` | `(ram, 0x3196d0, 8), (register, 0x4000, 8), (unique, 0x78c00, 4), (con...` | Direct function call |
| 40 | `0x631f44` | **CALL** | `` | `(ram, 0x3196d0, 8), (register, 0x4000, 8), (unique, 0x78c00, 4), (uni...` | Direct function call |
| 41 | `0x631f48` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 42 | `0x631f48` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x631f58` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 44 | `0x631f58` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x1f, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x631f64` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32cd70, 8), (unique, 0x100000b3, 8), (const, 0x4, 4), (const,...` | Direct function call |
| 46 | `0x631f64` | **PTRSUB** | `(unique, 0x100000b3, 8)` | `(const, 0x0, 8), (const, 0xd24888, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x631f68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 48 | `0x631f68` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 49 | `0x631f68` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x839, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x631f70` | **CALL** | `` | `(ram, 0x632014, 8), (register, 0x4000, 8)` | Direct function call |
| 51 | `0x631f74` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 52 | `0x631f74` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x631f84` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 54 | `0x631f84` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x1f, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x631f8c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31a5f0, 8), (unique, 0x100000bb, 8), (const, 0x8, 4), (const,...` | Direct function call |
| 56 | `0x631f8c` | **PTRSUB** | `(unique, 0x100000bb, 8)` | `(const, 0x0, 8), (const, 0xd24888, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x631f90` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 58 | `0x631f90` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x631f98` | **LOAD** | `(register, 0x5000, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 60 | `0x631f98` | **INT_ZEXT** | `(register, 0x5000, 4)` | `(register, 0x5000, 1)` | Zero-extend integer to a larger bit-width |
| 61 | `0x631f98` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x631f9c` | **LOAD** | `(register, 0x5040, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 63 | `0x631f9c` | **INT_ZEXT** | `(register, 0x5040, 4)` | `(register, 0x5040, 1)` | Zero-extend integer to a larger bit-width |
| 64 | `0x631f9c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x15, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x631fa0` | **LOAD** | `(register, 0x5060, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 66 | `0x631fa0` | **INT_ZEXT** | `(register, 0x5060, 4)` | `(register, 0x5060, 1)` | Zero-extend integer to a larger bit-width |
| 67 | `0x631fa0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4048, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x631fa4` | **LOAD** | `(register, 0x5080, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 69 | `0x631fa4` | **INT_ZEXT** | `(register, 0x5080, 4)` | `(register, 0x5080, 1)` | Zero-extend integer to a larger bit-width |
| 70 | `0x631fa4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4048, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x631fac` | **CALLOTHER** | `(unique, 0x1000014b, 4)` | `(const, 0x10a, 4), (register, 0x5000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 72 | `0x631fac` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x1000014b, 4)` | Type cast without changing bit representation |
| 73 | `0x631fb0` | **CALLOTHER** | `(unique, 0x1000014f, 4)` | `(const, 0x10a, 4), (register, 0x5040, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 74 | `0x631fb0` | **CAST** | `(register, 0x5040, 4)` | `(unique, 0x1000014f, 4)` | Type cast without changing bit representation |
| 75 | `0x631fb4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0xbf000000, 4)` | Floating-point multiplication |
| 76 | `0x631fb8` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (const, 0xbf000000, 4)` | Floating-point multiplication |
| 77 | `0x631fc0` | **CALLOTHER** | `(unique, 0x10000153, 4)` | `(const, 0x10a, 4), (register, 0x5060, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 78 | `0x631fc0` | **CAST** | `(register, 0x5060, 4)` | `(unique, 0x10000153, 4)` | Type cast without changing bit representation |
| 79 | `0x631fc4` | **CALLOTHER** | `(unique, 0x10000157, 4)` | `(const, 0x10a, 4), (register, 0x5080, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 80 | `0x631fc4` | **CAST** | `(register, 0x5080, 4)` | `(unique, 0x10000157, 4)` | Type cast without changing bit representation |
| 81 | `0x631fc8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 82 | `0x631fc8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 83 | `0x631fcc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 84 | `0x631fcc` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 85 | `0x631fd0` | **TRUNC** | `(register, 0x4010, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 86 | `0x631fd4` | **TRUNC** | `(register, 0x4018, 4)` | `(register, 0x5020, 4)` | P-code operation |
| 87 | `0x631fdc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffcc, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x631fe0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc8, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x631ff8` | **CALL** | `` | `(ram, 0x320580, 8), (register, 0x4000, 8), (register, 0x4000, 8), (re...` | Direct function call |
| 90 | `0x632010` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ADD | Integer addition |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| CALL | Direct function call |
| INT_SUB | Integer subtraction |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_LESS | Unsigned integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| STORE | Store value to memory address |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| CAST | Type cast without changing bit representation |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| TRUNC | P-code operation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar2 | (register, 0x4000, 4) | ? | — | 255 | 450 | 195 |
| pFurn | (register, 0x4000, 8) | ? | — | 274 | 1528 | 1254 |
| uVar3 | (register, 0x4040, 4) | ? | — | 58 | 802 | 744 |
| iVar4 | (unique, 0x22f00, 4) | ? | — | 76 | 1342 | 1266 |
| iVar4 | (unique, 0x22f00, 4) | ? | — | 159 | 1351 | 1192 |
| iVar4 | (register, 0x40b0, 4) | ? | — | 76 | 1342 | 1266 |
| iVar4 | (register, 0x40b0, 4) | ? | — | 1341 | 1342 | 1 |
| iVar4 | (register, 0x40b0, 4) | ? | — | 143 | 1351 | 1208 |
| iVar4 | (register, 0x40b0, 4) | ? | — | 1350 | 1351 | 1 |
| fVar5 | (register, 0x5000, 4) | ? | — | 309 | 1533 | 1224 |
| fVar6 | (register, 0x5040, 4) | ? | — | 314 | 1534 | 1220 |
| fVar7 | (register, 0x5060, 4) | ? | — | 326 | 1535 | 1209 |
| fVar8 | (register, 0x5080, 4) | ? | — | 328 | 1536 | 1208 |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 50 | 873 | 823 |
| y | (unique, 0x78c00, 4) | ? | — | 55 | 241 | 186 |
| x | (unique, 0x78c00, 4) | ? | — | 67 | 241 | 174 |
| this | (register, 0x4000, 8) | ? | — | 46 | 1526 | 1480 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | Interior_c * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar4 | (register, 0x40b0, 4) | 0x631e40 | INT_ADD@0x631e40 |
| iVar4 | (register, 0x40b0, 4) | 0x631e9c | CALL@0x631eb8, CALL@0x631ed8, INT_ADD@0x631edc |

### SSA Def-Use Graph

Nodes: 17 | Edges: 64

## Decompiler AST

Nodes: 190 | Edges: 189

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x631de0 | — |
| block_1 | BlockNode | B1 | 0x631e3c | — |
| block_2 | BlockNode | B2 | 0x631e40 | — |
| block_3 | BlockNode | B3 | 0x631e8c | — |
| block_4 | BlockNode | B4 | 0x631e94 | — |
| block_5 | BlockNode | B5 | 0x631e9c | — |
| block_6 | BlockNode | B6 | 0x631ee8 | — |
| stmt_0 | StmtNode | load | 0x631dfc | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x631dfc | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_4 | StmtNode | load | 0x631e0c | 2 |
| expr_5 | ExprNode | (unique, 0x4ab00, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x631e0c | 3 |
| expr_7 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x5, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x631e18 | 4 |
| expr_9 | ExprNode | (unique, 0x78c00, 4) (register, 0x4040, 4), (const, 0xffffffff, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x631e18 | 5 |
| expr_11 | ExprNode | (register, 0x4040, 4) (unique, 0x4ab00, 1) | — | — |
| stmt_12 | StmtNode | call | 0x631e1c | 6 |
| expr_13 | ExprNode | None (ram, 0x330b90, 8), (register, 0x4000, 8), (unique, 0x78c00, 4), (const,... | — | — |
| stmt_14 | StmtNode | load | 0x631e20 | 7 |
| expr_15 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x631e20 | 8 |
| expr_17 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_18 | StmtNode | load | 0x631e24 | 9 |
| expr_19 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x631e24 | 10 |
| expr_21 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x3, 8) | — | — |
| stmt_22 | StmtNode | load | 0x631e28 | 11 |
| expr_23 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x631e28 | 12 |
| expr_25 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x2, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x631e2c | 13 |
| expr_27 | ExprNode | (unique, 0x78c00, 4) (register, 0x40b8, 4), (const, 0x2, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x631e2c | 14 |
| expr_29 | ExprNode | (register, 0x40b8, 4) (unique, 0x4a100, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x631e30 | 15 |
| expr_31 | ExprNode | (register, 0x105, 1) (const, 0x2, 4), (register, 0x4040, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x631e30 | 16 |
| expr_33 | ExprNode | (register, 0x4040, 4) (unique, 0x4a100, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x631e34 | 17 |
| expr_35 | ExprNode | (unique, 0x78c00, 4) (register, 0x4040, 4), (const, 0x2, 4) | — | — |
| stmt_36 | StmtNode | branch | 0x631e38 | 18 |
| expr_37 | ExprNode | None (ram, 0x631e8c, 1), (register, 0x105, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x631e3c | 19 |
| expr_39 | ExprNode | (register, 0x40b0, 4) (const, 0x0, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x631e40 | 20 |
| expr_41 | ExprNode | (unique, 0x22f00, 4) (register, 0x40b0, 4), (const, 0x1, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x631e40 | 21 |
| expr_43 | ExprNode | (register, 0x40b0, 4) (register, 0x40b0, 4), (unique, 0x22f00, 4) | — | — |
| stmt_44 | StmtNode | call | 0x631e60 | 22 |
| expr_45 | ExprNode | None (ram, 0x330b90, 8), (register, 0x4000, 8), (unique, 0x22f00, 4), (unique... | — | — |
| stmt_46 | StmtNode | call | 0x631e80 | 23 |
| expr_47 | ExprNode | None (ram, 0x330b90, 8), (register, 0x4000, 8), (unique, 0x22f00, 4), (const,... | — | — |
| stmt_48 | StmtNode | assignment | 0x631e84 | 24 |
| expr_49 | ExprNode | (register, 0x108, 1) (unique, 0x78c00, 4), (unique, 0x22f00, 4) | — | — |
| stmt_50 | StmtNode | branch | 0x631e88 | 25 |
| expr_51 | ExprNode | None (ram, 0x631e40, 1), (register, 0x108, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x631e8c | 26 |
| expr_53 | ExprNode | (register, 0x105, 1) (const, 0x1, 4), (register, 0x40b8, 4) | — | — |
| stmt_54 | StmtNode | branch | 0x631e90 | 27 |
| expr_55 | ExprNode | None (ram, 0x631ee8, 1), (register, 0x105, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x631e94 | 28 |
| expr_57 | ExprNode | (register, 0x40b0, 4) (const, 0x0, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x631e98 | 29 |
| expr_59 | ExprNode | (unique, 0x78c00, 4) (register, 0x40b8, 4), (const, 0x1, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x631e98 | 30 |
| expr_61 | ExprNode | (register, 0x40b8, 4) (unique, 0x4a100, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x631e9c | 31 |
| expr_63 | ExprNode | (register, 0x40b0, 4) (register, 0x40b0, 4), (unique, 0x22f00, 4) | — | — |
| stmt_64 | StmtNode | call | 0x631eb8 | 32 |
| expr_65 | ExprNode | None (ram, 0x330b90, 8), (register, 0x4000, 8), (const, 0x1, 4), (register, 0... | — | — |
| stmt_66 | StmtNode | call | 0x631ed8 | 33 |
| expr_67 | ExprNode | None (ram, 0x330b90, 8), (register, 0x4000, 8), (unique, 0x78c00, 4), (regist... | — | — |
| stmt_68 | StmtNode | assignment | 0x631edc | 34 |
| expr_69 | ExprNode | (unique, 0x22f00, 4) (register, 0x40b0, 4), (const, 0x1, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x631ee0 | 35 |
| expr_71 | ExprNode | (register, 0x108, 1) (unique, 0x78c00, 4), (unique, 0x22f00, 4) | — | — |
| stmt_72 | StmtNode | branch | 0x631ee4 | 36 |
| expr_73 | ExprNode | None (ram, 0x631e9c, 1), (register, 0x108, 1) | — | — |
| stmt_74 | StmtNode | call | 0x631efc | 37 |
| expr_75 | ExprNode | None (ram, 0x3196d0, 8), (register, 0x4000, 8), (const, 0x1, 4), (const, 0x1,... | — | — |
| stmt_76 | StmtNode | call | 0x631f14 | 38 |
| expr_77 | ExprNode | None (ram, 0x3196d0, 8), (register, 0x4000, 8), (const, 0x1, 4), (unique, 0x7... | — | — |
| stmt_78 | StmtNode | call | 0x631f2c | 39 |
| expr_79 | ExprNode | None (ram, 0x3196d0, 8), (register, 0x4000, 8), (unique, 0x78c00, 4), (const,... | — | — |
| stmt_80 | StmtNode | call | 0x631f44 | 40 |
| expr_81 | ExprNode | None (ram, 0x3196d0, 8), (register, 0x4000, 8), (unique, 0x78c00, 4), (unique... | — | — |
| stmt_82 | StmtNode | load | 0x631f48 | 41 |
| expr_83 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x631f48 | 42 |
| expr_85 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_86 | StmtNode | load | 0x631f58 | 43 |
| expr_87 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x631f58 | 44 |
| expr_89 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x1f, 8) | — | — |
| stmt_90 | StmtNode | call | 0x631f64 | 45 |
| expr_91 | ExprNode | (register, 0x4000, 4) (ram, 0x32cd70, 8), (unique, 0x100000b3, 8), (const, 0x... | — | — |
| stmt_92 | StmtNode | assignment | 0x631f64 | 46 |
| expr_93 | ExprNode | (unique, 0x100000b3, 8) (const, 0x0, 8), (const, 0xd24888, 8) | — | — |
| stmt_94 | StmtNode | store | 0x631f68 | 47 |
| expr_95 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x631f68 | 48 |
| expr_97 | ExprNode | (unique, 0x74700, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x631f68 | 49 |
| expr_99 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x839, 8) | — | — |
| stmt_100 | StmtNode | call | 0x631f70 | 50 |
| expr_101 | ExprNode | None (ram, 0x632014, 8), (register, 0x4000, 8) | — | — |
| stmt_102 | StmtNode | load | 0x631f74 | 51 |
| expr_103 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x631f74 | 52 |
| expr_105 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_106 | StmtNode | load | 0x631f84 | 53 |
| expr_107 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x631f84 | 54 |
| expr_109 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x1f, 8) | — | — |
| stmt_110 | StmtNode | call | 0x631f8c | 55 |
| expr_111 | ExprNode | (register, 0x4000, 8) (ram, 0x31a5f0, 8), (unique, 0x100000bb, 8), (const, 0x... | — | — |
| stmt_112 | StmtNode | assignment | 0x631f8c | 56 |
| expr_113 | ExprNode | (unique, 0x100000bb, 8) (const, 0x0, 8), (const, 0xd24888, 8) | — | — |
| stmt_114 | StmtNode | load | 0x631f90 | 57 |
| expr_115 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x631f90 | 58 |
| expr_117 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_118 | StmtNode | load | 0x631f98 | 59 |
| expr_119 | ExprNode | (register, 0x5000, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x631f98 | 60 |
| expr_121 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x631f98 | 61 |
| expr_123 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_124 | StmtNode | load | 0x631f9c | 62 |
| expr_125 | ExprNode | (register, 0x5040, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x631f9c | 63 |
| expr_127 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x631f9c | 64 |
| expr_129 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x15, 8) | — | — |
| stmt_130 | StmtNode | load | 0x631fa0 | 65 |
| expr_131 | ExprNode | (register, 0x5060, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x631fa0 | 66 |
| expr_133 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 1) | — | — |
| stmt_134 | StmtNode | assignment | 0x631fa0 | 67 |
| expr_135 | ExprNode | (unique, 0xbc00, 8) (register, 0x4048, 8), (const, 0x2, 8) | — | — |
| stmt_136 | StmtNode | load | 0x631fa4 | 68 |
| expr_137 | ExprNode | (register, 0x5080, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x631fa4 | 69 |
| expr_139 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 1) | — | — |
| stmt_140 | StmtNode | assignment | 0x631fa4 | 70 |
| expr_141 | ExprNode | (unique, 0xbc00, 8) (register, 0x4048, 8), (const, 0x3, 8) | — | — |
| stmt_142 | StmtNode | call | 0x631fac | 71 |
| expr_143 | ExprNode | (unique, 0x1000014b, 4) (const, 0x10a, 4), (register, 0x5000, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x631fac | 72 |
| expr_145 | ExprNode | (register, 0x5000, 4) (unique, 0x1000014b, 4) | — | — |
| stmt_146 | StmtNode | call | 0x631fb0 | 73 |
| expr_147 | ExprNode | (unique, 0x1000014f, 4) (const, 0x10a, 4), (register, 0x5040, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x631fb0 | 74 |
| expr_149 | ExprNode | (register, 0x5040, 4) (unique, 0x1000014f, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x631fb4 | 75 |
| expr_151 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0xbf000000, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x631fb8 | 76 |
| expr_153 | ExprNode | (register, 0x5020, 4) (register, 0x5040, 4), (const, 0xbf000000, 4) | — | — |
| stmt_154 | StmtNode | call | 0x631fc0 | 77 |
| expr_155 | ExprNode | (unique, 0x10000153, 4) (const, 0x10a, 4), (register, 0x5060, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x631fc0 | 78 |
| expr_157 | ExprNode | (register, 0x5060, 4) (unique, 0x10000153, 4) | — | — |
| stmt_158 | StmtNode | call | 0x631fc4 | 79 |
| expr_159 | ExprNode | (unique, 0x10000157, 4) (const, 0x10a, 4), (register, 0x5080, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x631fc4 | 80 |
| expr_161 | ExprNode | (register, 0x5080, 4) (unique, 0x10000157, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x631fc8 | 81 |
| expr_163 | ExprNode | (unique, 0x176400, 4) (register, 0x5060, 4), (const, 0x3f000000, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x631fc8 | 82 |
| expr_165 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x631fcc | 83 |
| expr_167 | ExprNode | (unique, 0x176400, 4) (register, 0x5080, 4), (const, 0x3f000000, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x631fcc | 84 |
| expr_169 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x631fd0 | 85 |
| expr_171 | ExprNode | (register, 0x4010, 4) (register, 0x5000, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x631fd4 | 86 |
| expr_173 | ExprNode | (register, 0x4018, 4) (register, 0x5020, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x631fdc | 87 |
| expr_175 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffcc, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x631fe0 | 88 |
| expr_177 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | — | — |
| stmt_178 | StmtNode | call | 0x631ff8 | 89 |
| expr_179 | ExprNode | None (ram, 0x320580, 8), (register, 0x4000, 8), (register, 0x4000, 8), (regis... | — | — |
| stmt_180 | StmtNode | return | 0x632010 | 90 |
| expr_181 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x631dfc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x631dfc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 2 | 0x631e0c | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 3 | 0x631e0c | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x5, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x5, 8) | inferred |
| 4 | 0x631e18 | (unique, 0x78c00, 4) = (register, 0x4040, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (register, 0x4040, 4), (const, 0xffffffff, 4) | exact |
| 5 | 0x631e18 | (register, 0x4040, 4) = int_sext((unique, 0x4ab00, 1)) | (register, 0x4040, 4) | (unique, 0x4ab00, 1) | inferred |
| 6 | 0x631e1c | (ram, 0x330b90, 8)((register, 0x4000, 8), (unique, 0x78c00, 4), (const, 0x0, 4), (const, 0x2, 4), (const, 0x1, 4), (const, 0x7, 4), (const, 0x0, 1)) |  | (ram, 0x330b90, 8), (register, 0x4000, 8), (unique, 0x78c00, 4), (c... | inferred |
| 7 | 0x631e20 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 8 | 0x631e20 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 9 | 0x631e24 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 10 | 0x631e24 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x3, 8) | inferred |
| 11 | 0x631e28 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 12 | 0x631e28 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x2, 8) | inferred |
| 13 | 0x631e2c | (unique, 0x78c00, 4) = (register, 0x40b8, 4) - (const, 0x2, 4) | (unique, 0x78c00, 4) | (register, 0x40b8, 4), (const, 0x2, 4) | exact |
| 14 | 0x631e2c | (register, 0x40b8, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x40b8, 4) | (unique, 0x4a100, 1) | inferred |
| 15 | 0x631e30 | (register, 0x105, 1) = int_less((const, 0x2, 4), (register, 0x4040, 4)) | (register, 0x105, 1) | (const, 0x2, 4), (register, 0x4040, 4) | inferred |
| 16 | 0x631e30 | (register, 0x4040, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 4) | (unique, 0x4a100, 1) | inferred |
| 17 | 0x631e34 | (unique, 0x78c00, 4) = (register, 0x4040, 4) - (const, 0x2, 4) | (unique, 0x78c00, 4) | (register, 0x4040, 4), (const, 0x2, 4) | exact |
| 18 | 0x631e38 | if ((register, 0x105, 1)) goto (ram, 0x631e8c, 1) |  | (ram, 0x631e8c, 1), (register, 0x105, 1) | inferred |
| 19 | 0x631e3c | (register, 0x40b0, 4) = copy((const, 0x0, 4)) | (register, 0x40b0, 4) | (const, 0x0, 4) | inferred |
| 20 | 0x631e40 | (unique, 0x22f00, 4) = (register, 0x40b0, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40b0, 4), (const, 0x1, 4) | exact |
| 21 | 0x631e40 | (register, 0x40b0, 4) = phi((register, 0x40b0, 4), (unique, 0x22f00, 4)) | (register, 0x40b0, 4) | (register, 0x40b0, 4), (unique, 0x22f00, 4) | inferred |
| 22 | 0x631e60 | (ram, 0x330b90, 8)((register, 0x4000, 8), (unique, 0x22f00, 4), (unique, 0x78c00, 4), (const, 0x1, 4), (const, 0x1, 4), (const, 0x3, 4), (const, 0x0, 1)) |  | (ram, 0x330b90, 8), (register, 0x4000, 8), (unique, 0x22f00, 4), (u... | inferred |
| 23 | 0x631e80 | (ram, 0x330b90, 8)((register, 0x4000, 8), (unique, 0x22f00, 4), (const, 0x0, 4), (const, 0x1, 4), (const, 0x1, 4), (const, 0x3, 4), (const, 0x0, 1)) |  | (ram, 0x330b90, 8), (register, 0x4000, 8), (unique, 0x22f00, 4), (c... | inferred |
| 24 | 0x631e84 | (register, 0x108, 1) = int_notequal((unique, 0x78c00, 4), (unique, 0x22f00, 4)) | (register, 0x108, 1) | (unique, 0x78c00, 4), (unique, 0x22f00, 4) | inferred |
| 25 | 0x631e88 | if ((register, 0x108, 1)) goto (ram, 0x631e40, 1) |  | (ram, 0x631e40, 1), (register, 0x108, 1) | inferred |
| 26 | 0x631e8c | (register, 0x105, 1) = int_less((const, 0x1, 4), (register, 0x40b8, 4)) | (register, 0x105, 1) | (const, 0x1, 4), (register, 0x40b8, 4) | inferred |
| 27 | 0x631e90 | if ((register, 0x105, 1)) goto (ram, 0x631ee8, 1) |  | (ram, 0x631ee8, 1), (register, 0x105, 1) | inferred |
| 28 | 0x631e94 | (register, 0x40b0, 4) = copy((const, 0x0, 4)) | (register, 0x40b0, 4) | (const, 0x0, 4) | inferred |
| 29 | 0x631e98 | (unique, 0x78c00, 4) = (register, 0x40b8, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (register, 0x40b8, 4), (const, 0x1, 4) | exact |
| 30 | 0x631e98 | (register, 0x40b8, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x40b8, 4) | (unique, 0x4a100, 1) | inferred |
| 31 | 0x631e9c | (register, 0x40b0, 4) = phi((register, 0x40b0, 4), (unique, 0x22f00, 4)) | (register, 0x40b0, 4) | (register, 0x40b0, 4), (unique, 0x22f00, 4) | inferred |
| 32 | 0x631eb8 | (ram, 0x330b90, 8)((register, 0x4000, 8), (const, 0x1, 4), (register, 0x40b0, 4), (const, 0x1, 4), (const, 0x1, 4), (const, 0x3, 4), (const, 0x0, 1)) |  | (ram, 0x330b90, 8), (register, 0x4000, 8), (const, 0x1, 4), (regist... | inferred |
| 33 | 0x631ed8 | (ram, 0x330b90, 8)((register, 0x4000, 8), (unique, 0x78c00, 4), (register, 0x40b0, 4), (const, 0x1, 4), (const, 0x1, 4), (const, 0x3, 4), (const, 0x0, 1)) |  | (ram, 0x330b90, 8), (register, 0x4000, 8), (unique, 0x78c00, 4), (r... | inferred |
| 34 | 0x631edc | (unique, 0x22f00, 4) = (register, 0x40b0, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40b0, 4), (const, 0x1, 4) | exact |
| 35 | 0x631ee0 | (register, 0x108, 1) = int_notequal((unique, 0x78c00, 4), (unique, 0x22f00, 4)) | (register, 0x108, 1) | (unique, 0x78c00, 4), (unique, 0x22f00, 4) | inferred |
| 36 | 0x631ee4 | if ((register, 0x108, 1)) goto (ram, 0x631e9c, 1) |  | (ram, 0x631e9c, 1), (register, 0x108, 1) | inferred |
| 37 | 0x631efc | (ram, 0x3196d0, 8)((register, 0x4000, 8), (const, 0x1, 4), (const, 0x1, 4), (const, 0x0, 4), (const, 0x0, 4)) |  | (ram, 0x3196d0, 8), (register, 0x4000, 8), (const, 0x1, 4), (const,... | inferred |
| 38 | 0x631f14 | (ram, 0x3196d0, 8)((register, 0x4000, 8), (const, 0x1, 4), (unique, 0x78c00, 4), (const, 0x0, 4), (const, 0x0, 4)) |  | (ram, 0x3196d0, 8), (register, 0x4000, 8), (const, 0x1, 4), (unique... | inferred |
| 39 | 0x631f2c | (ram, 0x3196d0, 8)((register, 0x4000, 8), (unique, 0x78c00, 4), (const, 0x1, 4), (const, 0x0, 4), (const, 0x0, 4)) |  | (ram, 0x3196d0, 8), (register, 0x4000, 8), (unique, 0x78c00, 4), (c... | inferred |
| 40 | 0x631f44 | (ram, 0x3196d0, 8)((register, 0x4000, 8), (unique, 0x78c00, 4), (unique, 0x78c00, 4), (const, 0x0, 4), (const, 0x0, 4)) |  | (ram, 0x3196d0, 8), (register, 0x4000, 8), (unique, 0x78c00, 4), (u... | inferred |
| 41 | 0x631f48 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 42 | 0x631f48 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 43 | 0x631f58 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 44 | 0x631f58 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x1f, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x1f, 8) | inferred |
| 45 | 0x631f64 | (register, 0x4000, 4) = (ram, 0x32cd70, 8)((unique, 0x100000b3, 8), (const, 0x4, 4), (const, 0x0, 4), (unique, 0x4a100, 1)) | (register, 0x4000, 4) | (ram, 0x32cd70, 8), (unique, 0x100000b3, 8), (const, 0x4, 4), (cons... | inferred |
| 46 | 0x631f64 | (unique, 0x100000b3, 8) = ptrsub((const, 0x0, 8), (const, 0xd24888, 8)) | (unique, 0x100000b3, 8) | (const, 0x0, 8), (const, 0xd24888, 8) | inferred |
| 47 | 0x631f68 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 48 | 0x631f68 | (unique, 0x74700, 1) = subpiece((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 49 | 0x631f68 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x839, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x839, 8) | inferred |
| 50 | 0x631f70 | (ram, 0x632014, 8)((register, 0x4000, 8)) |  | (ram, 0x632014, 8), (register, 0x4000, 8) | inferred |
| 51 | 0x631f74 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 52 | 0x631f74 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 53 | 0x631f84 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 54 | 0x631f84 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x1f, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x1f, 8) | inferred |
| 55 | 0x631f8c | (register, 0x4000, 8) = (ram, 0x31a5f0, 8)((unique, 0x100000bb, 8), (const, 0x8, 4), (const, 0x1, 4), (const, 0xffff, 2), (unique, 0x4a100, 1)) | (register, 0x4000, 8) | (ram, 0x31a5f0, 8), (unique, 0x100000bb, 8), (const, 0x8, 4), (cons... | inferred |
| 56 | 0x631f8c | (unique, 0x100000bb, 8) = ptrsub((const, 0x0, 8), (const, 0xd24888, 8)) | (unique, 0x100000bb, 8) | (const, 0x0, 8), (const, 0xd24888, 8) | inferred |
| 57 | 0x631f90 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 58 | 0x631f90 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 59 | 0x631f98 | (register, 0x5000, 1) = *((const, 0x1b1, 4)) | (register, 0x5000, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 60 | 0x631f98 | (register, 0x5000, 4) = int_zext((register, 0x5000, 1)) | (register, 0x5000, 4) | (register, 0x5000, 1) | inferred |
| 61 | 0x631f98 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 62 | 0x631f9c | (register, 0x5040, 1) = *((const, 0x1b1, 4)) | (register, 0x5040, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 63 | 0x631f9c | (register, 0x5040, 4) = int_zext((register, 0x5040, 1)) | (register, 0x5040, 4) | (register, 0x5040, 1) | inferred |
| 64 | 0x631f9c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x15, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x15, 8) | inferred |
| 65 | 0x631fa0 | (register, 0x5060, 1) = *((const, 0x1b1, 4)) | (register, 0x5060, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 66 | 0x631fa0 | (register, 0x5060, 4) = int_zext((register, 0x5060, 1)) | (register, 0x5060, 4) | (register, 0x5060, 1) | inferred |
| 67 | 0x631fa0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4048, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (register, 0x4048, 8), (const, 0x2, 8) | inferred |
| 68 | 0x631fa4 | (register, 0x5080, 1) = *((const, 0x1b1, 4)) | (register, 0x5080, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 69 | 0x631fa4 | (register, 0x5080, 4) = int_zext((register, 0x5080, 1)) | (register, 0x5080, 4) | (register, 0x5080, 1) | inferred |
| 70 | 0x631fa4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4048, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (register, 0x4048, 8), (const, 0x3, 8) | inferred |
| 71 | 0x631fac | (unique, 0x1000014b, 4) = (const, 0x10a, 4)((register, 0x5000, 4)) | (unique, 0x1000014b, 4) | (const, 0x10a, 4), (register, 0x5000, 4) | inferred |
| 72 | 0x631fac | (register, 0x5000, 4) = cast((unique, 0x1000014b, 4)) | (register, 0x5000, 4) | (unique, 0x1000014b, 4) | inferred |
| 73 | 0x631fb0 | (unique, 0x1000014f, 4) = (const, 0x10a, 4)((register, 0x5040, 4)) | (unique, 0x1000014f, 4) | (const, 0x10a, 4), (register, 0x5040, 4) | inferred |
| 74 | 0x631fb0 | (register, 0x5040, 4) = cast((unique, 0x1000014f, 4)) | (register, 0x5040, 4) | (unique, 0x1000014f, 4) | inferred |
| 75 | 0x631fb4 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0xbf000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0xbf000000, 4) | inferred |
| 76 | 0x631fb8 | (register, 0x5020, 4) = float_mult((register, 0x5040, 4), (const, 0xbf000000, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (const, 0xbf000000, 4) | inferred |
| 77 | 0x631fc0 | (unique, 0x10000153, 4) = (const, 0x10a, 4)((register, 0x5060, 4)) | (unique, 0x10000153, 4) | (const, 0x10a, 4), (register, 0x5060, 4) | inferred |
| 78 | 0x631fc0 | (register, 0x5060, 4) = cast((unique, 0x10000153, 4)) | (register, 0x5060, 4) | (unique, 0x10000153, 4) | inferred |
| 79 | 0x631fc4 | (unique, 0x10000157, 4) = (const, 0x10a, 4)((register, 0x5080, 4)) | (unique, 0x10000157, 4) | (const, 0x10a, 4), (register, 0x5080, 4) | inferred |
| 80 | 0x631fc4 | (register, 0x5080, 4) = cast((unique, 0x10000157, 4)) | (register, 0x5080, 4) | (unique, 0x10000157, 4) | inferred |
| 81 | 0x631fc8 | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (const, 0x3f000000, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (const, 0x3f000000, 4) | inferred |
| 82 | 0x631fc8 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 83 | 0x631fcc | (unique, 0x176400, 4) = float_mult((register, 0x5080, 4), (const, 0x3f000000, 4)) | (unique, 0x176400, 4) | (register, 0x5080, 4), (const, 0x3f000000, 4) | inferred |
| 84 | 0x631fcc | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 85 | 0x631fd0 | (register, 0x4010, 4) = trunc((register, 0x5000, 4)) | (register, 0x4010, 4) | (register, 0x5000, 4) | inferred |
| 86 | 0x631fd4 | (register, 0x4018, 4) = trunc((register, 0x5020, 4)) | (register, 0x4018, 4) | (register, 0x5020, 4) | inferred |
| 87 | 0x631fdc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffcc, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffcc, 8) | inferred |
| 88 | 0x631fe0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | inferred |
| 89 | 0x631ff8 | (ram, 0x320580, 8)((register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4010, 4), (register, 0x4018, 4), (const, 0x0, 4), (const, 0x0, 4), (const, 0x0, 4), (unique, 0x23700, 8), (unique, 0x23700, 8), (const, 0x0, 1)) |  | (ram, 0x320580, 8), (register, 0x4000, 8), (register, 0x4000, 8), (... | inferred |
| 90 | 0x632010 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined1 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x631de0\n0x631e38"]
    BB1["Block 1\n0x631e3c\n0x631e3c"]
    BB2["Block 2\n0x631e40\n0x631e88"]
    BB3["Block 3\n0x631e8c\n0x631e90"]
    BB4["Block 4\n0x631e94\n0x631e98"]
    BB5["Block 5\n0x631e9c\n0x631ee4"]
    BB6["Block 6\n0x631ee8\n0x632010"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x631de0 | 0x631e38 | 0 | 2 |
| 1 | 0x631e3c | 0x631e3c | 1 | 1 |
| 2 | 0x631e40 | 0x631e88 | 2 | 2 |
| 3 | 0x631e8c | 0x631e90 | 2 | 2 |
| 4 | 0x631e94 | 0x631e98 | 1 | 1 |
| 5 | 0x631e9c | 0x631ee4 | 2 | 2 |
| 6 | 0x631ee8 | 0x632010 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x631de0\n0x631e3b"]
    BB1["Block 1\n0x631e3c\n0x631e3f"]
    BB2["Block 2\n0x631e40\n0x631e8b"]
    BB3["Block 3\n0x631e8c\n0x631e93"]
    BB4["Block 4\n0x631e94\n0x631e9b"]
    BB5["Block 5\n0x631e9c\n0x631ee7"]
    BB6["Block 6\n0x631ee8\n0x632013"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB5
    BB5 -->|"FALL THROUGH"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x631de0 | 0x631e3b | 23 |
| 1 | 0x631e3c | 0x631e3f | 1 |
| 2 | 0x631e40 | 0x631e8b | 19 |
| 3 | 0x631e8c | 0x631e93 | 2 |
| 4 | 0x631e94 | 0x631e9b | 2 |
| 5 | 0x631e9c | 0x631ee7 | 19 |
| 6 | 0x631ee8 | 0x632013 | 75 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |
| 3 | 4 |
| 4 | 5 |
| 3 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | Interior_c * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x330b90, 8) |
| call_arg | callee: (ram, 0x330b90, 8) |
| call_arg | callee: (ram, 0x330b90, 8) |
| call_arg | callee: (ram, 0x330b90, 8) |
| call_arg | callee: (ram, 0x330b90, 8) |
| call_arg | callee: (ram, 0x3196d0, 8) |
| call_arg | callee: (ram, 0x3196d0, 8) |
| call_arg | callee: (ram, 0x3196d0, 8) |
| call_arg | callee: (ram, 0x3196d0, 8) |
| call_arg | callee: (ram, 0x32cd70, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x632014, 8) |
| call_arg | callee: (ram, 0x31a5f0, 8) |
| call_arg | callee: (const, 0x10a, 4) |
| call_arg | callee: (const, 0x10a, 4) |
| call_arg | callee: (const, 0x10a, 4) |
| call_arg | callee: (const, 0x10a, 4) |
| call_arg | callee: (ram, 0x320580, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FurnishKitchen["FurnishKitchen"]
    FurnishKitchen_caller["FurnishKitchen"]
    FurnishKitchen_caller --> FurnishKitchen
    SetTilesStatus_callee["SetTilesStatus"]
    FurnishKitchen -->|"call"| SetTilesStatus_callee
    SetTilesStatus_callee["SetTilesStatus"]
    FurnishKitchen -->|"call"| SetTilesStatus_callee
    SetTilesStatus_callee["SetTilesStatus"]
    FurnishKitchen -->|"call"| SetTilesStatus_callee
    SetTilesStatus_callee["SetTilesStatus"]
    FurnishKitchen -->|"call"| SetTilesStatus_callee
    SetTilesStatus_callee["SetTilesStatus"]
    FurnishKitchen -->|"call"| SetTilesStatus_callee
    AddGotoPt_callee["AddGotoPt"]
    FurnishKitchen -->|"call"| AddGotoPt_callee
    AddGotoPt_callee["AddGotoPt"]
    FurnishKitchen -->|"call"| AddGotoPt_callee
    AddGotoPt_callee["AddGotoPt"]
    FurnishKitchen -->|"call"| AddGotoPt_callee
    AddGotoPt_callee["AddGotoPt"]
    FurnishKitchen -->|"call"| AddGotoPt_callee
    GetRandomId_callee["GetRandomId"]
    FurnishKitchen -->|"call"| GetRandomId_callee
    Kitchen_FurnishEdges_callee["Kitchen_FurnishEdges"]
    FurnishKitchen -->|"call"| Kitchen_FurnishEdges_callee
    GetFurniture_callee["GetFurniture"]
    FurnishKitchen -->|"call"| GetFurniture_callee
    None_callee[""]
    FurnishKitchen -->|"call"| None_callee
    None_callee[""]
    FurnishKitchen -->|"call"| None_callee
    None_callee[""]
    FurnishKitchen -->|"call"| None_callee
    None_callee[""]
    FurnishKitchen -->|"call"| None_callee
    PlaceFurniture_callee["PlaceFurniture"]
    FurnishKitchen -->|"call"| PlaceFurniture_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FurnishKitchen` | `Interior_c` | `0x321ca0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetTilesStatus` | `Interior_c` | `0x330b90` | `0x631e1c` | No | Yes | SetTilesStatus |
| `SetTilesStatus` | `Interior_c` | `0x330b90` | `0x631e60` | No | Yes | SetTilesStatus |
| `SetTilesStatus` | `Interior_c` | `0x330b90` | `0x631e80` | No | Yes | SetTilesStatus |
| `SetTilesStatus` | `Interior_c` | `0x330b90` | `0x631eb8` | No | Yes | SetTilesStatus |
| `SetTilesStatus` | `Interior_c` | `0x330b90` | `0x631ed8` | No | Yes | SetTilesStatus |
| `AddGotoPt` | `Interior_c` | `0x3196d0` | `0x631efc` | No | Yes | AddGotoPt |
| `AddGotoPt` | `Interior_c` | `0x3196d0` | `0x631f14` | No | Yes | AddGotoPt |
| `AddGotoPt` | `Interior_c` | `0x3196d0` | `0x631f2c` | No | Yes | AddGotoPt |
| `AddGotoPt` | `Interior_c` | `0x3196d0` | `0x631f44` | No | Yes | AddGotoPt |
| `GetRandomId` | `FurnitureManager_c` | `0x32cd70` | `0x631f64` | No | Yes | GetRandomId |
| `Kitchen_FurnishEdges` | `Interior_c` | `0x632014` | `0x631f70` | No | No |  |
| `GetFurniture` | `FurnitureManager_c` | `0x31a5f0` | `0x631f8c` | No | Yes | GetFurniture |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x631fac` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x631fb0` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x631fc0` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x631fc4` | No | No |  |
| `PlaceFurniture` | `Interior_c` | `0x320580` | `0x631ff8` | No | Yes | PlaceFurniture |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x941f00` | — | — | DATA | No | Yes |
| `0x321cac` | Interior_c::FurnishKitchen | Interior_c | COMPUTED_CALL | Yes | Yes |
| `0x87a7d0` | — | — | INDIRECTION | No | Yes |
| `0x8d8860` | — | — | DATA | No | Yes |

## Class Context: `Interior_c`

```mermaid
classDiagram
    class Interior_c {
        ListItem_c super_ListItem_c
        int32 m_id
        InteriorGroup_c * m_pInteriorGroup
        int32 m_areaCode
        CInteriorAttr * m_box
        GetFurnitureEntity()
        AddGotoPt()
        AddInteriorInfo()
        Init()
        PlaceFurnitureInCorner()
    }
    note "No inheritance relations found"
```

