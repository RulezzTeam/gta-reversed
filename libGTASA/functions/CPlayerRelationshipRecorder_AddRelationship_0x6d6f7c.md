# Function: `AddRelationship`

> **Qualified Name:** `CPlayerRelationshipRecorder::AddRelationship`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6d6f7c` |
| **Signature** | `void AddRelationship(CPlayerRelationshipRecorder * this, CPed * pPed, int iType)` |
| **Return Type** | `void` |
| **Namespace** | `CPlayerRelationshipRecorder` |
| **Class** | `CPlayerRelationshipRecorder` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 5 |
| **Body Range** | `0x6d6f7c` .. `0x6d6f8f` |

## Function Metadata

**Comment:**

PlayerRelationships.cpp:53
DWARF DIE: e735a8
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void AddRelationship(CPlayerRelationshipRecorder * this, CPed * pPed, int iType)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6d6f7c
 * Qualified namespace: CPlayerRelationshipRecorder
 * Class / struct (namespace): CPlayerRelationshipRecorder
 * Signature: void AddRelationship(CPlayerRelationshipRecorder * this, CPed * pPed, int iType)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: int | int
 * TYPE: CPlayerRelationshipRecorder * | CPlayerRelationshipRecorder
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* PlayerRelationships.cpp:53
   DWARF DIE: e735a8
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void AddRelationship(CPlayerRelationshipRecorder * this, CPed * pPed,
   int iType) */

void __thiscall
CPlayerRelationshipRecorder::AddRelationship(CPlayerRelationshipRecorder *this,CPed *pPed,int iType)

{
                    /* Unresolved local var: int i@[DW_OP_consts: 0; DW_OP_stack_value] */
  if (this->m_records[0].m_pPed != (CPed *)0x0) {
    this->m_records[0].m_pPed = pPed;
    this->m_records[0].m_iType = (uint8)iType;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6d6f7c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000021, 8)` | Load value from memory address |
