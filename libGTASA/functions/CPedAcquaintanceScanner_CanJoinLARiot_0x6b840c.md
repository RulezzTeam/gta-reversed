# Function: `CanJoinLARiot`

> **Qualified Name:** `CPedAcquaintanceScanner::CanJoinLARiot`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6b840c` |
| **Signature** | `bool CanJoinLARiot(CPed * ped, CPed * otherPed)` |
| **Return Type** | `bool` |
| **Namespace** | `CPedAcquaintanceScanner` |
| **Class** | `CPedAcquaintanceScanner` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 70 |
| **Body Range** | `0x6b840c` .. `0x6b8523` |

## Function Metadata

**Comment:**

PedIntelligence.cpp:2164
DWARF DIE: ddfcb5
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6b840c
 * Qualified namespace: CPedAcquaintanceScanner
 * Class / struct (namespace): CPedAcquaintanceScanner
 * Signature: bool CanJoinLARiot(CPed * ped, CPed * otherPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsPlayer @ 0x328750 | CPed
 * CALLEE: GetAcquaintances @ 0x323d20 | CAcquaintance
 * CALLEE: GetPedFlag @ 0x331680 | CPedType
 * CALLEE: GetPedsGroup @ 0x31a3b0 | CPedGroups
 * CALLEE: GetLeader @ 0x31a9c0 | CPedGroupMembership
 * TYPE: uint | uint
 * TYPE: CPedGroupMembership * | CPedGroupMembership
 * TYPE: CPed * | CPed
 * TYPE: CPedGroup * | CPedGroup
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: bool | bool
 * TYPE: CPedIntelligence * | CPedIntelligence
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* PedIntelligence.cpp:2164
   DWARF DIE: ddfcb5
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

bool CPedAcquaintanceScanner::CanJoinLARiot(CPed *ped,CPed *otherPed)

{
  CPedGroupMembership *this;
  uint uVar1;
  bool bVar2;
  uint32 uVar3;
  uint32 uVar4;
  CPedGroup *pCVar5;
  CPed *pCVar6;
  CPedIntelligence *pCVar7;
  
                    /* Unresolved local var: int pedType@[???] */
                    /* Begin: inline int32 GetPedType(CPed * this) */
  uVar1 = ped->m_nPedType;
  if ((((uVar1 < 0x14) && ((1 << (ulong)(uVar1 & 0x1f) & 0xc0040U) != 0)) ||
      (bVar2 = CPed::IsPlayer(ped), bVar2)) || (ped->CharCreatedBy == '\x02')) {
    return false;
  }
  bVar2 = CPed::IsPlayer(otherPed);
  if (bVar2) {
                    /* Begin: inline bool Respects(CPedIntelligence * this, CPed * otherPed)
                       Unresolved local var: int32 nBitFieldRespect@[???]
                       Unresolved local var: int32 pedflag@[???] */
    pCVar6 = ped->m_pPedIntelligence->m_pPed;
LAB_006b8488:
    uVar3 = CAcquaintance::GetAcquaintances(&pCVar6->m_acquaintances,0);
    uVar4 = CPedType::GetPedFlag(otherPed->m_nPedType);
    bVar2 = (uVar4 & uVar3) == 0;
  }
  else {
                    /* Begin: lexical_block_4
                       Unresolved local var: CPedGroup * pPedGroup@[???] */
    pCVar5 = CPedGroups::GetPedsGroup(otherPed);
    if (pCVar5 != (CPedGroup *)0x0) {
      this = &pCVar5->m_membership;
      pCVar6 = CPedGroupMembership::GetLeader(this);
      if (pCVar6 != (CPed *)0x0) {
        pCVar6 = CPedGroupMembership::GetLeader(this);
        bVar2 = CPed::IsPlayer(pCVar6);
        if (bVar2) {
          pCVar7 = ped->m_pPedIntelligence;
          otherPed = CPedGroupMembership::GetLeader(this);
          pCVar6 = pCVar7->m_pPed;
          goto LAB_006b8488;
        }
      }
    }
                    /* Begin: lexical_block_4_3
                       Unresolved local var: bool bIsGangType@[???]
                       Unresolved local var: bool bIsOtherGangType@[???]
                       Unresolved local var: bool bAreBothGangTypes@[???] */
                    /* Begin: inline bool IsGangType(int32 PedTypeIndex) */
                    /* Begin: inline bool IsGangType(int32 PedTypeIndex) */
    bVar2 = uVar1 != otherPed->m_nPedType || (9 < uVar1 - 7 || 9 < otherPed->m_nPedType - 7U);
  }
  return bVar2;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6b8420` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x6b8420` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x720, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6b842c` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x48f00, 4), (const, 0x14, 4)` | Unsigned integer less-than (<) |
| 3 | `0x6b842c` | **CBRANCH** | `` | `(ram, 0x6b845c, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 4 | `0x6b8438` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(unique, 0x48f00, 4), (const, 0x1f, 4)` | Bitwise AND |
| 5 | `0x6b8438` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 6 | `0x6b8438` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(const, 0x1, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 7 | `0x6b8440` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x4f200, 4), (const, 0xc0040, 4)` | Bitwise AND |
| 8 | `0x6b8444` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 9 | `0x6b8444` | **CBRANCH** | `` | `(ram, 0x6b845c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 10 | `0x6b844c` | **MULTIEQUAL** | `(register, 0x4000, 1)` | `(register, 0x108, 1), (unique, 0x1000006e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x6b8458` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 12 | `0x6b8458` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |
| 13 | `0x6b8458` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 14 | `0x6b8458` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 15 | `0x6b8460` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (register, 0x4000, 8)` | Direct function call |
| 16 | `0x6b8464` | **CBRANCH** | `` | `(ram, 0x6b8448, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 17 | `0x6b8468` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 18 | `0x6b8468` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x548, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x6b846c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 20 | `0x6b8470` | **CBRANCH** | `` | `(ram, 0x6b8448, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 21 | `0x6b8478` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (register, 0x4008, 8)` | Direct function call |
| 22 | `0x6b847c` | **CBRANCH** | `` | `(ram, 0x6b84b0, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 23 | `0x6b8480` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 24 | `0x6b8480` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x6b8484` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000008c, 8)` | Load value from memory address |
| 26 | `0x6b8484` | **PTRSUB** | `(unique, 0x1000008c, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x6b8488` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x6b8488` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4008, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x6b8488` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x63c, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x6b8490` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x323d20, 8), (unique, 0x23700, 8), (const, 0x0, 4)` | Direct function call |
| 31 | `0x6b8494` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 32 | `0x6b8494` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4098, 8), (const, 0x720, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x6b84a0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x331680, 8), (unique, 0x48f00, 4)` | Direct function call |
| 34 | `0x6b84a4` | **INT_AND** | `(unique, 0x7e800, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4)` | Bitwise AND |
| 35 | `0x6b84a4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x7e800, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 36 | `0x6b84ac` | **BRANCH** | `` | `(ram, 0x6b844c, 1)` | Unconditional jump to target address |
| 37 | `0x6b84b4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31a3b0, 8), (register, 0x4008, 8)` | Direct function call |
| 38 | `0x6b84b8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 39 | `0x6b84b8` | **CBRANCH** | `` | `(ram, 0x6b84f4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 40 | `0x6b84bc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x6b84c4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31a9c0, 8), (unique, 0x23700, 8)` | Direct function call |
| 42 | `0x6b84c8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 43 | `0x6b84c8` | **CBRANCH** | `` | `(ram, 0x6b84f4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 44 | `0x6b84d0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31a9c0, 8), (unique, 0x23700, 8)` | Direct function call |
| 45 | `0x6b84d4` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (register, 0x4000, 8)` | Direct function call |
| 46 | `0x6b84d8` | **CBRANCH** | `` | `(ram, 0x6b84f4, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 47 | `0x6b84dc` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 48 | `0x6b84dc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x6b84e4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31a9c0, 8), (unique, 0x23700, 8)` | Direct function call |
| 50 | `0x6b84e8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000ac, 8)` | Load value from memory address |
| 51 | `0x6b84e8` | **PTRSUB** | `(unique, 0x100000ac, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x6b84f0` | **BRANCH** | `` | `(ram, 0x6b8488, 1)` | Unconditional jump to target address |
| 53 | `0x6b84f4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 54 | `0x6b84f4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x720, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x6b84f8` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x7, 4)` | Integer subtraction |
| 56 | `0x6b8500` | **INT_LESS** | `(unique, 0x4f00, 1)` | `(const, 0x9, 4), (unique, 0x78c00, 4)` | Unsigned integer less-than (<) |
| 57 | `0x6b8504` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x7, 4)` | Integer subtraction |
| 58 | `0x6b850c` | **INT_LESS** | `(unique, 0x4f00, 1)` | `(const, 0x9, 4), (unique, 0x78c00, 4)` | Unsigned integer less-than (<) |
| 59 | `0x6b8510` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Integer inequality comparison (!=) |
| 60 | `0x6b8518` | **BOOL_OR** | `(unique, 0x1000006d, 1)` | `(unique, 0x4f00, 1), (unique, 0x4f00, 1)` | Boolean OR |
| 61 | `0x6b851c` | **BOOL_OR** | `(unique, 0x1000006e, 1)` | `(register, 0x108, 1), (unique, 0x1000006d, 1)` | Boolean OR |
| 62 | `0x6b8520` | **BRANCH** | `` | `(ram, 0x6b844c, 1)` | Unconditional jump to target address |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_LESS | Unsigned integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_AND | Bitwise AND |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_LEFT | Left bit shift |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |
| INT_EQUAL | Integer equality comparison (==) |
| BRANCH | Unconditional jump to target address |
| INT_SUB | Integer subtraction |
| BOOL_OR | Boolean OR |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar1 | (unique, 0x48f00, 4) | ? | — | 27 | 213 | 186 |
| this | (unique, 0x23700, 8) | ? | — | 154 | 685 | 531 |
| ped | (register, 0x4000, 8) | ? | — | 81 | 686 | 605 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 142 | 685 | 543 |
| otherPed | (register, 0x4000, 8) | ? | — | 171 | 540 | 369 |
| otherPed | (register, 0x4008, 8) | ? | — | 103 | 688 | 585 |
| otherPed | (register, 0x4098, 8) | ? | — | 540 | 684 | 144 |
| uVar4 | (register, 0x4000, 4) | ? | — | 130 | 131 | 1 |
| uVar3 | (register, 0x4000, 4) | ? | — | 123 | 131 | 8 |
| bVar2 | (unique, 0x1000006e, 1) | ? | — | 585 | 669 | 84 |
| bVar2 | (register, 0x108, 1) | ? | — | 133 | 669 | 536 |
| bVar2 | (register, 0x4000, 1) | ? | — | 81 | 86 | 5 |
| bVar2 | (register, 0x4000, 1) | ? | — | 103 | 108 | 5 |
| bVar2 | (register, 0x4000, 1) | ? | — | 161 | 166 | 5 |
| bVar2 | (register, 0x4000, 1) | ? | — | 430 | 669 | 239 |
| pCVar7 | (register, 0x40a0, 8) | ? | — | 168 | 687 | 519 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 154 | 155 | 1 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 159 | 161 | 2 |
| pCVar6 | (register, 0x4040, 8) | ? | — | 496 | 689 | 193 |
| pCVar6 | (register, 0x4040, 8) | ? | — | 112 | 496 | 384 |
| pCVar6 | (register, 0x4040, 8) | ? | — | 173 | 496 | 323 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| ped | CPed * | 1 |
| otherPed | CPed * | 3 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar2 | bool | (register, 0x4000, 1) |
| bVar2 | bool | (register, 0x4000, 1) |
| bVar2 | bool | (register, 0x4000, 1) |
| bVar2 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| otherPed | (register, 0x4098, 8) | 0x6b8488 | PTRSUB@0x6b8494 |
| bVar2 | (register, 0x4000, 1) | 0x6b844c | COPY@0x6b8458 |
| pCVar6 | (register, 0x4040, 8) | 0x6b8488 | PTRSUB@0x6b8488 |

### SSA Def-Use Graph

Nodes: 21 | Edges: 53

## Decompiler AST

Nodes: 141 | Edges: 140

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6b840c | — |
| block_1 | BlockNode | B1 | 0x6b8430 | — |
| block_2 | BlockNode | B2 | 0x6b845c | — |
| block_3 | BlockNode | B3 | 0x6b8468 | — |
| block_4 | BlockNode | B4 | 0x6b8448 | — |
| block_5 | BlockNode | B5 | 0x6b8474 | — |
| block_6 | BlockNode | B6 | 0x6b84b0 | — |
| block_7 | BlockNode | B7 | 0x6b84bc | — |
| block_8 | BlockNode | B8 | 0x6b84cc | — |
| block_9 | BlockNode | B9 | 0x6b84dc | — |
| block_10 | BlockNode | B10 | 0x6b84f4 | — |
| block_11 | BlockNode | B11 | 0x6b8480 | — |
| block_12 | BlockNode | B12 | 0x6b8488 | — |
| block_13 | BlockNode | B13 | 0x6b844c | — |
| stmt_0 | StmtNode | load | 0x6b8420 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6b8420 | 1 |
| expr_3 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x720, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6b842c | 2 |
| expr_5 | ExprNode | (unique, 0x1d00, 1) (unique, 0x48f00, 4), (const, 0x14, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x6b842c | 3 |
| expr_7 | ExprNode | None (ram, 0x6b845c, 1), (unique, 0x1d00, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x6b8438 | 4 |
| expr_9 | ExprNode | (unique, 0x4ee00, 4) (unique, 0x48f00, 4), (const, 0x1f, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x6b8438 | 5 |
| expr_11 | ExprNode | (unique, 0x4f000, 8) (unique, 0x4ee00, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x6b8438 | 6 |
| expr_13 | ExprNode | (unique, 0x4f200, 4) (const, 0x1, 4), (unique, 0x4f000, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6b8440 | 7 |
| expr_15 | ExprNode | (unique, 0x24900, 4) (unique, 0x4f200, 4), (const, 0xc0040, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x6b8444 | 8 |
| expr_17 | ExprNode | (unique, 0x31500, 1) (unique, 0x24900, 4), (const, 0x0, 4) | — | — |
| stmt_18 | StmtNode | branch | 0x6b8444 | 9 |
| expr_19 | ExprNode | None (ram, 0x6b845c, 1), (unique, 0x31500, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x6b844c | 10 |
| expr_21 | ExprNode | (register, 0x4000, 1) (register, 0x108, 1), (unique, 0x1000006e, 1) | — | — |
| stmt_22 | StmtNode | return | 0x6b8458 | 11 |
| expr_23 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x6b8458 | 12 |
| expr_25 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x6b8458 | 13 |
| expr_27 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_28 | StmtNode | return | 0x6b8458 | 14 |
| expr_29 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_30 | StmtNode | call | 0x6b8460 | 15 |
| expr_31 | ExprNode | (register, 0x4000, 1) (ram, 0x328750, 8), (register, 0x4000, 8) | — | — |
| stmt_32 | StmtNode | branch | 0x6b8464 | 16 |
| expr_33 | ExprNode | None (ram, 0x6b8448, 1), (register, 0x4000, 1) | — | — |
| stmt_34 | StmtNode | load | 0x6b8468 | 17 |
| expr_35 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x6b8468 | 18 |
| expr_37 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x548, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x6b846c | 19 |
| expr_39 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x2, 1) | — | — |
| stmt_40 | StmtNode | branch | 0x6b8470 | 20 |
| expr_41 | ExprNode | None (ram, 0x6b8448, 1), (register, 0x108, 1) | — | — |
| stmt_42 | StmtNode | call | 0x6b8478 | 21 |
| expr_43 | ExprNode | (register, 0x4000, 1) (ram, 0x328750, 8), (register, 0x4008, 8) | — | — |
| stmt_44 | StmtNode | branch | 0x6b847c | 22 |
| expr_45 | ExprNode | None (ram, 0x6b84b0, 1), (register, 0x4000, 1) | — | — |
| stmt_46 | StmtNode | load | 0x6b8480 | 23 |
| expr_47 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x6b8480 | 24 |
| expr_49 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x538, 8) | — | — |
| stmt_50 | StmtNode | load | 0x6b8484 | 25 |
| expr_51 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000008c, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x6b8484 | 26 |
| expr_53 | ExprNode | (unique, 0x1000008c, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x6b8488 | 27 |
| expr_55 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x6b8488 | 28 |
| expr_57 | ExprNode | (register, 0x4098, 8) (register, 0x4008, 8), (register, 0x4000, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x6b8488 | 29 |
| expr_59 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x63c, 8) | — | — |
| stmt_60 | StmtNode | call | 0x6b8490 | 30 |
| expr_61 | ExprNode | (register, 0x4000, 4) (ram, 0x323d20, 8), (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_62 | StmtNode | load | 0x6b8494 | 31 |
| expr_63 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x6b8494 | 32 |
| expr_65 | ExprNode | (unique, 0xc000, 8) (register, 0x4098, 8), (const, 0x720, 8) | — | — |
| stmt_66 | StmtNode | call | 0x6b84a0 | 33 |
| expr_67 | ExprNode | (register, 0x4000, 4) (ram, 0x331680, 8), (unique, 0x48f00, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x6b84a4 | 34 |
| expr_69 | ExprNode | (unique, 0x7e800, 4) (register, 0x4000, 4), (register, 0x4000, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x6b84a4 | 35 |
| expr_71 | ExprNode | (register, 0x108, 1) (unique, 0x7e800, 4), (const, 0x0, 4) | — | — |
| stmt_72 | StmtNode | branch | 0x6b84ac | 36 |
| expr_73 | ExprNode | None (ram, 0x6b844c, 1) | — | — |
| stmt_74 | StmtNode | call | 0x6b84b4 | 37 |
| expr_75 | ExprNode | (register, 0x4000, 8) (ram, 0x31a3b0, 8), (register, 0x4008, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x6b84b8 | 38 |
| expr_77 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | branch | 0x6b84b8 | 39 |
| expr_79 | ExprNode | None (ram, 0x6b84f4, 1), (unique, 0x31600, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x6b84bc | 40 |
| expr_81 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_82 | StmtNode | call | 0x6b84c4 | 41 |
| expr_83 | ExprNode | (register, 0x4000, 8) (ram, 0x31a9c0, 8), (unique, 0x23700, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x6b84c8 | 42 |
| expr_85 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | branch | 0x6b84c8 | 43 |
| expr_87 | ExprNode | None (ram, 0x6b84f4, 1), (unique, 0x31600, 1) | — | — |
| stmt_88 | StmtNode | call | 0x6b84d0 | 44 |
| expr_89 | ExprNode | (register, 0x4000, 8) (ram, 0x31a9c0, 8), (unique, 0x23700, 8) | — | — |
| stmt_90 | StmtNode | call | 0x6b84d4 | 45 |
| expr_91 | ExprNode | (register, 0x4000, 1) (ram, 0x328750, 8), (register, 0x4000, 8) | — | — |
| stmt_92 | StmtNode | branch | 0x6b84d8 | 46 |
| expr_93 | ExprNode | None (ram, 0x6b84f4, 1), (register, 0x4000, 1) | — | — |
| stmt_94 | StmtNode | load | 0x6b84dc | 47 |
| expr_95 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x6b84dc | 48 |
| expr_97 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x538, 8) | — | — |
| stmt_98 | StmtNode | call | 0x6b84e4 | 49 |
| expr_99 | ExprNode | (register, 0x4000, 8) (ram, 0x31a9c0, 8), (unique, 0x23700, 8) | — | — |
| stmt_100 | StmtNode | load | 0x6b84e8 | 50 |
| expr_101 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000ac, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x6b84e8 | 51 |
| expr_103 | ExprNode | (unique, 0x100000ac, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | branch | 0x6b84f0 | 52 |
| expr_105 | ExprNode | None (ram, 0x6b8488, 1) | — | — |
| stmt_106 | StmtNode | load | 0x6b84f4 | 53 |
| expr_107 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x6b84f4 | 54 |
| expr_109 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x720, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x6b84f8 | 55 |
| expr_111 | ExprNode | (unique, 0x78c00, 4) (unique, 0x48f00, 4), (const, 0x7, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x6b8500 | 56 |
| expr_113 | ExprNode | (unique, 0x4f00, 1) (const, 0x9, 4), (unique, 0x78c00, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x6b8504 | 57 |
| expr_115 | ExprNode | (unique, 0x78c00, 4) (unique, 0x48f00, 4), (const, 0x7, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x6b850c | 58 |
| expr_117 | ExprNode | (unique, 0x4f00, 1) (const, 0x9, 4), (unique, 0x78c00, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x6b8510 | 59 |
| expr_119 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x6b8518 | 60 |
| expr_121 | ExprNode | (unique, 0x1000006d, 1) (unique, 0x4f00, 1), (unique, 0x4f00, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x6b851c | 61 |
| expr_123 | ExprNode | (unique, 0x1000006e, 1) (register, 0x108, 1), (unique, 0x1000006d, 1) | — | — |
| stmt_124 | StmtNode | branch | 0x6b8520 | 62 |
| expr_125 | ExprNode | None (ram, 0x6b844c, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6b8420 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x6b8420 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x720, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x720, 8) | inferred |
| 2 | 0x6b842c | (unique, 0x1d00, 1) = int_less((unique, 0x48f00, 4), (const, 0x14, 4)) | (unique, 0x1d00, 1) | (unique, 0x48f00, 4), (const, 0x14, 4) | inferred |
| 3 | 0x6b842c | if ((unique, 0x1d00, 1)) goto (ram, 0x6b845c, 1) |  | (ram, 0x6b845c, 1), (unique, 0x1d00, 1) | inferred |
| 4 | 0x6b8438 | (unique, 0x4ee00, 4) = int_and((unique, 0x48f00, 4), (const, 0x1f, 4)) | (unique, 0x4ee00, 4) | (unique, 0x48f00, 4), (const, 0x1f, 4) | inferred |
| 5 | 0x6b8438 | (unique, 0x4f000, 8) = int_zext((unique, 0x4ee00, 4)) | (unique, 0x4f000, 8) | (unique, 0x4ee00, 4) | inferred |
| 6 | 0x6b8438 | (unique, 0x4f200, 4) = int_left((const, 0x1, 4), (unique, 0x4f000, 8)) | (unique, 0x4f200, 4) | (const, 0x1, 4), (unique, 0x4f000, 8) | inferred |
| 7 | 0x6b8440 | (unique, 0x24900, 4) = int_and((unique, 0x4f200, 4), (const, 0xc0040, 4)) | (unique, 0x24900, 4) | (unique, 0x4f200, 4), (const, 0xc0040, 4) | inferred |
| 8 | 0x6b8444 | (unique, 0x31500, 1) = int_notequal((unique, 0x24900, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x24900, 4), (const, 0x0, 4) | inferred |
| 9 | 0x6b8444 | if ((unique, 0x31500, 1)) goto (ram, 0x6b845c, 1) |  | (ram, 0x6b845c, 1), (unique, 0x31500, 1) | inferred |
| 10 | 0x6b844c | (register, 0x4000, 1) = phi((register, 0x108, 1), (unique, 0x1000006e, 1)) | (register, 0x4000, 1) | (register, 0x108, 1), (unique, 0x1000006e, 1) | inferred |
| 11 | 0x6b8458 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 12 | 0x6b8458 | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |
| 13 | 0x6b8458 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 14 | 0x6b8458 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 15 | 0x6b8460 | (register, 0x4000, 1) = (ram, 0x328750, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x328750, 8), (register, 0x4000, 8) | inferred |
| 16 | 0x6b8464 | if ((register, 0x4000, 1)) goto (ram, 0x6b8448, 1) |  | (ram, 0x6b8448, 1), (register, 0x4000, 1) | inferred |
| 17 | 0x6b8468 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 18 | 0x6b8468 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x548, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x548, 8) | inferred |
| 19 | 0x6b846c | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x2, 1) | inferred |
| 20 | 0x6b8470 | if ((register, 0x108, 1)) goto (ram, 0x6b8448, 1) |  | (ram, 0x6b8448, 1), (register, 0x108, 1) | inferred |
| 21 | 0x6b8478 | (register, 0x4000, 1) = (ram, 0x328750, 8)((register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x328750, 8), (register, 0x4008, 8) | inferred |
| 22 | 0x6b847c | if ((register, 0x4000, 1)) goto (ram, 0x6b84b0, 1) |  | (ram, 0x6b84b0, 1), (register, 0x4000, 1) | inferred |
| 23 | 0x6b8480 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 24 | 0x6b8480 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x538, 8) | inferred |
| 25 | 0x6b8484 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000008c, 8) | exact |
| 26 | 0x6b8484 | (unique, 0x1000008c, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000008c, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 27 | 0x6b8488 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 28 | 0x6b8488 | (register, 0x4098, 8) = phi((register, 0x4008, 8), (register, 0x4000, 8)) | (register, 0x4098, 8) | (register, 0x4008, 8), (register, 0x4000, 8) | inferred |
| 29 | 0x6b8488 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x63c, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x63c, 8) | inferred |
| 30 | 0x6b8490 | (register, 0x4000, 4) = (ram, 0x323d20, 8)((unique, 0x23700, 8), (const, 0x0, 4)) | (register, 0x4000, 4) | (ram, 0x323d20, 8), (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 31 | 0x6b8494 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 32 | 0x6b8494 | (unique, 0xc000, 8) = ptrsub((register, 0x4098, 8), (const, 0x720, 8)) | (unique, 0xc000, 8) | (register, 0x4098, 8), (const, 0x720, 8) | inferred |
| 33 | 0x6b84a0 | (register, 0x4000, 4) = (ram, 0x331680, 8)((unique, 0x48f00, 4)) | (register, 0x4000, 4) | (ram, 0x331680, 8), (unique, 0x48f00, 4) | inferred |
| 34 | 0x6b84a4 | (unique, 0x7e800, 4) = int_and((register, 0x4000, 4), (register, 0x4000, 4)) | (unique, 0x7e800, 4) | (register, 0x4000, 4), (register, 0x4000, 4) | inferred |
| 35 | 0x6b84a4 | (register, 0x108, 1) = int_equal((unique, 0x7e800, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x7e800, 4), (const, 0x0, 4) | inferred |
| 36 | 0x6b84ac | branch((ram, 0x6b844c, 1)) |  | (ram, 0x6b844c, 1) | inferred |
| 37 | 0x6b84b4 | (register, 0x4000, 8) = (ram, 0x31a3b0, 8)((register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x31a3b0, 8), (register, 0x4008, 8) | inferred |
| 38 | 0x6b84b8 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 39 | 0x6b84b8 | if ((unique, 0x31600, 1)) goto (ram, 0x6b84f4, 1) |  | (ram, 0x6b84f4, 1), (unique, 0x31600, 1) | inferred |
| 40 | 0x6b84bc | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 41 | 0x6b84c4 | (register, 0x4000, 8) = (ram, 0x31a9c0, 8)((unique, 0x23700, 8)) | (register, 0x4000, 8) | (ram, 0x31a9c0, 8), (unique, 0x23700, 8) | inferred |
| 42 | 0x6b84c8 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 43 | 0x6b84c8 | if ((unique, 0x31600, 1)) goto (ram, 0x6b84f4, 1) |  | (ram, 0x6b84f4, 1), (unique, 0x31600, 1) | inferred |
| 44 | 0x6b84d0 | (register, 0x4000, 8) = (ram, 0x31a9c0, 8)((unique, 0x23700, 8)) | (register, 0x4000, 8) | (ram, 0x31a9c0, 8), (unique, 0x23700, 8) | inferred |
| 45 | 0x6b84d4 | (register, 0x4000, 1) = (ram, 0x328750, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x328750, 8), (register, 0x4000, 8) | inferred |
| 46 | 0x6b84d8 | if ((register, 0x4000, 1)) goto (ram, 0x6b84f4, 1) |  | (ram, 0x6b84f4, 1), (register, 0x4000, 1) | inferred |
| 47 | 0x6b84dc | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 48 | 0x6b84dc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x538, 8) | inferred |
| 49 | 0x6b84e4 | (register, 0x4000, 8) = (ram, 0x31a9c0, 8)((unique, 0x23700, 8)) | (register, 0x4000, 8) | (ram, 0x31a9c0, 8), (unique, 0x23700, 8) | inferred |
| 50 | 0x6b84e8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000ac, 8) | exact |
| 51 | 0x6b84e8 | (unique, 0x100000ac, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x100000ac, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 52 | 0x6b84f0 | branch((ram, 0x6b8488, 1)) |  | (ram, 0x6b8488, 1) | inferred |
| 53 | 0x6b84f4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 54 | 0x6b84f4 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x720, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x720, 8) | inferred |
| 55 | 0x6b84f8 | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) - (const, 0x7, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0x7, 4) | exact |
| 56 | 0x6b8500 | (unique, 0x4f00, 1) = int_less((const, 0x9, 4), (unique, 0x78c00, 4)) | (unique, 0x4f00, 1) | (const, 0x9, 4), (unique, 0x78c00, 4) | inferred |
| 57 | 0x6b8504 | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) - (const, 0x7, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0x7, 4) | exact |
| 58 | 0x6b850c | (unique, 0x4f00, 1) = int_less((const, 0x9, 4), (unique, 0x78c00, 4)) | (unique, 0x4f00, 1) | (const, 0x9, 4), (unique, 0x78c00, 4) | inferred |
| 59 | 0x6b8510 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 60 | 0x6b8518 | (unique, 0x1000006d, 1) = bool_or((unique, 0x4f00, 1), (unique, 0x4f00, 1)) | (unique, 0x1000006d, 1) | (unique, 0x4f00, 1), (unique, 0x4f00, 1) | inferred |
| 61 | 0x6b851c | (unique, 0x1000006e, 1) = bool_or((register, 0x108, 1), (unique, 0x1000006d, 1)) | (unique, 0x1000006e, 1) | (register, 0x108, 1), (unique, 0x1000006d, 1) | inferred |
| 62 | 0x6b8520 | branch((ram, 0x6b844c, 1)) |  | (ram, 0x6b844c, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 14 | **Edges:** 20

```mermaid
flowchart TD
    BB0["Block 0\n0x6b840c\n0x6b842c"]
    BB1["Block 1\n0x6b8430\n0x6b8444"]
    BB2["Block 2\n0x6b845c\n0x6b8464"]
    BB3["Block 3\n0x6b8468\n0x6b8470"]
    BB4["Block 4\n0x6b8448\n0x6b8458"]
    BB5["Block 5\n0x6b8474\n0x6b847c"]
    BB6["Block 6\n0x6b84b0\n0x6b84b8"]
    BB7["Block 7\n0x6b84bc\n0x6b84c8"]
    BB8["Block 8\n0x6b84cc\n0x6b84d8"]
    BB9["Block 9\n0x6b84dc\n0x6b84f0"]
    BB10["Block 10\n0x6b84f4\n0x6b8520"]
    BB11["Block 11\n0x6b8480\n0x6b8484"]
    BB12["Block 12\n0x6b8488\n0x6b84ac"]
    BB13["Block 13\n0x6b844c\n0x6b8458"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB4
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB11
    BB6 -->|"branch false"| BB10
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB10
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB12
    BB10 -->|"fallthrough"| BB13
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"fallthrough"| BB13
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6b840c | 0x6b842c | 0 | 2 |
| 1 | 0x6b8430 | 0x6b8444 | 1 | 2 |
| 2 | 0x6b845c | 0x6b8464 | 2 | 2 |
| 3 | 0x6b8468 | 0x6b8470 | 1 | 2 |
| 4 | 0x6b8448 | 0x6b8458 | 3 | 0 |
| 5 | 0x6b8474 | 0x6b847c | 1 | 2 |
| 6 | 0x6b84b0 | 0x6b84b8 | 1 | 2 |
| 7 | 0x6b84bc | 0x6b84c8 | 1 | 2 |
| 8 | 0x6b84cc | 0x6b84d8 | 1 | 2 |
| 9 | 0x6b84dc | 0x6b84f0 | 1 | 1 |
| 10 | 0x6b84f4 | 0x6b8520 | 3 | 1 |
| 11 | 0x6b8480 | 0x6b8484 | 1 | 1 |
| 12 | 0x6b8488 | 0x6b84ac | 2 | 1 |
| 13 | 0x6b844c | 0x6b8458 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 14 | **Edges:** 21

```mermaid
flowchart TD
    BB0["Block 0\n0x6b840c\n0x6b842f"]
    BB1["Block 1\n0x6b8430\n0x6b8447"]
    BB2["Block 2\n0x6b8448\n0x6b844b"]
    BB3["Block 3\n0x6b844c\n0x6b845b"]
    BB4["Block 4\n0x6b845c\n0x6b8467"]
    BB5["Block 5\n0x6b8468\n0x6b8473"]
    BB6["Block 6\n0x6b8474\n0x6b847f"]
    BB7["Block 7\n0x6b8480\n0x6b8487"]
    BB8["Block 8\n0x6b8488\n0x6b84af"]
    BB9["Block 9\n0x6b84b0\n0x6b84bb"]
    BB10["Block 10\n0x6b84bc\n0x6b84cb"]
    BB11["Block 11\n0x6b84cc\n0x6b84db"]
    BB12["Block 12\n0x6b84dc\n0x6b84f3"]
    BB13["Block 13\n0x6b84f4\n0x6b8523"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB4 -->|"CONDITIONAL JUMP"| BB2
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB2
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB9
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB3
    BB9 -->|"CONDITIONAL JUMP"| BB13
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB13
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"UNCONDITIONAL JUMP"| BB8
    BB13 -->|"UNCONDITIONAL JUMP"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6b840c | 0x6b842f | 9 |
| 1 | 0x6b8430 | 0x6b8447 | 6 |
| 2 | 0x6b8448 | 0x6b844b | 1 |
| 3 | 0x6b844c | 0x6b845b | 4 |
| 4 | 0x6b845c | 0x6b8467 | 3 |
| 5 | 0x6b8468 | 0x6b8473 | 3 |
| 6 | 0x6b8474 | 0x6b847f | 3 |
| 7 | 0x6b8480 | 0x6b8487 | 2 |
| 8 | 0x6b8488 | 0x6b84af | 10 |
| 9 | 0x6b84b0 | 0x6b84bb | 3 |
| 10 | 0x6b84bc | 0x6b84cb | 4 |
| 11 | 0x6b84cc | 0x6b84db | 4 |
| 12 | 0x6b84dc | 0x6b84f3 | 6 |
| 13 | 0x6b84f4 | 0x6b8523 | 12 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 0 | 4 |
| 3 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 6 | 10 |
| 5 | 11 |
| 5 | 12 |
| 5 | 13 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | ped | CPed * |
| parameter | otherPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x328750, 8) |
| call_arg | callee: (ram, 0x328750, 8) |
| call_arg | callee: (ram, 0x323d20, 8) |
| call_arg | callee: (ram, 0x331680, 8) |
| call_arg | callee: (ram, 0x31a3b0, 8) |
| call_arg | callee: (ram, 0x31a9c0, 8) |
| call_arg | callee: (ram, 0x31a9c0, 8) |
| call_arg | callee: (ram, 0x328750, 8) |
| call_arg | callee: (ram, 0x31a9c0, 8) |

## Call Graph

```mermaid
flowchart LR
    CanJoinLARiot["CanJoinLARiot"]
    AddAcquaintanceEvent_caller["AddAcquaintanceEvent"]
    AddAcquaintanceEvent_caller --> CanJoinLARiot
    FindClosestAcquaintance_caller["FindClosestAcquaintance"]
    FindClosestAcquaintance_caller --> CanJoinLARiot
    ScanAcquaintanceTypes_caller["ScanAcquaintanceTypes"]
    ScanAcquaintanceTypes_caller --> CanJoinLARiot
    IsPlayer_callee["IsPlayer"]
    CanJoinLARiot -->|"call"| IsPlayer_callee
    IsPlayer_callee["IsPlayer"]
    CanJoinLARiot -->|"call"| IsPlayer_callee
    GetAcquaintances_callee["GetAcquaintances"]
    CanJoinLARiot -->|"call"| GetAcquaintances_callee
    GetPedFlag_callee["GetPedFlag"]
    CanJoinLARiot -->|"call"| GetPedFlag_callee
    GetPedsGroup_callee["GetPedsGroup"]
    CanJoinLARiot -->|"call"| GetPedsGroup_callee
    GetLeader_callee["GetLeader"]
    CanJoinLARiot -->|"call"| GetLeader_callee
    GetLeader_callee["GetLeader"]
    CanJoinLARiot -->|"call"| GetLeader_callee
    IsPlayer_callee["IsPlayer"]
    CanJoinLARiot -->|"call"| IsPlayer_callee
    GetLeader_callee["GetLeader"]
    CanJoinLARiot -->|"call"| GetLeader_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `AddAcquaintanceEvent` | `CPedAcquaintanceScanner` | `0x6b88f8` |
| `FindClosestAcquaintance` | `CPedAcquaintanceScanner` | `0x6b7fd8` |
| `ScanAcquaintanceTypes` | `CPedAcquaintanceScanner` | `0x6b8630` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsPlayer` | `CPed` | `0x328750` | `0x6b8460` | No | Yes | IsPlayer |
| `IsPlayer` | `CPed` | `0x328750` | `0x6b8478` | No | Yes | IsPlayer |
| `GetAcquaintances` | `CAcquaintance` | `0x323d20` | `0x6b8490` | No | Yes | GetAcquaintances |
| `GetPedFlag` | `CPedType` | `0x331680` | `0x6b84a0` | No | Yes | GetPedFlag |
| `GetPedsGroup` | `CPedGroups` | `0x31a3b0` | `0x6b84b4` | No | Yes | GetPedsGroup |
| `GetLeader` | `CPedGroupMembership` | `0x31a9c0` | `0x6b84c4` | No | Yes | GetLeader |
| `GetLeader` | `CPedGroupMembership` | `0x31a9c0` | `0x6b84d0` | No | Yes | GetLeader |
| `IsPlayer` | `CPed` | `0x328750` | `0x6b84d4` | No | Yes | IsPlayer |
| `GetLeader` | `CPedGroupMembership` | `0x31a9c0` | `0x6b84e4` | No | Yes | GetLeader |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87d980` | — | — | INDIRECTION | No | Yes |
| `0x8e5e50` | — | — | DATA | No | Yes |
| `0x6b81e8` | CPedAcquaintanceScanner::FindClosestAcquaintance | CPedAcquaintanceScanner | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b8340` | CPedAcquaintanceScanner::FindClosestAcquaintance | CPedAcquaintanceScanner | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b8788` | CPedAcquaintanceScanner::ScanAcquaintanceTypes | CPedAcquaintanceScanner | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b8ab8` | CPedAcquaintanceScanner::AddAcquaintanceEvent | CPedAcquaintanceScanner | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CPedAcquaintanceScanner::CanJoinLARiot | CPedAcquaintanceScanner | WRITE | Yes | Yes |

## Class Context: `CPedAcquaintanceScanner`

```mermaid
classDiagram
    class CPedAcquaintanceScanner {
        CTaskTimer m_timer
        bool m_bActivatedEverywhere
        bool m_bActivatedInVehicle
        bool m_bActivatedDuringScriptCommands
        FindClosestAcquaintance()
        ScanForPedAcquaintanceEvents()
        IsScanPermitted()
        FindClosestAcquaintance()
        CanJoinLARiot()
    }
    note "No inheritance relations found"
```

