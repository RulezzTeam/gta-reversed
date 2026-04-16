# Function: `CAnimBlendSequence`

> **Qualified Name:** `CAnimBlendSequence::CAnimBlendSequence`

| Property | Value |
| -------- | ----- |
| **Address** | `0x563e30` |
| **Signature** | `void CAnimBlendSequence(CAnimBlendSequence * this)` |
| **Return Type** | `void` |
| **Namespace** | `CAnimBlendSequence` |
| **Class** | `CAnimBlendSequence` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 5 |
| **Body Range** | `0x563e30` .. `0x563e43` |

## Function Metadata

**Comment:**

AnimBlendSequence.cpp:14
DWARF DIE: 835bc3
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void CAnimBlendSequence(CAnimBlendSequence * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x563e30
 * Qualified namespace: CAnimBlendSequence
 * Class / struct (namespace): CAnimBlendSequence
 * Signature: void CAnimBlendSequence(CAnimBlendSequence * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CAnimBlendSequence * | CAnimBlendSequence
 */

/* AnimBlendSequence.cpp:14
   DWARF DIE: 835bc3
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void CAnimBlendSequence(CAnimBlendSequence * this) */

void __thiscall CAnimBlendSequence::CAnimBlendSequence(CAnimBlendSequence *this)

{
  this->m_bitsFlag = 0;
  this->m_iNumKeyFrames = 0;
  this->m_pKeyFrames = (uint8 *)0x0;
  (this->field_0).m_boneTag = -1;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x563e34` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000018, 8), (const, 0x0, 2)` | Store value to memory address |
| 1 | `0x563e34` | **PTRSUB** | `(unique, 0x10000018, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x563e34` | **PTRSUB** | `(unique, 0x10000020, 8)` | `(register, 0x4000, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x563e34` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000020, 8), (const, 0x0, 2)` | Store value to memory address |
| 4 | `0x563e38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 5 | `0x563e38` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x563e3c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000028, 8), (const, 0xffff, 2)` | Store value to memory address |
| 7 | `0x563e3c` | **PTRSUB** | `(unique, 0x10000010, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x563e3c` | **PTRSUB** | `(unique, 0x10000028, 8)` | `(unique, 0x10000010, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 9 | `0x563e40` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 18 | 21 | 3 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAnimBlendSequence * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 4

## Decompiler AST

Nodes: 22 | Edges: 21

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x563e30 | — |
| stmt_0 | StmtNode | store | 0x563e34 | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000018, 8), (const, 0x0, 2) | — | — |
| stmt_2 | StmtNode | assignment | 0x563e34 | 1 |
| expr_3 | ExprNode | (unique, 0x10000018, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x563e34 | 2 |
| expr_5 | ExprNode | (unique, 0x10000020, 8) (register, 0x4000, 8), (const, 0x6, 8) | — | — |
| stmt_6 | StmtNode | store | 0x563e34 | 3 |
| expr_7 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000020, 8), (const, 0x0, 2) | — | — |
| stmt_8 | StmtNode | store | 0x563e38 | 4 |
| expr_9 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x563e38 | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_12 | StmtNode | store | 0x563e3c | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000028, 8), (const, 0xffff, 2) | — | — |
| stmt_14 | StmtNode | assignment | 0x563e3c | 7 |
| expr_15 | ExprNode | (unique, 0x10000010, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x563e3c | 8 |
| expr_17 | ExprNode | (unique, 0x10000028, 8) (unique, 0x10000010, 8), (const, 0x0, 4) | — | — |
| stmt_18 | StmtNode | return | 0x563e40 | 9 |
| expr_19 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x563e34 | *((unique, 0x10000018, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x10000018, 8), (const, 0x0, 2) | exact |
| 1 | 0x563e34 | (unique, 0x10000018, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x10000018, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 2 | 0x563e34 | (unique, 0x10000020, 8) = ptrsub((register, 0x4000, 8), (const, 0x6, 8)) | (unique, 0x10000020, 8) | (register, 0x4000, 8), (const, 0x6, 8) | inferred |
| 3 | 0x563e34 | *((unique, 0x10000020, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x10000020, 8), (const, 0x0, 2) | exact |
| 4 | 0x563e38 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 5 | 0x563e38 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 6 | 0x563e3c | *((unique, 0x10000028, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0x10000028, 8), (const, 0xffff, 2) | exact |
| 7 | 0x563e3c | (unique, 0x10000010, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000010, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 8 | 0x563e3c | (unique, 0x10000028, 8) = ptrsub((unique, 0x10000010, 8), (const, 0x0, 4)) | (unique, 0x10000028, 8) | (unique, 0x10000010, 8), (const, 0x0, 4) | inferred |
| 9 | 0x563e40 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x563e30\n0x563e40"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x563e30 | 0x563e40 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x563e30\n0x563e43"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x563e30 | 0x563e43 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAnimBlendSequence * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000018, 8) |
| global_write | addr: (unique, 0x10000020, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x10000028, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CAnimBlendSequence["CAnimBlendSequence"]
    CAnimBlendSequence_caller["CAnimBlendSequence"]
    CAnimBlendSequence_caller --> CAnimBlendSequence
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CAnimBlendSequence` | `CAnimBlendSequence` | `0x329110` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x945938` | — | — | DATA | No | Yes |
| `0x32911c` | CAnimBlendSequence::CAnimBlendSequence | CAnimBlendSequence | COMPUTED_CALL | Yes | Yes |
| `0x875de8` | — | — | INDIRECTION | No | Yes |
| `0x8c5520` | — | — | DATA | No | Yes |

## Class Context: `CAnimBlendSequence`

```mermaid
classDiagram
    class CAnimBlendSequence {
        anon_union_4_2_a9296811_for_CAnimBlendSequence_0 field_0
        uint16 m_bitsFlag
        int16 m_iNumKeyFrames
        uint8 * m_pKeyFrames
        SetBoneTag()
        SetNumFrames()
        ~CAnimBlendSequence()
        RemoveQuaternionFlips()
        CompressKeyframes()
    }
    note "No inheritance relations found"
```

