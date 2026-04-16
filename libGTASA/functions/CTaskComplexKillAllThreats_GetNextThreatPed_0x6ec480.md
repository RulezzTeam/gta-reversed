# Function: `GetNextThreatPed`

> **Qualified Name:** `CTaskComplexKillAllThreats::GetNextThreatPed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6ec480` |
| **Signature** | `CPed * GetNextThreatPed(CTaskComplexKillAllThreats * this, CPed * ped)` |
| **Return Type** | `CPed *` |
| **Namespace** | `CTaskComplexKillAllThreats` |
| **Class** | `CTaskComplexKillAllThreats` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 21 |
| **Body Range** | `0x6ec480` .. `0x6ec4d3` |

## Function Metadata

**Comment:**

TaskAttack.cpp:9974
DWARF DIE: eba09e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CPed * GetNextThreatPed(CTaskComplexKillAllThreats * this, CPed * ped)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6ec480
 * Qualified namespace: CTaskComplexKillAllThreats
 * Class / struct (namespace): CTaskComplexKillAllThreats
 * Signature: CPed * GetNextThreatPed(CTaskComplexKillAllThreats * this, CPed * ped)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FindClosestAcquaintance @ 0x31e9c0 | CPedAcquaintanceScanner
 * TYPE: /DWARF/PedIntelligence.h/CPedAcquaintanceScanner
