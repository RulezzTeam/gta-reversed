# Function: `FindRespectedFriendInInformRange`

> **Qualified Name:** `CPedIntelligence::FindRespectedFriendInInformRange`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6b8ae4` |
| **Signature** | `bool FindRespectedFriendInInformRange(CPedIntelligence * this)` |
| **Return Type** | `bool` |
| **Namespace** | `CPedIntelligence` |
| **Class** | `CPedIntelligence` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 66 |
| **Body Range** | `0x6b8ae4` .. `0x6b8beb` |

## Function Metadata

**Comment:**

PedIntelligence.cpp:4136
DWARF DIE: de080f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool FindRespectedFriendInInformRange(CPedIntelligence * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6b8ae4
 * Qualified namespace: CPedIntelligence
 * Class / struct (namespace): CPedIntelligence
 * Signature: bool FindRespectedFriendInInformRange(CPedIntelligence * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetAcquaintances @ 0x323d20 | CAcquaintance
 * CALLEE: GetPedFlag @ 0x331680 | CPedType
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: bool | bool
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: CMatrix * | CMatrix
 * TYPE: CPedIntelligence * | CPedIntelligence
 * TYPE: undefined8 | undefined8
 * TYPE: int | int
 * TYPE: long | long
 * TYPE: CEntity * | CEntity
 * TYPE: float | float
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* PedIntelligence.cpp:4136
   DWARF DIE: de080f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool FindRespectedFriendInInformRange(CPedIntelligence * this) */

bool __thiscall CPedIntelligence::FindRespectedFriendInInformRange(CPedIntelligence *this)

{
  CSimpleTransform *pCVar1;
  CSimpleTransform *pCVar2;
  bool bVar3;
  uint32 uVar4;
  uint32 uVar5;
  CMatrix *pCVar6;
  CMatrix *pCVar7;
  bool bVar8;
  int iVar9;
  long lVar10;
  CEntity *pCVar11;
  float fVar12;
  float fVar13;
  undefined8 uVar14;
  float fVar15;
  undefined8 uVar16;
  
                    /* Unresolved local var: CEntity * * ppNearbyPeds@[???]
                       Unresolved local var: bool bFoundFriendInRange@[???]
                       Unresolved local var: int N@[???]
                       Unresolved local var: int i@[???]
                       Unresolved local var: int32 nRespected@[???] */
  uVar4 = CAcquaintance::GetAcquaintances(&this->m_pPed->m_acquaintances,0);
  iVar9 = 0;
  bVar8 = false;
  do {
    if (0xf < iVar9) {
      return bVar8;
    }
    lVar10 = (long)iVar9;
    while( true ) {
      iVar9 = iVar9 + 1;
      if (this->m_iMaxNumFriendsToInform <= lVar10) {
        return bVar8;
      }
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: CPed * pNextPed@[???] */
      pCVar11 = (this->m_pedScanner).super_CEntityScanner.m_entities[lVar10];
      if ((pCVar11 != (CEntity *)0x0) &&
         (uVar5 = CPedType::GetPedFlag(*(int32 *)&pCVar11[0x13].super_CPlaceable._vptr_CPlaceable),
         (uVar5 & uVar4) != 0)) break;
      bVar3 = 0xe < lVar10;
      lVar10 = lVar10 + 1;
      if (bVar3) {
        return bVar8;
      }
    }
                    /* Begin: lexical_block_0_1
                       Unresolved local var: float f2@[???]
                       Unresolved local var: CVector vDiff@[???] */
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar7 = (pCVar11->super_CPlaceable).m_pMat;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar6 = (this->m_pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
    pCVar1 = &(this->m_pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
    if (pCVar6 != (CMatrix *)0x0) {
      pCVar1 = (CSimpleTransform *)&pCVar6->tx;
    }
    pCVar2 = &(pCVar11->super_CPlaceable).m_transform;
    if (pCVar7 != (CMatrix *)0x0) {
      pCVar2 = (CSimpleTransform *)&pCVar7->tx;
    }
                    /* Begin: inline void FromSubtract(CVector * this, CVector * a, CVector * b) */
    uVar14 = *(undefined8 *)&(pCVar1->m_translate).super_RwV3d.y;
    uVar16 = *(undefined8 *)&(pCVar2->m_translate).super_RwV3d.y;
    fVar12 = (pCVar1->m_translate).super_RwV3d.x - (pCVar2->m_translate).super_RwV3d.x;
    fVar13 = (float)uVar14 - (float)uVar16;
    fVar15 = (float)((ulong)uVar14 >> 0x20) - (float)((ulong)uVar16 >> 0x20);
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
    bVar3 = fVar13 * fVar13 + fVar12 * fVar12 + fVar15 * fVar15 <
            this->m_fMaxInformFriendDistance * this->m_fMaxInformFriendDistance;
    bVar8 = (bool)(bVar8 | bVar3);
  } while (!bVar3);
  return bVar8;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6b8afc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000004a, 8)` | Load value from memory address |
