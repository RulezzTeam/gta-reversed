# Function: `ReducePaletteOctTree`

> **Qualified Name:** `CClothesBuilder::ReducePaletteOctTree`

| Property | Value |
| -------- | ----- |
| **Address** | `0x64653c` |
| **Signature** | `void ReducePaletteOctTree(int32 size)` |
| **Return Type** | `void` |
| **Namespace** | `CClothesBuilder` |
| **Class** | `CClothesBuilder` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 6 |
| **Body Range** | `0x64653c` .. `0x646553` |

## Function Metadata

**Comment:**

ClothesBuilder.cpp:2690
DWARF DIE: bcfe45
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x64653c
 * Qualified namespace: CClothesBuilder
 * Class / struct (namespace): CClothesBuilder
 * Signature: void ReducePaletteOctTree(int32 size)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ReduceBranches @ 0x323130 | COctTreeBase
 * TYPE: typedef int32 sdword | typedef int32 sdword
 */

/* WARNING: Struct "COctTreeBase": ignoring overlapping field "noOfColsLeft" */
/* ClothesBuilder.cpp:2690
   DWARF DIE: bcfe45
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CClothesBuilder::ReducePaletteOctTree(int32 size)

{
  COctTreeBase::ReduceBranches(&gOctTree,size);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x646550` | **CALL** | `` | `(ram, 0x323130, 8), (unique, 0x10000009, 8), (register, 0x4000, 4)` | Direct function call |
| 1 | `0x646550` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 2 | `0x646550` | **PTRSUB** | `(unique, 0x10000009, 8)` | `(const, 0x0, 8), (const, 0xd3ec18, 8)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| PTRSUB | Pointer subtraction or struct field offset access |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| size | (register, 0x4000, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| size | typedef int32 sdword | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x64653c | — |
| stmt_0 | StmtNode | call | 0x646550 | 0 |
| expr_1 | ExprNode | None (ram, 0x323130, 8), (unique, 0x10000009, 8), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | return | 0x646550 | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x646550 | 2 |
| expr_5 | ExprNode | (unique, 0x10000009, 8) (const, 0x0, 8), (const, 0xd3ec18, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x646550 | (ram, 0x323130, 8)((unique, 0x10000009, 8), (register, 0x4000, 4)) |  | (ram, 0x323130, 8), (unique, 0x10000009, 8), (register, 0x4000, 4) | inferred |
| 1 | 0x646550 | return  |  | (const, 0x0, 8) | inferred |
| 2 | 0x646550 | (unique, 0x10000009, 8) = ptrsub((const, 0x0, 8), (const, 0xd3ec18, 8)) | (unique, 0x10000009, 8) | (const, 0x0, 8), (const, 0xd3ec18, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x64653c\n0x646550"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x64653c | 0x646550 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x64653c\n0x646553"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x64653c | 0x646553 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | size | typedef int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x323130, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ReducePaletteOctTree["ReducePaletteOctTree"]
    ReduceBranches_callee["ReduceBranches"]
    ReducePaletteOctTree -->|"call"| ReduceBranches_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ReduceBranches` | `COctTreeBase` | `0x323130` | `0x646550` | No | Yes | ReduceBranches |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87b108` | — | — | INDIRECTION | No | Yes |
| `0x8db0e8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xd3e000` | — | CClothesBuilder::ReducePaletteOctTree | CClothesBuilder | DATA | Yes | Yes |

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

