# Function: `FindNearestDoor`

> **Qualified Name:** `CEntryExitManager::FindNearestDoor`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4cc1e8` |
| **Signature** | `CEntity * FindNearestDoor(CEntryExit * entryExit, float range)` |
| **Return Type** | `CEntity *` |
| **Namespace** | `CEntryExitManager` |
| **Class** | `CEntryExitManager` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 69 |
| **Body Range** | `0x4cc1e8` .. `0x4cc2fb` |

## Function Metadata

**Comment:**

entryexits.cpp:1868
DWARF DIE: 548dae
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4cc1e8
 * Qualified namespace: CEntryExitManager
 * Class / struct (namespace): CEntryExitManager
 * Signature: CEntity * FindNearestDoor(CEntryExit * entryExit, float range)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FindObjectsInRange @ 0x32d380 | CWorld
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * TYPE: float | float
 * TYPE: CEntryExit * | CEntryExit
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
 * TYPE: CMatrix * | CMatrix
 * TYPE: short[2] | short[2
 * TYPE: CEntity * | CEntity
 * TYPE: undefined8 | undefined8
 * TYPE: bool | bool
 * TYPE: CSimpleTransform * | CSimpleTransform
 */

/* entryexits.cpp:1868
   DWARF DIE: 548dae
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

CEntity * CEntryExitManager::FindNearestDoor(CEntryExit *entryExit,float range)

{
  CSimpleTransform *pCVar1;
  CEntity *pCVar2;
  bool bVar3;
  CEntity *pCVar4;
  CEntity *pCVar5;
  CMatrix *pCVar6;
  float fVar7;
  float fVar8;
  undefined8 uVar9;
  float fVar10;
  CVector local_360;
  CEntity *apCStack_350 [100];
  short local_24 [2];
  
                    /* Unresolved local var: CEntity *[100] pNearEntities@[DW_OP_breg31(sp): +32]
                       Unresolved local var: float nearestDist@[???]
                       Unresolved local var: int16 numNearEntities@[???]
                       Unresolved local var: CVector centre@[???]
                       Unresolved local var: CEntity * pResult@[???] */
                    /* Begin: inline void GetCentre(CRect * this, float * x, float * y) */
  local_360.super_RwV3d.x = ((entryExit->rect).left + (entryExit->rect).right) * 0.5;
  local_360.super_RwV3d.y = ((entryExit->rect).top + (entryExit->rect).bottom) * 0.5;
  local_360.super_RwV3d.z = entryExit->pz;
  CWorld::FindObjectsInRange
            (&local_360,range,false,local_24,100,apCStack_350,false,false,false,true,false);
  pCVar2 = (CEntity *)0x0;
  while (pCVar4 = pCVar2, local_24[0] != 0) {
    local_24[0] = local_24[0] + -1;
    pCVar5 = apCStack_350[local_24[0]];
    pCVar2 = pCVar4;
    if ((*(byte *)((long)&pCVar5[1].super_CPlaceable._vptr_CPlaceable + 4) >> 5 & 1) != 0) {
                    /* Begin: lexical_block_1 - Disjoint
                       Unresolved local var: CEntity * pEntity@[???]
                       Begin: lexical_block_1_0
                       Unresolved local var: float distance@[???]
                       Unresolved local var: CVector diff@[???]
                       Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar6 = (pCVar5->super_CPlaceable).m_pMat;
      pCVar1 = &(pCVar5->super_CPlaceable).m_transform;
      if (pCVar6 != (CMatrix *)0x0) {
        pCVar1 = (CSimpleTransform *)&pCVar6->tx;
      }
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
      uVar9 = *(undefined8 *)&(pCVar1->m_translate).super_RwV3d.y;
      fVar8 = local_360.super_RwV3d.y - (float)uVar9;
      fVar10 = local_360.super_RwV3d.z - (float)((ulong)uVar9 >> 0x20);
      fVar7 = local_360.super_RwV3d.x - (pCVar1->m_translate).super_RwV3d.x;
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
      fVar7 = SQRT(fVar8 * fVar8 + fVar7 * fVar7 + fVar10 * fVar10);
      bVar3 = range <= fVar7;
      range = (float)NEON_fminnm(fVar7,range);
      pCVar2 = pCVar5;
      if (bVar3) {
        pCVar2 = pCVar4;
      }
    }
  }
  return pCVar4;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4cc200` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000082, 8)` | Load value from memory address |
| 1 | `0x4cc200` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x4cc200` | **PTRSUB** | `(unique, 0x10000082, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x4cc204` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 4 | `0x4cc204` | **PTRSUB** | `(unique, 0x1000008a, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x4cc204` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000008a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x4cc20c` | **PTRSUB** | `(register, 0x4010, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffdc, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x4cc214` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point addition |
| 8 | `0x4cc218` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 9 | `0x4cc220` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 10 | `0x4cc220` | **PTRSUB** | `(unique, 0x100000a2, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x4cc220` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000a2, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x4cc224` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 13 | `0x4cc224` | **PTRSUB** | `(unique, 0x100000b2, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x4cc224` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000b2, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x4cc228` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffcb0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x4cc234` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point addition |
| 17 | `0x4cc238` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 18 | `0x4cc240` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 19 | `0x4cc240` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x4cc244` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffca0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x4cc268` | **CALL** | `` | `(ram, 0x32d380, 8), (unique, 0x23700, 8), (register, 0x5000, 4), (con...` | Direct function call |
| 22 | `0x4cc268` | **INDIRECT** | `(stack, 0xfffffffffffffca0, 4)` | `(register, 0x5000, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x4cc268` | **INDIRECT** | `(stack, 0xfffffffffffffca4, 4)` | `(register, 0x5000, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x4cc268` | **INDIRECT** | `(stack, 0xfffffffffffffca8, 4)` | `(unique, 0x48f00, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x4cc268` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 2)` | `(stack, 0xffffffffffffffdc, 2), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x4cc278` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 27 | `0x4cc27c` | **BRANCH** | `` | `(ram, 0x4cc2c8, 1)` | Unconditional jump to target address |
| 28 | `0x4cc27c` | **COPY** | `(unique, 0x100001d2, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 29 | `0x4cc280` | **COPY** | `(stack, 0xffffffffffffffdc, 2)` | `(unique, 0x78c00, 2)` | Direct copy/assignment of a value |
| 30 | `0x4cc284` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 31 | `0x4cc284` | **PTRSUB** | `(unique, 0x100000e2, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x4cc284` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000e2, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x4cc288` | **PTRSUB** | `(unique, 0x100000f2, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x4cc288` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100000f2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x4cc28c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x4cc290` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 37 | `0x4cc294` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 38 | `0x4cc294` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100001c2, 8), (unique, 0x100001ca, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x4cc294` | **COPY** | `(unique, 0x100001ca, 8)` | `(unique, 0x1000020a, 8)` | Direct copy/assignment of a value |
| 40 | `0x4cc294` | **CAST** | `(unique, 0x1000020a, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 41 | `0x4cc298` | **LOAD** | `(register, 0x5060, 8)` | `(const, 0x1b1, 4), (unique, 0x10000212, 8)` | Load value from memory address |
| 42 | `0x4cc298` | **PTRSUB** | `(unique, 0x1000010a, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x4cc298` | **PTRSUB** | `(unique, 0x1000017a, 8)` | `(unique, 0x1000010a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x4cc298` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x1000017a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x4cc298` | **CAST** | `(unique, 0x10000212, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 46 | `0x4cc29c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x100001b2, 8)` | Load value from memory address |
| 47 | `0x4cc29c` | **PTRSUB** | `(unique, 0x1000011a, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x4cc29c` | **PTRSUB** | `(unique, 0x1000018a, 8)` | `(unique, 0x1000011a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x4cc29c` | **PTRSUB** | `(unique, 0x100001b2, 8)` | `(unique, 0x1000018a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x4cc2a0` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(stack, 0xfffffffffffffca4, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 51 | `0x4cc2a0` | **FLOAT_SUB** | `(register, 0x5064, 4)` | `(stack, 0xfffffffffffffca8, 4), (register, 0x5064, 4)` | Floating-point subtraction |
| 52 | `0x4cc2a0` | **SUBPIECE** | `(register, 0x5060, 4)` | `(register, 0x5060, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 53 | `0x4cc2a0` | **SUBPIECE** | `(register, 0x5064, 4)` | `(unique, 0x100001ba, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 54 | `0x4cc2a0` | **INT_RIGHT** | `(unique, 0x100001ba, 8)` | `(unique, 0x1000021a, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 55 | `0x4cc2a0` | **CAST** | `(unique, 0x1000021a, 8)` | `(register, 0x5060, 8)` | Type cast without changing bit representation |
| 56 | `0x4cc2a4` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(stack, 0xfffffffffffffca0, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 57 | `0x4cc2a8` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 58 | `0x4cc2a8` | **FLOAT_MULT** | `(register, 0x5064, 4)` | `(register, 0x5064, 4), (register, 0x5064, 4)` | Floating-point multiplication |
| 59 | `0x4cc2ac` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 60 | `0x4cc2ac` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 61 | `0x4cc2b4` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5064, 4)` | Floating-point addition |
| 62 | `0x4cc2b8` | **FLOAT_SQRT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4)` | Floating-point square root |
| 63 | `0x4cc2bc` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5100, 4), (register, 0x5040, 4)` | Floating-point less-than-or-equal |
| 64 | `0x4cc2c0` | **CALLOTHER** | `(unique, 0x10000222, 4)` | `(const, 0xa9, 4), (register, 0x5040, 4), (register, 0x5100, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 65 | `0x4cc2c0` | **CAST** | `(register, 0x5100, 4)` | `(unique, 0x10000222, 4)` | Type cast without changing bit representation |
| 66 | `0x4cc2c4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 67 | `0x4cc2c4` | **COPY** | `(unique, 0x100001e2, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 68 | `0x4cc2c4` | **COPY** | `(unique, 0x100001ea, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 69 | `0x4cc2c8` | **MULTIEQUAL** | `(unique, 0x100001f2, 8)` | `(unique, 0x100001d2, 8), (unique, 0x100001da, 8), (unique, 0x100001e2...` | SSA phi-node: merge values from multiple control-flow paths |
| 70 | `0x4cc2c8` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5000, 4), (register, 0x5100, 4), (register, 0x5100, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 71 | `0x4cc2c8` | **MULTIEQUAL** | `(register, 0x4040, 2)` | `(stack, 0xffffffffffffffdc, 2), (unique, 0x78c00, 2), (unique, 0x78c0...` | SSA phi-node: merge values from multiple control-flow paths |
| 72 | `0x4cc2c8` | **COPY** | `(register, 0x4000, 8)` | `(unique, 0x100001f2, 8)` | Direct copy/assignment of a value |
| 73 | `0x4cc2cc` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4040, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 74 | `0x4cc2cc` | **CBRANCH** | `` | `(ram, 0x4cc2e8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 75 | `0x4cc2d0` | **INT_ADD** | `(unique, 0x78c00, 2)` | `(register, 0x4040, 2), (const, 0xffff, 2)` | Integer addition |
| 76 | `0x4cc2d4` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x78c00, 2)` | Sign-extend integer to a larger bit-width |
| 77 | `0x4cc2d8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 78 | `0x4cc2d8` | **PTRSUB** | `(unique, 0x1000012a, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffcb0, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x4cc2d8` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000012a, 8), (register, 0x4048, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 80 | `0x4cc2dc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 81 | `0x4cc2dc` | **PTRADD** | `(unique, 0x1000013a, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 82 | `0x4cc2dc` | **PTRSUB** | `(unique, 0x10000142, 8)` | `(unique, 0x1000013a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x4cc2dc` | **PTRSUB** | `(unique, 0x1000019a, 8)` | `(unique, 0x10000142, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x4cc2dc` | **INT_ADD** | `(unique, 0x10000202, 8)` | `(unique, 0x100001fa, 8), (const, 0x4, 8)` | Integer addition |
| 85 | `0x4cc2dc` | **CAST** | `(unique, 0x100001fa, 8)` | `(unique, 0x1000019a, 8)` | Type cast without changing bit representation |
| 86 | `0x4cc2dc` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000202, 8)` | Type cast without changing bit representation |
| 87 | `0x4cc2e0` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000006a, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 88 | `0x4cc2e0` | **CBRANCH** | `` | `(ram, 0x4cc2c8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 89 | `0x4cc2e0` | **INT_RIGHT** | `(unique, 0x10000069, 1)` | `(unique, 0x4a100, 1), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 90 | `0x4cc2e0` | **INT_AND** | `(unique, 0x1000006a, 1)` | `(unique, 0x10000069, 1), (const, 0x1, 1)` | Bitwise AND |
| 91 | `0x4cc2e0` | **COPY** | `(unique, 0x100001da, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 92 | `0x4cc2e4` | **COPY** | `(unique, 0x100001c2, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 93 | `0x4cc2f8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| FLOAT_ADD | Floating-point addition |
| FLOAT_MULT | Floating-point multiplication |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CAST | Type cast without changing bit representation |
| FLOAT_SUB | Floating-point subtraction |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_RIGHT | Unsigned (logical) right bit shift |
| FLOAT_SQRT | Floating-point square root |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_ADD | Integer addition |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_AND | Bitwise AND |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| range | (register, 0x5000, 4) | ? | — | 126 | 525 | 399 |
| range | (register, 0x5100, 4) | ? | — | 253 | 531 | 278 |
| range | (register, 0x5100, 4) | ? | — | 525 | 629 | 104 |
| entryExit | (register, 0x4000, 8) | ? | — | 576 | 586 | 10 |
| local_360 | (unique, 0x48f00, 4) | ? | — | 92 | 550 | 458 |
| local_360 | (stack, 0xfffffffffffffca8, 4) | ? | — | 210 | 550 | 340 |
| fVar8 | (register, 0x5060, 4) | ? | — | 209 | 219 | 10 |
| fVar7 | (register, 0x5040, 4) | ? | — | 214 | 224 | 10 |
| fVar7 | (register, 0x5040, 4) | ? | — | 236 | 531 | 295 |
| pCVar6 | (register, 0x4050, 8) | ? | — | 169 | 593 | 424 |
| local_24 | (unique, 0x78c00, 2) | ? | — | 150 | 568 | 418 |
| local_24 | (register, 0x4040, 2) | ? | — | 145 | 568 | 423 |
| local_24 | (stack, 0xffffffffffffffdc, 2) | ? | — | 554 | 554 | 0 |
| local_24 | (stack, 0xffffffffffffffdc, 2) | ? | — | 554 | 566 | 12 |
| local_24 | (stack, 0xffffffffffffffdc, 2) | ? | — | 167 | 167 | 0 |
| pCVar5 | (register, 0x4048, 8) | ? | — | 155 | 621 | 466 |
| fVar10 | (register, 0x5064, 4) | ? | — | 210 | 220 | 10 |
| uVar9 | (register, 0x5060, 8) | ? | — | 199 | 628 | 429 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 285 | 623 | 338 |
| bVar3 | (register, 0x100, 1) | ? | — | 256 | 531 | 275 |
| pCVar2 | (unique, 0x100001d2, 8) | ? | — | 349 | 619 | 270 |
| pCVar2 | (unique, 0x100001da, 8) | ? | — | 349 | 620 | 271 |
| pCVar2 | (unique, 0x100001e2, 8) | ? | — | 349 | 621 | 272 |
| pCVar2 | (unique, 0x100001ea, 8) | ? | — | 349 | 622 | 273 |
| pCVar2 | (unique, 0x100001f2, 8) | ? | — | 349 | 623 | 274 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 316 | 596 | 280 |
| pCVar1 | (unique, 0x100001c2, 8) | ? | — | 316 | 617 | 301 |
| pCVar1 | (unique, 0x100001ca, 8) | ? | — | 316 | 618 | 302 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| range | float | 3 |
| entryExit | CEntryExit * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| entryExit | CEntryExit * | (register, 0x4000, 8) |
| pCVar4 | CEntity * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| range | (register, 0x5100, 4) | 0x4cc2c8 | MULTIEQUAL@0x4cc2c8, FLOAT_LESSEQUAL@0x4cc2bc, CALLOTHER@0x4cc2c0 |
| local_24 | (register, 0x4040, 2) | 0x4cc2c8 | INT_NOTEQUAL@0x4cc2cc, INT_ADD@0x4cc2d0 |
| pCVar2 | (unique, 0x100001f2, 8) | 0x4cc2c8 | COPY@0x4cc2c8 |
| pCVar1 | (unique, 0x3b500, 8) | 0x4cc294 | PTRSUB@0x4cc298, PTRSUB@0x4cc29c |

### SSA Def-Use Graph

Nodes: 28 | Edges: 77

## Decompiler AST

Nodes: 197 | Edges: 196

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4cc1e8 | — |
| block_1 | BlockNode | B1 | 0x4cc2c8 | — |
| block_2 | BlockNode | B2 | 0x4cc2d0 | — |
| block_3 | BlockNode | B3 | 0x4cc280 | — |
| block_4 | BlockNode | B4 | 0x4cc294 | — |
| block_5 | BlockNode | B5 | 0x4cc294 | — |
| block_6 | BlockNode | B6 | 0x4cc2c4 | — |
| block_7 | BlockNode | B7 | 0x4cc2e8 | — |
| stmt_0 | StmtNode | load | 0x4cc200 | 0 |
| expr_1 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000082, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4cc200 | 1 |
| expr_3 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x4cc200 | 2 |
| expr_5 | ExprNode | (unique, 0x10000082, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | load | 0x4cc204 | 3 |
| expr_7 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x4cc204 | 4 |
| expr_9 | ExprNode | (unique, 0x1000008a, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x4cc204 | 5 |
| expr_11 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000008a, 8), (const, 0x8, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x4cc20c | 6 |
| expr_13 | ExprNode | (register, 0x4010, 8) (register, 0x8, 8), (const, 0xffffffffffffffdc, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x4cc214 | 7 |
| expr_15 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x4cc218 | 8 |
| expr_17 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3f000000, 4) | — | — |
| stmt_18 | StmtNode | load | 0x4cc220 | 9 |
| expr_19 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x4cc220 | 10 |
| expr_21 | ExprNode | (unique, 0x100000a2, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x4cc220 | 11 |
| expr_23 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000a2, 8), (const, 0x4, 8) | — | — |
| stmt_24 | StmtNode | load | 0x4cc224 | 12 |
| expr_25 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x4cc224 | 13 |
| expr_27 | ExprNode | (unique, 0x100000b2, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x4cc224 | 14 |
| expr_29 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000b2, 8), (const, 0xc, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x4cc228 | 15 |
| expr_31 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffcb0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x4cc234 | 16 |
| expr_33 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x4cc238 | 17 |
| expr_35 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3f000000, 4) | — | — |
| stmt_36 | StmtNode | load | 0x4cc240 | 18 |
| expr_37 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x4cc240 | 19 |
| expr_39 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x4cc244 | 20 |
| expr_41 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffca0, 8) | — | — |
| stmt_42 | StmtNode | call | 0x4cc268 | 21 |
| expr_43 | ExprNode | None (ram, 0x32d380, 8), (unique, 0x23700, 8), (register, 0x5000, 4), (const,... | — | — |
| stmt_44 | StmtNode | assignment | 0x4cc268 | 22 |
| expr_45 | ExprNode | (stack, 0xfffffffffffffca0, 4) (register, 0x5000, 4), (const, 0x7e, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x4cc268 | 23 |
| expr_47 | ExprNode | (stack, 0xfffffffffffffca4, 4) (register, 0x5000, 4), (const, 0x7e, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x4cc268 | 24 |
| expr_49 | ExprNode | (stack, 0xfffffffffffffca8, 4) (unique, 0x48f00, 4), (const, 0x7e, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x4cc268 | 25 |
| expr_51 | ExprNode | (stack, 0xffffffffffffffdc, 2) (stack, 0xffffffffffffffdc, 2), (const, 0x7e, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x4cc278 | 26 |
| expr_53 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | branch | 0x4cc27c | 27 |
| expr_55 | ExprNode | None (ram, 0x4cc2c8, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x4cc27c | 28 |
| expr_57 | ExprNode | (unique, 0x100001d2, 8) (register, 0x4000, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x4cc280 | 29 |
| expr_59 | ExprNode | (stack, 0xffffffffffffffdc, 2) (unique, 0x78c00, 2) | — | — |
| stmt_60 | StmtNode | load | 0x4cc284 | 30 |
| expr_61 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x4cc284 | 31 |
| expr_63 | ExprNode | (unique, 0x100000e2, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x4cc284 | 32 |
| expr_65 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000e2, 8), (const, 0x18, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x4cc288 | 33 |
| expr_67 | ExprNode | (unique, 0x100000f2, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x4cc288 | 34 |
| expr_69 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000f2, 8), (const, 0x8, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x4cc28c | 35 |
| expr_71 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x30, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x4cc290 | 36 |
| expr_73 | ExprNode | (register, 0x108, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | branch | 0x4cc294 | 37 |
| expr_75 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x4cc294 | 38 |
| expr_77 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100001c2, 8), (unique, 0x100001ca, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x4cc294 | 39 |
| expr_79 | ExprNode | (unique, 0x100001ca, 8) (unique, 0x1000020a, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x4cc294 | 40 |
| expr_81 | ExprNode | (unique, 0x1000020a, 8) (unique, 0x23700, 8) | — | — |
| stmt_82 | StmtNode | load | 0x4cc298 | 41 |
| expr_83 | ExprNode | (register, 0x5060, 8) (const, 0x1b1, 4), (unique, 0x10000212, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x4cc298 | 42 |
| expr_85 | ExprNode | (unique, 0x1000010a, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x4cc298 | 43 |
| expr_87 | ExprNode | (unique, 0x1000017a, 8) (unique, 0x1000010a, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x4cc298 | 44 |
| expr_89 | ExprNode | (unique, 0xcb00, 8) (unique, 0x1000017a, 8), (const, 0x4, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x4cc298 | 45 |
| expr_91 | ExprNode | (unique, 0x10000212, 8) (unique, 0xcb00, 8) | — | — |
| stmt_92 | StmtNode | load | 0x4cc29c | 46 |
| expr_93 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x100001b2, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x4cc29c | 47 |
| expr_95 | ExprNode | (unique, 0x1000011a, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x4cc29c | 48 |
| expr_97 | ExprNode | (unique, 0x1000018a, 8) (unique, 0x1000011a, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x4cc29c | 49 |
| expr_99 | ExprNode | (unique, 0x100001b2, 8) (unique, 0x1000018a, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x4cc2a0 | 50 |
| expr_101 | ExprNode | (register, 0x5060, 4) (stack, 0xfffffffffffffca4, 4), (register, 0x5060, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x4cc2a0 | 51 |
| expr_103 | ExprNode | (register, 0x5064, 4) (stack, 0xfffffffffffffca8, 4), (register, 0x5064, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x4cc2a0 | 52 |
| expr_105 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 8), (const, 0x0, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x4cc2a0 | 53 |
| expr_107 | ExprNode | (register, 0x5064, 4) (unique, 0x100001ba, 8), (const, 0x0, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x4cc2a0 | 54 |
| expr_109 | ExprNode | (unique, 0x100001ba, 8) (unique, 0x1000021a, 8), (const, 0x20, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x4cc2a0 | 55 |
| expr_111 | ExprNode | (unique, 0x1000021a, 8) (register, 0x5060, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x4cc2a4 | 56 |
| expr_113 | ExprNode | (register, 0x5040, 4) (stack, 0xfffffffffffffca0, 4), (register, 0x5040, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x4cc2a8 | 57 |
| expr_115 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (register, 0x5060, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x4cc2a8 | 58 |
| expr_117 | ExprNode | (register, 0x5064, 4) (register, 0x5064, 4), (register, 0x5064, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x4cc2ac | 59 |
| expr_119 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x4cc2ac | 60 |
| expr_121 | ExprNode | (register, 0x5040, 4) (register, 0x5060, 4), (unique, 0x176400, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x4cc2b4 | 61 |
| expr_123 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5064, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x4cc2b8 | 62 |
| expr_125 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x4cc2bc | 63 |
| expr_127 | ExprNode | (register, 0x100, 1) (register, 0x5100, 4), (register, 0x5040, 4) | — | — |
| stmt_128 | StmtNode | call | 0x4cc2c0 | 64 |
| expr_129 | ExprNode | (unique, 0x10000222, 4) (const, 0xa9, 4), (register, 0x5040, 4), (register, 0... | — | — |
| stmt_130 | StmtNode | assignment | 0x4cc2c0 | 65 |
| expr_131 | ExprNode | (register, 0x5100, 4) (unique, 0x10000222, 4) | — | — |
| stmt_132 | StmtNode | branch | 0x4cc2c4 | 66 |
| expr_133 | ExprNode | None (const, 0x2, 1), (register, 0x100, 1) | — | — |
| stmt_134 | StmtNode | assignment | 0x4cc2c4 | 67 |
| expr_135 | ExprNode | (unique, 0x100001e2, 8) (register, 0x4048, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x4cc2c4 | 68 |
| expr_137 | ExprNode | (unique, 0x100001ea, 8) (register, 0x4000, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x4cc2c8 | 69 |
| expr_139 | ExprNode | (unique, 0x100001f2, 8) (unique, 0x100001d2, 8), (unique, 0x100001da, 8), (un... | — | — |
| stmt_140 | StmtNode | assignment | 0x4cc2c8 | 70 |
| expr_141 | ExprNode | (register, 0x5100, 4) (register, 0x5000, 4), (register, 0x5100, 4), (register... | — | — |
| stmt_142 | StmtNode | assignment | 0x4cc2c8 | 71 |
| expr_143 | ExprNode | (register, 0x4040, 2) (stack, 0xffffffffffffffdc, 2), (unique, 0x78c00, 2), (... | — | — |
| stmt_144 | StmtNode | assignment | 0x4cc2c8 | 72 |
| expr_145 | ExprNode | (register, 0x4000, 8) (unique, 0x100001f2, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x4cc2cc | 73 |
| expr_147 | ExprNode | (unique, 0x31500, 1) (register, 0x4040, 2), (const, 0x0, 2) | — | — |
| stmt_148 | StmtNode | branch | 0x4cc2cc | 74 |
| expr_149 | ExprNode | None (ram, 0x4cc2e8, 1), (unique, 0x31500, 1) | — | — |
| stmt_150 | StmtNode | assignment | 0x4cc2d0 | 75 |
| expr_151 | ExprNode | (unique, 0x78c00, 2) (register, 0x4040, 2), (const, 0xffff, 2) | — | — |
| stmt_152 | StmtNode | assignment | 0x4cc2d4 | 76 |
| expr_153 | ExprNode | (register, 0x4048, 8) (unique, 0x78c00, 2) | — | — |
| stmt_154 | StmtNode | load | 0x4cc2d8 | 77 |
| expr_155 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x4cc2d8 | 78 |
| expr_157 | ExprNode | (unique, 0x1000012a, 8) (register, 0x8, 8), (const, 0xfffffffffffffcb0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x4cc2d8 | 79 |
| expr_159 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000012a, 8), (register, 0x4048, 8), (const, 0... | — | — |
| stmt_160 | StmtNode | load | 0x4cc2dc | 80 |
| expr_161 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x4cc2dc | 81 |
| expr_163 | ExprNode | (unique, 0x1000013a, 8) (register, 0x4048, 8), (const, 0x1, 8), (const, 0x60, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x4cc2dc | 82 |
| expr_165 | ExprNode | (unique, 0x10000142, 8) (unique, 0x1000013a, 8), (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x4cc2dc | 83 |
| expr_167 | ExprNode | (unique, 0x1000019a, 8) (unique, 0x10000142, 8), (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x4cc2dc | 84 |
| expr_169 | ExprNode | (unique, 0x10000202, 8) (unique, 0x100001fa, 8), (const, 0x4, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x4cc2dc | 85 |
| expr_171 | ExprNode | (unique, 0x100001fa, 8) (unique, 0x1000019a, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x4cc2dc | 86 |
| expr_173 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000202, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x4cc2e0 | 87 |
| expr_175 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000006a, 1), (const, 0x0, 1) | — | — |
| stmt_176 | StmtNode | branch | 0x4cc2e0 | 88 |
| expr_177 | ExprNode | None (ram, 0x4cc2c8, 1), (unique, 0x30c00, 1) | — | — |
| stmt_178 | StmtNode | assignment | 0x4cc2e0 | 89 |
| expr_179 | ExprNode | (unique, 0x10000069, 1) (unique, 0x4a100, 1), (const, 0x5, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x4cc2e0 | 90 |
| expr_181 | ExprNode | (unique, 0x1000006a, 1) (unique, 0x10000069, 1), (const, 0x1, 1) | — | — |
| stmt_182 | StmtNode | assignment | 0x4cc2e0 | 91 |
| expr_183 | ExprNode | (unique, 0x100001da, 8) (register, 0x4000, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x4cc2e4 | 92 |
| expr_185 | ExprNode | (unique, 0x100001c2, 8) (unique, 0x23700, 8) | — | — |
| stmt_186 | StmtNode | return | 0x4cc2f8 | 93 |
| expr_187 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4cc200 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000082, 8) | exact |
| 1 | 0x4cc200 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 2 | 0x4cc200 | (unique, 0x10000082, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000082, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x4cc204 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 4 | 0x4cc204 | (unique, 0x1000008a, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x1000008a, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 5 | 0x4cc204 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000008a, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000008a, 8), (const, 0x8, 8) | inferred |
| 6 | 0x4cc20c | (register, 0x4010, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffdc, 8)) | (register, 0x4010, 8) | (register, 0x8, 8), (const, 0xffffffffffffffdc, 8) | inferred |
| 7 | 0x4cc214 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 8 | 0x4cc218 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x3f000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3f000000, 4) | inferred |
| 9 | 0x4cc220 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 10 | 0x4cc220 | (unique, 0x100000a2, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x100000a2, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 11 | 0x4cc220 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000a2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100000a2, 8), (const, 0x4, 8) | inferred |
| 12 | 0x4cc224 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 13 | 0x4cc224 | (unique, 0x100000b2, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x100000b2, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 14 | 0x4cc224 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000b2, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x100000b2, 8), (const, 0xc, 8) | inferred |
| 15 | 0x4cc228 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffcb0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffcb0, 8) | inferred |
| 16 | 0x4cc234 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 17 | 0x4cc238 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x3f000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3f000000, 4) | inferred |
| 18 | 0x4cc240 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 19 | 0x4cc240 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 20 | 0x4cc244 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffca0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffca0, 8) | inferred |
| 21 | 0x4cc268 | (ram, 0x32d380, 8)((unique, 0x23700, 8), (register, 0x5000, 4), (const, 0x0, 1), (register, 0x4010, 8), (const, 0x64, 2), (unique, 0x23700, 8), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x1, 1), (const, 0x0, 1)) |  | (ram, 0x32d380, 8), (unique, 0x23700, 8), (register, 0x5000, 4), (c... | inferred |
| 22 | 0x4cc268 | (stack, 0xfffffffffffffca0, 4) = indirect((register, 0x5000, 4), (const, 0x7e, 4)) | (stack, 0xfffffffffffffca0, 4) | (register, 0x5000, 4), (const, 0x7e, 4) | inferred |
| 23 | 0x4cc268 | (stack, 0xfffffffffffffca4, 4) = indirect((register, 0x5000, 4), (const, 0x7e, 4)) | (stack, 0xfffffffffffffca4, 4) | (register, 0x5000, 4), (const, 0x7e, 4) | inferred |
| 24 | 0x4cc268 | (stack, 0xfffffffffffffca8, 4) = indirect((unique, 0x48f00, 4), (const, 0x7e, 4)) | (stack, 0xfffffffffffffca8, 4) | (unique, 0x48f00, 4), (const, 0x7e, 4) | inferred |
| 25 | 0x4cc268 | (stack, 0xffffffffffffffdc, 2) = indirect((stack, 0xffffffffffffffdc, 2), (const, 0x7e, 4)) | (stack, 0xffffffffffffffdc, 2) | (stack, 0xffffffffffffffdc, 2), (const, 0x7e, 4) | inferred |
| 26 | 0x4cc278 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 27 | 0x4cc27c | branch((ram, 0x4cc2c8, 1)) |  | (ram, 0x4cc2c8, 1) | inferred |
| 28 | 0x4cc27c | (unique, 0x100001d2, 8) = copy((register, 0x4000, 8)) | (unique, 0x100001d2, 8) | (register, 0x4000, 8) | inferred |
| 29 | 0x4cc280 | (stack, 0xffffffffffffffdc, 2) = copy((unique, 0x78c00, 2)) | (stack, 0xffffffffffffffdc, 2) | (unique, 0x78c00, 2) | inferred |
| 30 | 0x4cc284 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 31 | 0x4cc284 | (unique, 0x100000e2, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x100000e2, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 32 | 0x4cc284 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000e2, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100000e2, 8), (const, 0x18, 8) | inferred |
| 33 | 0x4cc288 | (unique, 0x100000f2, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x100000f2, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 34 | 0x4cc288 | (unique, 0x23700, 8) = ptrsub((unique, 0x100000f2, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100000f2, 8), (const, 0x8, 8) | inferred |
| 35 | 0x4cc28c | (unique, 0x23700, 8) = ptrsub((register, 0x4050, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x30, 8) | inferred |
| 36 | 0x4cc290 | (register, 0x108, 1) = int_notequal((register, 0x4050, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 37 | 0x4cc294 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 38 | 0x4cc294 | (unique, 0x3b500, 8) = phi((unique, 0x100001c2, 8), (unique, 0x100001ca, 8)) | (unique, 0x3b500, 8) | (unique, 0x100001c2, 8), (unique, 0x100001ca, 8) | inferred |
| 39 | 0x4cc294 | (unique, 0x100001ca, 8) = copy((unique, 0x1000020a, 8)) | (unique, 0x100001ca, 8) | (unique, 0x1000020a, 8) | inferred |
| 40 | 0x4cc294 | (unique, 0x1000020a, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000020a, 8) | (unique, 0x23700, 8) | inferred |
| 41 | 0x4cc298 | (register, 0x5060, 8) = *((const, 0x1b1, 4)) | (register, 0x5060, 8) | (const, 0x1b1, 4), (unique, 0x10000212, 8) | exact |
| 42 | 0x4cc298 | (unique, 0x1000010a, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000010a, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 43 | 0x4cc298 | (unique, 0x1000017a, 8) = ptrsub((unique, 0x1000010a, 8), (const, 0x0, 8)) | (unique, 0x1000017a, 8) | (unique, 0x1000010a, 8), (const, 0x0, 8) | inferred |
| 44 | 0x4cc298 | (unique, 0xcb00, 8) = ptrsub((unique, 0x1000017a, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (unique, 0x1000017a, 8), (const, 0x4, 8) | inferred |
| 45 | 0x4cc298 | (unique, 0x10000212, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000212, 8) | (unique, 0xcb00, 8) | inferred |
| 46 | 0x4cc29c | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x100001b2, 8) | exact |
| 47 | 0x4cc29c | (unique, 0x1000011a, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000011a, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 48 | 0x4cc29c | (unique, 0x1000018a, 8) = ptrsub((unique, 0x1000011a, 8), (const, 0x0, 8)) | (unique, 0x1000018a, 8) | (unique, 0x1000011a, 8), (const, 0x0, 8) | inferred |
| 49 | 0x4cc29c | (unique, 0x100001b2, 8) = ptrsub((unique, 0x1000018a, 8), (const, 0x0, 8)) | (unique, 0x100001b2, 8) | (unique, 0x1000018a, 8), (const, 0x0, 8) | inferred |
| 50 | 0x4cc2a0 | (register, 0x5060, 4) = float_sub((stack, 0xfffffffffffffca4, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (stack, 0xfffffffffffffca4, 4), (register, 0x5060, 4) | inferred |
| 51 | 0x4cc2a0 | (register, 0x5064, 4) = float_sub((stack, 0xfffffffffffffca8, 4), (register, 0x5064, 4)) | (register, 0x5064, 4) | (stack, 0xfffffffffffffca8, 4), (register, 0x5064, 4) | inferred |
| 52 | 0x4cc2a0 | (register, 0x5060, 4) = subpiece((register, 0x5060, 8), (const, 0x0, 4)) | (register, 0x5060, 4) | (register, 0x5060, 8), (const, 0x0, 4) | inferred |
| 53 | 0x4cc2a0 | (register, 0x5064, 4) = subpiece((unique, 0x100001ba, 8), (const, 0x0, 4)) | (register, 0x5064, 4) | (unique, 0x100001ba, 8), (const, 0x0, 4) | inferred |
| 54 | 0x4cc2a0 | (unique, 0x100001ba, 8) = int_right((unique, 0x1000021a, 8), (const, 0x20, 4)) | (unique, 0x100001ba, 8) | (unique, 0x1000021a, 8), (const, 0x20, 4) | inferred |
| 55 | 0x4cc2a0 | (unique, 0x1000021a, 8) = cast((register, 0x5060, 8)) | (unique, 0x1000021a, 8) | (register, 0x5060, 8) | inferred |
| 56 | 0x4cc2a4 | (register, 0x5040, 4) = float_sub((stack, 0xfffffffffffffca0, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (stack, 0xfffffffffffffca0, 4), (register, 0x5040, 4) | inferred |
| 57 | 0x4cc2a8 | (register, 0x5060, 4) = float_mult((register, 0x5060, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 58 | 0x4cc2a8 | (register, 0x5064, 4) = float_mult((register, 0x5064, 4), (register, 0x5064, 4)) | (register, 0x5064, 4) | (register, 0x5064, 4), (register, 0x5064, 4) | inferred |
| 59 | 0x4cc2ac | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 60 | 0x4cc2ac | (register, 0x5040, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 61 | 0x4cc2b4 | (register, 0x5040, 4) = float_add((register, 0x5040, 4), (register, 0x5064, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5064, 4) | inferred |
| 62 | 0x4cc2b8 | (register, 0x5040, 4) = float_sqrt((register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4) | inferred |
| 63 | 0x4cc2bc | (register, 0x100, 1) = float_lessequal((register, 0x5100, 4), (register, 0x5040, 4)) | (register, 0x100, 1) | (register, 0x5100, 4), (register, 0x5040, 4) | inferred |
| 64 | 0x4cc2c0 | (unique, 0x10000222, 4) = (const, 0xa9, 4)((register, 0x5040, 4), (register, 0x5100, 4)) | (unique, 0x10000222, 4) | (const, 0xa9, 4), (register, 0x5040, 4), (register, 0x5100, 4) | inferred |
| 65 | 0x4cc2c0 | (register, 0x5100, 4) = cast((unique, 0x10000222, 4)) | (register, 0x5100, 4) | (unique, 0x10000222, 4) | inferred |
| 66 | 0x4cc2c4 | if ((register, 0x100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x100, 1) | inferred |
| 67 | 0x4cc2c4 | (unique, 0x100001e2, 8) = copy((register, 0x4048, 8)) | (unique, 0x100001e2, 8) | (register, 0x4048, 8) | inferred |
| 68 | 0x4cc2c4 | (unique, 0x100001ea, 8) = copy((register, 0x4000, 8)) | (unique, 0x100001ea, 8) | (register, 0x4000, 8) | inferred |
| 69 | 0x4cc2c8 | (unique, 0x100001f2, 8) = phi((unique, 0x100001d2, 8), (unique, 0x100001da, 8), (unique, 0x100001e2, 8), (unique, 0x100001ea, 8)) | (unique, 0x100001f2, 8) | (unique, 0x100001d2, 8), (unique, 0x100001da, 8), (unique, 0x100001... | inferred |
| 70 | 0x4cc2c8 | (register, 0x5100, 4) = phi((register, 0x5000, 4), (register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4)) | (register, 0x5100, 4) | (register, 0x5000, 4), (register, 0x5100, 4), (register, 0x5100, 4)... | inferred |
| 71 | 0x4cc2c8 | (register, 0x4040, 2) = phi((stack, 0xffffffffffffffdc, 2), (unique, 0x78c00, 2), (unique, 0x78c00, 2), (unique, 0x78c00, 2)) | (register, 0x4040, 2) | (stack, 0xffffffffffffffdc, 2), (unique, 0x78c00, 2), (unique, 0x78... | inferred |
| 72 | 0x4cc2c8 | (register, 0x4000, 8) = copy((unique, 0x100001f2, 8)) | (register, 0x4000, 8) | (unique, 0x100001f2, 8) | inferred |
| 73 | 0x4cc2cc | (unique, 0x31500, 1) = int_notequal((register, 0x4040, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (register, 0x4040, 2), (const, 0x0, 2) | inferred |
| 74 | 0x4cc2cc | if ((unique, 0x31500, 1)) goto (ram, 0x4cc2e8, 1) |  | (ram, 0x4cc2e8, 1), (unique, 0x31500, 1) | inferred |
| 75 | 0x4cc2d0 | (unique, 0x78c00, 2) = (register, 0x4040, 2) + (const, 0xffff, 2) | (unique, 0x78c00, 2) | (register, 0x4040, 2), (const, 0xffff, 2) | exact |
| 76 | 0x4cc2d4 | (register, 0x4048, 8) = int_sext((unique, 0x78c00, 2)) | (register, 0x4048, 8) | (unique, 0x78c00, 2) | inferred |
| 77 | 0x4cc2d8 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 78 | 0x4cc2d8 | (unique, 0x1000012a, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffcb0, 8)) | (unique, 0x1000012a, 8) | (register, 0x8, 8), (const, 0xfffffffffffffcb0, 8) | inferred |
| 79 | 0x4cc2d8 | (unique, 0xe300, 8) = ptradd((unique, 0x1000012a, 8), (register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x1000012a, 8), (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 80 | 0x4cc2dc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 81 | 0x4cc2dc | (unique, 0x1000013a, 8) = ptradd((register, 0x4048, 8), (const, 0x1, 8), (const, 0x60, 8)) | (unique, 0x1000013a, 8) | (register, 0x4048, 8), (const, 0x1, 8), (const, 0x60, 8) | inferred |
| 82 | 0x4cc2dc | (unique, 0x10000142, 8) = ptrsub((unique, 0x1000013a, 8), (const, 0x0, 8)) | (unique, 0x10000142, 8) | (unique, 0x1000013a, 8), (const, 0x0, 8) | inferred |
| 83 | 0x4cc2dc | (unique, 0x1000019a, 8) = ptrsub((unique, 0x10000142, 8), (const, 0x0, 8)) | (unique, 0x1000019a, 8) | (unique, 0x10000142, 8), (const, 0x0, 8) | inferred |
| 84 | 0x4cc2dc | (unique, 0x10000202, 8) = (unique, 0x100001fa, 8) + (const, 0x4, 8) | (unique, 0x10000202, 8) | (unique, 0x100001fa, 8), (const, 0x4, 8) | exact |
| 85 | 0x4cc2dc | (unique, 0x100001fa, 8) = cast((unique, 0x1000019a, 8)) | (unique, 0x100001fa, 8) | (unique, 0x1000019a, 8) | inferred |
| 86 | 0x4cc2dc | (unique, 0xbc00, 8) = cast((unique, 0x10000202, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000202, 8) | inferred |
| 87 | 0x4cc2e0 | (unique, 0x30c00, 1) = int_notequal((unique, 0x1000006a, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000006a, 1), (const, 0x0, 1) | inferred |
| 88 | 0x4cc2e0 | if ((unique, 0x30c00, 1)) goto (ram, 0x4cc2c8, 1) |  | (ram, 0x4cc2c8, 1), (unique, 0x30c00, 1) | inferred |
| 89 | 0x4cc2e0 | (unique, 0x10000069, 1) = int_right((unique, 0x4a100, 1), (const, 0x5, 4)) | (unique, 0x10000069, 1) | (unique, 0x4a100, 1), (const, 0x5, 4) | inferred |
| 90 | 0x4cc2e0 | (unique, 0x1000006a, 1) = int_and((unique, 0x10000069, 1), (const, 0x1, 1)) | (unique, 0x1000006a, 1) | (unique, 0x10000069, 1), (const, 0x1, 1) | inferred |
| 91 | 0x4cc2e0 | (unique, 0x100001da, 8) = copy((register, 0x4000, 8)) | (unique, 0x100001da, 8) | (register, 0x4000, 8) | inferred |
| 92 | 0x4cc2e4 | (unique, 0x100001c2, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100001c2, 8) | (unique, 0x23700, 8) | inferred |
| 93 | 0x4cc2f8 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -880 | local_370 | undefined1 | local | 0 | 0 | 0 |
| -872 | local_368 | undefined1 | local | 0 | 0 | 0 |
| -864 | local_360 | undefined4 | local | 0 | 0 | 0 |
| -860 | local_35c | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -36 | local_24 | undefined2 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x4cc1e8\n0x4cc27c"]
    BB1["Block 1\n0x4cc2c8\n0x4cc2cc"]
    BB2["Block 2\n0x4cc2d0\n0x4cc2e0"]
    BB3["Block 3\n0x4cc280\n0x4cc2e4"]
    BB4["Block 4\n0x4cc294\n0x4cc294"]
    BB5["Block 5\n0x4cc294\n0x4cc2c4"]
    BB6["Block 6\n0x4cc2c4\n0x4cc2c4"]
    BB7["Block 7\n0x4cc2e8\n0x4cc2f8"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB7
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB1
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB1
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4cc1e8 | 0x4cc27c | 0 | 1 |
| 1 | 0x4cc2c8 | 0x4cc2cc | 4 | 2 |
| 2 | 0x4cc2d0 | 0x4cc2e0 | 1 | 2 |
| 3 | 0x4cc280 | 0x4cc2e4 | 1 | 2 |
| 4 | 0x4cc294 | 0x4cc294 | 1 | 1 |
| 5 | 0x4cc294 | 0x4cc2c4 | 2 | 2 |
| 6 | 0x4cc2c4 | 0x4cc2c4 | 1 | 1 |
| 7 | 0x4cc2e8 | 0x4cc2f8 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x4cc1e8\n0x4cc27f"]
    BB1["Block 1\n0x4cc280\n0x4cc2c7"]
    BB2["Block 2\n0x4cc2c8\n0x4cc2cf"]
    BB3["Block 3\n0x4cc2d0\n0x4cc2e3"]
    BB4["Block 4\n0x4cc2e4\n0x4cc2e7"]
    BB5["Block 5\n0x4cc2e8\n0x4cc2fb"]
    BB0 -->|"UNCONDITIONAL JUMP"| BB2
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB2
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4cc1e8 | 0x4cc27f | 38 |
| 1 | 0x4cc280 | 0x4cc2c7 | 18 |
| 2 | 0x4cc2c8 | 0x4cc2cf | 2 |
| 3 | 0x4cc2d0 | 0x4cc2e3 | 5 |
| 4 | 0x4cc2e4 | 0x4cc2e7 | 1 |
| 5 | 0x4cc2e8 | 0x4cc2fb | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 1 | 2 |
| 2 | 3 |
| 5 | 6 |
| 1 | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | range | float |
| parameter | entryExit | CEntryExit * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32d380, 8) |
| call_arg | callee: (const, 0xa9, 4) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    FindNearestDoor["FindNearestDoor"]
    TransitionStarted_caller["TransitionStarted"]
    TransitionStarted_caller --> FindNearestDoor
    FindNearestDoor_caller["FindNearestDoor"]
    FindNearestDoor_caller --> FindNearestDoor
    FindObjectsInRange_callee["FindObjectsInRange"]
    FindNearestDoor -->|"call"| FindObjectsInRange_callee
    None_callee[""]
    FindNearestDoor -->|"call"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `TransitionStarted` | `CEntryExit` | `0x4cb040` |
| `FindNearestDoor` | `CEntryExitManager` | `0x327550` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FindObjectsInRange` | `CWorld` | `0x32d380` | `0x4cc268` | No | Yes | FindObjectsInRange |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x4cc2c0` | No | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x944b58` | — | — | DATA | No | Yes |
| `0x32755c` | CEntryExitManager::FindNearestDoor | CEntryExitManager | COMPUTED_CALL | Yes | Yes |
| `0x871c60` | — | — | INDIRECTION | No | Yes |
| `0x8b5050` | — | — | DATA | No | Yes |
| `0x4cb1c8` | CEntryExit::TransitionStarted | CEntryExit | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CEntryExitManager::FindNearestDoor | CEntryExitManager | WRITE | Yes | Yes |

## Class Context: `CEntryExitManager`

```mermaid
classDiagram
    class CEntryExitManager {
        undefined ?
        Update()
        ShutdownForRestart()
        SetEntryExitFlag()
        Shutdown()
        AddOne()
    }
    note "No inheritance relations found"
```

