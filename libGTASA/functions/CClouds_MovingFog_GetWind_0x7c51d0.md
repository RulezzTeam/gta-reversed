# Function: `MovingFog_GetWind`

> **Qualified Name:** `CClouds::MovingFog_GetWind`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7c51d0` |
| **Signature** | `CVector MovingFog_GetWind(void)` |
| **Return Type** | `/DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4 ` |
| **Namespace** | `CClouds` |
| **Class** | `CClouds` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 6 |
| **Body Range** | `0x7c51d0` .. `0x7c51e7` |

## Function Metadata

**Comment:**

clouds.cpp:2373
DWARF DIE: 120531f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7c51d0
 * Qualified namespace: CClouds
 * Class / struct (namespace): CClouds
 * Signature: CVector MovingFog_GetWind(void)
 *
 * --- Related symbols (rendered in function doc) ---
 */

/* clouds.cpp:2373
   DWARF DIE: 120531f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

CVector CClouds::MovingFog_GetWind(void)

{
  return (CVector)ms_mf.windVector.super_RwV3d;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7c51e4` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x10000024, 12)` | Return from current function |
| 1 | `0x7c51e4` | **COPY** | `(VARIABLE, 0x0, 12)` | `(ram, 0xdc68bc, 12)` | Direct copy/assignment of a value |
| 2 | `0x7c51e4` | **COPY** | `(ram, 0xdc68bc, 12)` | `(ram, 0xdc68bc, 12)` | Direct copy/assignment of a value |
| 3 | `0x7c51e4` | **CAST** | `(unique, 0x10000024, 12)` | `(VARIABLE, 0x0, 12)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |

## Decompiler AST

Nodes: 10 | Edges: 9

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7c51d0 | — |
| stmt_0 | StmtNode | return | 0x7c51e4 | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8), (unique, 0x10000024, 12) | — | — |
| stmt_2 | StmtNode | assignment | 0x7c51e4 | 1 |
| expr_3 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0xdc68bc, 12) | — | — |
| stmt_4 | StmtNode | assignment | 0x7c51e4 | 2 |
| expr_5 | ExprNode | (ram, 0xdc68bc, 12) (ram, 0xdc68bc, 12) | — | — |
| stmt_6 | StmtNode | assignment | 0x7c51e4 | 3 |
| expr_7 | ExprNode | (unique, 0x10000024, 12) (VARIABLE, 0x0, 12) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7c51e4 | return (unique, 0x10000024, 12) |  | (const, 0x0, 8), (unique, 0x10000024, 12) | inferred |
| 1 | 0x7c51e4 | (VARIABLE, 0x0, 12) = copy((ram, 0xdc68bc, 12)) | (VARIABLE, 0x0, 12) | (ram, 0xdc68bc, 12) | inferred |
| 2 | 0x7c51e4 | (ram, 0xdc68bc, 12) = copy((ram, 0xdc68bc, 12)) | (ram, 0xdc68bc, 12) | (ram, 0xdc68bc, 12) | inferred |
| 3 | 0x7c51e4 | (unique, 0x10000024, 12) = cast((VARIABLE, 0x0, 12)) | (unique, 0x10000024, 12) | (VARIABLE, 0x0, 12) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7c51d0\n0x7c51e4"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7c51d0 | 0x7c51e4 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7c51d0\n0x7c51e7"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7c51d0 | 0x7c51e7 | 6 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(unique, 0x10000024 |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8860c8` | — | — | INDIRECTION | No | Yes |
| `0x9090a0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x950000` | — | CClouds::MovingFog_GetWind | CClouds | DATA | Yes | Yes |

## Class Context: `CClouds`

```mermaid
classDiagram
    class CClouds {
        undefined ?
        Update()
        RenderSkyPolys()
        Init()
        RenderBottomFromHeight()
        Render()
    }
    note "No inheritance relations found"
```

