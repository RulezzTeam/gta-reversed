# Function: `FindValidTeleportPoint`

> **Qualified Name:** `CEntryExit::FindValidTeleportPoint`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4cc6e8` |
| **Signature** | `void FindValidTeleportPoint(CEntryExit * this, CVector * posn)` |
| **Return Type** | `void` |
| **Namespace** | `CEntryExit` |
| **Class** | `CEntryExit` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 134 |
| **Body Range** | `0x4cc6e8` .. `0x4cc8ff` |

## Function Metadata

**Comment:**

entryexits.cpp:1612
DWARF DIE: 54916d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void FindValidTeleportPoint(CEntryExit * this, CVector * posn)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4cc6e8
 * Qualified namespace: CEntryExit
 * Class / struct (namespace): CEntryExit
 * Signature: void FindValidTeleportPoint(CEntryExit * this, CVector * posn)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: TestSphereAgainstWorld @ 0x31cef0 | CWorld
 * CALLEE: cosf @ 0x31bb80 | <EXTERNAL>
 * CALLEE: sinf @ 0x31ec10 | <EXTERNAL>
 * CALLEE: GetIsLineOfSightClear @ 0x31f9a0 | CWorld
 * TYPE: undefined4 | undefined4
 * TYPE: CEntity * | CEntity
 * TYPE: bool | bool
 * TYPE: /DWARF/Vector.h/CVector
pack()
Structure CVector {
   0   RwV3d   12   super_RwV3d   ""
}
Length: 12 | /DWARF/Vector.h/CVector
pack()
Structure CVector {
   0   RwV3d   12   super_RwV3d   ""
}
Length: 12 Alignment: 4
 * TYPE: /DWARF/batypes.h/RwV3d
pack()
Structure RwV3d {
   0   RwReal   4   x   ""
   4   RwReal   4   y   " | /DWARF/batypes.h/RwV3d
pack()
Structure RwV3d {
   0   RwReal   4   x   ""
   4   RwReal   4   y   ""
   8   RwReal   4   z   ""
}
Length: 12 Alignment: 4
 * TYPE: CVector * | CVector
 * TYPE: float | float
 * TYPE: int | int
 * TYPE: CEntryExit * | CEntryExit
 */

/* entryexits.cpp:1612
   DWARF DIE: 54916d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void FindValidTeleportPoint(CEntryExit * this, CVector * posn) */

void __thiscall CEntryExit::FindValidTeleportPoint(CEntryExit *this,CVector *posn)

{
  CVector Coors;
  bool bVar1;
  CEntity *pCVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  float fVar8;
  float fVar9;
  CVector Coors_00;
  CVector Coors_01;
  RwV3d local_60;
  
  fVar8 = ms_spawnPoint->spawny;
  fVar9 = ms_spawnPoint->spawnz;
  Coors.super_RwV3d.x = ms_spawnPoint->spawnx;
  Coors.super_RwV3d.y = ms_spawnPoint->spawny;
  Coors.super_RwV3d.z = ms_spawnPoint->spawnz;
  (posn->super_RwV3d).x = ms_spawnPoint->spawnx;
  (posn->super_RwV3d).y = fVar8;
  (posn->super_RwV3d).z = fVar9;
  pCVar2 = CWorld::TestSphereAgainstWorld(Coors,0.35,(CEntity *)0x0,true,true,true,true,true,false);
  if (pCVar2 != (CEntity *)0x0) {
    iVar7 = -1;
    do {
                    /* Begin: lexical_block_0
                       Unresolved local var: int32 i@[???]
                       Begin: lexical_block_0_0
                       Unresolved local var: float x@[???]
                       Unresolved local var: float y@[???]
                       Unresolved local var: CVector newPosn@[???] */
      iVar7 = iVar7 + 1;
      fVar9 = ((float)iVar7 * 3.1415927 + (float)iVar7 * 3.1415927) * 0.125;
                    /* Begin: inline float Cos(float f) */
      fVar8 = cosf(fVar9);
                    /* Begin: inline float Sin(float f) */
      fVar9 = sinf(fVar9);
      uVar3 = (posn->super_RwV3d).x;
      uVar5 = (posn->super_RwV3d).y;
                    /* Begin: inline bool IsTeleportPointValid(CVector * initPosn, CVector * posn)
                        */
      local_60.z = (posn->super_RwV3d).z;
      local_60.x = (float)uVar3 + fVar8 * 1.25;
      Coors_00.super_RwV3d.y = (float)uVar5 + fVar9 * 1.25;
      local_60.y = Coors_00.super_RwV3d.y;
      Coors_00.super_RwV3d.x = local_60.x;
      Coors_00.super_RwV3d.z = local_60.z;
      pCVar2 = CWorld::TestSphereAgainstWorld
                         (Coors_00,0.35,(CEntity *)0x0,true,true,true,true,true,false);
      if ((pCVar2 == (CEntity *)0x0) &&
         (bVar1 = CWorld::GetIsLineOfSightClear
                            (posn,(CVector *)&local_60,true,true,false,true,true,false,false), bVar1
         )) goto LAB_004cc8d4;
    } while (iVar7 < 7);
    iVar7 = -1;
    do {
                    /* Begin: lexical_block_1
                       Unresolved local var: int32 i@[???]
                       Begin: lexical_block_1_0
                       Unresolved local var: float x@[???]
                       Unresolved local var: float y@[???]
                       Unresolved local var: CVector newPosn@[???] */
      iVar7 = iVar7 + 1;
      fVar9 = ((float)iVar7 * 3.1415927 + (float)iVar7 * 3.1415927) * 0.125;
                    /* Begin: inline float Cos(float f) */
      fVar8 = cosf(fVar9);
                    /* Begin: inline float Sin(float f) */
      fVar9 = sinf(fVar9);
      uVar4 = (posn->super_RwV3d).x;
      uVar6 = (posn->super_RwV3d).y;
                    /* Begin: inline bool IsTeleportPointValid(CVector * initPosn, CVector * posn)
                        */
      local_60.z = (posn->super_RwV3d).z;
      local_60.x = (float)uVar4 + fVar8 * 2.0;
      Coors_01.super_RwV3d.y = (float)uVar6 + fVar9 * 2.0;
      local_60.y = Coors_01.super_RwV3d.y;
      Coors_01.super_RwV3d.x = local_60.x;
      Coors_01.super_RwV3d.z = local_60.z;
      pCVar2 = CWorld::TestSphereAgainstWorld
                         (Coors_01,0.35,(CEntity *)0x0,true,true,true,true,true,false);
      if ((pCVar2 == (CEntity *)0x0) &&
         (bVar1 = CWorld::GetIsLineOfSightClear
                            (posn,(CVector *)&local_60,true,true,false,true,true,false,false), bVar1
         )) {
LAB_004cc8d4:
        (posn->super_RwV3d).z = local_60.z;
        (posn->super_RwV3d).x = local_60.x;
        (posn->super_RwV3d).y = local_60.y;
        return;
      }
    } while (iVar7 < 7);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4cc728` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 1 | `0x4cc728` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 2 | `0x4cc728` | **PTRSUB** | `(unique, 0xef00, 8)` | `(ram, 0xa81f58, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x4cc728` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(ram, 0xa81f58, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x4cc72c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 5 | `0x4cc72c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0xa81f58, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x4cc72c` | **PTRSUB** | `(unique, 0x10000180, 8)` | `(ram, 0xa81f58, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x4cc72c` | **PTRSUB** | `(unique, 0x10000188, 8)` | `(ram, 0xa81f58, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x4cc72c` | **PTRSUB** | `(unique, 0x10000190, 8)` | `(ram, 0xa81f58, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x4cc72c` | **PIECE** | `(unique, 0x1000009d, 8)` | `(unique, 0x100000a1, 4), (unique, 0x1000009d, 4)` | Concatenate two values into a larger one |
| 10 | `0x4cc72c` | **PIECE** | `(unique, 0x10000099, 12)` | `(unique, 0x1000009d, 8), (unique, 0x10000099, 4)` | Concatenate two values into a larger one |
| 11 | `0x4cc72c` | **LOAD** | `(unique, 0x10000099, 4)` | `(const, 0x1b1, 4), (unique, 0x10000180, 8)` | Load value from memory address |
| 12 | `0x4cc72c` | **LOAD** | `(unique, 0x1000009d, 4)` | `(const, 0x1b1, 4), (unique, 0x10000188, 8)` | Load value from memory address |
| 13 | `0x4cc72c` | **LOAD** | `(unique, 0x100000a1, 4)` | `(const, 0x1b1, 4), (unique, 0x10000190, 8)` | Load value from memory address |
| 14 | `0x4cc74c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000150, 8), (unique, 0x47c00, 4)` | Store value to memory address |
| 15 | `0x4cc74c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48000, 4)` | Store value to memory address |
| 16 | `0x4cc74c` | **INDIRECT** | `(ram, 0xa81f58, 8)` | `(ram, 0xa81f58, 8), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x4cc74c` | **INDIRECT** | `(ram, 0xa81f58, 8)` | `(ram, 0xa81f58, 8), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x4cc74c` | **PTRSUB** | `(unique, 0x100000d0, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x4cc74c` | **PTRSUB** | `(unique, 0x100000d8, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x4cc74c` | **PTRSUB** | `(unique, 0x10000150, 8)` | `(unique, 0x100000d0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x4cc74c` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(unique, 0x100000d8, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x4cc750` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 23 | `0x4cc750` | **INDIRECT** | `(ram, 0xa81f58, 8)` | `(ram, 0xa81f58, 8), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x4cc750` | **PTRSUB** | `(unique, 0x100000e8, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x4cc750` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000e8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x4cc754` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31cef0, 8), (unique, 0x10000099, 12), (const, 0x3eb33333, 4),...` | Direct function call |
| 27 | `0x4cc754` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x4cc754` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x4cc754` | **INDIRECT** | `(ram, 0xa81f58, 8)` | `(ram, 0xa81f58, 8), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x4cc758` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 31 | `0x4cc758` | **CBRANCH** | `` | `(ram, 0x4cc8e4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 32 | `0x4cc764` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 33 | `0x4cc770` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40a0, 4), (const, 0x1, 4)` | Integer addition |
| 34 | `0x4cc770` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(register, 0x40a0, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x4cc770` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x4cc770` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x4cc770` | **MULTIEQUAL** | `(ram, 0xa81f58, 8)` | `(ram, 0xa81f58, 8), (ram, 0xa81f58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x4cc774` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x22f00, 4)` | P-code operation |
| 39 | `0x4cc778` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x40490fdb, 4)` | Floating-point multiplication |
| 40 | `0x4cc77c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point addition |
| 41 | `0x4cc780` | **FLOAT_MULT** | `(register, 0x5120, 4)` | `(register, 0x5000, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 42 | `0x4cc788` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31bb80, 8), (register, 0x5120, 4)` | Direct function call |
| 43 | `0x4cc788` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x4cc788` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x4cc788` | **INDIRECT** | `(ram, 0xa81f58, 8)` | `(ram, 0xa81f58, 8), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x4cc794` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ec10, 8), (register, 0x5120, 4)` | Direct function call |
| 47 | `0x4cc794` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x4cc794` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x4cc794` | **INDIRECT** | `(ram, 0xa81f58, 8)` | `(ram, 0xa81f58, 8), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x4cc798` | **PTRSUB** | `(unique, 0x10000198, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x4cc798` | **PTRSUB** | `(unique, 0x100001a0, 8)` | `(unique, 0x10000198, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x4cc798` | **PTRSUB** | `(unique, 0x100001a8, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x4cc798` | **PTRSUB** | `(unique, 0x100001b0, 8)` | `(unique, 0x100001a8, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x4cc798` | **LOAD** | `(register, 0x4040, 4)` | `(const, 0x1b1, 4), (unique, 0x100001a0, 8)` | Load value from memory address |
| 55 | `0x4cc798` | **LOAD** | `(register, 0x4044, 4)` | `(const, 0x1b1, 4), (unique, 0x100001b0, 8)` | Load value from memory address |
| 56 | `0x4cc7ac` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 57 | `0x4cc7ac` | **PTRSUB** | `(unique, 0x10000100, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x4cc7ac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000100, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x4cc7c0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x3fa00000, 4)` | Floating-point multiplication |
| 60 | `0x4cc7c0` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(unique, 0x100001f8, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 61 | `0x4cc7c0` | **CAST** | `(unique, 0x100001f8, 4)` | `(register, 0x4040, 4)` | Type cast without changing bit representation |
| 62 | `0x4cc7d0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x3fa00000, 4)` | Floating-point multiplication |
| 63 | `0x4cc7d0` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(unique, 0x100001fc, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 64 | `0x4cc7d0` | **CAST** | `(unique, 0x100001fc, 4)` | `(register, 0x4044, 4)` | Type cast without changing bit representation |
| 65 | `0x4cc7d4` | **PIECE** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa0, 4)` | Concatenate two values into a larger one |
| 66 | `0x4cc7d4` | **COPY** | `(stack, 0xffffffffffffffa4, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 67 | `0x4cc7d4` | **COPY** | `(stack, 0xffffffffffffffa0, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 68 | `0x4cc7e0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31cef0, 8), (VARIABLE, 0x0, 12), (const, 0x3eb33333, 4), (con...` | Direct function call |
| 69 | `0x4cc7e0` | **PIECE** | `(VARIABLE, 0x0, 12)` | `(register, 0x5040, 4), (VARIABLE, 0x10, 8)` | Concatenate two values into a larger one |
| 70 | `0x4cc7e0` | **PIECE** | `(VARIABLE, 0x10, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 71 | `0x4cc7e0` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x4cc7e0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(unique, 0x48f00, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x4cc7e0` | **INDIRECT** | `(ram, 0xa81f58, 8)` | `(ram, 0xa81f58, 8), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x4cc7e0` | **COPY** | `(register, 0x5040, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 75 | `0x4cc7e0` | **COPY** | `(register, 0x5000, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 76 | `0x4cc7e4` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 77 | `0x4cc7e4` | **CBRANCH** | `` | `(ram, 0x4cc814, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 78 | `0x4cc7e8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x4cc80c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31f9a0, 8), (register, 0x4008, 8), (unique, 0x10000200, 8), (...` | Direct function call |
| 80 | `0x4cc80c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x4cc80c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x4cc80c` | **INDIRECT** | `(ram, 0xa81f58, 8)` | `(ram, 0xa81f58, 8), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x4cc80c` | **CAST** | `(unique, 0x10000200, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 84 | `0x4cc810` | **CBRANCH** | `` | `(ram, 0x4cc8d4, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 85 | `0x4cc814` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 86 | `0x4cc814` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 87 | `0x4cc814` | **MULTIEQUAL** | `(ram, 0xa81f58, 8)` | `(ram, 0xa81f58, 8), (ram, 0xa81f58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 88 | `0x4cc818` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x22f00, 4), (const, 0x7, 4)` | Signed integer less-than (<) |
| 89 | `0x4cc818` | **CBRANCH** | `` | `(ram, 0x4cc770, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 90 | `0x4cc81c` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 91 | `0x4cc824` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40a0, 4), (const, 0x1, 4)` | Integer addition |
| 92 | `0x4cc824` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(register, 0x40a0, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 93 | `0x4cc824` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 94 | `0x4cc824` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 95 | `0x4cc824` | **MULTIEQUAL** | `(ram, 0xa81f58, 8)` | `(ram, 0xa81f58, 8), (ram, 0xa81f58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 96 | `0x4cc828` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x22f00, 4)` | P-code operation |
| 97 | `0x4cc82c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x40490fdb, 4)` | Floating-point multiplication |
| 98 | `0x4cc830` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point addition |
| 99 | `0x4cc834` | **FLOAT_MULT** | `(register, 0x5120, 4)` | `(register, 0x5000, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 100 | `0x4cc83c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31bb80, 8), (register, 0x5120, 4)` | Direct function call |
| 101 | `0x4cc83c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x4cc83c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x4cc83c` | **INDIRECT** | `(ram, 0xa81f58, 8)` | `(ram, 0xa81f58, 8), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x4cc848` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ec10, 8), (register, 0x5120, 4)` | Direct function call |
| 105 | `0x4cc848` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x4cc848` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x4cc848` | **INDIRECT** | `(ram, 0xa81f58, 8)` | `(ram, 0xa81f58, 8), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x4cc84c` | **PTRSUB** | `(unique, 0x100001b8, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x4cc84c` | **PTRSUB** | `(unique, 0x100001c0, 8)` | `(unique, 0x100001b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x4cc84c` | **PTRSUB** | `(unique, 0x100001c8, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x4cc84c` | **PTRSUB** | `(unique, 0x100001d0, 8)` | `(unique, 0x100001c8, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x4cc84c` | **LOAD** | `(register, 0x4040, 4)` | `(const, 0x1b1, 4), (unique, 0x100001c0, 8)` | Load value from memory address |
| 113 | `0x4cc84c` | **LOAD** | `(register, 0x4044, 4)` | `(const, 0x1b1, 4), (unique, 0x100001d0, 8)` | Load value from memory address |
| 114 | `0x4cc860` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 115 | `0x4cc860` | **PTRSUB** | `(unique, 0x10000120, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x4cc860` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000120, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x4cc874` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x40000000, 4)` | Floating-point multiplication |
| 118 | `0x4cc874` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(unique, 0x10000208, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 119 | `0x4cc874` | **CAST** | `(unique, 0x10000208, 4)` | `(register, 0x4040, 4)` | Type cast without changing bit representation |
| 120 | `0x4cc884` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x40000000, 4)` | Floating-point multiplication |
| 121 | `0x4cc884` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(unique, 0x1000020c, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 122 | `0x4cc884` | **CAST** | `(unique, 0x1000020c, 4)` | `(register, 0x4044, 4)` | Type cast without changing bit representation |
| 123 | `0x4cc888` | **PIECE** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa0, 4)` | Concatenate two values into a larger one |
| 124 | `0x4cc888` | **COPY** | `(stack, 0xffffffffffffffa4, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 125 | `0x4cc888` | **COPY** | `(stack, 0xffffffffffffffa0, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 126 | `0x4cc894` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31cef0, 8), (VARIABLE, 0x0, 12), (const, 0x3eb33333, 4), (con...` | Direct function call |
| 127 | `0x4cc894` | **PIECE** | `(VARIABLE, 0x0, 12)` | `(register, 0x5040, 4), (VARIABLE, 0x10, 8)` | Concatenate two values into a larger one |
| 128 | `0x4cc894` | **PIECE** | `(VARIABLE, 0x10, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 129 | `0x4cc894` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x4cc894` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(unique, 0x48f00, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x4cc894` | **INDIRECT** | `(ram, 0xa81f58, 8)` | `(ram, 0xa81f58, 8), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x4cc894` | **COPY** | `(register, 0x5040, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 133 | `0x4cc894` | **COPY** | `(register, 0x5000, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 134 | `0x4cc898` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 135 | `0x4cc898` | **CBRANCH** | `` | `(ram, 0x4cc8c8, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 136 | `0x4cc89c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x4cc8c0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31f9a0, 8), (register, 0x4008, 8), (unique, 0x10000210, 8), (...` | Direct function call |
| 138 | `0x4cc8c0` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x4cc8c0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x4cc8c0` | **INDIRECT** | `(ram, 0xa81f58, 8)` | `(ram, 0xa81f58, 8), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x4cc8c0` | **CAST** | `(unique, 0x10000210, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 142 | `0x4cc8c4` | **CBRANCH** | `` | `(ram, 0x4cc8d4, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 143 | `0x4cc8c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 144 | `0x4cc8c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 145 | `0x4cc8c8` | **MULTIEQUAL** | `(ram, 0xa81f58, 8)` | `(ram, 0xa81f58, 8), (ram, 0xa81f58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 146 | `0x4cc8cc` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x22f00, 4), (const, 0x7, 4)` | Signed integer less-than (<) |
| 147 | `0x4cc8cc` | **CBRANCH** | `` | `(ram, 0x4cc824, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 148 | `0x4cc8d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 149 | `0x4cc8d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 150 | `0x4cc8d4` | **MULTIEQUAL** | `(ram, 0xa81f58, 8)` | `(ram, 0xa81f58, 8), (ram, 0xa81f58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 151 | `0x4cc8d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffffa8, 4)` | Store value to memory address |
| 152 | `0x4cc8d8` | **INDIRECT** | `(ram, 0xa81f58, 8)` | `(ram, 0xa81f58, 8), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x4cc8d8` | **PTRSUB** | `(unique, 0x10000138, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x4cc8d8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000138, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x4cc8e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001e0, 8), (stack, 0xffffffffffffffa...` | Store value to memory address |
| 156 | `0x4cc8e0` | **INDIRECT** | `(ram, 0xa81f58, 8)` | `(ram, 0xa81f58, 8), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x4cc8e0` | **SUBPIECE** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 158 | `0x4cc8e0` | **SUBPIECE** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 159 | `0x4cc8e0` | **PTRSUB** | `(unique, 0x100001d8, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x4cc8e0` | **PTRSUB** | `(unique, 0x100001e0, 8)` | `(unique, 0x100001d8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x4cc8e0` | **PTRSUB** | `(unique, 0x100001e8, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x4cc8e0` | **PTRSUB** | `(unique, 0x100001f0, 8)` | `(unique, 0x100001e8, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x4cc8e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001f0, 8), (stack, 0xffffffffffffffa...` | Store value to memory address |
| 164 | `0x4cc8e4` | **MULTIEQUAL** | `(ram, 0xa81f58, 8)` | `(ram, 0xa81f58, 8), (ram, 0xa81f58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 165 | `0x4cc8fc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 166 | `0x4cc8fc` | **COPY** | `(ram, 0xa81f58, 8)` | `(ram, 0xa81f58, 8)` | Direct copy/assignment of a value |
| 167 | `0x4cc8fc` | **COPY** | `(ram, 0xa81f58, 8)` | `(ram, 0xa81f58, 8)` | Direct copy/assignment of a value |
| 168 | `0x4cc8fc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PIECE | Concatenate two values into a larger one |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CALL | Direct function call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| INT_ADD | Integer addition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT2FLOAT | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| INT_SLESS | Signed integer less-than (<) |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar3 | (register, 0x4040, 4) | ? | — | 1985 | 2009 | 24 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 89 | 90 | 1 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 200 | 201 | 1 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 338 | 339 | 1 |
| bVar1 | (register, 0x4000, 1) | ? | — | 224 | 229 | 5 |
| bVar1 | (register, 0x4000, 1) | ? | — | 362 | 367 | 5 |
| Coors | (unique, 0x10000099, 12) | ? | — | 89 | 1976 | 1887 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 1737 | 1737 | 0 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 1737 | 1751 | 14 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 1738 | 1751 | 13 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 1738 | 1739 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 1739 | 1739 | 0 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 1734 | 1740 | 6 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 1740 | 1750 | 10 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 1741 | 1750 | 9 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 1748 | 1751 | 3 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 1742 | 1748 | 6 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 1742 | 1743 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 1743 | 1743 | 0 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 1736 | 1744 | 8 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 1744 | 1747 | 3 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 1745 | 1747 | 2 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 1747 | 1748 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 1746 | 2003 | 257 |
| posn | (register, 0x4008, 8) | ? | — | 224 | 2006 | 1782 |
| fVar9 | (register, 0x5000, 4) | ? | — | 149 | 187 | 38 |
| fVar9 | (register, 0x5000, 4) | ? | — | 287 | 325 | 38 |
| fVar9 | (register, 0x5040, 4) | ? | — | 52 | 87 | 35 |
| fVar9 | (register, 0x5120, 4) | ? | — | 132 | 149 | 17 |
| fVar9 | (register, 0x5120, 4) | ? | — | 270 | 287 | 17 |
| Coors_01 | (VARIABLE, 0x0, 12) | ? | — | 338 | 473 | 135 |
| Coors_00 | (VARIABLE, 0x0, 12) | ? | — | 200 | 467 | 267 |
| fVar8 | (unique, 0x48000, 4) | ? | — | 47 | 85 | 38 |
| fVar8 | (register, 0x5000, 4) | ? | — | 141 | 170 | 29 |
| fVar8 | (register, 0x5000, 4) | ? | — | 279 | 308 | 29 |
| iVar7 | (unique, 0x22f00, 4) | ? | — | 113 | 1661 | 1548 |
| iVar7 | (unique, 0x22f00, 4) | ? | — | 251 | 1685 | 1434 |
| iVar7 | (register, 0x40a0, 4) | ? | — | 113 | 1661 | 1548 |
| iVar7 | (register, 0x40a0, 4) | ? | — | 1661 | 1662 | 1 |
| iVar7 | (register, 0x40a0, 4) | ? | — | 251 | 1685 | 1434 |
| iVar7 | (register, 0x40a0, 4) | ? | — | 1685 | 1686 | 1 |
| uVar6 | (register, 0x4044, 4) | ? | — | 1997 | 2013 | 16 |
| uVar5 | (register, 0x4044, 4) | ? | — | 1986 | 2010 | 24 |
| this | (register, 0x4000, 8) | ? | — | — | — | — |
| uVar4 | (register, 0x4040, 4) | ? | — | 1996 | 2012 | 16 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| posn | CVector * | 1 |
| this | CEntryExit * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_60 | (stack, 0xffffffffffffffa0, 8) | 0x4cc770 | INDIRECT@0x4cc788 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | 0x4cc814 | MULTIEQUAL@0x4cc770, MULTIEQUAL@0x4cc824 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | 0x4cc824 | INDIRECT@0x4cc83c |
| local_60 | (stack, 0xffffffffffffffa0, 8) | 0x4cc8c8 | MULTIEQUAL@0x4cc824 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | 0x4cc8d4 | SUBPIECE@0x4cc8e0, SUBPIECE@0x4cc8e0 |
| iVar7 | (register, 0x40a0, 4) | 0x4cc770 | INT_ADD@0x4cc770 |
| iVar7 | (register, 0x40a0, 4) | 0x4cc824 | INT_ADD@0x4cc824 |

### SSA Def-Use Graph

Nodes: 45 | Edges: 109

## Decompiler AST

Nodes: 350 | Edges: 349

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4cc6e8 | — |
| block_1 | BlockNode | B1 | 0x4cc75c | — |
| block_2 | BlockNode | B2 | 0x4cc770 | — |
| block_3 | BlockNode | B3 | 0x4cc7e8 | — |
| block_4 | BlockNode | B4 | 0x4cc814 | — |
| block_5 | BlockNode | B5 | 0x4cc81c | — |
| block_6 | BlockNode | B6 | 0x4cc824 | — |
| block_7 | BlockNode | B7 | 0x4cc89c | — |
| block_8 | BlockNode | B8 | 0x4cc8d4 | — |
| block_9 | BlockNode | B9 | 0x4cc8c8 | — |
| block_10 | BlockNode | B10 | 0x4cc8e4 | — |
| stmt_0 | StmtNode | load | 0x4cc728 | 0 |
| expr_1 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_2 | StmtNode | load | 0x4cc728 | 1 |
| expr_3 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x4cc728 | 2 |
| expr_5 | ExprNode | (unique, 0xef00, 8) (ram, 0xa81f58, 8), (const, 0x20, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4cc728 | 3 |
| expr_7 | ExprNode | (unique, 0x47f00, 8) (ram, 0xa81f58, 8), (const, 0x24, 8) | — | — |
| stmt_8 | StmtNode | load | 0x4cc72c | 4 |
| expr_9 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x4cc72c | 5 |
| expr_11 | ExprNode | (unique, 0xc000, 8) (ram, 0xa81f58, 8), (const, 0x28, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x4cc72c | 6 |
| expr_13 | ExprNode | (unique, 0x10000180, 8) (ram, 0xa81f58, 8), (const, 0x20, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x4cc72c | 7 |
| expr_15 | ExprNode | (unique, 0x10000188, 8) (ram, 0xa81f58, 8), (const, 0x24, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x4cc72c | 8 |
| expr_17 | ExprNode | (unique, 0x10000190, 8) (ram, 0xa81f58, 8), (const, 0x28, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x4cc72c | 9 |
| expr_19 | ExprNode | (unique, 0x1000009d, 8) (unique, 0x100000a1, 4), (unique, 0x1000009d, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x4cc72c | 10 |
| expr_21 | ExprNode | (unique, 0x10000099, 12) (unique, 0x1000009d, 8), (unique, 0x10000099, 4) | — | — |
| stmt_22 | StmtNode | load | 0x4cc72c | 11 |
| expr_23 | ExprNode | (unique, 0x10000099, 4) (const, 0x1b1, 4), (unique, 0x10000180, 8) | — | — |
| stmt_24 | StmtNode | load | 0x4cc72c | 12 |
| expr_25 | ExprNode | (unique, 0x1000009d, 4) (const, 0x1b1, 4), (unique, 0x10000188, 8) | — | — |
| stmt_26 | StmtNode | load | 0x4cc72c | 13 |
| expr_27 | ExprNode | (unique, 0x100000a1, 4) (const, 0x1b1, 4), (unique, 0x10000190, 8) | — | — |
| stmt_28 | StmtNode | store | 0x4cc74c | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000150, 8), (unique, 0x47c00, 4) | — | — |
| stmt_30 | StmtNode | store | 0x4cc74c | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48000, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x4cc74c | 16 |
| expr_33 | ExprNode | (ram, 0xa81f58, 8) (ram, 0xa81f58, 8), (const, 0x53, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x4cc74c | 17 |
| expr_35 | ExprNode | (ram, 0xa81f58, 8) (ram, 0xa81f58, 8), (const, 0x55, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x4cc74c | 18 |
| expr_37 | ExprNode | (unique, 0x100000d0, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x4cc74c | 19 |
| expr_39 | ExprNode | (unique, 0x100000d8, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x4cc74c | 20 |
| expr_41 | ExprNode | (unique, 0x10000150, 8) (unique, 0x100000d0, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x4cc74c | 21 |
| expr_43 | ExprNode | (unique, 0x73e00, 8) (unique, 0x100000d8, 8), (const, 0x4, 8) | — | — |
| stmt_44 | StmtNode | store | 0x4cc750 | 22 |
| expr_45 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x4cc750 | 23 |
| expr_47 | ExprNode | (ram, 0xa81f58, 8) (ram, 0xa81f58, 8), (const, 0x57, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x4cc750 | 24 |
| expr_49 | ExprNode | (unique, 0x100000e8, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x4cc750 | 25 |
| expr_51 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000e8, 8), (const, 0x8, 8) | — | — |
| stmt_52 | StmtNode | call | 0x4cc754 | 26 |
| expr_53 | ExprNode | (register, 0x4000, 8) (ram, 0x31cef0, 8), (unique, 0x10000099, 12), (const, 0... | — | — |
| stmt_54 | StmtNode | assignment | 0x4cc754 | 27 |
| expr_55 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0x59, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x4cc754 | 28 |
| expr_57 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x59, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x4cc754 | 29 |
| expr_59 | ExprNode | (ram, 0xa81f58, 8) (ram, 0xa81f58, 8), (const, 0x59, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x4cc758 | 30 |
| expr_61 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | branch | 0x4cc758 | 31 |
| expr_63 | ExprNode | None (ram, 0x4cc8e4, 1), (unique, 0x31600, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x4cc764 | 32 |
| expr_65 | ExprNode | (register, 0x40a0, 4) (const, 0xffffffff, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x4cc770 | 33 |
| expr_67 | ExprNode | (unique, 0x22f00, 4) (register, 0x40a0, 4), (const, 0x1, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x4cc770 | 34 |
| expr_69 | ExprNode | (register, 0x40a0, 4) (register, 0x40a0, 4), (unique, 0x22f00, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x4cc770 | 35 |
| expr_71 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (stack, 0xffff... | — | — |
| stmt_72 | StmtNode | assignment | 0x4cc770 | 36 |
| expr_73 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (stack, 0xffff... | — | — |
| stmt_74 | StmtNode | assignment | 0x4cc770 | 37 |
| expr_75 | ExprNode | (ram, 0xa81f58, 8) (ram, 0xa81f58, 8), (ram, 0xa81f58, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x4cc774 | 38 |
| expr_77 | ExprNode | (register, 0x5000, 4) (unique, 0x22f00, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x4cc778 | 39 |
| expr_79 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x40490fdb, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x4cc77c | 40 |
| expr_81 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x4cc780 | 41 |
| expr_83 | ExprNode | (register, 0x5120, 4) (register, 0x5000, 4), (const, 0x3e000000, 4) | — | — |
| stmt_84 | StmtNode | call | 0x4cc788 | 42 |
| expr_85 | ExprNode | (register, 0x5000, 4) (ram, 0x31bb80, 8), (register, 0x5120, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x4cc788 | 43 |
| expr_87 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0x8d, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x4cc788 | 44 |
| expr_89 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x8d, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x4cc788 | 45 |
| expr_91 | ExprNode | (ram, 0xa81f58, 8) (ram, 0xa81f58, 8), (const, 0x8d, 4) | — | — |
| stmt_92 | StmtNode | call | 0x4cc794 | 46 |
| expr_93 | ExprNode | (register, 0x5000, 4) (ram, 0x31ec10, 8), (register, 0x5120, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x4cc794 | 47 |
| expr_95 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0x95, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x4cc794 | 48 |
| expr_97 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x95, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x4cc794 | 49 |
| expr_99 | ExprNode | (ram, 0xa81f58, 8) (ram, 0xa81f58, 8), (const, 0x95, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x4cc798 | 50 |
| expr_101 | ExprNode | (unique, 0x10000198, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x4cc798 | 51 |
| expr_103 | ExprNode | (unique, 0x100001a0, 8) (unique, 0x10000198, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x4cc798 | 52 |
| expr_105 | ExprNode | (unique, 0x100001a8, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x4cc798 | 53 |
| expr_107 | ExprNode | (unique, 0x100001b0, 8) (unique, 0x100001a8, 8), (const, 0x4, 8) | — | — |
| stmt_108 | StmtNode | load | 0x4cc798 | 54 |
| expr_109 | ExprNode | (register, 0x4040, 4) (const, 0x1b1, 4), (unique, 0x100001a0, 8) | — | — |
| stmt_110 | StmtNode | load | 0x4cc798 | 55 |
| expr_111 | ExprNode | (register, 0x4044, 4) (const, 0x1b1, 4), (unique, 0x100001b0, 8) | — | — |
| stmt_112 | StmtNode | load | 0x4cc7ac | 56 |
| expr_113 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x4cc7ac | 57 |
| expr_115 | ExprNode | (unique, 0x10000100, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x4cc7ac | 58 |
| expr_117 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000100, 8), (const, 0x8, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x4cc7c0 | 59 |
| expr_119 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (const, 0x3fa00000, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x4cc7c0 | 60 |
| expr_121 | ExprNode | (register, 0x5060, 4) (unique, 0x100001f8, 4), (unique, 0x176400, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x4cc7c0 | 61 |
| expr_123 | ExprNode | (unique, 0x100001f8, 4) (register, 0x4040, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x4cc7d0 | 62 |
| expr_125 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (const, 0x3fa00000, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x4cc7d0 | 63 |
| expr_127 | ExprNode | (register, 0x5020, 4) (unique, 0x100001fc, 4), (unique, 0x176400, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x4cc7d0 | 64 |
| expr_129 | ExprNode | (unique, 0x100001fc, 4) (register, 0x4044, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x4cc7d4 | 65 |
| expr_131 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa4, 4), (stack, 0xffff... | — | — |
| stmt_132 | StmtNode | assignment | 0x4cc7d4 | 66 |
| expr_133 | ExprNode | (stack, 0xffffffffffffffa4, 4) (register, 0x5020, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x4cc7d4 | 67 |
| expr_135 | ExprNode | (stack, 0xffffffffffffffa0, 4) (register, 0x5060, 4) | — | — |
| stmt_136 | StmtNode | call | 0x4cc7e0 | 68 |
| expr_137 | ExprNode | (register, 0x4000, 8) (ram, 0x31cef0, 8), (VARIABLE, 0x0, 12), (const, 0x3eb3... | — | — |
| stmt_138 | StmtNode | assignment | 0x4cc7e0 | 69 |
| expr_139 | ExprNode | (VARIABLE, 0x0, 12) (register, 0x5040, 4), (VARIABLE, 0x10, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x4cc7e0 | 70 |
| expr_141 | ExprNode | (VARIABLE, 0x10, 8) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x4cc7e0 | 71 |
| expr_143 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0xc8, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x4cc7e0 | 72 |
| expr_145 | ExprNode | (stack, 0xffffffffffffffa8, 4) (unique, 0x48f00, 4), (const, 0xc8, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x4cc7e0 | 73 |
| expr_147 | ExprNode | (ram, 0xa81f58, 8) (ram, 0xa81f58, 8), (const, 0xc8, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x4cc7e0 | 74 |
| expr_149 | ExprNode | (register, 0x5040, 4) (unique, 0x48f00, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x4cc7e0 | 75 |
| expr_151 | ExprNode | (register, 0x5000, 4) (register, 0x5060, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x4cc7e4 | 76 |
| expr_153 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | branch | 0x4cc7e4 | 77 |
| expr_155 | ExprNode | None (ram, 0x4cc814, 1), (unique, 0x31400, 1) | — | — |
| stmt_156 | StmtNode | assignment | 0x4cc7e8 | 78 |
| expr_157 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | — | — |
| stmt_158 | StmtNode | call | 0x4cc80c | 79 |
| expr_159 | ExprNode | (register, 0x4000, 1) (ram, 0x31f9a0, 8), (register, 0x4008, 8), (unique, 0x1... | — | — |
| stmt_160 | StmtNode | assignment | 0x4cc80c | 80 |
| expr_161 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0xe0, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x4cc80c | 81 |
| expr_163 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0xe0, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x4cc80c | 82 |
| expr_165 | ExprNode | (ram, 0xa81f58, 8) (ram, 0xa81f58, 8), (const, 0xe0, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x4cc80c | 83 |
| expr_167 | ExprNode | (unique, 0x10000200, 8) (unique, 0x23700, 8) | — | — |
| stmt_168 | StmtNode | branch | 0x4cc810 | 84 |
| expr_169 | ExprNode | None (ram, 0x4cc8d4, 1), (register, 0x4000, 1) | — | — |
| stmt_170 | StmtNode | assignment | 0x4cc814 | 85 |
| expr_171 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (stack, 0xffff... | — | — |
| stmt_172 | StmtNode | assignment | 0x4cc814 | 86 |
| expr_173 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (stack, 0xffff... | — | — |
| stmt_174 | StmtNode | assignment | 0x4cc814 | 87 |
| expr_175 | ExprNode | (ram, 0xa81f58, 8) (ram, 0xa81f58, 8), (ram, 0xa81f58, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x4cc818 | 88 |
| expr_177 | ExprNode | (unique, 0x2400, 1) (unique, 0x22f00, 4), (const, 0x7, 4) | — | — |
| stmt_178 | StmtNode | branch | 0x4cc818 | 89 |
| expr_179 | ExprNode | None (ram, 0x4cc770, 1), (unique, 0x2400, 1) | — | — |
| stmt_180 | StmtNode | assignment | 0x4cc81c | 90 |
| expr_181 | ExprNode | (register, 0x40a0, 4) (const, 0xffffffff, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x4cc824 | 91 |
| expr_183 | ExprNode | (unique, 0x22f00, 4) (register, 0x40a0, 4), (const, 0x1, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x4cc824 | 92 |
| expr_185 | ExprNode | (register, 0x40a0, 4) (register, 0x40a0, 4), (unique, 0x22f00, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x4cc824 | 93 |
| expr_187 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (stack, 0xffff... | — | — |
| stmt_188 | StmtNode | assignment | 0x4cc824 | 94 |
| expr_189 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (stack, 0xffff... | — | — |
| stmt_190 | StmtNode | assignment | 0x4cc824 | 95 |
| expr_191 | ExprNode | (ram, 0xa81f58, 8) (ram, 0xa81f58, 8), (ram, 0xa81f58, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x4cc828 | 96 |
| expr_193 | ExprNode | (register, 0x5000, 4) (unique, 0x22f00, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x4cc82c | 97 |
| expr_195 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x40490fdb, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x4cc830 | 98 |
| expr_197 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x4cc834 | 99 |
| expr_199 | ExprNode | (register, 0x5120, 4) (register, 0x5000, 4), (const, 0x3e000000, 4) | — | — |
| stmt_200 | StmtNode | call | 0x4cc83c | 100 |
| expr_201 | ExprNode | (register, 0x5000, 4) (ram, 0x31bb80, 8), (register, 0x5120, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x4cc83c | 101 |
| expr_203 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0x117, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x4cc83c | 102 |
| expr_205 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x117, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x4cc83c | 103 |
| expr_207 | ExprNode | (ram, 0xa81f58, 8) (ram, 0xa81f58, 8), (const, 0x117, 4) | — | — |
| stmt_208 | StmtNode | call | 0x4cc848 | 104 |
| expr_209 | ExprNode | (register, 0x5000, 4) (ram, 0x31ec10, 8), (register, 0x5120, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x4cc848 | 105 |
| expr_211 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0x11f, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x4cc848 | 106 |
| expr_213 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x11f, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x4cc848 | 107 |
| expr_215 | ExprNode | (ram, 0xa81f58, 8) (ram, 0xa81f58, 8), (const, 0x11f, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x4cc84c | 108 |
| expr_217 | ExprNode | (unique, 0x100001b8, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x4cc84c | 109 |
| expr_219 | ExprNode | (unique, 0x100001c0, 8) (unique, 0x100001b8, 8), (const, 0x0, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x4cc84c | 110 |
| expr_221 | ExprNode | (unique, 0x100001c8, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x4cc84c | 111 |
| expr_223 | ExprNode | (unique, 0x100001d0, 8) (unique, 0x100001c8, 8), (const, 0x4, 8) | — | — |
| stmt_224 | StmtNode | load | 0x4cc84c | 112 |
| expr_225 | ExprNode | (register, 0x4040, 4) (const, 0x1b1, 4), (unique, 0x100001c0, 8) | — | — |
| stmt_226 | StmtNode | load | 0x4cc84c | 113 |
| expr_227 | ExprNode | (register, 0x4044, 4) (const, 0x1b1, 4), (unique, 0x100001d0, 8) | — | — |
| stmt_228 | StmtNode | load | 0x4cc860 | 114 |
| expr_229 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x4cc860 | 115 |
| expr_231 | ExprNode | (unique, 0x10000120, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x4cc860 | 116 |
| expr_233 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000120, 8), (const, 0x8, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x4cc874 | 117 |
| expr_235 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (const, 0x40000000, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x4cc874 | 118 |
| expr_237 | ExprNode | (register, 0x5060, 4) (unique, 0x10000208, 4), (unique, 0x176400, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x4cc874 | 119 |
| expr_239 | ExprNode | (unique, 0x10000208, 4) (register, 0x4040, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x4cc884 | 120 |
| expr_241 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (const, 0x40000000, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x4cc884 | 121 |
| expr_243 | ExprNode | (register, 0x5020, 4) (unique, 0x1000020c, 4), (unique, 0x176400, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x4cc884 | 122 |
| expr_245 | ExprNode | (unique, 0x1000020c, 4) (register, 0x4044, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x4cc888 | 123 |
| expr_247 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa4, 4), (stack, 0xffff... | — | — |
| stmt_248 | StmtNode | assignment | 0x4cc888 | 124 |
| expr_249 | ExprNode | (stack, 0xffffffffffffffa4, 4) (register, 0x5020, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x4cc888 | 125 |
| expr_251 | ExprNode | (stack, 0xffffffffffffffa0, 4) (register, 0x5060, 4) | — | — |
| stmt_252 | StmtNode | call | 0x4cc894 | 126 |
| expr_253 | ExprNode | (register, 0x4000, 8) (ram, 0x31cef0, 8), (VARIABLE, 0x0, 12), (const, 0x3eb3... | — | — |
| stmt_254 | StmtNode | assignment | 0x4cc894 | 127 |
| expr_255 | ExprNode | (VARIABLE, 0x0, 12) (register, 0x5040, 4), (VARIABLE, 0x10, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x4cc894 | 128 |
| expr_257 | ExprNode | (VARIABLE, 0x10, 8) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x4cc894 | 129 |
| expr_259 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0x152, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x4cc894 | 130 |
| expr_261 | ExprNode | (stack, 0xffffffffffffffa8, 4) (unique, 0x48f00, 4), (const, 0x152, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x4cc894 | 131 |
| expr_263 | ExprNode | (ram, 0xa81f58, 8) (ram, 0xa81f58, 8), (const, 0x152, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x4cc894 | 132 |
| expr_265 | ExprNode | (register, 0x5040, 4) (unique, 0x48f00, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x4cc894 | 133 |
| expr_267 | ExprNode | (register, 0x5000, 4) (register, 0x5060, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x4cc898 | 134 |
| expr_269 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_270 | StmtNode | branch | 0x4cc898 | 135 |
| expr_271 | ExprNode | None (ram, 0x4cc8c8, 1), (unique, 0x31400, 1) | — | — |
| stmt_272 | StmtNode | assignment | 0x4cc89c | 136 |
| expr_273 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | — | — |
| stmt_274 | StmtNode | call | 0x4cc8c0 | 137 |
| expr_275 | ExprNode | (register, 0x4000, 1) (ram, 0x31f9a0, 8), (register, 0x4008, 8), (unique, 0x1... | — | — |
| stmt_276 | StmtNode | assignment | 0x4cc8c0 | 138 |
| expr_277 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0x16a, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x4cc8c0 | 139 |
| expr_279 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x16a, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x4cc8c0 | 140 |
| expr_281 | ExprNode | (ram, 0xa81f58, 8) (ram, 0xa81f58, 8), (const, 0x16a, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x4cc8c0 | 141 |
| expr_283 | ExprNode | (unique, 0x10000210, 8) (unique, 0x23700, 8) | — | — |
| stmt_284 | StmtNode | branch | 0x4cc8c4 | 142 |
| expr_285 | ExprNode | None (ram, 0x4cc8d4, 1), (register, 0x4000, 1) | — | — |
| stmt_286 | StmtNode | assignment | 0x4cc8c8 | 143 |
| expr_287 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (stack, 0xffff... | — | — |
| stmt_288 | StmtNode | assignment | 0x4cc8c8 | 144 |
| expr_289 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (stack, 0xffff... | — | — |
| stmt_290 | StmtNode | assignment | 0x4cc8c8 | 145 |
| expr_291 | ExprNode | (ram, 0xa81f58, 8) (ram, 0xa81f58, 8), (ram, 0xa81f58, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x4cc8cc | 146 |
| expr_293 | ExprNode | (unique, 0x2400, 1) (unique, 0x22f00, 4), (const, 0x7, 4) | — | — |
| stmt_294 | StmtNode | branch | 0x4cc8cc | 147 |
| expr_295 | ExprNode | None (ram, 0x4cc824, 1), (unique, 0x2400, 1) | — | — |
| stmt_296 | StmtNode | assignment | 0x4cc8d4 | 148 |
| expr_297 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (stack, 0xffff... | — | — |
| stmt_298 | StmtNode | assignment | 0x4cc8d4 | 149 |
| expr_299 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (stack, 0xffff... | — | — |
| stmt_300 | StmtNode | assignment | 0x4cc8d4 | 150 |
| expr_301 | ExprNode | (ram, 0xa81f58, 8) (ram, 0xa81f58, 8), (ram, 0xa81f58, 8) | — | — |
| stmt_302 | StmtNode | store | 0x4cc8d8 | 151 |
| expr_303 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffffa8, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x4cc8d8 | 152 |
| expr_305 | ExprNode | (ram, 0xa81f58, 8) (ram, 0xa81f58, 8), (const, 0x1b4, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x4cc8d8 | 153 |
| expr_307 | ExprNode | (unique, 0x10000138, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x4cc8d8 | 154 |
| expr_309 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000138, 8), (const, 0x8, 8) | — | — |
| stmt_310 | StmtNode | store | 0x4cc8e0 | 155 |
| expr_311 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001e0, 8), (stack, 0xffffffffffffffa0, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x4cc8e0 | 156 |
| expr_313 | ExprNode | (ram, 0xa81f58, 8) (ram, 0xa81f58, 8), (const, 0x1b8, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x4cc8e0 | 157 |
| expr_315 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 8), (const, 0x0, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x4cc8e0 | 158 |
| expr_317 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa0, 8), (const, 0x4, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x4cc8e0 | 159 |
| expr_319 | ExprNode | (unique, 0x100001d8, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x4cc8e0 | 160 |
| expr_321 | ExprNode | (unique, 0x100001e0, 8) (unique, 0x100001d8, 8), (const, 0x0, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x4cc8e0 | 161 |
| expr_323 | ExprNode | (unique, 0x100001e8, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x4cc8e0 | 162 |
| expr_325 | ExprNode | (unique, 0x100001f0, 8) (unique, 0x100001e8, 8), (const, 0x4, 8) | — | — |
| stmt_326 | StmtNode | store | 0x4cc8e0 | 163 |
| expr_327 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001f0, 8), (stack, 0xffffffffffffffa4, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x4cc8e4 | 164 |
| expr_329 | ExprNode | (ram, 0xa81f58, 8) (ram, 0xa81f58, 8), (ram, 0xa81f58, 8) | — | — |
| stmt_330 | StmtNode | return | 0x4cc8fc | 165 |
| expr_331 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x4cc8fc | 166 |
| expr_333 | ExprNode | (ram, 0xa81f58, 8) (ram, 0xa81f58, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x4cc8fc | 167 |
| expr_335 | ExprNode | (ram, 0xa81f58, 8) (ram, 0xa81f58, 8) | — | — |
| stmt_336 | StmtNode | return | 0x4cc8fc | 168 |
| expr_337 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4cc728 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 1 | 0x4cc728 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 2 | 0x4cc728 | (unique, 0xef00, 8) = ptrsub((ram, 0xa81f58, 8), (const, 0x20, 8)) | (unique, 0xef00, 8) | (ram, 0xa81f58, 8), (const, 0x20, 8) | inferred |
| 3 | 0x4cc728 | (unique, 0x47f00, 8) = ptrsub((ram, 0xa81f58, 8), (const, 0x24, 8)) | (unique, 0x47f00, 8) | (ram, 0xa81f58, 8), (const, 0x24, 8) | inferred |
| 4 | 0x4cc72c | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 5 | 0x4cc72c | (unique, 0xc000, 8) = ptrsub((ram, 0xa81f58, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (ram, 0xa81f58, 8), (const, 0x28, 8) | inferred |
| 6 | 0x4cc72c | (unique, 0x10000180, 8) = ptrsub((ram, 0xa81f58, 8), (const, 0x20, 8)) | (unique, 0x10000180, 8) | (ram, 0xa81f58, 8), (const, 0x20, 8) | inferred |
| 7 | 0x4cc72c | (unique, 0x10000188, 8) = ptrsub((ram, 0xa81f58, 8), (const, 0x24, 8)) | (unique, 0x10000188, 8) | (ram, 0xa81f58, 8), (const, 0x24, 8) | inferred |
| 8 | 0x4cc72c | (unique, 0x10000190, 8) = ptrsub((ram, 0xa81f58, 8), (const, 0x28, 8)) | (unique, 0x10000190, 8) | (ram, 0xa81f58, 8), (const, 0x28, 8) | inferred |
| 9 | 0x4cc72c | (unique, 0x1000009d, 8) = piece((unique, 0x100000a1, 4), (unique, 0x1000009d, 4)) | (unique, 0x1000009d, 8) | (unique, 0x100000a1, 4), (unique, 0x1000009d, 4) | inferred |
| 10 | 0x4cc72c | (unique, 0x10000099, 12) = piece((unique, 0x1000009d, 8), (unique, 0x10000099, 4)) | (unique, 0x10000099, 12) | (unique, 0x1000009d, 8), (unique, 0x10000099, 4) | inferred |
| 11 | 0x4cc72c | (unique, 0x10000099, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000099, 4) | (const, 0x1b1, 4), (unique, 0x10000180, 8) | exact |
| 12 | 0x4cc72c | (unique, 0x1000009d, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000009d, 4) | (const, 0x1b1, 4), (unique, 0x10000188, 8) | exact |
| 13 | 0x4cc72c | (unique, 0x100000a1, 4) = *((const, 0x1b1, 4)) | (unique, 0x100000a1, 4) | (const, 0x1b1, 4), (unique, 0x10000190, 8) | exact |
| 14 | 0x4cc74c | *((unique, 0x10000150, 8)) = (unique, 0x47c00, 4) |  | (const, 0x1b1, 4), (unique, 0x10000150, 8), (unique, 0x47c00, 4) | exact |
| 15 | 0x4cc74c | *((unique, 0x73e00, 8)) = (unique, 0x48000, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48000, 4) | exact |
| 16 | 0x4cc74c | (ram, 0xa81f58, 8) = indirect((ram, 0xa81f58, 8), (const, 0x53, 4)) | (ram, 0xa81f58, 8) | (ram, 0xa81f58, 8), (const, 0x53, 4) | inferred |
| 17 | 0x4cc74c | (ram, 0xa81f58, 8) = indirect((ram, 0xa81f58, 8), (const, 0x55, 4)) | (ram, 0xa81f58, 8) | (ram, 0xa81f58, 8), (const, 0x55, 4) | inferred |
| 18 | 0x4cc74c | (unique, 0x100000d0, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000d0, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 19 | 0x4cc74c | (unique, 0x100000d8, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000d8, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 20 | 0x4cc74c | (unique, 0x10000150, 8) = ptrsub((unique, 0x100000d0, 8), (const, 0x0, 8)) | (unique, 0x10000150, 8) | (unique, 0x100000d0, 8), (const, 0x0, 8) | inferred |
| 21 | 0x4cc74c | (unique, 0x73e00, 8) = ptrsub((unique, 0x100000d8, 8), (const, 0x4, 8)) | (unique, 0x73e00, 8) | (unique, 0x100000d8, 8), (const, 0x4, 8) | inferred |
| 22 | 0x4cc750 | *((unique, 0xc000, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | exact |
| 23 | 0x4cc750 | (ram, 0xa81f58, 8) = indirect((ram, 0xa81f58, 8), (const, 0x57, 4)) | (ram, 0xa81f58, 8) | (ram, 0xa81f58, 8), (const, 0x57, 4) | inferred |
| 24 | 0x4cc750 | (unique, 0x100000e8, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000e8, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 25 | 0x4cc750 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000e8, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000e8, 8), (const, 0x8, 8) | inferred |
| 26 | 0x4cc754 | (register, 0x4000, 8) = (ram, 0x31cef0, 8)((unique, 0x10000099, 12), (const, 0x3eb33333, 4), (const, 0x0, 8), (const, 0x1, 1), (const, 0x1, 1), (const, 0x1, 1), (const, 0x1, 1), (const, 0x1, 1), (const, 0x0, 1)) | (register, 0x4000, 8) | (ram, 0x31cef0, 8), (unique, 0x10000099, 12), (const, 0x3eb33333, 4... | inferred |
| 27 | 0x4cc754 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x59, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x59, 4) | inferred |
| 28 | 0x4cc754 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x59, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x59, 4) | inferred |
| 29 | 0x4cc754 | (ram, 0xa81f58, 8) = indirect((ram, 0xa81f58, 8), (const, 0x59, 4)) | (ram, 0xa81f58, 8) | (ram, 0xa81f58, 8), (const, 0x59, 4) | inferred |
| 30 | 0x4cc758 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 31 | 0x4cc758 | if ((unique, 0x31600, 1)) goto (ram, 0x4cc8e4, 1) |  | (ram, 0x4cc8e4, 1), (unique, 0x31600, 1) | inferred |
| 32 | 0x4cc764 | (register, 0x40a0, 4) = copy((const, 0xffffffff, 4)) | (register, 0x40a0, 4) | (const, 0xffffffff, 4) | inferred |
| 33 | 0x4cc770 | (unique, 0x22f00, 4) = (register, 0x40a0, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40a0, 4), (const, 0x1, 4) | exact |
| 34 | 0x4cc770 | (register, 0x40a0, 4) = phi((register, 0x40a0, 4), (unique, 0x22f00, 4)) | (register, 0x40a0, 4) | (register, 0x40a0, 4), (unique, 0x22f00, 4) | inferred |
| 35 | 0x4cc770 | (stack, 0xffffffffffffffa0, 8) = phi((stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8) | inferred |
| 36 | 0x4cc770 | (stack, 0xffffffffffffffa8, 4) = phi((stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4) | inferred |
| 37 | 0x4cc770 | (ram, 0xa81f58, 8) = phi((ram, 0xa81f58, 8), (ram, 0xa81f58, 8)) | (ram, 0xa81f58, 8) | (ram, 0xa81f58, 8), (ram, 0xa81f58, 8) | inferred |
| 38 | 0x4cc774 | (register, 0x5000, 4) = int2float((unique, 0x22f00, 4)) | (register, 0x5000, 4) | (unique, 0x22f00, 4) | inferred |
| 39 | 0x4cc778 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x40490fdb, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x40490fdb, 4) | inferred |
| 40 | 0x4cc77c | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 41 | 0x4cc780 | (register, 0x5120, 4) = float_mult((register, 0x5000, 4), (const, 0x3e000000, 4)) | (register, 0x5120, 4) | (register, 0x5000, 4), (const, 0x3e000000, 4) | inferred |
| 42 | 0x4cc788 | (register, 0x5000, 4) = (ram, 0x31bb80, 8)((register, 0x5120, 4)) | (register, 0x5000, 4) | (ram, 0x31bb80, 8), (register, 0x5120, 4) | inferred |
| 43 | 0x4cc788 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x8d, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x8d, 4) | inferred |
| 44 | 0x4cc788 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x8d, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x8d, 4) | inferred |
| 45 | 0x4cc788 | (ram, 0xa81f58, 8) = indirect((ram, 0xa81f58, 8), (const, 0x8d, 4)) | (ram, 0xa81f58, 8) | (ram, 0xa81f58, 8), (const, 0x8d, 4) | inferred |
| 46 | 0x4cc794 | (register, 0x5000, 4) = (ram, 0x31ec10, 8)((register, 0x5120, 4)) | (register, 0x5000, 4) | (ram, 0x31ec10, 8), (register, 0x5120, 4) | inferred |
| 47 | 0x4cc794 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x95, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x95, 4) | inferred |
| 48 | 0x4cc794 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x95, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x95, 4) | inferred |
| 49 | 0x4cc794 | (ram, 0xa81f58, 8) = indirect((ram, 0xa81f58, 8), (const, 0x95, 4)) | (ram, 0xa81f58, 8) | (ram, 0xa81f58, 8), (const, 0x95, 4) | inferred |
| 50 | 0x4cc798 | (unique, 0x10000198, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000198, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 51 | 0x4cc798 | (unique, 0x100001a0, 8) = ptrsub((unique, 0x10000198, 8), (const, 0x0, 8)) | (unique, 0x100001a0, 8) | (unique, 0x10000198, 8), (const, 0x0, 8) | inferred |
| 52 | 0x4cc798 | (unique, 0x100001a8, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100001a8, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 53 | 0x4cc798 | (unique, 0x100001b0, 8) = ptrsub((unique, 0x100001a8, 8), (const, 0x4, 8)) | (unique, 0x100001b0, 8) | (unique, 0x100001a8, 8), (const, 0x4, 8) | inferred |
| 54 | 0x4cc798 | (register, 0x4040, 4) = *((const, 0x1b1, 4)) | (register, 0x4040, 4) | (const, 0x1b1, 4), (unique, 0x100001a0, 8) | exact |
| 55 | 0x4cc798 | (register, 0x4044, 4) = *((const, 0x1b1, 4)) | (register, 0x4044, 4) | (const, 0x1b1, 4), (unique, 0x100001b0, 8) | exact |
| 56 | 0x4cc7ac | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 57 | 0x4cc7ac | (unique, 0x10000100, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000100, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 58 | 0x4cc7ac | (unique, 0xc000, 8) = ptrsub((unique, 0x10000100, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000100, 8), (const, 0x8, 8) | inferred |
| 59 | 0x4cc7c0 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x3fa00000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x3fa00000, 4) | inferred |
| 60 | 0x4cc7c0 | (register, 0x5060, 4) = float_add((unique, 0x100001f8, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (unique, 0x100001f8, 4), (unique, 0x176400, 4) | inferred |
| 61 | 0x4cc7c0 | (unique, 0x100001f8, 4) = cast((register, 0x4040, 4)) | (unique, 0x100001f8, 4) | (register, 0x4040, 4) | inferred |
| 62 | 0x4cc7d0 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x3fa00000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x3fa00000, 4) | inferred |
| 63 | 0x4cc7d0 | (register, 0x5020, 4) = float_add((unique, 0x100001fc, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (unique, 0x100001fc, 4), (unique, 0x176400, 4) | inferred |
| 64 | 0x4cc7d0 | (unique, 0x100001fc, 4) = cast((register, 0x4044, 4)) | (unique, 0x100001fc, 4) | (register, 0x4044, 4) | inferred |
| 65 | 0x4cc7d4 | (stack, 0xffffffffffffffa0, 8) = piece((stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa0, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa0, 4) | inferred |
| 66 | 0x4cc7d4 | (stack, 0xffffffffffffffa4, 4) = copy((register, 0x5020, 4)) | (stack, 0xffffffffffffffa4, 4) | (register, 0x5020, 4) | inferred |
| 67 | 0x4cc7d4 | (stack, 0xffffffffffffffa0, 4) = copy((register, 0x5060, 4)) | (stack, 0xffffffffffffffa0, 4) | (register, 0x5060, 4) | inferred |
| 68 | 0x4cc7e0 | (register, 0x4000, 8) = (ram, 0x31cef0, 8)((VARIABLE, 0x0, 12), (const, 0x3eb33333, 4), (const, 0x0, 8), (const, 0x1, 1), (const, 0x1, 1), (const, 0x1, 1), (const, 0x1, 1), (const, 0x1, 1), (const, 0x0, 1)) | (register, 0x4000, 8) | (ram, 0x31cef0, 8), (VARIABLE, 0x0, 12), (const, 0x3eb33333, 4), (c... | inferred |
| 69 | 0x4cc7e0 | (VARIABLE, 0x0, 12) = piece((register, 0x5040, 4), (VARIABLE, 0x10, 8)) | (VARIABLE, 0x0, 12) | (register, 0x5040, 4), (VARIABLE, 0x10, 8) | inferred |
| 70 | 0x4cc7e0 | (VARIABLE, 0x10, 8) = piece((register, 0x5020, 4), (register, 0x5000, 4)) | (VARIABLE, 0x10, 8) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 71 | 0x4cc7e0 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0xc8, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0xc8, 4) | inferred |
| 72 | 0x4cc7e0 | (stack, 0xffffffffffffffa8, 4) = indirect((unique, 0x48f00, 4), (const, 0xc8, 4)) | (stack, 0xffffffffffffffa8, 4) | (unique, 0x48f00, 4), (const, 0xc8, 4) | inferred |
| 73 | 0x4cc7e0 | (ram, 0xa81f58, 8) = indirect((ram, 0xa81f58, 8), (const, 0xc8, 4)) | (ram, 0xa81f58, 8) | (ram, 0xa81f58, 8), (const, 0xc8, 4) | inferred |
| 74 | 0x4cc7e0 | (register, 0x5040, 4) = copy((unique, 0x48f00, 4)) | (register, 0x5040, 4) | (unique, 0x48f00, 4) | inferred |
| 75 | 0x4cc7e0 | (register, 0x5000, 4) = copy((register, 0x5060, 4)) | (register, 0x5000, 4) | (register, 0x5060, 4) | inferred |
| 76 | 0x4cc7e4 | (unique, 0x31400, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 77 | 0x4cc7e4 | if ((unique, 0x31400, 1)) goto (ram, 0x4cc814, 1) |  | (ram, 0x4cc814, 1), (unique, 0x31400, 1) | inferred |
| 78 | 0x4cc7e8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 79 | 0x4cc80c | (register, 0x4000, 1) = (ram, 0x31f9a0, 8)((register, 0x4008, 8), (unique, 0x10000200, 8), (const, 0x1, 1), (const, 0x1, 1), (const, 0x0, 1), (const, 0x1, 1), (const, 0x1, 1), (const, 0x0, 1), (const, 0x0, 1)) | (register, 0x4000, 1) | (ram, 0x31f9a0, 8), (register, 0x4008, 8), (unique, 0x10000200, 8),... | inferred |
| 80 | 0x4cc80c | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0xe0, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0xe0, 4) | inferred |
| 81 | 0x4cc80c | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0xe0, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0xe0, 4) | inferred |
| 82 | 0x4cc80c | (ram, 0xa81f58, 8) = indirect((ram, 0xa81f58, 8), (const, 0xe0, 4)) | (ram, 0xa81f58, 8) | (ram, 0xa81f58, 8), (const, 0xe0, 4) | inferred |
| 83 | 0x4cc80c | (unique, 0x10000200, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000200, 8) | (unique, 0x23700, 8) | inferred |
| 84 | 0x4cc810 | if ((register, 0x4000, 1)) goto (ram, 0x4cc8d4, 1) |  | (ram, 0x4cc8d4, 1), (register, 0x4000, 1) | inferred |
| 85 | 0x4cc814 | (stack, 0xffffffffffffffa0, 8) = phi((stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8) | inferred |
| 86 | 0x4cc814 | (stack, 0xffffffffffffffa8, 4) = phi((stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4) | inferred |
| 87 | 0x4cc814 | (ram, 0xa81f58, 8) = phi((ram, 0xa81f58, 8), (ram, 0xa81f58, 8)) | (ram, 0xa81f58, 8) | (ram, 0xa81f58, 8), (ram, 0xa81f58, 8) | inferred |
| 88 | 0x4cc818 | (unique, 0x2400, 1) = int_sless((unique, 0x22f00, 4), (const, 0x7, 4)) | (unique, 0x2400, 1) | (unique, 0x22f00, 4), (const, 0x7, 4) | inferred |
| 89 | 0x4cc818 | if ((unique, 0x2400, 1)) goto (ram, 0x4cc770, 1) |  | (ram, 0x4cc770, 1), (unique, 0x2400, 1) | inferred |
| 90 | 0x4cc81c | (register, 0x40a0, 4) = copy((const, 0xffffffff, 4)) | (register, 0x40a0, 4) | (const, 0xffffffff, 4) | inferred |
| 91 | 0x4cc824 | (unique, 0x22f00, 4) = (register, 0x40a0, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40a0, 4), (const, 0x1, 4) | exact |
| 92 | 0x4cc824 | (register, 0x40a0, 4) = phi((register, 0x40a0, 4), (unique, 0x22f00, 4)) | (register, 0x40a0, 4) | (register, 0x40a0, 4), (unique, 0x22f00, 4) | inferred |
| 93 | 0x4cc824 | (stack, 0xffffffffffffffa0, 8) = phi((stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8) | inferred |
| 94 | 0x4cc824 | (stack, 0xffffffffffffffa8, 4) = phi((stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4) | inferred |
| 95 | 0x4cc824 | (ram, 0xa81f58, 8) = phi((ram, 0xa81f58, 8), (ram, 0xa81f58, 8)) | (ram, 0xa81f58, 8) | (ram, 0xa81f58, 8), (ram, 0xa81f58, 8) | inferred |
| 96 | 0x4cc828 | (register, 0x5000, 4) = int2float((unique, 0x22f00, 4)) | (register, 0x5000, 4) | (unique, 0x22f00, 4) | inferred |
| 97 | 0x4cc82c | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x40490fdb, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x40490fdb, 4) | inferred |
| 98 | 0x4cc830 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 99 | 0x4cc834 | (register, 0x5120, 4) = float_mult((register, 0x5000, 4), (const, 0x3e000000, 4)) | (register, 0x5120, 4) | (register, 0x5000, 4), (const, 0x3e000000, 4) | inferred |
| 100 | 0x4cc83c | (register, 0x5000, 4) = (ram, 0x31bb80, 8)((register, 0x5120, 4)) | (register, 0x5000, 4) | (ram, 0x31bb80, 8), (register, 0x5120, 4) | inferred |
| 101 | 0x4cc83c | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x117, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x117, 4) | inferred |
| 102 | 0x4cc83c | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x117, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x117, 4) | inferred |
| 103 | 0x4cc83c | (ram, 0xa81f58, 8) = indirect((ram, 0xa81f58, 8), (const, 0x117, 4)) | (ram, 0xa81f58, 8) | (ram, 0xa81f58, 8), (const, 0x117, 4) | inferred |
| 104 | 0x4cc848 | (register, 0x5000, 4) = (ram, 0x31ec10, 8)((register, 0x5120, 4)) | (register, 0x5000, 4) | (ram, 0x31ec10, 8), (register, 0x5120, 4) | inferred |
| 105 | 0x4cc848 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x11f, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x11f, 4) | inferred |
| 106 | 0x4cc848 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x11f, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x11f, 4) | inferred |
| 107 | 0x4cc848 | (ram, 0xa81f58, 8) = indirect((ram, 0xa81f58, 8), (const, 0x11f, 4)) | (ram, 0xa81f58, 8) | (ram, 0xa81f58, 8), (const, 0x11f, 4) | inferred |
| 108 | 0x4cc84c | (unique, 0x100001b8, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100001b8, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 109 | 0x4cc84c | (unique, 0x100001c0, 8) = ptrsub((unique, 0x100001b8, 8), (const, 0x0, 8)) | (unique, 0x100001c0, 8) | (unique, 0x100001b8, 8), (const, 0x0, 8) | inferred |
| 110 | 0x4cc84c | (unique, 0x100001c8, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100001c8, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 111 | 0x4cc84c | (unique, 0x100001d0, 8) = ptrsub((unique, 0x100001c8, 8), (const, 0x4, 8)) | (unique, 0x100001d0, 8) | (unique, 0x100001c8, 8), (const, 0x4, 8) | inferred |
| 112 | 0x4cc84c | (register, 0x4040, 4) = *((const, 0x1b1, 4)) | (register, 0x4040, 4) | (const, 0x1b1, 4), (unique, 0x100001c0, 8) | exact |
| 113 | 0x4cc84c | (register, 0x4044, 4) = *((const, 0x1b1, 4)) | (register, 0x4044, 4) | (const, 0x1b1, 4), (unique, 0x100001d0, 8) | exact |
| 114 | 0x4cc860 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 115 | 0x4cc860 | (unique, 0x10000120, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000120, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 116 | 0x4cc860 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000120, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000120, 8), (const, 0x8, 8) | inferred |
| 117 | 0x4cc874 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x40000000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x40000000, 4) | inferred |
| 118 | 0x4cc874 | (register, 0x5060, 4) = float_add((unique, 0x10000208, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (unique, 0x10000208, 4), (unique, 0x176400, 4) | inferred |
| 119 | 0x4cc874 | (unique, 0x10000208, 4) = cast((register, 0x4040, 4)) | (unique, 0x10000208, 4) | (register, 0x4040, 4) | inferred |
| 120 | 0x4cc884 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x40000000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x40000000, 4) | inferred |
| 121 | 0x4cc884 | (register, 0x5020, 4) = float_add((unique, 0x1000020c, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (unique, 0x1000020c, 4), (unique, 0x176400, 4) | inferred |
| 122 | 0x4cc884 | (unique, 0x1000020c, 4) = cast((register, 0x4044, 4)) | (unique, 0x1000020c, 4) | (register, 0x4044, 4) | inferred |
| 123 | 0x4cc888 | (stack, 0xffffffffffffffa0, 8) = piece((stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa0, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa0, 4) | inferred |
| 124 | 0x4cc888 | (stack, 0xffffffffffffffa4, 4) = copy((register, 0x5020, 4)) | (stack, 0xffffffffffffffa4, 4) | (register, 0x5020, 4) | inferred |
| 125 | 0x4cc888 | (stack, 0xffffffffffffffa0, 4) = copy((register, 0x5060, 4)) | (stack, 0xffffffffffffffa0, 4) | (register, 0x5060, 4) | inferred |
| 126 | 0x4cc894 | (register, 0x4000, 8) = (ram, 0x31cef0, 8)((VARIABLE, 0x0, 12), (const, 0x3eb33333, 4), (const, 0x0, 8), (const, 0x1, 1), (const, 0x1, 1), (const, 0x1, 1), (const, 0x1, 1), (const, 0x1, 1), (const, 0x0, 1)) | (register, 0x4000, 8) | (ram, 0x31cef0, 8), (VARIABLE, 0x0, 12), (const, 0x3eb33333, 4), (c... | inferred |
| 127 | 0x4cc894 | (VARIABLE, 0x0, 12) = piece((register, 0x5040, 4), (VARIABLE, 0x10, 8)) | (VARIABLE, 0x0, 12) | (register, 0x5040, 4), (VARIABLE, 0x10, 8) | inferred |
| 128 | 0x4cc894 | (VARIABLE, 0x10, 8) = piece((register, 0x5020, 4), (register, 0x5000, 4)) | (VARIABLE, 0x10, 8) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 129 | 0x4cc894 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x152, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x152, 4) | inferred |
| 130 | 0x4cc894 | (stack, 0xffffffffffffffa8, 4) = indirect((unique, 0x48f00, 4), (const, 0x152, 4)) | (stack, 0xffffffffffffffa8, 4) | (unique, 0x48f00, 4), (const, 0x152, 4) | inferred |
| 131 | 0x4cc894 | (ram, 0xa81f58, 8) = indirect((ram, 0xa81f58, 8), (const, 0x152, 4)) | (ram, 0xa81f58, 8) | (ram, 0xa81f58, 8), (const, 0x152, 4) | inferred |
| 132 | 0x4cc894 | (register, 0x5040, 4) = copy((unique, 0x48f00, 4)) | (register, 0x5040, 4) | (unique, 0x48f00, 4) | inferred |
| 133 | 0x4cc894 | (register, 0x5000, 4) = copy((register, 0x5060, 4)) | (register, 0x5000, 4) | (register, 0x5060, 4) | inferred |
| 134 | 0x4cc898 | (unique, 0x31400, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 135 | 0x4cc898 | if ((unique, 0x31400, 1)) goto (ram, 0x4cc8c8, 1) |  | (ram, 0x4cc8c8, 1), (unique, 0x31400, 1) | inferred |
| 136 | 0x4cc89c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 137 | 0x4cc8c0 | (register, 0x4000, 1) = (ram, 0x31f9a0, 8)((register, 0x4008, 8), (unique, 0x10000210, 8), (const, 0x1, 1), (const, 0x1, 1), (const, 0x0, 1), (const, 0x1, 1), (const, 0x1, 1), (const, 0x0, 1), (const, 0x0, 1)) | (register, 0x4000, 1) | (ram, 0x31f9a0, 8), (register, 0x4008, 8), (unique, 0x10000210, 8),... | inferred |
| 138 | 0x4cc8c0 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x16a, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x16a, 4) | inferred |
| 139 | 0x4cc8c0 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x16a, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x16a, 4) | inferred |
| 140 | 0x4cc8c0 | (ram, 0xa81f58, 8) = indirect((ram, 0xa81f58, 8), (const, 0x16a, 4)) | (ram, 0xa81f58, 8) | (ram, 0xa81f58, 8), (const, 0x16a, 4) | inferred |
| 141 | 0x4cc8c0 | (unique, 0x10000210, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000210, 8) | (unique, 0x23700, 8) | inferred |
| 142 | 0x4cc8c4 | if ((register, 0x4000, 1)) goto (ram, 0x4cc8d4, 1) |  | (ram, 0x4cc8d4, 1), (register, 0x4000, 1) | inferred |
| 143 | 0x4cc8c8 | (stack, 0xffffffffffffffa0, 8) = phi((stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8) | inferred |
| 144 | 0x4cc8c8 | (stack, 0xffffffffffffffa8, 4) = phi((stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4) | inferred |
| 145 | 0x4cc8c8 | (ram, 0xa81f58, 8) = phi((ram, 0xa81f58, 8), (ram, 0xa81f58, 8)) | (ram, 0xa81f58, 8) | (ram, 0xa81f58, 8), (ram, 0xa81f58, 8) | inferred |
| 146 | 0x4cc8cc | (unique, 0x2400, 1) = int_sless((unique, 0x22f00, 4), (const, 0x7, 4)) | (unique, 0x2400, 1) | (unique, 0x22f00, 4), (const, 0x7, 4) | inferred |
| 147 | 0x4cc8cc | if ((unique, 0x2400, 1)) goto (ram, 0x4cc824, 1) |  | (ram, 0x4cc824, 1), (unique, 0x2400, 1) | inferred |
| 148 | 0x4cc8d4 | (stack, 0xffffffffffffffa0, 8) = phi((stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8) | inferred |
| 149 | 0x4cc8d4 | (stack, 0xffffffffffffffa8, 4) = phi((stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4) | inferred |
| 150 | 0x4cc8d4 | (ram, 0xa81f58, 8) = phi((ram, 0xa81f58, 8), (ram, 0xa81f58, 8)) | (ram, 0xa81f58, 8) | (ram, 0xa81f58, 8), (ram, 0xa81f58, 8) | inferred |
| 151 | 0x4cc8d8 | *((unique, 0xc000, 8)) = (stack, 0xffffffffffffffa8, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffffa8, 4) | exact |
| 152 | 0x4cc8d8 | (ram, 0xa81f58, 8) = indirect((ram, 0xa81f58, 8), (const, 0x1b4, 4)) | (ram, 0xa81f58, 8) | (ram, 0xa81f58, 8), (const, 0x1b4, 4) | inferred |
| 153 | 0x4cc8d8 | (unique, 0x10000138, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000138, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 154 | 0x4cc8d8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000138, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000138, 8), (const, 0x8, 8) | inferred |
| 155 | 0x4cc8e0 | *((unique, 0x100001e0, 8)) = (stack, 0xffffffffffffffa0, 4) |  | (const, 0x1b1, 4), (unique, 0x100001e0, 8), (stack, 0xfffffffffffff... | exact |
| 156 | 0x4cc8e0 | (ram, 0xa81f58, 8) = indirect((ram, 0xa81f58, 8), (const, 0x1b8, 4)) | (ram, 0xa81f58, 8) | (ram, 0xa81f58, 8), (const, 0x1b8, 4) | inferred |
| 157 | 0x4cc8e0 | (stack, 0xffffffffffffffa0, 4) = subpiece((stack, 0xffffffffffffffa0, 8), (const, 0x0, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 8), (const, 0x0, 4) | inferred |
| 158 | 0x4cc8e0 | (stack, 0xffffffffffffffa4, 4) = subpiece((stack, 0xffffffffffffffa0, 8), (const, 0x4, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa0, 8), (const, 0x4, 4) | inferred |
| 159 | 0x4cc8e0 | (unique, 0x100001d8, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100001d8, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 160 | 0x4cc8e0 | (unique, 0x100001e0, 8) = ptrsub((unique, 0x100001d8, 8), (const, 0x0, 8)) | (unique, 0x100001e0, 8) | (unique, 0x100001d8, 8), (const, 0x0, 8) | inferred |
| 161 | 0x4cc8e0 | (unique, 0x100001e8, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100001e8, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 162 | 0x4cc8e0 | (unique, 0x100001f0, 8) = ptrsub((unique, 0x100001e8, 8), (const, 0x4, 8)) | (unique, 0x100001f0, 8) | (unique, 0x100001e8, 8), (const, 0x4, 8) | inferred |
| 163 | 0x4cc8e0 | *((unique, 0x100001f0, 8)) = (stack, 0xffffffffffffffa4, 4) |  | (const, 0x1b1, 4), (unique, 0x100001f0, 8), (stack, 0xfffffffffffff... | exact |
| 164 | 0x4cc8e4 | (ram, 0xa81f58, 8) = phi((ram, 0xa81f58, 8), (ram, 0xa81f58, 8)) | (ram, 0xa81f58, 8) | (ram, 0xa81f58, 8), (ram, 0xa81f58, 8) | inferred |
| 165 | 0x4cc8fc | return  |  | (const, 0x0, 8) | inferred |
| 166 | 0x4cc8fc | (ram, 0xa81f58, 8) = copy((ram, 0xa81f58, 8)) | (ram, 0xa81f58, 8) | (ram, 0xa81f58, 8) | inferred |
| 167 | 0x4cc8fc | (ram, 0xa81f58, 8) = copy((ram, 0xa81f58, 8)) | (ram, 0xa81f58, 8) | (ram, 0xa81f58, 8) | inferred |
| 168 | 0x4cc8fc | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -112 | local_70 | undefined1 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -88 | local_58 | undefined4 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x4cc6e8\n0x4cc758"]
    BB1["Block 1\n0x4cc75c\n0x4cc76c"]
    BB2["Block 2\n0x4cc770\n0x4cc7e4"]
    BB3["Block 3\n0x4cc7e8\n0x4cc810"]
    BB4["Block 4\n0x4cc814\n0x4cc818"]
    BB5["Block 5\n0x4cc81c\n0x4cc820"]
    BB6["Block 6\n0x4cc824\n0x4cc898"]
    BB7["Block 7\n0x4cc89c\n0x4cc8c4"]
    BB8["Block 8\n0x4cc8d4\n0x4cc8fc"]
    BB9["Block 9\n0x4cc8c8\n0x4cc8cc"]
    BB10["Block 10\n0x4cc8e4\n0x4cc8fc"]
    BB0 -->|"branch false"| BB10
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB8
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB2
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4cc6e8 | 0x4cc758 | 0 | 2 |
| 1 | 0x4cc75c | 0x4cc76c | 1 | 1 |
| 2 | 0x4cc770 | 0x4cc7e4 | 2 | 2 |
| 3 | 0x4cc7e8 | 0x4cc810 | 1 | 2 |
| 4 | 0x4cc814 | 0x4cc818 | 2 | 2 |
| 5 | 0x4cc81c | 0x4cc820 | 1 | 1 |
| 6 | 0x4cc824 | 0x4cc898 | 2 | 2 |
| 7 | 0x4cc89c | 0x4cc8c4 | 1 | 2 |
| 8 | 0x4cc8d4 | 0x4cc8fc | 2 | 0 |
| 9 | 0x4cc8c8 | 0x4cc8cc | 2 | 2 |
| 10 | 0x4cc8e4 | 0x4cc8fc | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 12 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x4cc6e8\n0x4cc75b"]
    BB1["Block 1\n0x4cc75c\n0x4cc76f"]
    BB2["Block 2\n0x4cc770\n0x4cc7e7"]
    BB3["Block 3\n0x4cc7e8\n0x4cc813"]
    BB4["Block 4\n0x4cc814\n0x4cc81b"]
    BB5["Block 5\n0x4cc81c\n0x4cc823"]
    BB6["Block 6\n0x4cc824\n0x4cc89b"]
    BB7["Block 7\n0x4cc89c\n0x4cc8c7"]
    BB8["Block 8\n0x4cc8c8\n0x4cc8cf"]
    BB9["Block 9\n0x4cc8d0\n0x4cc8d3"]
    BB10["Block 10\n0x4cc8d4\n0x4cc8e3"]
    BB11["Block 11\n0x4cc8e4\n0x4cc8ff"]
    BB0 -->|"CONDITIONAL JUMP"| BB11
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB10
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB2
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB10
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB6
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB11
    BB10 -->|"FALL THROUGH"| BB11
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4cc6e8 | 0x4cc75b | 29 |
| 1 | 0x4cc75c | 0x4cc76f | 5 |
| 2 | 0x4cc770 | 0x4cc7e7 | 30 |
| 3 | 0x4cc7e8 | 0x4cc813 | 11 |
| 4 | 0x4cc814 | 0x4cc81b | 2 |
| 5 | 0x4cc81c | 0x4cc823 | 2 |
| 6 | 0x4cc824 | 0x4cc89b | 30 |
| 7 | 0x4cc89c | 0x4cc8c7 | 11 |
| 8 | 0x4cc8c8 | 0x4cc8cf | 2 |
| 9 | 0x4cc8d0 | 0x4cc8d3 | 1 |
| 10 | 0x4cc8d4 | 0x4cc8e3 | 4 |
| 11 | 0x4cc8e4 | 0x4cc8ff | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 2 | 8 |
| 6 | 9 |
| 0 | 10 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | posn | CVector * |
| parameter | this | CEntryExit * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000150, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x31cef0, 8) |
| call_arg | callee: (ram, 0x31bb80, 8) |
| call_arg | callee: (ram, 0x31ec10, 8) |
| call_arg | callee: (ram, 0x31cef0, 8) |
| call_arg | callee: (ram, 0x31f9a0, 8) |
| call_arg | callee: (ram, 0x31bb80, 8) |
| call_arg | callee: (ram, 0x31ec10, 8) |
| call_arg | callee: (ram, 0x31cef0, 8) |
| call_arg | callee: (ram, 0x31f9a0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100001e0, 8) |
| global_write | addr: (unique, 0x100001f0, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FindValidTeleportPoint["FindValidTeleportPoint"]
    TransitionFinished_caller["TransitionFinished"]
    TransitionFinished_caller --> FindValidTeleportPoint
    TestSphereAgainstWorld_callee["TestSphereAgainstWorld"]
    FindValidTeleportPoint -->|"call"| TestSphereAgainstWorld_callee
    cosf_callee["cosf"]
    FindValidTeleportPoint -->|"call"| cosf_callee
    sinf_callee["sinf"]
    FindValidTeleportPoint -->|"call"| sinf_callee
    TestSphereAgainstWorld_callee["TestSphereAgainstWorld"]
    FindValidTeleportPoint -->|"call"| TestSphereAgainstWorld_callee
    GetIsLineOfSightClear_callee["GetIsLineOfSightClear"]
    FindValidTeleportPoint -->|"call"| GetIsLineOfSightClear_callee
    cosf_callee["cosf"]
    FindValidTeleportPoint -->|"call"| cosf_callee
    sinf_callee["sinf"]
    FindValidTeleportPoint -->|"call"| sinf_callee
    TestSphereAgainstWorld_callee["TestSphereAgainstWorld"]
    FindValidTeleportPoint -->|"call"| TestSphereAgainstWorld_callee
    GetIsLineOfSightClear_callee["GetIsLineOfSightClear"]
    FindValidTeleportPoint -->|"call"| GetIsLineOfSightClear_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `TransitionFinished` | `CEntryExit` | `0x4ca600` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `TestSphereAgainstWorld` | `CWorld` | `0x31cef0` | `0x4cc754` | No | Yes | TestSphereAgainstWorld |
| `cosf` | `<EXTERNAL>` | `0x31bb80` | `0x4cc788` | No | Yes | cosf |
| `sinf` | `<EXTERNAL>` | `0x31ec10` | `0x4cc794` | No | Yes | sinf |
| `TestSphereAgainstWorld` | `CWorld` | `0x31cef0` | `0x4cc7e0` | No | Yes | TestSphereAgainstWorld |
| `GetIsLineOfSightClear` | `CWorld` | `0x31f9a0` | `0x4cc80c` | No | Yes | GetIsLineOfSightClear |
| `cosf` | `<EXTERNAL>` | `0x31bb80` | `0x4cc83c` | No | Yes | cosf |
| `sinf` | `<EXTERNAL>` | `0x31ec10` | `0x4cc848` | No | Yes | sinf |
| `TestSphereAgainstWorld` | `CWorld` | `0x31cef0` | `0x4cc894` | No | Yes | TestSphereAgainstWorld |
| `GetIsLineOfSightClear` | `CWorld` | `0x31f9a0` | `0x4cc8c0` | No | Yes | GetIsLineOfSightClear |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x871c90` | — | — | INDIRECTION | No | Yes |
| `0x8b5108` | — | — | DATA | No | Yes |
| `0x4cabf4` | CEntryExit::TransitionFinished | CEntryExit | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CEntryExit`

```mermaid
classDiagram
    class CEntryExit {
        char[8] cTitle
        CRect rect
        float pz
        float prot
        float spawnx
        GetPositionRelativeToOutsideWorld()
        TransitionFinished()
        IsInArea()
        TransitionStarted()
        GetPositionRelativeToOutsideWorld()
    }
    note "No inheritance relations found"
```

