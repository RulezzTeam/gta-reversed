# Function: `ResetLodRenderLists`

> **Qualified Name:** `CRenderer::ResetLodRenderLists`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5f4390` |
| **Signature** | `void ResetLodRenderLists(void)` |
| **Return Type** | `void` |
| **Namespace** | `CRenderer` |
| **Class** | `CRenderer` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 11 |
| **Body Range** | `0x5f4390` .. `0x5f43bb` |

## Function Metadata

**Comment:**

Renderer.cpp:2735
DWARF DIE: a7cdcf
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5f4390
 * Qualified namespace: CRenderer
 * Class / struct (namespace): CRenderer
 * Signature: void ResetLodRenderLists(void)
 *
 * --- Related symbols (rendered in function doc) ---
 */

/* Renderer.cpp:2735
   DWARF DIE: a7cdcf
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CRenderer::ResetLodRenderLists(void)

{
  ms_pLodRenderList = (EntityInfo *)(PC_Scratch + 0x18);
  ms_pLodDontRenderList = (EntityInfo *)(PC_Scratch + 0x2000);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5f43b0` | **PTRSUB** | `(unique, 0x10000000, 8)` | `(const, 0x0, 8), (const, 0xe2d638, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x5f43b0` | **PTRADD** | `(unique, 0x10000020, 8)` | `(unique, 0x10000000, 8), (const, 0x18, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 2 | `0x5f43b0` | **CAST** | `(ram, 0xcd3e00, 8)` | `(unique, 0x10000020, 8)` | Type cast without changing bit representation |
| 3 | `0x5f43b4` | **PTRSUB** | `(unique, 0x10000008, 8)` | `(const, 0x0, 8), (const, 0xe2d638, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x5f43b4` | **PTRADD** | `(unique, 0x10000028, 8)` | `(unique, 0x10000008, 8), (const, 0x2000, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 5 | `0x5f43b4` | **CAST** | `(ram, 0xcd3e08, 8)` | `(unique, 0x10000028, 8)` | Type cast without changing bit representation |
| 6 | `0x5f43b8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 7 | `0x5f43b8` | **COPY** | `(ram, 0xcd3e00, 8)` | `(ram, 0xcd3e00, 8)` | Direct copy/assignment of a value |
| 8 | `0x5f43b8` | **COPY** | `(ram, 0xcd3e08, 8)` | `(ram, 0xcd3e08, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## Decompiler AST

Nodes: 20 | Edges: 19

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5f4390 | — |
| stmt_0 | StmtNode | assignment | 0x5f43b0 | 0 |
| expr_1 | ExprNode | (unique, 0x10000000, 8) (const, 0x0, 8), (const, 0xe2d638, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5f43b0 | 1 |
| expr_3 | ExprNode | (unique, 0x10000020, 8) (unique, 0x10000000, 8), (const, 0x18, 8), (const, 0x... | — | — |
| stmt_4 | StmtNode | assignment | 0x5f43b0 | 2 |
| expr_5 | ExprNode | (ram, 0xcd3e00, 8) (unique, 0x10000020, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x5f43b4 | 3 |
| expr_7 | ExprNode | (unique, 0x10000008, 8) (const, 0x0, 8), (const, 0xe2d638, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x5f43b4 | 4 |
| expr_9 | ExprNode | (unique, 0x10000028, 8) (unique, 0x10000008, 8), (const, 0x2000, 8), (const, ... | — | — |
| stmt_10 | StmtNode | assignment | 0x5f43b4 | 5 |
| expr_11 | ExprNode | (ram, 0xcd3e08, 8) (unique, 0x10000028, 8) | — | — |
| stmt_12 | StmtNode | return | 0x5f43b8 | 6 |
| expr_13 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x5f43b8 | 7 |
| expr_15 | ExprNode | (ram, 0xcd3e00, 8) (ram, 0xcd3e00, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x5f43b8 | 8 |
| expr_17 | ExprNode | (ram, 0xcd3e08, 8) (ram, 0xcd3e08, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5f43b0 | (unique, 0x10000000, 8) = ptrsub((const, 0x0, 8), (const, 0xe2d638, 8)) | (unique, 0x10000000, 8) | (const, 0x0, 8), (const, 0xe2d638, 8) | inferred |
| 1 | 0x5f43b0 | (unique, 0x10000020, 8) = ptradd((unique, 0x10000000, 8), (const, 0x18, 8), (const, 0x4, 8)) | (unique, 0x10000020, 8) | (unique, 0x10000000, 8), (const, 0x18, 8), (const, 0x4, 8) | inferred |
| 2 | 0x5f43b0 | (ram, 0xcd3e00, 8) = cast((unique, 0x10000020, 8)) | (ram, 0xcd3e00, 8) | (unique, 0x10000020, 8) | inferred |
| 3 | 0x5f43b4 | (unique, 0x10000008, 8) = ptrsub((const, 0x0, 8), (const, 0xe2d638, 8)) | (unique, 0x10000008, 8) | (const, 0x0, 8), (const, 0xe2d638, 8) | inferred |
| 4 | 0x5f43b4 | (unique, 0x10000028, 8) = ptradd((unique, 0x10000008, 8), (const, 0x2000, 8), (const, 0x4, 8)) | (unique, 0x10000028, 8) | (unique, 0x10000008, 8), (const, 0x2000, 8), (const, 0x4, 8) | inferred |
| 5 | 0x5f43b4 | (ram, 0xcd3e08, 8) = cast((unique, 0x10000028, 8)) | (ram, 0xcd3e08, 8) | (unique, 0x10000028, 8) | inferred |
| 6 | 0x5f43b8 | return  |  | (const, 0x0, 8) | inferred |
| 7 | 0x5f43b8 | (ram, 0xcd3e00, 8) = copy((ram, 0xcd3e00, 8)) | (ram, 0xcd3e00, 8) | (ram, 0xcd3e00, 8) | inferred |
| 8 | 0x5f43b8 | (ram, 0xcd3e08, 8) = copy((ram, 0xcd3e08, 8)) | (ram, 0xcd3e08, 8) | (ram, 0xcd3e08, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x5f4390\n0x5f43b8"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5f4390 | 0x5f43b8 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x5f4390\n0x5f43bb"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5f4390 | 0x5f43bb | 11 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8793d0` | — | — | INDIRECTION | No | Yes |
| `0x8d3168` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94b000` | — | CRenderer::ResetLodRenderLists | CRenderer | DATA | Yes | Yes |

## Class Context: `CRenderer`

```mermaid
classDiagram
    class CRenderer {
        undefined ?
        RenderFirstPersonVehicle()
        RenderOneNonRoad()
        ConstructRenderList()
        Shutdown()
        RequestObjectsInDirection()
    }
    note "No inheritance relations found"
```

