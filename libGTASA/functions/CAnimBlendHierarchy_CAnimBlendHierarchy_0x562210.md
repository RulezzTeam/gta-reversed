# Function: `CAnimBlendHierarchy`

> **Qualified Name:** `CAnimBlendHierarchy::CAnimBlendHierarchy`

| Property | Value |
| -------- | ----- |
| **Address** | `0x562210` |
| **Signature** | `void CAnimBlendHierarchy(CAnimBlendHierarchy * this)` |
| **Return Type** | `void` |
| **Namespace** | `CAnimBlendHierarchy` |
| **Class** | `CAnimBlendHierarchy` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 6 |
| **Body Range** | `0x562210` .. `0x562227` |

## Function Metadata

**Comment:**

AnimBlendHierarchy.cpp:20
DWARF DIE: 82e62e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void CAnimBlendHierarchy(CAnimBlendHierarchy * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x562210
 * Qualified namespace: CAnimBlendHierarchy
 * Class / struct (namespace): CAnimBlendHierarchy
 * Signature: void CAnimBlendHierarchy(CAnimBlendHierarchy * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CAnimBlendHierarchy * | CAnimBlendHierarchy
 */

/* AnimBlendHierarchy.cpp:20
   DWARF DIE: 82e62e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void CAnimBlendHierarchy(CAnimBlendHierarchy * this) */

void __thiscall CAnimBlendHierarchy::CAnimBlendHierarchy(CAnimBlendHierarchy *this)

{
  this->m_NumSequences = 0;
  this->m_bIsCompressed = false;
  this->m_bRunCompressed = false;
  this->m_pSequences = (CAnimBlendSequence *)0x0;
  this->m_animBlock = -1;
  this->m_fTotalTime = 0.0;
  this->m_pLink = (CLink<CAnimBlendHierarchy_*> *)0x0;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x562214` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000020, 8), (const, 0x0, 2)` | Store value to memory address |
| 1 | `0x562214` | **PTRSUB** | `(unique, 0x10000020, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x562214` | **PTRSUB** | `(unique, 0x10000028, 8)` | `(register, 0x4000, 8), (const, 0x12, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x562214` | **PTRSUB** | `(unique, 0x10000030, 8)` | `(register, 0x4000, 8), (const, 0x13, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x562214` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000028, 8), (const, 0x0, 1)` | Store value to memory address |
| 5 | `0x562214` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000030, 8), (const, 0x0, 1)` | Store value to memory address |
| 6 | `0x562218` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 7 | `0x562218` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x56221c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000038, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 9 | `0x56221c` | **PTRSUB** | `(unique, 0x10000038, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x56221c` | **PTRSUB** | `(unique, 0x10000040, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x56221c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000040, 8), (const, 0x0, 4)` | Store value to memory address |
| 12 | `0x562220` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 13 | `0x562220` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x562224` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 16 | 25 | 9 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAnimBlendHierarchy * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 7

## Decompiler AST

Nodes: 32 | Edges: 31

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x562210 | — |
| stmt_0 | StmtNode | store | 0x562214 | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000020, 8), (const, 0x0, 2) | — | — |
| stmt_2 | StmtNode | assignment | 0x562214 | 1 |
| expr_3 | ExprNode | (unique, 0x10000020, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x562214 | 2 |
| expr_5 | ExprNode | (unique, 0x10000028, 8) (register, 0x4000, 8), (const, 0x12, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x562214 | 3 |
| expr_7 | ExprNode | (unique, 0x10000030, 8) (register, 0x4000, 8), (const, 0x13, 8) | — | — |
| stmt_8 | StmtNode | store | 0x562214 | 4 |
| expr_9 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000028, 8), (const, 0x0, 1) | — | — |
| stmt_10 | StmtNode | store | 0x562214 | 5 |
| expr_11 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000030, 8), (const, 0x0, 1) | — | — |
| stmt_12 | StmtNode | store | 0x562218 | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x562218 | 7 |
| expr_15 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_16 | StmtNode | store | 0x56221c | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000038, 8), (const, 0xffffffff, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x56221c | 9 |
| expr_19 | ExprNode | (unique, 0x10000038, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x56221c | 10 |
| expr_21 | ExprNode | (unique, 0x10000040, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_22 | StmtNode | store | 0x56221c | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000040, 8), (const, 0x0, 4) | — | — |
| stmt_24 | StmtNode | store | 0x562220 | 12 |
| expr_25 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x562220 | 13 |
| expr_27 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_28 | StmtNode | return | 0x562224 | 14 |
| expr_29 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x562214 | *((unique, 0x10000020, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x10000020, 8), (const, 0x0, 2) | exact |
| 1 | 0x562214 | (unique, 0x10000020, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x10000020, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 2 | 0x562214 | (unique, 0x10000028, 8) = ptrsub((register, 0x4000, 8), (const, 0x12, 8)) | (unique, 0x10000028, 8) | (register, 0x4000, 8), (const, 0x12, 8) | inferred |
| 3 | 0x562214 | (unique, 0x10000030, 8) = ptrsub((register, 0x4000, 8), (const, 0x13, 8)) | (unique, 0x10000030, 8) | (register, 0x4000, 8), (const, 0x13, 8) | inferred |
| 4 | 0x562214 | *((unique, 0x10000028, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000028, 8), (const, 0x0, 1) | exact |
| 5 | 0x562214 | *((unique, 0x10000030, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000030, 8), (const, 0x0, 1) | exact |
| 6 | 0x562218 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 7 | 0x562218 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 8 | 0x56221c | *((unique, 0x10000038, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0x10000038, 8), (const, 0xffffffff, 4) | exact |
| 9 | 0x56221c | (unique, 0x10000038, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0x10000038, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 10 | 0x56221c | (unique, 0x10000040, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x10000040, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 11 | 0x56221c | *((unique, 0x10000040, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000040, 8), (const, 0x0, 4) | exact |
| 12 | 0x562220 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 13 | 0x562220 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 14 | 0x562224 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x562210\n0x562224"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x562210 | 0x562224 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x562210\n0x562227"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x562210 | 0x562227 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAnimBlendHierarchy * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000020, 8) |
| global_write | addr: (unique, 0x10000028, 8) |
| global_write | addr: (unique, 0x10000030, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x10000038, 8) |
| global_write | addr: (unique, 0x10000040, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CAnimBlendHierarchy["CAnimBlendHierarchy"]
    CAnimBlendHierarchy_caller["CAnimBlendHierarchy"]
    CAnimBlendHierarchy_caller --> CAnimBlendHierarchy
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CAnimBlendHierarchy` | `CAnimBlendHierarchy` | `0x32a0b0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x946108` | — | — | DATA | No | Yes |
| `0x32a0bc` | CAnimBlendHierarchy::CAnimBlendHierarchy | CAnimBlendHierarchy | COMPUTED_CALL | Yes | Yes |
| `0x875cf0` | — | — | INDIRECTION | No | Yes |
| `0x8c5148` | — | — | DATA | No | Yes |

## Class Context: `CAnimBlendHierarchy`

```mermaid
classDiagram
    class CAnimBlendHierarchy {
        uint32 m_hashKey
        CAnimBlendSequence * m_pSequences
        int16 m_NumSequences
        bool m_bIsCompressed
        bool m_bRunCompressed
        MoveMemory()
        RemoveQuaternionFlips()
        SetName()
        RemoveUncompressedData()
        ~CAnimBlendHierarchy()
    }
    note "No inheritance relations found"
```

