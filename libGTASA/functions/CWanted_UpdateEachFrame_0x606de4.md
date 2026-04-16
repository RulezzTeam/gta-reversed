# Function: `UpdateEachFrame`

> **Qualified Name:** `CWanted::UpdateEachFrame`

| Property | Value |
| -------- | ----- |
| **Address** | `0x606de4` |
| **Signature** | `void UpdateEachFrame(void)` |
| **Return Type** | `void` |
| **Namespace** | `CWanted` |
| **Class** | `CWanted` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 17 |
| **Body Range** | `0x606de4` .. `0x606e27` |

## Function Metadata

**Comment:**

Wanted.cpp:1238
DWARF DIE: ac0da3
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x606de4
 * Qualified namespace: CWanted
 * Class / struct (namespace): CWanted
 * Signature: void UpdateEachFrame(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FindPlayerWanted @ 0x32c100 | (global)
 * TYPE: CWanted * | CWanted
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Wanted.cpp:1238
   DWARF DIE: ac0da3
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CWanted::UpdateEachFrame(void)

{
  CWanted *pCVar1;
  
  pCVar1 = FindPlayerWanted(-1);
                    /* Begin: inline Int32 NumOfHelisRequired(CWanted * this)
                       Begin: inline bool PoliceBackOff(CWanted * this) */
  if (((pCVar1->field_0x1e & 7) != 0) || (3 < pCVar1->m_WantedLevel - WANTED_LEVEL3)) {
    bUseNewsHeliInAdditionToPolice = true;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x606df0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c100, 8), (const, 0xffffffff, 4)` | Direct function call |
| 1 | `0x606df0` | **INDIRECT** | `(ram, 0xcdc730, 1)` | `(ram, 0xcdc730, 1), (const, 0x9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x606df4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 3 | `0x606df4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1e, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x606df8` | **INT_AND** | `(unique, 0x1000000d, 1)` | `(unique, 0x4a100, 1), (const, 0x7, 1)` | Bitwise AND |
| 5 | `0x606dfc` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x1000000d, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 6 | `0x606dfc` | **CBRANCH** | `` | `(ram, 0x606e10, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 7 | `0x606e00` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 8 | `0x606e00` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x606e04` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x3, 4)` | Integer subtraction |
| 10 | `0x606e08` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x3, 4), (unique, 0x78c00, 4)` | Unsigned integer less-than (<) |
| 11 | `0x606e0c` | **CBRANCH** | `` | `(ram, 0x606e20, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 12 | `0x606e1c` | **COPY** | `(ram, 0xcdc730, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 13 | `0x606e20` | **MULTIEQUAL** | `(ram, 0xcdc730, 1)` | `(ram, 0xcdc730, 1), (ram, 0xcdc730, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x606e24` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 15 | `0x606e24` | **COPY** | `(ram, 0xcdc730, 1)` | `(ram, 0xcdc730, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_AND | Bitwise AND |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar1 | (register, 0x4000, 8) | ? | — | 9 | 121 | 112 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 3

## Decompiler AST

Nodes: 37 | Edges: 36

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x606de4 | — |
| block_1 | BlockNode | B1 | 0x606e00 | — |
| block_2 | BlockNode | B2 | 0x606e10 | — |
| block_3 | BlockNode | B3 | 0x606e20 | — |
| stmt_0 | StmtNode | call | 0x606df0 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x32c100, 8), (const, 0xffffffff, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x606df0 | 1 |
| expr_3 | ExprNode | (ram, 0xcdc730, 1) (ram, 0xcdc730, 1), (const, 0x9, 4) | — | — |
| stmt_4 | StmtNode | load | 0x606df4 | 2 |
| expr_5 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x606df4 | 3 |
| expr_7 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x1e, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x606df8 | 4 |
| expr_9 | ExprNode | (unique, 0x1000000d, 1) (unique, 0x4a100, 1), (const, 0x7, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x606dfc | 5 |
| expr_11 | ExprNode | (unique, 0x31300, 1) (unique, 0x1000000d, 1), (const, 0x0, 1) | — | — |
| stmt_12 | StmtNode | branch | 0x606dfc | 6 |
| expr_13 | ExprNode | None (ram, 0x606e10, 1), (unique, 0x31300, 1) | — | — |
| stmt_14 | StmtNode | load | 0x606e00 | 7 |
| expr_15 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x606e00 | 8 |
| expr_17 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x606e04 | 9 |
| expr_19 | ExprNode | (unique, 0x78c00, 4) (unique, 0x48f00, 4), (const, 0x3, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x606e08 | 10 |
| expr_21 | ExprNode | (register, 0x105, 1) (const, 0x3, 4), (unique, 0x78c00, 4) | — | — |
| stmt_22 | StmtNode | branch | 0x606e0c | 11 |
| expr_23 | ExprNode | None (ram, 0x606e20, 1), (register, 0x105, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x606e1c | 12 |
| expr_25 | ExprNode | (ram, 0xcdc730, 1) (const, 0x1, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x606e20 | 13 |
| expr_27 | ExprNode | (ram, 0xcdc730, 1) (ram, 0xcdc730, 1), (ram, 0xcdc730, 1) | — | — |
| stmt_28 | StmtNode | return | 0x606e24 | 14 |
| expr_29 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x606e24 | 15 |
| expr_31 | ExprNode | (ram, 0xcdc730, 1) (ram, 0xcdc730, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x606df0 | (register, 0x4000, 8) = (ram, 0x32c100, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x32c100, 8), (const, 0xffffffff, 4) | inferred |
| 1 | 0x606df0 | (ram, 0xcdc730, 1) = indirect((ram, 0xcdc730, 1), (const, 0x9, 4)) | (ram, 0xcdc730, 1) | (ram, 0xcdc730, 1), (const, 0x9, 4) | inferred |
| 2 | 0x606df4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 3 | 0x606df4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1e, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1e, 8) | inferred |
| 4 | 0x606df8 | (unique, 0x1000000d, 1) = int_and((unique, 0x4a100, 1), (const, 0x7, 1)) | (unique, 0x1000000d, 1) | (unique, 0x4a100, 1), (const, 0x7, 1) | inferred |
| 5 | 0x606dfc | (unique, 0x31300, 1) = int_notequal((unique, 0x1000000d, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x1000000d, 1), (const, 0x0, 1) | inferred |
| 6 | 0x606dfc | if ((unique, 0x31300, 1)) goto (ram, 0x606e10, 1) |  | (ram, 0x606e10, 1), (unique, 0x31300, 1) | inferred |
| 7 | 0x606e00 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 8 | 0x606e00 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 9 | 0x606e04 | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) - (const, 0x3, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0x3, 4) | exact |
| 10 | 0x606e08 | (register, 0x105, 1) = int_less((const, 0x3, 4), (unique, 0x78c00, 4)) | (register, 0x105, 1) | (const, 0x3, 4), (unique, 0x78c00, 4) | inferred |
| 11 | 0x606e0c | if ((register, 0x105, 1)) goto (ram, 0x606e20, 1) |  | (ram, 0x606e20, 1), (register, 0x105, 1) | inferred |
| 12 | 0x606e1c | (ram, 0xcdc730, 1) = copy((const, 0x1, 1)) | (ram, 0xcdc730, 1) | (const, 0x1, 1) | inferred |
| 13 | 0x606e20 | (ram, 0xcdc730, 1) = phi((ram, 0xcdc730, 1), (ram, 0xcdc730, 1)) | (ram, 0xcdc730, 1) | (ram, 0xcdc730, 1), (ram, 0xcdc730, 1) | inferred |
| 14 | 0x606e24 | return  |  | (const, 0x0, 8) | inferred |
| 15 | 0x606e24 | (ram, 0xcdc730, 1) = copy((ram, 0xcdc730, 1)) | (ram, 0xcdc730, 1) | (ram, 0xcdc730, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x606de4\n0x606dfc"]
    BB1["Block 1\n0x606e00\n0x606e0c"]
    BB2["Block 2\n0x606e10\n0x606e1c"]
    BB3["Block 3\n0x606e20\n0x606e24"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x606de4 | 0x606dfc | 0 | 2 |
| 1 | 0x606e00 | 0x606e0c | 1 | 2 |
| 2 | 0x606e10 | 0x606e1c | 2 | 1 |
| 3 | 0x606e20 | 0x606e24 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x606de4\n0x606dff"]
    BB1["Block 1\n0x606e00\n0x606e0f"]
    BB2["Block 2\n0x606e10\n0x606e1f"]
    BB3["Block 3\n0x606e20\n0x606e27"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x606de4 | 0x606dff | 7 |
| 1 | 0x606e00 | 0x606e0f | 4 |
| 2 | 0x606e10 | 0x606e1f | 4 |
| 3 | 0x606e20 | 0x606e27 | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 0 | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c100, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    UpdateEachFrame["UpdateEachFrame"]
    UpdateEachFrame_caller["UpdateEachFrame"]
    UpdateEachFrame_caller --> UpdateEachFrame
    FindPlayerWanted_callee["FindPlayerWanted"]
    UpdateEachFrame -->|"call"| FindPlayerWanted_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `UpdateEachFrame` | `CWanted` | `0x32ec90` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FindPlayerWanted` | `—` | `0x32c100` | `0x606df0` | No | Yes | FindPlayerWanted |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9486f8` | — | — | DATA | No | Yes |
| `0x32ec9c` | CWanted::UpdateEachFrame | CWanted | COMPUTED_CALL | Yes | Yes |
| `0x879b90` | — | — | INDIRECTION | No | Yes |
| `0x8d4f30` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xfffffffffffffff0` | — | CWanted::UpdateEachFrame | CWanted | WRITE | Yes | Yes |

## Class Context: `CWanted`

```mermaid
classDiagram
    class CWanted {
        int32 m_nWantedLevel
        int32 m_nWantedLevelBeforeParole
        uint32 m_LastTimeWantedDecreased
        uint32 m_LastTimeWantedLevelChanged
        UInt32 m_TimeOfParole
        AreArmyRequired()
        SetWantedLevelNoDrop()
        WorkOutPolicePresence()
        NumOfHelisRequired()
        SetMaximumWantedLevel()
    }
    note "No inheritance relations found"
```

