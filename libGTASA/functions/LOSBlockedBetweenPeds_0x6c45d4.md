# Function: `LOSBlockedBetweenPeds`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6c45d4` |
| **Signature** | `bool LOSBlockedBetweenPeds(CEntity * pPed1, CEntity * pPed2)` |
| **Return Type** | `bool` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 78 |
| **Body Range** | `0x6c45d4` .. `0x6c470b` |

## Function Metadata

**Comment:**

PlayerPed.cpp:2400
DWARF DIE: e192b4
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6c45d4
 * Signature: bool LOSBlockedBetweenPeds(CEntity * pPed1, CEntity * pPed2)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetBonePosition @ 0x31c100 | CPed
 * CALLEE: ProcessLineOfSight @ 0x324b40 | CWorld
 * TYPE: CEntity * | CEntity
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
 * TYPE: CMatrix * | CMatrix
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: bool | bool
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* PlayerPed.cpp:2400
   DWARF DIE: e192b4
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

bool LOSBlockedBetweenPeds(CEntity *pPed1,CEntity *pPed2)

{
  CSimpleTransform *pCVar1;
  bool bVar2;
  CMatrix *pCVar3;
  CEntity *local_78;
  CColPoint CStack_70;
  RwV3d local_40;
  RwV3d local_30;
  
  local_30.x = 0.0;
  local_30.y = 0.0;
                    /* Unresolved local var: CEntity * pHitEntity@[???]
                       Unresolved local var: CColPoint colPoint@[???]
                       Unresolved local var: CVector VecPos2@[???]
                       Unresolved local var: CVector VecPos1@[???]
                       Unresolved local var: bool bResult@[???] */
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
  local_30.z = 0.0;
  local_40.x = 0.0;
  local_40.y = 0.0;
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
  local_40.z = 0.0;
                    /* Begin: inline int32 GetType(CEntity * this) */
  if (((byte)pPed1->m_info & 7) == 3) {
    CPed::GetBonePosition((CPed *)pPed1,&local_30,4,false);
    if ((*(byte *)((long)&pPed1[0xe].m_pLastRenderedLink + 7) >> 2 & 1) != 0) {
      local_30.z = local_30.z + 0.35;
    }
  }
  else {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar3 = (pPed1->super_CPlaceable).m_pMat;
    pCVar1 = &(pPed1->super_CPlaceable).m_transform;
    if (pCVar3 != (CMatrix *)0x0) {
      pCVar1 = (CSimpleTransform *)&pCVar3->tx;
    }
    local_30.z = (pCVar1->m_translate).super_RwV3d.z;
    local_30.x = (pCVar1->m_translate).super_RwV3d.x;
    local_30.y = (pCVar1->m_translate).super_RwV3d.y;
  }
                    /* Begin: inline int32 GetType(CEntity * this) */
  if (((byte)pPed2->m_info & 7) == 3) {
    CPed::GetBonePosition((CPed *)pPed2,&local_40,4,false);
  }
  else {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar3 = (pPed2->super_CPlaceable).m_pMat;
    pCVar1 = &(pPed2->super_CPlaceable).m_transform;
    if (pCVar3 != (CMatrix *)0x0) {
      pCVar1 = (CSimpleTransform *)&pCVar3->tx;
    }
    local_40.z = (pCVar1->m_translate).super_RwV3d.z;
    local_40.x = (pCVar1->m_translate).super_RwV3d.x;
    local_40.y = (pCVar1->m_translate).super_RwV3d.y;
  }
  local_78 = (CEntity *)0x0;
  bVar2 = CWorld::ProcessLineOfSight
                    ((CVector *)&local_30,(CVector *)&local_40,&CStack_70,&local_78,true,false,false
                     ,true,false,false,false,true);
  return bVar2 && local_78 != pPed2;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6c45e8` | **PIECE** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd0, 4)` | Concatenate two values into a larger one |
| 1 | `0x6c45e8` | **COPY** | `(stack, 0xffffffffffffffd0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2 | `0x6c45e8` | **COPY** | `(stack, 0xffffffffffffffd4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 3 | `0x6c45ec` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 4 | `0x6c45f0` | **PIECE** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc0, 4)` | Concatenate two values into a larger one |
| 5 | `0x6c45f0` | **COPY** | `(stack, 0xffffffffffffffc0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 6 | `0x6c45f0` | **COPY** | `(stack, 0xffffffffffffffc4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 7 | `0x6c45f4` | **COPY** | `(stack, 0xffffffffffffffc8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 8 | `0x6c45f8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 9 | `0x6c45f8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x6c4600` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x1000023b, 1), (const, 0x7, 1)` | Bitwise AND |
| 11 | `0x6c4600` | **CAST** | `(unique, 0x1000023b, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 12 | `0x6c4604` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| 13 | `0x6c4608` | **CBRANCH** | `` | `(ram, 0x6c4640, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 14 | `0x6c460c` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x6c461c` | **CALL** | `` | `(ram, 0x31c100, 8), (unique, 0x10000244, 8), (register, 0x4008, 8), (...` | Direct function call |
| 16 | `0x6c461c` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x6c461c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x6c461c` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x6c461c` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x6c461c` | **CAST** | `(unique, 0x10000244, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 21 | `0x6c4620` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 22 | `0x6c4620` | **PTRADD** | `(unique, 0x10000093, 8)` | `(register, 0x4000, 8), (const, 0xe, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 23 | `0x6c4620` | **PTRSUB** | `(unique, 0x1000009b, 8)` | `(unique, 0x10000093, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x6c4620` | **INT_ADD** | `(unique, 0x10000254, 8)` | `(unique, 0x1000024c, 8), (const, 0x7, 8)` | Integer addition |
| 25 | `0x6c4620` | **CAST** | `(unique, 0x1000024c, 8)` | `(unique, 0x1000009b, 8)` | Type cast without changing bit representation |
| 26 | `0x6c4620` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000254, 8)` | Type cast without changing bit representation |
| 27 | `0x6c4624` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000007f, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 28 | `0x6c4624` | **CBRANCH** | `` | `(ram, 0x6c4664, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 29 | `0x6c4624` | **INT_RIGHT** | `(unique, 0x1000007e, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 30 | `0x6c4624` | **INT_AND** | `(unique, 0x1000007f, 1)` | `(unique, 0x1000007e, 1), (const, 0x1, 1)` | Bitwise AND |
| 31 | `0x6c4634` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x3eb33333, 4)` | Floating-point addition |
| 32 | `0x6c463c` | **BRANCH** | `` | `(ram, 0x6c4664, 1)` | Unconditional jump to target address |
| 33 | `0x6c4640` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 34 | `0x6c4640` | **PTRSUB** | `(unique, 0x100000ab, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x6c4640` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000ab, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x6c4644` | **PTRSUB** | `(unique, 0x100000bb, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x6c4644` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100000bb, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x6c4648` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x6c464c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 40 | `0x6c4650` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 41 | `0x6c4650` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000022b, 8), (unique, 0x10000233, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 42 | `0x6c4650` | **COPY** | `(unique, 0x1000022b, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 43 | `0x6c4650` | **COPY** | `(unique, 0x10000233, 8)` | `(unique, 0x1000023c, 8)` | Direct copy/assignment of a value |
| 44 | `0x6c4650` | **CAST** | `(unique, 0x1000023c, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 45 | `0x6c4654` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 46 | `0x6c4654` | **PTRSUB** | `(unique, 0x100000d3, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x6c4654` | **PTRSUB** | `(unique, 0x1000016b, 8)` | `(unique, 0x100000d3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x6c4654` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000016b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x6c465c` | **PTRSUB** | `(unique, 0x100001bb, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x6c465c` | **PTRSUB** | `(unique, 0x100001c3, 8)` | `(unique, 0x100001bb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x6c465c` | **PTRSUB** | `(unique, 0x100001cb, 8)` | `(unique, 0x100001c3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x6c465c` | **PTRSUB** | `(unique, 0x100001d3, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x6c465c` | **PTRSUB** | `(unique, 0x100001db, 8)` | `(unique, 0x100001d3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x6c465c` | **PTRSUB** | `(unique, 0x100001e3, 8)` | `(unique, 0x100001db, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x6c465c` | **PIECE** | `(register, 0x4040, 8)` | `(register, 0x4044, 4), (register, 0x4040, 4)` | Concatenate two values into a larger one |
| 56 | `0x6c465c` | **LOAD** | `(register, 0x4040, 4)` | `(const, 0x1b1, 4), (unique, 0x100001cb, 8)` | Load value from memory address |
| 57 | `0x6c465c` | **LOAD** | `(register, 0x4044, 4)` | `(const, 0x1b1, 4), (unique, 0x100001e3, 8)` | Load value from memory address |
| 58 | `0x6c4664` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 59 | `0x6c4664` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 60 | `0x6c4664` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x6c4664` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (stack, 0xffffffffffffffd0, 8), (regi...` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x6c4664` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (register, 0x5000, 4), (unique, 0x48f...` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x6c4664` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x6c4668` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x1000025c, 1), (const, 0x7, 1)` | Bitwise AND |
| 65 | `0x6c4668` | **CAST** | `(unique, 0x1000025c, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 66 | `0x6c466c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| 67 | `0x6c4670` | **CBRANCH** | `` | `(ram, 0x6c468c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 68 | `0x6c4674` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x6c4684` | **CALL** | `` | `(ram, 0x31c100, 8), (unique, 0x10000265, 8), (register, 0x4008, 8), (...` | Direct function call |
| 70 | `0x6c4684` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x6c4684` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x6c4684` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x6c4684` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x6c4684` | **CAST** | `(unique, 0x10000265, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 75 | `0x6c4688` | **BRANCH** | `` | `(ram, 0x6c46b0, 1)` | Unconditional jump to target address |
| 76 | `0x6c468c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 77 | `0x6c468c` | **PTRSUB** | `(unique, 0x100000fb, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x6c468c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000fb, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x6c4690` | **PTRSUB** | `(unique, 0x1000010b, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x6c4690` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000010b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x6c4694` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x6c4698` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 83 | `0x6c469c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 84 | `0x6c469c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000021b, 8), (unique, 0x10000223, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 85 | `0x6c469c` | **COPY** | `(unique, 0x1000021b, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 86 | `0x6c469c` | **COPY** | `(unique, 0x10000223, 8)` | `(unique, 0x1000025d, 8)` | Direct copy/assignment of a value |
| 87 | `0x6c469c` | **CAST** | `(unique, 0x1000025d, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 88 | `0x6c46a0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 89 | `0x6c46a0` | **PTRSUB** | `(unique, 0x10000123, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x6c46a0` | **PTRSUB** | `(unique, 0x10000193, 8)` | `(unique, 0x10000123, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x6c46a0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000193, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x6c46a8` | **PTRSUB** | `(unique, 0x100001eb, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x6c46a8` | **PTRSUB** | `(unique, 0x100001f3, 8)` | `(unique, 0x100001eb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x6c46a8` | **PTRSUB** | `(unique, 0x100001fb, 8)` | `(unique, 0x100001f3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x6c46a8` | **PTRSUB** | `(unique, 0x10000203, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x6c46a8` | **PTRSUB** | `(unique, 0x1000020b, 8)` | `(unique, 0x10000203, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x6c46a8` | **PTRSUB** | `(unique, 0x10000213, 8)` | `(unique, 0x1000020b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x6c46a8` | **PIECE** | `(register, 0x4040, 8)` | `(register, 0x4044, 4), (register, 0x4040, 4)` | Concatenate two values into a larger one |
| 99 | `0x6c46a8` | **LOAD** | `(register, 0x4040, 4)` | `(const, 0x1b1, 4), (unique, 0x100001fb, 8)` | Load value from memory address |
| 100 | `0x6c46a8` | **LOAD** | `(register, 0x4044, 4)` | `(const, 0x1b1, 4), (unique, 0x10000213, 8)` | Load value from memory address |
| 101 | `0x6c46b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 102 | `0x6c46b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 103 | `0x6c46b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (stack, 0xffffffffffffffd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 104 | `0x6c46b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 105 | `0x6c46b4` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd0, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x6c46b8` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x6c46bc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x6c46c0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff88, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x6c46d4` | **COPY** | `(stack, 0xffffffffffffff88, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 110 | `0x6c46e8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x324b40, 8), (unique, 0x1000026d, 8), (unique, 0x10000275, 8),...` | Direct function call |
| 111 | `0x6c46e8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x6c46e8` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x6c46e8` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x6c46e8` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x6c46e8` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x6c46e8` | **CAST** | `(unique, 0x1000026d, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 117 | `0x6c46e8` | **CAST** | `(unique, 0x10000275, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 118 | `0x6c46f4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffff88, 8), (register, 0x4008, 8)` | Integer inequality comparison (!=) |
| 119 | `0x6c4700` | **BOOL_AND** | `(unique, 0x24900, 1)` | `(register, 0x4000, 1), (register, 0x108, 1)` | Boolean AND |
| 120 | `0x6c4708` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 121 | `0x6c4708` | **COPY** | `(register, 0x4000, 1)` | `(unique, 0x24900, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PIECE | Concatenate two values into a larger one |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_AND | Bitwise AND |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ADD | Integer addition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_RIGHT | Unsigned (logical) right bit shift |
| FLOAT_ADD | Floating-point addition |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| BOOL_AND | Boolean AND |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 141 | 558 | 417 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 171 | 558 | 387 |
| local_30 | (register, 0x4040, 8) | ? | — | 575 | 659 | 84 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 571 | 647 | 76 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 571 | 575 | 4 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 572 | 575 | 3 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 572 | 574 | 2 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 573 | 574 | 1 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 573 | 573 | 0 |
| local_40 | (register, 0x4040, 8) | ? | — | 564 | 668 | 104 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 561 | 650 | 89 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 561 | 565 | 4 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 562 | 565 | 3 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 562 | 564 | 2 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 563 | 564 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 563 | 563 | 0 |
| pCVar3 | (register, 0x4040, 8) | ? | — | 237 | 617 | 380 |
| pCVar3 | (register, 0x4040, 8) | ? | — | 196 | 627 | 431 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 314 | 656 | 342 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 312 | 665 | 353 |
| pCVar1 | (unique, 0x1000021b, 8) | ? | — | 312 | 671 | 359 |
| pCVar1 | (unique, 0x10000223, 8) | ? | — | 312 | 672 | 360 |
| pCVar1 | (unique, 0x1000022b, 8) | ? | — | 314 | 673 | 359 |
| pCVar1 | (unique, 0x10000233, 8) | ? | — | 314 | 674 | 360 |
| pPed2 | (register, 0x4008, 8) | ? | — | 171 | 682 | 511 |
| bVar2 | (register, 0x4000, 1) | ? | — | 158 | 529 | 371 |
| pPed1 | (register, 0x4000, 8) | ? | — | 608 | 677 | 69 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed2 | CEntity * | 1 |
| pPed1 | CEntity * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar2 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_30 | (stack, 0xffffffffffffffd0, 8) | 0x6c4664 | INDIRECT@0x6c4684, MULTIEQUAL@0x6c46b0 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | 0x6c46b0 | INDIRECT@0x6c46e8 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | 0x6c4664 | INDIRECT@0x6c4684 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | 0x6c46b0 | INDIRECT@0x6c46e8 |
| pCVar1 | (unique, 0x3b500, 8) | 0x6c4650 | PTRSUB@0x6c4654, PTRSUB@0x6c465c, PTRSUB@0x6c465c |
| pCVar1 | (unique, 0x3b500, 8) | 0x6c469c | PTRSUB@0x6c46a0, PTRSUB@0x6c46a8, PTRSUB@0x6c46a8 |

### SSA Def-Use Graph

Nodes: 27 | Edges: 68

## Decompiler AST

Nodes: 257 | Edges: 256

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6c45d4 | — |
| block_1 | BlockNode | B1 | 0x6c4640 | — |
| block_2 | BlockNode | B2 | 0x6c4650 | — |
| block_3 | BlockNode | B3 | 0x6c4650 | — |
| block_4 | BlockNode | B4 | 0x6c460c | — |
| block_5 | BlockNode | B5 | 0x6c4628 | — |
| block_6 | BlockNode | B6 | 0x6c4664 | — |
| block_7 | BlockNode | B7 | 0x6c468c | — |
| block_8 | BlockNode | B8 | 0x6c469c | — |
| block_9 | BlockNode | B9 | 0x6c469c | — |
| block_10 | BlockNode | B10 | 0x6c4674 | — |
| block_11 | BlockNode | B11 | 0x6c46b0 | — |
| stmt_0 | StmtNode | assignment | 0x6c45e8 | 0 |
| expr_1 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd4, 4), (stack, 0xffff... | — | — |
| stmt_2 | StmtNode | assignment | 0x6c45e8 | 1 |
| expr_3 | ExprNode | (stack, 0xffffffffffffffd0, 4) (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x6c45e8 | 2 |
| expr_5 | ExprNode | (stack, 0xffffffffffffffd4, 4) (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x6c45ec | 3 |
| expr_7 | ExprNode | (stack, 0xffffffffffffffd8, 4) (const, 0x0, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x6c45f0 | 4 |
| expr_9 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc4, 4), (stack, 0xffff... | — | — |
| stmt_10 | StmtNode | assignment | 0x6c45f0 | 5 |
| expr_11 | ExprNode | (stack, 0xffffffffffffffc0, 4) (const, 0x0, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x6c45f0 | 6 |
| expr_13 | ExprNode | (stack, 0xffffffffffffffc4, 4) (const, 0x0, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x6c45f4 | 7 |
| expr_15 | ExprNode | (stack, 0xffffffffffffffc8, 4) (const, 0x0, 4) | — | — |
| stmt_16 | StmtNode | load | 0x6c45f8 | 8 |
| expr_17 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6c45f8 | 9 |
| expr_19 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x5a, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6c4600 | 10 |
| expr_21 | ExprNode | (unique, 0x24300, 1) (unique, 0x1000023b, 1), (const, 0x7, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x6c4600 | 11 |
| expr_23 | ExprNode | (unique, 0x1000023b, 1) (unique, 0x4a100, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x6c4604 | 12 |
| expr_25 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x3, 1) | — | — |
| stmt_26 | StmtNode | branch | 0x6c4608 | 13 |
| expr_27 | ExprNode | None (ram, 0x6c4640, 1), (register, 0x108, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x6c460c | 14 |
| expr_29 | ExprNode | (register, 0x4008, 8) (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | — | — |
| stmt_30 | StmtNode | call | 0x6c461c | 15 |
| expr_31 | ExprNode | None (ram, 0x31c100, 8), (unique, 0x10000244, 8), (register, 0x4008, 8), (con... | — | — |
| stmt_32 | StmtNode | assignment | 0x6c461c | 16 |
| expr_33 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0x3d, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x6c461c | 17 |
| expr_35 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x3d, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x6c461c | 18 |
| expr_37 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd0, 8), (const, 0x3d, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x6c461c | 19 |
| expr_39 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x3d, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x6c461c | 20 |
| expr_41 | ExprNode | (unique, 0x10000244, 8) (register, 0x4000, 8) | — | — |
| stmt_42 | StmtNode | load | 0x6c4620 | 21 |
| expr_43 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x6c4620 | 22 |
| expr_45 | ExprNode | (unique, 0x10000093, 8) (register, 0x4000, 8), (const, 0xe, 8), (const, 0x60, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x6c4620 | 23 |
| expr_47 | ExprNode | (unique, 0x1000009b, 8) (unique, 0x10000093, 8), (const, 0x40, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x6c4620 | 24 |
| expr_49 | ExprNode | (unique, 0x10000254, 8) (unique, 0x1000024c, 8), (const, 0x7, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x6c4620 | 25 |
| expr_51 | ExprNode | (unique, 0x1000024c, 8) (unique, 0x1000009b, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x6c4620 | 26 |
| expr_53 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000254, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x6c4624 | 27 |
| expr_55 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000007f, 1), (const, 0x0, 1) | — | — |
| stmt_56 | StmtNode | branch | 0x6c4624 | 28 |
| expr_57 | ExprNode | None (ram, 0x6c4664, 1), (unique, 0x30c00, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x6c4624 | 29 |
| expr_59 | ExprNode | (unique, 0x1000007e, 1) (unique, 0x4a100, 1), (const, 0x2, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x6c4624 | 30 |
| expr_61 | ExprNode | (unique, 0x1000007f, 1) (unique, 0x1000007e, 1), (const, 0x1, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x6c4634 | 31 |
| expr_63 | ExprNode | (register, 0x5000, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x3eb33333, 4) | — | — |
| stmt_64 | StmtNode | branch | 0x6c463c | 32 |
| expr_65 | ExprNode | None (ram, 0x6c4664, 1) | — | — |
| stmt_66 | StmtNode | load | 0x6c4640 | 33 |
| expr_67 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x6c4640 | 34 |
| expr_69 | ExprNode | (unique, 0x100000ab, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x6c4640 | 35 |
| expr_71 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000ab, 8), (const, 0x18, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x6c4644 | 36 |
| expr_73 | ExprNode | (unique, 0x100000bb, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x6c4644 | 37 |
| expr_75 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000bb, 8), (const, 0x8, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x6c4648 | 38 |
| expr_77 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x6c464c | 39 |
| expr_79 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | branch | 0x6c4650 | 40 |
| expr_81 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x6c4650 | 41 |
| expr_83 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000022b, 8), (unique, 0x10000233, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x6c4650 | 42 |
| expr_85 | ExprNode | (unique, 0x1000022b, 8) (unique, 0x23700, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x6c4650 | 43 |
| expr_87 | ExprNode | (unique, 0x10000233, 8) (unique, 0x1000023c, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x6c4650 | 44 |
| expr_89 | ExprNode | (unique, 0x1000023c, 8) (unique, 0x23700, 8) | — | — |
| stmt_90 | StmtNode | load | 0x6c4654 | 45 |
| expr_91 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x6c4654 | 46 |
| expr_93 | ExprNode | (unique, 0x100000d3, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x6c4654 | 47 |
| expr_95 | ExprNode | (unique, 0x1000016b, 8) (unique, 0x100000d3, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x6c4654 | 48 |
| expr_97 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000016b, 8), (const, 0x8, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x6c465c | 49 |
| expr_99 | ExprNode | (unique, 0x100001bb, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x6c465c | 50 |
| expr_101 | ExprNode | (unique, 0x100001c3, 8) (unique, 0x100001bb, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x6c465c | 51 |
| expr_103 | ExprNode | (unique, 0x100001cb, 8) (unique, 0x100001c3, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x6c465c | 52 |
| expr_105 | ExprNode | (unique, 0x100001d3, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x6c465c | 53 |
| expr_107 | ExprNode | (unique, 0x100001db, 8) (unique, 0x100001d3, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x6c465c | 54 |
| expr_109 | ExprNode | (unique, 0x100001e3, 8) (unique, 0x100001db, 8), (const, 0x4, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x6c465c | 55 |
| expr_111 | ExprNode | (register, 0x4040, 8) (register, 0x4044, 4), (register, 0x4040, 4) | — | — |
| stmt_112 | StmtNode | load | 0x6c465c | 56 |
| expr_113 | ExprNode | (register, 0x4040, 4) (const, 0x1b1, 4), (unique, 0x100001cb, 8) | — | — |
| stmt_114 | StmtNode | load | 0x6c465c | 57 |
| expr_115 | ExprNode | (register, 0x4044, 4) (const, 0x1b1, 4), (unique, 0x100001e3, 8) | — | — |
| stmt_116 | StmtNode | load | 0x6c4664 | 58 |
| expr_117 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x6c4664 | 59 |
| expr_119 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (stack, 0xffff... | — | — |
| stmt_120 | StmtNode | assignment | 0x6c4664 | 60 |
| expr_121 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (stack, 0xffff... | — | — |
| stmt_122 | StmtNode | assignment | 0x6c4664 | 61 |
| expr_123 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd0, 8), (stack, 0xffff... | — | — |
| stmt_124 | StmtNode | assignment | 0x6c4664 | 62 |
| expr_125 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (register, 0x5... | — | — |
| stmt_126 | StmtNode | assignment | 0x6c4664 | 63 |
| expr_127 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x5a, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x6c4668 | 64 |
| expr_129 | ExprNode | (unique, 0x24300, 1) (unique, 0x1000025c, 1), (const, 0x7, 1) | — | — |
| stmt_130 | StmtNode | assignment | 0x6c4668 | 65 |
| expr_131 | ExprNode | (unique, 0x1000025c, 1) (unique, 0x4a100, 1) | — | — |
| stmt_132 | StmtNode | assignment | 0x6c466c | 66 |
| expr_133 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x3, 1) | — | — |
| stmt_134 | StmtNode | branch | 0x6c4670 | 67 |
| expr_135 | ExprNode | None (ram, 0x6c468c, 1), (register, 0x108, 1) | — | — |
| stmt_136 | StmtNode | assignment | 0x6c4674 | 68 |
| expr_137 | ExprNode | (register, 0x4008, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_138 | StmtNode | call | 0x6c4684 | 69 |
| expr_139 | ExprNode | None (ram, 0x31c100, 8), (unique, 0x10000265, 8), (register, 0x4008, 8), (con... | — | — |
| stmt_140 | StmtNode | assignment | 0x6c4684 | 70 |
| expr_141 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0x72, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x6c4684 | 71 |
| expr_143 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x72, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x6c4684 | 72 |
| expr_145 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd0, 8), (const, 0x72, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x6c4684 | 73 |
| expr_147 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x72, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x6c4684 | 74 |
| expr_149 | ExprNode | (unique, 0x10000265, 8) (register, 0x4008, 8) | — | — |
| stmt_150 | StmtNode | branch | 0x6c4688 | 75 |
| expr_151 | ExprNode | None (ram, 0x6c46b0, 1) | — | — |
| stmt_152 | StmtNode | load | 0x6c468c | 76 |
| expr_153 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x6c468c | 77 |
| expr_155 | ExprNode | (unique, 0x100000fb, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x6c468c | 78 |
| expr_157 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000fb, 8), (const, 0x18, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x6c4690 | 79 |
| expr_159 | ExprNode | (unique, 0x1000010b, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x6c4690 | 80 |
| expr_161 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000010b, 8), (const, 0x8, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x6c4694 | 81 |
| expr_163 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x6c4698 | 82 |
| expr_165 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | branch | 0x6c469c | 83 |
| expr_167 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_168 | StmtNode | assignment | 0x6c469c | 84 |
| expr_169 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000021b, 8), (unique, 0x10000223, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x6c469c | 85 |
| expr_171 | ExprNode | (unique, 0x1000021b, 8) (unique, 0x23700, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x6c469c | 86 |
| expr_173 | ExprNode | (unique, 0x10000223, 8) (unique, 0x1000025d, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x6c469c | 87 |
| expr_175 | ExprNode | (unique, 0x1000025d, 8) (unique, 0x23700, 8) | — | — |
| stmt_176 | StmtNode | load | 0x6c46a0 | 88 |
| expr_177 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x6c46a0 | 89 |
| expr_179 | ExprNode | (unique, 0x10000123, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x6c46a0 | 90 |
| expr_181 | ExprNode | (unique, 0x10000193, 8) (unique, 0x10000123, 8), (const, 0x0, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x6c46a0 | 91 |
| expr_183 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000193, 8), (const, 0x8, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x6c46a8 | 92 |
| expr_185 | ExprNode | (unique, 0x100001eb, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x6c46a8 | 93 |
| expr_187 | ExprNode | (unique, 0x100001f3, 8) (unique, 0x100001eb, 8), (const, 0x0, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x6c46a8 | 94 |
| expr_189 | ExprNode | (unique, 0x100001fb, 8) (unique, 0x100001f3, 8), (const, 0x0, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x6c46a8 | 95 |
| expr_191 | ExprNode | (unique, 0x10000203, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x6c46a8 | 96 |
| expr_193 | ExprNode | (unique, 0x1000020b, 8) (unique, 0x10000203, 8), (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x6c46a8 | 97 |
| expr_195 | ExprNode | (unique, 0x10000213, 8) (unique, 0x1000020b, 8), (const, 0x4, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x6c46a8 | 98 |
| expr_197 | ExprNode | (register, 0x4040, 8) (register, 0x4044, 4), (register, 0x4040, 4) | — | — |
| stmt_198 | StmtNode | load | 0x6c46a8 | 99 |
| expr_199 | ExprNode | (register, 0x4040, 4) (const, 0x1b1, 4), (unique, 0x100001fb, 8) | — | — |
| stmt_200 | StmtNode | load | 0x6c46a8 | 100 |
| expr_201 | ExprNode | (register, 0x4044, 4) (const, 0x1b1, 4), (unique, 0x10000213, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x6c46b0 | 101 |
| expr_203 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (register, 0x4... | — | — |
| stmt_204 | StmtNode | assignment | 0x6c46b0 | 102 |
| expr_205 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (unique, 0x48f... | — | — |
| stmt_206 | StmtNode | assignment | 0x6c46b0 | 103 |
| expr_207 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd0, 8), (stack, 0xffff... | — | — |
| stmt_208 | StmtNode | assignment | 0x6c46b0 | 104 |
| expr_209 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (stack, 0xffff... | — | — |
| stmt_210 | StmtNode | assignment | 0x6c46b4 | 105 |
| expr_211 | ExprNode | (register, 0x4000, 8) (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x6c46b8 | 106 |
| expr_213 | ExprNode | (register, 0x4008, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x6c46bc | 107 |
| expr_215 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x6c46c0 | 108 |
| expr_217 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff88, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x6c46d4 | 109 |
| expr_219 | ExprNode | (stack, 0xffffffffffffff88, 8) (const, 0x0, 8) | — | — |
| stmt_220 | StmtNode | call | 0x6c46e8 | 110 |
| expr_221 | ExprNode | (register, 0x4000, 1) (ram, 0x324b40, 8), (unique, 0x1000026d, 8), (unique, 0... | — | — |
| stmt_222 | StmtNode | assignment | 0x6c46e8 | 111 |
| expr_223 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0x9e, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x6c46e8 | 112 |
| expr_225 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0x9e, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x6c46e8 | 113 |
| expr_227 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x9e, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x6c46e8 | 114 |
| expr_229 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd0, 8), (const, 0x9e, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x6c46e8 | 115 |
| expr_231 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x9e, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x6c46e8 | 116 |
| expr_233 | ExprNode | (unique, 0x1000026d, 8) (register, 0x4000, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x6c46e8 | 117 |
| expr_235 | ExprNode | (unique, 0x10000275, 8) (register, 0x4008, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x6c46f4 | 118 |
| expr_237 | ExprNode | (register, 0x108, 1) (stack, 0xffffffffffffff88, 8), (register, 0x4008, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x6c4700 | 119 |
| expr_239 | ExprNode | (unique, 0x24900, 1) (register, 0x4000, 1), (register, 0x108, 1) | — | — |
| stmt_240 | StmtNode | return | 0x6c4708 | 120 |
| expr_241 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_242 | StmtNode | assignment | 0x6c4708 | 121 |
| expr_243 | ExprNode | (register, 0x4000, 1) (unique, 0x24900, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6c45e8 | (stack, 0xffffffffffffffd0, 8) = piece((stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd0, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd0, 4) | inferred |
| 1 | 0x6c45e8 | (stack, 0xffffffffffffffd0, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffd0, 4) | (const, 0x0, 4) | inferred |
| 2 | 0x6c45e8 | (stack, 0xffffffffffffffd4, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffd4, 4) | (const, 0x0, 4) | inferred |
| 3 | 0x6c45ec | (stack, 0xffffffffffffffd8, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffd8, 4) | (const, 0x0, 4) | inferred |
| 4 | 0x6c45f0 | (stack, 0xffffffffffffffc0, 8) = piece((stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc0, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc0, 4) | inferred |
| 5 | 0x6c45f0 | (stack, 0xffffffffffffffc0, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffc0, 4) | (const, 0x0, 4) | inferred |
| 6 | 0x6c45f0 | (stack, 0xffffffffffffffc4, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffc4, 4) | (const, 0x0, 4) | inferred |
| 7 | 0x6c45f4 | (stack, 0xffffffffffffffc8, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffc8, 4) | (const, 0x0, 4) | inferred |
| 8 | 0x6c45f8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 9 | 0x6c45f8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x5a, 8) | inferred |
| 10 | 0x6c4600 | (unique, 0x24300, 1) = int_and((unique, 0x1000023b, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x1000023b, 1), (const, 0x7, 1) | inferred |
| 11 | 0x6c4600 | (unique, 0x1000023b, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x1000023b, 1) | (unique, 0x4a100, 1) | inferred |
| 12 | 0x6c4604 | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x3, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x3, 1) | inferred |
| 13 | 0x6c4608 | if ((register, 0x108, 1)) goto (ram, 0x6c4640, 1) |  | (ram, 0x6c4640, 1), (register, 0x108, 1) | inferred |
| 14 | 0x6c460c | (register, 0x4008, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd0, 8)) | (register, 0x4008, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | inferred |
| 15 | 0x6c461c | (ram, 0x31c100, 8)((unique, 0x10000244, 8), (register, 0x4008, 8), (const, 0x4, 4), (const, 0x0, 1)) |  | (ram, 0x31c100, 8), (unique, 0x10000244, 8), (register, 0x4008, 8),... | inferred |
| 16 | 0x6c461c | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x3d, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x3d, 4) | inferred |
| 17 | 0x6c461c | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x3d, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x3d, 4) | inferred |
| 18 | 0x6c461c | (stack, 0xffffffffffffffd0, 8) = indirect((stack, 0xffffffffffffffd0, 8), (const, 0x3d, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (const, 0x3d, 4) | inferred |
| 19 | 0x6c461c | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x3d, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x3d, 4) | inferred |
| 20 | 0x6c461c | (unique, 0x10000244, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000244, 8) | (register, 0x4000, 8) | inferred |
| 21 | 0x6c4620 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 22 | 0x6c4620 | (unique, 0x10000093, 8) = ptradd((register, 0x4000, 8), (const, 0xe, 8), (const, 0x60, 8)) | (unique, 0x10000093, 8) | (register, 0x4000, 8), (const, 0xe, 8), (const, 0x60, 8) | inferred |
| 23 | 0x6c4620 | (unique, 0x1000009b, 8) = ptrsub((unique, 0x10000093, 8), (const, 0x40, 8)) | (unique, 0x1000009b, 8) | (unique, 0x10000093, 8), (const, 0x40, 8) | inferred |
| 24 | 0x6c4620 | (unique, 0x10000254, 8) = (unique, 0x1000024c, 8) + (const, 0x7, 8) | (unique, 0x10000254, 8) | (unique, 0x1000024c, 8), (const, 0x7, 8) | exact |
| 25 | 0x6c4620 | (unique, 0x1000024c, 8) = cast((unique, 0x1000009b, 8)) | (unique, 0x1000024c, 8) | (unique, 0x1000009b, 8) | inferred |
| 26 | 0x6c4620 | (unique, 0xbc00, 8) = cast((unique, 0x10000254, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000254, 8) | inferred |
| 27 | 0x6c4624 | (unique, 0x30c00, 1) = int_notequal((unique, 0x1000007f, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000007f, 1), (const, 0x0, 1) | inferred |
| 28 | 0x6c4624 | if ((unique, 0x30c00, 1)) goto (ram, 0x6c4664, 1) |  | (ram, 0x6c4664, 1), (unique, 0x30c00, 1) | inferred |
| 29 | 0x6c4624 | (unique, 0x1000007e, 1) = int_right((unique, 0x4a100, 1), (const, 0x2, 4)) | (unique, 0x1000007e, 1) | (unique, 0x4a100, 1), (const, 0x2, 4) | inferred |
| 30 | 0x6c4624 | (unique, 0x1000007f, 1) = int_and((unique, 0x1000007e, 1), (const, 0x1, 1)) | (unique, 0x1000007f, 1) | (unique, 0x1000007e, 1), (const, 0x1, 1) | inferred |
| 31 | 0x6c4634 | (register, 0x5000, 4) = float_add((stack, 0xffffffffffffffd8, 4), (const, 0x3eb33333, 4)) | (register, 0x5000, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x3eb33333, 4) | inferred |
| 32 | 0x6c463c | branch((ram, 0x6c4664, 1)) |  | (ram, 0x6c4664, 1) | inferred |
| 33 | 0x6c4640 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 34 | 0x6c4640 | (unique, 0x100000ab, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000ab, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 35 | 0x6c4640 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000ab, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100000ab, 8), (const, 0x18, 8) | inferred |
| 36 | 0x6c4644 | (unique, 0x100000bb, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000bb, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 37 | 0x6c4644 | (unique, 0x23700, 8) = ptrsub((unique, 0x100000bb, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100000bb, 8), (const, 0x8, 8) | inferred |
| 38 | 0x6c4648 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 39 | 0x6c464c | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 40 | 0x6c4650 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 41 | 0x6c4650 | (unique, 0x3b500, 8) = phi((unique, 0x1000022b, 8), (unique, 0x10000233, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000022b, 8), (unique, 0x10000233, 8) | inferred |
| 42 | 0x6c4650 | (unique, 0x1000022b, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000022b, 8) | (unique, 0x23700, 8) | inferred |
| 43 | 0x6c4650 | (unique, 0x10000233, 8) = copy((unique, 0x1000023c, 8)) | (unique, 0x10000233, 8) | (unique, 0x1000023c, 8) | inferred |
| 44 | 0x6c4650 | (unique, 0x1000023c, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000023c, 8) | (unique, 0x23700, 8) | inferred |
| 45 | 0x6c4654 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 46 | 0x6c4654 | (unique, 0x100000d3, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100000d3, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 47 | 0x6c4654 | (unique, 0x1000016b, 8) = ptrsub((unique, 0x100000d3, 8), (const, 0x0, 8)) | (unique, 0x1000016b, 8) | (unique, 0x100000d3, 8), (const, 0x0, 8) | inferred |
| 48 | 0x6c4654 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000016b, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000016b, 8), (const, 0x8, 8) | inferred |
| 49 | 0x6c465c | (unique, 0x100001bb, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100001bb, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 50 | 0x6c465c | (unique, 0x100001c3, 8) = ptrsub((unique, 0x100001bb, 8), (const, 0x0, 8)) | (unique, 0x100001c3, 8) | (unique, 0x100001bb, 8), (const, 0x0, 8) | inferred |
| 51 | 0x6c465c | (unique, 0x100001cb, 8) = ptrsub((unique, 0x100001c3, 8), (const, 0x0, 8)) | (unique, 0x100001cb, 8) | (unique, 0x100001c3, 8), (const, 0x0, 8) | inferred |
| 52 | 0x6c465c | (unique, 0x100001d3, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100001d3, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 53 | 0x6c465c | (unique, 0x100001db, 8) = ptrsub((unique, 0x100001d3, 8), (const, 0x0, 8)) | (unique, 0x100001db, 8) | (unique, 0x100001d3, 8), (const, 0x0, 8) | inferred |
| 54 | 0x6c465c | (unique, 0x100001e3, 8) = ptrsub((unique, 0x100001db, 8), (const, 0x4, 8)) | (unique, 0x100001e3, 8) | (unique, 0x100001db, 8), (const, 0x4, 8) | inferred |
| 55 | 0x6c465c | (register, 0x4040, 8) = piece((register, 0x4044, 4), (register, 0x4040, 4)) | (register, 0x4040, 8) | (register, 0x4044, 4), (register, 0x4040, 4) | inferred |
| 56 | 0x6c465c | (register, 0x4040, 4) = *((const, 0x1b1, 4)) | (register, 0x4040, 4) | (const, 0x1b1, 4), (unique, 0x100001cb, 8) | exact |
| 57 | 0x6c465c | (register, 0x4044, 4) = *((const, 0x1b1, 4)) | (register, 0x4044, 4) | (const, 0x1b1, 4), (unique, 0x100001e3, 8) | exact |
| 58 | 0x6c4664 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 59 | 0x6c4664 | (stack, 0xffffffffffffffc0, 8) = phi((stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8), (st... | inferred |
| 60 | 0x6c4664 | (stack, 0xffffffffffffffc8, 4) = phi((stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4), (st... | inferred |
| 61 | 0x6c4664 | (stack, 0xffffffffffffffd0, 8) = phi((stack, 0xffffffffffffffd0, 8), (stack, 0xffffffffffffffd0, 8), (register, 0x4040, 8)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (stack, 0xffffffffffffffd0, 8), (re... | inferred |
| 62 | 0x6c4664 | (stack, 0xffffffffffffffd8, 4) = phi((stack, 0xffffffffffffffd8, 4), (register, 0x5000, 4), (unique, 0x48f00, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (register, 0x5000, 4), (unique, 0x4... | inferred |
| 63 | 0x6c4664 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x5a, 8) | inferred |
| 64 | 0x6c4668 | (unique, 0x24300, 1) = int_and((unique, 0x1000025c, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x1000025c, 1), (const, 0x7, 1) | inferred |
| 65 | 0x6c4668 | (unique, 0x1000025c, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x1000025c, 1) | (unique, 0x4a100, 1) | inferred |
| 66 | 0x6c466c | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x3, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x3, 1) | inferred |
| 67 | 0x6c4670 | if ((register, 0x108, 1)) goto (ram, 0x6c468c, 1) |  | (ram, 0x6c468c, 1), (register, 0x108, 1) | inferred |
| 68 | 0x6c4674 | (register, 0x4008, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (register, 0x4008, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 69 | 0x6c4684 | (ram, 0x31c100, 8)((unique, 0x10000265, 8), (register, 0x4008, 8), (const, 0x4, 4), (const, 0x0, 1)) |  | (ram, 0x31c100, 8), (unique, 0x10000265, 8), (register, 0x4008, 8),... | inferred |
| 70 | 0x6c4684 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x72, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x72, 4) | inferred |
| 71 | 0x6c4684 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x72, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x72, 4) | inferred |
| 72 | 0x6c4684 | (stack, 0xffffffffffffffd0, 8) = indirect((stack, 0xffffffffffffffd0, 8), (const, 0x72, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (const, 0x72, 4) | inferred |
| 73 | 0x6c4684 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x72, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x72, 4) | inferred |
| 74 | 0x6c4684 | (unique, 0x10000265, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000265, 8) | (register, 0x4008, 8) | inferred |
| 75 | 0x6c4688 | branch((ram, 0x6c46b0, 1)) |  | (ram, 0x6c46b0, 1) | inferred |
| 76 | 0x6c468c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 77 | 0x6c468c | (unique, 0x100000fb, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000fb, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 78 | 0x6c468c | (unique, 0xc200, 8) = ptrsub((unique, 0x100000fb, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100000fb, 8), (const, 0x18, 8) | inferred |
| 79 | 0x6c4690 | (unique, 0x1000010b, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000010b, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 80 | 0x6c4690 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000010b, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000010b, 8), (const, 0x8, 8) | inferred |
| 81 | 0x6c4694 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 82 | 0x6c4698 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 83 | 0x6c469c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 84 | 0x6c469c | (unique, 0x3b500, 8) = phi((unique, 0x1000021b, 8), (unique, 0x10000223, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000021b, 8), (unique, 0x10000223, 8) | inferred |
| 85 | 0x6c469c | (unique, 0x1000021b, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000021b, 8) | (unique, 0x23700, 8) | inferred |
| 86 | 0x6c469c | (unique, 0x10000223, 8) = copy((unique, 0x1000025d, 8)) | (unique, 0x10000223, 8) | (unique, 0x1000025d, 8) | inferred |
| 87 | 0x6c469c | (unique, 0x1000025d, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000025d, 8) | (unique, 0x23700, 8) | inferred |
| 88 | 0x6c46a0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 89 | 0x6c46a0 | (unique, 0x10000123, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000123, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 90 | 0x6c46a0 | (unique, 0x10000193, 8) = ptrsub((unique, 0x10000123, 8), (const, 0x0, 8)) | (unique, 0x10000193, 8) | (unique, 0x10000123, 8), (const, 0x0, 8) | inferred |
| 91 | 0x6c46a0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000193, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000193, 8), (const, 0x8, 8) | inferred |
| 92 | 0x6c46a8 | (unique, 0x100001eb, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100001eb, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 93 | 0x6c46a8 | (unique, 0x100001f3, 8) = ptrsub((unique, 0x100001eb, 8), (const, 0x0, 8)) | (unique, 0x100001f3, 8) | (unique, 0x100001eb, 8), (const, 0x0, 8) | inferred |
| 94 | 0x6c46a8 | (unique, 0x100001fb, 8) = ptrsub((unique, 0x100001f3, 8), (const, 0x0, 8)) | (unique, 0x100001fb, 8) | (unique, 0x100001f3, 8), (const, 0x0, 8) | inferred |
| 95 | 0x6c46a8 | (unique, 0x10000203, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000203, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 96 | 0x6c46a8 | (unique, 0x1000020b, 8) = ptrsub((unique, 0x10000203, 8), (const, 0x0, 8)) | (unique, 0x1000020b, 8) | (unique, 0x10000203, 8), (const, 0x0, 8) | inferred |
| 97 | 0x6c46a8 | (unique, 0x10000213, 8) = ptrsub((unique, 0x1000020b, 8), (const, 0x4, 8)) | (unique, 0x10000213, 8) | (unique, 0x1000020b, 8), (const, 0x4, 8) | inferred |
| 98 | 0x6c46a8 | (register, 0x4040, 8) = piece((register, 0x4044, 4), (register, 0x4040, 4)) | (register, 0x4040, 8) | (register, 0x4044, 4), (register, 0x4040, 4) | inferred |
| 99 | 0x6c46a8 | (register, 0x4040, 4) = *((const, 0x1b1, 4)) | (register, 0x4040, 4) | (const, 0x1b1, 4), (unique, 0x100001fb, 8) | exact |
| 100 | 0x6c46a8 | (register, 0x4044, 4) = *((const, 0x1b1, 4)) | (register, 0x4044, 4) | (const, 0x1b1, 4), (unique, 0x10000213, 8) | exact |
| 101 | 0x6c46b0 | (stack, 0xffffffffffffffc0, 8) = phi((stack, 0xffffffffffffffc0, 8), (register, 0x4040, 8)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (register, 0x4040, 8) | inferred |
| 102 | 0x6c46b0 | (stack, 0xffffffffffffffc8, 4) = phi((stack, 0xffffffffffffffc8, 4), (unique, 0x48f00, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (unique, 0x48f00, 4) | inferred |
| 103 | 0x6c46b0 | (stack, 0xffffffffffffffd0, 8) = phi((stack, 0xffffffffffffffd0, 8), (stack, 0xffffffffffffffd0, 8)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (stack, 0xffffffffffffffd0, 8) | inferred |
| 104 | 0x6c46b0 | (stack, 0xffffffffffffffd8, 4) = phi((stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4) | inferred |
| 105 | 0x6c46b4 | (register, 0x4000, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd0, 8)) | (register, 0x4000, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | inferred |
| 106 | 0x6c46b8 | (register, 0x4008, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (register, 0x4008, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 107 | 0x6c46bc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 108 | 0x6c46c0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff88, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff88, 8) | inferred |
| 109 | 0x6c46d4 | (stack, 0xffffffffffffff88, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffff88, 8) | (const, 0x0, 8) | inferred |
| 110 | 0x6c46e8 | (register, 0x4000, 1) = (ram, 0x324b40, 8)((unique, 0x1000026d, 8), (unique, 0x10000275, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (const, 0x1, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x1, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x1, 1)) | (register, 0x4000, 1) | (ram, 0x324b40, 8), (unique, 0x1000026d, 8), (unique, 0x10000275, 8... | inferred |
| 111 | 0x6c46e8 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x9e, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x9e, 4) | inferred |
| 112 | 0x6c46e8 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x9e, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x9e, 4) | inferred |
| 113 | 0x6c46e8 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x9e, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x9e, 4) | inferred |
| 114 | 0x6c46e8 | (stack, 0xffffffffffffffd0, 8) = indirect((stack, 0xffffffffffffffd0, 8), (const, 0x9e, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (const, 0x9e, 4) | inferred |
| 115 | 0x6c46e8 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x9e, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x9e, 4) | inferred |
| 116 | 0x6c46e8 | (unique, 0x1000026d, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000026d, 8) | (register, 0x4000, 8) | inferred |
| 117 | 0x6c46e8 | (unique, 0x10000275, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000275, 8) | (register, 0x4008, 8) | inferred |
| 118 | 0x6c46f4 | (register, 0x108, 1) = int_notequal((stack, 0xffffffffffffff88, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (stack, 0xffffffffffffff88, 8), (register, 0x4008, 8) | inferred |
| 119 | 0x6c4700 | (unique, 0x24900, 1) = bool_and((register, 0x4000, 1), (register, 0x108, 1)) | (unique, 0x24900, 1) | (register, 0x4000, 1), (register, 0x108, 1) | inferred |
| 120 | 0x6c4708 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 121 | 0x6c4708 | (register, 0x4000, 1) = copy((unique, 0x24900, 1)) | (register, 0x4000, 1) | (unique, 0x24900, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -160 | local_a0 | undefined1 | local | 0 | 0 | 0 |
| -152 | local_98 | undefined1 | local | 0 | 0 | 0 |
| -144 | local_90 | undefined1 | local | 0 | 0 | 0 |
| -136 | local_88 | undefined1 | local | 0 | 0 | 0 |
| -120 | local_78 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined4 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -40 | local_28 | undefined4 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x6c45d4\n0x6c4608"]
    BB1["Block 1\n0x6c4640\n0x6c4650"]
    BB2["Block 2\n0x6c4650\n0x6c4650"]
    BB3["Block 3\n0x6c4650\n0x6c4660"]
    BB4["Block 4\n0x6c460c\n0x6c4624"]
    BB5["Block 5\n0x6c4628\n0x6c463c"]
    BB6["Block 6\n0x6c4664\n0x6c4670"]
    BB7["Block 7\n0x6c468c\n0x6c469c"]
    BB8["Block 8\n0x6c469c\n0x6c469c"]
    BB9["Block 9\n0x6c469c\n0x6c46ac"]
    BB10["Block 10\n0x6c4674\n0x6c4688"]
    BB11["Block 11\n0x6c46b0\n0x6c4708"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB4
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"fallthrough"| BB6
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB10
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"fallthrough"| BB11
    BB10 -->|"fallthrough"| BB11
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6c45d4 | 0x6c4608 | 0 | 2 |
| 1 | 0x6c4640 | 0x6c4650 | 1 | 2 |
| 2 | 0x6c4650 | 0x6c4650 | 1 | 1 |
| 3 | 0x6c4650 | 0x6c4660 | 2 | 1 |
| 4 | 0x6c460c | 0x6c4624 | 1 | 2 |
| 5 | 0x6c4628 | 0x6c463c | 1 | 1 |
| 6 | 0x6c4664 | 0x6c4670 | 3 | 2 |
| 7 | 0x6c468c | 0x6c469c | 1 | 2 |
| 8 | 0x6c469c | 0x6c469c | 1 | 1 |
| 9 | 0x6c469c | 0x6c46ac | 2 | 1 |
| 10 | 0x6c4674 | 0x6c4688 | 1 | 1 |
| 11 | 0x6c46b0 | 0x6c4708 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x6c45d4\n0x6c460b"]
    BB1["Block 1\n0x6c460c\n0x6c4627"]
    BB2["Block 2\n0x6c4628\n0x6c463f"]
    BB3["Block 3\n0x6c4640\n0x6c4663"]
    BB4["Block 4\n0x6c4664\n0x6c4673"]
    BB5["Block 5\n0x6c4674\n0x6c468b"]
    BB6["Block 6\n0x6c468c\n0x6c46af"]
    BB7["Block 7\n0x6c46b0\n0x6c470b"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB4
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB7
    BB6 -->|"FALL THROUGH"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6c45d4 | 0x6c460b | 14 |
| 1 | 0x6c460c | 0x6c4627 | 7 |
| 2 | 0x6c4628 | 0x6c463f | 6 |
| 3 | 0x6c4640 | 0x6c4663 | 9 |
| 4 | 0x6c4664 | 0x6c4673 | 4 |
| 5 | 0x6c4674 | 0x6c468b | 6 |
| 6 | 0x6c468c | 0x6c46af | 9 |
| 7 | 0x6c46b0 | 0x6c470b | 23 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 4 |
| 4 | 5 |
| 6 | 7 |
| 6 | 10 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed2 | CEntity * |
| parameter | pPed1 | CEntity * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31c100, 8) |
| call_arg | callee: (ram, 0x31c100, 8) |
| call_arg | callee: (ram, 0x324b40, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    LOSBlockedBetweenPeds["LOSBlockedBetweenPeds"]
    EvaluateTarget_caller["EvaluateTarget"]
    EvaluateTarget_caller --> LOSBlockedBetweenPeds
    FindNextWeaponLockOnTarget_caller["FindNextWeaponLockOnTarget"]
    FindNextWeaponLockOnTarget_caller --> LOSBlockedBetweenPeds
    FindSprayableBuilding_caller["FindSprayableBuilding"]
    FindSprayableBuilding_caller --> LOSBlockedBetweenPeds
    DisplayTargettingDebug_caller["DisplayTargettingDebug"]
    DisplayTargettingDebug_caller --> LOSBlockedBetweenPeds
    GetBonePosition_callee["GetBonePosition"]
    LOSBlockedBetweenPeds -->|"call"| GetBonePosition_callee
    GetBonePosition_callee["GetBonePosition"]
    LOSBlockedBetweenPeds -->|"call"| GetBonePosition_callee
    ProcessLineOfSight_callee["ProcessLineOfSight"]
    LOSBlockedBetweenPeds -->|"call"| ProcessLineOfSight_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `EvaluateTarget` | `CPlayerPed` | `0x6c5020` |
| `FindNextWeaponLockOnTarget` | `CPlayerPed` | `0x6c5aac` |
| `FindSprayableBuilding` | `CPlayerPed` | `0x6c470c` |
| `DisplayTargettingDebug` | `CPlayerPed` | `0x6c51b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetBonePosition` | `CPed` | `0x31c100` | `0x6c461c` | No | Yes | GetBonePosition |
| `GetBonePosition` | `CPed` | `0x31c100` | `0x6c4684` | No | Yes | GetBonePosition |
| `ProcessLineOfSight` | `CWorld` | `0x324b40` | `0x6c46e8` | No | Yes | ProcessLineOfSight |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87e0c8` | — | — | INDIRECTION | No | Yes |
| `0x8e7a18` | — | — | DATA | No | Yes |
| `0x6c4910` | CPlayerPed::FindSprayableBuilding | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c5184` | CPlayerPed::EvaluateTarget | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c5808` | CPlayerPed::DisplayTargettingDebug | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c5c3c` | CPlayerPed::FindNextWeaponLockOnTarget | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
