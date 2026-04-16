# Function: `AffectsPedGroup`

> **Qualified Name:** `CEventLeaderExitedCarAsDriver::AffectsPedGroup`

| Property | Value |
| -------- | ----- |
| **Address** | `0x54a1d0` |
| **Signature** | `bool AffectsPedGroup(CEventLeaderExitedCarAsDriver * this, CPedGroup * pPedGroup)` |
| **Return Type** | `bool` |
| **Namespace** | `CEventLeaderExitedCarAsDriver` |
| **Class** | `CEventLeaderExitedCarAsDriver` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 38 |
| **Body Range** | `0x54a1d0` .. `0x54a267` |

## Function Metadata

**Comment:**

Events.cpp:6080
DWARF DIE: 7bc36b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool AffectsPedGroup(CEventLeaderExitedCarAsDriver * this, CPedGroup * pPedGroup)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x54a1d0
 * Qualified namespace: CEventLeaderExitedCarAsDriver
 * Class / struct (namespace): CEventLeaderExitedCarAsDriver
 * Signature: bool AffectsPedGroup(CEventLeaderExitedCarAsDriver * this, CPedGroup * pPedGroup)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetMember @ 0x328020 | CPedGroupMembership
 * CALLEE: GetLeader @ 0x31a9c0 | CPedGroupMembership
 * CALLEE: FindTaskByType @ 0x328e20 | CPedIntelligence
 * TYPE: CVehicle * | CVehicle
 * TYPE: int | int
 * TYPE: CTask * | CTask
 * TYPE: CPed * | CPed
 * TYPE: CEventLeaderExitedCarAsDriver * | CEventLeaderExitedCarAsDriver
 * TYPE: CPedGroup * | CPedGroup
 */

/* WARNING: Struct "CEventEditableResponse": ignoring multiple overlapping fields */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Events.cpp:6080
   DWARF DIE: 7bc36b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool AffectsPedGroup(CEventLeaderExitedCarAsDriver * this, CPedGroup *
   pPedGroup) */

bool __thiscall
CEventLeaderExitedCarAsDriver::AffectsPedGroup
          (CEventLeaderExitedCarAsDriver *this,CPedGroup *pPedGroup)

