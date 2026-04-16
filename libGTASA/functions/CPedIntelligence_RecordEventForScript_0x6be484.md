# Function: `RecordEventForScript`

> **Qualified Name:** `CPedIntelligence::RecordEventForScript`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6be484` |
| **Signature** | `void RecordEventForScript(CPedIntelligence * this, int iEventType, int iEventPriority)` |
| **Return Type** | `void` |
| **Namespace** | `CPedIntelligence` |
| **Class** | `CPedIntelligence` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 9 |
| **Body Range** | `0x6be484` .. `0x6be4a7` |

## Function Metadata

**Comment:**

PedIntelligence.cpp:5135
DWARF DIE: de9da9
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void RecordEventForScript(CPedIntelligence * this, int iEventType, int iEventPriority)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6be484
 * Qualified namespace: CPedIntelligence
 * Class / struct (namespace): CPedIntelligence
 * Signature: void RecordEventForScript(CPedIntelligence * this, int iEventType, int iEventPriority)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CPedIntelligence * | CPedIntelligence
 * TYPE: int | int
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* PedIntelligence.cpp:5135
   DWARF DIE: de9da9
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void RecordEventForScript(CPedIntelligence * this, int iEventType, int
   iEventPriority) */

void __thiscall
CPedIntelligence::RecordEventForScript(CPedIntelligence *this,int iEventType,int iEventPriority)

{
  if ((iEventType != 0x20) &&
     ((iEventType == 0 || ((int)(uint)this->m_iHighestPriorityEventPriority < iEventPriority)))) {
    this->m_iHighestPriorityEventType = (uint8)iEventType;
    this->m_iHighestPriorityEventPriority = (uint8)iEventPriority;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6be484` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x20, 4)` | Integer inequality comparison (!=) |
| 1 | `0x6be488` | **CBRANCH** | `` | `(ram, 0x6be4a4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2 | `0x6be48c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4008, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 3 | `0x6be48c` | **CBRANCH** | `` | `(ram, 0x6be49c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 4 | `0x6be490` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 5 | `0x6be490` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x17e, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x6be494` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 7 | `0x6be498` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(unique, 0x10000022, 4), (register, 0x4010, 4)` | Signed integer less-than (<) |
| 8 | `0x6be498` | **CBRANCH** | `` | `(ram, 0x6be4a4, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 9 | `0x6be498` | **CAST** | `(unique, 0x10000022, 4)` | `(register, 0x4040, 4)` | Type cast without changing bit representation |
| 10 | `0x6be49c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 11 | `0x6be49c` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4008, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 12 | `0x6be49c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x17d, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x6be4a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 14 | `0x6be4a0` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4010, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 15 | `0x6be4a0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x17e, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x6be4a4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_EQUAL | Integer equality comparison (==) |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_SLESS | Signed integer less-than (<) |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 87 | 89 | 2 |
| iEventType | (register, 0x4008, 4) | ? | — | 5 | 46 | 41 |
| iEventPriority | (register, 0x4010, 4) | ? | — | 25 | 47 | 22 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPedIntelligence * | 1 |
| iEventType | int | 1 |
| iEventPriority | int | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 8

## Decompiler AST

Nodes: 40 | Edges: 39

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6be484 | — |
| block_1 | BlockNode | B1 | 0x6be48c | — |
| block_2 | BlockNode | B2 | 0x6be490 | — |
| block_3 | BlockNode | B3 | 0x6be49c | — |
| block_4 | BlockNode | B4 | 0x6be4a4 | — |
| stmt_0 | StmtNode | assignment | 0x6be484 | 0 |
| expr_1 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x20, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x6be488 | 1 |
| expr_3 | ExprNode | None (ram, 0x6be4a4, 1), (register, 0x108, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x6be48c | 2 |
| expr_5 | ExprNode | (unique, 0x31500, 1) (register, 0x4008, 4), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x6be48c | 3 |
| expr_7 | ExprNode | None (ram, 0x6be49c, 1), (unique, 0x31500, 1) | — | — |
| stmt_8 | StmtNode | load | 0x6be490 | 4 |
| expr_9 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6be490 | 5 |
| expr_11 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x17e, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6be494 | 6 |
| expr_13 | ExprNode | (register, 0x4040, 4) (unique, 0x4a100, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x6be498 | 7 |
| expr_15 | ExprNode | (unique, 0x2200, 1) (unique, 0x10000022, 4), (register, 0x4010, 4) | — | — |
| stmt_16 | StmtNode | branch | 0x6be498 | 8 |
| expr_17 | ExprNode | None (ram, 0x6be4a4, 1), (unique, 0x2200, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x6be498 | 9 |
| expr_19 | ExprNode | (unique, 0x10000022, 4) (register, 0x4040, 4) | — | — |
| stmt_20 | StmtNode | store | 0x6be49c | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x6be49c | 11 |
| expr_23 | ExprNode | (unique, 0x74700, 1) (register, 0x4008, 4), (const, 0x0, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x6be49c | 12 |
| expr_25 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x17d, 8) | — | — |
| stmt_26 | StmtNode | store | 0x6be4a0 | 13 |
| expr_27 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x6be4a0 | 14 |
| expr_29 | ExprNode | (unique, 0x74700, 1) (register, 0x4010, 4), (const, 0x0, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x6be4a0 | 15 |
| expr_31 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x17e, 8) | — | — |
| stmt_32 | StmtNode | return | 0x6be4a4 | 16 |
| expr_33 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6be484 | (register, 0x108, 1) = int_notequal((register, 0x4008, 4), (const, 0x20, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x20, 4) | inferred |
| 1 | 0x6be488 | if ((register, 0x108, 1)) goto (ram, 0x6be4a4, 1) |  | (ram, 0x6be4a4, 1), (register, 0x108, 1) | inferred |
| 2 | 0x6be48c | (unique, 0x31500, 1) = int_equal((register, 0x4008, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4008, 4), (const, 0x0, 4) | inferred |
| 3 | 0x6be48c | if ((unique, 0x31500, 1)) goto (ram, 0x6be49c, 1) |  | (ram, 0x6be49c, 1), (unique, 0x31500, 1) | inferred |
| 4 | 0x6be490 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 5 | 0x6be490 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x17e, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x17e, 8) | inferred |
| 6 | 0x6be494 | (register, 0x4040, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 4) | (unique, 0x4a100, 1) | inferred |
| 7 | 0x6be498 | (unique, 0x2200, 1) = int_sless((unique, 0x10000022, 4), (register, 0x4010, 4)) | (unique, 0x2200, 1) | (unique, 0x10000022, 4), (register, 0x4010, 4) | inferred |
| 8 | 0x6be498 | if ((unique, 0x2200, 1)) goto (ram, 0x6be4a4, 1) |  | (ram, 0x6be4a4, 1), (unique, 0x2200, 1) | inferred |
| 9 | 0x6be498 | (unique, 0x10000022, 4) = cast((register, 0x4040, 4)) | (unique, 0x10000022, 4) | (register, 0x4040, 4) | inferred |
| 10 | 0x6be49c | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 11 | 0x6be49c | (unique, 0x74700, 1) = subpiece((register, 0x4008, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (register, 0x4008, 4), (const, 0x0, 4) | inferred |
| 12 | 0x6be49c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x17d, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x17d, 8) | inferred |
| 13 | 0x6be4a0 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 14 | 0x6be4a0 | (unique, 0x74700, 1) = subpiece((register, 0x4010, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (register, 0x4010, 4), (const, 0x0, 4) | inferred |
| 15 | 0x6be4a0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x17e, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x17e, 8) | inferred |
| 16 | 0x6be4a4 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x6be484\n0x6be488"]
    BB1["Block 1\n0x6be48c\n0x6be48c"]
    BB2["Block 2\n0x6be490\n0x6be498"]
    BB3["Block 3\n0x6be49c\n0x6be4a0"]
    BB4["Block 4\n0x6be4a4\n0x6be4a4"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6be484 | 0x6be488 | 0 | 2 |
| 1 | 0x6be48c | 0x6be48c | 1 | 2 |
| 2 | 0x6be490 | 0x6be498 | 1 | 2 |
| 3 | 0x6be49c | 0x6be4a0 | 2 | 1 |
| 4 | 0x6be4a4 | 0x6be4a4 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x6be484\n0x6be48b"]
    BB1["Block 1\n0x6be48c\n0x6be48f"]
    BB2["Block 2\n0x6be490\n0x6be49b"]
    BB3["Block 3\n0x6be49c\n0x6be4a3"]
    BB4["Block 4\n0x6be4a4\n0x6be4a7"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6be484 | 0x6be48b | 2 |
| 1 | 0x6be48c | 0x6be48f | 1 |
| 2 | 0x6be490 | 0x6be49b | 3 |
| 3 | 0x6be49c | 0x6be4a3 | 2 |
| 4 | 0x6be4a4 | 0x6be4a7 | 1 |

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
| parameter | this | CPedIntelligence * |
| parameter | iEventType | int |
| parameter | iEventPriority | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RecordEventForScript["RecordEventForScript"]
    RecordEventForScript_caller["RecordEventForScript"]
    RecordEventForScript_caller --> RecordEventForScript
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RecordEventForScript` | `CPedIntelligence` | `0x327520` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x944b40` | — | — | DATA | No | Yes |
| `0x32752c` | CPedIntelligence::RecordEventForScript | CPedIntelligence | COMPUTED_CALL | Yes | Yes |
| `0x87dc40` | — | — | INDIRECTION | No | Yes |
| `0x8e6948` | — | — | DATA | No | Yes |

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

