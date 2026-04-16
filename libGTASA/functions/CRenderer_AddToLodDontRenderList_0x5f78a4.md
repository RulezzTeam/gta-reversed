# Function: `AddToLodDontRenderList`

> **Qualified Name:** `CRenderer::AddToLodDontRenderList`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5f78a4` |
| **Signature** | `void AddToLodDontRenderList(CEntity * pEntity, float dist)` |
| **Return Type** | `void` |
| **Namespace** | `CRenderer` |
| **Class** | `CRenderer` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 9 |
| **Body Range** | `0x5f78a4` .. `0x5f78c7` |

## Function Metadata

**Comment:**

Renderer.cpp:2754
DWARF DIE: a8659a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5f78a4
 * Qualified namespace: CRenderer
 * Class / struct (namespace): CRenderer
 * Signature: void AddToLodDontRenderList(CEntity * pEntity, float dist)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: float | float
 * TYPE: CEntity * | CEntity
 */

/* Renderer.cpp:2754
   DWARF DIE: a8659a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CRenderer::AddToLodDontRenderList(CEntity *pEntity,float dist)

{
  ms_pLodDontRenderList->pEntity = pEntity;
  ms_pLodDontRenderList->dist = dist;
  ms_pLodDontRenderList = ms_pLodDontRenderList + 1;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5f78b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000000, 8), (register, 0x4000, 8)` | Store value to memory address |
| 1 | `0x5f78b0` | **INDIRECT** | `(ram, 0xcd3e08, 8)` | `(ram, 0xcd3e08, 8), (const, 0x6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x5f78b0` | **PTRSUB** | `(unique, 0x10000000, 8)` | `(ram, 0xcd3e08, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x5f78b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 4 | `0x5f78b8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0xcd3e08, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x5f78bc` | **PTRADD** | `(unique, 0x23700, 8)` | `(ram, 0xcd3e08, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 6 | `0x5f78c0` | **COPY** | `(ram, 0xcd3e08, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 7 | `0x5f78c4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 8 | `0x5f78c4` | **COPY** | `(ram, 0xcd3e08, 8)` | `(ram, 0xcd3e08, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| dist | (register, 0x5000, 4) | ? | — | 10 | 10 | 0 |
| pEntity | (register, 0x4000, 8) | ? | — | 6 | 6 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| dist | float | 1 |
| pEntity | CEntity * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 20 | Edges: 19

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5f78a4 | — |
| stmt_0 | StmtNode | store | 0x5f78b0 | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000000, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5f78b0 | 1 |
| expr_3 | ExprNode | (ram, 0xcd3e08, 8) (ram, 0xcd3e08, 8), (const, 0x6, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x5f78b0 | 2 |
| expr_5 | ExprNode | (unique, 0x10000000, 8) (ram, 0xcd3e08, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | store | 0x5f78b8 | 3 |
| expr_7 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x5f78b8 | 4 |
| expr_9 | ExprNode | (unique, 0xc000, 8) (ram, 0xcd3e08, 8), (const, 0x8, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x5f78bc | 5 |
| expr_11 | ExprNode | (unique, 0x23700, 8) (ram, 0xcd3e08, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x5f78c0 | 6 |
| expr_13 | ExprNode | (ram, 0xcd3e08, 8) (unique, 0x23700, 8) | — | — |
| stmt_14 | StmtNode | return | 0x5f78c4 | 7 |
| expr_15 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x5f78c4 | 8 |
| expr_17 | ExprNode | (ram, 0xcd3e08, 8) (ram, 0xcd3e08, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5f78b0 | *((unique, 0x10000000, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0x10000000, 8), (register, 0x4000, 8) | exact |
| 1 | 0x5f78b0 | (ram, 0xcd3e08, 8) = indirect((ram, 0xcd3e08, 8), (const, 0x6, 4)) | (ram, 0xcd3e08, 8) | (ram, 0xcd3e08, 8), (const, 0x6, 4) | inferred |
| 2 | 0x5f78b0 | (unique, 0x10000000, 8) = ptrsub((ram, 0xcd3e08, 8), (const, 0x0, 8)) | (unique, 0x10000000, 8) | (ram, 0xcd3e08, 8), (const, 0x0, 8) | inferred |
| 3 | 0x5f78b8 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 4 | 0x5f78b8 | (unique, 0xc000, 8) = ptrsub((ram, 0xcd3e08, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (ram, 0xcd3e08, 8), (const, 0x8, 8) | inferred |
| 5 | 0x5f78bc | (unique, 0x23700, 8) = ptradd((ram, 0xcd3e08, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (ram, 0xcd3e08, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 6 | 0x5f78c0 | (ram, 0xcd3e08, 8) = copy((unique, 0x23700, 8)) | (ram, 0xcd3e08, 8) | (unique, 0x23700, 8) | inferred |
| 7 | 0x5f78c4 | return  |  | (const, 0x0, 8) | inferred |
| 8 | 0x5f78c4 | (ram, 0xcd3e08, 8) = copy((ram, 0xcd3e08, 8)) | (ram, 0xcd3e08, 8) | (ram, 0xcd3e08, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x5f78a4\n0x5f78c4"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5f78a4 | 0x5f78c4 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x5f78a4\n0x5f78c7"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5f78a4 | 0x5f78c7 | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | dist | float |
| parameter | pEntity | CEntity * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x879528` | — | — | INDIRECTION | No | Yes |
| `0x8d3760` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x951000` | — | CRenderer::AddToLodDontRenderList | CRenderer | DATA | Yes | Yes |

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

