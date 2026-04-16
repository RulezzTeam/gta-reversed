# Function: `SetPedDefaultDecisionMaker`

> **Qualified Name:** `CPed::SetPedDefaultDecisionMaker`

| Property | Value |
| -------- | ----- |
| **Address** | `0x695954` |
| **Signature** | `void SetPedDefaultDecisionMaker(CPed * this)` |
| **Return Type** | `void` |
| **Namespace** | `CPed` |
| **Class** | `CPed` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 17 |
| **Body Range** | `0x695954` .. `0x695997` |

## Function Metadata

**Comment:**

Ped.cpp:687
DWARF DIE: d4d083
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void SetPedDefaultDecisionMaker(CPed * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x695954
 * Qualified namespace: CPed
 * Class / struct (namespace): CPed
 * Signature: void SetPedDefaultDecisionMaker(CPed * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetPedDecisionMakerType @ 0x32f0c0 | CPedIntelligence
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Ped.cpp:687
   DWARF DIE: d4d083
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void SetPedDefaultDecisionMaker(CPed * this) */

void __thiscall CPed::SetPedDefaultDecisionMaker(CPed *this)

{
                    /* Begin: inline bool IsPlayer(CPed * this) */
  if ((uint)this->m_nPedType < 2) {
    CPedIntelligence::SetPedDecisionMakerType(this->m_pPedIntelligence,-2);
    return;
  }
  if (this->CharCreatedBy == '\x02') {
    CPedIntelligence::SetPedDecisionMakerType(this->m_pPedIntelligence,-1);
    return;
  }
  CPedIntelligence::SetPedDecisionMakerType
            (this->m_pPedIntelligence,(int)this->m_pPedStats->m_iDefaultDecisionMaker);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x695954` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x695954` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x720, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x69595c` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x10000055, 4), (const, 0x2, 4)` | Unsigned integer less-than (<) |
| 3 | `0x69595c` | **CBRANCH** | `` | `(ram, 0x69596c, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 4 | `0x69595c` | **CAST** | `(unique, 0x10000055, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 5 | `0x695960` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 6 | `0x695960` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x695968` | **CALL** | `` | `(ram, 0x32f0c0, 8), (register, 0x4000, 8), (const, 0xfffffffe, 4)` | Direct function call |
| 8 | `0x695968` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 9 | `0x69596c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 10 | `0x69596c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x548, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x695970` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 12 | `0x695970` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x695974` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 14 | `0x695978` | **CBRANCH** | `` | `(ram, 0x695988, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 15 | `0x695984` | **CALL** | `` | `(ram, 0x32f0c0, 8), (register, 0x4040, 8), (const, 0xffffffff, 4)` | Direct function call |
| 16 | `0x695984` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 17 | `0x695988` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 18 | `0x695988` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x728, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x695990` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 20 | `0x695990` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4048, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x695994` | **CALL** | `` | `(ram, 0x32f0c0, 8), (register, 0x4040, 8), (register, 0x4008, 4)` | Direct function call |
| 22 | `0x695994` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 23 | `0x695994` | **INT_SEXT** | `(register, 0x4008, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_LESS | Unsigned integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| RETURN | Return from current function |
| INT_EQUAL | Integer equality comparison (==) |
| INT_SEXT | Sign-extend integer to a larger bit-width |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 109 | 113 | 4 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPed * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 5

## Decompiler AST

Nodes: 54 | Edges: 53

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x695954 | — |
| block_1 | BlockNode | B1 | 0x69596c | — |
| block_2 | BlockNode | B2 | 0x695988 | — |
| block_3 | BlockNode | B3 | 0x69597c | — |
| block_4 | BlockNode | B4 | 0x695960 | — |
| stmt_0 | StmtNode | load | 0x695954 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x695954 | 1 |
| expr_3 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x720, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x69595c | 2 |
| expr_5 | ExprNode | (unique, 0x1d00, 1) (unique, 0x10000055, 4), (const, 0x2, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x69595c | 3 |
| expr_7 | ExprNode | None (ram, 0x69596c, 1), (unique, 0x1d00, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x69595c | 4 |
| expr_9 | ExprNode | (unique, 0x10000055, 4) (unique, 0x48f00, 4) | — | — |
| stmt_10 | StmtNode | load | 0x695960 | 5 |
| expr_11 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x695960 | 6 |
| expr_13 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x538, 8) | — | — |
| stmt_14 | StmtNode | call | 0x695968 | 7 |
| expr_15 | ExprNode | None (ram, 0x32f0c0, 8), (register, 0x4000, 8), (const, 0xfffffffe, 4) | — | — |
| stmt_16 | StmtNode | return | 0x695968 | 8 |
| expr_17 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | load | 0x69596c | 9 |
| expr_19 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x69596c | 10 |
| expr_21 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x548, 8) | — | — |
| stmt_22 | StmtNode | load | 0x695970 | 11 |
| expr_23 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x695970 | 12 |
| expr_25 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x538, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x695974 | 13 |
| expr_27 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x2, 1) | — | — |
| stmt_28 | StmtNode | branch | 0x695978 | 14 |
| expr_29 | ExprNode | None (ram, 0x695988, 1), (register, 0x108, 1) | — | — |
| stmt_30 | StmtNode | call | 0x695984 | 15 |
| expr_31 | ExprNode | None (ram, 0x32f0c0, 8), (register, 0x4040, 8), (const, 0xffffffff, 4) | — | — |
| stmt_32 | StmtNode | return | 0x695984 | 16 |
| expr_33 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | load | 0x695988 | 17 |
| expr_35 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x695988 | 18 |
| expr_37 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x728, 8) | — | — |
| stmt_38 | StmtNode | load | 0x695990 | 19 |
| expr_39 | ExprNode | (unique, 0x4ab00, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x695990 | 20 |
| expr_41 | ExprNode | (unique, 0xbc00, 8) (register, 0x4048, 8), (const, 0x32, 8) | — | — |
| stmt_42 | StmtNode | call | 0x695994 | 21 |
| expr_43 | ExprNode | None (ram, 0x32f0c0, 8), (register, 0x4040, 8), (register, 0x4008, 4) | — | — |
| stmt_44 | StmtNode | return | 0x695994 | 22 |
| expr_45 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x695994 | 23 |
| expr_47 | ExprNode | (register, 0x4008, 4) (unique, 0x4ab00, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x695954 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x695954 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x720, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x720, 8) | inferred |
| 2 | 0x69595c | (unique, 0x1d00, 1) = int_less((unique, 0x10000055, 4), (const, 0x2, 4)) | (unique, 0x1d00, 1) | (unique, 0x10000055, 4), (const, 0x2, 4) | inferred |
| 3 | 0x69595c | if ((unique, 0x1d00, 1)) goto (ram, 0x69596c, 1) |  | (ram, 0x69596c, 1), (unique, 0x1d00, 1) | inferred |
| 4 | 0x69595c | (unique, 0x10000055, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x10000055, 4) | (unique, 0x48f00, 4) | inferred |
| 5 | 0x695960 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 6 | 0x695960 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x538, 8) | inferred |
| 7 | 0x695968 | (ram, 0x32f0c0, 8)((register, 0x4000, 8), (const, 0xfffffffe, 4)) |  | (ram, 0x32f0c0, 8), (register, 0x4000, 8), (const, 0xfffffffe, 4) | inferred |
| 8 | 0x695968 | return  |  | (const, 0x0, 8) | inferred |
| 9 | 0x69596c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 10 | 0x69596c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x548, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x548, 8) | inferred |
| 11 | 0x695970 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 12 | 0x695970 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x538, 8) | inferred |
| 13 | 0x695974 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x2, 1) | inferred |
| 14 | 0x695978 | if ((register, 0x108, 1)) goto (ram, 0x695988, 1) |  | (ram, 0x695988, 1), (register, 0x108, 1) | inferred |
| 15 | 0x695984 | (ram, 0x32f0c0, 8)((register, 0x4040, 8), (const, 0xffffffff, 4)) |  | (ram, 0x32f0c0, 8), (register, 0x4040, 8), (const, 0xffffffff, 4) | inferred |
| 16 | 0x695984 | return  |  | (const, 0x0, 8) | inferred |
| 17 | 0x695988 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 18 | 0x695988 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x728, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x728, 8) | inferred |
| 19 | 0x695990 | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 20 | 0x695990 | (unique, 0xbc00, 8) = ptrsub((register, 0x4048, 8), (const, 0x32, 8)) | (unique, 0xbc00, 8) | (register, 0x4048, 8), (const, 0x32, 8) | inferred |
| 21 | 0x695994 | (ram, 0x32f0c0, 8)((register, 0x4040, 8), (register, 0x4008, 4)) |  | (ram, 0x32f0c0, 8), (register, 0x4040, 8), (register, 0x4008, 4) | inferred |
| 22 | 0x695994 | return  |  | (const, 0x0, 8) | inferred |
| 23 | 0x695994 | (register, 0x4008, 4) = int_sext((unique, 0x4ab00, 1)) | (register, 0x4008, 4) | (unique, 0x4ab00, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x695954\n0x69595c"]
    BB1["Block 1\n0x69596c\n0x695978"]
    BB2["Block 2\n0x695988\n0x695994"]
    BB3["Block 3\n0x69597c\n0x695984"]
    BB4["Block 4\n0x695960\n0x695968"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB4
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x695954 | 0x69595c | 0 | 2 |
| 1 | 0x69596c | 0x695978 | 1 | 2 |
| 2 | 0x695988 | 0x695994 | 1 | 0 |
| 3 | 0x69597c | 0x695984 | 1 | 0 |
| 4 | 0x695960 | 0x695968 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x695954\n0x69595f"]
    BB1["Block 1\n0x695960\n0x69596b"]
    BB2["Block 2\n0x69596c\n0x69597b"]
    BB3["Block 3\n0x69597c\n0x695987"]
    BB4["Block 4\n0x695988\n0x695997"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x695954 | 0x69595f | 3 |
| 1 | 0x695960 | 0x69596b | 3 |
| 2 | 0x69596c | 0x69597b | 4 |
| 3 | 0x69597c | 0x695987 | 3 |
| 4 | 0x695988 | 0x695997 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 0 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32f0c0, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x32f0c0, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x32f0c0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetPedDefaultDecisionMaker["SetPedDefaultDecisionMaker"]
    SetPedDefaultDecisionMaker_caller["SetPedDefaultDecisionMaker"]
    SetPedDefaultDecisionMaker_caller --> SetPedDefaultDecisionMaker
    SetPedDecisionMakerType_callee["SetPedDecisionMakerType"]
    SetPedDefaultDecisionMaker -->|"call"| SetPedDecisionMakerType_callee
    SetPedDecisionMakerType_callee["SetPedDecisionMakerType"]
    SetPedDefaultDecisionMaker -->|"call"| SetPedDecisionMakerType_callee
    SetPedDecisionMakerType_callee["SetPedDecisionMakerType"]
    SetPedDefaultDecisionMaker -->|"call"| SetPedDecisionMakerType_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetPedDefaultDecisionMaker` | `CPed` | `0x325a20` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetPedDecisionMakerType` | `CPedIntelligence` | `0x32f0c0` | `0x695968` | No | Yes | SetPedDecisionMakerType |
| `SetPedDecisionMakerType` | `CPedIntelligence` | `0x32f0c0` | `0x695984` | No | Yes | SetPedDecisionMakerType |
| `SetPedDecisionMakerType` | `CPedIntelligence` | `0x32f0c0` | `0x695994` | No | Yes | SetPedDecisionMakerType |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x943dc0` | — | — | DATA | No | Yes |
| `0x325a2c` | CPed::SetPedDefaultDecisionMaker | CPed | COMPUTED_CALL | Yes | Yes |
| `0x87caf0` | — | — | INDIRECTION | No | Yes |
| `0x8e20a0` | — | — | DATA | No | Yes |

## Class Context: `CPed`

```mermaid
classDiagram
    class CPed {
        CPhysical super_CPhysical
        CAEPedAudioEntity m_PedAudioEntity
        undefined ?
        undefined ?
        undefined ?
        UseFreeAimMagnetize()
        ReplaceWeaponForScriptedCutscene()
        DisablePedSpeechForScriptSpeech()
        GetWeaponSkill()
        AttachPedToBike()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x931f20`
