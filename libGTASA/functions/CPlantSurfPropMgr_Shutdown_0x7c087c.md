# Function: `Shutdown`

> **Qualified Name:** `CPlantSurfPropMgr::Shutdown`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7c087c` |
| **Signature** | `void Shutdown(void)` |
| **Return Type** | `void` |
| **Namespace** | `CPlantSurfPropMgr` |
| **Class** | `CPlantSurfPropMgr` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 1 |
| **Body Range** | `0x7c087c` .. `0x7c087f` |

## Function Metadata

**Comment:**

PlantSurfPropMgr.cpp:69
DWARF DIE: 11ed2d4
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7c087c
 * Qualified namespace: CPlantSurfPropMgr
 * Class / struct (namespace): CPlantSurfPropMgr
 * Signature: void Shutdown(void)
 *
 * --- Related symbols (rendered in function doc) ---
 */

/* PlantSurfPropMgr.cpp:69
   DWARF DIE: 11ed2d4
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CPlantSurfPropMgr::Shutdown(void)

{
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7c087c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| RETURN | Return from current function |

## Decompiler AST

Nodes: 4 | Edges: 3

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7c087c | — |
| stmt_0 | StmtNode | return | 0x7c087c | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7c087c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7c087c\n0x7c087c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7c087c | 0x7c087c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7c087c\n0x7c087f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7c087c | 0x7c087f | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x885f38` | — | — | INDIRECTION | No | Yes |
| `0x908998` | — | — | DATA | No | Yes |

## Class Context: `CPlantSurfPropMgr`

```mermaid
classDiagram
    class CPlantSurfPropMgr {
        undefined ?
        GetSurfProperties()
        Initialise()
        AllocSurfProperties()
        LoadPlantsDat()
        CPlantSurfPropMgr()
    }
    note "No inheritance relations found"
```