{
  CPed *pCVar1;
  CPed *pCVar2;
  CTask *pCVar3;
  int i;
  CVehicle *pCVar4;
  
                    /* Unresolved local var: CPedGroupMembership * membership@[???]
                       Unresolved local var: int i@[???] */
                    /* Begin: inline CPedGroupMembership * GetGroupMembership(CPedGroup * this) */
  i = -1;
  while( true ) {
                    /* Begin: lexical_block_1
                       Unresolved local var: CPed * pFollower@[???] */
    i = i + 1;
    pCVar1 = CPedGroupMembership::GetMember(&pPedGroup->m_membership,i);
    if ((pCVar1 != (CPed *)0x0) &&
       ((((pCVar4 = pCVar1->m_pMyVehicle, pCVar4 != (CVehicle *)0x0 &&
          (((pCVar1->m_nPedFlags).field_0x1 & 1) != 0)) &&
         (pCVar2 = CPedGroupMembership::GetLeader(&pPedGroup->m_membership),
         pCVar4 == pCVar2->m_pMyVehicle)) ||
        ((pCVar3 = CPedIntelligence::FindTaskByType(pCVar1->m_pPedIntelligence,700),
         pCVar3 != (CTask *)0x0 ||
         (pCVar3 = CPedIntelligence::FindTaskByType(pCVar1->m_pPedIntelligence,0x2ce),
         pCVar3 != (CTask *)0x0)))))) break;
    if (5 < i) {
      return false;
    }
  }
  return true;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x54a1e0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x54a1e4` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 2 | `0x54a1e8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40a0, 4), (const, 0x1, 4)` | Integer addition |
| 3 | `0x54a1e8` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(register, 0x40a0, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4 | `0x54a1f4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x328020, 8), (unique, 0x23700, 8), (unique, 0x22f00, 4)` | Direct function call |
| 5 | `0x54a1fc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 6 | `0x54a1fc` | **CBRANCH** | `` | `(ram, 0x54a244, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 7 | `0x54a200` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 8 | `0x54a200` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x54a204` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 10 | `0x54a204` | **CBRANCH** | `` | `(ram, 0x54a224, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 11 | `0x54a208` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 12 | `0x54a208` | **PTRSUB** | `(unique, 0x1000004d, 8)` | `(register, 0x4000, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x54a208` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000004d, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x54a20c` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000038, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 15 | `0x54a20c` | **CBRANCH** | `` | `(ram, 0x54a224, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 16 | `0x54a20c` | **INT_AND** | `(unique, 0x10000038, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 17 | `0x54a214` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31a9c0, 8), (unique, 0x23700, 8)` | Direct function call |
| 18 | `0x54a218` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 19 | `0x54a218` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x54a21c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x40b0, 8), (register, 0x4040, 8)` | Integer equality comparison (==) |
| 21 | `0x54a220` | **CBRANCH** | `` | `(ram, 0x54a254, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 22 | `0x54a224` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 23 | `0x54a224` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x54a22c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x328e20, 8), (register, 0x4000, 8), (const, 0x2bc, 4)` | Direct function call |
| 25 | `0x54a230` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 26 | `0x54a230` | **CBRANCH** | `` | `(ram, 0x54a254, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 27 | `0x54a234` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 28 | `0x54a234` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x54a23c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x328e20, 8), (register, 0x4000, 8), (const, 0x2ce, 4)` | Direct function call |
| 30 | `0x54a240` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 31 | `0x54a240` | **CBRANCH** | `` | `(ram, 0x54a254, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 32 | `0x54a248` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x5, 4), (unique, 0x22f00, 4)` | Signed integer less-than (<) |
| 33 | `0x54a248` | **CBRANCH** | `` | `(ram, 0x54a1e8, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 34 | `0x54a264` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 35 | `0x54a264` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 36 | `0x54a264` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 37 | `0x54a264` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| INT_ADD | Integer addition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALL | Direct function call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| INT_AND | Bitwise AND |
| INT_EQUAL | Integer equality comparison (==) |
| INT_SLESS | Signed integer less-than (<) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar4 | (register, 0x40b0, 8) | ? | — | 48 | 68 | 20 |
| i | (unique, 0x22f00, 4) | ? | — | 36 | 316 | 280 |
| i | (register, 0x40a0, 4) | ? | — | 36 | 316 | 280 |
| i | (register, 0x40a0, 4) | ? | — | 316 | 317 | 1 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 78 | 79 | 1 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 85 | 86 | 1 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 61 | 393 | 332 |
| this | (register, 0x4000, 8) | ? | — | — | — | — |
| pCVar1 | (register, 0x4000, 8) | ? | — | 43 | 395 | 352 |
| pPedGroup | (register, 0x4008, 8) | ? | — | 389 | 389 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CEventLeaderExitedCarAsDriver * | 1 |
| pPedGroup | CPedGroup * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| i | (register, 0x40a0, 4) | 0x54a1e8 | INT_ADD@0x54a1e8 |

### SSA Def-Use Graph

Nodes: 10 | Edges: 24

## Decompiler AST

Nodes: 87 | Edges: 86

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x54a1d0 | — |
| block_1 | BlockNode | B1 | 0x54a1e8 | — |
| block_2 | BlockNode | B2 | 0x54a200 | — |
| block_3 | BlockNode | B3 | 0x54a208 | — |
| block_4 | BlockNode | B4 | 0x54a210 | — |
| block_5 | BlockNode | B5 | 0x54a224 | — |
| block_6 | BlockNode | B6 | 0x54a234 | — |
| block_7 | BlockNode | B7 | 0x54a254 | — |
| block_8 | BlockNode | B8 | 0x54a244 | — |
| block_9 | BlockNode | B9 | 0x54a24c | — |
| stmt_0 | StmtNode | assignment | 0x54a1e0 | 0 |
| expr_1 | ExprNode | (unique, 0x23700, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x54a1e4 | 1 |
| expr_3 | ExprNode | (register, 0x40a0, 4) (const, 0xffffffff, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x54a1e8 | 2 |
| expr_5 | ExprNode | (unique, 0x22f00, 4) (register, 0x40a0, 4), (const, 0x1, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x54a1e8 | 3 |
| expr_7 | ExprNode | (register, 0x40a0, 4) (register, 0x40a0, 4), (unique, 0x22f00, 4) | — | — |
| stmt_8 | StmtNode | call | 0x54a1f4 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 8) (ram, 0x328020, 8), (unique, 0x23700, 8), (unique, 0x22... | — | — |
| stmt_10 | StmtNode | assignment | 0x54a1fc | 5 |
| expr_11 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | branch | 0x54a1fc | 6 |
| expr_13 | ExprNode | None (ram, 0x54a244, 1), (unique, 0x31600, 1) | — | — |
| stmt_14 | StmtNode | load | 0x54a200 | 7 |
| expr_15 | ExprNode | (register, 0x40b0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x54a200 | 8 |
| expr_17 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x708, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x54a204 | 9 |
| expr_19 | ExprNode | (unique, 0x31600, 1) (register, 0x40b0, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | branch | 0x54a204 | 10 |
| expr_21 | ExprNode | None (ram, 0x54a224, 1), (unique, 0x31600, 1) | — | — |
| stmt_22 | StmtNode | load | 0x54a208 | 11 |
| expr_23 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x54a208 | 12 |
| expr_25 | ExprNode | (unique, 0x1000004d, 8) (register, 0x4000, 8), (const, 0x584, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x54a208 | 13 |
| expr_27 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000004d, 8), (const, 0x1, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x54a20c | 14 |
| expr_29 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000038, 1), (const, 0x0, 1) | — | — |
| stmt_30 | StmtNode | branch | 0x54a20c | 15 |
| expr_31 | ExprNode | None (ram, 0x54a224, 1), (unique, 0x30c00, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x54a20c | 16 |
| expr_33 | ExprNode | (unique, 0x10000038, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_34 | StmtNode | call | 0x54a214 | 17 |
| expr_35 | ExprNode | (register, 0x4000, 8) (ram, 0x31a9c0, 8), (unique, 0x23700, 8) | — | — |
| stmt_36 | StmtNode | load | 0x54a218 | 18 |
| expr_37 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x54a218 | 19 |
| expr_39 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x708, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x54a21c | 20 |
| expr_41 | ExprNode | (register, 0x108, 1) (register, 0x40b0, 8), (register, 0x4040, 8) | — | — |
| stmt_42 | StmtNode | branch | 0x54a220 | 21 |
| expr_43 | ExprNode | None (ram, 0x54a254, 1), (register, 0x108, 1) | — | — |
| stmt_44 | StmtNode | load | 0x54a224 | 22 |
| expr_45 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x54a224 | 23 |
| expr_47 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x538, 8) | — | — |
| stmt_48 | StmtNode | call | 0x54a22c | 24 |
| expr_49 | ExprNode | (register, 0x4000, 8) (ram, 0x328e20, 8), (register, 0x4000, 8), (const, 0x2b... | — | — |
| stmt_50 | StmtNode | assignment | 0x54a230 | 25 |
| expr_51 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | branch | 0x54a230 | 26 |
| expr_53 | ExprNode | None (ram, 0x54a254, 1), (unique, 0x31400, 1) | — | — |
| stmt_54 | StmtNode | load | 0x54a234 | 27 |
| expr_55 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x54a234 | 28 |
| expr_57 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x538, 8) | — | — |
| stmt_58 | StmtNode | call | 0x54a23c | 29 |
| expr_59 | ExprNode | (register, 0x4000, 8) (ram, 0x328e20, 8), (register, 0x4000, 8), (const, 0x2c... | — | — |
| stmt_60 | StmtNode | assignment | 0x54a240 | 30 |
| expr_61 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | branch | 0x54a240 | 31 |
| expr_63 | ExprNode | None (ram, 0x54a254, 1), (unique, 0x31400, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x54a248 | 32 |
| expr_65 | ExprNode | (unique, 0x2400, 1) (const, 0x5, 4), (unique, 0x22f00, 4) | — | — |
| stmt_66 | StmtNode | branch | 0x54a248 | 33 |
| expr_67 | ExprNode | None (ram, 0x54a1e8, 1), (unique, 0x2400, 1) | — | — |
| stmt_68 | StmtNode | return | 0x54a264 | 34 |
| expr_69 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x54a264 | 35 |
| expr_71 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x54a264 | 36 |
| expr_73 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_74 | StmtNode | return | 0x54a264 | 37 |
| expr_75 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x54a1e0 | (unique, 0x23700, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 1 | 0x54a1e4 | (register, 0x40a0, 4) = copy((const, 0xffffffff, 4)) | (register, 0x40a0, 4) | (const, 0xffffffff, 4) | inferred |
| 2 | 0x54a1e8 | (unique, 0x22f00, 4) = (register, 0x40a0, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40a0, 4), (const, 0x1, 4) | exact |
| 3 | 0x54a1e8 | (register, 0x40a0, 4) = phi((register, 0x40a0, 4), (unique, 0x22f00, 4)) | (register, 0x40a0, 4) | (register, 0x40a0, 4), (unique, 0x22f00, 4) | inferred |
| 4 | 0x54a1f4 | (register, 0x4000, 8) = (ram, 0x328020, 8)((unique, 0x23700, 8), (unique, 0x22f00, 4)) | (register, 0x4000, 8) | (ram, 0x328020, 8), (unique, 0x23700, 8), (unique, 0x22f00, 4) | inferred |
| 5 | 0x54a1fc | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x54a1fc | if ((unique, 0x31600, 1)) goto (ram, 0x54a244, 1) |  | (ram, 0x54a244, 1), (unique, 0x31600, 1) | inferred |
| 7 | 0x54a200 | (register, 0x40b0, 8) = *((const, 0x1b1, 4)) | (register, 0x40b0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 8 | 0x54a200 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x708, 8) | inferred |
| 9 | 0x54a204 | (unique, 0x31600, 1) = int_notequal((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 10 | 0x54a204 | if ((unique, 0x31600, 1)) goto (ram, 0x54a224, 1) |  | (ram, 0x54a224, 1), (unique, 0x31600, 1) | inferred |
| 11 | 0x54a208 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 12 | 0x54a208 | (unique, 0x1000004d, 8) = ptrsub((register, 0x4000, 8), (const, 0x584, 8)) | (unique, 0x1000004d, 8) | (register, 0x4000, 8), (const, 0x584, 8) | inferred |
| 13 | 0x54a208 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000004d, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000004d, 8), (const, 0x1, 8) | inferred |
| 14 | 0x54a20c | (unique, 0x30c00, 1) = int_notequal((unique, 0x10000038, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000038, 1), (const, 0x0, 1) | inferred |
| 15 | 0x54a20c | if ((unique, 0x30c00, 1)) goto (ram, 0x54a224, 1) |  | (ram, 0x54a224, 1), (unique, 0x30c00, 1) | inferred |
| 16 | 0x54a20c | (unique, 0x10000038, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x10000038, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 17 | 0x54a214 | (register, 0x4000, 8) = (ram, 0x31a9c0, 8)((unique, 0x23700, 8)) | (register, 0x4000, 8) | (ram, 0x31a9c0, 8), (unique, 0x23700, 8) | inferred |
| 18 | 0x54a218 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 19 | 0x54a218 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x708, 8) | inferred |
| 20 | 0x54a21c | (register, 0x108, 1) = int_equal((register, 0x40b0, 8), (register, 0x4040, 8)) | (register, 0x108, 1) | (register, 0x40b0, 8), (register, 0x4040, 8) | inferred |
| 21 | 0x54a220 | if ((register, 0x108, 1)) goto (ram, 0x54a254, 1) |  | (ram, 0x54a254, 1), (register, 0x108, 1) | inferred |
| 22 | 0x54a224 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 23 | 0x54a224 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x538, 8) | inferred |
| 24 | 0x54a22c | (register, 0x4000, 8) = (ram, 0x328e20, 8)((register, 0x4000, 8), (const, 0x2bc, 4)) | (register, 0x4000, 8) | (ram, 0x328e20, 8), (register, 0x4000, 8), (const, 0x2bc, 4) | inferred |
| 25 | 0x54a230 | (unique, 0x31400, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 26 | 0x54a230 | if ((unique, 0x31400, 1)) goto (ram, 0x54a254, 1) |  | (ram, 0x54a254, 1), (unique, 0x31400, 1) | inferred |
| 27 | 0x54a234 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 28 | 0x54a234 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x538, 8) | inferred |
| 29 | 0x54a23c | (register, 0x4000, 8) = (ram, 0x328e20, 8)((register, 0x4000, 8), (const, 0x2ce, 4)) | (register, 0x4000, 8) | (ram, 0x328e20, 8), (register, 0x4000, 8), (const, 0x2ce, 4) | inferred |
| 30 | 0x54a240 | (unique, 0x31400, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 31 | 0x54a240 | if ((unique, 0x31400, 1)) goto (ram, 0x54a254, 1) |  | (ram, 0x54a254, 1), (unique, 0x31400, 1) | inferred |
| 32 | 0x54a248 | (unique, 0x2400, 1) = int_sless((const, 0x5, 4), (unique, 0x22f00, 4)) | (unique, 0x2400, 1) | (const, 0x5, 4), (unique, 0x22f00, 4) | inferred |
| 33 | 0x54a248 | if ((unique, 0x2400, 1)) goto (ram, 0x54a1e8, 1) |  | (ram, 0x54a1e8, 1), (unique, 0x2400, 1) | inferred |
| 34 | 0x54a264 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 35 | 0x54a264 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 36 | 0x54a264 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 37 | 0x54a264 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x54a1d0\n0x54a1e4"]
    BB1["Block 1\n0x54a1e8\n0x54a1fc"]
    BB2["Block 2\n0x54a200\n0x54a204"]
    BB3["Block 3\n0x54a208\n0x54a20c"]
    BB4["Block 4\n0x54a210\n0x54a220"]
    BB5["Block 5\n0x54a224\n0x54a230"]
    BB6["Block 6\n0x54a234\n0x54a240"]
    BB7["Block 7\n0x54a254\n0x54a264"]
    BB8["Block 8\n0x54a244\n0x54a248"]
    BB9["Block 9\n0x54a24c\n0x54a264"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB8
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB7
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB8 -->|"branch false"| BB1
    BB8 -->|"branch true"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x54a1d0 | 0x54a1e4 | 0 | 1 |
| 1 | 0x54a1e8 | 0x54a1fc | 2 | 2 |
| 2 | 0x54a200 | 0x54a204 | 1 | 2 |
| 3 | 0x54a208 | 0x54a20c | 1 | 2 |
| 4 | 0x54a210 | 0x54a220 | 1 | 2 |
| 5 | 0x54a224 | 0x54a230 | 3 | 2 |
| 6 | 0x54a234 | 0x54a240 | 1 | 2 |
| 7 | 0x54a254 | 0x54a264 | 3 | 0 |
| 8 | 0x54a244 | 0x54a248 | 2 | 2 |
| 9 | 0x54a24c | 0x54a264 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 11 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x54a1d0\n0x54a1e7"]
    BB1["Block 1\n0x54a1e8\n0x54a1ff"]
    BB2["Block 2\n0x54a200\n0x54a207"]
    BB3["Block 3\n0x54a208\n0x54a20f"]
    BB4["Block 4\n0x54a210\n0x54a223"]
    BB5["Block 5\n0x54a224\n0x54a233"]
    BB6["Block 6\n0x54a234\n0x54a243"]
    BB7["Block 7\n0x54a244\n0x54a24b"]
    BB8["Block 8\n0x54a24c\n0x54a253"]
    BB9["Block 9\n0x54a254\n0x54a257"]
    BB10["Block 10\n0x54a258\n0x54a267"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB7
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB9
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB9
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB9
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB1
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB10
    BB9 -->|"FALL THROUGH"| BB10
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x54a1d0 | 0x54a1e7 | 6 |
| 1 | 0x54a1e8 | 0x54a1ff | 6 |
| 2 | 0x54a200 | 0x54a207 | 2 |
| 3 | 0x54a208 | 0x54a20f | 2 |
| 4 | 0x54a210 | 0x54a223 | 5 |
| 5 | 0x54a224 | 0x54a233 | 4 |
| 6 | 0x54a234 | 0x54a243 | 4 |
| 7 | 0x54a244 | 0x54a24b | 2 |
| 8 | 0x54a24c | 0x54a253 | 2 |
| 9 | 0x54a254 | 0x54a257 | 1 |
| 10 | 0x54a258 | 0x54a267 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 2 | 5 |
| 5 | 6 |
| 2 | 7 |
| 1 | 8 |
| 8 | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CEventLeaderExitedCarAsDriver * |
| parameter | pPedGroup | CPedGroup * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x328020, 8) |
| call_arg | callee: (ram, 0x31a9c0, 8) |
| call_arg | callee: (ram, 0x328e20, 8) |
| call_arg | callee: (ram, 0x328e20, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    AffectsPedGroup["AffectsPedGroup"]
    GetMember_callee["GetMember"]
    AffectsPedGroup -->|"call"| GetMember_callee
    GetLeader_callee["GetLeader"]
    AffectsPedGroup -->|"call"| GetLeader_callee
    FindTaskByType_callee["FindTaskByType"]
    AffectsPedGroup -->|"call"| FindTaskByType_callee
    FindTaskByType_callee["FindTaskByType"]
    AffectsPedGroup -->|"call"| FindTaskByType_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetMember` | `CPedGroupMembership` | `0x328020` | `0x54a1f4` | No | Yes | GetMember |
| `GetLeader` | `CPedGroupMembership` | `0x31a9c0` | `0x54a214` | No | Yes | GetLeader |
| `FindTaskByType` | `CPedIntelligence` | `0x328e20` | `0x54a22c` | No | Yes | FindTaskByType |
| `FindTaskByType` | `CPedIntelligence` | `0x328e20` | `0x54a23c` | No | Yes | FindTaskByType |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x874728` | — | — | INDIRECTION | No | Yes |
| `0x8c01b0` | — | — | DATA | No | Yes |
| `0x92eb00` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CEventLeaderExitedCarAsDriver::AffectsPedGroup | CEventLeaderExitedCarAsDriver | WRITE | Yes | Yes |

## Class Context: `CEventLeaderExitedCarAsDriver`

```mermaid
classDiagram
    class CEventLeaderExitedCarAsDriver {
        CEventEditableResponse super_CEventEditableResponse
        virtual TakesPriorityOver()
        virtual AffectsPedGroup()
        virtual GetEventPriority()
        virtual ~CEventLeaderExitedCarAsDriver()
        virtual GetEventType()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92eab8`
