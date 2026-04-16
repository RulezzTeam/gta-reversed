# Function: `GetLodDontRenderListBase`

> **Qualified Name:** `CRenderer::GetLodDontRenderListBase`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5f7894` |
| **Signature** | `EntityInfo * GetLodDontRenderListBase(void)` |
| **Return Type** | `EntityInfo *` |
| **Namespace** | `CRenderer` |
| **Class** | `CRenderer` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x5f7894` .. `0x5f78a3` |

## Function Metadata

**Comment:**

Renderer.cpp:2722
DWARF DIE: a86583
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5f7894
 * Qualified namespace: CRenderer
 * Class / struct (namespace): CRenderer
 * Signature: EntityInfo * GetLodDontRenderListBase(void)
 *
 * --- Related symbols (rendered in function doc) ---
 */

/* Renderer.cpp:2722
   DWARF DIE: a86583
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

EntityInfo * CRenderer::GetLodDontRenderListBase(void)

{
  return (EntityInfo *)(PC_Scratch + 0x2000);
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5f789c` | **PTRSUB** | `(unique, 0x10000000, 8)` | `(const, 0x0, 8), (const, 0xe2d638, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x5f789c` | **PTRADD** | `(unique, 0x10000010, 8)` | `(unique, 0x10000000, 8), (const, 0x2000, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 2 | `0x5f789c` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000010, 8)` | Type cast without changing bit representation |
| 3 | `0x5f78a0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |

## Decompiler AST

Nodes: 10 | Edges: 9

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5f7894 | — |
| stmt_0 | StmtNode | assignment | 0x5f789c | 0 |
| expr_1 | ExprNode | (unique, 0x10000000, 8) (const, 0x0, 8), (const, 0xe2d638, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5f789c | 1 |
| expr_3 | ExprNode | (unique, 0x10000010, 8) (unique, 0x10000000, 8), (const, 0x2000, 8), (const, ... | — | — |
| stmt_4 | StmtNode | assignment | 0x5f789c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 8) (unique, 0x10000010, 8) | — | — |
| stmt_6 | StmtNode | return | 0x5f78a0 | 3 |
| expr_7 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5f789c | (unique, 0x10000000, 8) = ptrsub((const, 0x0, 8), (const, 0xe2d638, 8)) | (unique, 0x10000000, 8) | (const, 0x0, 8), (const, 0xe2d638, 8) | inferred |
| 1 | 0x5f789c | (unique, 0x10000010, 8) = ptradd((unique, 0x10000000, 8), (const, 0x2000, 8), (const, 0x4, 8)) | (unique, 0x10000010, 8) | (unique, 0x10000000, 8), (const, 0x2000, 8), (const, 0x4, 8) | inferred |
| 2 | 0x5f789c | (register, 0x4000, 8) = cast((unique, 0x10000010, 8)) | (register, 0x4000, 8) | (unique, 0x10000010, 8) | inferred |
| 3 | 0x5f78a0 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x5f7894\n0x5f78a0"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5f7894 | 0x5f78a0 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x5f7894\n0x5f78a3"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5f7894 | 0x5f78a3 | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x879520` | — | — | INDIRECTION | No | Yes |
| `0x8d3748` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94b000` | — | CRenderer::GetLodDontRenderListBase | CRenderer | DATA | Yes | Yes |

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

