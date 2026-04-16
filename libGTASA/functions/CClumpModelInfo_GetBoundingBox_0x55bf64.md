# Function: `GetBoundingBox`

> **Qualified Name:** `CClumpModelInfo::GetBoundingBox`

| Property | Value |
| -------- | ----- |
| **Address** | `0x55bf64` |
| **Signature** | `CBoundingBox * GetBoundingBox(CClumpModelInfo * this)` |
| **Return Type** | `CBoundingBox *` |
| **Namespace** | `CClumpModelInfo` |
| **Class** | `CClumpModelInfo` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x55bf64` .. `0x55bf6b` |

## Function Metadata

**Comment:**

ClumpModelInfo.h:59
DWARF DIE: 800451
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: CBoundingBox * GetBoundingBox(CClumpModelInfo * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x55bf64
 * Qualified namespace: CClumpModelInfo
 * Class / struct (namespace): CClumpModelInfo
 * Signature: CBoundingBox * GetBoundingBox(CClumpModelInfo * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CClumpModelInfo * | CClumpModelInfo
 */

/* ClumpModelInfo.h:59
   DWARF DIE: 800451
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: CBoundingBox * GetBoundingBox(CClumpModelInfo * this) */

CBoundingBox * __thiscall CClumpModelInfo::GetBoundingBox(CClumpModelInfo *this)

{
  return &((this->super_CBaseModelInfo).m_pColModel)->super_CBoundingBox;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x55bf64` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x55bf64` | **PTRSUB** | `(unique, 0x10000000, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x55bf64` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x55bf68` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x10000018, 8)` | Return from current function |
| 4 | `0x55bf68` | **PTRSUB** | `(unique, 0x10000018, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 4 | 4 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CClumpModelInfo * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 12 | Edges: 11

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x55bf64 | — |
| stmt_0 | StmtNode | load | 0x55bf64 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x55bf64 | 1 |
| expr_3 | ExprNode | (unique, 0x10000000, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x55bf64 | 2 |
| expr_5 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000000, 8), (const, 0x30, 8) | — | — |
| stmt_6 | StmtNode | return | 0x55bf68 | 3 |
| expr_7 | ExprNode | None (const, 0x0, 8), (unique, 0x10000018, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x55bf68 | 4 |
| expr_9 | ExprNode | (unique, 0x10000018, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x55bf64 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x55bf64 | (unique, 0x10000000, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000000, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x55bf64 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (unique, 0x10000000, 8), (const, 0x30, 8) | inferred |
| 3 | 0x55bf68 | return (unique, 0x10000018, 8) |  | (const, 0x0, 8), (unique, 0x10000018, 8) | inferred |
| 4 | 0x55bf68 | (unique, 0x10000018, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000018, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x55bf64\n0x55bf68"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x55bf64 | 0x55bf68 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x55bf64\n0x55bf6b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x55bf64 | 0x55bf6b | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CClumpModelInfo * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(unique, 0x10000018 |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x875668` | — | — | INDIRECTION | No | Yes |
| `0x8c3810` | — | — | DATA | No | Yes |
| `0x92f4d0` | — | — | DATA | No | Yes |
| `0x92f128` | — | — | DATA | No | Yes |
| `0x92f390` | — | — | DATA | No | Yes |
| `0x92f430` | — | — | DATA | No | Yes |

## Class Context: `CClumpModelInfo`

```mermaid
classDiagram
    class CClumpModelInfo {
        CBaseModelInfo super_CBaseModelInfo
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        SetClump()
        FillFrameArray()
        GetFrameFromId()
        GetFrameFromName()
        SetFrameIds()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92f098`
