# Function: `AffectsPed`

> **Qualified Name:** `CEventDeadPed::AffectsPed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5464d8` |
| **Signature** | `bool AffectsPed(CEventDeadPed * this, CPed * pPed)` |
| **Return Type** | `bool` |
| **Namespace** | `CEventDeadPed` |
| **Class** | `CEventDeadPed` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 75 |
| **Body Range** | `0x5464d8` .. `0x546603` |

## Function Metadata

**Comment:**

Events.cpp:3575
DWARF DIE: 7b51d7
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool AffectsPed(CEventDeadPed * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5464d8
 * Qualified namespace: CEventDeadPed
 * Class / struct (namespace): CEventDeadPed
 * Signature: bool AffectsPed(CEventDeadPed * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsAlive @ 0x326350 | CPed
 * CALLEE: IsLooking @ 0x31cb40 | IKChainManager_c
 * CALLEE: GetLookAtEntity @ 0x32fd10 | IKChainManager_c
 * TYPE: CPed * | CPed
 * TYPE: CEventDeadPed * | CEventDeadPed
 * TYPE: byte | byte
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 * TYPE: bool | bool
 * TYPE: float | float
 * TYPE: CMatrix * | CMatrix
 * TYPE: undefined4 | undefined4
 * TYPE: undefined8 | undefined8
 */

/* WARNING: Struct "CEventEditableResponse": ignoring multiple overlapping fields */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Events.cpp:3575
   DWARF DIE: 7b51d7
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool AffectsPed(CEventDeadPed * this, CPed * pPed) */

bool __thiscall CEventDeadPed::AffectsPed(CEventDeadPed *this,CPed *pPed)

{
  CSimpleTransform *pCVar1;
  CSimpleTransform *pCVar2;
  byte bVar3;
  bool bVar4;
  bool8 bVar5;
  CPed *pCVar6;
  CPed *pCVar7;
  CMatrix *pCVar8;
  CMatrix *pCVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  undefined8 uVar13;
  float fVar14;
  undefined4 uVar15;
  undefined8 uVar16;
  undefined4 uVar17;
  
                    /* Unresolved local var: float f2@[???]
                       Unresolved local var: CVector vDiff@[???] */
  if (this->m_pDeadPed == (CPed *)0x0) {
    return false;
  }
  if (this->m_pDeadPed == pPed) {
    return false;
  }
  bVar4 = CPed::IsAlive(pPed);
  if (bVar4) {
    bVar5 = IKChainManager_c::IsLooking(&g_ikChainMan,pPed);
    if (bVar5 == '\0') {
      pCVar7 = this->m_pDeadPed;
      bVar3 = (pCVar7->super_CPhysical).m_nPhysicalFlags.field_0x1;
    }
    else {
      pCVar6 = (CPed *)IKChainManager_c::GetLookAtEntity(&g_ikChainMan,pPed);
      pCVar7 = this->m_pDeadPed;
      if (pCVar6 == pCVar7) {
        return false;
      }
      bVar3 = (pCVar7->super_CPhysical).m_nPhysicalFlags.field_0x1;
    }
    if ((bVar3 & 1) == 0) {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar9 = (pCVar7->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar8 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
      pCVar1 = &(pCVar7->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
      if (pCVar9 != (CMatrix *)0x0) {
        pCVar1 = (CSimpleTransform *)&pCVar9->tx;
      }
      pCVar2 = &(pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
      if (pCVar8 != (CMatrix *)0x0) {
        pCVar2 = (CSimpleTransform *)&pCVar8->tx;
      }
                    /* Begin: inline void FromSubtract(CVector * this, CVector * a, CVector * b) */
      uVar13 = *(undefined8 *)&(pCVar1->m_translate).super_RwV3d.y;
      uVar16 = *(undefined8 *)&(pCVar2->m_translate).super_RwV3d.y;
      fVar12 = (float)uVar13 - (float)uVar16;
      fVar14 = (float)((ulong)uVar13 >> 0x20) - (float)((ulong)uVar16 >> 0x20);
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
      fVar11 = (pCVar1->m_translate).super_RwV3d.x - (pCVar2->m_translate).super_RwV3d.x;
      fVar10 = fVar12 * fVar12 + fVar11 * fVar11 + fVar14 * fVar14;
      if (((pCVar7->m_nPedFlags).field_0x9 & 1) != 0) {
                    /* Begin: lexical_block_3
                       Unresolved local var: float fDot@[???] */
        if (64.0 < fVar10) {
          return false;
        }
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
        uVar15 = pCVar8->yy;
        uVar17 = pCVar8->zy;
        if (fVar12 * (float)uVar15 + pCVar8->xy * fVar11 + fVar14 * (float)uVar17 < 0.0) {
          return false;
        }
      }
      return fVar10 < 400.0;
    }
  }
  return false;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5464e8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x5464e8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x5464f4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 3 | `0x5464f4` | **CBRANCH** | `` | `(ram, 0x5465f8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x5464f8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 5 | `0x5464fc` | **CBRANCH** | `` | `(ram, 0x5465f8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 6 | `0x546504` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x326350, 8), (register, 0x4008, 8)` | Direct function call |
| 7 | `0x546508` | **CBRANCH** | `` | `(ram, 0x5465f4, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 8 | `0x546518` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31cb40, 8), (unique, 0x10000079, 8), (register, 0x4008, 8)` | Direct function call |
| 9 | `0x546518` | **PTRSUB** | `(unique, 0x10000079, 8)` | `(const, 0x0, 8), (const, 0xd98340, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x546520` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 11 | `0x546520` | **CBRANCH** | `` | `(ram, 0x5465e8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 12 | `0x546530` | **CALL** | `(unique, 0x100002cf, 8)` | `(ram, 0x32fd10, 8), (unique, 0x10000081, 8), (register, 0x4008, 8)` | Direct function call |
| 13 | `0x546530` | **PTRSUB** | `(unique, 0x10000081, 8)` | `(const, 0x0, 8), (const, 0xd98340, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x546530` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100002cf, 8)` | Type cast without changing bit representation |
| 15 | `0x546534` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 16 | `0x546534` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x546538` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (register, 0x4040, 8)` | Integer equality comparison (==) |
| 18 | `0x54653c` | **CBRANCH** | `` | `(ram, 0x5465f4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 19 | `0x546540` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 20 | `0x546540` | **PTRSUB** | `(unique, 0x10000099, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x546540` | **PTRSUB** | `(unique, 0x10000161, 8)` | `(unique, 0x10000099, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x546540` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000161, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x546548` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 24 | `0x546548` | **PTRSUB** | `(unique, 0x100000a9, 8)` | `(unique, 0x1000006d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x546548` | **PTRSUB** | `(unique, 0x10000171, 8)` | `(unique, 0x100000a9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x546548` | **PTRSUB** | `(unique, 0x10000204, 8)` | `(unique, 0x10000171, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x546548` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000204, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x54654c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 29 | `0x54654c` | **PTRSUB** | `(unique, 0x100000b9, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x54654c` | **PTRSUB** | `(unique, 0x10000181, 8)` | `(unique, 0x100000b9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x54654c` | **PTRSUB** | `(unique, 0x10000214, 8)` | `(unique, 0x10000181, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x54654c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000214, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x546550` | **PTRSUB** | `(unique, 0x100000c9, 8)` | `(unique, 0x1000006d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x546550` | **PTRSUB** | `(unique, 0x10000191, 8)` | `(unique, 0x100000c9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x546550` | **PTRSUB** | `(unique, 0x10000224, 8)` | `(unique, 0x10000191, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x546550` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000224, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x546554` | **PTRSUB** | `(unique, 0x100000d9, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x546554` | **PTRSUB** | `(unique, 0x100001a1, 8)` | `(unique, 0x100000d9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x546554` | **PTRSUB** | `(unique, 0x10000234, 8)` | `(unique, 0x100001a1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x546554` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000234, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x546558` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 42 | `0x54655c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x546560` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 44 | `0x546560` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100002bf, 8), (unique, 0x100002c7, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x546560` | **COPY** | `(unique, 0x100002bf, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 46 | `0x546560` | **COPY** | `(unique, 0x100002c7, 8)` | `(unique, 0x100002d7, 8)` | Direct copy/assignment of a value |
| 47 | `0x546560` | **CAST** | `(unique, 0x100002d7, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 48 | `0x546564` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x546568` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 50 | `0x54656c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 51 | `0x54656c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100002af, 8), (unique, 0x100002b7, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x54656c` | **COPY** | `(unique, 0x100002af, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 53 | `0x54656c` | **COPY** | `(unique, 0x100002b7, 8)` | `(unique, 0x100002df, 8)` | Direct copy/assignment of a value |
| 54 | `0x54656c` | **CAST** | `(unique, 0x100002df, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 55 | `0x546570` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (unique, 0x100002e7, 8)` | Load value from memory address |
| 56 | `0x546570` | **PTRSUB** | `(unique, 0x100000f9, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x546570` | **PTRSUB** | `(unique, 0x100001b1, 8)` | `(unique, 0x100000f9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x546570` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x100001b1, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x546570` | **CAST** | `(unique, 0x100002e7, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 60 | `0x546574` | **LOAD** | `(register, 0x5060, 8)` | `(const, 0x1b1, 4), (unique, 0x100002ef, 8)` | Load value from memory address |
| 61 | `0x546574` | **PTRSUB** | `(unique, 0x10000109, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x546574` | **PTRSUB** | `(unique, 0x100001c1, 8)` | `(unique, 0x10000109, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x546574` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x100001c1, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x546574` | **CAST** | `(unique, 0x100002ef, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 65 | `0x546578` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000254, 8)` | Load value from memory address |
| 66 | `0x546578` | **PTRSUB** | `(unique, 0x10000119, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x546578` | **PTRSUB** | `(unique, 0x100001d1, 8)` | `(unique, 0x10000119, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x546578` | **PTRSUB** | `(unique, 0x10000254, 8)` | `(unique, 0x100001d1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x54657c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1000025c, 8)` | Load value from memory address |
| 70 | `0x54657c` | **PTRSUB** | `(unique, 0x10000121, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x54657c` | **PTRSUB** | `(unique, 0x100001d9, 8)` | `(unique, 0x10000121, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x54657c` | **PTRSUB** | `(unique, 0x1000025c, 8)` | `(unique, 0x100001d9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x546580` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 74 | `0x546580` | **PTRSUB** | `(unique, 0x10000129, 8)` | `(unique, 0x1000006d, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x546580` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000129, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x546584` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 77 | `0x546584` | **FLOAT_SUB** | `(register, 0x5044, 4)` | `(register, 0x5044, 4), (register, 0x5064, 4)` | Floating-point subtraction |
| 78 | `0x546584` | **SUBPIECE** | `(register, 0x5040, 4)` | `(register, 0x5040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 79 | `0x546584` | **SUBPIECE** | `(register, 0x5044, 4)` | `(unique, 0x1000028f, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 80 | `0x546584` | **SUBPIECE** | `(register, 0x5060, 4)` | `(register, 0x5060, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 81 | `0x546584` | **SUBPIECE** | `(register, 0x5064, 4)` | `(unique, 0x10000297, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 82 | `0x546584` | **INT_RIGHT** | `(unique, 0x1000028f, 8)` | `(unique, 0x100002f7, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 83 | `0x546584` | **INT_RIGHT** | `(unique, 0x10000297, 8)` | `(unique, 0x100002ff, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 84 | `0x546584` | **CAST** | `(unique, 0x100002f7, 8)` | `(register, 0x5040, 8)` | Type cast without changing bit representation |
| 85 | `0x546584` | **CAST** | `(unique, 0x100002ff, 8)` | `(register, 0x5060, 8)` | Type cast without changing bit representation |
| 86 | `0x54658c` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 87 | `0x546590` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 88 | `0x546594` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 89 | `0x546594` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 90 | `0x546598` | **FLOAT_MULT** | `(unique, 0x17d600, 4)` | `(register, 0x5044, 4), (register, 0x5044, 4)` | Floating-point multiplication |
| 91 | `0x546598` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x17d600, 4)` | Floating-point addition |
| 92 | `0x54659c` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000060, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 93 | `0x54659c` | **CBRANCH** | `` | `(ram, 0x5465d4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 94 | `0x54659c` | **INT_AND** | `(unique, 0x10000060, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 95 | `0x5465b0` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(const, 0x42800000, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 96 | `0x5465b0` | **CBRANCH** | `` | `(ram, 0x5465f8, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 97 | `0x5465b4` | **PTRSUB** | `(unique, 0x1000029f, 8)` | `(register, 0x4048, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x5465b4` | **PTRSUB** | `(unique, 0x100002a7, 8)` | `(register, 0x4048, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x5465b4` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1000029f, 8)` | Load value from memory address |
| 100 | `0x5465b4` | **LOAD** | `(register, 0x5064, 4)` | `(const, 0x1b1, 4), (unique, 0x100002a7, 8)` | Load value from memory address |
| 101 | `0x5465b8` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 102 | `0x5465b8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x5465bc` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (unique, 0x10000307, 4)` | Floating-point multiplication |
| 104 | `0x5465bc` | **FLOAT_MULT** | `(register, 0x5044, 4)` | `(register, 0x5044, 4), (unique, 0x1000030b, 4)` | Floating-point multiplication |
| 105 | `0x5465bc` | **CAST** | `(unique, 0x10000307, 4)` | `(register, 0x5060, 4)` | Type cast without changing bit representation |
| 106 | `0x5465bc` | **CAST** | `(unique, 0x1000030b, 4)` | `(register, 0x5064, 4)` | Type cast without changing bit representation |
| 107 | `0x5465c0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 108 | `0x5465c0` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 109 | `0x5465c8` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5044, 4)` | Floating-point addition |
| 110 | `0x5465cc` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (const, 0x0, 4)` | Floating-point less-than |
| 111 | `0x5465d0` | **CBRANCH** | `` | `(ram, 0x5465f8, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 112 | `0x5465dc` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x43c80000, 4)` | Floating-point less-than |
| 113 | `0x5465e8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 114 | `0x5465e8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x5465ec` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 116 | `0x5465ec` | **PTRSUB** | `(unique, 0x10000151, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x5465ec` | **PTRSUB** | `(unique, 0x100001e9, 8)` | `(unique, 0x10000151, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x5465ec` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100001e9, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x5465f0` | **INT_EQUAL** | `(unique, 0x10000075, 1)` | `(unique, 0x10000076, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 120 | `0x5465f0` | **CBRANCH** | `` | `(ram, 0x546548, 1), (unique, 0x10000075, 1)` | Conditional branch based on boolean condition |
| 121 | `0x5465f0` | **INT_AND** | `(unique, 0x10000076, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 122 | `0x5465f0` | **MULTIEQUAL** | `(unique, 0x1000006d, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 123 | `0x5465f0` | **MULTIEQUAL** | `(unique, 0x4a100, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 124 | `0x546600` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 125 | `0x546600` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 126 | `0x546600` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x100, 1)` | Direct copy/assignment of a value |
| 127 | `0x546600` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 128 | `0x546600` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 129 | `0x546600` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 130 | `0x546600` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 131 | `0x546600` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 132 | `0x546600` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 133 | `0x546600` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 134 | `0x546600` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 135 | `0x546600` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 136 | `0x546600` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 137 | `0x546600` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| FLOAT_SUB | Floating-point subtraction |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_RIGHT | Unsigned (logical) right bit shift |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| INT_AND | Bitwise AND |
| FLOAT_LESS | Floating-point less-than |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pPed | (register, 0x4008, 8) | ? | — | 31 | 806 | 775 |
| this | (register, 0x4000, 8) | ? | — | 796 | 820 | 24 |
| bVar3 | (unique, 0x4a100, 1) | ? | — | 747 | 791 | 44 |
| bVar3 | (unique, 0x4a100, 1) | ? | — | 309 | 791 | 482 |
| bVar3 | (unique, 0x4a100, 1) | ? | — | 74 | 791 | 717 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 374 | 815 | 441 |
| pCVar2 | (unique, 0x100002af, 8) | ? | — | 374 | 890 | 516 |
| pCVar2 | (unique, 0x100002b7, 8) | ? | — | 374 | 891 | 517 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 376 | 814 | 438 |
| pCVar1 | (unique, 0x100002bf, 8) | ? | — | 376 | 892 | 516 |
| pCVar1 | (unique, 0x100002c7, 8) | ? | — | 376 | 893 | 517 |
| pCVar7 | (unique, 0x1000006d, 8) | ? | — | 788 | 816 | 28 |
| pCVar7 | (register, 0x4040, 8) | ? | — | 307 | 821 | 514 |
| pCVar7 | (register, 0x4040, 8) | ? | — | 62 | 798 | 736 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 67 | 894 | 827 |
| bVar5 | (register, 0x4000, 1) | ? | — | 50 | 53 | 3 |
| bVar4 | (register, 0x4000, 1) | ? | — | 39 | 44 | 5 |
| fVar11 | (register, 0x5020, 4) | ? | — | 176 | 240 | 64 |
| fVar10 | (register, 0x5000, 4) | ? | — | 189 | 741 | 552 |
| pCVar9 | (register, 0x4050, 8) | ? | — | 82 | 808 | 726 |
| pCVar8 | (register, 0x4048, 8) | ? | — | 84 | 886 | 802 |
| uVar15 | (register, 0x5060, 4) | ? | — | 888 | 901 | 13 |
| fVar14 | (register, 0x5044, 4) | ? | — | 167 | 236 | 69 |
| uVar13 | (register, 0x5040, 8) | ? | — | 142 | 899 | 757 |
| fVar12 | (register, 0x5040, 4) | ? | — | 166 | 235 | 69 |
| uVar17 | (register, 0x5064, 4) | ? | — | 889 | 902 | 13 |
| uVar16 | (register, 0x5060, 8) | ? | — | 147 | 900 | 753 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| this | CEventDeadPed * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar5 | typedef bool8 uchar | (register, 0x4000, 1) |
| bVar4 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar3 | (unique, 0x4a100, 1) | 0x5465f0 | INT_AND@0x5465f0 |
| pCVar2 | (unique, 0x3b500, 8) | 0x54656c | PTRSUB@0x546574, PTRSUB@0x54657c |
| pCVar1 | (unique, 0x3b500, 8) | 0x546560 | PTRSUB@0x546570, PTRSUB@0x546578 |
| pCVar7 | (unique, 0x1000006d, 8) | 0x5465f0 | PTRSUB@0x546548, PTRSUB@0x546550, PTRSUB@0x546580 |

### SSA Def-Use Graph

Nodes: 27 | Edges: 80

## Decompiler AST

Nodes: 299 | Edges: 298

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5464d8 | — |
| block_1 | BlockNode | B1 | 0x5465f8 | — |
| block_2 | BlockNode | B2 | 0x5464f8 | — |
| block_3 | BlockNode | B3 | 0x5465f8 | — |
| block_4 | BlockNode | B4 | 0x546500 | — |
| block_5 | BlockNode | B5 | 0x54650c | — |
| block_6 | BlockNode | B6 | 0x5465e8 | — |
| block_7 | BlockNode | B7 | 0x546524 | — |
| block_8 | BlockNode | B8 | 0x5465f4 | — |
| block_9 | BlockNode | B9 | 0x546540 | — |
| block_10 | BlockNode | B10 | 0x5465f0 | — |
| block_11 | BlockNode | B11 | 0x546548 | — |
| block_12 | BlockNode | B12 | 0x546560 | — |
| block_13 | BlockNode | B13 | 0x546560 | — |
| block_14 | BlockNode | B14 | 0x54656c | — |
| block_15 | BlockNode | B15 | 0x54656c | — |
| block_16 | BlockNode | B16 | 0x5465a0 | — |
| block_17 | BlockNode | B17 | 0x5465f8 | — |
| block_18 | BlockNode | B18 | 0x5465b4 | — |
| block_19 | BlockNode | B19 | 0x5465f8 | — |
| block_20 | BlockNode | B20 | 0x5465d4 | — |
| block_21 | BlockNode | B21 | 0x5465f4 | — |
| stmt_0 | StmtNode | load | 0x5464e8 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5464e8 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5464f4 | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x5464f4 | 3 |
| expr_7 | ExprNode | None (ram, 0x5465f8, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x5464f8 | 4 |
| expr_9 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x5464fc | 5 |
| expr_11 | ExprNode | None (ram, 0x5465f8, 1), (register, 0x108, 1) | — | — |
| stmt_12 | StmtNode | call | 0x546504 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 1) (ram, 0x326350, 8), (register, 0x4008, 8) | — | — |
| stmt_14 | StmtNode | branch | 0x546508 | 7 |
| expr_15 | ExprNode | None (ram, 0x5465f4, 1), (register, 0x4000, 1) | — | — |
| stmt_16 | StmtNode | call | 0x546518 | 8 |
| expr_17 | ExprNode | (register, 0x4000, 1) (ram, 0x31cb40, 8), (unique, 0x10000079, 8), (register,... | — | — |
| stmt_18 | StmtNode | assignment | 0x546518 | 9 |
| expr_19 | ExprNode | (unique, 0x10000079, 8) (const, 0x0, 8), (const, 0xd98340, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x546520 | 10 |
| expr_21 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_22 | StmtNode | branch | 0x546520 | 11 |
| expr_23 | ExprNode | None (ram, 0x5465e8, 1), (unique, 0x31500, 1) | — | — |
| stmt_24 | StmtNode | call | 0x546530 | 12 |
| expr_25 | ExprNode | (unique, 0x100002cf, 8) (ram, 0x32fd10, 8), (unique, 0x10000081, 8), (registe... | — | — |
| stmt_26 | StmtNode | assignment | 0x546530 | 13 |
| expr_27 | ExprNode | (unique, 0x10000081, 8) (const, 0x0, 8), (const, 0xd98340, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x546530 | 14 |
| expr_29 | ExprNode | (register, 0x4000, 8) (unique, 0x100002cf, 8) | — | — |
| stmt_30 | StmtNode | load | 0x546534 | 15 |
| expr_31 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x546534 | 16 |
| expr_33 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x546538 | 17 |
| expr_35 | ExprNode | (register, 0x108, 1) (register, 0x4000, 8), (register, 0x4040, 8) | — | — |
| stmt_36 | StmtNode | branch | 0x54653c | 18 |
| expr_37 | ExprNode | None (ram, 0x5465f4, 1), (register, 0x108, 1) | — | — |
| stmt_38 | StmtNode | load | 0x546540 | 19 |
| expr_39 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x546540 | 20 |
| expr_41 | ExprNode | (unique, 0x10000099, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x546540 | 21 |
| expr_43 | ExprNode | (unique, 0x10000161, 8) (unique, 0x10000099, 8), (const, 0x64, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x546540 | 22 |
| expr_45 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000161, 8), (const, 0x1, 8) | — | — |
| stmt_46 | StmtNode | load | 0x546548 | 23 |
| expr_47 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x546548 | 24 |
| expr_49 | ExprNode | (unique, 0x100000a9, 8) (unique, 0x1000006d, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x546548 | 25 |
| expr_51 | ExprNode | (unique, 0x10000171, 8) (unique, 0x100000a9, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x546548 | 26 |
| expr_53 | ExprNode | (unique, 0x10000204, 8) (unique, 0x10000171, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x546548 | 27 |
| expr_55 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000204, 8), (const, 0x18, 8) | — | — |
| stmt_56 | StmtNode | load | 0x54654c | 28 |
| expr_57 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x54654c | 29 |
| expr_59 | ExprNode | (unique, 0x100000b9, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x54654c | 30 |
| expr_61 | ExprNode | (unique, 0x10000181, 8) (unique, 0x100000b9, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x54654c | 31 |
| expr_63 | ExprNode | (unique, 0x10000214, 8) (unique, 0x10000181, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x54654c | 32 |
| expr_65 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000214, 8), (const, 0x18, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x546550 | 33 |
| expr_67 | ExprNode | (unique, 0x100000c9, 8) (unique, 0x1000006d, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x546550 | 34 |
| expr_69 | ExprNode | (unique, 0x10000191, 8) (unique, 0x100000c9, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x546550 | 35 |
| expr_71 | ExprNode | (unique, 0x10000224, 8) (unique, 0x10000191, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x546550 | 36 |
| expr_73 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000224, 8), (const, 0x8, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x546554 | 37 |
| expr_75 | ExprNode | (unique, 0x100000d9, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x546554 | 38 |
| expr_77 | ExprNode | (unique, 0x100001a1, 8) (unique, 0x100000d9, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x546554 | 39 |
| expr_79 | ExprNode | (unique, 0x10000234, 8) (unique, 0x100001a1, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x546554 | 40 |
| expr_81 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000234, 8), (const, 0x8, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x546558 | 41 |
| expr_83 | ExprNode | (register, 0x108, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x54655c | 42 |
| expr_85 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x30, 8) | — | — |
| stmt_86 | StmtNode | branch | 0x546560 | 43 |
| expr_87 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x546560 | 44 |
| expr_89 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100002bf, 8), (unique, 0x100002c7, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x546560 | 45 |
| expr_91 | ExprNode | (unique, 0x100002bf, 8) (unique, 0x23700, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x546560 | 46 |
| expr_93 | ExprNode | (unique, 0x100002c7, 8) (unique, 0x100002d7, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x546560 | 47 |
| expr_95 | ExprNode | (unique, 0x100002d7, 8) (unique, 0x23700, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x546564 | 48 |
| expr_97 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x30, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x546568 | 49 |
| expr_99 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | branch | 0x54656c | 50 |
| expr_101 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x54656c | 51 |
| expr_103 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100002af, 8), (unique, 0x100002b7, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x54656c | 52 |
| expr_105 | ExprNode | (unique, 0x100002af, 8) (unique, 0x23700, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x54656c | 53 |
| expr_107 | ExprNode | (unique, 0x100002b7, 8) (unique, 0x100002df, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x54656c | 54 |
| expr_109 | ExprNode | (unique, 0x100002df, 8) (unique, 0x23700, 8) | — | — |
| stmt_110 | StmtNode | load | 0x546570 | 55 |
| expr_111 | ExprNode | (register, 0x5040, 8) (const, 0x1b1, 4), (unique, 0x100002e7, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x546570 | 56 |
| expr_113 | ExprNode | (unique, 0x100000f9, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x546570 | 57 |
| expr_115 | ExprNode | (unique, 0x100001b1, 8) (unique, 0x100000f9, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x546570 | 58 |
| expr_117 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100001b1, 8), (const, 0x4, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x546570 | 59 |
| expr_119 | ExprNode | (unique, 0x100002e7, 8) (unique, 0xcb00, 8) | — | — |
| stmt_120 | StmtNode | load | 0x546574 | 60 |
| expr_121 | ExprNode | (register, 0x5060, 8) (const, 0x1b1, 4), (unique, 0x100002ef, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x546574 | 61 |
| expr_123 | ExprNode | (unique, 0x10000109, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x546574 | 62 |
| expr_125 | ExprNode | (unique, 0x100001c1, 8) (unique, 0x10000109, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x546574 | 63 |
| expr_127 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100001c1, 8), (const, 0x4, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x546574 | 64 |
| expr_129 | ExprNode | (unique, 0x100002ef, 8) (unique, 0xcb00, 8) | — | — |
| stmt_130 | StmtNode | load | 0x546578 | 65 |
| expr_131 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000254, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x546578 | 66 |
| expr_133 | ExprNode | (unique, 0x10000119, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x546578 | 67 |
| expr_135 | ExprNode | (unique, 0x100001d1, 8) (unique, 0x10000119, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x546578 | 68 |
| expr_137 | ExprNode | (unique, 0x10000254, 8) (unique, 0x100001d1, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | load | 0x54657c | 69 |
| expr_139 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1000025c, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x54657c | 70 |
| expr_141 | ExprNode | (unique, 0x10000121, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x54657c | 71 |
| expr_143 | ExprNode | (unique, 0x100001d9, 8) (unique, 0x10000121, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x54657c | 72 |
| expr_145 | ExprNode | (unique, 0x1000025c, 8) (unique, 0x100001d9, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | load | 0x546580 | 73 |
| expr_147 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x546580 | 74 |
| expr_149 | ExprNode | (unique, 0x10000129, 8) (unique, 0x1000006d, 8), (const, 0x584, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x546580 | 75 |
| expr_151 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000129, 8), (const, 0x9, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x546584 | 76 |
| expr_153 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5060, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x546584 | 77 |
| expr_155 | ExprNode | (register, 0x5044, 4) (register, 0x5044, 4), (register, 0x5064, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x546584 | 78 |
| expr_157 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 8), (const, 0x0, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x546584 | 79 |
| expr_159 | ExprNode | (register, 0x5044, 4) (unique, 0x1000028f, 8), (const, 0x0, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x546584 | 80 |
| expr_161 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 8), (const, 0x0, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x546584 | 81 |
| expr_163 | ExprNode | (register, 0x5064, 4) (unique, 0x10000297, 8), (const, 0x0, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x546584 | 82 |
| expr_165 | ExprNode | (unique, 0x1000028f, 8) (unique, 0x100002f7, 8), (const, 0x20, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x546584 | 83 |
| expr_167 | ExprNode | (unique, 0x10000297, 8) (unique, 0x100002ff, 8), (const, 0x20, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x546584 | 84 |
| expr_169 | ExprNode | (unique, 0x100002f7, 8) (register, 0x5040, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x546584 | 85 |
| expr_171 | ExprNode | (unique, 0x100002ff, 8) (register, 0x5060, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x54658c | 86 |
| expr_173 | ExprNode | (register, 0x5020, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x546590 | 87 |
| expr_175 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x546594 | 88 |
| expr_177 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x546594 | 89 |
| expr_179 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x546598 | 90 |
| expr_181 | ExprNode | (unique, 0x17d600, 4) (register, 0x5044, 4), (register, 0x5044, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x546598 | 91 |
| expr_183 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x17d600, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x54659c | 92 |
| expr_185 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000060, 1), (const, 0x0, 1) | — | — |
| stmt_186 | StmtNode | branch | 0x54659c | 93 |
| expr_187 | ExprNode | None (ram, 0x5465d4, 1), (unique, 0x30c00, 1) | — | — |
| stmt_188 | StmtNode | assignment | 0x54659c | 94 |
| expr_189 | ExprNode | (unique, 0x10000060, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_190 | StmtNode | assignment | 0x5465b0 | 95 |
| expr_191 | ExprNode | (unique, 0x2800, 1) (const, 0x42800000, 4), (register, 0x5000, 4) | — | — |
| stmt_192 | StmtNode | branch | 0x5465b0 | 96 |
| expr_193 | ExprNode | None (ram, 0x5465f8, 1), (unique, 0x2800, 1) | — | — |
| stmt_194 | StmtNode | assignment | 0x5465b4 | 97 |
| expr_195 | ExprNode | (unique, 0x1000029f, 8) (register, 0x4048, 8), (const, 0x14, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x5465b4 | 98 |
| expr_197 | ExprNode | (unique, 0x100002a7, 8) (register, 0x4048, 8), (const, 0x18, 8) | — | — |
| stmt_198 | StmtNode | load | 0x5465b4 | 99 |
| expr_199 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1000029f, 8) | — | — |
| stmt_200 | StmtNode | load | 0x5465b4 | 100 |
| expr_201 | ExprNode | (register, 0x5064, 4) (const, 0x1b1, 4), (unique, 0x100002a7, 8) | — | — |
| stmt_202 | StmtNode | load | 0x5465b8 | 101 |
| expr_203 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x5465b8 | 102 |
| expr_205 | ExprNode | (unique, 0xc000, 8) (register, 0x4048, 8), (const, 0x10, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x5465bc | 103 |
| expr_207 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (unique, 0x10000307, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x5465bc | 104 |
| expr_209 | ExprNode | (register, 0x5044, 4) (register, 0x5044, 4), (unique, 0x1000030b, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x5465bc | 105 |
| expr_211 | ExprNode | (unique, 0x10000307, 4) (register, 0x5060, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x5465bc | 106 |
| expr_213 | ExprNode | (unique, 0x1000030b, 4) (register, 0x5064, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x5465c0 | 107 |
| expr_215 | ExprNode | (unique, 0x176400, 4) (register, 0x5080, 4), (register, 0x5020, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x5465c0 | 108 |
| expr_217 | ExprNode | (register, 0x5020, 4) (register, 0x5040, 4), (unique, 0x176400, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x5465c8 | 109 |
| expr_219 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5044, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x5465cc | 110 |
| expr_221 | ExprNode | (register, 0x100, 1) (register, 0x5020, 4), (const, 0x0, 4) | — | — |
| stmt_222 | StmtNode | branch | 0x5465d0 | 111 |
| expr_223 | ExprNode | None (ram, 0x5465f8, 1), (register, 0x100, 1) | — | — |
| stmt_224 | StmtNode | assignment | 0x5465dc | 112 |
| expr_225 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (const, 0x43c80000, 4) | — | — |
| stmt_226 | StmtNode | load | 0x5465e8 | 113 |
| expr_227 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x5465e8 | 114 |
| expr_229 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_230 | StmtNode | load | 0x5465ec | 115 |
| expr_231 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x5465ec | 116 |
| expr_233 | ExprNode | (unique, 0x10000151, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x5465ec | 117 |
| expr_235 | ExprNode | (unique, 0x100001e9, 8) (unique, 0x10000151, 8), (const, 0x64, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x5465ec | 118 |
| expr_237 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001e9, 8), (const, 0x1, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x5465f0 | 119 |
| expr_239 | ExprNode | (unique, 0x10000075, 1) (unique, 0x10000076, 1), (const, 0x0, 1) | — | — |
| stmt_240 | StmtNode | branch | 0x5465f0 | 120 |
| expr_241 | ExprNode | None (ram, 0x546548, 1), (unique, 0x10000075, 1) | — | — |
| stmt_242 | StmtNode | assignment | 0x5465f0 | 121 |
| expr_243 | ExprNode | (unique, 0x10000076, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_244 | StmtNode | assignment | 0x5465f0 | 122 |
| expr_245 | ExprNode | (unique, 0x1000006d, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x5465f0 | 123 |
| expr_247 | ExprNode | (unique, 0x4a100, 1) (unique, 0x4a100, 1), (unique, 0x4a100, 1) | — | — |
| stmt_248 | StmtNode | return | 0x546600 | 124 |
| expr_249 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_250 | StmtNode | assignment | 0x546600 | 125 |
| expr_251 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_252 | StmtNode | assignment | 0x546600 | 126 |
| expr_253 | ExprNode | (register, 0x4000, 1) (register, 0x100, 1) | — | — |
| stmt_254 | StmtNode | return | 0x546600 | 127 |
| expr_255 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_256 | StmtNode | assignment | 0x546600 | 128 |
| expr_257 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_258 | StmtNode | return | 0x546600 | 129 |
| expr_259 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_260 | StmtNode | assignment | 0x546600 | 130 |
| expr_261 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_262 | StmtNode | return | 0x546600 | 131 |
| expr_263 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_264 | StmtNode | assignment | 0x546600 | 132 |
| expr_265 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_266 | StmtNode | return | 0x546600 | 133 |
| expr_267 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_268 | StmtNode | assignment | 0x546600 | 134 |
| expr_269 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_270 | StmtNode | return | 0x546600 | 135 |
| expr_271 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_272 | StmtNode | assignment | 0x546600 | 136 |
| expr_273 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_274 | StmtNode | return | 0x546600 | 137 |
| expr_275 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5464e8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x5464e8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 2 | 0x5464f4 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 3 | 0x5464f4 | if ((unique, 0x31600, 1)) goto (ram, 0x5465f8, 1) |  | (ram, 0x5465f8, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x5464f8 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 5 | 0x5464fc | if ((register, 0x108, 1)) goto (ram, 0x5465f8, 1) |  | (ram, 0x5465f8, 1), (register, 0x108, 1) | inferred |
| 6 | 0x546504 | (register, 0x4000, 1) = (ram, 0x326350, 8)((register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x326350, 8), (register, 0x4008, 8) | inferred |
| 7 | 0x546508 | if ((register, 0x4000, 1)) goto (ram, 0x5465f4, 1) |  | (ram, 0x5465f4, 1), (register, 0x4000, 1) | inferred |
| 8 | 0x546518 | (register, 0x4000, 1) = (ram, 0x31cb40, 8)((unique, 0x10000079, 8), (register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x31cb40, 8), (unique, 0x10000079, 8), (register, 0x4008, 8) | inferred |
| 9 | 0x546518 | (unique, 0x10000079, 8) = ptrsub((const, 0x0, 8), (const, 0xd98340, 8)) | (unique, 0x10000079, 8) | (const, 0x0, 8), (const, 0xd98340, 8) | inferred |
| 10 | 0x546520 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 11 | 0x546520 | if ((unique, 0x31500, 1)) goto (ram, 0x5465e8, 1) |  | (ram, 0x5465e8, 1), (unique, 0x31500, 1) | inferred |
| 12 | 0x546530 | (unique, 0x100002cf, 8) = (ram, 0x32fd10, 8)((unique, 0x10000081, 8), (register, 0x4008, 8)) | (unique, 0x100002cf, 8) | (ram, 0x32fd10, 8), (unique, 0x10000081, 8), (register, 0x4008, 8) | inferred |
| 13 | 0x546530 | (unique, 0x10000081, 8) = ptrsub((const, 0x0, 8), (const, 0xd98340, 8)) | (unique, 0x10000081, 8) | (const, 0x0, 8), (const, 0xd98340, 8) | inferred |
| 14 | 0x546530 | (register, 0x4000, 8) = cast((unique, 0x100002cf, 8)) | (register, 0x4000, 8) | (unique, 0x100002cf, 8) | inferred |
| 15 | 0x546534 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 16 | 0x546534 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 17 | 0x546538 | (register, 0x108, 1) = int_equal((register, 0x4000, 8), (register, 0x4040, 8)) | (register, 0x108, 1) | (register, 0x4000, 8), (register, 0x4040, 8) | inferred |
| 18 | 0x54653c | if ((register, 0x108, 1)) goto (ram, 0x5465f4, 1) |  | (ram, 0x5465f4, 1), (register, 0x108, 1) | inferred |
| 19 | 0x546540 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 20 | 0x546540 | (unique, 0x10000099, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000099, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 21 | 0x546540 | (unique, 0x10000161, 8) = ptrsub((unique, 0x10000099, 8), (const, 0x64, 8)) | (unique, 0x10000161, 8) | (unique, 0x10000099, 8), (const, 0x64, 8) | inferred |
| 22 | 0x546540 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000161, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000161, 8), (const, 0x1, 8) | inferred |
| 23 | 0x546548 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 24 | 0x546548 | (unique, 0x100000a9, 8) = ptrsub((unique, 0x1000006d, 8), (const, 0x0, 8)) | (unique, 0x100000a9, 8) | (unique, 0x1000006d, 8), (const, 0x0, 8) | inferred |
| 25 | 0x546548 | (unique, 0x10000171, 8) = ptrsub((unique, 0x100000a9, 8), (const, 0x0, 8)) | (unique, 0x10000171, 8) | (unique, 0x100000a9, 8), (const, 0x0, 8) | inferred |
| 26 | 0x546548 | (unique, 0x10000204, 8) = ptrsub((unique, 0x10000171, 8), (const, 0x0, 8)) | (unique, 0x10000204, 8) | (unique, 0x10000171, 8), (const, 0x0, 8) | inferred |
| 27 | 0x546548 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000204, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000204, 8), (const, 0x18, 8) | inferred |
| 28 | 0x54654c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 29 | 0x54654c | (unique, 0x100000b9, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000b9, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 30 | 0x54654c | (unique, 0x10000181, 8) = ptrsub((unique, 0x100000b9, 8), (const, 0x0, 8)) | (unique, 0x10000181, 8) | (unique, 0x100000b9, 8), (const, 0x0, 8) | inferred |
| 31 | 0x54654c | (unique, 0x10000214, 8) = ptrsub((unique, 0x10000181, 8), (const, 0x0, 8)) | (unique, 0x10000214, 8) | (unique, 0x10000181, 8), (const, 0x0, 8) | inferred |
| 32 | 0x54654c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000214, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000214, 8), (const, 0x18, 8) | inferred |
| 33 | 0x546550 | (unique, 0x100000c9, 8) = ptrsub((unique, 0x1000006d, 8), (const, 0x0, 8)) | (unique, 0x100000c9, 8) | (unique, 0x1000006d, 8), (const, 0x0, 8) | inferred |
| 34 | 0x546550 | (unique, 0x10000191, 8) = ptrsub((unique, 0x100000c9, 8), (const, 0x0, 8)) | (unique, 0x10000191, 8) | (unique, 0x100000c9, 8), (const, 0x0, 8) | inferred |
| 35 | 0x546550 | (unique, 0x10000224, 8) = ptrsub((unique, 0x10000191, 8), (const, 0x0, 8)) | (unique, 0x10000224, 8) | (unique, 0x10000191, 8), (const, 0x0, 8) | inferred |
| 36 | 0x546550 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000224, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000224, 8), (const, 0x8, 8) | inferred |
| 37 | 0x546554 | (unique, 0x100000d9, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000d9, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 38 | 0x546554 | (unique, 0x100001a1, 8) = ptrsub((unique, 0x100000d9, 8), (const, 0x0, 8)) | (unique, 0x100001a1, 8) | (unique, 0x100000d9, 8), (const, 0x0, 8) | inferred |
| 39 | 0x546554 | (unique, 0x10000234, 8) = ptrsub((unique, 0x100001a1, 8), (const, 0x0, 8)) | (unique, 0x10000234, 8) | (unique, 0x100001a1, 8), (const, 0x0, 8) | inferred |
| 40 | 0x546554 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000234, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000234, 8), (const, 0x8, 8) | inferred |
| 41 | 0x546558 | (register, 0x108, 1) = int_notequal((register, 0x4050, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 42 | 0x54655c | (unique, 0x23700, 8) = ptrsub((register, 0x4050, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x30, 8) | inferred |
| 43 | 0x546560 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 44 | 0x546560 | (unique, 0x3b500, 8) = phi((unique, 0x100002bf, 8), (unique, 0x100002c7, 8)) | (unique, 0x3b500, 8) | (unique, 0x100002bf, 8), (unique, 0x100002c7, 8) | inferred |
| 45 | 0x546560 | (unique, 0x100002bf, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100002bf, 8) | (unique, 0x23700, 8) | inferred |
| 46 | 0x546560 | (unique, 0x100002c7, 8) = copy((unique, 0x100002d7, 8)) | (unique, 0x100002c7, 8) | (unique, 0x100002d7, 8) | inferred |
| 47 | 0x546560 | (unique, 0x100002d7, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100002d7, 8) | (unique, 0x23700, 8) | inferred |
| 48 | 0x546564 | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 49 | 0x546568 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 50 | 0x54656c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 51 | 0x54656c | (unique, 0x3b500, 8) = phi((unique, 0x100002af, 8), (unique, 0x100002b7, 8)) | (unique, 0x3b500, 8) | (unique, 0x100002af, 8), (unique, 0x100002b7, 8) | inferred |
| 52 | 0x54656c | (unique, 0x100002af, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100002af, 8) | (unique, 0x23700, 8) | inferred |
| 53 | 0x54656c | (unique, 0x100002b7, 8) = copy((unique, 0x100002df, 8)) | (unique, 0x100002b7, 8) | (unique, 0x100002df, 8) | inferred |
| 54 | 0x54656c | (unique, 0x100002df, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100002df, 8) | (unique, 0x23700, 8) | inferred |
| 55 | 0x546570 | (register, 0x5040, 8) = *((const, 0x1b1, 4)) | (register, 0x5040, 8) | (const, 0x1b1, 4), (unique, 0x100002e7, 8) | exact |
| 56 | 0x546570 | (unique, 0x100000f9, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100000f9, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 57 | 0x546570 | (unique, 0x100001b1, 8) = ptrsub((unique, 0x100000f9, 8), (const, 0x0, 8)) | (unique, 0x100001b1, 8) | (unique, 0x100000f9, 8), (const, 0x0, 8) | inferred |
| 58 | 0x546570 | (unique, 0xcb00, 8) = ptrsub((unique, 0x100001b1, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (unique, 0x100001b1, 8), (const, 0x4, 8) | inferred |
| 59 | 0x546570 | (unique, 0x100002e7, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x100002e7, 8) | (unique, 0xcb00, 8) | inferred |
| 60 | 0x546574 | (register, 0x5060, 8) = *((const, 0x1b1, 4)) | (register, 0x5060, 8) | (const, 0x1b1, 4), (unique, 0x100002ef, 8) | exact |
| 61 | 0x546574 | (unique, 0x10000109, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000109, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 62 | 0x546574 | (unique, 0x100001c1, 8) = ptrsub((unique, 0x10000109, 8), (const, 0x0, 8)) | (unique, 0x100001c1, 8) | (unique, 0x10000109, 8), (const, 0x0, 8) | inferred |
| 63 | 0x546574 | (unique, 0xcb00, 8) = ptrsub((unique, 0x100001c1, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (unique, 0x100001c1, 8), (const, 0x4, 8) | inferred |
| 64 | 0x546574 | (unique, 0x100002ef, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x100002ef, 8) | (unique, 0xcb00, 8) | inferred |
| 65 | 0x546578 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000254, 8) | exact |
| 66 | 0x546578 | (unique, 0x10000119, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000119, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 67 | 0x546578 | (unique, 0x100001d1, 8) = ptrsub((unique, 0x10000119, 8), (const, 0x0, 8)) | (unique, 0x100001d1, 8) | (unique, 0x10000119, 8), (const, 0x0, 8) | inferred |
| 68 | 0x546578 | (unique, 0x10000254, 8) = ptrsub((unique, 0x100001d1, 8), (const, 0x0, 8)) | (unique, 0x10000254, 8) | (unique, 0x100001d1, 8), (const, 0x0, 8) | inferred |
| 69 | 0x54657c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1000025c, 8) | exact |
| 70 | 0x54657c | (unique, 0x10000121, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000121, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 71 | 0x54657c | (unique, 0x100001d9, 8) = ptrsub((unique, 0x10000121, 8), (const, 0x0, 8)) | (unique, 0x100001d9, 8) | (unique, 0x10000121, 8), (const, 0x0, 8) | inferred |
| 72 | 0x54657c | (unique, 0x1000025c, 8) = ptrsub((unique, 0x100001d9, 8), (const, 0x0, 8)) | (unique, 0x1000025c, 8) | (unique, 0x100001d9, 8), (const, 0x0, 8) | inferred |
| 73 | 0x546580 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 74 | 0x546580 | (unique, 0x10000129, 8) = ptrsub((unique, 0x1000006d, 8), (const, 0x584, 8)) | (unique, 0x10000129, 8) | (unique, 0x1000006d, 8), (const, 0x584, 8) | inferred |
| 75 | 0x546580 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000129, 8), (const, 0x9, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000129, 8), (const, 0x9, 8) | inferred |
| 76 | 0x546584 | (register, 0x5040, 4) = float_sub((register, 0x5040, 4), (register, 0x5060, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5060, 4) | inferred |
| 77 | 0x546584 | (register, 0x5044, 4) = float_sub((register, 0x5044, 4), (register, 0x5064, 4)) | (register, 0x5044, 4) | (register, 0x5044, 4), (register, 0x5064, 4) | inferred |
| 78 | 0x546584 | (register, 0x5040, 4) = subpiece((register, 0x5040, 8), (const, 0x0, 4)) | (register, 0x5040, 4) | (register, 0x5040, 8), (const, 0x0, 4) | inferred |
| 79 | 0x546584 | (register, 0x5044, 4) = subpiece((unique, 0x1000028f, 8), (const, 0x0, 4)) | (register, 0x5044, 4) | (unique, 0x1000028f, 8), (const, 0x0, 4) | inferred |
| 80 | 0x546584 | (register, 0x5060, 4) = subpiece((register, 0x5060, 8), (const, 0x0, 4)) | (register, 0x5060, 4) | (register, 0x5060, 8), (const, 0x0, 4) | inferred |
| 81 | 0x546584 | (register, 0x5064, 4) = subpiece((unique, 0x10000297, 8), (const, 0x0, 4)) | (register, 0x5064, 4) | (unique, 0x10000297, 8), (const, 0x0, 4) | inferred |
| 82 | 0x546584 | (unique, 0x1000028f, 8) = int_right((unique, 0x100002f7, 8), (const, 0x20, 4)) | (unique, 0x1000028f, 8) | (unique, 0x100002f7, 8), (const, 0x20, 4) | inferred |
| 83 | 0x546584 | (unique, 0x10000297, 8) = int_right((unique, 0x100002ff, 8), (const, 0x20, 4)) | (unique, 0x10000297, 8) | (unique, 0x100002ff, 8), (const, 0x20, 4) | inferred |
| 84 | 0x546584 | (unique, 0x100002f7, 8) = cast((register, 0x5040, 8)) | (unique, 0x100002f7, 8) | (register, 0x5040, 8) | inferred |
| 85 | 0x546584 | (unique, 0x100002ff, 8) = cast((register, 0x5060, 8)) | (unique, 0x100002ff, 8) | (register, 0x5060, 8) | inferred |
| 86 | 0x54658c | (register, 0x5020, 4) = float_sub((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 87 | 0x546590 | (register, 0x5000, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 88 | 0x546594 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 89 | 0x546594 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 90 | 0x546598 | (unique, 0x17d600, 4) = float_mult((register, 0x5044, 4), (register, 0x5044, 4)) | (unique, 0x17d600, 4) | (register, 0x5044, 4), (register, 0x5044, 4) | inferred |
| 91 | 0x546598 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x17d600, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x17d600, 4) | inferred |
| 92 | 0x54659c | (unique, 0x30c00, 1) = int_notequal((unique, 0x10000060, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000060, 1), (const, 0x0, 1) | inferred |
| 93 | 0x54659c | if ((unique, 0x30c00, 1)) goto (ram, 0x5465d4, 1) |  | (ram, 0x5465d4, 1), (unique, 0x30c00, 1) | inferred |
| 94 | 0x54659c | (unique, 0x10000060, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x10000060, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 95 | 0x5465b0 | (unique, 0x2800, 1) = float_less((const, 0x42800000, 4), (register, 0x5000, 4)) | (unique, 0x2800, 1) | (const, 0x42800000, 4), (register, 0x5000, 4) | inferred |
| 96 | 0x5465b0 | if ((unique, 0x2800, 1)) goto (ram, 0x5465f8, 1) |  | (ram, 0x5465f8, 1), (unique, 0x2800, 1) | inferred |
| 97 | 0x5465b4 | (unique, 0x1000029f, 8) = ptrsub((register, 0x4048, 8), (const, 0x14, 8)) | (unique, 0x1000029f, 8) | (register, 0x4048, 8), (const, 0x14, 8) | inferred |
| 98 | 0x5465b4 | (unique, 0x100002a7, 8) = ptrsub((register, 0x4048, 8), (const, 0x18, 8)) | (unique, 0x100002a7, 8) | (register, 0x4048, 8), (const, 0x18, 8) | inferred |
| 99 | 0x5465b4 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1000029f, 8) | exact |
| 100 | 0x5465b4 | (register, 0x5064, 4) = *((const, 0x1b1, 4)) | (register, 0x5064, 4) | (const, 0x1b1, 4), (unique, 0x100002a7, 8) | exact |
| 101 | 0x5465b8 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 102 | 0x5465b8 | (unique, 0xc000, 8) = ptrsub((register, 0x4048, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x10, 8) | inferred |
| 103 | 0x5465bc | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (unique, 0x10000307, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (unique, 0x10000307, 4) | inferred |
| 104 | 0x5465bc | (register, 0x5044, 4) = float_mult((register, 0x5044, 4), (unique, 0x1000030b, 4)) | (register, 0x5044, 4) | (register, 0x5044, 4), (unique, 0x1000030b, 4) | inferred |
| 105 | 0x5465bc | (unique, 0x10000307, 4) = cast((register, 0x5060, 4)) | (unique, 0x10000307, 4) | (register, 0x5060, 4) | inferred |
| 106 | 0x5465bc | (unique, 0x1000030b, 4) = cast((register, 0x5064, 4)) | (unique, 0x1000030b, 4) | (register, 0x5064, 4) | inferred |
| 107 | 0x5465c0 | (unique, 0x176400, 4) = float_mult((register, 0x5080, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5080, 4), (register, 0x5020, 4) | inferred |
| 108 | 0x5465c0 | (register, 0x5020, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 109 | 0x5465c8 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (register, 0x5044, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5044, 4) | inferred |
| 110 | 0x5465cc | (register, 0x100, 1) = float_less((register, 0x5020, 4), (const, 0x0, 4)) | (register, 0x100, 1) | (register, 0x5020, 4), (const, 0x0, 4) | inferred |
| 111 | 0x5465d0 | if ((register, 0x100, 1)) goto (ram, 0x5465f8, 1) |  | (ram, 0x5465f8, 1), (register, 0x100, 1) | inferred |
| 112 | 0x5465dc | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x43c80000, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x43c80000, 4) | inferred |
| 113 | 0x5465e8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 114 | 0x5465e8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 115 | 0x5465ec | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 116 | 0x5465ec | (unique, 0x10000151, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000151, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 117 | 0x5465ec | (unique, 0x100001e9, 8) = ptrsub((unique, 0x10000151, 8), (const, 0x64, 8)) | (unique, 0x100001e9, 8) | (unique, 0x10000151, 8), (const, 0x64, 8) | inferred |
| 118 | 0x5465ec | (unique, 0xbc00, 8) = ptrsub((unique, 0x100001e9, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001e9, 8), (const, 0x1, 8) | inferred |
| 119 | 0x5465f0 | (unique, 0x10000075, 1) = int_equal((unique, 0x10000076, 1), (const, 0x0, 1)) | (unique, 0x10000075, 1) | (unique, 0x10000076, 1), (const, 0x0, 1) | inferred |
| 120 | 0x5465f0 | if ((unique, 0x10000075, 1)) goto (ram, 0x546548, 1) |  | (ram, 0x546548, 1), (unique, 0x10000075, 1) | inferred |
| 121 | 0x5465f0 | (unique, 0x10000076, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x10000076, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 122 | 0x5465f0 | (unique, 0x1000006d, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (unique, 0x1000006d, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 123 | 0x5465f0 | (unique, 0x4a100, 1) = phi((unique, 0x4a100, 1), (unique, 0x4a100, 1)) | (unique, 0x4a100, 1) | (unique, 0x4a100, 1), (unique, 0x4a100, 1) | inferred |
| 124 | 0x546600 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 125 | 0x546600 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 126 | 0x546600 | (register, 0x4000, 1) = copy((register, 0x100, 1)) | (register, 0x4000, 1) | (register, 0x100, 1) | inferred |
| 127 | 0x546600 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 128 | 0x546600 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 129 | 0x546600 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 130 | 0x546600 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 131 | 0x546600 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 132 | 0x546600 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 133 | 0x546600 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 134 | 0x546600 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 135 | 0x546600 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 136 | 0x546600 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 137 | 0x546600 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 22 | **Edges:** 26

```mermaid
flowchart TD
    BB0["Block 0\n0x5464d8\n0x5464f4"]
    BB1["Block 1\n0x5465f8\n0x546600"]
    BB2["Block 2\n0x5464f8\n0x5464fc"]
    BB3["Block 3\n0x5465f8\n0x546600"]
    BB4["Block 4\n0x546500\n0x546508"]
    BB5["Block 5\n0x54650c\n0x546520"]
    BB6["Block 6\n0x5465e8\n0x5465f0"]
    BB7["Block 7\n0x546524\n0x54653c"]
    BB8["Block 8\n0x5465f4\n0x546600"]
    BB9["Block 9\n0x546540\n0x546544"]
    BB10["Block 10\n0x5465f0\n0x5465f0"]
    BB11["Block 11\n0x546548\n0x546560"]
    BB12["Block 12\n0x546560\n0x546560"]
    BB13["Block 13\n0x546560\n0x54656c"]
    BB14["Block 14\n0x54656c\n0x54656c"]
    BB15["Block 15\n0x54656c\n0x54659c"]
    BB16["Block 16\n0x5465a0\n0x5465b0"]
    BB17["Block 17\n0x5465f8\n0x546600"]
    BB18["Block 18\n0x5465b4\n0x5465d0"]
    BB19["Block 19\n0x5465f8\n0x546600"]
    BB20["Block 20\n0x5465d4\n0x546600"]
    BB21["Block 21\n0x5465f4\n0x546600"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB19
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB19
    BB4 -->|"branch false"| BB21
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB10
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB21
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB21
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB13
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB15
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB20
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB19
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5464d8 | 0x5464f4 | 0 | 2 |
| 1 | 0x5465f8 | 0x546600 | 1 | 0 |
| 2 | 0x5464f8 | 0x5464fc | 1 | 2 |
| 3 | 0x5465f8 | 0x546600 | 1 | 0 |
| 4 | 0x546500 | 0x546508 | 1 | 2 |
| 5 | 0x54650c | 0x546520 | 1 | 2 |
| 6 | 0x5465e8 | 0x5465f0 | 1 | 1 |
| 7 | 0x546524 | 0x54653c | 1 | 2 |
| 8 | 0x5465f4 | 0x546600 | 1 | 0 |
| 9 | 0x546540 | 0x546544 | 1 | 1 |
| 10 | 0x5465f0 | 0x5465f0 | 2 | 2 |
| 11 | 0x546548 | 0x546560 | 1 | 2 |
| 12 | 0x546560 | 0x546560 | 1 | 1 |
| 13 | 0x546560 | 0x54656c | 2 | 2 |
| 14 | 0x54656c | 0x54656c | 1 | 1 |
| 15 | 0x54656c | 0x54659c | 2 | 2 |
| 16 | 0x5465a0 | 0x5465b0 | 1 | 2 |
| 17 | 0x5465f8 | 0x546600 | 1 | 0 |
| 18 | 0x5465b4 | 0x5465d0 | 1 | 2 |
| 19 | 0x5465f8 | 0x546600 | 1 | 0 |
| 20 | 0x5465d4 | 0x546600 | 2 | 0 |
| 21 | 0x5465f4 | 0x546600 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 13 | **Edges:** 22

```mermaid
flowchart TD
    BB0["Block 0\n0x5464d8\n0x5464f7"]
    BB1["Block 1\n0x5464f8\n0x5464ff"]
    BB2["Block 2\n0x546500\n0x54650b"]
    BB3["Block 3\n0x54650c\n0x546523"]
    BB4["Block 4\n0x546524\n0x54653f"]
    BB5["Block 5\n0x546540\n0x546547"]
    BB6["Block 6\n0x546548\n0x54659f"]
    BB7["Block 7\n0x5465a0\n0x5465b3"]
    BB8["Block 8\n0x5465b4\n0x5465d3"]
    BB9["Block 9\n0x5465d4\n0x5465e7"]
    BB10["Block 10\n0x5465e8\n0x5465f3"]
    BB11["Block 11\n0x5465f4\n0x5465f7"]
    BB12["Block 12\n0x5465f8\n0x546603"]
    BB0 -->|"CONDITIONAL JUMP"| BB12
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB12
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB11
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB10
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB11
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB11
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB9
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB12
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB12
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB12
    BB10 -->|"CONDITIONAL JUMP"| BB6
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5464d8 | 0x5464f7 | 8 |
| 1 | 0x5464f8 | 0x5464ff | 2 |
| 2 | 0x546500 | 0x54650b | 3 |
| 3 | 0x54650c | 0x546523 | 6 |
| 4 | 0x546524 | 0x54653f | 7 |
| 5 | 0x546540 | 0x546547 | 2 |
| 6 | 0x546548 | 0x54659f | 22 |
| 7 | 0x5465a0 | 0x5465b3 | 5 |
| 8 | 0x5465b4 | 0x5465d3 | 8 |
| 9 | 0x5465d4 | 0x5465e7 | 5 |
| 10 | 0x5465e8 | 0x5465f3 | 3 |
| 11 | 0x5465f4 | 0x5465f7 | 1 |
| 12 | 0x5465f8 | 0x546603 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 2 |
| 2 | 4 |
| 4 | 5 |
| 5 | 6 |
| 5 | 7 |
| 7 | 9 |
| 5 | 10 |
| 10 | 11 |
| 15 | 16 |
| 16 | 18 |
| 15 | 20 |
| 4 | 21 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | this | CEventDeadPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x326350, 8) |
| call_arg | callee: (ram, 0x31cb40, 8) |
| call_arg | callee: (ram, 0x32fd10, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    AffectsPed["AffectsPed"]
    IsAlive_callee["IsAlive"]
    AffectsPed -->|"call"| IsAlive_callee
    IsLooking_callee["IsLooking"]
    AffectsPed -->|"call"| IsLooking_callee
    GetLookAtEntity_callee["GetLookAtEntity"]
    AffectsPed -->|"call"| GetLookAtEntity_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsAlive` | `CPed` | `0x326350` | `0x546504` | No | Yes | IsAlive |
| `IsLooking` | `IKChainManager_c` | `0x31cb40` | `0x546518` | No | Yes | IsLooking |
| `GetLookAtEntity` | `IKChainManager_c` | `0x32fd10` | `0x546530` | No | Yes | GetLookAtEntity |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x874368` | — | — | INDIRECTION | No | Yes |
| `0x8bf408` | — | — | DATA | No | Yes |
| `0x92d1e8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CEventDeadPed::AffectsPed | CEventDeadPed | WRITE | Yes | Yes |

## Class Context: `CEventDeadPed`

```mermaid
classDiagram
    class CEventDeadPed {
        CEventEditableResponse super_CEventEditableResponse
        CPed * m_pDeadPed
        bool m_bHasDrowned
        int m_iTimeOfDeath
        ~CEventDeadPed()
        CEventDeadPed()
        CEventDeadPed()
        virtual ~CEventDeadPed()
        virtual ~CEventDeadPed()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92d1a8`