pack()
Structure CPedAcquaintanceScanner {
   0   C | /DWARF/PedIntelligence.h/CPedAcquaintanceScanner
pack()
Structure CPedAcquaintanceScanner {
   0   CTaskTimer   12   m_timer   ""
   12   bool   1   m_bActivatedEverywhere   ""
   13   bool   1   m_bActivatedInVehicle   ""
   14   bool   1   m_bActivatedDuringScriptCommands   ""
}
Length: 16 Alignment: 4
 * TYPE: CTaskComplexKillAllThreats * | CTaskComplexKillAllThreats
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskAttack.cpp:9974
   DWARF DIE: eba09e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CPed * GetNextThreatPed(CTaskComplexKillAllThreats * this, CPed * ped)
    */

CPed * __thiscall
CTaskComplexKillAllThreats::GetNextThreatPed(CTaskComplexKillAllThreats *this,CPed *ped)

{
  CPedAcquaintanceScanner local_30;
  int iStack_1c;
  CPed *local_18;
  
                    /* Unresolved local var: CPedIntelligence * pPedIntelligence@[???]
                       Unresolved local var: CPed * pThreatPed@[???]
                       Unresolved local var: int iMaxNumPeds@[???]
                       Unresolved local var: CEntity * * ppNearbyPeds@[???]
                       Unresolved local var: int iThreatPedAcquaintanceType@[???]
                       Unresolved local var: CPedAcquaintanceScanner scanner@[???] */
                    /* Begin: inline void CPedAcquaintanceScanner(CPedAcquaintanceScanner * this,
                       bool bActivatedEverywhere, bool bActivatedInVehicle, bool
                       bActivatedDuringScriptCommands) */
  local_18 = (CPed *)0x0;
  local_30.m_timer.m_bIsActive = '\0';
  local_30.m_timer.m_bIsStopped = '\0';
                    /* Begin: inline void CTaskTimer(CTaskTimer * this) */
  local_30.m_timer.m_iStartTime = 0;
  local_30.m_timer.m_iDuration = 0;
  local_30.m_bActivatedEverywhere = true;
  local_30.m_bActivatedInVehicle = false;
  local_30.m_bActivatedDuringScriptCommands = false;
  CPedAcquaintanceScanner::FindClosestAcquaintance
            (&local_30,ped,4,(ped->m_pPedIntelligence->m_pedScanner).super_CEntityScanner.m_entities
             ,0x10,&local_18,&iStack_1c);
  return local_18;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6ec480` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x6ec48c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2 | `0x6ec48c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6ec49c` | **PTRSUB** | `(unique, 0x10000031, 8)` | `(register, 0x4040, 8), (const, 0x218, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x6ec49c` | **PTRSUB** | `(unique, 0x10000051, 8)` | `(unique, 0x10000031, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x6ec49c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000051, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x6ec4a4` | **PTRSUB** | `(register, 0x4028, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffe8, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x6ec4a8` | **PTRSUB** | `(register, 0x4030, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffe4, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x6ec4ac` | **COPY** | `(stack, 0xffffffffffffffe8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 9 | `0x6ec4b0` | **PIECE** | `(stack, 0xffffffffffffffd8, 2)` | `(stack, 0xffffffffffffffd9, 1), (stack, 0xffffffffffffffd8, 1)` | Concatenate two values into a larger one |
| 10 | `0x6ec4b0` | **COPY** | `(stack, 0xffffffffffffffd8, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 11 | `0x6ec4b0` | **COPY** | `(stack, 0xffffffffffffffd9, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 12 | `0x6ec4b4` | **PIECE** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd0, 4)` | Concatenate two values into a larger one |
| 13 | `0x6ec4b4` | **COPY** | `(stack, 0xffffffffffffffd0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 14 | `0x6ec4b4` | **COPY** | `(stack, 0xffffffffffffffd4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 15 | `0x6ec4b8` | **PIECE** | `(stack, 0xffffffffffffffdc, 2)` | `(stack, 0xffffffffffffffdd, 1), (stack, 0xffffffffffffffdc, 1)` | Concatenate two values into a larger one |
| 16 | `0x6ec4b8` | **COPY** | `(stack, 0xffffffffffffffdc, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 17 | `0x6ec4b8` | **COPY** | `(stack, 0xffffffffffffffdd, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 18 | `0x6ec4bc` | **COPY** | `(stack, 0xffffffffffffffde, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 19 | `0x6ec4c0` | **CALL** | `` | `(ram, 0x31e9c0, 8), (register, 0x8, 8), (register, 0x4008, 8), (const...` | Direct function call |
| 20 | `0x6ec4c0` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x6ec4c0` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 2)` | `(stack, 0xffffffffffffffd8, 2), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x6ec4c0` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 2)` | `(stack, 0xffffffffffffffdc, 2), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x6ec4c0` | **INDIRECT** | `(stack, 0xffffffffffffffde, 1)` | `(stack, 0xffffffffffffffde, 1), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x6ec4c0` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 8)` | `(stack, 0xffffffffffffffe8, 8), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x6ec4c4` | **COPY** | `(register, 0x4000, 8)` | `(stack, 0xffffffffffffffe8, 8)` | Direct copy/assignment of a value |
| 26 | `0x6ec4d0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| COPY | Direct copy/assignment of a value |
| PIECE | Concatenate two values into a larger one |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 94 | 113 | 19 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 94 | 94 | 0 |
| this | (register, 0x4000, 8) | ? | — | — | — | — |
| ped | (register, 0x4008, 8) | ? | — | 48 | 102 | 54 |
| local_18 | (stack, 0xffffffffffffffe8, 8) | ? | — | 32 | 98 | 66 |
| local_18 | (stack, 0xffffffffffffffe8, 8) | ? | — | 50 | 98 | 48 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexKillAllThreats * | 1 |
| ped | CPed * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CTaskComplexKillAllThreats * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 6 | Edges: 9

## Decompiler AST

Nodes: 56 | Edges: 55

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6ec480 | — |
| stmt_0 | StmtNode | assignment | 0x6ec480 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | — | — |
| stmt_2 | StmtNode | load | 0x6ec48c | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6ec48c | 2 |
| expr_5 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x538, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6ec49c | 3 |
| expr_7 | ExprNode | (unique, 0x10000031, 8) (register, 0x4040, 8), (const, 0x218, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6ec49c | 4 |
| expr_9 | ExprNode | (unique, 0x10000051, 8) (unique, 0x10000031, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6ec49c | 5 |
| expr_11 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000051, 8), (const, 0x10, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6ec4a4 | 6 |
| expr_13 | ExprNode | (register, 0x4028, 8) (register, 0x8, 8), (const, 0xffffffffffffffe8, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6ec4a8 | 7 |
| expr_15 | ExprNode | (register, 0x4030, 8) (register, 0x8, 8), (const, 0xffffffffffffffe4, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6ec4ac | 8 |
| expr_17 | ExprNode | (stack, 0xffffffffffffffe8, 8) (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6ec4b0 | 9 |
| expr_19 | ExprNode | (stack, 0xffffffffffffffd8, 2) (stack, 0xffffffffffffffd9, 1), (stack, 0xffff... | — | — |
| stmt_20 | StmtNode | assignment | 0x6ec4b0 | 10 |
| expr_21 | ExprNode | (stack, 0xffffffffffffffd8, 1) (const, 0x0, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x6ec4b0 | 11 |
| expr_23 | ExprNode | (stack, 0xffffffffffffffd9, 1) (const, 0x0, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x6ec4b4 | 12 |
| expr_25 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd4, 4), (stack, 0xffff... | — | — |
| stmt_26 | StmtNode | assignment | 0x6ec4b4 | 13 |
| expr_27 | ExprNode | (stack, 0xffffffffffffffd0, 4) (const, 0x0, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x6ec4b4 | 14 |
| expr_29 | ExprNode | (stack, 0xffffffffffffffd4, 4) (const, 0x0, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x6ec4b8 | 15 |
| expr_31 | ExprNode | (stack, 0xffffffffffffffdc, 2) (stack, 0xffffffffffffffdd, 1), (stack, 0xffff... | — | — |
| stmt_32 | StmtNode | assignment | 0x6ec4b8 | 16 |
| expr_33 | ExprNode | (stack, 0xffffffffffffffdc, 1) (const, 0x1, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x6ec4b8 | 17 |
| expr_35 | ExprNode | (stack, 0xffffffffffffffdd, 1) (const, 0x0, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x6ec4bc | 18 |
| expr_37 | ExprNode | (stack, 0xffffffffffffffde, 1) (const, 0x0, 1) | — | — |
| stmt_38 | StmtNode | call | 0x6ec4c0 | 19 |
| expr_39 | ExprNode | None (ram, 0x31e9c0, 8), (register, 0x8, 8), (register, 0x4008, 8), (const, 0... | — | — |
| stmt_40 | StmtNode | assignment | 0x6ec4c0 | 20 |
| expr_41 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd0, 8), (const, 0x30, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x6ec4c0 | 21 |
| expr_43 | ExprNode | (stack, 0xffffffffffffffd8, 2) (stack, 0xffffffffffffffd8, 2), (const, 0x30, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x6ec4c0 | 22 |
| expr_45 | ExprNode | (stack, 0xffffffffffffffdc, 2) (stack, 0xffffffffffffffdc, 2), (const, 0x30, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x6ec4c0 | 23 |
| expr_47 | ExprNode | (stack, 0xffffffffffffffde, 1) (stack, 0xffffffffffffffde, 1), (const, 0x30, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x6ec4c0 | 24 |
| expr_49 | ExprNode | (stack, 0xffffffffffffffe8, 8) (stack, 0xffffffffffffffe8, 8), (const, 0x30, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x6ec4c4 | 25 |
| expr_51 | ExprNode | (register, 0x4000, 8) (stack, 0xffffffffffffffe8, 8) | — | — |
| stmt_52 | StmtNode | return | 0x6ec4d0 | 26 |
| expr_53 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6ec480 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | inferred |
| 1 | 0x6ec48c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 2 | 0x6ec48c | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x538, 8) | inferred |
| 3 | 0x6ec49c | (unique, 0x10000031, 8) = ptrsub((register, 0x4040, 8), (const, 0x218, 8)) | (unique, 0x10000031, 8) | (register, 0x4040, 8), (const, 0x218, 8) | inferred |
| 4 | 0x6ec49c | (unique, 0x10000051, 8) = ptrsub((unique, 0x10000031, 8), (const, 0x0, 8)) | (unique, 0x10000051, 8) | (unique, 0x10000031, 8), (const, 0x0, 8) | inferred |
| 5 | 0x6ec49c | (unique, 0x23700, 8) = ptrsub((unique, 0x10000051, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (unique, 0x10000051, 8), (const, 0x10, 8) | inferred |
| 6 | 0x6ec4a4 | (register, 0x4028, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffe8, 8)) | (register, 0x4028, 8) | (register, 0x8, 8), (const, 0xffffffffffffffe8, 8) | inferred |
| 7 | 0x6ec4a8 | (register, 0x4030, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffe4, 8)) | (register, 0x4030, 8) | (register, 0x8, 8), (const, 0xffffffffffffffe4, 8) | inferred |
| 8 | 0x6ec4ac | (stack, 0xffffffffffffffe8, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffffe8, 8) | (const, 0x0, 8) | inferred |
| 9 | 0x6ec4b0 | (stack, 0xffffffffffffffd8, 2) = piece((stack, 0xffffffffffffffd9, 1), (stack, 0xffffffffffffffd8, 1)) | (stack, 0xffffffffffffffd8, 2) | (stack, 0xffffffffffffffd9, 1), (stack, 0xffffffffffffffd8, 1) | inferred |
| 10 | 0x6ec4b0 | (stack, 0xffffffffffffffd8, 1) = copy((const, 0x0, 1)) | (stack, 0xffffffffffffffd8, 1) | (const, 0x0, 1) | inferred |
| 11 | 0x6ec4b0 | (stack, 0xffffffffffffffd9, 1) = copy((const, 0x0, 1)) | (stack, 0xffffffffffffffd9, 1) | (const, 0x0, 1) | inferred |
| 12 | 0x6ec4b4 | (stack, 0xffffffffffffffd0, 8) = piece((stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd0, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd0, 4) | inferred |
| 13 | 0x6ec4b4 | (stack, 0xffffffffffffffd0, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffd0, 4) | (const, 0x0, 4) | inferred |
| 14 | 0x6ec4b4 | (stack, 0xffffffffffffffd4, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffd4, 4) | (const, 0x0, 4) | inferred |
| 15 | 0x6ec4b8 | (stack, 0xffffffffffffffdc, 2) = piece((stack, 0xffffffffffffffdd, 1), (stack, 0xffffffffffffffdc, 1)) | (stack, 0xffffffffffffffdc, 2) | (stack, 0xffffffffffffffdd, 1), (stack, 0xffffffffffffffdc, 1) | inferred |
| 16 | 0x6ec4b8 | (stack, 0xffffffffffffffdc, 1) = copy((const, 0x1, 1)) | (stack, 0xffffffffffffffdc, 1) | (const, 0x1, 1) | inferred |
| 17 | 0x6ec4b8 | (stack, 0xffffffffffffffdd, 1) = copy((const, 0x0, 1)) | (stack, 0xffffffffffffffdd, 1) | (const, 0x0, 1) | inferred |
| 18 | 0x6ec4bc | (stack, 0xffffffffffffffde, 1) = copy((const, 0x0, 1)) | (stack, 0xffffffffffffffde, 1) | (const, 0x0, 1) | inferred |
| 19 | 0x6ec4c0 | (ram, 0x31e9c0, 8)((register, 0x8, 8), (register, 0x4008, 8), (const, 0x4, 4), (unique, 0x23700, 8), (const, 0x10, 4), (register, 0x4028, 8), (register, 0x4030, 8)) |  | (ram, 0x31e9c0, 8), (register, 0x8, 8), (register, 0x4008, 8), (con... | inferred |
| 20 | 0x6ec4c0 | (stack, 0xffffffffffffffd0, 8) = indirect((stack, 0xffffffffffffffd0, 8), (const, 0x30, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (const, 0x30, 4) | inferred |
| 21 | 0x6ec4c0 | (stack, 0xffffffffffffffd8, 2) = indirect((stack, 0xffffffffffffffd8, 2), (const, 0x30, 4)) | (stack, 0xffffffffffffffd8, 2) | (stack, 0xffffffffffffffd8, 2), (const, 0x30, 4) | inferred |
| 22 | 0x6ec4c0 | (stack, 0xffffffffffffffdc, 2) = indirect((stack, 0xffffffffffffffdc, 2), (const, 0x30, 4)) | (stack, 0xffffffffffffffdc, 2) | (stack, 0xffffffffffffffdc, 2), (const, 0x30, 4) | inferred |
| 23 | 0x6ec4c0 | (stack, 0xffffffffffffffde, 1) = indirect((stack, 0xffffffffffffffde, 1), (const, 0x30, 4)) | (stack, 0xffffffffffffffde, 1) | (stack, 0xffffffffffffffde, 1), (const, 0x30, 4) | inferred |
| 24 | 0x6ec4c0 | (stack, 0xffffffffffffffe8, 8) = indirect((stack, 0xffffffffffffffe8, 8), (const, 0x30, 4)) | (stack, 0xffffffffffffffe8, 8) | (stack, 0xffffffffffffffe8, 8), (const, 0x30, 4) | inferred |
| 25 | 0x6ec4c4 | (register, 0x4000, 8) = copy((stack, 0xffffffffffffffe8, 8)) | (register, 0x4000, 8) | (stack, 0xffffffffffffffe8, 8) | inferred |
| 26 | 0x6ec4d0 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -40 | local_28 | undefined2 | local | 0 | 0 | 0 |
| -36 | local_24 | undefined2 | local | 0 | 0 | 0 |
| -34 | local_22 | undefined1 | local | 0 | 0 | 0 |
| -24 | local_18 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6ec480\n0x6ec4d0"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6ec480 | 0x6ec4d0 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6ec480\n0x6ec4d3"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6ec480 | 0x6ec4d3 | 21 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexKillAllThreats * |
| parameter | ped | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31e9c0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetNextThreatPed["GetNextThreatPed"]
    FindClosestAcquaintance_callee["FindClosestAcquaintance"]
    GetNextThreatPed -->|"call"| FindClosestAcquaintance_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FindClosestAcquaintance` | `CPedAcquaintanceScanner` | `0x31e9c0` | `0x6ec4c0` | No | Yes | FindClosestAcquaintance |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87f1f8` | — | — | INDIRECTION | No | Yes |
| `0x8ec398` | — | — | DATA | No | Yes |

## Class Context: `CTaskComplexKillAllThreats`

```mermaid
classDiagram
    class CTaskComplexKillAllThreats {
        CTaskComplex super_CTaskComplex
        uint32 m_nDuckingConditions
        uint32 m_nTimeToDuck
        uint32 m_nPercentageDuckChance
        CTaskComplexKillAllThreats()
        virtual ~CTaskComplexKillAllThreats()
        virtual ~CTaskComplexKillAllThreats()
        virtual CreateNextSubTask()
        GetNextThreatPed()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9340a8`
