# Function: `InitPaletteOctTree`

> **Qualified Name:** `CClothesBuilder::InitPaletteOctTree`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6464d0` |
| **Signature** | `void InitPaletteOctTree(int32 size)` |
| **Return Type** | `void` |
| **Namespace** | `CClothesBuilder` |
| **Class** | `CClothesBuilder` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 15 |
| **Body Range** | `0x6464d0` .. `0x64650b` |

## Function Metadata

**Comment:**

ClothesBuilder.cpp:2673
DWARF DIE: bcfdef
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6464d0
 * Qualified namespace: CClothesBuilder
 * Class / struct (namespace): CClothesBuilder
 * Signature: void InitPaletteOctTree(int32 size)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: InitPool @ 0x31fb20 | COctTree
 * CALLEE: Init @ 0x32a4f0 | COctTreeBase
 * TYPE: typedef int32 sdword | typedef int32 sdword
 */

/* WARNING: Struct "COctTreeBase": ignoring overlapping field "noOfColsLeft" */
/* ClothesBuilder.cpp:2673
   DWARF DIE: bcfdef
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CClothesBuilder::InitPaletteOctTree(int32 size)

{
  COctTree::InitPool(PC_Scratch + 0x400,0x3c00);
  COctTreeBase::Init(&gOctTree,size);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6464f0` | **CALL** | `` | `(ram, 0x31fb20, 8), (unique, 0x10000022, 8), (const, 0x3c00, 4)` | Direct function call |
| 1 | `0x6464f0` | **PTRSUB** | `(unique, 0x1000001a, 8)` | `(const, 0x0, 8), (const, 0xe2d638, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6464f0` | **PTRADD** | `(unique, 0x10000022, 8)` | `(unique, 0x1000001a, 8), (const, 0x400, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 3 | `0x646508` | **CALL** | `` | `(ram, 0x32a4f0, 8), (unique, 0x10000012, 8), (register, 0x4000, 4)` | Direct function call |
| 4 | `0x646508` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 5 | `0x646508` | **PTRSUB** | `(unique, 0x10000012, 8)` | `(const, 0x0, 8), (const, 0xd3ec18, 8)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| size | (register, 0x4000, 4) | ? | — | 51 | 51 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| size | typedef int32 sdword | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 14 | Edges: 13

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6464d0 | — |
| stmt_0 | StmtNode | call | 0x6464f0 | 0 |
| expr_1 | ExprNode | None (ram, 0x31fb20, 8), (unique, 0x10000022, 8), (const, 0x3c00, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x6464f0 | 1 |
| expr_3 | ExprNode | (unique, 0x1000001a, 8) (const, 0x0, 8), (const, 0xe2d638, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6464f0 | 2 |
| expr_5 | ExprNode | (unique, 0x10000022, 8) (unique, 0x1000001a, 8), (const, 0x400, 8), (const, 0... | — | — |
| stmt_6 | StmtNode | call | 0x646508 | 3 |
| expr_7 | ExprNode | None (ram, 0x32a4f0, 8), (unique, 0x10000012, 8), (register, 0x4000, 4) | — | — |
| stmt_8 | StmtNode | return | 0x646508 | 4 |
| expr_9 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x646508 | 5 |
| expr_11 | ExprNode | (unique, 0x10000012, 8) (const, 0x0, 8), (const, 0xd3ec18, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6464f0 | (ram, 0x31fb20, 8)((unique, 0x10000022, 8), (const, 0x3c00, 4)) |  | (ram, 0x31fb20, 8), (unique, 0x10000022, 8), (const, 0x3c00, 4) | inferred |
| 1 | 0x6464f0 | (unique, 0x1000001a, 8) = ptrsub((const, 0x0, 8), (const, 0xe2d638, 8)) | (unique, 0x1000001a, 8) | (const, 0x0, 8), (const, 0xe2d638, 8) | inferred |
| 2 | 0x6464f0 | (unique, 0x10000022, 8) = ptradd((unique, 0x1000001a, 8), (const, 0x400, 8), (const, 0x4, 8)) | (unique, 0x10000022, 8) | (unique, 0x1000001a, 8), (const, 0x400, 8), (const, 0x4, 8) | inferred |
| 3 | 0x646508 | (ram, 0x32a4f0, 8)((unique, 0x10000012, 8), (register, 0x4000, 4)) |  | (ram, 0x32a4f0, 8), (unique, 0x10000012, 8), (register, 0x4000, 4) | inferred |
| 4 | 0x646508 | return  |  | (const, 0x0, 8) | inferred |
| 5 | 0x646508 | (unique, 0x10000012, 8) = ptrsub((const, 0x0, 8), (const, 0xd3ec18, 8)) | (unique, 0x10000012, 8) | (const, 0x0, 8), (const, 0xd3ec18, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6464d0\n0x646508"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6464d0 | 0x646508 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6464d0\n0x64650b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6464d0 | 0x64650b | 15 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | size | typedef int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31fb20, 8) |
| call_arg | callee: (ram, 0x32a4f0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    InitPaletteOctTree["InitPaletteOctTree"]
    InitPool_callee["InitPool"]
    InitPaletteOctTree -->|"call"| InitPool_callee
    Init_callee["Init"]
    InitPaletteOctTree -->|"call"| Init_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `InitPool` | `COctTree` | `0x31fb20` | `0x6464f0` | No | Yes | InitPool |
| `Init` | `COctTreeBase` | `0x32a4f0` | `0x646508` | No | Yes | Init |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87b0f8` | — | — | INDIRECTION | No | Yes |
| `0x8db0b0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CClothesBuilder::InitPaletteOctTree | CClothesBuilder | WRITE | Yes | Yes |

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

