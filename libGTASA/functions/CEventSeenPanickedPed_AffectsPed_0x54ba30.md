# Function: `AffectsPed`

> **Qualified Name:** `CEventSeenPanickedPed::AffectsPed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x54ba30` |
| **Signature** | `bool AffectsPed(CEventSeenPanickedPed * this, CPed * pPed)` |
| **Return Type** | `bool` |
| **Namespace** | `CEventSeenPanickedPed` |
| **Class** | `CEventSeenPanickedPed` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 51 |
| **Body Range** | `0x54ba30` .. `0x54bafb` |

## Function Metadata

**Comment:**

Events.cpp:7186
DWARF DIE: 7c0030
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool AffectsPed(CEventSeenPanickedPed * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x54ba30
 * Qualified namespace: CEventSeenPanickedPed
 * Class / struct (namespace): CEventSeenPanickedPed
 * Signature: bool AffectsPed(CEventSeenPanickedPed * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsPlayer @ 0x328750 | CPed
 * CALLEE: GetCurrentEvent @ 0x3277c0 | CEventHandlerHistory
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: float | float
 * TYPE: CMatrix * | CMatrix
 * TYPE: CEvent * | CEvent
 * TYPE: CPed * | CPed
 * TYPE: bool | bool
 * TYPE: int | int
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: undefined8 | undefined8
 * TYPE: CEventSeenPanickedPed * | CEventSeenPanickedPed
 */

/* WARNING: Struct "CEventEditableResponse": ignoring multiple overlapping fields */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Events.cpp:7186
   DWARF DIE: 7c0030
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool AffectsPed(CEventSeenPanickedPed * this, CPed * pPed) */

bool __thiscall CEventSeenPanickedPed::AffectsPed(CEventSeenPanickedPed *this,CPed *pPed)

{
  CSimpleTransform *pCVar1;
  CSimpleTransform *pCVar2;
  bool bVar3;
  int iVar4;
  CEvent *pCVar5;
  CPed *pCVar6;
  CMatrix *pCVar7;
  CMatrix *pCVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  
                    /* Unresolved local var: CEvent * pSourceEvent@[???]
                       Unresolved local var: float f2@[???]
                       Unresolved local var: CVector vDiff@[???] */
  bVar3 = CPed::IsPlayer(pPed);
  if (bVar3) {
    bVar3 = false;
  }
  else {
    pCVar6 = this->m_pPanickedPed;
    bVar3 = false;
    if ((pCVar6 != (CPed *)0x0) && (pCVar6 != pPed)) {
                    /* Begin: inline CEvent * GetCurrentEvent(CPedIntelligence * this)
                       Begin: inline CEvent * GetCurrentEvent(CEventHandler * this) */
      pCVar5 = CEventHandlerHistory::GetCurrentEvent
                         (&(pCVar6->m_pPedIntelligence->m_eventHandler).m_history);
      bVar3 = false;
      if (pCVar5 != (CEvent *)0x0) {
        iVar4 = (*pCVar5->_vptr_CEvent[0xb])();
        bVar3 = false;
        if (iVar4 != 0) {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
          pCVar7 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
          pCVar8 = (this->m_pPanickedPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
          pCVar1 = &(pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
          if (pCVar7 != (CMatrix *)0x0) {
            pCVar1 = (CSimpleTransform *)&pCVar7->tx;
          }
                    /* Begin: inline void FromSubtract(CVector * this, CVector * a, CVector * b) */
          pCVar2 = &(this->m_pPanickedPed->super_CPhysical).super_CEntity.super_CPlaceable.
                    m_transform;
          if (pCVar8 != (CMatrix *)0x0) {
            pCVar2 = (CSimpleTransform *)&pCVar8->tx;
          }
          uVar12 = *(undefined8 *)&(pCVar1->m_translate).super_RwV3d.y;
          uVar13 = *(undefined8 *)&(pCVar2->m_translate).super_RwV3d.y;
          fVar9 = (pCVar1->m_translate).super_RwV3d.x - (pCVar2->m_translate).super_RwV3d.x;
          fVar10 = (float)uVar12 - (float)uVar13;
          fVar11 = (float)((ulong)uVar12 >> 0x20) - (float)((ulong)uVar13 >> 0x20);
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
          bVar3 = fVar10 * fVar10 + fVar9 * fVar9 + fVar11 * fVar11 < 100.0;
        }
      }
    }
  }
  return bVar3;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x54ba48` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x54ba4c` | **CBRANCH** | `` | `(ram, 0x54ba60, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 2 | `0x54ba50` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 3 | `0x54ba54` | **MULTIEQUAL** | `(register, 0x4000, 1)` | `(register, 0x4000, 1), (register, 0x4000, 1), (register, 0x4000, 1), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 4 | `0x54ba5c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 5 | `0x54ba5c` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |
| 6 | `0x54ba60` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 7 | `0x54ba60` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x54ba64` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 9 | `0x54ba68` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 10 | `0x54ba68` | **CBRANCH** | `` | `(ram, 0x54ba54, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 11 | `0x54ba6c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Integer inequality comparison (!=) |
| 12 | `0x54ba70` | **CBRANCH** | `` | `(ram, 0x54ba54, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 13 | `0x54ba74` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 14 | `0x54ba74` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x54ba78` | **PTRSUB** | `(unique, 0x1000005f, 8)` | `(register, 0x4040, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x54ba78` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000005f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x54ba7c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3277c0, 8), (unique, 0x23700, 8)` | Direct function call |
| 18 | `0x54ba80` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 19 | `0x54ba80` | **CBRANCH** | `` | `(ram, 0x54ba54, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 20 | `0x54ba80` | **COPY** | `(unique, 0x1000003f, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 21 | `0x54ba84` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000006f, 8)` | Load value from memory address |
| 22 | `0x54ba84` | **PTRSUB** | `(unique, 0x1000006f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x54ba88` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 24 | `0x54ba88` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0xb, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 25 | `0x54ba8c` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 26 | `0x54ba90` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 27 | `0x54ba90` | **CBRANCH** | `` | `(ram, 0x54ba54, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 28 | `0x54ba90` | **COPY** | `(unique, 0x10000047, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 29 | `0x54ba94` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 30 | `0x54ba94` | **PTRSUB** | `(unique, 0x10000077, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x54ba94` | **PTRSUB** | `(unique, 0x1000010f, 8)` | `(unique, 0x10000077, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x54ba94` | **PTRSUB** | `(unique, 0x1000017f, 8)` | `(unique, 0x1000010f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x54ba94` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000017f, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x54ba98` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 35 | `0x54ba98` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x54ba9c` | **PTRSUB** | `(unique, 0x1000008f, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x54ba9c` | **PTRSUB** | `(unique, 0x1000011f, 8)` | `(unique, 0x1000008f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x54ba9c` | **PTRSUB** | `(unique, 0x1000018f, 8)` | `(unique, 0x1000011f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x54ba9c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000018f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x54baa0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x54baa4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 42 | `0x54baa8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 43 | `0x54baa8` | **PTRSUB** | `(unique, 0x100000a7, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x54baa8` | **PTRSUB** | `(unique, 0x1000012f, 8)` | `(unique, 0x100000a7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x54baa8` | **PTRSUB** | `(unique, 0x1000019f, 8)` | `(unique, 0x1000012f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x54baa8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000019f, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x54baac` | **PTRSUB** | `(unique, 0x100000b7, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x54baac` | **PTRSUB** | `(unique, 0x1000013f, 8)` | `(unique, 0x100000b7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x54baac` | **PTRSUB** | `(unique, 0x100001af, 8)` | `(unique, 0x1000013f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x54baac` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100001af, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x54bab0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 52 | `0x54bab0` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000021f, 8), (unique, 0x10000227, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 53 | `0x54bab0` | **COPY** | `(unique, 0x1000021f, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 54 | `0x54bab0` | **COPY** | `(unique, 0x10000227, 8)` | `(unique, 0x1000022f, 8)` | Direct copy/assignment of a value |
| 55 | `0x54bab0` | **CAST** | `(unique, 0x1000022f, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 56 | `0x54bab4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100001bf, 8)` | Load value from memory address |
| 57 | `0x54bab4` | **PTRSUB** | `(unique, 0x100000c7, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x54bab4` | **PTRSUB** | `(unique, 0x1000014f, 8)` | `(unique, 0x100000c7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x54bab4` | **PTRSUB** | `(unique, 0x100001bf, 8)` | `(unique, 0x1000014f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x54bab8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x54babc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 62 | `0x54bac0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 63 | `0x54bac0` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000020f, 8), (unique, 0x10000217, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 64 | `0x54bac0` | **COPY** | `(unique, 0x1000020f, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 65 | `0x54bac0` | **COPY** | `(unique, 0x10000217, 8)` | `(unique, 0x10000237, 8)` | Direct copy/assignment of a value |
| 66 | `0x54bac0` | **CAST** | `(unique, 0x10000237, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 67 | `0x54bac4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100001c7, 8)` | Load value from memory address |
| 68 | `0x54bac4` | **PTRSUB** | `(unique, 0x100000d7, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x54bac4` | **PTRSUB** | `(unique, 0x10000157, 8)` | `(unique, 0x100000d7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x54bac4` | **PTRSUB** | `(unique, 0x100001c7, 8)` | `(unique, 0x10000157, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x54bac8` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000023f, 8)` | Load value from memory address |
| 72 | `0x54bac8` | **PTRSUB** | `(unique, 0x100000df, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x54bac8` | **PTRSUB** | `(unique, 0x1000015f, 8)` | `(unique, 0x100000df, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x54bac8` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x1000015f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x54bac8` | **CAST** | `(unique, 0x1000023f, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 76 | `0x54bacc` | **LOAD** | `(register, 0x5060, 8)` | `(const, 0x1b1, 4), (unique, 0x10000247, 8)` | Load value from memory address |
| 77 | `0x54bacc` | **PTRSUB** | `(unique, 0x100000ef, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x54bacc` | **PTRSUB** | `(unique, 0x1000016f, 8)` | `(unique, 0x100000ef, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x54bacc` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x1000016f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x54bacc` | **CAST** | `(unique, 0x10000247, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 81 | `0x54bad4` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 82 | `0x54bad8` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 83 | `0x54bad8` | **FLOAT_SUB** | `(register, 0x5024, 4)` | `(register, 0x5044, 4), (register, 0x5064, 4)` | Floating-point subtraction |
| 84 | `0x54bad8` | **SUBPIECE** | `(register, 0x5040, 4)` | `(register, 0x5040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 85 | `0x54bad8` | **SUBPIECE** | `(register, 0x5044, 4)` | `(unique, 0x100001ff, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 86 | `0x54bad8` | **SUBPIECE** | `(register, 0x5060, 4)` | `(register, 0x5060, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 87 | `0x54bad8` | **SUBPIECE** | `(register, 0x5064, 4)` | `(unique, 0x10000207, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 88 | `0x54bad8` | **INT_RIGHT** | `(unique, 0x100001ff, 8)` | `(unique, 0x1000024f, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 89 | `0x54bad8` | **INT_RIGHT** | `(unique, 0x10000207, 8)` | `(unique, 0x10000257, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 90 | `0x54bad8` | **CAST** | `(unique, 0x1000024f, 8)` | `(register, 0x5040, 8)` | Type cast without changing bit representation |
| 91 | `0x54bad8` | **CAST** | `(unique, 0x10000257, 8)` | `(register, 0x5060, 8)` | Type cast without changing bit representation |
| 92 | `0x54bae0` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 93 | `0x54bae0` | **FLOAT_MULT** | `(register, 0x5024, 4)` | `(register, 0x5024, 4), (register, 0x5024, 4)` | Floating-point multiplication |
| 94 | `0x54bae4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 95 | `0x54bae4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 96 | `0x54baec` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5024, 4)` | Floating-point addition |
| 97 | `0x54baf0` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x42c80000, 4)` | Floating-point less-than |
| 98 | `0x54baf8` | **BRANCH** | `` | `(ram, 0x54ba54, 1)` | Unconditional jump to target address |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| CAST | Type cast without changing bit representation |
| FLOAT_SUB | Floating-point subtraction |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_RIGHT | Unsigned (logical) right bit shift |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESS | Floating-point less-than |
| BRANCH | Unconditional jump to target address |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar9 | (register, 0x5000, 4) | ? | — | 169 | 190 | 21 |
| fVar10 | (register, 0x5020, 4) | ? | — | 174 | 185 | 11 |
| pCVar7 | (register, 0x4040, 8) | ? | — | 85 | 460 | 375 |
| pCVar8 | (register, 0x4040, 8) | ? | — | 113 | 466 | 353 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 72 | 454 | 382 |
| pCVar6 | (register, 0x4040, 8) | ? | — | 47 | 451 | 404 |
| bVar3 | (unique, 0x1000003f, 1) | ? | — | 439 | 442 | 3 |
| bVar3 | (unique, 0x10000047, 1) | ? | — | 440 | 442 | 2 |
| bVar3 | (register, 0x100, 1) | ? | — | 407 | 442 | 35 |
| bVar3 | (register, 0x4000, 1) | ? | — | 23 | 28 | 5 |
| bVar3 | (register, 0x4000, 1) | ? | — | 285 | 442 | 157 |
| bVar3 | (register, 0x4000, 1) | ? | — | 437 | 442 | 5 |
| bVar3 | (register, 0x4000, 1) | ? | — | 438 | 442 | 4 |
| iVar4 | (register, 0x4000, 4) | ? | — | 81 | 82 | 1 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 243 | 468 | 225 |
| pCVar1 | (unique, 0x1000021f, 8) | ? | — | 243 | 508 | 265 |
| pCVar1 | (unique, 0x10000227, 8) | ? | — | 243 | 509 | 266 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 241 | 470 | 229 |
| pCVar2 | (unique, 0x1000020f, 8) | ? | — | 241 | 506 | 265 |
| pCVar2 | (unique, 0x10000217, 8) | ? | — | 241 | 507 | 266 |
| pPed | (register, 0x4008, 8) | ? | — | 23 | 458 | 435 |
| uVar13 | (register, 0x5060, 8) | ? | — | 164 | 515 | 351 |
| fVar11 | (register, 0x5024, 4) | ? | — | 175 | 186 | 11 |
| this | (register, 0x4000, 8) | ? | — | 450 | 457 | 7 |
| uVar12 | (register, 0x5040, 8) | ? | — | 159 | 514 | 355 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| this | CEventSeenPanickedPed * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar3 | bool | (register, 0x4000, 1) |
| bVar3 | bool | (register, 0x4000, 1) |
| bVar3 | bool | (register, 0x4000, 1) |
| bVar3 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar3 | (register, 0x4000, 1) | 0x54ba54 | COPY@0x54ba5c |
| pCVar1 | (unique, 0x3b500, 8) | 0x54bab0 | PTRSUB@0x54bab4, PTRSUB@0x54bac8 |
| pCVar2 | (unique, 0x3b500, 8) | 0x54bac0 | PTRSUB@0x54bac4, PTRSUB@0x54bacc |

### SSA Def-Use Graph

Nodes: 25 | Edges: 65

## Decompiler AST

Nodes: 211 | Edges: 210

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x54ba30 | — |
| block_1 | BlockNode | B1 | 0x54ba60 | — |
| block_2 | BlockNode | B2 | 0x54ba6c | — |
| block_3 | BlockNode | B3 | 0x54ba74 | — |
| block_4 | BlockNode | B4 | 0x54ba84 | — |
| block_5 | BlockNode | B5 | 0x54ba94 | — |
| block_6 | BlockNode | B6 | 0x54bab0 | — |
| block_7 | BlockNode | B7 | 0x54bab0 | — |
| block_8 | BlockNode | B8 | 0x54bac0 | — |
| block_9 | BlockNode | B9 | 0x54bac0 | — |
| block_10 | BlockNode | B10 | 0x54ba50 | — |
| block_11 | BlockNode | B11 | 0x54ba54 | — |
| stmt_0 | StmtNode | call | 0x54ba48 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x328750, 8), (register, 0x4008, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x54ba4c | 1 |
| expr_3 | ExprNode | None (ram, 0x54ba60, 1), (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x54ba50 | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x54ba54 | 3 |
| expr_7 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1), (register, 0x4000, 1), (register... | — | — |
| stmt_8 | StmtNode | return | 0x54ba5c | 4 |
| expr_9 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x54ba5c | 5 |
| expr_11 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |
| stmt_12 | StmtNode | load | 0x54ba60 | 6 |
| expr_13 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x54ba60 | 7 |
| expr_15 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x54ba64 | 8 |
| expr_17 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x54ba68 | 9 |
| expr_19 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | branch | 0x54ba68 | 10 |
| expr_21 | ExprNode | None (ram, 0x54ba54, 1), (unique, 0x31600, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x54ba6c | 11 |
| expr_23 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_24 | StmtNode | branch | 0x54ba70 | 12 |
| expr_25 | ExprNode | None (ram, 0x54ba54, 1), (register, 0x108, 1) | — | — |
| stmt_26 | StmtNode | load | 0x54ba74 | 13 |
| expr_27 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x54ba74 | 14 |
| expr_29 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x538, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x54ba78 | 15 |
| expr_31 | ExprNode | (unique, 0x1000005f, 8) (register, 0x4040, 8), (const, 0x68, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x54ba78 | 16 |
| expr_33 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000005f, 8), (const, 0x8, 8) | — | — |
| stmt_34 | StmtNode | call | 0x54ba7c | 17 |
| expr_35 | ExprNode | (register, 0x4000, 8) (ram, 0x3277c0, 8), (unique, 0x23700, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x54ba80 | 18 |
| expr_37 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | branch | 0x54ba80 | 19 |
| expr_39 | ExprNode | None (ram, 0x54ba54, 1), (unique, 0x31600, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x54ba80 | 20 |
| expr_41 | ExprNode | (unique, 0x1000003f, 1) (const, 0x0, 1) | — | — |
| stmt_42 | StmtNode | load | 0x54ba84 | 21 |
| expr_43 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000006f, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x54ba84 | 22 |
| expr_45 | ExprNode | (unique, 0x1000006f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | load | 0x54ba88 | 23 |
| expr_47 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x54ba88 | 24 |
| expr_49 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0xb, 8), (const, 0x8, 8) | — | — |
| stmt_50 | StmtNode | call | 0x54ba8c | 25 |
| expr_51 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x54ba90 | 26 |
| expr_53 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_54 | StmtNode | branch | 0x54ba90 | 27 |
| expr_55 | ExprNode | None (ram, 0x54ba54, 1), (unique, 0x31600, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x54ba90 | 28 |
| expr_57 | ExprNode | (unique, 0x10000047, 1) (const, 0x0, 1) | — | — |
| stmt_58 | StmtNode | load | 0x54ba94 | 29 |
| expr_59 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x54ba94 | 30 |
| expr_61 | ExprNode | (unique, 0x10000077, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x54ba94 | 31 |
| expr_63 | ExprNode | (unique, 0x1000010f, 8) (unique, 0x10000077, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x54ba94 | 32 |
| expr_65 | ExprNode | (unique, 0x1000017f, 8) (unique, 0x1000010f, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x54ba94 | 33 |
| expr_67 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000017f, 8), (const, 0x18, 8) | — | — |
| stmt_68 | StmtNode | load | 0x54ba98 | 34 |
| expr_69 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x54ba98 | 35 |
| expr_71 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x54ba9c | 36 |
| expr_73 | ExprNode | (unique, 0x1000008f, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x54ba9c | 37 |
| expr_75 | ExprNode | (unique, 0x1000011f, 8) (unique, 0x1000008f, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x54ba9c | 38 |
| expr_77 | ExprNode | (unique, 0x1000018f, 8) (unique, 0x1000011f, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x54ba9c | 39 |
| expr_79 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000018f, 8), (const, 0x8, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x54baa0 | 40 |
| expr_81 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x54baa4 | 41 |
| expr_83 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | load | 0x54baa8 | 42 |
| expr_85 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x54baa8 | 43 |
| expr_87 | ExprNode | (unique, 0x100000a7, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x54baa8 | 44 |
| expr_89 | ExprNode | (unique, 0x1000012f, 8) (unique, 0x100000a7, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x54baa8 | 45 |
| expr_91 | ExprNode | (unique, 0x1000019f, 8) (unique, 0x1000012f, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x54baa8 | 46 |
| expr_93 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000019f, 8), (const, 0x18, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x54baac | 47 |
| expr_95 | ExprNode | (unique, 0x100000b7, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x54baac | 48 |
| expr_97 | ExprNode | (unique, 0x1000013f, 8) (unique, 0x100000b7, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x54baac | 49 |
| expr_99 | ExprNode | (unique, 0x100001af, 8) (unique, 0x1000013f, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x54baac | 50 |
| expr_101 | ExprNode | (unique, 0x23700, 8) (unique, 0x100001af, 8), (const, 0x8, 8) | — | — |
| stmt_102 | StmtNode | branch | 0x54bab0 | 51 |
| expr_103 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x54bab0 | 52 |
| expr_105 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000021f, 8), (unique, 0x10000227, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x54bab0 | 53 |
| expr_107 | ExprNode | (unique, 0x1000021f, 8) (unique, 0x23700, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x54bab0 | 54 |
| expr_109 | ExprNode | (unique, 0x10000227, 8) (unique, 0x1000022f, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x54bab0 | 55 |
| expr_111 | ExprNode | (unique, 0x1000022f, 8) (unique, 0x23700, 8) | — | — |
| stmt_112 | StmtNode | load | 0x54bab4 | 56 |
| expr_113 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100001bf, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x54bab4 | 57 |
| expr_115 | ExprNode | (unique, 0x100000c7, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x54bab4 | 58 |
| expr_117 | ExprNode | (unique, 0x1000014f, 8) (unique, 0x100000c7, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x54bab4 | 59 |
| expr_119 | ExprNode | (unique, 0x100001bf, 8) (unique, 0x1000014f, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x54bab8 | 60 |
| expr_121 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x54babc | 61 |
| expr_123 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | branch | 0x54bac0 | 62 |
| expr_125 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_126 | StmtNode | assignment | 0x54bac0 | 63 |
| expr_127 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000020f, 8), (unique, 0x10000217, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x54bac0 | 64 |
| expr_129 | ExprNode | (unique, 0x1000020f, 8) (unique, 0x23700, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x54bac0 | 65 |
| expr_131 | ExprNode | (unique, 0x10000217, 8) (unique, 0x10000237, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x54bac0 | 66 |
| expr_133 | ExprNode | (unique, 0x10000237, 8) (unique, 0x23700, 8) | — | — |
| stmt_134 | StmtNode | load | 0x54bac4 | 67 |
| expr_135 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x100001c7, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x54bac4 | 68 |
| expr_137 | ExprNode | (unique, 0x100000d7, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x54bac4 | 69 |
| expr_139 | ExprNode | (unique, 0x10000157, 8) (unique, 0x100000d7, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x54bac4 | 70 |
| expr_141 | ExprNode | (unique, 0x100001c7, 8) (unique, 0x10000157, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | load | 0x54bac8 | 71 |
| expr_143 | ExprNode | (register, 0x5040, 8) (const, 0x1b1, 4), (unique, 0x1000023f, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x54bac8 | 72 |
| expr_145 | ExprNode | (unique, 0x100000df, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x54bac8 | 73 |
| expr_147 | ExprNode | (unique, 0x1000015f, 8) (unique, 0x100000df, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x54bac8 | 74 |
| expr_149 | ExprNode | (unique, 0xcb00, 8) (unique, 0x1000015f, 8), (const, 0x4, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x54bac8 | 75 |
| expr_151 | ExprNode | (unique, 0x1000023f, 8) (unique, 0xcb00, 8) | — | — |
| stmt_152 | StmtNode | load | 0x54bacc | 76 |
| expr_153 | ExprNode | (register, 0x5060, 8) (const, 0x1b1, 4), (unique, 0x10000247, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x54bacc | 77 |
| expr_155 | ExprNode | (unique, 0x100000ef, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x54bacc | 78 |
| expr_157 | ExprNode | (unique, 0x1000016f, 8) (unique, 0x100000ef, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x54bacc | 79 |
| expr_159 | ExprNode | (unique, 0xcb00, 8) (unique, 0x1000016f, 8), (const, 0x4, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x54bacc | 80 |
| expr_161 | ExprNode | (unique, 0x10000247, 8) (unique, 0xcb00, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x54bad4 | 81 |
| expr_163 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x54bad8 | 82 |
| expr_165 | ExprNode | (register, 0x5020, 4) (register, 0x5040, 4), (register, 0x5060, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x54bad8 | 83 |
| expr_167 | ExprNode | (register, 0x5024, 4) (register, 0x5044, 4), (register, 0x5064, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x54bad8 | 84 |
| expr_169 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 8), (const, 0x0, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x54bad8 | 85 |
| expr_171 | ExprNode | (register, 0x5044, 4) (unique, 0x100001ff, 8), (const, 0x0, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x54bad8 | 86 |
| expr_173 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 8), (const, 0x0, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x54bad8 | 87 |
| expr_175 | ExprNode | (register, 0x5064, 4) (unique, 0x10000207, 8), (const, 0x0, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x54bad8 | 88 |
| expr_177 | ExprNode | (unique, 0x100001ff, 8) (unique, 0x1000024f, 8), (const, 0x20, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x54bad8 | 89 |
| expr_179 | ExprNode | (unique, 0x10000207, 8) (unique, 0x10000257, 8), (const, 0x20, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x54bad8 | 90 |
| expr_181 | ExprNode | (unique, 0x1000024f, 8) (register, 0x5040, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x54bad8 | 91 |
| expr_183 | ExprNode | (unique, 0x10000257, 8) (register, 0x5060, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x54bae0 | 92 |
| expr_185 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x54bae0 | 93 |
| expr_187 | ExprNode | (register, 0x5024, 4) (register, 0x5024, 4), (register, 0x5024, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x54bae4 | 94 |
| expr_189 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x54bae4 | 95 |
| expr_191 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x54baec | 96 |
| expr_193 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5024, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x54baf0 | 97 |
| expr_195 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (const, 0x42c80000, 4) | — | — |
| stmt_196 | StmtNode | branch | 0x54baf8 | 98 |
| expr_197 | ExprNode | None (ram, 0x54ba54, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x54ba48 | (register, 0x4000, 1) = (ram, 0x328750, 8)((register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x328750, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x54ba4c | if ((register, 0x4000, 1)) goto (ram, 0x54ba60, 1) |  | (ram, 0x54ba60, 1), (register, 0x4000, 1) | inferred |
| 2 | 0x54ba50 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 3 | 0x54ba54 | (register, 0x4000, 1) = phi((register, 0x4000, 1), (register, 0x4000, 1), (register, 0x4000, 1), (unique, 0x1000003f, 1), (unique, 0x10000047, 1), (register, 0x100, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1), (register, 0x4000, 1), (register, 0x4000, 1)... | inferred |
| 4 | 0x54ba5c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 5 | 0x54ba5c | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |
| 6 | 0x54ba60 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 7 | 0x54ba60 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 8 | 0x54ba64 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 9 | 0x54ba68 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 10 | 0x54ba68 | if ((unique, 0x31600, 1)) goto (ram, 0x54ba54, 1) |  | (ram, 0x54ba54, 1), (unique, 0x31600, 1) | inferred |
| 11 | 0x54ba6c | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 12 | 0x54ba70 | if ((register, 0x108, 1)) goto (ram, 0x54ba54, 1) |  | (ram, 0x54ba54, 1), (register, 0x108, 1) | inferred |
| 13 | 0x54ba74 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 14 | 0x54ba74 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x538, 8) | inferred |
| 15 | 0x54ba78 | (unique, 0x1000005f, 8) = ptrsub((register, 0x4040, 8), (const, 0x68, 8)) | (unique, 0x1000005f, 8) | (register, 0x4040, 8), (const, 0x68, 8) | inferred |
| 16 | 0x54ba78 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000005f, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000005f, 8), (const, 0x8, 8) | inferred |
| 17 | 0x54ba7c | (register, 0x4000, 8) = (ram, 0x3277c0, 8)((unique, 0x23700, 8)) | (register, 0x4000, 8) | (ram, 0x3277c0, 8), (unique, 0x23700, 8) | inferred |
| 18 | 0x54ba80 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 19 | 0x54ba80 | if ((unique, 0x31600, 1)) goto (ram, 0x54ba54, 1) |  | (ram, 0x54ba54, 1), (unique, 0x31600, 1) | inferred |
| 20 | 0x54ba80 | (unique, 0x1000003f, 1) = copy((const, 0x0, 1)) | (unique, 0x1000003f, 1) | (const, 0x0, 1) | inferred |
| 21 | 0x54ba84 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000006f, 8) | exact |
| 22 | 0x54ba84 | (unique, 0x1000006f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000006f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 23 | 0x54ba88 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 24 | 0x54ba88 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0xb, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0xb, 8), (const, 0x8, 8) | inferred |
| 25 | 0x54ba8c | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 26 | 0x54ba90 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31600, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 27 | 0x54ba90 | if ((unique, 0x31600, 1)) goto (ram, 0x54ba54, 1) |  | (ram, 0x54ba54, 1), (unique, 0x31600, 1) | inferred |
| 28 | 0x54ba90 | (unique, 0x10000047, 1) = copy((const, 0x0, 1)) | (unique, 0x10000047, 1) | (const, 0x0, 1) | inferred |
| 29 | 0x54ba94 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 30 | 0x54ba94 | (unique, 0x10000077, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000077, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 31 | 0x54ba94 | (unique, 0x1000010f, 8) = ptrsub((unique, 0x10000077, 8), (const, 0x0, 8)) | (unique, 0x1000010f, 8) | (unique, 0x10000077, 8), (const, 0x0, 8) | inferred |
| 32 | 0x54ba94 | (unique, 0x1000017f, 8) = ptrsub((unique, 0x1000010f, 8), (const, 0x0, 8)) | (unique, 0x1000017f, 8) | (unique, 0x1000010f, 8), (const, 0x0, 8) | inferred |
| 33 | 0x54ba94 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000017f, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000017f, 8), (const, 0x18, 8) | inferred |
| 34 | 0x54ba98 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 35 | 0x54ba98 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 36 | 0x54ba9c | (unique, 0x1000008f, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000008f, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 37 | 0x54ba9c | (unique, 0x1000011f, 8) = ptrsub((unique, 0x1000008f, 8), (const, 0x0, 8)) | (unique, 0x1000011f, 8) | (unique, 0x1000008f, 8), (const, 0x0, 8) | inferred |
| 38 | 0x54ba9c | (unique, 0x1000018f, 8) = ptrsub((unique, 0x1000011f, 8), (const, 0x0, 8)) | (unique, 0x1000018f, 8) | (unique, 0x1000011f, 8), (const, 0x0, 8) | inferred |
| 39 | 0x54ba9c | (unique, 0x23700, 8) = ptrsub((unique, 0x1000018f, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000018f, 8), (const, 0x8, 8) | inferred |
| 40 | 0x54baa0 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 41 | 0x54baa4 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 42 | 0x54baa8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 43 | 0x54baa8 | (unique, 0x100000a7, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x100000a7, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 44 | 0x54baa8 | (unique, 0x1000012f, 8) = ptrsub((unique, 0x100000a7, 8), (const, 0x0, 8)) | (unique, 0x1000012f, 8) | (unique, 0x100000a7, 8), (const, 0x0, 8) | inferred |
| 45 | 0x54baa8 | (unique, 0x1000019f, 8) = ptrsub((unique, 0x1000012f, 8), (const, 0x0, 8)) | (unique, 0x1000019f, 8) | (unique, 0x1000012f, 8), (const, 0x0, 8) | inferred |
| 46 | 0x54baa8 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000019f, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000019f, 8), (const, 0x18, 8) | inferred |
| 47 | 0x54baac | (unique, 0x100000b7, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x100000b7, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 48 | 0x54baac | (unique, 0x1000013f, 8) = ptrsub((unique, 0x100000b7, 8), (const, 0x0, 8)) | (unique, 0x1000013f, 8) | (unique, 0x100000b7, 8), (const, 0x0, 8) | inferred |
| 49 | 0x54baac | (unique, 0x100001af, 8) = ptrsub((unique, 0x1000013f, 8), (const, 0x0, 8)) | (unique, 0x100001af, 8) | (unique, 0x1000013f, 8), (const, 0x0, 8) | inferred |
| 50 | 0x54baac | (unique, 0x23700, 8) = ptrsub((unique, 0x100001af, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100001af, 8), (const, 0x8, 8) | inferred |
| 51 | 0x54bab0 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 52 | 0x54bab0 | (unique, 0x3b500, 8) = phi((unique, 0x1000021f, 8), (unique, 0x10000227, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000021f, 8), (unique, 0x10000227, 8) | inferred |
| 53 | 0x54bab0 | (unique, 0x1000021f, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000021f, 8) | (unique, 0x23700, 8) | inferred |
| 54 | 0x54bab0 | (unique, 0x10000227, 8) = copy((unique, 0x1000022f, 8)) | (unique, 0x10000227, 8) | (unique, 0x1000022f, 8) | inferred |
| 55 | 0x54bab0 | (unique, 0x1000022f, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000022f, 8) | (unique, 0x23700, 8) | inferred |
| 56 | 0x54bab4 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100001bf, 8) | exact |
| 57 | 0x54bab4 | (unique, 0x100000c7, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100000c7, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 58 | 0x54bab4 | (unique, 0x1000014f, 8) = ptrsub((unique, 0x100000c7, 8), (const, 0x0, 8)) | (unique, 0x1000014f, 8) | (unique, 0x100000c7, 8), (const, 0x0, 8) | inferred |
| 59 | 0x54bab4 | (unique, 0x100001bf, 8) = ptrsub((unique, 0x1000014f, 8), (const, 0x0, 8)) | (unique, 0x100001bf, 8) | (unique, 0x1000014f, 8), (const, 0x0, 8) | inferred |
| 60 | 0x54bab8 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 61 | 0x54babc | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 62 | 0x54bac0 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 63 | 0x54bac0 | (unique, 0x3b500, 8) = phi((unique, 0x1000020f, 8), (unique, 0x10000217, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000020f, 8), (unique, 0x10000217, 8) | inferred |
| 64 | 0x54bac0 | (unique, 0x1000020f, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000020f, 8) | (unique, 0x23700, 8) | inferred |
| 65 | 0x54bac0 | (unique, 0x10000217, 8) = copy((unique, 0x10000237, 8)) | (unique, 0x10000217, 8) | (unique, 0x10000237, 8) | inferred |
| 66 | 0x54bac0 | (unique, 0x10000237, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000237, 8) | (unique, 0x23700, 8) | inferred |
| 67 | 0x54bac4 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x100001c7, 8) | exact |
| 68 | 0x54bac4 | (unique, 0x100000d7, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100000d7, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 69 | 0x54bac4 | (unique, 0x10000157, 8) = ptrsub((unique, 0x100000d7, 8), (const, 0x0, 8)) | (unique, 0x10000157, 8) | (unique, 0x100000d7, 8), (const, 0x0, 8) | inferred |
| 70 | 0x54bac4 | (unique, 0x100001c7, 8) = ptrsub((unique, 0x10000157, 8), (const, 0x0, 8)) | (unique, 0x100001c7, 8) | (unique, 0x10000157, 8), (const, 0x0, 8) | inferred |
| 71 | 0x54bac8 | (register, 0x5040, 8) = *((const, 0x1b1, 4)) | (register, 0x5040, 8) | (const, 0x1b1, 4), (unique, 0x1000023f, 8) | exact |
| 72 | 0x54bac8 | (unique, 0x100000df, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100000df, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 73 | 0x54bac8 | (unique, 0x1000015f, 8) = ptrsub((unique, 0x100000df, 8), (const, 0x0, 8)) | (unique, 0x1000015f, 8) | (unique, 0x100000df, 8), (const, 0x0, 8) | inferred |
| 74 | 0x54bac8 | (unique, 0xcb00, 8) = ptrsub((unique, 0x1000015f, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (unique, 0x1000015f, 8), (const, 0x4, 8) | inferred |
| 75 | 0x54bac8 | (unique, 0x1000023f, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x1000023f, 8) | (unique, 0xcb00, 8) | inferred |
| 76 | 0x54bacc | (register, 0x5060, 8) = *((const, 0x1b1, 4)) | (register, 0x5060, 8) | (const, 0x1b1, 4), (unique, 0x10000247, 8) | exact |
| 77 | 0x54bacc | (unique, 0x100000ef, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100000ef, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 78 | 0x54bacc | (unique, 0x1000016f, 8) = ptrsub((unique, 0x100000ef, 8), (const, 0x0, 8)) | (unique, 0x1000016f, 8) | (unique, 0x100000ef, 8), (const, 0x0, 8) | inferred |
| 79 | 0x54bacc | (unique, 0xcb00, 8) = ptrsub((unique, 0x1000016f, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (unique, 0x1000016f, 8), (const, 0x4, 8) | inferred |
| 80 | 0x54bacc | (unique, 0x10000247, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000247, 8) | (unique, 0xcb00, 8) | inferred |
| 81 | 0x54bad4 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 82 | 0x54bad8 | (register, 0x5020, 4) = float_sub((register, 0x5040, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (register, 0x5060, 4) | inferred |
| 83 | 0x54bad8 | (register, 0x5024, 4) = float_sub((register, 0x5044, 4), (register, 0x5064, 4)) | (register, 0x5024, 4) | (register, 0x5044, 4), (register, 0x5064, 4) | inferred |
| 84 | 0x54bad8 | (register, 0x5040, 4) = subpiece((register, 0x5040, 8), (const, 0x0, 4)) | (register, 0x5040, 4) | (register, 0x5040, 8), (const, 0x0, 4) | inferred |
| 85 | 0x54bad8 | (register, 0x5044, 4) = subpiece((unique, 0x100001ff, 8), (const, 0x0, 4)) | (register, 0x5044, 4) | (unique, 0x100001ff, 8), (const, 0x0, 4) | inferred |
| 86 | 0x54bad8 | (register, 0x5060, 4) = subpiece((register, 0x5060, 8), (const, 0x0, 4)) | (register, 0x5060, 4) | (register, 0x5060, 8), (const, 0x0, 4) | inferred |
| 87 | 0x54bad8 | (register, 0x5064, 4) = subpiece((unique, 0x10000207, 8), (const, 0x0, 4)) | (register, 0x5064, 4) | (unique, 0x10000207, 8), (const, 0x0, 4) | inferred |
| 88 | 0x54bad8 | (unique, 0x100001ff, 8) = int_right((unique, 0x1000024f, 8), (const, 0x20, 4)) | (unique, 0x100001ff, 8) | (unique, 0x1000024f, 8), (const, 0x20, 4) | inferred |
| 89 | 0x54bad8 | (unique, 0x10000207, 8) = int_right((unique, 0x10000257, 8), (const, 0x20, 4)) | (unique, 0x10000207, 8) | (unique, 0x10000257, 8), (const, 0x20, 4) | inferred |
| 90 | 0x54bad8 | (unique, 0x1000024f, 8) = cast((register, 0x5040, 8)) | (unique, 0x1000024f, 8) | (register, 0x5040, 8) | inferred |
| 91 | 0x54bad8 | (unique, 0x10000257, 8) = cast((register, 0x5060, 8)) | (unique, 0x10000257, 8) | (register, 0x5060, 8) | inferred |
| 92 | 0x54bae0 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 93 | 0x54bae0 | (register, 0x5024, 4) = float_mult((register, 0x5024, 4), (register, 0x5024, 4)) | (register, 0x5024, 4) | (register, 0x5024, 4), (register, 0x5024, 4) | inferred |
| 94 | 0x54bae4 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 95 | 0x54bae4 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 96 | 0x54baec | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5024, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5024, 4) | inferred |
| 97 | 0x54baf0 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x42c80000, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x42c80000, 4) | inferred |
| 98 | 0x54baf8 | branch((ram, 0x54ba54, 1)) |  | (ram, 0x54ba54, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x54ba30\n0x54ba4c"]
    BB1["Block 1\n0x54ba60\n0x54ba68"]
    BB2["Block 2\n0x54ba6c\n0x54ba70"]
    BB3["Block 3\n0x54ba74\n0x54ba80"]
    BB4["Block 4\n0x54ba84\n0x54ba90"]
    BB5["Block 5\n0x54ba94\n0x54bab0"]
    BB6["Block 6\n0x54bab0\n0x54bab0"]
    BB7["Block 7\n0x54bab0\n0x54bac0"]
    BB8["Block 8\n0x54bac0\n0x54bac0"]
    BB9["Block 9\n0x54bac0\n0x54baf8"]
    BB10["Block 10\n0x54ba50\n0x54ba50"]
    BB11["Block 11\n0x54ba54\n0x54ba5c"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB10
    BB1 -->|"branch false"| BB11
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB11
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB11
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB11
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"fallthrough"| BB11
    BB10 -->|"fallthrough"| BB11
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x54ba30 | 0x54ba4c | 0 | 2 |
| 1 | 0x54ba60 | 0x54ba68 | 1 | 2 |
| 2 | 0x54ba6c | 0x54ba70 | 1 | 2 |
| 3 | 0x54ba74 | 0x54ba80 | 1 | 2 |
| 4 | 0x54ba84 | 0x54ba90 | 1 | 2 |
| 5 | 0x54ba94 | 0x54bab0 | 1 | 2 |
| 6 | 0x54bab0 | 0x54bab0 | 1 | 1 |
| 7 | 0x54bab0 | 0x54bac0 | 2 | 2 |
| 8 | 0x54bac0 | 0x54bac0 | 1 | 1 |
| 9 | 0x54bac0 | 0x54baf8 | 2 | 1 |
| 10 | 0x54ba50 | 0x54ba50 | 1 | 1 |
| 11 | 0x54ba54 | 0x54ba5c | 6 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x54ba30\n0x54ba4f"]
    BB1["Block 1\n0x54ba50\n0x54ba53"]
    BB2["Block 2\n0x54ba54\n0x54ba5f"]
    BB3["Block 3\n0x54ba60\n0x54ba6b"]
    BB4["Block 4\n0x54ba6c\n0x54ba73"]
    BB5["Block 5\n0x54ba74\n0x54ba83"]
    BB6["Block 6\n0x54ba84\n0x54ba93"]
    BB7["Block 7\n0x54ba94\n0x54bafb"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB3 -->|"CONDITIONAL JUMP"| BB2
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB2
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB2
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB2
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x54ba30 | 0x54ba4f | 8 |
| 1 | 0x54ba50 | 0x54ba53 | 1 |
| 2 | 0x54ba54 | 0x54ba5f | 3 |
| 3 | 0x54ba60 | 0x54ba6b | 3 |
| 4 | 0x54ba6c | 0x54ba73 | 2 |
| 5 | 0x54ba74 | 0x54ba83 | 4 |
| 6 | 0x54ba84 | 0x54ba93 | 4 |
| 7 | 0x54ba94 | 0x54bafb | 26 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 0 | 10 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | this | CEventSeenPanickedPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x328750, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x3277c0, 8) |
| call_arg | callee: (register, 0x4040, 8) |

## Call Graph

```mermaid
flowchart LR
    AffectsPed["AffectsPed"]
    IsPlayer_callee["IsPlayer"]
    AffectsPed -->|"call"| IsPlayer_callee
    GetCurrentEvent_callee["GetCurrentEvent"]
    AffectsPed -->|"call"| GetCurrentEvent_callee
    None_callee[""]
    AffectsPed --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsPlayer` | `CPed` | `0x328750` | `0x54ba48` | No | Yes | IsPlayer |
| `GetCurrentEvent` | `CEventHandlerHistory` | `0x3277c0` | `0x54ba7c` | No | Yes | GetCurrentEvent |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x54ba8c` | Yes | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x874920` | — | — | INDIRECTION | No | Yes |
| `0x8c08d0` | — | — | DATA | No | Yes |
| `0x92e748` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CEventSeenPanickedPed::AffectsPed | CEventSeenPanickedPed | WRITE | Yes | Yes |

## Class Context: `CEventSeenPanickedPed`

```mermaid
classDiagram
    class CEventSeenPanickedPed {
        CEventEditableResponse super_CEventEditableResponse
        CPed * m_pPanickedPed
        CEventSeenPanickedPed()
        ~CEventSeenPanickedPed()
        CEventSeenPanickedPed()
        virtual ~CEventSeenPanickedPed()
        virtual ~CEventSeenPanickedPed()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92e708`