| 1 | `0x6d6f7c` | **PTRSUB** | `(unique, 0x10000001, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6d6f7c` | **PTRSUB** | `(unique, 0x10000021, 8)` | `(unique, 0x10000001, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6d6f80` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 4 | `0x6d6f80` | **CBRANCH** | `` | `(ram, 0x6d6f8c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 5 | `0x6d6f84` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000029, 8), (register, 0x4008, 8)` | Store value to memory address |
| 6 | `0x6d6f84` | **PTRSUB** | `(unique, 0x10000009, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x6d6f84` | **PTRSUB** | `(unique, 0x10000029, 8)` | `(unique, 0x10000009, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x6d6f88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 9 | `0x6d6f88` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4010, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 10 | `0x6d6f88` | **PTRSUB** | `(unique, 0x10000011, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x6d6f88` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000011, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x6d6f8c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| STORE | Store value to memory address |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iType | (register, 0x4010, 4) | ? | — | 14 | 14 | 0 |
| this | (register, 0x4000, 8) | ? | — | 20 | 22 | 2 |
| pPed | (register, 0x4008, 8) | ? | — | 5 | 5 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| iType | int | 1 |
| this | CPlayerRelationshipRecorder * | 1 |
| pPed | CPed * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 5

## Decompiler AST

Nodes: 30 | Edges: 29

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6d6f7c | — |
| block_1 | BlockNode | B1 | 0x6d6f84 | — |
| block_2 | BlockNode | B2 | 0x6d6f8c | — |
| stmt_0 | StmtNode | load | 0x6d6f7c | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000021, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6d6f7c | 1 |
| expr_3 | ExprNode | (unique, 0x10000001, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6d6f7c | 2 |
| expr_5 | ExprNode | (unique, 0x10000021, 8) (unique, 0x10000001, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6d6f80 | 3 |
| expr_7 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | branch | 0x6d6f80 | 4 |
| expr_9 | ExprNode | None (ram, 0x6d6f8c, 1), (unique, 0x31600, 1) | — | — |
| stmt_10 | StmtNode | store | 0x6d6f84 | 5 |
| expr_11 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000029, 8), (register, 0x4008, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6d6f84 | 6 |
| expr_13 | ExprNode | (unique, 0x10000009, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6d6f84 | 7 |
| expr_15 | ExprNode | (unique, 0x10000029, 8) (unique, 0x10000009, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | store | 0x6d6f88 | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x6d6f88 | 9 |
| expr_19 | ExprNode | (unique, 0x74700, 1) (register, 0x4010, 4), (const, 0x0, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x6d6f88 | 10 |
| expr_21 | ExprNode | (unique, 0x10000011, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6d6f88 | 11 |
| expr_23 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000011, 8), (const, 0x8, 8) | — | — |
| stmt_24 | StmtNode | return | 0x6d6f8c | 12 |
| expr_25 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6d6f7c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000021, 8) | exact |
| 1 | 0x6d6f7c | (unique, 0x10000001, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000001, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x6d6f7c | (unique, 0x10000021, 8) = ptrsub((unique, 0x10000001, 8), (const, 0x0, 8)) | (unique, 0x10000021, 8) | (unique, 0x10000001, 8), (const, 0x0, 8) | inferred |
| 3 | 0x6d6f80 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 4 | 0x6d6f80 | if ((unique, 0x31600, 1)) goto (ram, 0x6d6f8c, 1) |  | (ram, 0x6d6f8c, 1), (unique, 0x31600, 1) | inferred |
| 5 | 0x6d6f84 | *((unique, 0x10000029, 8)) = (register, 0x4008, 8) |  | (const, 0x1b1, 4), (unique, 0x10000029, 8), (register, 0x4008, 8) | exact |
| 6 | 0x6d6f84 | (unique, 0x10000009, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000009, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 7 | 0x6d6f84 | (unique, 0x10000029, 8) = ptrsub((unique, 0x10000009, 8), (const, 0x0, 8)) | (unique, 0x10000029, 8) | (unique, 0x10000009, 8), (const, 0x0, 8) | inferred |
| 8 | 0x6d6f88 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 9 | 0x6d6f88 | (unique, 0x74700, 1) = subpiece((register, 0x4010, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (register, 0x4010, 4), (const, 0x0, 4) | inferred |
| 10 | 0x6d6f88 | (unique, 0x10000011, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000011, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 11 | 0x6d6f88 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000011, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000011, 8), (const, 0x8, 8) | inferred |
| 12 | 0x6d6f8c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x6d6f7c\n0x6d6f80"]
    BB1["Block 1\n0x6d6f84\n0x6d6f88"]
    BB2["Block 2\n0x6d6f8c\n0x6d6f8c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6d6f7c | 0x6d6f80 | 0 | 2 |
| 1 | 0x6d6f84 | 0x6d6f88 | 1 | 1 |
| 2 | 0x6d6f8c | 0x6d6f8c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x6d6f7c\n0x6d6f83"]
    BB1["Block 1\n0x6d6f84\n0x6d6f8b"]
    BB2["Block 2\n0x6d6f8c\n0x6d6f8f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6d6f7c | 0x6d6f83 | 2 |
| 1 | 0x6d6f84 | 0x6d6f8b | 2 |
| 2 | 0x6d6f8c | 0x6d6f8f | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | iType | int |
| parameter | this | CPlayerRelationshipRecorder * |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000029, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87e9f0` | — | — | INDIRECTION | No | Yes |
| `0x8ea078` | — | — | DATA | No | Yes |

## Class Context: `CPlayerRelationshipRecorder`

```mermaid
classDiagram
    class CPlayerRelationshipRecorder {
        CPlayerRelationshipRecord[16] m_records
        ClearRelationshipWithPlayer()
        RecordRelationshipWithPlayer()
        CPlayerRelationshipRecorder()
        Flush()
        ~CPlayerRelationshipRecorder()
    }
    note "No inheritance relations found"
```

