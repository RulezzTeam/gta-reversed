# Function: `FillPalette`

> **Qualified Name:** `CClothesBuilder::FillPalette`

| Property | Value |
| -------- | ----- |
| **Address** | `0x646554` |
| **Signature** | `void FillPalette(RwRGBA * pRGBA)` |
| **Return Type** | `void` |
| **Namespace** | `CClothesBuilder` |
| **Class** | `CClothesBuilder` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 6 |
| **Body Range** | `0x646554` .. `0x64656b` |

## Function Metadata

**Comment:**

ClothesBuilder.cpp:2709
DWARF DIE: bcfe62
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x646554
 * Qualified namespace: CClothesBuilder
 * Class / struct (namespace): CClothesBuilder
 * Signature: void FillPalette(RwRGBA * pRGBA)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FillPalette @ 0x31d680 | COctTreeBase
 * TYPE: RwRGBA * | RwRGBA
 */

/* WARNING: Struct "COctTreeBase": ignoring overlapping field "noOfColsLeft" */
/* ClothesBuilder.cpp:2709
   DWARF DIE: bcfe62
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CClothesBuilder::FillPalette(RwRGBA *pRGBA)

{
  COctTreeBase::FillPalette(&gOctTree,(UInt8 *)pRGBA);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x646568` | **CALL** | `` | `(ram, 0x31d680, 8), (unique, 0x10000009, 8), (unique, 0x10000011, 8)` | Direct function call |
| 1 | `0x646568` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 2 | `0x646568` | **PTRSUB** | `(unique, 0x10000009, 8)` | `(const, 0x0, 8), (const, 0xd3ec18, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x646568` | **CAST** | `(unique, 0x10000011, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pRGBA | (register, 0x4000, 8) | ? | — | 24 | 24 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pRGBA | RwRGBA * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 10 | Edges: 9

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x646554 | — |
| stmt_0 | StmtNode | call | 0x646568 | 0 |
| expr_1 | ExprNode | None (ram, 0x31d680, 8), (unique, 0x10000009, 8), (unique, 0x10000011, 8) | — | — |
| stmt_2 | StmtNode | return | 0x646568 | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x646568 | 2 |
| expr_5 | ExprNode | (unique, 0x10000009, 8) (const, 0x0, 8), (const, 0xd3ec18, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x646568 | 3 |
| expr_7 | ExprNode | (unique, 0x10000011, 8) (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x646568 | (ram, 0x31d680, 8)((unique, 0x10000009, 8), (unique, 0x10000011, 8)) |  | (ram, 0x31d680, 8), (unique, 0x10000009, 8), (unique, 0x10000011, 8) | inferred |
| 1 | 0x646568 | return  |  | (const, 0x0, 8) | inferred |
| 2 | 0x646568 | (unique, 0x10000009, 8) = ptrsub((const, 0x0, 8), (const, 0xd3ec18, 8)) | (unique, 0x10000009, 8) | (const, 0x0, 8), (const, 0xd3ec18, 8) | inferred |
| 3 | 0x646568 | (unique, 0x10000011, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000011, 8) | (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x646554\n0x646568"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x646554 | 0x646568 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x646554\n0x64656b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x646554 | 0x64656b | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pRGBA | RwRGBA * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31d680, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FillPalette["FillPalette"]
    FillPalette_callee["FillPalette"]
    FillPalette -->|"call"| FillPalette_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FillPalette` | `COctTreeBase` | `0x31d680` | `0x646568` | No | Yes | FillPalette |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87b110` | — | — | INDIRECTION | No | Yes |
| `0x8db100` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xd3e000` | — | CClothesBuilder::FillPalette | CClothesBuilder | DATA | Yes | Yes |

## Class Context: `CClothesBuilder`

```mermaid
classDiagram
    class CClothesBuilder {
        undefined ?
        CopyTexture()
        CreateSkinnedClump()
        LoadCdDirectory()
        RequestGeometry()
        PreprocessClothesDesc()
    }
    note "No inheritance relations found"
```

