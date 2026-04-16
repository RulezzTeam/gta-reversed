# Function: `AffectsPedGroup`

> **Qualified Name:** `CEventDanger::AffectsPedGroup`

| Property | Value |
| -------- | ----- |
| **Address** | `0x54c1fc` |
| **Signature** | `bool AffectsPedGroup(CEventDanger * this, CPedGroup * pPedGroup)` |
| **Return Type** | `bool` |
| **Namespace** | `CEventDanger` |
| **Class** | `CEventDanger` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 47 |
| **Body Range** | `0x54c1fc` .. `0x54c2b7` |

## Function Metadata

**Comment:**

Events.cpp:7483
DWARF DIE: 7c109e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool AffectsPedGroup(CEventDanger * this, CPedGroup * pPedGroup)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x54c1fc
 * Qualified namespace: CEventDanger
 * Class / struct (namespace): CEventDanger
 * Signature: bool AffectsPedGroup(CEventDanger * this, CPedGroup * pPedGroup)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: GetLeader @ 0x31a9c0 | CPedGroupMembership
 * TYPE: undefined4 | undefined4
 * TYPE: CMatrix * | CMatrix
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: CPedGroup * | CPedGroup
 * TYPE: CPed * | CPed
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: bool | bool
 * TYPE: CEventDanger * | CEventDanger
 */

/* WARNING: Struct "CEventEditableResponse": ignoring multiple overlapping fields */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Events.cpp:7483
   DWARF DIE: 7c109e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool AffectsPedGroup(CEventDanger * this, CPedGroup * pPedGroup) */

bool __thiscall CEventDanger::AffectsPedGroup(CEventDanger *this,CPedGroup *pPedGroup)

