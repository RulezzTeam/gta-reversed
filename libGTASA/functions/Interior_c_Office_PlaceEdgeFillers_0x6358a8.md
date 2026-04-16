# Function: `Office_PlaceEdgeFillers`

> **Qualified Name:** `Interior_c::Office_PlaceEdgeFillers`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6358a8` |
| **Signature** | `int32 Office_PlaceEdgeFillers(Interior_c * this, int32 type, int32 x, int32 y, int32 dir, int32 wall)` |
| **Return Type** | `typedef int32 sdword` |
| **Namespace** | `Interior_c` |
| **Class** | `Interior_c` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 158 |
| **Body Range** | `0x6358a8` .. `0x635b1f` |

## Function Metadata

**Comment:**

InteriorOffice.cpp:145
DWARF DIE: b6717e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: int32 Office_PlaceEdgeFillers(Interior_c * this, int32 type, int32 x, int32 y, int32 dir, int32 wall)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6358a8
 * Qualified namespace: Interior_c
 * Class / struct (namespace): Interior_c
 * Signature: int32 Office_PlaceEdgeFillers(Interior_c * this, int32 type, int32 x, int32 y, int32 dir, int32 wall)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
 * CALLEE: GetNumEmptyTiles @ 0x32b410 | Interior_c
 * CALLEE: GetFurniture @ 0x31a5f0 | FurnitureManager_c
 * CALLEE: AddInteriorInfo @ 0x31b720 | Interior_c
 * CALLEE: PlaceFurniture @ 0x320580 | Interior_c
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: int | int
 * TYPE: typedef uint8 uchar | typedef uint8 uchar
 * TYPE: Furniture_c * | Furniture_c
 * TYPE: uint | uint
 * TYPE: Interior_c * | Interior_c
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* InteriorOffice.cpp:145
   DWARF DIE: b6717e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: int32 Office_PlaceEdgeFillers(Interior_c * this, int32 type, int32 x,
   int32 y, int32 dir, int32 wall) */

int32 __thiscall
Interior_c::Office_PlaceEdgeFillers
          (Interior_c *this,int32 type,int32 x,int32 y,int32 dir,int32 wall)

{
  int iVar1;
  uint uVar2;
  int32 iVar3;
  Furniture_c *pFurn;
  uint8 rating;
  int iVar4;
  int iVar5;
  int32 iStack_68;
  int32 local_64;
  
                    /* Unresolved local var: bool8 placedWater@[???]
                       Unresolved local var: int32 attX@[???]
                       Unresolved local var: int32 attY@[???]
                       Unresolved local var: int32 dir2@[???]
                       Unresolved local var: int32 space@[???]
                       Unresolved local var: Furniture_c * pFurn@[???]
                       Unresolved local var: int32 rand@[???]
                       Unresolved local var: int32 d@[???]
                       Unresolved local var: int32 w@[???] */
                    /* Begin: inline int32 GetRandomNumberInRange(int32 min, int32 max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber16(void) */
  uVar2 = rand();
  iVar3 = 1;
  if ((dir | 2U) != 2) {
    iVar3 = 2;
  }
  iVar3 = GetNumEmptyTiles(this,x,y,iVar3,1);
  if (iVar3 < 1) {
    return 1;
  }
  iVar5 = y;
  iVar1 = x;
  switch(dir) {
  case 0:
    iVar5 = y + -1;
  default:
    break;
  case 1:
    iVar1 = x + 1;
    break;
  case 2:
    iVar5 = y + 1;
    break;
  case 3:
    iVar1 = x + -1;
  }
  if (type == -1) {
    iVar4 = (int)((float)(uVar2 & 0xffff) * 1.5258789e-05 * 100.0);
    if ((0x5a < iVar4) && ((Office_PlaceEdgeFillers(int,int,int,int,int)::placedWater & 1) == 0)) {
      pFurn = FurnitureManager_c::GetFurniture(&g_furnitureMan,1,2,-1,this->m_box->m_status);
      if (pFurn != (Furniture_c *)0x0) {
        AddInteriorInfo(this,7,(float)iVar1,(float)iVar5,dir + 2U & 3,(CEntity *)0x0);
      }
      Office_PlaceEdgeFillers(int,int,int,int,int)::placedWater = 1;
      goto LAB_00635a28;
    }
    if (iVar4 < 0x4c) {
      if (iVar4 < 0x1a) {
        return 1;
      }
      pFurn = FurnitureManager_c::GetFurniture(&g_furnitureMan,1,3,-1,this->m_box->m_status);
      if (pFurn != (Furniture_c *)0x0) {
        AddInteriorInfo(this,7,(float)iVar1,(float)iVar5,dir + 2U & 3,(CEntity *)0x0);
      }
      goto LAB_00635a28;
    }
                    /* Begin: inline int32 GetRandomNumberInRange(int32 min, int32 max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber16(void) */
    uVar2 = rand();
    rating = this->m_box->m_status;
    dir = (int32)((float)(uVar2 & 0xffff) * 1.5258789e-05 * 5.0);
    iVar3 = 8;
    type = 0;
  }
  else {
    iVar3 = 1;
    rating = this->m_box->m_status;
  }
  pFurn = FurnitureManager_c::GetFurniture(&g_furnitureMan,iVar3,type,-1,rating);
LAB_00635a28:
  PlaceFurniture(this,pFurn,x,y,0.0,1,dir,&local_64,&iStack_68,'\0');
  return local_64;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6358e0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 1 | `0x6358e0` | **INDIRECT** | `(ram, 0xd318c8, 1)` | `(ram, 0xd318c8, 1), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x6358e0` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x6358e4` | **INT_OR** | `(unique, 0x59b00, 4)` | `(register, 0x4020, 4), (const, 0x2, 4)` | Bitwise OR |