| 1 | `0x6b8afc` | **PTRSUB** | `(unique, 0x1000004a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6b8b04` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x63c, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6b8b08` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x323d20, 8), (unique, 0x23700, 8), (const, 0x0, 4)` | Direct function call |
| 4 | `0x6b8b10` | **COPY** | `(register, 0x40b0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 5 | `0x6b8b14` | **COPY** | `(register, 0x40a8, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 6 | `0x6b8b18` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(register, 0x40b0, 4), (register, 0x40b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 7 | `0x6b8b18` | **MULTIEQUAL** | `(register, 0x40a8, 1)` | `(register, 0x40a8, 1), (unique, 0x5a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x6b8b1c` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(const, 0xf, 4), (register, 0x40b0, 4)` | Signed integer less-than (<) |
| 9 | `0x6b8b1c` | **CBRANCH** | `` | `(ram, 0x6b8bd4, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 10 | `0x6b8b20` | **INT_SEXT** | `(register, 0x40b8, 8)` | `(register, 0x40b0, 4)` | Sign-extend integer to a larger bit-width |
| 11 | `0x6b8b24` | **INT_ADD** | `(register, 0x40b0, 4)` | `(register, 0x40b0, 4), (const, 0x1, 4)` | Integer addition |
| 12 | `0x6b8b24` | **COPY** | `(unique, 0x1000024c, 8)` | `(register, 0x40b8, 8)` | Direct copy/assignment of a value |
| 13 | `0x6b8b28` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 14 | `0x6b8b28` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 15 | `0x6b8b28` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(unique, 0x1000024c, 8), (unique, 0x10000254, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x6b8b28` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(register, 0x40b0, 4), (register, 0x40b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x6b8b28` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x170, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x6b8b30` | **INT_SLESSEQUAL** | `(unique, 0x2200, 1)` | `(register, 0x4040, 8), (register, 0x40b8, 8)` | Signed integer less-than-or-equal (<=) |
| 19 | `0x6b8b30` | **CBRANCH** | `` | `(ram, 0x6b8bd4, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 20 | `0x6b8b38` | **LOAD** | `(register, 0x40c0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 21 | `0x6b8b38` | **PTRSUB** | `(unique, 0x1000006a, 8)` | `(register, 0x4000, 8), (const, 0x218, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x6b8b38` | **PTRSUB** | `(unique, 0x100000a2, 8)` | `(unique, 0x1000006a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x6b8b38` | **PTRSUB** | `(unique, 0x100000fa, 8)` | `(unique, 0x100000a2, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x6b8b38` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100000fa, 8), (register, 0x40b8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 25 | `0x6b8b3c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40c0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 26 | `0x6b8b3c` | **CBRANCH** | `` | `(ram, 0x6b8b50, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 27 | `0x6b8b40` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000025c, 8)` | Load value from memory address |
| 28 | `0x6b8b40` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x40c0, 8), (const, 0x13, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 29 | `0x6b8b40` | **PTRSUB** | `(unique, 0x10000182, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x6b8b40` | **PTRSUB** | `(unique, 0x100001da, 8)` | `(unique, 0x10000182, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x6b8b40` | **CAST** | `(unique, 0x1000025c, 8)` | `(unique, 0x100001da, 8)` | Type cast without changing bit representation |
| 32 | `0x6b8b44` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x331680, 8), (unique, 0x48f00, 4)` | Direct function call |
| 33 | `0x6b8b48` | **INT_AND** | `(unique, 0x24900, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4)` | Bitwise AND |
| 34 | `0x6b8b4c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 35 | `0x6b8b4c` | **CBRANCH** | `` | `(ram, 0x6b8b68, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 36 | `0x6b8b50` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b8, 8), (const, 0x1, 8)` | Integer addition |
| 37 | `0x6b8b60` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0xe, 8), (register, 0x40b8, 8)` | Signed integer less-than (<) |
| 38 | `0x6b8b60` | **CBRANCH** | `` | `(ram, 0x6b8b28, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 39 | `0x6b8b60` | **COPY** | `(unique, 0x10000254, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 40 | `0x6b8b68` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000007a, 8)` | Load value from memory address |
| 41 | `0x6b8b68` | **PTRSUB** | `(unique, 0x1000007a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x6b8b6c` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 43 | `0x6b8b6c` | **PTRSUB** | `(unique, 0x1000018a, 8)` | `(register, 0x40c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x6b8b6c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000018a, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x6b8b70` | **PTRSUB** | `(unique, 0x1000019a, 8)` | `(register, 0x40c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x6b8b70` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000019a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x6b8b74` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 48 | `0x6b8b74` | **PTRSUB** | `(unique, 0x100000b2, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x6b8b74` | **PTRSUB** | `(unique, 0x1000010a, 8)` | `(unique, 0x100000b2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x6b8b74` | **PTRSUB** | `(unique, 0x1000014a, 8)` | `(unique, 0x1000010a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x6b8b74` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000014a, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x6b8b78` | **PTRSUB** | `(unique, 0x100000c2, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x6b8b78` | **PTRSUB** | `(unique, 0x1000011a, 8)` | `(unique, 0x100000c2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x6b8b78` | **PTRSUB** | `(unique, 0x1000015a, 8)` | `(unique, 0x1000011a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x6b8b78` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000015a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x6b8b7c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 57 | `0x6b8b80` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x6b8b84` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 59 | `0x6b8b84` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000023c, 8), (unique, 0x10000244, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 60 | `0x6b8b84` | **COPY** | `(unique, 0x1000023c, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 61 | `0x6b8b84` | **COPY** | `(unique, 0x10000244, 8)` | `(unique, 0x10000264, 8)` | Direct copy/assignment of a value |
| 62 | `0x6b8b84` | **CAST** | `(unique, 0x10000264, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 63 | `0x6b8b88` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x6b8b8c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 65 | `0x6b8b90` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 66 | `0x6b8b90` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000022c, 8), (unique, 0x10000234, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 67 | `0x6b8b90` | **COPY** | `(unique, 0x1000022c, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 68 | `0x6b8b90` | **COPY** | `(unique, 0x10000234, 8)` | `(unique, 0x1000026c, 8)` | Direct copy/assignment of a value |
| 69 | `0x6b8b90` | **CAST** | `(unique, 0x1000026c, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 70 | `0x6b8b94` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1000016a, 8)` | Load value from memory address |
| 71 | `0x6b8b94` | **PTRSUB** | `(unique, 0x100000da, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x6b8b94` | **PTRSUB** | `(unique, 0x1000012a, 8)` | `(unique, 0x100000da, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x6b8b94` | **PTRSUB** | `(unique, 0x1000016a, 8)` | `(unique, 0x1000012a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x6b8b98` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1000020a, 8)` | Load value from memory address |
| 75 | `0x6b8b98` | **PTRSUB** | `(unique, 0x100001c2, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x6b8b98` | **PTRSUB** | `(unique, 0x100001f2, 8)` | `(unique, 0x100001c2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x6b8b98` | **PTRSUB** | `(unique, 0x1000020a, 8)` | `(unique, 0x100001f2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x6b8b9c` | **LOAD** | `(register, 0x5020, 8)` | `(const, 0x1b1, 4), (unique, 0x10000274, 8)` | Load value from memory address |
| 79 | `0x6b8b9c` | **PTRSUB** | `(unique, 0x100000e2, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x6b8b9c` | **PTRSUB** | `(unique, 0x10000132, 8)` | `(unique, 0x100000e2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x6b8b9c` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x10000132, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x6b8b9c` | **CAST** | `(unique, 0x10000274, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 83 | `0x6b8ba0` | **LOAD** | `(register, 0x5060, 8)` | `(const, 0x1b1, 4), (unique, 0x1000027c, 8)` | Load value from memory address |
| 84 | `0x6b8ba0` | **PTRSUB** | `(unique, 0x100001ca, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x6b8ba0` | **PTRSUB** | `(unique, 0x100001fa, 8)` | `(unique, 0x100001ca, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x6b8ba0` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x100001fa, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x6b8ba0` | **CAST** | `(unique, 0x1000027c, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 88 | `0x6b8ba4` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 89 | `0x6b8ba8` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 90 | `0x6b8ba8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x6b8bac` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 92 | `0x6b8bac` | **FLOAT_SUB** | `(register, 0x5024, 4)` | `(register, 0x5024, 4), (register, 0x5064, 4)` | Floating-point subtraction |
| 93 | `0x6b8bac` | **SUBPIECE** | `(register, 0x5020, 4)` | `(register, 0x5020, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 94 | `0x6b8bac` | **SUBPIECE** | `(register, 0x5024, 4)` | `(unique, 0x1000021c, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 95 | `0x6b8bac` | **SUBPIECE** | `(register, 0x5060, 4)` | `(register, 0x5060, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 96 | `0x6b8bac` | **SUBPIECE** | `(register, 0x5064, 4)` | `(unique, 0x10000224, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 97 | `0x6b8bac` | **INT_RIGHT** | `(unique, 0x1000021c, 8)` | `(unique, 0x10000284, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 98 | `0x6b8bac` | **INT_RIGHT** | `(unique, 0x10000224, 8)` | `(unique, 0x1000028c, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 99 | `0x6b8bac` | **CAST** | `(unique, 0x10000284, 8)` | `(register, 0x5020, 8)` | Type cast without changing bit representation |
| 100 | `0x6b8bac` | **CAST** | `(unique, 0x1000028c, 8)` | `(register, 0x5060, 8)` | Type cast without changing bit representation |
| 101 | `0x6b8bb0` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 102 | `0x6b8bb0` | **FLOAT_MULT** | `(register, 0x5024, 4)` | `(register, 0x5024, 4), (register, 0x5024, 4)` | Floating-point multiplication |
| 103 | `0x6b8bb4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 104 | `0x6b8bb4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 105 | `0x6b8bbc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5024, 4)` | Floating-point addition |
| 106 | `0x6b8bc0` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 107 | `0x6b8bc4` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 108 | `0x6b8bcc` | **INT_OR** | `(unique, 0x10000294, 1)` | `(register, 0x40a8, 1), (register, 0x100, 1)` | Bitwise OR |
| 109 | `0x6b8bcc` | **CAST** | `(unique, 0x5a100, 1)` | `(unique, 0x10000294, 1)` | Type cast without changing bit representation |
| 110 | `0x6b8bd0` | **CBRANCH** | `` | `(ram, 0x6b8b18, 1), (unique, 0x1000021b, 1)` | Conditional branch based on boolean condition |
| 111 | `0x6b8bd0` | **BOOL_NEGATE** | `(unique, 0x1000021b, 1)` | `(register, 0x100, 1)` | Boolean NOT (logical negation) |
| 112 | `0x6b8be8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 113 | `0x6b8be8` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x40a8, 1)` | Direct copy/assignment of a value |
| 114 | `0x6b8be8` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x40a8, 1)` | Direct copy/assignment of a value |
| 115 | `0x6b8be8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 116 | `0x6b8be8` | **COPY** | `(register, 0x4000, 1)` | `(unique, 0x5a100, 1)` | Direct copy/assignment of a value |
| 117 | `0x6b8be8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 118 | `0x6b8be8` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x40a8, 1)` | Direct copy/assignment of a value |
| 119 | `0x6b8be8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| INT_SLESSEQUAL | Signed integer less-than-or-equal (<=) |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CAST | Type cast without changing bit representation |
| INT_AND | Bitwise AND |
| FLOAT_SUB | Floating-point subtraction |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_RIGHT | Unsigned (logical) right bit shift |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESS | Floating-point less-than |
| INT_OR | Bitwise OR |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 386 | 784 | 398 |
| pCVar1 | (unique, 0x1000023c, 8) | ? | — | 386 | 838 | 452 |
| pCVar1 | (unique, 0x10000244, 8) | ? | — | 386 | 839 | 453 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 383 | 813 | 430 |
| pCVar2 | (unique, 0x1000022c, 8) | ? | — | 383 | 836 | 453 |
| pCVar2 | (unique, 0x10000234, 8) | ? | — | 383 | 837 | 454 |
| bVar3 | (unique, 0x2400, 1) | ? | — | 132 | 133 | 1 |
| bVar3 | (register, 0x100, 1) | ? | — | 699 | 833 | 134 |
| uVar4 | (register, 0x4000, 4) | ? | — | 44 | 103 | 59 |
| uVar5 | (register, 0x4000, 4) | ? | — | 102 | 103 | 1 |
| pCVar6 | (register, 0x4048, 8) | ? | — | 176 | 782 | 606 |
| pCVar7 | (register, 0x4050, 8) | ? | — | 167 | 811 | 644 |
| this | (register, 0x4000, 8) | ? | — | 765 | 774 | 9 |
| uVar16 | (register, 0x5060, 8) | ? | — | 244 | 848 | 604 |
| bVar8 | (unique, 0x5a100, 1) | ? | — | 762 | 849 | 87 |
| bVar8 | (register, 0x40a8, 1) | ? | — | 456 | 830 | 374 |
| bVar8 | (register, 0x40a8, 1) | ? | — | 762 | 763 | 1 |
| iVar9 | (register, 0x40b0, 4) | ? | — | 68 | 702 | 634 |
| iVar9 | (register, 0x40b0, 4) | ? | — | 62 | 702 | 640 |
| iVar9 | (register, 0x40b0, 4) | ? | — | 675 | 676 | 1 |
| iVar9 | (register, 0x40b0, 4) | ? | — | 68 | 702 | 634 |
| lVar10 | (unique, 0x1000024c, 8) | ? | — | 523 | 840 | 317 |
| lVar10 | (unique, 0x10000254, 8) | ? | — | 523 | 841 | 318 |
| lVar10 | (register, 0x40b8, 8) | ? | — | 84 | 796 | 712 |
| pCVar11 | (register, 0x40c0, 8) | ? | — | 95 | 807 | 712 |
| fVar12 | (register, 0x5000, 4) | ? | — | 248 | 269 | 21 |
| fVar13 | (register, 0x5020, 4) | ? | — | 259 | 264 | 5 |
| uVar14 | (register, 0x5020, 8) | ? | — | 239 | 847 | 608 |
| fVar15 | (register, 0x5024, 4) | ? | — | 260 | 265 | 5 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPedIntelligence * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar1 | (unique, 0x3b500, 8) | 0x6b8b84 | PTRSUB@0x6b8b94, PTRSUB@0x6b8b9c |
| pCVar2 | (unique, 0x3b500, 8) | 0x6b8b90 | PTRSUB@0x6b8b98, PTRSUB@0x6b8ba0 |
| bVar8 | (register, 0x40a8, 1) | 0x6b8b18 | COPY@0x6b8be8, INT_OR@0x6b8bcc, COPY@0x6b8be8, COPY@0x6b8be8 |
| iVar9 | (register, 0x40b0, 4) | 0x6b8b28 | INT_ADD@0x6b8b24 |
| iVar9 | (register, 0x40b0, 4) | 0x6b8b18 | INT_SLESS@0x6b8b1c, INT_SEXT@0x6b8b20, MULTIEQUAL@0x6b8b28 |
| lVar10 | (register, 0x40b8, 8) | 0x6b8b28 | INT_SLESSEQUAL@0x6b8b30, PTRADD@0x6b8b38, INT_ADD@0x6b8b50, INT_SLESS@0x6b8b60 |

### SSA Def-Use Graph

Nodes: 29 | Edges: 84

## Decompiler AST

Nodes: 257 | Edges: 256

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6b8ae4 | — |
| block_1 | BlockNode | B1 | 0x6b8b18 | — |
| block_2 | BlockNode | B2 | 0x6b8b20 | — |
| block_3 | BlockNode | B3 | 0x6b8b28 | — |
| block_4 | BlockNode | B4 | 0x6b8bd4 | — |
| block_5 | BlockNode | B5 | 0x6b8b34 | — |
| block_6 | BlockNode | B6 | 0x6b8b40 | — |
| block_7 | BlockNode | B7 | 0x6b8b68 | — |
| block_8 | BlockNode | B8 | 0x6b8b84 | — |
| block_9 | BlockNode | B9 | 0x6b8b84 | — |
| block_10 | BlockNode | B10 | 0x6b8b90 | — |
| block_11 | BlockNode | B11 | 0x6b8b90 | — |
| block_12 | BlockNode | B12 | 0x6b8bd4 | — |
| block_13 | BlockNode | B13 | 0x6b8b50 | — |
| block_14 | BlockNode | B14 | 0x6b8bd4 | — |
| block_15 | BlockNode | B15 | 0x6b8bd4 | — |
| stmt_0 | StmtNode | load | 0x6b8afc | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000004a, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6b8afc | 1 |
| expr_3 | ExprNode | (unique, 0x1000004a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6b8b04 | 2 |
| expr_5 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x63c, 8) | — | — |
| stmt_6 | StmtNode | call | 0x6b8b08 | 3 |
| expr_7 | ExprNode | (register, 0x4000, 4) (ram, 0x323d20, 8), (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x6b8b10 | 4 |
| expr_9 | ExprNode | (register, 0x40b0, 4) (const, 0x0, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x6b8b14 | 5 |
| expr_11 | ExprNode | (register, 0x40a8, 1) (const, 0x0, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x6b8b18 | 6 |
| expr_13 | ExprNode | (register, 0x40b0, 4) (register, 0x40b0, 4), (register, 0x40b0, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x6b8b18 | 7 |
| expr_15 | ExprNode | (register, 0x40a8, 1) (register, 0x40a8, 1), (unique, 0x5a100, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x6b8b1c | 8 |
| expr_17 | ExprNode | (unique, 0x2800, 1) (const, 0xf, 4), (register, 0x40b0, 4) | — | — |
| stmt_18 | StmtNode | branch | 0x6b8b1c | 9 |
| expr_19 | ExprNode | None (ram, 0x6b8bd4, 1), (unique, 0x2800, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x6b8b20 | 10 |
| expr_21 | ExprNode | (register, 0x40b8, 8) (register, 0x40b0, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x6b8b24 | 11 |
| expr_23 | ExprNode | (register, 0x40b0, 4) (register, 0x40b0, 4), (const, 0x1, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x6b8b24 | 12 |
| expr_25 | ExprNode | (unique, 0x1000024c, 8) (register, 0x40b8, 8) | — | — |
| stmt_26 | StmtNode | load | 0x6b8b28 | 13 |
| expr_27 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6b8b28 | 14 |
| expr_29 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x6b8b28 | 15 |
| expr_31 | ExprNode | (register, 0x40b8, 8) (unique, 0x1000024c, 8), (unique, 0x10000254, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6b8b28 | 16 |
| expr_33 | ExprNode | (register, 0x40b0, 4) (register, 0x40b0, 4), (register, 0x40b0, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x6b8b28 | 17 |
| expr_35 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x170, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x6b8b30 | 18 |
| expr_37 | ExprNode | (unique, 0x2200, 1) (register, 0x4040, 8), (register, 0x40b8, 8) | — | — |
| stmt_38 | StmtNode | branch | 0x6b8b30 | 19 |
| expr_39 | ExprNode | None (ram, 0x6b8bd4, 1), (unique, 0x2200, 1) | — | — |
| stmt_40 | StmtNode | load | 0x6b8b38 | 20 |
| expr_41 | ExprNode | (register, 0x40c0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x6b8b38 | 21 |
| expr_43 | ExprNode | (unique, 0x1000006a, 8) (register, 0x4000, 8), (const, 0x218, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x6b8b38 | 22 |
| expr_45 | ExprNode | (unique, 0x100000a2, 8) (unique, 0x1000006a, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x6b8b38 | 23 |
| expr_47 | ExprNode | (unique, 0x100000fa, 8) (unique, 0x100000a2, 8), (const, 0x10, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x6b8b38 | 24 |
| expr_49 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000fa, 8), (register, 0x40b8, 8), (const, 0... | — | — |
| stmt_50 | StmtNode | assignment | 0x6b8b3c | 25 |
| expr_51 | ExprNode | (unique, 0x31600, 1) (register, 0x40c0, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | branch | 0x6b8b3c | 26 |
| expr_53 | ExprNode | None (ram, 0x6b8b50, 1), (unique, 0x31600, 1) | — | — |
| stmt_54 | StmtNode | load | 0x6b8b40 | 27 |
| expr_55 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x1000025c, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x6b8b40 | 28 |
| expr_57 | ExprNode | (unique, 0xc000, 8) (register, 0x40c0, 8), (const, 0x13, 8), (const, 0x60, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x6b8b40 | 29 |
| expr_59 | ExprNode | (unique, 0x10000182, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x6b8b40 | 30 |
| expr_61 | ExprNode | (unique, 0x100001da, 8) (unique, 0x10000182, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x6b8b40 | 31 |
| expr_63 | ExprNode | (unique, 0x1000025c, 8) (unique, 0x100001da, 8) | — | — |
| stmt_64 | StmtNode | call | 0x6b8b44 | 32 |
| expr_65 | ExprNode | (register, 0x4000, 4) (ram, 0x331680, 8), (unique, 0x48f00, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x6b8b48 | 33 |
| expr_67 | ExprNode | (unique, 0x24900, 4) (register, 0x4000, 4), (register, 0x4000, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x6b8b4c | 34 |
| expr_69 | ExprNode | (unique, 0x31300, 1) (unique, 0x24900, 4), (const, 0x0, 4) | — | — |
| stmt_70 | StmtNode | branch | 0x6b8b4c | 35 |
| expr_71 | ExprNode | None (ram, 0x6b8b68, 1), (unique, 0x31300, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x6b8b50 | 36 |
| expr_73 | ExprNode | (unique, 0x23700, 8) (register, 0x40b8, 8), (const, 0x1, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x6b8b60 | 37 |
| expr_75 | ExprNode | (unique, 0x2400, 1) (const, 0xe, 8), (register, 0x40b8, 8) | — | — |
| stmt_76 | StmtNode | branch | 0x6b8b60 | 38 |
| expr_77 | ExprNode | None (ram, 0x6b8b28, 1), (unique, 0x2400, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x6b8b60 | 39 |
| expr_79 | ExprNode | (unique, 0x10000254, 8) (unique, 0x23700, 8) | — | — |
| stmt_80 | StmtNode | load | 0x6b8b68 | 40 |
| expr_81 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000007a, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x6b8b68 | 41 |
| expr_83 | ExprNode | (unique, 0x1000007a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | load | 0x6b8b6c | 42 |
| expr_85 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x6b8b6c | 43 |
| expr_87 | ExprNode | (unique, 0x1000018a, 8) (register, 0x40c0, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x6b8b6c | 44 |
| expr_89 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000018a, 8), (const, 0x18, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x6b8b70 | 45 |
| expr_91 | ExprNode | (unique, 0x1000019a, 8) (register, 0x40c0, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x6b8b70 | 46 |
| expr_93 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000019a, 8), (const, 0x8, 8) | — | — |
| stmt_94 | StmtNode | load | 0x6b8b74 | 47 |
| expr_95 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x6b8b74 | 48 |
| expr_97 | ExprNode | (unique, 0x100000b2, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x6b8b74 | 49 |
| expr_99 | ExprNode | (unique, 0x1000010a, 8) (unique, 0x100000b2, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x6b8b74 | 50 |
| expr_101 | ExprNode | (unique, 0x1000014a, 8) (unique, 0x1000010a, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x6b8b74 | 51 |
| expr_103 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000014a, 8), (const, 0x18, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x6b8b78 | 52 |
| expr_105 | ExprNode | (unique, 0x100000c2, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x6b8b78 | 53 |
| expr_107 | ExprNode | (unique, 0x1000011a, 8) (unique, 0x100000c2, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x6b8b78 | 54 |
| expr_109 | ExprNode | (unique, 0x1000015a, 8) (unique, 0x1000011a, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x6b8b78 | 55 |
| expr_111 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000015a, 8), (const, 0x8, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x6b8b7c | 56 |
| expr_113 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x6b8b80 | 57 |
| expr_115 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x30, 8) | — | — |
| stmt_116 | StmtNode | branch | 0x6b8b84 | 58 |
| expr_117 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x6b8b84 | 59 |
| expr_119 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000023c, 8), (unique, 0x10000244, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x6b8b84 | 60 |
| expr_121 | ExprNode | (unique, 0x1000023c, 8) (unique, 0x23700, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x6b8b84 | 61 |
| expr_123 | ExprNode | (unique, 0x10000244, 8) (unique, 0x10000264, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x6b8b84 | 62 |
| expr_125 | ExprNode | (unique, 0x10000264, 8) (unique, 0x23700, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x6b8b88 | 63 |
| expr_127 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x30, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x6b8b8c | 64 |
| expr_129 | ExprNode | (register, 0x108, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | branch | 0x6b8b90 | 65 |
| expr_131 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_132 | StmtNode | assignment | 0x6b8b90 | 66 |
| expr_133 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000022c, 8), (unique, 0x10000234, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x6b8b90 | 67 |
| expr_135 | ExprNode | (unique, 0x1000022c, 8) (unique, 0x23700, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x6b8b90 | 68 |
| expr_137 | ExprNode | (unique, 0x10000234, 8) (unique, 0x1000026c, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x6b8b90 | 69 |
| expr_139 | ExprNode | (unique, 0x1000026c, 8) (unique, 0x23700, 8) | — | — |
| stmt_140 | StmtNode | load | 0x6b8b94 | 70 |
| expr_141 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1000016a, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x6b8b94 | 71 |
| expr_143 | ExprNode | (unique, 0x100000da, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x6b8b94 | 72 |
| expr_145 | ExprNode | (unique, 0x1000012a, 8) (unique, 0x100000da, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x6b8b94 | 73 |
| expr_147 | ExprNode | (unique, 0x1000016a, 8) (unique, 0x1000012a, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | load | 0x6b8b98 | 74 |
| expr_149 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1000020a, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x6b8b98 | 75 |
| expr_151 | ExprNode | (unique, 0x100001c2, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x6b8b98 | 76 |
| expr_153 | ExprNode | (unique, 0x100001f2, 8) (unique, 0x100001c2, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x6b8b98 | 77 |
| expr_155 | ExprNode | (unique, 0x1000020a, 8) (unique, 0x100001f2, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | load | 0x6b8b9c | 78 |
| expr_157 | ExprNode | (register, 0x5020, 8) (const, 0x1b1, 4), (unique, 0x10000274, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x6b8b9c | 79 |
| expr_159 | ExprNode | (unique, 0x100000e2, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x6b8b9c | 80 |
| expr_161 | ExprNode | (unique, 0x10000132, 8) (unique, 0x100000e2, 8), (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x6b8b9c | 81 |
| expr_163 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000132, 8), (const, 0x4, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x6b8b9c | 82 |
| expr_165 | ExprNode | (unique, 0x10000274, 8) (unique, 0xcb00, 8) | — | — |
| stmt_166 | StmtNode | load | 0x6b8ba0 | 83 |
| expr_167 | ExprNode | (register, 0x5060, 8) (const, 0x1b1, 4), (unique, 0x1000027c, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x6b8ba0 | 84 |
| expr_169 | ExprNode | (unique, 0x100001ca, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x6b8ba0 | 85 |
| expr_171 | ExprNode | (unique, 0x100001fa, 8) (unique, 0x100001ca, 8), (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x6b8ba0 | 86 |
| expr_173 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100001fa, 8), (const, 0x4, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x6b8ba0 | 87 |
| expr_175 | ExprNode | (unique, 0x1000027c, 8) (unique, 0xcb00, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x6b8ba4 | 88 |
| expr_177 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_178 | StmtNode | load | 0x6b8ba8 | 89 |
| expr_179 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x6b8ba8 | 90 |
| expr_181 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x174, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x6b8bac | 91 |
| expr_183 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5060, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x6b8bac | 92 |
| expr_185 | ExprNode | (register, 0x5024, 4) (register, 0x5024, 4), (register, 0x5064, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x6b8bac | 93 |
| expr_187 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 8), (const, 0x0, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x6b8bac | 94 |
| expr_189 | ExprNode | (register, 0x5024, 4) (unique, 0x1000021c, 8), (const, 0x0, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x6b8bac | 95 |
| expr_191 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 8), (const, 0x0, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x6b8bac | 96 |
| expr_193 | ExprNode | (register, 0x5064, 4) (unique, 0x10000224, 8), (const, 0x0, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x6b8bac | 97 |
| expr_195 | ExprNode | (unique, 0x1000021c, 8) (unique, 0x10000284, 8), (const, 0x20, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x6b8bac | 98 |
| expr_197 | ExprNode | (unique, 0x10000224, 8) (unique, 0x1000028c, 8), (const, 0x20, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x6b8bac | 99 |
| expr_199 | ExprNode | (unique, 0x10000284, 8) (register, 0x5020, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x6b8bac | 100 |
| expr_201 | ExprNode | (unique, 0x1000028c, 8) (register, 0x5060, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x6b8bb0 | 101 |
| expr_203 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x6b8bb0 | 102 |
| expr_205 | ExprNode | (register, 0x5024, 4) (register, 0x5024, 4), (register, 0x5024, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x6b8bb4 | 103 |
| expr_207 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x6b8bb4 | 104 |
| expr_209 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x6b8bbc | 105 |
| expr_211 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5024, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x6b8bc0 | 106 |
| expr_213 | ExprNode | (register, 0x5020, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x6b8bc4 | 107 |
| expr_215 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x6b8bcc | 108 |
| expr_217 | ExprNode | (unique, 0x10000294, 1) (register, 0x40a8, 1), (register, 0x100, 1) | — | — |
| stmt_218 | StmtNode | assignment | 0x6b8bcc | 109 |
| expr_219 | ExprNode | (unique, 0x5a100, 1) (unique, 0x10000294, 1) | — | — |
| stmt_220 | StmtNode | branch | 0x6b8bd0 | 110 |
| expr_221 | ExprNode | None (ram, 0x6b8b18, 1), (unique, 0x1000021b, 1) | — | — |
| stmt_222 | StmtNode | assignment | 0x6b8bd0 | 111 |
| expr_223 | ExprNode | (unique, 0x1000021b, 1) (register, 0x100, 1) | — | — |
| stmt_224 | StmtNode | return | 0x6b8be8 | 112 |
| expr_225 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_226 | StmtNode | assignment | 0x6b8be8 | 113 |
| expr_227 | ExprNode | (register, 0x4000, 1) (register, 0x40a8, 1) | — | — |
| stmt_228 | StmtNode | assignment | 0x6b8be8 | 114 |
| expr_229 | ExprNode | (register, 0x4000, 1) (register, 0x40a8, 1) | — | — |
| stmt_230 | StmtNode | return | 0x6b8be8 | 115 |
| expr_231 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_232 | StmtNode | assignment | 0x6b8be8 | 116 |
| expr_233 | ExprNode | (register, 0x4000, 1) (unique, 0x5a100, 1) | — | — |
| stmt_234 | StmtNode | return | 0x6b8be8 | 117 |
| expr_235 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_236 | StmtNode | assignment | 0x6b8be8 | 118 |
| expr_237 | ExprNode | (register, 0x4000, 1) (register, 0x40a8, 1) | — | — |
| stmt_238 | StmtNode | return | 0x6b8be8 | 119 |
| expr_239 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6b8afc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000004a, 8) | exact |
| 1 | 0x6b8afc | (unique, 0x1000004a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000004a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x6b8b04 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x63c, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x63c, 8) | inferred |
| 3 | 0x6b8b08 | (register, 0x4000, 4) = (ram, 0x323d20, 8)((unique, 0x23700, 8), (const, 0x0, 4)) | (register, 0x4000, 4) | (ram, 0x323d20, 8), (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 4 | 0x6b8b10 | (register, 0x40b0, 4) = copy((const, 0x0, 4)) | (register, 0x40b0, 4) | (const, 0x0, 4) | inferred |
| 5 | 0x6b8b14 | (register, 0x40a8, 1) = copy((const, 0x0, 1)) | (register, 0x40a8, 1) | (const, 0x0, 1) | inferred |
| 6 | 0x6b8b18 | (register, 0x40b0, 4) = phi((register, 0x40b0, 4), (register, 0x40b0, 4)) | (register, 0x40b0, 4) | (register, 0x40b0, 4), (register, 0x40b0, 4) | inferred |
| 7 | 0x6b8b18 | (register, 0x40a8, 1) = phi((register, 0x40a8, 1), (unique, 0x5a100, 1)) | (register, 0x40a8, 1) | (register, 0x40a8, 1), (unique, 0x5a100, 1) | inferred |
| 8 | 0x6b8b1c | (unique, 0x2800, 1) = int_sless((const, 0xf, 4), (register, 0x40b0, 4)) | (unique, 0x2800, 1) | (const, 0xf, 4), (register, 0x40b0, 4) | inferred |
| 9 | 0x6b8b1c | if ((unique, 0x2800, 1)) goto (ram, 0x6b8bd4, 1) |  | (ram, 0x6b8bd4, 1), (unique, 0x2800, 1) | inferred |
| 10 | 0x6b8b20 | (register, 0x40b8, 8) = int_sext((register, 0x40b0, 4)) | (register, 0x40b8, 8) | (register, 0x40b0, 4) | inferred |
| 11 | 0x6b8b24 | (register, 0x40b0, 4) = (register, 0x40b0, 4) + (const, 0x1, 4) | (register, 0x40b0, 4) | (register, 0x40b0, 4), (const, 0x1, 4) | exact |
| 12 | 0x6b8b24 | (unique, 0x1000024c, 8) = copy((register, 0x40b8, 8)) | (unique, 0x1000024c, 8) | (register, 0x40b8, 8) | inferred |
| 13 | 0x6b8b28 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 14 | 0x6b8b28 | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 15 | 0x6b8b28 | (register, 0x40b8, 8) = phi((unique, 0x1000024c, 8), (unique, 0x10000254, 8)) | (register, 0x40b8, 8) | (unique, 0x1000024c, 8), (unique, 0x10000254, 8) | inferred |
| 16 | 0x6b8b28 | (register, 0x40b0, 4) = phi((register, 0x40b0, 4), (register, 0x40b0, 4)) | (register, 0x40b0, 4) | (register, 0x40b0, 4), (register, 0x40b0, 4) | inferred |
| 17 | 0x6b8b28 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x170, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x170, 8) | inferred |
| 18 | 0x6b8b30 | (unique, 0x2200, 1) = int_slessequal((register, 0x4040, 8), (register, 0x40b8, 8)) | (unique, 0x2200, 1) | (register, 0x4040, 8), (register, 0x40b8, 8) | inferred |
| 19 | 0x6b8b30 | if ((unique, 0x2200, 1)) goto (ram, 0x6b8bd4, 1) |  | (ram, 0x6b8bd4, 1), (unique, 0x2200, 1) | inferred |
| 20 | 0x6b8b38 | (register, 0x40c0, 8) = *((const, 0x1b1, 4)) | (register, 0x40c0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 21 | 0x6b8b38 | (unique, 0x1000006a, 8) = ptrsub((register, 0x4000, 8), (const, 0x218, 8)) | (unique, 0x1000006a, 8) | (register, 0x4000, 8), (const, 0x218, 8) | inferred |
| 22 | 0x6b8b38 | (unique, 0x100000a2, 8) = ptrsub((unique, 0x1000006a, 8), (const, 0x0, 8)) | (unique, 0x100000a2, 8) | (unique, 0x1000006a, 8), (const, 0x0, 8) | inferred |
| 23 | 0x6b8b38 | (unique, 0x100000fa, 8) = ptrsub((unique, 0x100000a2, 8), (const, 0x10, 8)) | (unique, 0x100000fa, 8) | (unique, 0x100000a2, 8), (const, 0x10, 8) | inferred |
| 24 | 0x6b8b38 | (unique, 0xc200, 8) = ptradd((unique, 0x100000fa, 8), (register, 0x40b8, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000fa, 8), (register, 0x40b8, 8), (const, 0x8, 8) | inferred |
| 25 | 0x6b8b3c | (unique, 0x31600, 1) = int_notequal((register, 0x40c0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40c0, 8), (const, 0x0, 8) | inferred |
| 26 | 0x6b8b3c | if ((unique, 0x31600, 1)) goto (ram, 0x6b8b50, 1) |  | (ram, 0x6b8b50, 1), (unique, 0x31600, 1) | inferred |
| 27 | 0x6b8b40 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000025c, 8) | exact |
| 28 | 0x6b8b40 | (unique, 0xc000, 8) = ptradd((register, 0x40c0, 8), (const, 0x13, 8), (const, 0x60, 8)) | (unique, 0xc000, 8) | (register, 0x40c0, 8), (const, 0x13, 8), (const, 0x60, 8) | inferred |
| 29 | 0x6b8b40 | (unique, 0x10000182, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000182, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 30 | 0x6b8b40 | (unique, 0x100001da, 8) = ptrsub((unique, 0x10000182, 8), (const, 0x0, 8)) | (unique, 0x100001da, 8) | (unique, 0x10000182, 8), (const, 0x0, 8) | inferred |
| 31 | 0x6b8b40 | (unique, 0x1000025c, 8) = cast((unique, 0x100001da, 8)) | (unique, 0x1000025c, 8) | (unique, 0x100001da, 8) | inferred |
| 32 | 0x6b8b44 | (register, 0x4000, 4) = (ram, 0x331680, 8)((unique, 0x48f00, 4)) | (register, 0x4000, 4) | (ram, 0x331680, 8), (unique, 0x48f00, 4) | inferred |
| 33 | 0x6b8b48 | (unique, 0x24900, 4) = int_and((register, 0x4000, 4), (register, 0x4000, 4)) | (unique, 0x24900, 4) | (register, 0x4000, 4), (register, 0x4000, 4) | inferred |
| 34 | 0x6b8b4c | (unique, 0x31300, 1) = int_notequal((unique, 0x24900, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x24900, 4), (const, 0x0, 4) | inferred |
| 35 | 0x6b8b4c | if ((unique, 0x31300, 1)) goto (ram, 0x6b8b68, 1) |  | (ram, 0x6b8b68, 1), (unique, 0x31300, 1) | inferred |
| 36 | 0x6b8b50 | (unique, 0x23700, 8) = (register, 0x40b8, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40b8, 8), (const, 0x1, 8) | exact |
| 37 | 0x6b8b60 | (unique, 0x2400, 1) = int_sless((const, 0xe, 8), (register, 0x40b8, 8)) | (unique, 0x2400, 1) | (const, 0xe, 8), (register, 0x40b8, 8) | inferred |
| 38 | 0x6b8b60 | if ((unique, 0x2400, 1)) goto (ram, 0x6b8b28, 1) |  | (ram, 0x6b8b28, 1), (unique, 0x2400, 1) | inferred |
| 39 | 0x6b8b60 | (unique, 0x10000254, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000254, 8) | (unique, 0x23700, 8) | inferred |
| 40 | 0x6b8b68 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000007a, 8) | exact |
| 41 | 0x6b8b68 | (unique, 0x1000007a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000007a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 42 | 0x6b8b6c | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 43 | 0x6b8b6c | (unique, 0x1000018a, 8) = ptrsub((register, 0x40c0, 8), (const, 0x0, 8)) | (unique, 0x1000018a, 8) | (register, 0x40c0, 8), (const, 0x0, 8) | inferred |
| 44 | 0x6b8b6c | (unique, 0xc200, 8) = ptrsub((unique, 0x1000018a, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000018a, 8), (const, 0x18, 8) | inferred |
| 45 | 0x6b8b70 | (unique, 0x1000019a, 8) = ptrsub((register, 0x40c0, 8), (const, 0x0, 8)) | (unique, 0x1000019a, 8) | (register, 0x40c0, 8), (const, 0x0, 8) | inferred |
| 46 | 0x6b8b70 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000019a, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000019a, 8), (const, 0x8, 8) | inferred |
| 47 | 0x6b8b74 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 48 | 0x6b8b74 | (unique, 0x100000b2, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100000b2, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 49 | 0x6b8b74 | (unique, 0x1000010a, 8) = ptrsub((unique, 0x100000b2, 8), (const, 0x0, 8)) | (unique, 0x1000010a, 8) | (unique, 0x100000b2, 8), (const, 0x0, 8) | inferred |
| 50 | 0x6b8b74 | (unique, 0x1000014a, 8) = ptrsub((unique, 0x1000010a, 8), (const, 0x0, 8)) | (unique, 0x1000014a, 8) | (unique, 0x1000010a, 8), (const, 0x0, 8) | inferred |
| 51 | 0x6b8b74 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000014a, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000014a, 8), (const, 0x18, 8) | inferred |
| 52 | 0x6b8b78 | (unique, 0x100000c2, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100000c2, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 53 | 0x6b8b78 | (unique, 0x1000011a, 8) = ptrsub((unique, 0x100000c2, 8), (const, 0x0, 8)) | (unique, 0x1000011a, 8) | (unique, 0x100000c2, 8), (const, 0x0, 8) | inferred |
| 54 | 0x6b8b78 | (unique, 0x1000015a, 8) = ptrsub((unique, 0x1000011a, 8), (const, 0x0, 8)) | (unique, 0x1000015a, 8) | (unique, 0x1000011a, 8), (const, 0x0, 8) | inferred |
| 55 | 0x6b8b78 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000015a, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000015a, 8), (const, 0x8, 8) | inferred |
| 56 | 0x6b8b7c | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 57 | 0x6b8b80 | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 58 | 0x6b8b84 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 59 | 0x6b8b84 | (unique, 0x3b500, 8) = phi((unique, 0x1000023c, 8), (unique, 0x10000244, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000023c, 8), (unique, 0x10000244, 8) | inferred |
| 60 | 0x6b8b84 | (unique, 0x1000023c, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000023c, 8) | (unique, 0x23700, 8) | inferred |
| 61 | 0x6b8b84 | (unique, 0x10000244, 8) = copy((unique, 0x10000264, 8)) | (unique, 0x10000244, 8) | (unique, 0x10000264, 8) | inferred |
| 62 | 0x6b8b84 | (unique, 0x10000264, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000264, 8) | (unique, 0x23700, 8) | inferred |
| 63 | 0x6b8b88 | (unique, 0x23700, 8) = ptrsub((register, 0x4050, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x30, 8) | inferred |
| 64 | 0x6b8b8c | (register, 0x108, 1) = int_notequal((register, 0x4050, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 65 | 0x6b8b90 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 66 | 0x6b8b90 | (unique, 0x3b500, 8) = phi((unique, 0x1000022c, 8), (unique, 0x10000234, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000022c, 8), (unique, 0x10000234, 8) | inferred |
| 67 | 0x6b8b90 | (unique, 0x1000022c, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000022c, 8) | (unique, 0x23700, 8) | inferred |
| 68 | 0x6b8b90 | (unique, 0x10000234, 8) = copy((unique, 0x1000026c, 8)) | (unique, 0x10000234, 8) | (unique, 0x1000026c, 8) | inferred |
| 69 | 0x6b8b90 | (unique, 0x1000026c, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000026c, 8) | (unique, 0x23700, 8) | inferred |
| 70 | 0x6b8b94 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1000016a, 8) | exact |
| 71 | 0x6b8b94 | (unique, 0x100000da, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100000da, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 72 | 0x6b8b94 | (unique, 0x1000012a, 8) = ptrsub((unique, 0x100000da, 8), (const, 0x0, 8)) | (unique, 0x1000012a, 8) | (unique, 0x100000da, 8), (const, 0x0, 8) | inferred |
| 73 | 0x6b8b94 | (unique, 0x1000016a, 8) = ptrsub((unique, 0x1000012a, 8), (const, 0x0, 8)) | (unique, 0x1000016a, 8) | (unique, 0x1000012a, 8), (const, 0x0, 8) | inferred |
| 74 | 0x6b8b98 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1000020a, 8) | exact |
| 75 | 0x6b8b98 | (unique, 0x100001c2, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100001c2, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 76 | 0x6b8b98 | (unique, 0x100001f2, 8) = ptrsub((unique, 0x100001c2, 8), (const, 0x0, 8)) | (unique, 0x100001f2, 8) | (unique, 0x100001c2, 8), (const, 0x0, 8) | inferred |
| 77 | 0x6b8b98 | (unique, 0x1000020a, 8) = ptrsub((unique, 0x100001f2, 8), (const, 0x0, 8)) | (unique, 0x1000020a, 8) | (unique, 0x100001f2, 8), (const, 0x0, 8) | inferred |
| 78 | 0x6b8b9c | (register, 0x5020, 8) = *((const, 0x1b1, 4)) | (register, 0x5020, 8) | (const, 0x1b1, 4), (unique, 0x10000274, 8) | exact |
| 79 | 0x6b8b9c | (unique, 0x100000e2, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100000e2, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 80 | 0x6b8b9c | (unique, 0x10000132, 8) = ptrsub((unique, 0x100000e2, 8), (const, 0x0, 8)) | (unique, 0x10000132, 8) | (unique, 0x100000e2, 8), (const, 0x0, 8) | inferred |
| 81 | 0x6b8b9c | (unique, 0xcb00, 8) = ptrsub((unique, 0x10000132, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000132, 8), (const, 0x4, 8) | inferred |
| 82 | 0x6b8b9c | (unique, 0x10000274, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000274, 8) | (unique, 0xcb00, 8) | inferred |
| 83 | 0x6b8ba0 | (register, 0x5060, 8) = *((const, 0x1b1, 4)) | (register, 0x5060, 8) | (const, 0x1b1, 4), (unique, 0x1000027c, 8) | exact |
| 84 | 0x6b8ba0 | (unique, 0x100001ca, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100001ca, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 85 | 0x6b8ba0 | (unique, 0x100001fa, 8) = ptrsub((unique, 0x100001ca, 8), (const, 0x0, 8)) | (unique, 0x100001fa, 8) | (unique, 0x100001ca, 8), (const, 0x0, 8) | inferred |
| 86 | 0x6b8ba0 | (unique, 0xcb00, 8) = ptrsub((unique, 0x100001fa, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (unique, 0x100001fa, 8), (const, 0x4, 8) | inferred |
| 87 | 0x6b8ba0 | (unique, 0x1000027c, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x1000027c, 8) | (unique, 0xcb00, 8) | inferred |
| 88 | 0x6b8ba4 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 89 | 0x6b8ba8 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 90 | 0x6b8ba8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x174, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x174, 8) | inferred |
| 91 | 0x6b8bac | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 92 | 0x6b8bac | (register, 0x5024, 4) = float_sub((register, 0x5024, 4), (register, 0x5064, 4)) | (register, 0x5024, 4) | (register, 0x5024, 4), (register, 0x5064, 4) | inferred |
| 93 | 0x6b8bac | (register, 0x5020, 4) = subpiece((register, 0x5020, 8), (const, 0x0, 4)) | (register, 0x5020, 4) | (register, 0x5020, 8), (const, 0x0, 4) | inferred |
| 94 | 0x6b8bac | (register, 0x5024, 4) = subpiece((unique, 0x1000021c, 8), (const, 0x0, 4)) | (register, 0x5024, 4) | (unique, 0x1000021c, 8), (const, 0x0, 4) | inferred |
| 95 | 0x6b8bac | (register, 0x5060, 4) = subpiece((register, 0x5060, 8), (const, 0x0, 4)) | (register, 0x5060, 4) | (register, 0x5060, 8), (const, 0x0, 4) | inferred |
| 96 | 0x6b8bac | (register, 0x5064, 4) = subpiece((unique, 0x10000224, 8), (const, 0x0, 4)) | (register, 0x5064, 4) | (unique, 0x10000224, 8), (const, 0x0, 4) | inferred |
| 97 | 0x6b8bac | (unique, 0x1000021c, 8) = int_right((unique, 0x10000284, 8), (const, 0x20, 4)) | (unique, 0x1000021c, 8) | (unique, 0x10000284, 8), (const, 0x20, 4) | inferred |
| 98 | 0x6b8bac | (unique, 0x10000224, 8) = int_right((unique, 0x1000028c, 8), (const, 0x20, 4)) | (unique, 0x10000224, 8) | (unique, 0x1000028c, 8), (const, 0x20, 4) | inferred |
| 99 | 0x6b8bac | (unique, 0x10000284, 8) = cast((register, 0x5020, 8)) | (unique, 0x10000284, 8) | (register, 0x5020, 8) | inferred |
| 100 | 0x6b8bac | (unique, 0x1000028c, 8) = cast((register, 0x5060, 8)) | (unique, 0x1000028c, 8) | (register, 0x5060, 8) | inferred |
| 101 | 0x6b8bb0 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 102 | 0x6b8bb0 | (register, 0x5024, 4) = float_mult((register, 0x5024, 4), (register, 0x5024, 4)) | (register, 0x5024, 4) | (register, 0x5024, 4), (register, 0x5024, 4) | inferred |
| 103 | 0x6b8bb4 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 104 | 0x6b8bb4 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 105 | 0x6b8bbc | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5024, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5024, 4) | inferred |
| 106 | 0x6b8bc0 | (register, 0x5020, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 107 | 0x6b8bc4 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 108 | 0x6b8bcc | (unique, 0x10000294, 1) = int_or((register, 0x40a8, 1), (register, 0x100, 1)) | (unique, 0x10000294, 1) | (register, 0x40a8, 1), (register, 0x100, 1) | inferred |
| 109 | 0x6b8bcc | (unique, 0x5a100, 1) = cast((unique, 0x10000294, 1)) | (unique, 0x5a100, 1) | (unique, 0x10000294, 1) | inferred |
| 110 | 0x6b8bd0 | if ((unique, 0x1000021b, 1)) goto (ram, 0x6b8b18, 1) |  | (ram, 0x6b8b18, 1), (unique, 0x1000021b, 1) | inferred |
| 111 | 0x6b8bd0 | (unique, 0x1000021b, 1) = bool_negate((register, 0x100, 1)) | (unique, 0x1000021b, 1) | (register, 0x100, 1) | inferred |
| 112 | 0x6b8be8 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 113 | 0x6b8be8 | (register, 0x4000, 1) = copy((register, 0x40a8, 1)) | (register, 0x4000, 1) | (register, 0x40a8, 1) | inferred |
| 114 | 0x6b8be8 | (register, 0x4000, 1) = copy((register, 0x40a8, 1)) | (register, 0x4000, 1) | (register, 0x40a8, 1) | inferred |
| 115 | 0x6b8be8 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 116 | 0x6b8be8 | (register, 0x4000, 1) = copy((unique, 0x5a100, 1)) | (register, 0x4000, 1) | (unique, 0x5a100, 1) | inferred |
| 117 | 0x6b8be8 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 118 | 0x6b8be8 | (register, 0x4000, 1) = copy((register, 0x40a8, 1)) | (register, 0x4000, 1) | (register, 0x40a8, 1) | inferred |
| 119 | 0x6b8be8 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 16 | **Edges:** 20

```mermaid
flowchart TD
    BB0["Block 0\n0x6b8ae4\n0x6b8b14"]
    BB1["Block 1\n0x6b8b18\n0x6b8b1c"]
    BB2["Block 2\n0x6b8b20\n0x6b8b24"]
    BB3["Block 3\n0x6b8b28\n0x6b8b30"]
    BB4["Block 4\n0x6b8bd4\n0x6b8be8"]
    BB5["Block 5\n0x6b8b34\n0x6b8b3c"]
    BB6["Block 6\n0x6b8b40\n0x6b8b4c"]
    BB7["Block 7\n0x6b8b68\n0x6b8b84"]
    BB8["Block 8\n0x6b8b84\n0x6b8b84"]
    BB9["Block 9\n0x6b8b84\n0x6b8b90"]
    BB10["Block 10\n0x6b8b90\n0x6b8b90"]
    BB11["Block 11\n0x6b8b90\n0x6b8bd0"]
    BB12["Block 12\n0x6b8bd4\n0x6b8be8"]
    BB13["Block 13\n0x6b8b50\n0x6b8b60"]
    BB14["Block 14\n0x6b8bd4\n0x6b8be8"]
    BB15["Block 15\n0x6b8bd4\n0x6b8be8"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB15
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB15
    BB5 -->|"branch false"| BB13
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB13
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB15
    BB11 -->|"branch true"| BB1
    BB13 -->|"branch false"| BB3
    BB13 -->|"branch true"| BB15
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6b8ae4 | 0x6b8b14 | 0 | 1 |
| 1 | 0x6b8b18 | 0x6b8b1c | 2 | 2 |
| 2 | 0x6b8b20 | 0x6b8b24 | 1 | 1 |
| 3 | 0x6b8b28 | 0x6b8b30 | 2 | 2 |
| 4 | 0x6b8bd4 | 0x6b8be8 | 1 | 0 |
| 5 | 0x6b8b34 | 0x6b8b3c | 1 | 2 |
| 6 | 0x6b8b40 | 0x6b8b4c | 1 | 2 |
| 7 | 0x6b8b68 | 0x6b8b84 | 1 | 2 |
| 8 | 0x6b8b84 | 0x6b8b84 | 1 | 1 |
| 9 | 0x6b8b84 | 0x6b8b90 | 2 | 2 |
| 10 | 0x6b8b90 | 0x6b8b90 | 1 | 1 |
| 11 | 0x6b8b90 | 0x6b8bd0 | 2 | 2 |
| 12 | 0x6b8bd4 | 0x6b8be8 | 1 | 0 |
| 13 | 0x6b8b50 | 0x6b8b60 | 2 | 2 |
| 14 | 0x6b8bd4 | 0x6b8be8 | 1 | 0 |
| 15 | 0x6b8bd4 | 0x6b8be8 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 10 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x6b8ae4\n0x6b8b17"]
    BB1["Block 1\n0x6b8b18\n0x6b8b1f"]
    BB2["Block 2\n0x6b8b20\n0x6b8b27"]
    BB3["Block 3\n0x6b8b28\n0x6b8b33"]
    BB4["Block 4\n0x6b8b34\n0x6b8b3f"]
    BB5["Block 5\n0x6b8b40\n0x6b8b4f"]
    BB6["Block 6\n0x6b8b50\n0x6b8b63"]
    BB7["Block 7\n0x6b8b64\n0x6b8b67"]
    BB8["Block 8\n0x6b8b68\n0x6b8bd3"]
    BB9["Block 9\n0x6b8bd4\n0x6b8beb"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB9
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB9
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB8
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB3
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB9
    BB8 -->|"CONDITIONAL JUMP"| BB1
    BB8 -->|"FALL THROUGH"| BB9
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6b8ae4 | 0x6b8b17 | 13 |
| 1 | 0x6b8b18 | 0x6b8b1f | 2 |
| 2 | 0x6b8b20 | 0x6b8b27 | 2 |
| 3 | 0x6b8b28 | 0x6b8b33 | 3 |
| 4 | 0x6b8b34 | 0x6b8b3f | 3 |
| 5 | 0x6b8b40 | 0x6b8b4f | 4 |
| 6 | 0x6b8b50 | 0x6b8b63 | 5 |
| 7 | 0x6b8b64 | 0x6b8b67 | 1 |
| 8 | 0x6b8b68 | 0x6b8bd3 | 27 |
| 9 | 0x6b8bd4 | 0x6b8beb | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 1 | 2 |
| 2 | 3 |
| 3 | 5 |
| 5 | 6 |
| 6 | 7 |
| 5 | 13 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPedIntelligence * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x323d20, 8) |
| call_arg | callee: (ram, 0x331680, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    FindRespectedFriendInInformRange["FindRespectedFriendInInformRange"]
    IsScanPermitted_caller["IsScanPermitted"]
    IsScanPermitted_caller --> FindRespectedFriendInInformRange
    GetAcquaintances_callee["GetAcquaintances"]
    FindRespectedFriendInInformRange -->|"call"| GetAcquaintances_callee
    GetPedFlag_callee["GetPedFlag"]
    FindRespectedFriendInInformRange -->|"call"| GetPedFlag_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `IsScanPermitted` | `CPedAcquaintanceScanner` | `0x6b7ee0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetAcquaintances` | `CAcquaintance` | `0x323d20` | `0x6b8b08` | No | Yes | GetAcquaintances |
| `GetPedFlag` | `CPedType` | `0x331680` | `0x6b8b44` | No | Yes | GetPedFlag |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87d9a8` | — | — | INDIRECTION | No | Yes |
| `0x8e5f08` | — | — | DATA | No | Yes |
| `0x6b7f74` | CPedAcquaintanceScanner::IsScanPermitted | CPedAcquaintanceScanner | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CPedIntelligence::FindRespectedFriendInInformRange | CPedIntelligence | WRITE | Yes | Yes |

## Class Context: `CPedIntelligence`

```mermaid
classDiagram
    class CPedIntelligence {
        CPed * m_pPed
        CTaskManager m_taskManager
        CEventHandler m_eventHandler
        CEventGroup m_eventGroup
        int m_iDecisionMakerType
        GetUsingParachute()
        TestForStealthKill()
        GetEffectInUse()
        IsInSeeingRange()
        SetSeeingRange()
    }
    note "No inheritance relations found"
```