{
  CSimpleTransform *pCVar1;
  bool bVar2;
  int iVar3;
  uint uVar4;
  CPed *pCVar5;
  CMatrix *pCVar6;
  CMatrix *pCVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  
                    /* Unresolved local var: CPed * pLeader@[???]
                       Unresolved local var: CVector vec@[???] */
  iVar3 = (*(this->super_CEventEditableResponse).super_CEvent._vptr_CEvent[0xb])();
  bVar2 = false;
  if (iVar3 != 0) {
    uVar4 = (*(this->super_CEventEditableResponse).super_CEvent._vptr_CEvent[0xb])(this);
                    /* Begin: inline bool GetIsTypePed(CEntity * this) */
    if ((*(byte *)((ulong)uVar4 + 0x5a) & 7) == 3) {
      pCVar5 = CPedGroupMembership::GetLeader(&pPedGroup->m_membership);
      bVar2 = false;
      if (pCVar5 != (CPed *)0x0) {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
        pCVar6 = (pCVar5->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
        pCVar7 = (this->m_pDangerousEntity->super_CPlaceable).m_pMat;
        pCVar1 = &(pCVar5->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
        if (pCVar6 != (CMatrix *)0x0) {
          pCVar1 = (CSimpleTransform *)&pCVar6->tx;
        }
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
        uVar8 = (pCVar1->m_translate).super_RwV3d.x;
        uVar9 = (pCVar1->m_translate).super_RwV3d.y;
        pCVar1 = &(this->m_pDangerousEntity->super_CPlaceable).m_transform;
        if (pCVar7 != (CMatrix *)0x0) {
          pCVar1 = (CSimpleTransform *)&pCVar7->tx;
        }
        uVar10 = (pCVar1->m_translate).super_RwV3d.x;
        uVar11 = (pCVar1->m_translate).super_RwV3d.y;
        bVar2 = ((float)uVar8 - (float)uVar10) * ((float)uVar8 - (float)uVar10) +
                ((float)uVar9 - (float)uVar11) * ((float)uVar9 - (float)uVar11) + 0.0 <=
                this->m_dangerRadius * this->m_dangerRadius;
      }
    }
    else {
      bVar2 = false;
    }
  }
  return bVar2;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x54c20c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000124, 8)` | Load value from memory address |
| 1 | `0x54c20c` | **PTRSUB** | `(unique, 0x1000004c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x54c20c` | **PTRSUB** | `(unique, 0x100000d4, 8)` | `(unique, 0x1000004c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x54c20c` | **PTRSUB** | `(unique, 0x10000124, 8)` | `(unique, 0x100000d4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x54c214` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5 | `0x54c214` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0xb, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 6 | `0x54c218` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 7 | `0x54c21c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 8 | `0x54c21c` | **CBRANCH** | `` | `(ram, 0x54c2ac, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 9 | `0x54c21c` | **COPY** | `(unique, 0x1000003c, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 10 | `0x54c220` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000012c, 8)` | Load value from memory address |
| 11 | `0x54c220` | **PTRSUB** | `(unique, 0x10000054, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x54c220` | **PTRSUB** | `(unique, 0x100000dc, 8)` | `(unique, 0x10000054, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x54c220` | **PTRSUB** | `(unique, 0x1000012c, 8)` | `(unique, 0x100000dc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x54c228` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 15 | `0x54c228` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0xb, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 16 | `0x54c22c` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 17 | `0x54c22c` | **INT_ZEXT** | `(register, 0x4000, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 18 | `0x54c230` | **INT_ADD** | `(unique, 0x100001f4, 8)` | `(register, 0x4000, 8), (const, 0x5a, 8)` | Integer addition |
| 19 | `0x54c230` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 20 | `0x54c230` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100001f4, 8)` | Type cast without changing bit representation |
| 21 | `0x54c234` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a100, 1), (const, 0x7, 1)` | Bitwise AND |
| 22 | `0x54c238` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| 23 | `0x54c23c` | **CBRANCH** | `` | `(ram, 0x54c2a8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 24 | `0x54c240` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x54c244` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31a9c0, 8), (unique, 0x23700, 8)` | Direct function call |
| 26 | `0x54c248` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 27 | `0x54c248` | **CBRANCH** | `` | `(ram, 0x54c2ac, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 28 | `0x54c248` | **COPY** | `(unique, 0x10000044, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 29 | `0x54c24c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 30 | `0x54c24c` | **PTRSUB** | `(unique, 0x10000064, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x54c24c` | **PTRSUB** | `(unique, 0x100000e4, 8)` | `(unique, 0x10000064, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x54c24c` | **PTRSUB** | `(unique, 0x10000134, 8)` | `(unique, 0x100000e4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x54c24c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000134, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x54c250` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 35 | `0x54c250` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x54c254` | **PTRSUB** | `(unique, 0x1000007c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x54c254` | **PTRSUB** | `(unique, 0x100000f4, 8)` | `(unique, 0x1000007c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x54c254` | **PTRSUB** | `(unique, 0x10000144, 8)` | `(unique, 0x100000f4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x54c254` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000144, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x54c25c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x54c260` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 42 | `0x54c264` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 43 | `0x54c264` | **PTRSUB** | `(unique, 0x10000094, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x54c264` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000094, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x54c268` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 46 | `0x54c268` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100001e4, 8), (unique, 0x100001ec, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 47 | `0x54c268` | **COPY** | `(unique, 0x100001e4, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 48 | `0x54c268` | **COPY** | `(unique, 0x100001ec, 8)` | `(unique, 0x100001fc, 8)` | Direct copy/assignment of a value |
| 49 | `0x54c268` | **CAST** | `(unique, 0x100001fc, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 50 | `0x54c26c` | **PTRSUB** | `(unique, 0x100000a4, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x54c26c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100000a4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x54c270` | **PTRSUB** | `(unique, 0x10000174, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x54c270` | **PTRSUB** | `(unique, 0x1000017c, 8)` | `(unique, 0x10000174, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x54c270` | **PTRSUB** | `(unique, 0x10000184, 8)` | `(unique, 0x1000017c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x54c270` | **PTRSUB** | `(unique, 0x1000018c, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x54c270` | **PTRSUB** | `(unique, 0x10000194, 8)` | `(unique, 0x1000018c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x54c270` | **PTRSUB** | `(unique, 0x1000019c, 8)` | `(unique, 0x10000194, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x54c270` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000184, 8)` | Load value from memory address |
| 59 | `0x54c270` | **LOAD** | `(register, 0x5004, 4)` | `(const, 0x1b1, 4), (unique, 0x1000019c, 8)` | Load value from memory address |
| 60 | `0x54c274` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x54c278` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 62 | `0x54c27c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 63 | `0x54c27c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100001d4, 8), (unique, 0x100001dc, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 64 | `0x54c27c` | **COPY** | `(unique, 0x100001d4, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 65 | `0x54c27c` | **COPY** | `(unique, 0x100001dc, 8)` | `(unique, 0x10000204, 8)` | Direct copy/assignment of a value |
| 66 | `0x54c27c` | **CAST** | `(unique, 0x10000204, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 67 | `0x54c280` | **PTRSUB** | `(unique, 0x100001a4, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x54c280` | **PTRSUB** | `(unique, 0x100001ac, 8)` | `(unique, 0x100001a4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x54c280` | **PTRSUB** | `(unique, 0x100001b4, 8)` | `(unique, 0x100001ac, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x54c280` | **PTRSUB** | `(unique, 0x100001bc, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x54c280` | **PTRSUB** | `(unique, 0x100001c4, 8)` | `(unique, 0x100001bc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x54c280` | **PTRSUB** | `(unique, 0x100001cc, 8)` | `(unique, 0x100001c4, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x54c280` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100001b4, 8)` | Load value from memory address |
| 74 | `0x54c280` | **LOAD** | `(register, 0x5024, 4)` | `(const, 0x1b1, 4), (unique, 0x100001cc, 8)` | Load value from memory address |
| 75 | `0x54c284` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(unique, 0x1000020c, 4), (unique, 0x10000210, 4)` | Floating-point subtraction |
| 76 | `0x54c284` | **FLOAT_SUB** | `(register, 0x5004, 4)` | `(unique, 0x10000214, 4), (unique, 0x10000218, 4)` | Floating-point subtraction |
| 77 | `0x54c284` | **CAST** | `(unique, 0x1000020c, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 78 | `0x54c284` | **CAST** | `(unique, 0x10000210, 4)` | `(register, 0x5020, 4)` | Type cast without changing bit representation |
| 79 | `0x54c284` | **CAST** | `(unique, 0x10000214, 4)` | `(register, 0x5004, 4)` | Type cast without changing bit representation |
| 80 | `0x54c284` | **CAST** | `(unique, 0x10000218, 4)` | `(register, 0x5024, 4)` | Type cast without changing bit representation |
| 81 | `0x54c288` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 82 | `0x54c288` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x54c28c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 84 | `0x54c28c` | **FLOAT_MULT** | `(register, 0x5004, 4)` | `(register, 0x5004, 4), (register, 0x5004, 4)` | Floating-point multiplication |
| 85 | `0x54c290` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5004, 4)` | Floating-point addition |
| 86 | `0x54c294` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point addition |
| 87 | `0x54c298` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 88 | `0x54c2a0` | **FLOAT_LESSEQUAL** | `(unique, 0x5d00, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 89 | `0x54c2a4` | **BRANCH** | `` | `(ram, 0x54c2ac, 1)` | Unconditional jump to target address |
| 90 | `0x54c2a8` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 91 | `0x54c2ac` | **MULTIEQUAL** | `(register, 0x4000, 1)` | `(unique, 0x1000003c, 1), (unique, 0x10000044, 1), (unique, 0x5d00, 1)...` | SSA phi-node: merge values from multiple control-flow paths |
| 92 | `0x54c2b4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 93 | `0x54c2b4` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| INT_AND | Bitwise AND |
| INT_EQUAL | Integer equality comparison (==) |
| CALL | Direct function call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar9 | (register, 0x5004, 4) | ? | — | 512 | 531 | 19 |
| uVar8 | (register, 0x5000, 4) | ? | — | 511 | 529 | 18 |
| pCVar7 | (register, 0x4040, 8) | ? | — | 101 | 481 | 380 |
| pCVar6 | (register, 0x4040, 8) | ? | — | 67 | 475 | 408 |
| uVar11 | (register, 0x5024, 4) | ? | — | 521 | 532 | 11 |
| uVar10 | (register, 0x5020, 4) | ? | — | 520 | 530 | 10 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 238 | 507 | 269 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 236 | 516 | 280 |
| pCVar1 | (unique, 0x100001d4, 8) | ? | — | 236 | 522 | 286 |
| pCVar1 | (unique, 0x100001dc, 8) | ? | — | 236 | 523 | 287 |
| pCVar1 | (unique, 0x100001e4, 8) | ? | — | 238 | 524 | 286 |
| pCVar1 | (unique, 0x100001ec, 8) | ? | — | 238 | 525 | 287 |
| pPedGroup | (register, 0x4008, 8) | ? | — | 469 | 469 | 0 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 63 | 473 | 410 |
| uVar4 | (register, 0x4000, 4) | ? | — | 37 | 286 | 249 |
| iVar3 | (register, 0x4000, 4) | ? | — | 27 | 28 | 1 |
| bVar2 | (unique, 0x5d00, 1) | ? | — | 188 | 463 | 275 |
| bVar2 | (unique, 0x1000003c, 1) | ? | — | 463 | 466 | 3 |
| bVar2 | (unique, 0x10000044, 1) | ? | — | 463 | 465 | 2 |
| bVar2 | (register, 0x4000, 1) | ? | — | 280 | 463 | 183 |
| bVar2 | (register, 0x4000, 1) | ? | — | 463 | 464 | 1 |
| this | (register, 0x4000, 8) | ? | — | 37 | 483 | 446 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPedGroup | CPedGroup * | 1 |
| this | CEventDanger * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar2 | bool | (register, 0x4000, 1) |
| bVar2 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar1 | (unique, 0x3b500, 8) | 0x54c268 | PTRSUB@0x54c270, PTRSUB@0x54c270 |
| pCVar1 | (unique, 0x3b500, 8) | 0x54c27c | PTRSUB@0x54c280, PTRSUB@0x54c280 |
| bVar2 | (register, 0x4000, 1) | 0x54c2ac | COPY@0x54c2b4 |

### SSA Def-Use Graph

Nodes: 22 | Edges: 52

## Decompiler AST

Nodes: 199 | Edges: 198

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x54c1fc | — |
| block_1 | BlockNode | B1 | 0x54c220 | — |
| block_2 | BlockNode | B2 | 0x54c2a8 | — |
| block_3 | BlockNode | B3 | 0x54c240 | — |
| block_4 | BlockNode | B4 | 0x54c24c | — |
| block_5 | BlockNode | B5 | 0x54c268 | — |
| block_6 | BlockNode | B6 | 0x54c268 | — |
| block_7 | BlockNode | B7 | 0x54c27c | — |
| block_8 | BlockNode | B8 | 0x54c27c | — |
| block_9 | BlockNode | B9 | 0x54c2ac | — |
| stmt_0 | StmtNode | load | 0x54c20c | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000124, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x54c20c | 1 |
| expr_3 | ExprNode | (unique, 0x1000004c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x54c20c | 2 |
| expr_5 | ExprNode | (unique, 0x100000d4, 8) (unique, 0x1000004c, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x54c20c | 3 |
| expr_7 | ExprNode | (unique, 0x10000124, 8) (unique, 0x100000d4, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | load | 0x54c214 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x54c214 | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0xb, 8), (const, 0x8, 8) | — | — |
| stmt_12 | StmtNode | call | 0x54c218 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x54c21c | 7 |
| expr_15 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_16 | StmtNode | branch | 0x54c21c | 8 |
| expr_17 | ExprNode | None (ram, 0x54c2ac, 1), (unique, 0x31600, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x54c21c | 9 |
| expr_19 | ExprNode | (unique, 0x1000003c, 1) (const, 0x0, 1) | — | — |
| stmt_20 | StmtNode | load | 0x54c220 | 10 |
| expr_21 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000012c, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x54c220 | 11 |
| expr_23 | ExprNode | (unique, 0x10000054, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x54c220 | 12 |
| expr_25 | ExprNode | (unique, 0x100000dc, 8) (unique, 0x10000054, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x54c220 | 13 |
| expr_27 | ExprNode | (unique, 0x1000012c, 8) (unique, 0x100000dc, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | load | 0x54c228 | 14 |
| expr_29 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x54c228 | 15 |
| expr_31 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0xb, 8), (const, 0x8, 8) | — | — |
| stmt_32 | StmtNode | call | 0x54c22c | 16 |
| expr_33 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x54c22c | 17 |
| expr_35 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x54c230 | 18 |
| expr_37 | ExprNode | (unique, 0x100001f4, 8) (register, 0x4000, 8), (const, 0x5a, 8) | — | — |
| stmt_38 | StmtNode | load | 0x54c230 | 19 |
| expr_39 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x54c230 | 20 |
| expr_41 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001f4, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x54c234 | 21 |
| expr_43 | ExprNode | (unique, 0x24300, 1) (unique, 0x4a100, 1), (const, 0x7, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x54c238 | 22 |
| expr_45 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x3, 1) | — | — |
| stmt_46 | StmtNode | branch | 0x54c23c | 23 |
| expr_47 | ExprNode | None (ram, 0x54c2a8, 1), (register, 0x108, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x54c240 | 24 |
| expr_49 | ExprNode | (unique, 0x23700, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_50 | StmtNode | call | 0x54c244 | 25 |
| expr_51 | ExprNode | (register, 0x4000, 8) (ram, 0x31a9c0, 8), (unique, 0x23700, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x54c248 | 26 |
| expr_53 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | branch | 0x54c248 | 27 |
| expr_55 | ExprNode | None (ram, 0x54c2ac, 1), (unique, 0x31600, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x54c248 | 28 |
| expr_57 | ExprNode | (unique, 0x10000044, 1) (const, 0x0, 1) | — | — |
| stmt_58 | StmtNode | load | 0x54c24c | 29 |
| expr_59 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x54c24c | 30 |
| expr_61 | ExprNode | (unique, 0x10000064, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x54c24c | 31 |
| expr_63 | ExprNode | (unique, 0x100000e4, 8) (unique, 0x10000064, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x54c24c | 32 |
| expr_65 | ExprNode | (unique, 0x10000134, 8) (unique, 0x100000e4, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x54c24c | 33 |
| expr_67 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000134, 8), (const, 0x18, 8) | — | — |
| stmt_68 | StmtNode | load | 0x54c250 | 34 |
| expr_69 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x54c250 | 35 |
| expr_71 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x54c254 | 36 |
| expr_73 | ExprNode | (unique, 0x1000007c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x54c254 | 37 |
| expr_75 | ExprNode | (unique, 0x100000f4, 8) (unique, 0x1000007c, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x54c254 | 38 |
| expr_77 | ExprNode | (unique, 0x10000144, 8) (unique, 0x100000f4, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x54c254 | 39 |
| expr_79 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000144, 8), (const, 0x8, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x54c25c | 40 |
| expr_81 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x54c260 | 41 |
| expr_83 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | load | 0x54c264 | 42 |
| expr_85 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x54c264 | 43 |
| expr_87 | ExprNode | (unique, 0x10000094, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x54c264 | 44 |
| expr_89 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000094, 8), (const, 0x18, 8) | — | — |
| stmt_90 | StmtNode | branch | 0x54c268 | 45 |
| expr_91 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x54c268 | 46 |
| expr_93 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100001e4, 8), (unique, 0x100001ec, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x54c268 | 47 |
| expr_95 | ExprNode | (unique, 0x100001e4, 8) (unique, 0x23700, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x54c268 | 48 |
| expr_97 | ExprNode | (unique, 0x100001ec, 8) (unique, 0x100001fc, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x54c268 | 49 |
| expr_99 | ExprNode | (unique, 0x100001fc, 8) (unique, 0x23700, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x54c26c | 50 |
| expr_101 | ExprNode | (unique, 0x100000a4, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x54c26c | 51 |
| expr_103 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000a4, 8), (const, 0x8, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x54c270 | 52 |
| expr_105 | ExprNode | (unique, 0x10000174, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x54c270 | 53 |
| expr_107 | ExprNode | (unique, 0x1000017c, 8) (unique, 0x10000174, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x54c270 | 54 |
| expr_109 | ExprNode | (unique, 0x10000184, 8) (unique, 0x1000017c, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x54c270 | 55 |
| expr_111 | ExprNode | (unique, 0x1000018c, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x54c270 | 56 |
| expr_113 | ExprNode | (unique, 0x10000194, 8) (unique, 0x1000018c, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x54c270 | 57 |
| expr_115 | ExprNode | (unique, 0x1000019c, 8) (unique, 0x10000194, 8), (const, 0x4, 8) | — | — |
| stmt_116 | StmtNode | load | 0x54c270 | 58 |
| expr_117 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000184, 8) | — | — |
| stmt_118 | StmtNode | load | 0x54c270 | 59 |
| expr_119 | ExprNode | (register, 0x5004, 4) (const, 0x1b1, 4), (unique, 0x1000019c, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x54c274 | 60 |
| expr_121 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x54c278 | 61 |
| expr_123 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | branch | 0x54c27c | 62 |
| expr_125 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_126 | StmtNode | assignment | 0x54c27c | 63 |
| expr_127 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100001d4, 8), (unique, 0x100001dc, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x54c27c | 64 |
| expr_129 | ExprNode | (unique, 0x100001d4, 8) (unique, 0x23700, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x54c27c | 65 |
| expr_131 | ExprNode | (unique, 0x100001dc, 8) (unique, 0x10000204, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x54c27c | 66 |
| expr_133 | ExprNode | (unique, 0x10000204, 8) (unique, 0x23700, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x54c280 | 67 |
| expr_135 | ExprNode | (unique, 0x100001a4, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x54c280 | 68 |
| expr_137 | ExprNode | (unique, 0x100001ac, 8) (unique, 0x100001a4, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x54c280 | 69 |
| expr_139 | ExprNode | (unique, 0x100001b4, 8) (unique, 0x100001ac, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x54c280 | 70 |
| expr_141 | ExprNode | (unique, 0x100001bc, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x54c280 | 71 |
| expr_143 | ExprNode | (unique, 0x100001c4, 8) (unique, 0x100001bc, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x54c280 | 72 |
| expr_145 | ExprNode | (unique, 0x100001cc, 8) (unique, 0x100001c4, 8), (const, 0x4, 8) | — | — |
| stmt_146 | StmtNode | load | 0x54c280 | 73 |
| expr_147 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x100001b4, 8) | — | — |
| stmt_148 | StmtNode | load | 0x54c280 | 74 |
| expr_149 | ExprNode | (register, 0x5024, 4) (const, 0x1b1, 4), (unique, 0x100001cc, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x54c284 | 75 |
| expr_151 | ExprNode | (register, 0x5000, 4) (unique, 0x1000020c, 4), (unique, 0x10000210, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x54c284 | 76 |
| expr_153 | ExprNode | (register, 0x5004, 4) (unique, 0x10000214, 4), (unique, 0x10000218, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x54c284 | 77 |
| expr_155 | ExprNode | (unique, 0x1000020c, 4) (register, 0x5000, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x54c284 | 78 |
| expr_157 | ExprNode | (unique, 0x10000210, 4) (register, 0x5020, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x54c284 | 79 |
| expr_159 | ExprNode | (unique, 0x10000214, 4) (register, 0x5004, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x54c284 | 80 |
| expr_161 | ExprNode | (unique, 0x10000218, 4) (register, 0x5024, 4) | — | — |
| stmt_162 | StmtNode | load | 0x54c288 | 81 |
| expr_163 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x54c288 | 82 |
| expr_165 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x54c28c | 83 |
| expr_167 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x54c28c | 84 |
| expr_169 | ExprNode | (register, 0x5004, 4) (register, 0x5004, 4), (register, 0x5004, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x54c290 | 85 |
| expr_171 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5004, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x54c294 | 86 |
| expr_173 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x54c298 | 87 |
| expr_175 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x54c2a0 | 88 |
| expr_177 | ExprNode | (unique, 0x5d00, 1) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_178 | StmtNode | branch | 0x54c2a4 | 89 |
| expr_179 | ExprNode | None (ram, 0x54c2ac, 1) | — | — |
| stmt_180 | StmtNode | assignment | 0x54c2a8 | 90 |
| expr_181 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_182 | StmtNode | assignment | 0x54c2ac | 91 |
| expr_183 | ExprNode | (register, 0x4000, 1) (unique, 0x1000003c, 1), (unique, 0x10000044, 1), (uniq... | — | — |
| stmt_184 | StmtNode | return | 0x54c2b4 | 92 |
| expr_185 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_186 | StmtNode | assignment | 0x54c2b4 | 93 |
| expr_187 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x54c20c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000124, 8) | exact |
| 1 | 0x54c20c | (unique, 0x1000004c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000004c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x54c20c | (unique, 0x100000d4, 8) = ptrsub((unique, 0x1000004c, 8), (const, 0x0, 8)) | (unique, 0x100000d4, 8) | (unique, 0x1000004c, 8), (const, 0x0, 8) | inferred |
| 3 | 0x54c20c | (unique, 0x10000124, 8) = ptrsub((unique, 0x100000d4, 8), (const, 0x0, 8)) | (unique, 0x10000124, 8) | (unique, 0x100000d4, 8), (const, 0x0, 8) | inferred |
| 4 | 0x54c214 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 5 | 0x54c214 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0xb, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0xb, 8), (const, 0x8, 8) | inferred |
| 6 | 0x54c218 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 7 | 0x54c21c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31600, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 8 | 0x54c21c | if ((unique, 0x31600, 1)) goto (ram, 0x54c2ac, 1) |  | (ram, 0x54c2ac, 1), (unique, 0x31600, 1) | inferred |
| 9 | 0x54c21c | (unique, 0x1000003c, 1) = copy((const, 0x0, 1)) | (unique, 0x1000003c, 1) | (const, 0x0, 1) | inferred |
| 10 | 0x54c220 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000012c, 8) | exact |
| 11 | 0x54c220 | (unique, 0x10000054, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000054, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 12 | 0x54c220 | (unique, 0x100000dc, 8) = ptrsub((unique, 0x10000054, 8), (const, 0x0, 8)) | (unique, 0x100000dc, 8) | (unique, 0x10000054, 8), (const, 0x0, 8) | inferred |
| 13 | 0x54c220 | (unique, 0x1000012c, 8) = ptrsub((unique, 0x100000dc, 8), (const, 0x0, 8)) | (unique, 0x1000012c, 8) | (unique, 0x100000dc, 8), (const, 0x0, 8) | inferred |
| 14 | 0x54c228 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 15 | 0x54c228 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0xb, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0xb, 8), (const, 0x8, 8) | inferred |
| 16 | 0x54c22c | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 17 | 0x54c22c | (register, 0x4000, 8) = int_zext((register, 0x4000, 4)) | (register, 0x4000, 8) | (register, 0x4000, 4) | inferred |
| 18 | 0x54c230 | (unique, 0x100001f4, 8) = (register, 0x4000, 8) + (const, 0x5a, 8) | (unique, 0x100001f4, 8) | (register, 0x4000, 8), (const, 0x5a, 8) | exact |
| 19 | 0x54c230 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 20 | 0x54c230 | (unique, 0xbc00, 8) = cast((unique, 0x100001f4, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001f4, 8) | inferred |
| 21 | 0x54c234 | (unique, 0x24300, 1) = int_and((unique, 0x4a100, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x4a100, 1), (const, 0x7, 1) | inferred |
| 22 | 0x54c238 | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x3, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x3, 1) | inferred |
| 23 | 0x54c23c | if ((register, 0x108, 1)) goto (ram, 0x54c2a8, 1) |  | (ram, 0x54c2a8, 1), (register, 0x108, 1) | inferred |
| 24 | 0x54c240 | (unique, 0x23700, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 25 | 0x54c244 | (register, 0x4000, 8) = (ram, 0x31a9c0, 8)((unique, 0x23700, 8)) | (register, 0x4000, 8) | (ram, 0x31a9c0, 8), (unique, 0x23700, 8) | inferred |
| 26 | 0x54c248 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 27 | 0x54c248 | if ((unique, 0x31600, 1)) goto (ram, 0x54c2ac, 1) |  | (ram, 0x54c2ac, 1), (unique, 0x31600, 1) | inferred |
| 28 | 0x54c248 | (unique, 0x10000044, 1) = copy((const, 0x0, 1)) | (unique, 0x10000044, 1) | (const, 0x0, 1) | inferred |
| 29 | 0x54c24c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 30 | 0x54c24c | (unique, 0x10000064, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000064, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 31 | 0x54c24c | (unique, 0x100000e4, 8) = ptrsub((unique, 0x10000064, 8), (const, 0x0, 8)) | (unique, 0x100000e4, 8) | (unique, 0x10000064, 8), (const, 0x0, 8) | inferred |
| 32 | 0x54c24c | (unique, 0x10000134, 8) = ptrsub((unique, 0x100000e4, 8), (const, 0x0, 8)) | (unique, 0x10000134, 8) | (unique, 0x100000e4, 8), (const, 0x0, 8) | inferred |
| 33 | 0x54c24c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000134, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000134, 8), (const, 0x18, 8) | inferred |
| 34 | 0x54c250 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 35 | 0x54c250 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 36 | 0x54c254 | (unique, 0x1000007c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000007c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 37 | 0x54c254 | (unique, 0x100000f4, 8) = ptrsub((unique, 0x1000007c, 8), (const, 0x0, 8)) | (unique, 0x100000f4, 8) | (unique, 0x1000007c, 8), (const, 0x0, 8) | inferred |
| 38 | 0x54c254 | (unique, 0x10000144, 8) = ptrsub((unique, 0x100000f4, 8), (const, 0x0, 8)) | (unique, 0x10000144, 8) | (unique, 0x100000f4, 8), (const, 0x0, 8) | inferred |
| 39 | 0x54c254 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000144, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000144, 8), (const, 0x8, 8) | inferred |
| 40 | 0x54c25c | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 41 | 0x54c260 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 42 | 0x54c264 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 43 | 0x54c264 | (unique, 0x10000094, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x10000094, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 44 | 0x54c264 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000094, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000094, 8), (const, 0x18, 8) | inferred |
| 45 | 0x54c268 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 46 | 0x54c268 | (unique, 0x3b500, 8) = phi((unique, 0x100001e4, 8), (unique, 0x100001ec, 8)) | (unique, 0x3b500, 8) | (unique, 0x100001e4, 8), (unique, 0x100001ec, 8) | inferred |
| 47 | 0x54c268 | (unique, 0x100001e4, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100001e4, 8) | (unique, 0x23700, 8) | inferred |
| 48 | 0x54c268 | (unique, 0x100001ec, 8) = copy((unique, 0x100001fc, 8)) | (unique, 0x100001ec, 8) | (unique, 0x100001fc, 8) | inferred |
| 49 | 0x54c268 | (unique, 0x100001fc, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100001fc, 8) | (unique, 0x23700, 8) | inferred |
| 50 | 0x54c26c | (unique, 0x100000a4, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x100000a4, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 51 | 0x54c26c | (unique, 0x23700, 8) = ptrsub((unique, 0x100000a4, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100000a4, 8), (const, 0x8, 8) | inferred |
| 52 | 0x54c270 | (unique, 0x10000174, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000174, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 53 | 0x54c270 | (unique, 0x1000017c, 8) = ptrsub((unique, 0x10000174, 8), (const, 0x0, 8)) | (unique, 0x1000017c, 8) | (unique, 0x10000174, 8), (const, 0x0, 8) | inferred |
| 54 | 0x54c270 | (unique, 0x10000184, 8) = ptrsub((unique, 0x1000017c, 8), (const, 0x0, 8)) | (unique, 0x10000184, 8) | (unique, 0x1000017c, 8), (const, 0x0, 8) | inferred |
| 55 | 0x54c270 | (unique, 0x1000018c, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000018c, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 56 | 0x54c270 | (unique, 0x10000194, 8) = ptrsub((unique, 0x1000018c, 8), (const, 0x0, 8)) | (unique, 0x10000194, 8) | (unique, 0x1000018c, 8), (const, 0x0, 8) | inferred |
| 57 | 0x54c270 | (unique, 0x1000019c, 8) = ptrsub((unique, 0x10000194, 8), (const, 0x4, 8)) | (unique, 0x1000019c, 8) | (unique, 0x10000194, 8), (const, 0x4, 8) | inferred |
| 58 | 0x54c270 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000184, 8) | exact |
| 59 | 0x54c270 | (register, 0x5004, 4) = *((const, 0x1b1, 4)) | (register, 0x5004, 4) | (const, 0x1b1, 4), (unique, 0x1000019c, 8) | exact |
| 60 | 0x54c274 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 61 | 0x54c278 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 62 | 0x54c27c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 63 | 0x54c27c | (unique, 0x3b500, 8) = phi((unique, 0x100001d4, 8), (unique, 0x100001dc, 8)) | (unique, 0x3b500, 8) | (unique, 0x100001d4, 8), (unique, 0x100001dc, 8) | inferred |
| 64 | 0x54c27c | (unique, 0x100001d4, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100001d4, 8) | (unique, 0x23700, 8) | inferred |
| 65 | 0x54c27c | (unique, 0x100001dc, 8) = copy((unique, 0x10000204, 8)) | (unique, 0x100001dc, 8) | (unique, 0x10000204, 8) | inferred |
| 66 | 0x54c27c | (unique, 0x10000204, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000204, 8) | (unique, 0x23700, 8) | inferred |
| 67 | 0x54c280 | (unique, 0x100001a4, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100001a4, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 68 | 0x54c280 | (unique, 0x100001ac, 8) = ptrsub((unique, 0x100001a4, 8), (const, 0x0, 8)) | (unique, 0x100001ac, 8) | (unique, 0x100001a4, 8), (const, 0x0, 8) | inferred |
| 69 | 0x54c280 | (unique, 0x100001b4, 8) = ptrsub((unique, 0x100001ac, 8), (const, 0x0, 8)) | (unique, 0x100001b4, 8) | (unique, 0x100001ac, 8), (const, 0x0, 8) | inferred |
| 70 | 0x54c280 | (unique, 0x100001bc, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100001bc, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 71 | 0x54c280 | (unique, 0x100001c4, 8) = ptrsub((unique, 0x100001bc, 8), (const, 0x0, 8)) | (unique, 0x100001c4, 8) | (unique, 0x100001bc, 8), (const, 0x0, 8) | inferred |
| 72 | 0x54c280 | (unique, 0x100001cc, 8) = ptrsub((unique, 0x100001c4, 8), (const, 0x4, 8)) | (unique, 0x100001cc, 8) | (unique, 0x100001c4, 8), (const, 0x4, 8) | inferred |
| 73 | 0x54c280 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x100001b4, 8) | exact |
| 74 | 0x54c280 | (register, 0x5024, 4) = *((const, 0x1b1, 4)) | (register, 0x5024, 4) | (const, 0x1b1, 4), (unique, 0x100001cc, 8) | exact |
| 75 | 0x54c284 | (register, 0x5000, 4) = float_sub((unique, 0x1000020c, 4), (unique, 0x10000210, 4)) | (register, 0x5000, 4) | (unique, 0x1000020c, 4), (unique, 0x10000210, 4) | inferred |
| 76 | 0x54c284 | (register, 0x5004, 4) = float_sub((unique, 0x10000214, 4), (unique, 0x10000218, 4)) | (register, 0x5004, 4) | (unique, 0x10000214, 4), (unique, 0x10000218, 4) | inferred |
| 77 | 0x54c284 | (unique, 0x1000020c, 4) = cast((register, 0x5000, 4)) | (unique, 0x1000020c, 4) | (register, 0x5000, 4) | inferred |
| 78 | 0x54c284 | (unique, 0x10000210, 4) = cast((register, 0x5020, 4)) | (unique, 0x10000210, 4) | (register, 0x5020, 4) | inferred |
| 79 | 0x54c284 | (unique, 0x10000214, 4) = cast((register, 0x5004, 4)) | (unique, 0x10000214, 4) | (register, 0x5004, 4) | inferred |
| 80 | 0x54c284 | (unique, 0x10000218, 4) = cast((register, 0x5024, 4)) | (unique, 0x10000218, 4) | (register, 0x5024, 4) | inferred |
| 81 | 0x54c288 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 82 | 0x54c288 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 83 | 0x54c28c | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 84 | 0x54c28c | (register, 0x5004, 4) = float_mult((register, 0x5004, 4), (register, 0x5004, 4)) | (register, 0x5004, 4) | (register, 0x5004, 4), (register, 0x5004, 4) | inferred |
| 85 | 0x54c290 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5004, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5004, 4) | inferred |
| 86 | 0x54c294 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 87 | 0x54c298 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 88 | 0x54c2a0 | (unique, 0x5d00, 1) = float_lessequal((register, 0x5000, 4), (register, 0x5020, 4)) | (unique, 0x5d00, 1) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 89 | 0x54c2a4 | branch((ram, 0x54c2ac, 1)) |  | (ram, 0x54c2ac, 1) | inferred |
| 90 | 0x54c2a8 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 91 | 0x54c2ac | (register, 0x4000, 1) = phi((unique, 0x1000003c, 1), (unique, 0x10000044, 1), (unique, 0x5d00, 1), (register, 0x4000, 1)) | (register, 0x4000, 1) | (unique, 0x1000003c, 1), (unique, 0x10000044, 1), (unique, 0x5d00, ... | inferred |
| 92 | 0x54c2b4 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 93 | 0x54c2b4 | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x54c1fc\n0x54c21c"]
    BB1["Block 1\n0x54c220\n0x54c23c"]
    BB2["Block 2\n0x54c2a8\n0x54c2a8"]
    BB3["Block 3\n0x54c240\n0x54c248"]
    BB4["Block 4\n0x54c24c\n0x54c268"]
    BB5["Block 5\n0x54c268\n0x54c268"]
    BB6["Block 6\n0x54c268\n0x54c27c"]
    BB7["Block 7\n0x54c27c\n0x54c27c"]
    BB8["Block 8\n0x54c27c\n0x54c2a4"]
    BB9["Block 9\n0x54c2ac\n0x54c2b4"]
    BB0 -->|"branch false"| BB9
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"fallthrough"| BB9
    BB3 -->|"branch false"| BB9
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"fallthrough"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x54c1fc | 0x54c21c | 0 | 2 |
| 1 | 0x54c220 | 0x54c23c | 1 | 2 |
| 2 | 0x54c2a8 | 0x54c2a8 | 1 | 1 |
| 3 | 0x54c240 | 0x54c248 | 1 | 2 |
| 4 | 0x54c24c | 0x54c268 | 1 | 2 |
| 5 | 0x54c268 | 0x54c268 | 1 | 1 |
| 6 | 0x54c268 | 0x54c27c | 2 | 2 |
| 7 | 0x54c27c | 0x54c27c | 1 | 1 |
| 8 | 0x54c27c | 0x54c2a4 | 2 | 1 |
| 9 | 0x54c2ac | 0x54c2b4 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x54c1fc\n0x54c21f"]
    BB1["Block 1\n0x54c220\n0x54c23f"]
    BB2["Block 2\n0x54c240\n0x54c24b"]
    BB3["Block 3\n0x54c24c\n0x54c2a7"]
    BB4["Block 4\n0x54c2a8\n0x54c2ab"]
    BB5["Block 5\n0x54c2ac\n0x54c2b7"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB5
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x54c1fc | 0x54c21f | 9 |
| 1 | 0x54c220 | 0x54c23f | 8 |
| 2 | 0x54c240 | 0x54c24b | 3 |
| 3 | 0x54c24c | 0x54c2a7 | 23 |
| 4 | 0x54c2a8 | 0x54c2ab | 1 |
| 5 | 0x54c2ac | 0x54c2b7 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPedGroup | CPedGroup * |
| parameter | this | CEventDanger * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x31a9c0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    AffectsPedGroup["AffectsPedGroup"]
    None_callee[""]
    AffectsPedGroup --->|"indirect"| None_callee
    None_callee[""]
    AffectsPedGroup --->|"indirect"| None_callee
    GetLeader_callee["GetLeader"]
    AffectsPedGroup -->|"call"| GetLeader_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x54c218` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x54c22c` | Yes | No |  |
| `GetLeader` | `CPedGroupMembership` | `0x31a9c0` | `0x54c244` | No | Yes | GetLeader |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8749b0` | — | — | INDIRECTION | No | Yes |
| `0x8c0ad8` | — | — | DATA | No | Yes |
| `0x92e928` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CEventDanger::AffectsPedGroup | CEventDanger | WRITE | Yes | Yes |

## Class Context: `CEventDanger`

```mermaid
classDiagram
    class CEventDanger {
        CEventEditableResponse super_CEventEditableResponse
        CEntity * m_pDangerousEntity
        float m_dangerRadius
        ~CEventDanger()
        CEventDanger()
        CEventDanger()
        virtual ~CEventDanger()
        virtual ~CEventDanger()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92e8e0`
