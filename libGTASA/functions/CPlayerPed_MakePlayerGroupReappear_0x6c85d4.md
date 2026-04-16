# Function: `MakePlayerGroupReappear`

> **Qualified Name:** `CPlayerPed::MakePlayerGroupReappear`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6c85d4` |
| **Signature** | `void MakePlayerGroupReappear(CPlayerPed * this)` |
| **Return Type** | `void` |
| **Namespace** | `CPlayerPed` |
| **Class** | `CPlayerPed` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 46 |
| **Body Range** | `0x6c85d4` .. `0x6c868b` |

## Function Metadata

**Comment:**

PlayerPed.cpp:5381
DWARF DIE: e1ebc1
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void MakePlayerGroupReappear(CPlayerPed * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6c85d4
 * Qualified namespace: CPlayerPed
 * Class / struct (namespace): CPlayerPed
 * Signature: void MakePlayerGroupReappear(CPlayerPed * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetMember @ 0x328020 | CPedGroupMembership
 * TYPE: CPed * | CPed
 * TYPE: undefined8 | undefined8
 * TYPE: bool | bool
 * TYPE: long | long
 * TYPE: /DWARF/Entity.h/CEntity/CFlags
pack()
Structure CFlags {
   0   uint32:1(0)   1   bUsesCollision   " | /DWARF/Entity.h/CEntity/CFlags
pack()
Structure CFlags {
   0   uint32:1(0)   1   bUsesCollision   ""
   0   uint32:1(1)   1   bCollisionProcessed   ""
   0   uint32:1(2)   1   bIsStatic   ""
   0   uint32:1(3)   1   bHasContacted   ""
   0   uint32:1(4)   1   bIsStuck   ""
   0   uint32:1(5)   1   bIsInSafePosition   ""
   0   uint32:1(6)   1   bWasPostponed   ""
   0   uint32:1(7)   1   bIsVisible   ""
   1   uint32:1(0)   1   bIsBIGBuilding   ""
   1   uint32:1(1)   1   bRenderDamaged   ""
   1   uint32:1(2)   1   bStreamingDontDelete   ""
   1   uint32:1(3)   1   bRemoveFromWorld   ""
   1   uint32:1(4)   1   bHasHitWall   ""
   1   uint32:1(5)   1   bImBeingRendered   ""
   1   uint32:1(6)   1   bDrawLast   ""
   1   uint32:1(7)   1   bDistanceFade   ""
   2   uint32:1(0)   1   bDontCastShadowsOn   ""
   2   uint32:1(1)   1   bOffscreen   ""
   2   uint32:1(2)   1   bIsStaticWaitingForCollision   ""
   2   uint32:1(3)   1   bDontStream   ""
   2   uint32:1(4)   1   bUnderwater   ""
   2   uint32:1(5)   1   bHasPreRenderEffects   ""
   2   uint32:1(6)   1   bIsTempBuilding   ""
   2   uint32:1(7)   1   bDontUpdateHierarchy   ""
   3   uint32:1(0)   1   bHasRoadsignText   ""
   3   uint32:1(1)   1   bDisplayedSuperLowLOD   ""
   3   uint32:1(2)   1   bIsProcObject   ""
   3   uint32:1(3)   1   bBackfaceCulled   ""
   3   uint32:1(4)   1   bLightObject   ""
   3   uint32:1(5)   1   bUnimportantStream   ""
   3   uint32:1(6)   1   bTunnel   ""
   3   uint32:1(7)   1   bTunnelTransition   ""
   4   uint32   4   bdummy   ""
}
Length: 8 Alignment: 4
 * TYPE: ulong | ulong
 * TYPE: CPlayerPed * | CPlayerPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* PlayerPed.cpp:5381
   DWARF DIE: e1ebc1
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void MakePlayerGroupReappear(CPlayerPed * this) */

void __thiscall CPlayerPed::MakePlayerGroupReappear(CPlayerPed *this)

{
  bool bVar1;
  CPed *pCVar2;
  undefined8 uVar3;
  CFlags CVar4;
  ulong uVar5;
  long lVar6;
  
  lVar6 = 0;
  do {
                    /* Begin: lexical_block_0
                       Unresolved local var: Int32 Member@[???]
                       Begin: lexical_block_0_0
                       Unresolved local var: CPed * pPed@[???] */
                    /* Begin: inline CPedGroupMembership * GetGroupMembership(CPedGroup * this) */
    pCVar2 = CPedGroupMembership::GetMember
                       (&CPedGroups::ms_groups[((this->super_CPed).m_pPlayerData)->m_PlayerGroup].
                         m_membership,(int)lVar6);
    if ((pCVar2 != (CPed *)0x0) && (pCVar2->CharCreatedBy != '\x02')) {
      CVar4 = (pCVar2->super_CPhysical).super_CEntity.m_nFlags;
      (pCVar2->super_CPhysical).super_CEntity.m_nFlags = (CFlags)((ulong)CVar4 | 0x80);
      uVar3 = *(undefined8 *)&pCVar2->m_nPedFlags;
      uVar5 = *(ulong *)&(pCVar2->m_nPedFlags).field_0x8;
      if (((uint)uVar3 >> 8 & 1) == 0) {
                    /* Begin: inline void SetUsesCollision(CEntity * this, bool bUsesCollision) */
        (pCVar2->super_CPhysical).super_CEntity.m_nFlags = (CFlags)((ulong)CVar4 | 0x81);
      }
      bVar1 = abTempNeverLeavesGroup[lVar6];
      *(undefined8 *)&pCVar2->m_nPedFlags = uVar3;
      *(ulong *)&(pCVar2->m_nPedFlags).field_0x8 = uVar5 & 0xffffffffffffbfff | (ulong)bVar1 << 0xe;
    }
    lVar6 = lVar6 + 1;
  } while (lVar6 != 7);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6c85fc` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1 | `0x6c8608` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2 | `0x6c8608` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3 | `0x6c8608` | **PTRSUB** | `(unique, 0x10000038, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x6c8608` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000038, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x6c8610` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 6 | `0x6c8610` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 7 | `0x6c8610` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x4c, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x6c861c` | **PTRSUB** | `(unique, 0x10000020, 8)` | `(const, 0x0, 8), (const, 0xd89c20, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x6c861c` | **PTRADD** | `(unique, 0x100000b8, 8)` | `(unique, 0x10000020, 8), (register, 0x4040, 8), (const, 0x4a0, 8)` | Pointer arithmetic with element-size scaling |
