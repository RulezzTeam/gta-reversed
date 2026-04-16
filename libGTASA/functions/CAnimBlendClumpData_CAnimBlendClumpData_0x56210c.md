# Function: `CAnimBlendClumpData`

> **Qualified Name:** `CAnimBlendClumpData::CAnimBlendClumpData`

| Property | Value |
| -------- | ----- |
| **Address** | `0x56210c` |
| **Signature** | `void CAnimBlendClumpData(CAnimBlendClumpData * this)` |
| **Return Type** | `void` |
| **Namespace** | `CAnimBlendClumpData` |
| **Class** | `CAnimBlendClumpData` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x56210c` .. `0x56211b` |

## Function Metadata

**Comment:**

AnimBlendClumpData.cpp:25
DWARF DIE: 82be78
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void CAnimBlendClumpData(CAnimBlendClumpData * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x56210c
 * Qualified namespace: CAnimBlendClumpData
 * Class / struct (namespace): CAnimBlendClumpData
 * Signature: void CAnimBlendClumpData(CAnimBlendClumpData * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CAnimBlendClumpData * | CAnimBlendClumpData
 */

/* AnimBlendClumpData.cpp:25
   DWARF DIE: 82be78
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void CAnimBlendClumpData(CAnimBlendClumpData * this) */

void __thiscall CAnimBlendClumpData::CAnimBlendClumpData(CAnimBlendClumpData *this)

{
                    /* Begin: inline void ClearListLink(ListLink * pLink) */
  (this->field_1).m_numFrames = 0;
  (this->m_list).pNext = (ListLink *)0x0;
  (this->m_list).pPrev = (ListLink *)0x0;
  this->m_pExtractedVelocity = (float *)0x0;
  this->m_pFrameDataArray = (AnimBlendFrameData *)0x0;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x56210c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000040, 8), (const, 0x0, 4)` | Store value to memory address |
| 1 | `0x56210c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x56210c` | **PTRSUB** | `(unique, 0x10000040, 8)` | `(unique, 0xc000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 3 | `0x562110` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000030, 8), (const, 0x0, 8)` | Store value to memory address |
| 4 | `0x562110` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8)` | Store value to memory address |
| 5 | `0x562110` | **PTRSUB** | `(unique, 0x10000008, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x562110` | **PTRSUB** | `(unique, 0x10000010, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x562110` | **PTRSUB** | `(unique, 0x10000030, 8)` | `(unique, 0x10000008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x562110` | **PTRSUB** | `(unique, 0x74100, 8)` | `(unique, 0x10000010, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x562114` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8)` | Store value to memory address |
| 10 | `0x562114` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8)` | Store value to memory address |
| 11 | `0x562114` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x562114` | **PTRSUB** | `(unique, 0x74100, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x562118` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 21 | 26 | 5 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAnimBlendClumpData * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 5

## Decompiler AST

Nodes: 30 | Edges: 29

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x56210c | — |
| stmt_0 | StmtNode | store | 0x56210c | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000040, 8), (const, 0x0, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x56210c | 1 |
| expr_3 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x56210c | 2 |
| expr_5 | ExprNode | (unique, 0x10000040, 8) (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | store | 0x562110 | 3 |
| expr_7 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000030, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | store | 0x562110 | 4 |
| expr_9 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x562110 | 5 |
| expr_11 | ExprNode | (unique, 0x10000008, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x562110 | 6 |
| expr_13 | ExprNode | (unique, 0x10000010, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x562110 | 7 |
| expr_15 | ExprNode | (unique, 0x10000030, 8) (unique, 0x10000008, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x562110 | 8 |
| expr_17 | ExprNode | (unique, 0x74100, 8) (unique, 0x10000010, 8), (const, 0x8, 8) | — | — |
| stmt_18 | StmtNode | store | 0x562114 | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | store | 0x562114 | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x562114 | 11 |
| expr_23 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x562114 | 12 |
| expr_25 | ExprNode | (unique, 0x74100, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_26 | StmtNode | return | 0x562118 | 13 |
| expr_27 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x56210c | *((unique, 0x10000040, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000040, 8), (const, 0x0, 4) | exact |
| 1 | 0x56210c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 2 | 0x56210c | (unique, 0x10000040, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 4)) | (unique, 0x10000040, 8) | (unique, 0xc000, 8), (const, 0x0, 4) | inferred |
| 3 | 0x562110 | *((unique, 0x10000030, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000030, 8), (const, 0x0, 8) | exact |
| 4 | 0x562110 | *((unique, 0x74100, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | exact |
| 5 | 0x562110 | (unique, 0x10000008, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000008, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x562110 | (unique, 0x10000010, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000010, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 7 | 0x562110 | (unique, 0x10000030, 8) = ptrsub((unique, 0x10000008, 8), (const, 0x0, 8)) | (unique, 0x10000030, 8) | (unique, 0x10000008, 8), (const, 0x0, 8) | inferred |
| 8 | 0x562110 | (unique, 0x74100, 8) = ptrsub((unique, 0x10000010, 8), (const, 0x8, 8)) | (unique, 0x74100, 8) | (unique, 0x10000010, 8), (const, 0x8, 8) | inferred |
| 9 | 0x562114 | *((unique, 0xef00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | exact |
| 10 | 0x562114 | *((unique, 0x74100, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | exact |
| 11 | 0x562114 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 12 | 0x562114 | (unique, 0x74100, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x74100, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 13 | 0x562118 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x56210c\n0x562118"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x56210c | 0x562118 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x56210c\n0x56211b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x56210c | 0x56211b | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAnimBlendClumpData * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000040, 8) |
| global_write | addr: (unique, 0x10000030, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CAnimBlendClumpData["CAnimBlendClumpData"]
    CAnimBlendClumpData_caller["CAnimBlendClumpData"]
    CAnimBlendClumpData_caller --> CAnimBlendClumpData
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CAnimBlendClumpData` | `CAnimBlendClumpData` | `0x32d390` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x947a78` | — | — | DATA | No | Yes |
| `0x32d39c` | CAnimBlendClumpData::CAnimBlendClumpData | CAnimBlendClumpData | COMPUTED_CALL | Yes | Yes |
| `0x875cc0` | — | — | INDIRECTION | No | Yes |
| `0x8c50a0` | — | — | DATA | No | Yes |

## Class Context: `CAnimBlendClumpData`

```mermaid
classDiagram
    class CAnimBlendClumpData {
        ListLink m_list
        anon_union_4_2_9bebe842_for_CAnimBlendClumpData_1 field_1
        float * m_pExtractedVelocity
        AnimBlendFrameData * m_pFrameDataArray
        ~CAnimBlendClumpData()
        ForAllFrames()
        SetNumberOfBones()
        CAnimBlendClumpData()
        CAnimBlendClumpData()
    }
    note "No inheritance relations found"
```