| 4 | `0x6358e8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x59b00, 4), (const, 0x2, 4)` | Integer inequality comparison (!=) |
| 5 | `0x6358f4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 6 | `0x6358f4` | **COPY** | `(unique, 0x34700, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 7 | `0x6358f4` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(register, 0x40c8, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x6358f4` | **COPY** | `(register, 0x40c8, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 9 | `0x635908` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32b410, 8), (register, 0x4000, 8), (register, 0x4010, 4), (re...` | Direct function call |
| 10 | `0x635908` | **INDIRECT** | `(ram, 0xd318c8, 1)` | `(ram, 0xd318c8, 1), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x635908` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x635910` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 13 | `0x635910` | **CBRANCH** | `` | `(ram, 0x635a58, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 14 | `0x635938` | **BRANCHIND** | `` | `(register, 0x4020, 4)` | Indirect (computed) branch; target from register/memory |
| 15 | `0x635938` | **COPY** | `(unique, 0x10000108, 4)` | `(register, 0x4018, 4)` | Direct copy/assignment of a value |
| 16 | `0x635938` | **COPY** | `(unique, 0x10000124, 4)` | `(register, 0x4010, 4)` | Direct copy/assignment of a value |
| 17 | `0x63593c` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x4018, 4), (const, 0xffffffff, 4)` | Integer addition |
| 18 | `0x635944` | **MULTIEQUAL** | `(register, 0x40d0, 4)` | `(unique, 0x10000108, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 19 | `0x63594c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 20 | `0x63594c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x635954` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 22 | `0x63595c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 23 | `0x63595c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x1f, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x635968` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31a5f0, 8), (unique, 0x1000009c, 8), (register, 0x4008, 4), (...` | Direct function call |
| 25 | `0x635968` | **MULTIEQUAL** | `(register, 0x4020, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x635968` | **MULTIEQUAL** | `(register, 0x4008, 4)` | `(register, 0x4008, 4), (register, 0x4008, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x635968` | **MULTIEQUAL** | `(register, 0x4010, 4)` | `(register, 0x4008, 4), (register, 0x4010, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x635968` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(register, 0x4020, 4), (register, 0x40b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x635968` | **INDIRECT** | `(ram, 0xd318c8, 1)` | `(ram, 0xd318c8, 1), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x635968` | **MULTIEQUAL** | `(ram, 0xd318c8, 1)` | `(ram, 0xd318c8, 1), (ram, 0xd318c8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x635968` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x635968` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x635968` | **PTRSUB** | `(unique, 0x1000009c, 8)` | `(const, 0x0, 8), (const, 0xd24888, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x635970` | **BRANCH** | `` | `(ram, 0x635a28, 1)` | Unconditional jump to target address |
| 35 | `0x635974` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4010, 4), (const, 0x1, 4)` | Integer addition |
| 36 | `0x635978` | **BRANCH** | `` | `(ram, 0x635994, 1)` | Unconditional jump to target address |
| 37 | `0x635978` | **COPY** | `(unique, 0x10000118, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 38 | `0x63597c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4018, 4), (const, 0x1, 4)` | Integer addition |
| 39 | `0x635990` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x4010, 4), (const, 0xffffffff, 4)` | Integer addition |
| 40 | `0x635990` | **COPY** | `(unique, 0x10000114, 4)` | `(unique, 0x78c00, 4)` | Direct copy/assignment of a value |
| 41 | `0x635998` | **INT_EQUAL** | `(unique, 0x100000fc, 1)` | `(register, 0x4008, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 42 | `0x63599c` | **CBRANCH** | `` | `(ram, 0x63594c, 1), (unique, 0x100000fc, 1)` | Conditional branch based on boolean condition |
| 43 | `0x63599c` | **MULTIEQUAL** | `(unique, 0x100000fd, 4)` | `(unique, 0x10000108, 4), (unique, 0x10000108, 4), (unique, 0x22f00, 4...` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x63599c` | **MULTIEQUAL** | `(unique, 0x10000101, 4)` | `(unique, 0x10000114, 4), (unique, 0x10000118, 4), (unique, 0x10000124...` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x6359b0` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 46 | `0x6359b4` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 47 | `0x6359b8` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x37800000, 4)` | Floating-point multiplication |
| 48 | `0x6359bc` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (const, 0x42c80000, 4)` | Floating-point multiplication |
| 49 | `0x6359c0` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 50 | `0x6359c8` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x5a, 4), (register, 0x4040, 4)` | Signed integer less-than (<) |
| 51 | `0x6359c8` | **CBRANCH** | `` | `(ram, 0x635a80, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 52 | `0x6359d4` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000085, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 53 | `0x6359d4` | **CBRANCH** | `` | `(ram, 0x635a80, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 54 | `0x6359d4` | **INT_AND** | `(unique, 0x10000085, 1)` | `(ram, 0xd318c8, 1), (const, 0x1, 1)` | Bitwise AND |
| 55 | `0x6359d8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 56 | `0x6359d8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x6359e8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 58 | `0x6359e8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x1f, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x6359f8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31a5f0, 8), (unique, 0x1000008c, 8), (const, 0x1, 4), (const,...` | Direct function call |
| 60 | `0x6359f8` | **INDIRECT** | `(ram, 0xd318c8, 1)` | `(ram, 0xd318c8, 1), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x6359f8` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x6359f8` | **PTRSUB** | `(unique, 0x1000008c, 8)` | `(const, 0x0, 8), (const, 0xd24888, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x635a00` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 64 | `0x635a00` | **CBRANCH** | `` | `(ram, 0x635a24, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 65 | `0x635a04` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4020, 4), (const, 0x2, 4)` | Integer addition |
| 66 | `0x635a08` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x10000101, 4)` | P-code operation |
| 67 | `0x635a0c` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x100000fd, 4)` | P-code operation |
| 68 | `0x635a10` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x22f00, 4), (const, 0x3, 4)` | Bitwise AND |
| 69 | `0x635a20` | **CALL** | `` | `(ram, 0x31b720, 8), (register, 0x4000, 8), (const, 0x7, 4), (register...` | Direct function call |
| 70 | `0x635a20` | **INDIRECT** | `(ram, 0xd318c8, 1)` | `(ram, 0xd318c8, 1), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x635a20` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x635a24` | **COPY** | `(ram, 0xd318c8, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 73 | `0x635a24` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 74 | `0x635a28` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 75 | `0x635a28` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(register, 0x40b0, 4), (register, 0x4020, 4), (register, 0x4020, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 76 | `0x635a28` | **MULTIEQUAL** | `(ram, 0xd318c8, 1)` | `(ram, 0xd318c8, 1), (ram, 0xd318c8, 1), (ram, 0xd318c8, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 77 | `0x635a28` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 78 | `0x635a30` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff9c, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x635a34` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff98, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x635a50` | **CALL** | `` | `(ram, 0x320580, 8), (register, 0x4000, 8), (register, 0x40b8, 8), (re...` | Direct function call |
| 81 | `0x635a50` | **INDIRECT** | `(ram, 0xd318c8, 1)` | `(ram, 0xd318c8, 1), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x635a50` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x635a58` | **COPY** | `(ram, 0xd318c8, 1)` | `(ram, 0xd318c8, 1)` | Direct copy/assignment of a value |
| 84 | `0x635a7c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 85 | `0x635a7c` | **COPY** | `(register, 0x4000, 4)` | `(stack, 0xffffffffffffff9c, 4)` | Direct copy/assignment of a value |
| 86 | `0x635a7c` | **COPY** | `(ram, 0xd318c8, 1)` | `(ram, 0xd318c8, 1)` | Direct copy/assignment of a value |
| 87 | `0x635a7c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 88 | `0x635a7c` | **COPY** | `(ram, 0xd318c8, 1)` | `(ram, 0xd318c8, 1)` | Direct copy/assignment of a value |
| 89 | `0x635a7c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 90 | `0x635a7c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 91 | `0x635a7c` | **COPY** | `(ram, 0xd318c8, 1)` | `(ram, 0xd318c8, 1)` | Direct copy/assignment of a value |
| 92 | `0x635a7c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 93 | `0x635a84` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(register, 0x4040, 4), (const, 0x4c, 4)` | Signed integer less-than (<) |
| 94 | `0x635a84` | **CBRANCH** | `` | `(ram, 0x635ac4, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 95 | `0x635a88` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 96 | `0x635a88` | **INDIRECT** | `(ram, 0xd318c8, 1)` | `(ram, 0xd318c8, 1), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x635a88` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x635a8c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 99 | `0x635a8c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x635a90` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 101 | `0x635a98` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 102 | `0x635a9c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 103 | `0x635a9c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x1f, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x635aa4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x37800000, 4)` | Floating-point multiplication |
| 105 | `0x635aac` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x40a00000, 4)` | Floating-point multiplication |
| 106 | `0x635ab0` | **TRUNC** | `(register, 0x40b0, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 107 | `0x635ab4` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| 108 | `0x635abc` | **COPY** | `(register, 0x4010, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 109 | `0x635ac0` | **BRANCH** | `` | `(ram, 0x635968, 1)` | Unconditional jump to target address |
| 110 | `0x635ac8` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(register, 0x4040, 4), (const, 0x1a, 4)` | Signed integer less-than (<) |
| 111 | `0x635ac8` | **CBRANCH** | `` | `(ram, 0x635b18, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 112 | `0x635acc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 113 | `0x635acc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x635adc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 115 | `0x635adc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x1f, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x635ae8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31a5f0, 8), (unique, 0x10000094, 8), (const, 0x1, 4), (const,...` | Direct function call |
| 117 | `0x635ae8` | **INDIRECT** | `(ram, 0xd318c8, 1)` | `(ram, 0xd318c8, 1), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x635ae8` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x635ae8` | **PTRSUB** | `(unique, 0x10000094, 8)` | `(const, 0x0, 8), (const, 0xd24888, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x635af0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 121 | `0x635af0` | **CBRANCH** | `` | `(ram, 0x635a28, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 122 | `0x635af4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4020, 4), (const, 0x2, 4)` | Integer addition |
| 123 | `0x635af8` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x10000101, 4)` | P-code operation |
| 124 | `0x635afc` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x100000fd, 4)` | P-code operation |
| 125 | `0x635b00` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x22f00, 4), (const, 0x3, 4)` | Bitwise AND |
| 126 | `0x635b10` | **CALL** | `` | `(ram, 0x31b720, 8), (register, 0x4000, 8), (const, 0x7, 4), (register...` | Direct function call |
| 127 | `0x635b10` | **INDIRECT** | `(ram, 0xd318c8, 1)` | `(ram, 0xd318c8, 1), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x635b10` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x635b14` | **BRANCH** | `` | `(ram, 0x635a28, 1)` | Unconditional jump to target address |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_OR | Bitwise OR |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_SLESS | Signed integer less-than (<) |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| BRANCH | Unconditional jump to target address |
| INT_EQUAL | Integer equality comparison (==) |
| INT_AND | Bitwise AND |
| INT2FLOAT | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| TRUNC | P-code operation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 1404 | 1404 | 0 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 1404 | 1405 | 1 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 1405 | 1415 | 10 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 1411 | 1413 | 2 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 1411 | 1415 | 4 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 1409 | 1414 | 5 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 1410 | 1414 | 4 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 1413 | 1414 | 1 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 1412 | 1413 | 1 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 828 | 1412 | 584 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 1408 | 1415 | 7 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 1406 | 1413 | 7 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 1407 | 1413 | 6 |
| iVar5 | (unique, 0x22f00, 4) | ? | — | 470 | 1598 | 1128 |
| iVar5 | (unique, 0x78c00, 4) | ? | — | 496 | 1365 | 869 |
| iVar5 | (unique, 0x100000fd, 4) | ? | — | 321 | 1598 | 1277 |
| iVar5 | (unique, 0x10000108, 4) | ? | — | 1365 | 1613 | 248 |
| iVar5 | (register, 0x40d0, 4) | ? | — | 1365 | 1598 | 233 |
| iVar4 | (register, 0x4040, 4) | ? | — | 267 | 401 | 134 |
| rating | (unique, 0x4a100, 1) | ? | — | 145 | 1311 | 1166 |
| rating | (unique, 0x4a100, 1) | ? | — | 363 | 1311 | 948 |
| rating | (register, 0x4020, 1) | ? | — | 151 | 1311 | 1160 |
| pFurn | (register, 0x4000, 8) | ? | — | 151 | 1075 | 924 |
| pFurn | (register, 0x4000, 8) | ? | — | 305 | 1075 | 770 |
| pFurn | (register, 0x4000, 8) | ? | — | 419 | 1075 | 656 |
| pFurn | (register, 0x40b8, 8) | ? | — | 185 | 1075 | 890 |
| x | (register, 0x4010, 4) | ? | — | 74 | 1620 | 1546 |
| iVar3 | (unique, 0x34700, 4) | ? | — | 74 | 630 | 556 |
| iVar3 | (unique, 0x34700, 4) | ? | — | 67 | 630 | 563 |
| iVar3 | (register, 0x4000, 4) | ? | — | 74 | 85 | 11 |
| iVar3 | (register, 0x4008, 4) | ? | — | 151 | 1315 | 1164 |
| iVar3 | (register, 0x4008, 4) | ? | — | 1313 | 1315 | 2 |
| iVar3 | (register, 0x4008, 4) | ? | — | 1314 | 1315 | 1 |
| iVar3 | (register, 0x40c8, 4) | ? | — | 630 | 1082 | 452 |
| type | (register, 0x4008, 4) | ? | — | 460 | 1318 | 858 |
| type | (register, 0x4010, 4) | ? | — | 151 | 1318 | 1167 |
| type | (register, 0x4010, 4) | ? | — | 1317 | 1318 | 1 |
| dir | (register, 0x4020, 4) | ? | — | 49 | 1359 | 1310 |
| dir | (register, 0x40b0, 4) | ? | — | 185 | 1358 | 1173 |
| dir | (register, 0x40b0, 4) | ? | — | 1358 | 1359 | 1 |
| dir | (register, 0x40b0, 4) | ? | — | 382 | 1359 | 977 |
| uVar2 | (register, 0x4000, 4) | ? | — | 48 | 250 | 202 |
| uVar2 | (register, 0x4000, 4) | ? | — | 351 | 354 | 3 |
| iVar1 | (unique, 0x10000101, 4) | ? | — | 316 | 1599 | 1283 |
| iVar1 | (unique, 0x10000114, 4) | ? | — | 1599 | 1616 | 17 |
| iVar1 | (unique, 0x10000118, 4) | ? | — | 1599 | 1617 | 18 |
| iVar1 | (unique, 0x10000124, 4) | ? | — | 1599 | 1620 | 21 |
| y | (register, 0x4018, 4) | ? | — | 74 | 1613 | 1539 |
| wall | (register, 0x4028, 4) | ? | — | — | — | — |
| this | (register, 0x4000, 8) | ? | — | 74 | 1590 | 1516 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| x | typedef int32 sdword | 1 |
| type | typedef int32 sdword | 3 |
| dir | typedef int32 sdword | 4 |
| y | typedef int32 sdword | 1 |
| wall | typedef int32 sdword | 1 |
| this | Interior_c * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar3 | typedef int32 sdword | (register, 0x4000, 4) |
| uVar2 | uint | (register, 0x4000, 4) |
| uVar2 | uint | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_64 | (stack, 0xffffffffffffff9c, 4) | 0x635968 | INDIRECT@0x635968 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | 0x635a24 | MULTIEQUAL@0x635a28 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | 0x635a28 | INDIRECT@0x635a50 |
| iVar5 | (unique, 0x100000fd, 4) | 0x63599c | INT2FLOAT@0x635afc, INT2FLOAT@0x635a0c |
| iVar5 | (register, 0x40d0, 4) | 0x635944 | MULTIEQUAL@0x63599c |
| rating | (register, 0x4020, 1) | 0x635968 | CALL@0x635968 |
| pFurn | (register, 0x40b8, 8) | 0x635a28 | CALL@0x635a50 |
| iVar3 | (unique, 0x34700, 4) | 0x6358f4 | CALL@0x635908 |
| iVar3 | (register, 0x4008, 4) | 0x635968 | CALL@0x635968 |
| type | (register, 0x4010, 4) | 0x635968 | CALL@0x635968 |
| dir | (register, 0x40b0, 4) | 0x635a28 | CALL@0x635a50 |
| dir | (register, 0x40b0, 4) | 0x635968 | MULTIEQUAL@0x635a28 |
| iVar1 | (unique, 0x10000101, 4) | 0x63599c | INT2FLOAT@0x635af8, INT2FLOAT@0x635a08 |

### SSA Def-Use Graph

Nodes: 50 | Edges: 130

## Decompiler AST

Nodes: 286 | Edges: 285

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6358a8 | — |
| block_1 | BlockNode | B1 | 0x6358f4 | — |
| block_2 | BlockNode | B2 | 0x6358f4 | — |
| block_3 | BlockNode | B3 | 0x635a58 | — |
| block_4 | BlockNode | B4 | 0x635914 | — |
| block_5 | BlockNode | B5 | 0x635990 | — |
| block_6 | BlockNode | B6 | 0x63597c | — |
| block_7 | BlockNode | B7 | 0x635974 | — |
| block_8 | BlockNode | B8 | 0x63593c | — |
| block_9 | BlockNode | B9 | 0x635944 | — |
| block_10 | BlockNode | B10 | 0x63599c | — |
| block_11 | BlockNode | B11 | 0x63594c | — |
| block_12 | BlockNode | B12 | 0x6359a0 | — |
| block_13 | BlockNode | B13 | 0x6359cc | — |
| block_14 | BlockNode | B14 | 0x635a80 | — |
| block_15 | BlockNode | B15 | 0x635a88 | — |
| block_16 | BlockNode | B16 | 0x635968 | — |
| block_17 | BlockNode | B17 | 0x635ac4 | — |
| block_18 | BlockNode | B18 | 0x635a58 | — |
| block_19 | BlockNode | B19 | 0x635acc | — |
| block_20 | BlockNode | B20 | 0x635af4 | — |
| block_21 | BlockNode | B21 | 0x6359d8 | — |
| block_22 | BlockNode | B22 | 0x635a04 | — |
| block_23 | BlockNode | B23 | 0x635a24 | — |
| block_24 | BlockNode | B24 | 0x635a28 | — |
| stmt_0 | StmtNode | call | 0x6358e0 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6358e0 | 1 |
| expr_3 | ExprNode | (ram, 0xd318c8, 1) (ram, 0xd318c8, 1), (const, 0x30, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x6358e0 | 2 |
| expr_5 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0x30, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x6358e4 | 3 |
| expr_7 | ExprNode | (unique, 0x59b00, 4) (register, 0x4020, 4), (const, 0x2, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x6358e8 | 4 |
| expr_9 | ExprNode | (register, 0x108, 1) (unique, 0x59b00, 4), (const, 0x2, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x6358f4 | 5 |
| expr_11 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x6358f4 | 6 |
| expr_13 | ExprNode | (unique, 0x34700, 4) (const, 0x2, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x6358f4 | 7 |
| expr_15 | ExprNode | (unique, 0x34700, 4) (register, 0x40c8, 4), (unique, 0x34700, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x6358f4 | 8 |
| expr_17 | ExprNode | (register, 0x40c8, 4) (const, 0x1, 4) | — | — |
| stmt_18 | StmtNode | call | 0x635908 | 9 |
| expr_19 | ExprNode | (register, 0x4000, 4) (ram, 0x32b410, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_20 | StmtNode | assignment | 0x635908 | 10 |
| expr_21 | ExprNode | (ram, 0xd318c8, 1) (ram, 0xd318c8, 1), (const, 0x4a, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x635908 | 11 |
| expr_23 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0x4a, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x635910 | 12 |
| expr_25 | ExprNode | (unique, 0x2400, 1) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_26 | StmtNode | branch | 0x635910 | 13 |
| expr_27 | ExprNode | None (ram, 0x635a58, 1), (unique, 0x2400, 1) | — | — |
| stmt_28 | StmtNode | branch | 0x635938 | 14 |
| expr_29 | ExprNode | None (register, 0x4020, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x635938 | 15 |
| expr_31 | ExprNode | (unique, 0x10000108, 4) (register, 0x4018, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x635938 | 16 |
| expr_33 | ExprNode | (unique, 0x10000124, 4) (register, 0x4010, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x63593c | 17 |
| expr_35 | ExprNode | (unique, 0x78c00, 4) (register, 0x4018, 4), (const, 0xffffffff, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x635944 | 18 |
| expr_37 | ExprNode | (register, 0x40d0, 4) (unique, 0x10000108, 4), (unique, 0x78c00, 4) | — | — |
| stmt_38 | StmtNode | load | 0x63594c | 19 |
| expr_39 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x63594c | 20 |
| expr_41 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x635954 | 21 |
| expr_43 | ExprNode | (register, 0x4008, 4) (const, 0x1, 4) | — | — |
| stmt_44 | StmtNode | load | 0x63595c | 22 |
| expr_45 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x63595c | 23 |
| expr_47 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x1f, 8) | — | — |
| stmt_48 | StmtNode | call | 0x635968 | 24 |
| expr_49 | ExprNode | (register, 0x4000, 8) (ram, 0x31a5f0, 8), (unique, 0x1000009c, 8), (register,... | — | — |
| stmt_50 | StmtNode | assignment | 0x635968 | 25 |
| expr_51 | ExprNode | (register, 0x4020, 1) (unique, 0x4a100, 1), (unique, 0x4a100, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x635968 | 26 |
| expr_53 | ExprNode | (register, 0x4008, 4) (register, 0x4008, 4), (register, 0x4008, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x635968 | 27 |
| expr_55 | ExprNode | (register, 0x4010, 4) (register, 0x4008, 4), (register, 0x4010, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x635968 | 28 |
| expr_57 | ExprNode | (register, 0x40b0, 4) (register, 0x4020, 4), (register, 0x40b0, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x635968 | 29 |
| expr_59 | ExprNode | (ram, 0xd318c8, 1) (ram, 0xd318c8, 1), (const, 0x97, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x635968 | 30 |
| expr_61 | ExprNode | (ram, 0xd318c8, 1) (ram, 0xd318c8, 1), (ram, 0xd318c8, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x635968 | 31 |
| expr_63 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0x97, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x635968 | 32 |
| expr_65 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (stack, 0xffff... | — | — |
| stmt_66 | StmtNode | assignment | 0x635968 | 33 |
| expr_67 | ExprNode | (unique, 0x1000009c, 8) (const, 0x0, 8), (const, 0xd24888, 8) | — | — |
| stmt_68 | StmtNode | branch | 0x635970 | 34 |
| expr_69 | ExprNode | None (ram, 0x635a28, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x635974 | 35 |
| expr_71 | ExprNode | (unique, 0x22f00, 4) (register, 0x4010, 4), (const, 0x1, 4) | — | — |
| stmt_72 | StmtNode | branch | 0x635978 | 36 |
| expr_73 | ExprNode | None (ram, 0x635994, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x635978 | 37 |
| expr_75 | ExprNode | (unique, 0x10000118, 4) (unique, 0x22f00, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x63597c | 38 |
| expr_77 | ExprNode | (unique, 0x22f00, 4) (register, 0x4018, 4), (const, 0x1, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x635990 | 39 |
| expr_79 | ExprNode | (unique, 0x78c00, 4) (register, 0x4010, 4), (const, 0xffffffff, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x635990 | 40 |
| expr_81 | ExprNode | (unique, 0x10000114, 4) (unique, 0x78c00, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x635998 | 41 |
| expr_83 | ExprNode | (unique, 0x100000fc, 1) (register, 0x4008, 4), (const, 0xffffffff, 4) | — | — |
| stmt_84 | StmtNode | branch | 0x63599c | 42 |
| expr_85 | ExprNode | None (ram, 0x63594c, 1), (unique, 0x100000fc, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x63599c | 43 |
| expr_87 | ExprNode | (unique, 0x100000fd, 4) (unique, 0x10000108, 4), (unique, 0x10000108, 4), (un... | — | — |
| stmt_88 | StmtNode | assignment | 0x63599c | 44 |
| expr_89 | ExprNode | (unique, 0x10000101, 4) (unique, 0x10000114, 4), (unique, 0x10000118, 4), (un... | — | — |
| stmt_90 | StmtNode | assignment | 0x6359b0 | 45 |
| expr_91 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0xffff, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x6359b4 | 46 |
| expr_93 | ExprNode | (register, 0x5020, 4) (unique, 0x24300, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x6359b8 | 47 |
| expr_95 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x37800000, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x6359bc | 48 |
| expr_97 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (const, 0x42c80000, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x6359c0 | 49 |
| expr_99 | ExprNode | (register, 0x4040, 4) (register, 0x5000, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x6359c8 | 50 |
| expr_101 | ExprNode | (unique, 0x2400, 1) (const, 0x5a, 4), (register, 0x4040, 4) | — | — |
| stmt_102 | StmtNode | branch | 0x6359c8 | 51 |
| expr_103 | ExprNode | None (ram, 0x635a80, 1), (unique, 0x2400, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x6359d4 | 52 |
| expr_105 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000085, 1), (const, 0x0, 1) | — | — |
| stmt_106 | StmtNode | branch | 0x6359d4 | 53 |
| expr_107 | ExprNode | None (ram, 0x635a80, 1), (unique, 0x30c00, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x6359d4 | 54 |
| expr_109 | ExprNode | (unique, 0x10000085, 1) (ram, 0xd318c8, 1), (const, 0x1, 1) | — | — |
| stmt_110 | StmtNode | load | 0x6359d8 | 55 |
| expr_111 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x6359d8 | 56 |
| expr_113 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_114 | StmtNode | load | 0x6359e8 | 57 |
| expr_115 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x6359e8 | 58 |
| expr_117 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x1f, 8) | — | — |
| stmt_118 | StmtNode | call | 0x6359f8 | 59 |
| expr_119 | ExprNode | (register, 0x4000, 8) (ram, 0x31a5f0, 8), (unique, 0x1000008c, 8), (const, 0x... | — | — |
| stmt_120 | StmtNode | assignment | 0x6359f8 | 60 |
| expr_121 | ExprNode | (ram, 0xd318c8, 1) (ram, 0xd318c8, 1), (const, 0x131, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x6359f8 | 61 |
| expr_123 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0x131, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x6359f8 | 62 |
| expr_125 | ExprNode | (unique, 0x1000008c, 8) (const, 0x0, 8), (const, 0xd24888, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x635a00 | 63 |
| expr_127 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | branch | 0x635a00 | 64 |
| expr_129 | ExprNode | None (ram, 0x635a24, 1), (unique, 0x31600, 1) | — | — |
| stmt_130 | StmtNode | assignment | 0x635a04 | 65 |
| expr_131 | ExprNode | (unique, 0x22f00, 4) (register, 0x4020, 4), (const, 0x2, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x635a08 | 66 |
| expr_133 | ExprNode | (register, 0x5000, 4) (unique, 0x10000101, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x635a0c | 67 |
| expr_135 | ExprNode | (register, 0x5020, 4) (unique, 0x100000fd, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x635a10 | 68 |
| expr_137 | ExprNode | (unique, 0x24300, 4) (unique, 0x22f00, 4), (const, 0x3, 4) | — | — |
| stmt_138 | StmtNode | call | 0x635a20 | 69 |
| expr_139 | ExprNode | None (ram, 0x31b720, 8), (register, 0x4000, 8), (const, 0x7, 4), (register, 0... | — | — |
| stmt_140 | StmtNode | assignment | 0x635a20 | 70 |
| expr_141 | ExprNode | (ram, 0xd318c8, 1) (ram, 0xd318c8, 1), (const, 0x14e, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x635a20 | 71 |
| expr_143 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0x14e, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x635a24 | 72 |
| expr_145 | ExprNode | (ram, 0xd318c8, 1) (const, 0x1, 1) | — | — |
| stmt_146 | StmtNode | assignment | 0x635a24 | 73 |
| expr_147 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (stack, 0xffff... | — | — |
| stmt_148 | StmtNode | assignment | 0x635a28 | 74 |
| expr_149 | ExprNode | (register, 0x40b8, 8) (register, 0x4000, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_150 | StmtNode | assignment | 0x635a28 | 75 |
| expr_151 | ExprNode | (register, 0x40b0, 4) (register, 0x40b0, 4), (register, 0x4020, 4), (register... | — | — |
| stmt_152 | StmtNode | assignment | 0x635a28 | 76 |
| expr_153 | ExprNode | (ram, 0xd318c8, 1) (ram, 0xd318c8, 1), (ram, 0xd318c8, 1), (ram, 0xd318c8, 1)... | — | — |
| stmt_154 | StmtNode | assignment | 0x635a28 | 77 |
| expr_155 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (stack, 0xffff... | — | — |
| stmt_156 | StmtNode | assignment | 0x635a30 | 78 |
| expr_157 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff9c, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x635a34 | 79 |
| expr_159 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | — | — |
| stmt_160 | StmtNode | call | 0x635a50 | 80 |
| expr_161 | ExprNode | None (ram, 0x320580, 8), (register, 0x4000, 8), (register, 0x40b8, 8), (regis... | — | — |
| stmt_162 | StmtNode | assignment | 0x635a50 | 81 |
| expr_163 | ExprNode | (ram, 0xd318c8, 1) (ram, 0xd318c8, 1), (const, 0xb9, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x635a50 | 82 |
| expr_165 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0xb9, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x635a58 | 83 |
| expr_167 | ExprNode | (ram, 0xd318c8, 1) (ram, 0xd318c8, 1) | — | — |
| stmt_168 | StmtNode | return | 0x635a7c | 84 |
| expr_169 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x635a7c | 85 |
| expr_171 | ExprNode | (register, 0x4000, 4) (stack, 0xffffffffffffff9c, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x635a7c | 86 |
| expr_173 | ExprNode | (ram, 0xd318c8, 1) (ram, 0xd318c8, 1) | — | — |
| stmt_174 | StmtNode | assignment | 0x635a7c | 87 |
| expr_175 | ExprNode | (register, 0x4000, 4) (const, 0x1, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x635a7c | 88 |
| expr_177 | ExprNode | (ram, 0xd318c8, 1) (ram, 0xd318c8, 1) | — | — |
| stmt_178 | StmtNode | return | 0x635a7c | 89 |
| expr_179 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x635a7c | 90 |
| expr_181 | ExprNode | (register, 0x4000, 4) (const, 0x1, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x635a7c | 91 |
| expr_183 | ExprNode | (ram, 0xd318c8, 1) (ram, 0xd318c8, 1) | — | — |
| stmt_184 | StmtNode | return | 0x635a7c | 92 |
| expr_185 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x635a84 | 93 |
| expr_187 | ExprNode | (unique, 0x2400, 1) (register, 0x4040, 4), (const, 0x4c, 4) | — | — |
| stmt_188 | StmtNode | branch | 0x635a84 | 94 |
| expr_189 | ExprNode | None (ram, 0x635ac4, 1), (unique, 0x2400, 1) | — | — |
| stmt_190 | StmtNode | call | 0x635a88 | 95 |
| expr_191 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x635a88 | 96 |
| expr_193 | ExprNode | (ram, 0xd318c8, 1) (ram, 0xd318c8, 1), (const, 0x15f, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x635a88 | 97 |
| expr_195 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0x15f, 4) | — | — |
| stmt_196 | StmtNode | load | 0x635a8c | 98 |
| expr_197 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x635a8c | 99 |
| expr_199 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x635a90 | 100 |
| expr_201 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0xffff, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x635a98 | 101 |
| expr_203 | ExprNode | (register, 0x5000, 4) (unique, 0x24300, 4) | — | — |
| stmt_204 | StmtNode | load | 0x635a9c | 102 |
| expr_205 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x635a9c | 103 |
| expr_207 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x1f, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x635aa4 | 104 |
| expr_209 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x37800000, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x635aac | 105 |
| expr_211 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x40a00000, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x635ab0 | 106 |
| expr_213 | ExprNode | (register, 0x40b0, 4) (register, 0x5000, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x635ab4 | 107 |
| expr_215 | ExprNode | (register, 0x4008, 4) (const, 0x8, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x635abc | 108 |
| expr_217 | ExprNode | (register, 0x4010, 4) (const, 0x0, 4) | — | — |
| stmt_218 | StmtNode | branch | 0x635ac0 | 109 |
| expr_219 | ExprNode | None (ram, 0x635968, 1) | — | — |
| stmt_220 | StmtNode | assignment | 0x635ac8 | 110 |
| expr_221 | ExprNode | (unique, 0x2400, 1) (register, 0x4040, 4), (const, 0x1a, 4) | — | — |
| stmt_222 | StmtNode | branch | 0x635ac8 | 111 |
| expr_223 | ExprNode | None (ram, 0x635b18, 1), (unique, 0x2400, 1) | — | — |
| stmt_224 | StmtNode | load | 0x635acc | 112 |
| expr_225 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x635acc | 113 |
| expr_227 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_228 | StmtNode | load | 0x635adc | 114 |
| expr_229 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x635adc | 115 |
| expr_231 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x1f, 8) | — | — |
| stmt_232 | StmtNode | call | 0x635ae8 | 116 |
| expr_233 | ExprNode | (register, 0x4000, 8) (ram, 0x31a5f0, 8), (unique, 0x10000094, 8), (const, 0x... | — | — |
| stmt_234 | StmtNode | assignment | 0x635ae8 | 117 |
| expr_235 | ExprNode | (ram, 0xd318c8, 1) (ram, 0xd318c8, 1), (const, 0x1a3, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x635ae8 | 118 |
| expr_237 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0x1a3, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x635ae8 | 119 |
| expr_239 | ExprNode | (unique, 0x10000094, 8) (const, 0x0, 8), (const, 0xd24888, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x635af0 | 120 |
| expr_241 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_242 | StmtNode | branch | 0x635af0 | 121 |
| expr_243 | ExprNode | None (ram, 0x635a28, 1), (unique, 0x31600, 1) | — | — |
| stmt_244 | StmtNode | assignment | 0x635af4 | 122 |
| expr_245 | ExprNode | (unique, 0x22f00, 4) (register, 0x4020, 4), (const, 0x2, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x635af8 | 123 |
| expr_247 | ExprNode | (register, 0x5000, 4) (unique, 0x10000101, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x635afc | 124 |
| expr_249 | ExprNode | (register, 0x5020, 4) (unique, 0x100000fd, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x635b00 | 125 |
| expr_251 | ExprNode | (unique, 0x24300, 4) (unique, 0x22f00, 4), (const, 0x3, 4) | — | — |
| stmt_252 | StmtNode | call | 0x635b10 | 126 |
| expr_253 | ExprNode | None (ram, 0x31b720, 8), (register, 0x4000, 8), (const, 0x7, 4), (register, 0... | — | — |
| stmt_254 | StmtNode | assignment | 0x635b10 | 127 |
| expr_255 | ExprNode | (ram, 0xd318c8, 1) (ram, 0xd318c8, 1), (const, 0x1c0, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x635b10 | 128 |
| expr_257 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0x1c0, 4) | — | — |
| stmt_258 | StmtNode | branch | 0x635b14 | 129 |
| expr_259 | ExprNode | None (ram, 0x635a28, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6358e0 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 1 | 0x6358e0 | (ram, 0xd318c8, 1) = indirect((ram, 0xd318c8, 1), (const, 0x30, 4)) | (ram, 0xd318c8, 1) | (ram, 0xd318c8, 1), (const, 0x30, 4) | inferred |
| 2 | 0x6358e0 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x30, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x30, 4) | inferred |
| 3 | 0x6358e4 | (unique, 0x59b00, 4) = int_or((register, 0x4020, 4), (const, 0x2, 4)) | (unique, 0x59b00, 4) | (register, 0x4020, 4), (const, 0x2, 4) | inferred |
| 4 | 0x6358e8 | (register, 0x108, 1) = int_notequal((unique, 0x59b00, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (unique, 0x59b00, 4), (const, 0x2, 4) | inferred |
| 5 | 0x6358f4 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 6 | 0x6358f4 | (unique, 0x34700, 4) = copy((const, 0x2, 4)) | (unique, 0x34700, 4) | (const, 0x2, 4) | inferred |
| 7 | 0x6358f4 | (unique, 0x34700, 4) = phi((register, 0x40c8, 4), (unique, 0x34700, 4)) | (unique, 0x34700, 4) | (register, 0x40c8, 4), (unique, 0x34700, 4) | inferred |
| 8 | 0x6358f4 | (register, 0x40c8, 4) = copy((const, 0x1, 4)) | (register, 0x40c8, 4) | (const, 0x1, 4) | inferred |
| 9 | 0x635908 | (register, 0x4000, 4) = (ram, 0x32b410, 8)((register, 0x4000, 8), (register, 0x4010, 4), (register, 0x4018, 4), (unique, 0x34700, 4), (const, 0x1, 4)) | (register, 0x4000, 4) | (ram, 0x32b410, 8), (register, 0x4000, 8), (register, 0x4010, 4), (... | inferred |
| 10 | 0x635908 | (ram, 0xd318c8, 1) = indirect((ram, 0xd318c8, 1), (const, 0x4a, 4)) | (ram, 0xd318c8, 1) | (ram, 0xd318c8, 1), (const, 0x4a, 4) | inferred |
| 11 | 0x635908 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x4a, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x4a, 4) | inferred |
| 12 | 0x635910 | (unique, 0x2400, 1) = int_sless((register, 0x4000, 4), (const, 0x1, 4)) | (unique, 0x2400, 1) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 13 | 0x635910 | if ((unique, 0x2400, 1)) goto (ram, 0x635a58, 1) |  | (ram, 0x635a58, 1), (unique, 0x2400, 1) | inferred |
| 14 | 0x635938 | goto *((register, 0x4020, 4)) |  | (register, 0x4020, 4) | inferred |
| 15 | 0x635938 | (unique, 0x10000108, 4) = copy((register, 0x4018, 4)) | (unique, 0x10000108, 4) | (register, 0x4018, 4) | inferred |
| 16 | 0x635938 | (unique, 0x10000124, 4) = copy((register, 0x4010, 4)) | (unique, 0x10000124, 4) | (register, 0x4010, 4) | inferred |
| 17 | 0x63593c | (unique, 0x78c00, 4) = (register, 0x4018, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (register, 0x4018, 4), (const, 0xffffffff, 4) | exact |
| 18 | 0x635944 | (register, 0x40d0, 4) = phi((unique, 0x10000108, 4), (unique, 0x78c00, 4)) | (register, 0x40d0, 4) | (unique, 0x10000108, 4), (unique, 0x78c00, 4) | inferred |
| 19 | 0x63594c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 20 | 0x63594c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 21 | 0x635954 | (register, 0x4008, 4) = copy((const, 0x1, 4)) | (register, 0x4008, 4) | (const, 0x1, 4) | inferred |
| 22 | 0x63595c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 23 | 0x63595c | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x1f, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x1f, 8) | inferred |
| 24 | 0x635968 | (register, 0x4000, 8) = (ram, 0x31a5f0, 8)((unique, 0x1000009c, 8), (register, 0x4008, 4), (register, 0x4010, 4), (const, 0xffff, 2), (register, 0x4020, 1)) | (register, 0x4000, 8) | (ram, 0x31a5f0, 8), (unique, 0x1000009c, 8), (register, 0x4008, 4),... | inferred |
| 25 | 0x635968 | (register, 0x4020, 1) = phi((unique, 0x4a100, 1), (unique, 0x4a100, 1)) | (register, 0x4020, 1) | (unique, 0x4a100, 1), (unique, 0x4a100, 1) | inferred |
| 26 | 0x635968 | (register, 0x4008, 4) = phi((register, 0x4008, 4), (register, 0x4008, 4)) | (register, 0x4008, 4) | (register, 0x4008, 4), (register, 0x4008, 4) | inferred |
| 27 | 0x635968 | (register, 0x4010, 4) = phi((register, 0x4008, 4), (register, 0x4010, 4)) | (register, 0x4010, 4) | (register, 0x4008, 4), (register, 0x4010, 4) | inferred |
| 28 | 0x635968 | (register, 0x40b0, 4) = phi((register, 0x4020, 4), (register, 0x40b0, 4)) | (register, 0x40b0, 4) | (register, 0x4020, 4), (register, 0x40b0, 4) | inferred |
| 29 | 0x635968 | (ram, 0xd318c8, 1) = indirect((ram, 0xd318c8, 1), (const, 0x97, 4)) | (ram, 0xd318c8, 1) | (ram, 0xd318c8, 1), (const, 0x97, 4) | inferred |
| 30 | 0x635968 | (ram, 0xd318c8, 1) = phi((ram, 0xd318c8, 1), (ram, 0xd318c8, 1)) | (ram, 0xd318c8, 1) | (ram, 0xd318c8, 1), (ram, 0xd318c8, 1) | inferred |
| 31 | 0x635968 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x97, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x97, 4) | inferred |
| 32 | 0x635968 | (stack, 0xffffffffffffff9c, 4) = phi((stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4) | inferred |
| 33 | 0x635968 | (unique, 0x1000009c, 8) = ptrsub((const, 0x0, 8), (const, 0xd24888, 8)) | (unique, 0x1000009c, 8) | (const, 0x0, 8), (const, 0xd24888, 8) | inferred |
| 34 | 0x635970 | branch((ram, 0x635a28, 1)) |  | (ram, 0x635a28, 1) | inferred |
| 35 | 0x635974 | (unique, 0x22f00, 4) = (register, 0x4010, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4010, 4), (const, 0x1, 4) | exact |
| 36 | 0x635978 | branch((ram, 0x635994, 1)) |  | (ram, 0x635994, 1) | inferred |
| 37 | 0x635978 | (unique, 0x10000118, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x10000118, 4) | (unique, 0x22f00, 4) | inferred |
| 38 | 0x63597c | (unique, 0x22f00, 4) = (register, 0x4018, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4018, 4), (const, 0x1, 4) | exact |
| 39 | 0x635990 | (unique, 0x78c00, 4) = (register, 0x4010, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (register, 0x4010, 4), (const, 0xffffffff, 4) | exact |
| 40 | 0x635990 | (unique, 0x10000114, 4) = copy((unique, 0x78c00, 4)) | (unique, 0x10000114, 4) | (unique, 0x78c00, 4) | inferred |
| 41 | 0x635998 | (unique, 0x100000fc, 1) = int_equal((register, 0x4008, 4), (const, 0xffffffff, 4)) | (unique, 0x100000fc, 1) | (register, 0x4008, 4), (const, 0xffffffff, 4) | inferred |
| 42 | 0x63599c | if ((unique, 0x100000fc, 1)) goto (ram, 0x63594c, 1) |  | (ram, 0x63594c, 1), (unique, 0x100000fc, 1) | inferred |
| 43 | 0x63599c | (unique, 0x100000fd, 4) = phi((unique, 0x10000108, 4), (unique, 0x10000108, 4), (unique, 0x22f00, 4), (register, 0x40d0, 4)) | (unique, 0x100000fd, 4) | (unique, 0x10000108, 4), (unique, 0x10000108, 4), (unique, 0x22f00,... | inferred |
| 44 | 0x63599c | (unique, 0x10000101, 4) = phi((unique, 0x10000114, 4), (unique, 0x10000118, 4), (unique, 0x10000124, 4), (unique, 0x10000124, 4)) | (unique, 0x10000101, 4) | (unique, 0x10000114, 4), (unique, 0x10000118, 4), (unique, 0x100001... | inferred |
| 45 | 0x6359b0 | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xffff, 4) | inferred |
| 46 | 0x6359b4 | (register, 0x5020, 4) = int2float((unique, 0x24300, 4)) | (register, 0x5020, 4) | (unique, 0x24300, 4) | inferred |
| 47 | 0x6359b8 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (const, 0x37800000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x37800000, 4) | inferred |
| 48 | 0x6359bc | (register, 0x5000, 4) = float_mult((register, 0x5020, 4), (const, 0x42c80000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (const, 0x42c80000, 4) | inferred |
| 49 | 0x6359c0 | (register, 0x4040, 4) = trunc((register, 0x5000, 4)) | (register, 0x4040, 4) | (register, 0x5000, 4) | inferred |
| 50 | 0x6359c8 | (unique, 0x2400, 1) = int_sless((const, 0x5a, 4), (register, 0x4040, 4)) | (unique, 0x2400, 1) | (const, 0x5a, 4), (register, 0x4040, 4) | inferred |
| 51 | 0x6359c8 | if ((unique, 0x2400, 1)) goto (ram, 0x635a80, 1) |  | (ram, 0x635a80, 1), (unique, 0x2400, 1) | inferred |
| 52 | 0x6359d4 | (unique, 0x30c00, 1) = int_equal((unique, 0x10000085, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000085, 1), (const, 0x0, 1) | inferred |
| 53 | 0x6359d4 | if ((unique, 0x30c00, 1)) goto (ram, 0x635a80, 1) |  | (ram, 0x635a80, 1), (unique, 0x30c00, 1) | inferred |
| 54 | 0x6359d4 | (unique, 0x10000085, 1) = int_and((ram, 0xd318c8, 1), (const, 0x1, 1)) | (unique, 0x10000085, 1) | (ram, 0xd318c8, 1), (const, 0x1, 1) | inferred |
| 55 | 0x6359d8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 56 | 0x6359d8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 57 | 0x6359e8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 58 | 0x6359e8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x1f, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x1f, 8) | inferred |
| 59 | 0x6359f8 | (register, 0x4000, 8) = (ram, 0x31a5f0, 8)((unique, 0x1000008c, 8), (const, 0x1, 4), (const, 0x2, 4), (const, 0xffff, 2), (unique, 0x4a100, 1)) | (register, 0x4000, 8) | (ram, 0x31a5f0, 8), (unique, 0x1000008c, 8), (const, 0x1, 4), (cons... | inferred |
| 60 | 0x6359f8 | (ram, 0xd318c8, 1) = indirect((ram, 0xd318c8, 1), (const, 0x131, 4)) | (ram, 0xd318c8, 1) | (ram, 0xd318c8, 1), (const, 0x131, 4) | inferred |
| 61 | 0x6359f8 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x131, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x131, 4) | inferred |
| 62 | 0x6359f8 | (unique, 0x1000008c, 8) = ptrsub((const, 0x0, 8), (const, 0xd24888, 8)) | (unique, 0x1000008c, 8) | (const, 0x0, 8), (const, 0xd24888, 8) | inferred |
| 63 | 0x635a00 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 64 | 0x635a00 | if ((unique, 0x31600, 1)) goto (ram, 0x635a24, 1) |  | (ram, 0x635a24, 1), (unique, 0x31600, 1) | inferred |
| 65 | 0x635a04 | (unique, 0x22f00, 4) = (register, 0x4020, 4) + (const, 0x2, 4) | (unique, 0x22f00, 4) | (register, 0x4020, 4), (const, 0x2, 4) | exact |
| 66 | 0x635a08 | (register, 0x5000, 4) = int2float((unique, 0x10000101, 4)) | (register, 0x5000, 4) | (unique, 0x10000101, 4) | inferred |
| 67 | 0x635a0c | (register, 0x5020, 4) = int2float((unique, 0x100000fd, 4)) | (register, 0x5020, 4) | (unique, 0x100000fd, 4) | inferred |
| 68 | 0x635a10 | (unique, 0x24300, 4) = int_and((unique, 0x22f00, 4), (const, 0x3, 4)) | (unique, 0x24300, 4) | (unique, 0x22f00, 4), (const, 0x3, 4) | inferred |
| 69 | 0x635a20 | (ram, 0x31b720, 8)((register, 0x4000, 8), (const, 0x7, 4), (register, 0x5000, 4), (register, 0x5020, 4), (unique, 0x24300, 4), (const, 0x0, 8)) |  | (ram, 0x31b720, 8), (register, 0x4000, 8), (const, 0x7, 4), (regist... | inferred |
| 70 | 0x635a20 | (ram, 0xd318c8, 1) = indirect((ram, 0xd318c8, 1), (const, 0x14e, 4)) | (ram, 0xd318c8, 1) | (ram, 0xd318c8, 1), (const, 0x14e, 4) | inferred |
| 71 | 0x635a20 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x14e, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x14e, 4) | inferred |
| 72 | 0x635a24 | (ram, 0xd318c8, 1) = copy((const, 0x1, 1)) | (ram, 0xd318c8, 1) | (const, 0x1, 1) | inferred |
| 73 | 0x635a24 | (stack, 0xffffffffffffff9c, 4) = phi((stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4) | inferred |
| 74 | 0x635a28 | (register, 0x40b8, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x40b8, 8) | (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)... | inferred |
| 75 | 0x635a28 | (register, 0x40b0, 4) = phi((register, 0x40b0, 4), (register, 0x4020, 4), (register, 0x4020, 4), (register, 0x4020, 4)) | (register, 0x40b0, 4) | (register, 0x40b0, 4), (register, 0x4020, 4), (register, 0x4020, 4)... | inferred |
| 76 | 0x635a28 | (ram, 0xd318c8, 1) = phi((ram, 0xd318c8, 1), (ram, 0xd318c8, 1), (ram, 0xd318c8, 1), (ram, 0xd318c8, 1)) | (ram, 0xd318c8, 1) | (ram, 0xd318c8, 1), (ram, 0xd318c8, 1), (ram, 0xd318c8, 1), (ram, 0... | inferred |
| 77 | 0x635a28 | (stack, 0xffffffffffffff9c, 4) = phi((stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4), (st... | inferred |
| 78 | 0x635a30 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff9c, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff9c, 8) | inferred |
| 79 | 0x635a34 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | inferred |
| 80 | 0x635a50 | (ram, 0x320580, 8)((register, 0x4000, 8), (register, 0x40b8, 8), (register, 0x4010, 4), (register, 0x4018, 4), (const, 0x0, 4), (const, 0x1, 4), (register, 0x40b0, 4), (unique, 0x23700, 8), (unique, 0x23700, 8), (const, 0x0, 1)) |  | (ram, 0x320580, 8), (register, 0x4000, 8), (register, 0x40b8, 8), (... | inferred |
| 81 | 0x635a50 | (ram, 0xd318c8, 1) = indirect((ram, 0xd318c8, 1), (const, 0xb9, 4)) | (ram, 0xd318c8, 1) | (ram, 0xd318c8, 1), (const, 0xb9, 4) | inferred |
| 82 | 0x635a50 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0xb9, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0xb9, 4) | inferred |
| 83 | 0x635a58 | (ram, 0xd318c8, 1) = copy((ram, 0xd318c8, 1)) | (ram, 0xd318c8, 1) | (ram, 0xd318c8, 1) | inferred |
| 84 | 0x635a7c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 85 | 0x635a7c | (register, 0x4000, 4) = copy((stack, 0xffffffffffffff9c, 4)) | (register, 0x4000, 4) | (stack, 0xffffffffffffff9c, 4) | inferred |
| 86 | 0x635a7c | (ram, 0xd318c8, 1) = copy((ram, 0xd318c8, 1)) | (ram, 0xd318c8, 1) | (ram, 0xd318c8, 1) | inferred |
| 87 | 0x635a7c | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |
| 88 | 0x635a7c | (ram, 0xd318c8, 1) = copy((ram, 0xd318c8, 1)) | (ram, 0xd318c8, 1) | (ram, 0xd318c8, 1) | inferred |
| 89 | 0x635a7c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 90 | 0x635a7c | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |
| 91 | 0x635a7c | (ram, 0xd318c8, 1) = copy((ram, 0xd318c8, 1)) | (ram, 0xd318c8, 1) | (ram, 0xd318c8, 1) | inferred |
| 92 | 0x635a7c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 93 | 0x635a84 | (unique, 0x2400, 1) = int_sless((register, 0x4040, 4), (const, 0x4c, 4)) | (unique, 0x2400, 1) | (register, 0x4040, 4), (const, 0x4c, 4) | inferred |
| 94 | 0x635a84 | if ((unique, 0x2400, 1)) goto (ram, 0x635ac4, 1) |  | (ram, 0x635ac4, 1), (unique, 0x2400, 1) | inferred |
| 95 | 0x635a88 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 96 | 0x635a88 | (ram, 0xd318c8, 1) = indirect((ram, 0xd318c8, 1), (const, 0x15f, 4)) | (ram, 0xd318c8, 1) | (ram, 0xd318c8, 1), (const, 0x15f, 4) | inferred |
| 97 | 0x635a88 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x15f, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x15f, 4) | inferred |
| 98 | 0x635a8c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 99 | 0x635a8c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 100 | 0x635a90 | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xffff, 4) | inferred |
| 101 | 0x635a98 | (register, 0x5000, 4) = int2float((unique, 0x24300, 4)) | (register, 0x5000, 4) | (unique, 0x24300, 4) | inferred |
| 102 | 0x635a9c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 103 | 0x635a9c | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x1f, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x1f, 8) | inferred |
| 104 | 0x635aa4 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x37800000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x37800000, 4) | inferred |
| 105 | 0x635aac | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x40a00000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x40a00000, 4) | inferred |
| 106 | 0x635ab0 | (register, 0x40b0, 4) = trunc((register, 0x5000, 4)) | (register, 0x40b0, 4) | (register, 0x5000, 4) | inferred |
| 107 | 0x635ab4 | (register, 0x4008, 4) = copy((const, 0x8, 4)) | (register, 0x4008, 4) | (const, 0x8, 4) | inferred |
| 108 | 0x635abc | (register, 0x4010, 4) = copy((const, 0x0, 4)) | (register, 0x4010, 4) | (const, 0x0, 4) | inferred |
| 109 | 0x635ac0 | branch((ram, 0x635968, 1)) |  | (ram, 0x635968, 1) | inferred |
| 110 | 0x635ac8 | (unique, 0x2400, 1) = int_sless((register, 0x4040, 4), (const, 0x1a, 4)) | (unique, 0x2400, 1) | (register, 0x4040, 4), (const, 0x1a, 4) | inferred |
| 111 | 0x635ac8 | if ((unique, 0x2400, 1)) goto (ram, 0x635b18, 1) |  | (ram, 0x635b18, 1), (unique, 0x2400, 1) | inferred |
| 112 | 0x635acc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 113 | 0x635acc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 114 | 0x635adc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 115 | 0x635adc | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x1f, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x1f, 8) | inferred |
| 116 | 0x635ae8 | (register, 0x4000, 8) = (ram, 0x31a5f0, 8)((unique, 0x10000094, 8), (const, 0x1, 4), (const, 0x3, 4), (const, 0xffff, 2), (unique, 0x4a100, 1)) | (register, 0x4000, 8) | (ram, 0x31a5f0, 8), (unique, 0x10000094, 8), (const, 0x1, 4), (cons... | inferred |
| 117 | 0x635ae8 | (ram, 0xd318c8, 1) = indirect((ram, 0xd318c8, 1), (const, 0x1a3, 4)) | (ram, 0xd318c8, 1) | (ram, 0xd318c8, 1), (const, 0x1a3, 4) | inferred |
| 118 | 0x635ae8 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x1a3, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x1a3, 4) | inferred |
| 119 | 0x635ae8 | (unique, 0x10000094, 8) = ptrsub((const, 0x0, 8), (const, 0xd24888, 8)) | (unique, 0x10000094, 8) | (const, 0x0, 8), (const, 0xd24888, 8) | inferred |
| 120 | 0x635af0 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 121 | 0x635af0 | if ((unique, 0x31600, 1)) goto (ram, 0x635a28, 1) |  | (ram, 0x635a28, 1), (unique, 0x31600, 1) | inferred |
| 122 | 0x635af4 | (unique, 0x22f00, 4) = (register, 0x4020, 4) + (const, 0x2, 4) | (unique, 0x22f00, 4) | (register, 0x4020, 4), (const, 0x2, 4) | exact |
| 123 | 0x635af8 | (register, 0x5000, 4) = int2float((unique, 0x10000101, 4)) | (register, 0x5000, 4) | (unique, 0x10000101, 4) | inferred |
| 124 | 0x635afc | (register, 0x5020, 4) = int2float((unique, 0x100000fd, 4)) | (register, 0x5020, 4) | (unique, 0x100000fd, 4) | inferred |
| 125 | 0x635b00 | (unique, 0x24300, 4) = int_and((unique, 0x22f00, 4), (const, 0x3, 4)) | (unique, 0x24300, 4) | (unique, 0x22f00, 4), (const, 0x3, 4) | inferred |
| 126 | 0x635b10 | (ram, 0x31b720, 8)((register, 0x4000, 8), (const, 0x7, 4), (register, 0x5000, 4), (register, 0x5020, 4), (unique, 0x24300, 4), (const, 0x0, 8)) |  | (ram, 0x31b720, 8), (register, 0x4000, 8), (const, 0x7, 4), (regist... | inferred |
| 127 | 0x635b10 | (ram, 0xd318c8, 1) = indirect((ram, 0xd318c8, 1), (const, 0x1c0, 4)) | (ram, 0xd318c8, 1) | (ram, 0xd318c8, 1), (const, 0x1c0, 4) | inferred |
| 128 | 0x635b10 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x1c0, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x1c0, 4) | inferred |
| 129 | 0x635b14 | branch((ram, 0x635a28, 1)) |  | (ram, 0x635a28, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -112 | local_70 | undefined1 | local | 0 | 0 | 0 |
| -100 | local_64 | undefined4 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -88 | local_58 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 25 | **Edges:** 35

```mermaid
flowchart TD
    BB0["Block 0\n0x6358a8\n0x6358f4"]
    BB1["Block 1\n0x6358f4\n0x6358f4"]
    BB2["Block 2\n0x6358f4\n0x635910"]
    BB3["Block 3\n0x635a58\n0x635a7c"]
    BB4["Block 4\n0x635914\n0x635938"]
    BB5["Block 5\n0x635990\n0x635990"]
    BB6["Block 6\n0x63597c\n0x635988"]
    BB7["Block 7\n0x635974\n0x635978"]
    BB8["Block 8\n0x63593c\n0x635940"]
    BB9["Block 9\n0x635944\n0x635948"]
    BB10["Block 10\n0x63599c\n0x63599c"]
    BB11["Block 11\n0x63594c\n0x635964"]
    BB12["Block 12\n0x6359a0\n0x6359c8"]
    BB13["Block 13\n0x6359cc\n0x6359d4"]
    BB14["Block 14\n0x635a80\n0x635a84"]
    BB15["Block 15\n0x635a88\n0x635ac0"]
    BB16["Block 16\n0x635968\n0x635970"]
    BB17["Block 17\n0x635ac4\n0x635ac8"]
    BB18["Block 18\n0x635a58\n0x635b1c"]
    BB19["Block 19\n0x635acc\n0x635af0"]
    BB20["Block 20\n0x635af4\n0x635b14"]
    BB21["Block 21\n0x6359d8\n0x635a00"]
    BB22["Block 22\n0x635a04\n0x635a20"]
    BB23["Block 23\n0x635a24\n0x635a24"]
    BB24["Block 24\n0x635a28\n0x635a7c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB18
    BB4 -->|"switch case"| BB8
    BB4 -->|"switch case"| BB7
    BB4 -->|"switch case"| BB6
    BB4 -->|"switch case"| BB5
    BB4 -->|"switch case"| BB9
    BB5 -->|"fallthrough"| BB10
    BB6 -->|"fallthrough"| BB10
    BB7 -->|"fallthrough"| BB10
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB12
    BB11 -->|"fallthrough"| BB16
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB21
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB17
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"fallthrough"| BB24
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB19 -->|"branch false"| BB24
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB24
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"fallthrough"| BB24
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6358a8 | 0x6358f4 | 0 | 2 |
| 1 | 0x6358f4 | 0x6358f4 | 1 | 1 |
| 2 | 0x6358f4 | 0x635910 | 2 | 2 |
| 3 | 0x635a58 | 0x635a7c | 1 | 0 |
| 4 | 0x635914 | 0x635938 | 1 | 5 |
| 5 | 0x635990 | 0x635990 | 1 | 1 |
| 6 | 0x63597c | 0x635988 | 1 | 1 |
| 7 | 0x635974 | 0x635978 | 1 | 1 |
| 8 | 0x63593c | 0x635940 | 1 | 1 |
| 9 | 0x635944 | 0x635948 | 2 | 1 |
| 10 | 0x63599c | 0x63599c | 4 | 2 |
| 11 | 0x63594c | 0x635964 | 1 | 1 |
| 12 | 0x6359a0 | 0x6359c8 | 1 | 2 |
| 13 | 0x6359cc | 0x6359d4 | 1 | 2 |
| 14 | 0x635a80 | 0x635a84 | 2 | 2 |
| 15 | 0x635a88 | 0x635ac0 | 1 | 1 |
| 16 | 0x635968 | 0x635970 | 2 | 1 |
| 17 | 0x635ac4 | 0x635ac8 | 1 | 2 |
| 18 | 0x635a58 | 0x635b1c | 1 | 0 |
| 19 | 0x635acc | 0x635af0 | 1 | 2 |
| 20 | 0x635af4 | 0x635b14 | 1 | 1 |
| 21 | 0x6359d8 | 0x635a00 | 1 | 2 |
| 22 | 0x635a04 | 0x635a20 | 1 | 1 |
| 23 | 0x635a24 | 0x635a24 | 2 | 1 |
| 24 | 0x635a28 | 0x635a7c | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 26 | **Edges:** 39

```mermaid
flowchart TD
    BB0["Block 0\n0x6358a8\n0x635913"]
    BB1["Block 1\n0x635914\n0x635923"]
    BB2["Block 2\n0x635924\n0x635937"]
    BB3["Block 3\n0x635938\n0x63593b"]
    BB4["Block 4\n0x63593c\n0x635943"]
    BB5["Block 5\n0x635944\n0x63594b"]
    BB6["Block 6\n0x63594c\n0x635967"]
    BB7["Block 7\n0x635968\n0x635973"]
    BB8["Block 8\n0x635974\n0x63597b"]
    BB9["Block 9\n0x63597c\n0x63598b"]
    BB10["Block 10\n0x63598c\n0x63598f"]
    BB11["Block 11\n0x635990\n0x635993"]
    BB12["Block 12\n0x635994\n0x63599f"]
    BB13["Block 13\n0x6359a0\n0x6359cb"]
    BB14["Block 14\n0x6359cc\n0x6359d7"]
    BB15["Block 15\n0x6359d8\n0x635a03"]
    BB16["Block 16\n0x635a04\n0x635a23"]
    BB17["Block 17\n0x635a24\n0x635a27"]
    BB18["Block 18\n0x635a28\n0x635a57"]
    BB19["Block 19\n0x635a58\n0x635a7f"]
    BB20["Block 20\n0x635a80\n0x635a87"]
    BB21["Block 21\n0x635a88\n0x635ac3"]
    BB22["Block 22\n0x635ac4\n0x635acb"]
    BB23["Block 23\n0x635acc\n0x635af3"]
    BB24["Block 24\n0x635af4\n0x635b17"]
    BB25["Block 25\n0x635b18\n0x635b1f"]
    BB0 -->|"CONDITIONAL JUMP"| BB19
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"COMPUTED JUMP"| BB4
    BB3 -->|"COMPUTED JUMP"| BB8
    BB3 -->|"COMPUTED JUMP"| BB9
    BB3 -->|"COMPUTED JUMP"| BB11
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB13
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB18
    BB8 -->|"UNCONDITIONAL JUMP"| BB12
    BB9 -->|"CONDITIONAL JUMP"| BB6
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB6
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB20
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB20
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB17
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"FALL THROUGH"| BB19
    BB20 -->|"CONDITIONAL JUMP"| BB22
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"UNCONDITIONAL JUMP"| BB7
    BB22 -->|"CONDITIONAL JUMP"| BB25
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB18
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"UNCONDITIONAL JUMP"| BB18
    BB25 -->|"UNCONDITIONAL JUMP"| BB19
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6358a8 | 0x635913 | 27 |
| 1 | 0x635914 | 0x635923 | 4 |
| 2 | 0x635924 | 0x635937 | 5 |
| 3 | 0x635938 | 0x63593b | 1 |
| 4 | 0x63593c | 0x635943 | 2 |
| 5 | 0x635944 | 0x63594b | 2 |
| 6 | 0x63594c | 0x635967 | 7 |
| 7 | 0x635968 | 0x635973 | 3 |
| 8 | 0x635974 | 0x63597b | 2 |
| 9 | 0x63597c | 0x63598b | 4 |
| 10 | 0x63598c | 0x63598f | 1 |
| 11 | 0x635990 | 0x635993 | 1 |
| 12 | 0x635994 | 0x63599f | 3 |
| 13 | 0x6359a0 | 0x6359cb | 11 |
| 14 | 0x6359cc | 0x6359d7 | 3 |
| 15 | 0x6359d8 | 0x635a03 | 11 |
| 16 | 0x635a04 | 0x635a23 | 8 |
| 17 | 0x635a24 | 0x635a27 | 1 |
| 18 | 0x635a28 | 0x635a57 | 12 |
| 19 | 0x635a58 | 0x635a7f | 10 |
| 20 | 0x635a80 | 0x635a87 | 2 |
| 21 | 0x635a88 | 0x635ac3 | 15 |
| 22 | 0x635ac4 | 0x635acb | 2 |
| 23 | 0x635acc | 0x635af3 | 10 |
| 24 | 0x635af4 | 0x635b17 | 9 |
| 25 | 0x635b18 | 0x635b1f | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 2 | 4 |
| 4 | 5 |
| 4 | 6 |
| 4 | 7 |
| 4 | 8 |
| 4 | 9 |
| 4 | 10 |
| 10 | 11 |
| 10 | 12 |
| 12 | 13 |
| 12 | 14 |
| 14 | 15 |
| 10 | 16 |
| 14 | 17 |
| 2 | 18 |
| 17 | 19 |
| 19 | 20 |
| 13 | 21 |
| 21 | 22 |
| 21 | 23 |
| 10 | 24 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 4 | — | 5 | 0..4 | 8, 7, 6, 5, 9 | out_edges=5 |
| indirect_branch | 4 | 0x635938 | None | unknown |  | branchind_only |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | x | typedef int32 sdword |
| parameter | type | typedef int32 sdword |
| parameter | dir | typedef int32 sdword |
| parameter | y | typedef int32 sdword |
| parameter | wall | typedef int32 sdword |
| parameter | this | Interior_c * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x32b410, 8) |
| call_arg | callee: (ram, 0x31a5f0, 8) |
| call_arg | callee: (ram, 0x31a5f0, 8) |
| call_arg | callee: (ram, 0x31b720, 8) |
| call_arg | callee: (ram, 0x320580, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x31a5f0, 8) |
| call_arg | callee: (ram, 0x31b720, 8) |

## Call Graph

```mermaid
flowchart LR
    Office_PlaceEdgeFillers["Office_PlaceEdgeFillers"]
    Office_FurnishEdges_caller["Office_FurnishEdges"]
    Office_FurnishEdges_caller --> Office_PlaceEdgeFillers
    rand_callee["rand"]
    Office_PlaceEdgeFillers -->|"call"| rand_callee
    GetNumEmptyTiles_callee["GetNumEmptyTiles"]
    Office_PlaceEdgeFillers -->|"call"| GetNumEmptyTiles_callee
    GetFurniture_callee["GetFurniture"]
    Office_PlaceEdgeFillers -->|"call"| GetFurniture_callee
    GetFurniture_callee["GetFurniture"]
    Office_PlaceEdgeFillers -->|"call"| GetFurniture_callee
    AddInteriorInfo_callee["AddInteriorInfo"]
    Office_PlaceEdgeFillers -->|"call"| AddInteriorInfo_callee
    PlaceFurniture_callee["PlaceFurniture"]
    Office_PlaceEdgeFillers -->|"call"| PlaceFurniture_callee
    rand_callee["rand"]
    Office_PlaceEdgeFillers -->|"call"| rand_callee
    GetFurniture_callee["GetFurniture"]
    Office_PlaceEdgeFillers -->|"call"| GetFurniture_callee
    AddInteriorInfo_callee["AddInteriorInfo"]
    Office_PlaceEdgeFillers -->|"call"| AddInteriorInfo_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Office_FurnishEdges` | `Interior_c` | `0x6350d0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x6358e0` | No | Yes | rand |
| `GetNumEmptyTiles` | `Interior_c` | `0x32b410` | `0x635908` | No | Yes | GetNumEmptyTiles |
| `GetFurniture` | `FurnitureManager_c` | `0x31a5f0` | `0x635968` | No | Yes | GetFurniture |
| `GetFurniture` | `FurnitureManager_c` | `0x31a5f0` | `0x6359f8` | No | Yes | GetFurniture |
| `AddInteriorInfo` | `Interior_c` | `0x31b720` | `0x635a20` | No | Yes | AddInteriorInfo |
| `PlaceFurniture` | `Interior_c` | `0x320580` | `0x635a50` | No | Yes | PlaceFurniture |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x635a88` | No | Yes | rand |
| `GetFurniture` | `FurnitureManager_c` | `0x31a5f0` | `0x635ae8` | No | Yes | GetFurniture |
| `AddInteriorInfo` | `Interior_c` | `0x31b720` | `0x635b10` | No | Yes | AddInteriorInfo |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87a8f0` | — | — | INDIRECTION | No | Yes |
| `0x8d8d98` | — | — | DATA | No | Yes |
| `0x635348` | Interior_c::Office_FurnishEdges | Interior_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x635378` | Interior_c::Office_FurnishEdges | Interior_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6353a8` | Interior_c::Office_FurnishEdges | Interior_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6353d8` | Interior_c::Office_FurnishEdges | Interior_c | UNCONDITIONAL_CALL | Yes | Yes |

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