| 10 | `0x6c861c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100000b8, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x6c8620` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x328020, 8), (unique, 0x23700, 8), (unique, 0x10000009, 4)` | Direct function call |
| 12 | `0x6c8620` | **SUBPIECE** | `(unique, 0x10000009, 4)` | `(register, 0x40a0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 13 | `0x6c8624` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 14 | `0x6c8624` | **CBRANCH** | `` | `(ram, 0x6c866c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 15 | `0x6c8628` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 16 | `0x6c8628` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x548, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x6c862c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 1)` | Integer inequality comparison (!=) |
| 18 | `0x6c8630` | **CBRANCH** | `` | `(ram, 0x6c866c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 19 | `0x6c8634` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 20 | `0x6c8634` | **PTRSUB** | `(unique, 0x10000060, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x6c8634` | **PTRSUB** | `(unique, 0x100000d0, 8)` | `(unique, 0x10000060, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x6c8634` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000d0, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x6c8638` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x6c863c` | **PTRSUB** | `(unique, 0x10000078, 8)` | `(register, 0x4000, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x6c863c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000078, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x6c8640` | **INT_OR** | `(register, 0x4048, 8)` | `(unique, 0x10000128, 8), (const, 0x80, 8)` | Bitwise OR |
| 27 | `0x6c8640` | **CAST** | `(unique, 0x10000128, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 28 | `0x6c8644` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000130, 8)` | Store value to memory address |
| 29 | `0x6c8644` | **PTRSUB** | `(unique, 0x10000088, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x6c8644` | **PTRSUB** | `(unique, 0x100000e8, 8)` | `(unique, 0x10000088, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x6c8644` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000e8, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x6c8644` | **CAST** | `(unique, 0x10000130, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 33 | `0x6c8648` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000138, 8)` | Load value from memory address |
| 34 | `0x6c8648` | **CAST** | `(unique, 0x10000138, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 35 | `0x6c864c` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0x10000140, 8)` | Load value from memory address |
| 36 | `0x6c864c` | **CAST** | `(unique, 0x10000140, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 37 | `0x6c8650` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4048, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 38 | `0x6c8650` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 39 | `0x6c8650` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 40 | `0x6c8650` | **CBRANCH** | `` | `(ram, 0x6c865c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 41 | `0x6c8650` | **SUBPIECE** | `(register, 0x4048, 4)` | `(register, 0x4048, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 42 | `0x6c8654` | **INT_OR** | `(register, 0x4050, 8)` | `(unique, 0x10000148, 8), (const, 0x81, 8)` | Bitwise OR |
| 43 | `0x6c8654` | **CAST** | `(unique, 0x10000148, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 44 | `0x6c8658` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000150, 8)` | Store value to memory address |
| 45 | `0x6c8658` | **PTRSUB** | `(unique, 0x10000098, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x6c8658` | **PTRSUB** | `(unique, 0x100000f8, 8)` | `(unique, 0x10000098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x6c8658` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000f8, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x6c8658` | **CAST** | `(unique, 0x10000150, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 49 | `0x6c865c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000030, 8), (register, 0x40a0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 50 | `0x6c865c` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 51 | `0x6c865c` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 52 | `0x6c865c` | **PTRSUB** | `(unique, 0x10000030, 8)` | `(const, 0x0, 8), (const, 0xd8dced, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x6c8660` | **INT_AND** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (const, 0xffffffffffffbfff, 8)` | Bitwise AND |
| 54 | `0x6c8664` | **INT_LEFT** | `(unique, 0x8800, 8)` | `(register, 0x4050, 8), (const, 0xe, 4)` | Left bit shift |
| 55 | `0x6c8664` | **INT_OR** | `(register, 0x4050, 8)` | `(register, 0x4058, 8), (unique, 0x8800, 8)` | Bitwise OR |
| 56 | `0x6c8668` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000158, 8), (register, 0x4048, 8)` | Store value to memory address |
| 57 | `0x6c8668` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000160, 8), (register, 0x4050, 8)` | Store value to memory address |
| 58 | `0x6c8668` | **PTRSUB** | `(unique, 0x100000a8, 8)` | `(register, 0x4000, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x6c8668` | **PTRSUB** | `(unique, 0x74100, 8)` | `(unique, 0x100000a8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x6c8668` | **CAST** | `(unique, 0x10000158, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 61 | `0x6c8668` | **CAST** | `(unique, 0x10000160, 8)` | `(unique, 0x74100, 8)` | Type cast without changing bit representation |
| 62 | `0x6c866c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8)` | Integer addition |
| 63 | `0x6c8670` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x7, 8)` | Integer inequality comparison (!=) |
| 64 | `0x6c8674` | **CBRANCH** | `` | `(ram, 0x6c8608, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 65 | `0x6c8688` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALL | Direct function call |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_OR | Bitwise OR |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| INT_EQUAL | Integer equality comparison (==) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_LEFT | Left bit shift |
| INT_ADD | Integer addition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar2 | (register, 0x4000, 8) | ? | — | 57 | 308 | 251 |
| uVar3 | (register, 0x4048, 8) | ? | — | 94 | 254 | 160 |
| bVar1 | (unique, 0x4a300, 1) | ? | — | 109 | 110 | 1 |
| lVar6 | (unique, 0x23700, 8) | ? | — | 123 | 266 | 143 |
| lVar6 | (register, 0x40a0, 8) | ? | — | 108 | 268 | 160 |
| lVar6 | (register, 0x40a0, 8) | ? | — | 38 | 266 | 228 |
| CVar4 | (register, 0x4050, 8) | ? | — | 75 | 328 | 253 |
| uVar5 | (register, 0x4058, 8) | ? | — | 96 | 111 | 15 |
| this | (register, 0x4000, 8) | ? | — | 294 | 294 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPlayerPed * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar6 | (register, 0x40a0, 8) | 0x6c8608 | SUBPIECE@0x6c8620, PTRADD@0x6c865c, INT_ADD@0x6c866c |

### SSA Def-Use Graph

Nodes: 9 | Edges: 29

## Decompiler AST

Nodes: 141 | Edges: 140

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6c85d4 | — |
| block_1 | BlockNode | B1 | 0x6c8608 | — |
| block_2 | BlockNode | B2 | 0x6c8628 | — |
| block_3 | BlockNode | B3 | 0x6c8634 | — |
| block_4 | BlockNode | B4 | 0x6c8654 | — |
| block_5 | BlockNode | B5 | 0x6c865c | — |
| block_6 | BlockNode | B6 | 0x6c866c | — |
| block_7 | BlockNode | B7 | 0x6c8678 | — |
| stmt_0 | StmtNode | assignment | 0x6c85fc | 0 |
| expr_1 | ExprNode | (register, 0x40a0, 8) (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | load | 0x6c8608 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6c8608 | 2 |
| expr_5 | ExprNode | (register, 0x40a0, 8) (register, 0x40a0, 8), (unique, 0x23700, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6c8608 | 3 |
| expr_7 | ExprNode | (unique, 0x10000038, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6c8608 | 4 |
| expr_9 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000038, 8), (const, 0x540, 8) | — | — |
| stmt_10 | StmtNode | load | 0x6c8610 | 5 |
| expr_11 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6c8610 | 6 |
| expr_13 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x6c8610 | 7 |
| expr_15 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x4c, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6c861c | 8 |
| expr_17 | ExprNode | (unique, 0x10000020, 8) (const, 0x0, 8), (const, 0xd89c20, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6c861c | 9 |
| expr_19 | ExprNode | (unique, 0x100000b8, 8) (unique, 0x10000020, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_20 | StmtNode | assignment | 0x6c861c | 10 |
| expr_21 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000b8, 8), (const, 0x10, 8) | — | — |
| stmt_22 | StmtNode | call | 0x6c8620 | 11 |
| expr_23 | ExprNode | (register, 0x4000, 8) (ram, 0x328020, 8), (unique, 0x23700, 8), (unique, 0x10... | — | — |
| stmt_24 | StmtNode | assignment | 0x6c8620 | 12 |
| expr_25 | ExprNode | (unique, 0x10000009, 4) (register, 0x40a0, 8), (const, 0x0, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x6c8624 | 13 |
| expr_27 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | branch | 0x6c8624 | 14 |
| expr_29 | ExprNode | None (ram, 0x6c866c, 1), (unique, 0x31600, 1) | — | — |
| stmt_30 | StmtNode | load | 0x6c8628 | 15 |
| expr_31 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6c8628 | 16 |
| expr_33 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x548, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x6c862c | 17 |
| expr_35 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x2, 1) | — | — |
| stmt_36 | StmtNode | branch | 0x6c8630 | 18 |
| expr_37 | ExprNode | None (ram, 0x6c866c, 1), (register, 0x108, 1) | — | — |
| stmt_38 | StmtNode | load | 0x6c8634 | 19 |
| expr_39 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6c8634 | 20 |
| expr_41 | ExprNode | (unique, 0x10000060, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x6c8634 | 21 |
| expr_43 | ExprNode | (unique, 0x100000d0, 8) (unique, 0x10000060, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x6c8634 | 22 |
| expr_45 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000d0, 8), (const, 0x28, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x6c8638 | 23 |
| expr_47 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x584, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x6c863c | 24 |
| expr_49 | ExprNode | (unique, 0x10000078, 8) (register, 0x4000, 8), (const, 0x584, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x6c863c | 25 |
| expr_51 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000078, 8), (const, 0x8, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x6c8640 | 26 |
| expr_53 | ExprNode | (register, 0x4048, 8) (unique, 0x10000128, 8), (const, 0x80, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x6c8640 | 27 |
| expr_55 | ExprNode | (unique, 0x10000128, 8) (register, 0x4050, 8) | — | — |
| stmt_56 | StmtNode | store | 0x6c8644 | 28 |
| expr_57 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000130, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x6c8644 | 29 |
| expr_59 | ExprNode | (unique, 0x10000088, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x6c8644 | 30 |
| expr_61 | ExprNode | (unique, 0x100000e8, 8) (unique, 0x10000088, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x6c8644 | 31 |
| expr_63 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000e8, 8), (const, 0x28, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x6c8644 | 32 |
| expr_65 | ExprNode | (unique, 0x10000130, 8) (register, 0x4048, 8) | — | — |
| stmt_66 | StmtNode | load | 0x6c8648 | 33 |
| expr_67 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x10000138, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x6c8648 | 34 |
| expr_69 | ExprNode | (unique, 0x10000138, 8) (unique, 0x23700, 8) | — | — |
| stmt_70 | StmtNode | load | 0x6c864c | 35 |
| expr_71 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0x10000140, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x6c864c | 36 |
| expr_73 | ExprNode | (unique, 0x10000140, 8) (unique, 0x23700, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x6c8650 | 37 |
| expr_75 | ExprNode | (unique, 0x30900, 4) (register, 0x4048, 4), (const, 0x8, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x6c8650 | 38 |
| expr_77 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x6c8650 | 39 |
| expr_79 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_80 | StmtNode | branch | 0x6c8650 | 40 |
| expr_81 | ExprNode | None (ram, 0x6c865c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x6c8650 | 41 |
| expr_83 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 8), (const, 0x0, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x6c8654 | 42 |
| expr_85 | ExprNode | (register, 0x4050, 8) (unique, 0x10000148, 8), (const, 0x81, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x6c8654 | 43 |
| expr_87 | ExprNode | (unique, 0x10000148, 8) (register, 0x4050, 8) | — | — |
| stmt_88 | StmtNode | store | 0x6c8658 | 44 |
| expr_89 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000150, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x6c8658 | 45 |
| expr_91 | ExprNode | (unique, 0x10000098, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x6c8658 | 46 |
| expr_93 | ExprNode | (unique, 0x100000f8, 8) (unique, 0x10000098, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x6c8658 | 47 |
| expr_95 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000f8, 8), (const, 0x28, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x6c8658 | 48 |
| expr_97 | ExprNode | (unique, 0x10000150, 8) (register, 0x4050, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x6c865c | 49 |
| expr_99 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000030, 8), (register, 0x40a0, 8), (const, 0... | — | — |
| stmt_100 | StmtNode | load | 0x6c865c | 50 |
| expr_101 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x6c865c | 51 |
| expr_103 | ExprNode | (register, 0x4050, 8) (unique, 0x4a300, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x6c865c | 52 |
| expr_105 | ExprNode | (unique, 0x10000030, 8) (const, 0x0, 8), (const, 0xd8dced, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x6c8660 | 53 |
| expr_107 | ExprNode | (register, 0x4058, 8) (register, 0x4058, 8), (const, 0xffffffffffffbfff, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x6c8664 | 54 |
| expr_109 | ExprNode | (unique, 0x8800, 8) (register, 0x4050, 8), (const, 0xe, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x6c8664 | 55 |
| expr_111 | ExprNode | (register, 0x4050, 8) (register, 0x4058, 8), (unique, 0x8800, 8) | — | — |
| stmt_112 | StmtNode | store | 0x6c8668 | 56 |
| expr_113 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000158, 8), (register, 0x4048, 8) | — | — |
| stmt_114 | StmtNode | store | 0x6c8668 | 57 |
| expr_115 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000160, 8), (register, 0x4050, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x6c8668 | 58 |
| expr_117 | ExprNode | (unique, 0x100000a8, 8) (register, 0x4000, 8), (const, 0x584, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x6c8668 | 59 |
| expr_119 | ExprNode | (unique, 0x74100, 8) (unique, 0x100000a8, 8), (const, 0x8, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x6c8668 | 60 |
| expr_121 | ExprNode | (unique, 0x10000158, 8) (unique, 0x23700, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x6c8668 | 61 |
| expr_123 | ExprNode | (unique, 0x10000160, 8) (unique, 0x74100, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x6c866c | 62 |
| expr_125 | ExprNode | (unique, 0x23700, 8) (register, 0x40a0, 8), (const, 0x1, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x6c8670 | 63 |
| expr_127 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0x7, 8) | — | — |
| stmt_128 | StmtNode | branch | 0x6c8674 | 64 |
| expr_129 | ExprNode | None (ram, 0x6c8608, 1), (register, 0x108, 1) | — | — |
| stmt_130 | StmtNode | return | 0x6c8688 | 65 |
| expr_131 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6c85fc | (register, 0x40a0, 8) = copy((const, 0x0, 8)) | (register, 0x40a0, 8) | (const, 0x0, 8) | inferred |
| 1 | 0x6c8608 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 2 | 0x6c8608 | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (unique, 0x23700, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (unique, 0x23700, 8) | inferred |
| 3 | 0x6c8608 | (unique, 0x10000038, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000038, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x6c8608 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000038, 8), (const, 0x540, 8)) | (unique, 0xc200, 8) | (unique, 0x10000038, 8), (const, 0x540, 8) | inferred |
| 5 | 0x6c8610 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 6 | 0x6c8610 | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 7 | 0x6c8610 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x4c, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x4c, 8) | inferred |
| 8 | 0x6c861c | (unique, 0x10000020, 8) = ptrsub((const, 0x0, 8), (const, 0xd89c20, 8)) | (unique, 0x10000020, 8) | (const, 0x0, 8), (const, 0xd89c20, 8) | inferred |
| 9 | 0x6c861c | (unique, 0x100000b8, 8) = ptradd((unique, 0x10000020, 8), (register, 0x4040, 8), (const, 0x4a0, 8)) | (unique, 0x100000b8, 8) | (unique, 0x10000020, 8), (register, 0x4040, 8), (const, 0x4a0, 8) | inferred |
| 10 | 0x6c861c | (unique, 0x23700, 8) = ptrsub((unique, 0x100000b8, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (unique, 0x100000b8, 8), (const, 0x10, 8) | inferred |
| 11 | 0x6c8620 | (register, 0x4000, 8) = (ram, 0x328020, 8)((unique, 0x23700, 8), (unique, 0x10000009, 4)) | (register, 0x4000, 8) | (ram, 0x328020, 8), (unique, 0x23700, 8), (unique, 0x10000009, 4) | inferred |
| 12 | 0x6c8620 | (unique, 0x10000009, 4) = subpiece((register, 0x40a0, 8), (const, 0x0, 4)) | (unique, 0x10000009, 4) | (register, 0x40a0, 8), (const, 0x0, 4) | inferred |
| 13 | 0x6c8624 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 14 | 0x6c8624 | if ((unique, 0x31600, 1)) goto (ram, 0x6c866c, 1) |  | (ram, 0x6c866c, 1), (unique, 0x31600, 1) | inferred |
| 15 | 0x6c8628 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 16 | 0x6c8628 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x548, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x548, 8) | inferred |
| 17 | 0x6c862c | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x2, 1) | inferred |
| 18 | 0x6c8630 | if ((register, 0x108, 1)) goto (ram, 0x6c866c, 1) |  | (ram, 0x6c866c, 1), (register, 0x108, 1) | inferred |
| 19 | 0x6c8634 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 20 | 0x6c8634 | (unique, 0x10000060, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000060, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 21 | 0x6c8634 | (unique, 0x100000d0, 8) = ptrsub((unique, 0x10000060, 8), (const, 0x0, 8)) | (unique, 0x100000d0, 8) | (unique, 0x10000060, 8), (const, 0x0, 8) | inferred |
| 22 | 0x6c8634 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000d0, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (unique, 0x100000d0, 8), (const, 0x28, 8) | inferred |
| 23 | 0x6c8638 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x584, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x584, 8) | inferred |
| 24 | 0x6c863c | (unique, 0x10000078, 8) = ptrsub((register, 0x4000, 8), (const, 0x584, 8)) | (unique, 0x10000078, 8) | (register, 0x4000, 8), (const, 0x584, 8) | inferred |
| 25 | 0x6c863c | (unique, 0x23700, 8) = ptrsub((unique, 0x10000078, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000078, 8), (const, 0x8, 8) | inferred |
| 26 | 0x6c8640 | (register, 0x4048, 8) = int_or((unique, 0x10000128, 8), (const, 0x80, 8)) | (register, 0x4048, 8) | (unique, 0x10000128, 8), (const, 0x80, 8) | inferred |
| 27 | 0x6c8640 | (unique, 0x10000128, 8) = cast((register, 0x4050, 8)) | (unique, 0x10000128, 8) | (register, 0x4050, 8) | inferred |
| 28 | 0x6c8644 | *((unique, 0xc200, 8)) = (unique, 0x10000130, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000130, 8) | exact |
| 29 | 0x6c8644 | (unique, 0x10000088, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000088, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 30 | 0x6c8644 | (unique, 0x100000e8, 8) = ptrsub((unique, 0x10000088, 8), (const, 0x0, 8)) | (unique, 0x100000e8, 8) | (unique, 0x10000088, 8), (const, 0x0, 8) | inferred |
| 31 | 0x6c8644 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000e8, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (unique, 0x100000e8, 8), (const, 0x28, 8) | inferred |
| 32 | 0x6c8644 | (unique, 0x10000130, 8) = cast((register, 0x4048, 8)) | (unique, 0x10000130, 8) | (register, 0x4048, 8) | inferred |
| 33 | 0x6c8648 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000138, 8) | exact |
| 34 | 0x6c8648 | (unique, 0x10000138, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000138, 8) | (unique, 0x23700, 8) | inferred |
| 35 | 0x6c864c | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0x10000140, 8) | exact |
| 36 | 0x6c864c | (unique, 0x10000140, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000140, 8) | (unique, 0x23700, 8) | inferred |
| 37 | 0x6c8650 | (unique, 0x30900, 4) = int_right((register, 0x4048, 4), (const, 0x8, 4)) | (unique, 0x30900, 4) | (register, 0x4048, 4), (const, 0x8, 4) | inferred |
| 38 | 0x6c8650 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 39 | 0x6c8650 | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 40 | 0x6c8650 | if ((unique, 0x30c00, 1)) goto (ram, 0x6c865c, 1) |  | (ram, 0x6c865c, 1), (unique, 0x30c00, 1) | inferred |
| 41 | 0x6c8650 | (register, 0x4048, 4) = subpiece((register, 0x4048, 8), (const, 0x0, 4)) | (register, 0x4048, 4) | (register, 0x4048, 8), (const, 0x0, 4) | inferred |
| 42 | 0x6c8654 | (register, 0x4050, 8) = int_or((unique, 0x10000148, 8), (const, 0x81, 8)) | (register, 0x4050, 8) | (unique, 0x10000148, 8), (const, 0x81, 8) | inferred |
| 43 | 0x6c8654 | (unique, 0x10000148, 8) = cast((register, 0x4050, 8)) | (unique, 0x10000148, 8) | (register, 0x4050, 8) | inferred |
| 44 | 0x6c8658 | *((unique, 0xc200, 8)) = (unique, 0x10000150, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000150, 8) | exact |
| 45 | 0x6c8658 | (unique, 0x10000098, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000098, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 46 | 0x6c8658 | (unique, 0x100000f8, 8) = ptrsub((unique, 0x10000098, 8), (const, 0x0, 8)) | (unique, 0x100000f8, 8) | (unique, 0x10000098, 8), (const, 0x0, 8) | inferred |
| 47 | 0x6c8658 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000f8, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (unique, 0x100000f8, 8), (const, 0x28, 8) | inferred |
| 48 | 0x6c8658 | (unique, 0x10000150, 8) = cast((register, 0x4050, 8)) | (unique, 0x10000150, 8) | (register, 0x4050, 8) | inferred |
| 49 | 0x6c865c | (unique, 0xe300, 8) = ptradd((unique, 0x10000030, 8), (register, 0x40a0, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000030, 8), (register, 0x40a0, 8), (const, 0x1, 8) | inferred |
| 50 | 0x6c865c | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 51 | 0x6c865c | (register, 0x4050, 8) = int_zext((unique, 0x4a300, 1)) | (register, 0x4050, 8) | (unique, 0x4a300, 1) | inferred |
| 52 | 0x6c865c | (unique, 0x10000030, 8) = ptrsub((const, 0x0, 8), (const, 0xd8dced, 8)) | (unique, 0x10000030, 8) | (const, 0x0, 8), (const, 0xd8dced, 8) | inferred |
| 53 | 0x6c8660 | (register, 0x4058, 8) = int_and((register, 0x4058, 8), (const, 0xffffffffffffbfff, 8)) | (register, 0x4058, 8) | (register, 0x4058, 8), (const, 0xffffffffffffbfff, 8) | inferred |
| 54 | 0x6c8664 | (unique, 0x8800, 8) = int_left((register, 0x4050, 8), (const, 0xe, 4)) | (unique, 0x8800, 8) | (register, 0x4050, 8), (const, 0xe, 4) | inferred |
| 55 | 0x6c8664 | (register, 0x4050, 8) = int_or((register, 0x4058, 8), (unique, 0x8800, 8)) | (register, 0x4050, 8) | (register, 0x4058, 8), (unique, 0x8800, 8) | inferred |
| 56 | 0x6c8668 | *((unique, 0x10000158, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0x10000158, 8), (register, 0x4048, 8) | exact |
| 57 | 0x6c8668 | *((unique, 0x10000160, 8)) = (register, 0x4050, 8) |  | (const, 0x1b1, 4), (unique, 0x10000160, 8), (register, 0x4050, 8) | exact |
| 58 | 0x6c8668 | (unique, 0x100000a8, 8) = ptrsub((register, 0x4000, 8), (const, 0x584, 8)) | (unique, 0x100000a8, 8) | (register, 0x4000, 8), (const, 0x584, 8) | inferred |
| 59 | 0x6c8668 | (unique, 0x74100, 8) = ptrsub((unique, 0x100000a8, 8), (const, 0x8, 8)) | (unique, 0x74100, 8) | (unique, 0x100000a8, 8), (const, 0x8, 8) | inferred |
| 60 | 0x6c8668 | (unique, 0x10000158, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000158, 8) | (unique, 0x23700, 8) | inferred |
| 61 | 0x6c8668 | (unique, 0x10000160, 8) = cast((unique, 0x74100, 8)) | (unique, 0x10000160, 8) | (unique, 0x74100, 8) | inferred |
| 62 | 0x6c866c | (unique, 0x23700, 8) = (register, 0x40a0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40a0, 8), (const, 0x1, 8) | exact |
| 63 | 0x6c8670 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x7, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x7, 8) | inferred |
| 64 | 0x6c8674 | if ((register, 0x108, 1)) goto (ram, 0x6c8608, 1) |  | (ram, 0x6c8608, 1), (register, 0x108, 1) | inferred |
| 65 | 0x6c8688 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x6c85d4\n0x6c8604"]
    BB1["Block 1\n0x6c8608\n0x6c8624"]
    BB2["Block 2\n0x6c8628\n0x6c8630"]
    BB3["Block 3\n0x6c8634\n0x6c8650"]
    BB4["Block 4\n0x6c8654\n0x6c8658"]
    BB5["Block 5\n0x6c865c\n0x6c8668"]
    BB6["Block 6\n0x6c866c\n0x6c8674"]
    BB7["Block 7\n0x6c8678\n0x6c8688"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB6
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6c85d4 | 0x6c8604 | 0 | 1 |
| 1 | 0x6c8608 | 0x6c8624 | 2 | 2 |
| 2 | 0x6c8628 | 0x6c8630 | 1 | 2 |
| 3 | 0x6c8634 | 0x6c8650 | 1 | 2 |
| 4 | 0x6c8654 | 0x6c8658 | 1 | 1 |
| 5 | 0x6c865c | 0x6c8668 | 2 | 1 |
| 6 | 0x6c866c | 0x6c8674 | 3 | 2 |
| 7 | 0x6c8678 | 0x6c8688 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x6c85d4\n0x6c8607"]
    BB1["Block 1\n0x6c8608\n0x6c8627"]
    BB2["Block 2\n0x6c8628\n0x6c8633"]
    BB3["Block 3\n0x6c8634\n0x6c8653"]
    BB4["Block 4\n0x6c8654\n0x6c865b"]
    BB5["Block 5\n0x6c865c\n0x6c866b"]
    BB6["Block 6\n0x6c866c\n0x6c8677"]
    BB7["Block 7\n0x6c8678\n0x6c868b"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB6
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB1
    BB6 -->|"FALL THROUGH"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6c85d4 | 0x6c8607 | 13 |
| 1 | 0x6c8608 | 0x6c8627 | 8 |
| 2 | 0x6c8628 | 0x6c8633 | 3 |
| 3 | 0x6c8634 | 0x6c8653 | 8 |
| 4 | 0x6c8654 | 0x6c865b | 2 |
| 5 | 0x6c865c | 0x6c866b | 4 |
| 6 | 0x6c866c | 0x6c8677 | 3 |
| 7 | 0x6c8678 | 0x6c868b | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 3 | 5 |
| 1 | 6 |
| 6 | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPlayerPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x328020, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x10000158, 8) |
| global_write | addr: (unique, 0x10000160, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    MakePlayerGroupReappear["MakePlayerGroupReappear"]
    MakePlayerGroupReappear_caller["MakePlayerGroupReappear"]
    MakePlayerGroupReappear_caller --> MakePlayerGroupReappear
    GetMember_callee["GetMember"]
    MakePlayerGroupReappear -->|"call"| GetMember_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `MakePlayerGroupReappear` | `CPlayerPed` | `0x3222d0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetMember` | `CPedGroupMembership` | `0x328020` | `0x6c8620` | No | Yes | GetMember |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x942218` | — | — | DATA | No | Yes |
| `0x3222dc` | CPlayerPed::MakePlayerGroupReappear | CPlayerPed | COMPUTED_CALL | Yes | Yes |
| `0x87e1e8` | — | — | INDIRECTION | No | Yes |
| `0x8e7fa0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CPlayerPed::MakePlayerGroupReappear | CPlayerPed | WRITE | Yes | Yes |

## Class Context: `CPlayerPed`

```mermaid
classDiagram
    class CPlayerPed {
        CPed super_CPed
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        IsHidden()
        HandleMeleeTargeting()
        SetupPlayerPed()
        GetButtonSprintResults()
        GetWeaponRadiusOnScreen()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9330e8`
