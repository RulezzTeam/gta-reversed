# Function: `LoadPlantsDat`

> **Qualified Name:** `CPlantSurfPropMgr::LoadPlantsDat`

| Property | Value |
| -------- | ----- |
| **Address** | `0x49108c` |
| **Signature** | `bool8 LoadPlantsDat(char * pFilename)` |
| **Return Type** | `typedef bool8 uchar` |
| **Namespace** | `CPlantSurfPropMgr` |
| **Class** | `CPlantSurfPropMgr` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x49108c` .. `0x491093` |

## Function Metadata

**Comment:**

PC_PlantsMgr_overlay.cpp:871
DWARF DIE: 46ff88
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x49108c
 * Qualified namespace: CPlantSurfPropMgr
 * Class / struct (namespace): CPlantSurfPropMgr
 * Signature: bool8 LoadPlantsDat(char * pFilename)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: char * | char
 */

/* PC_PlantsMgr_overlay.cpp:871
   DWARF DIE: 46ff88
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

bool8 CPlantSurfPropMgr::LoadPlantsDat(char *pFilename)

{
  return '\x01';
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x491090` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 1 | `0x491090` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pFilename | (register, 0x4000, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pFilename | char * | 1 |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x49108c | — |
| stmt_0 | StmtNode | return | 0x491090 | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x491090 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x491090 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 1 | 0x491090 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x49108c\n0x491090"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x49108c | 0x491090 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x49108c\n0x491093"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x49108c | 0x491093 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pFilename | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8708b8` | — | — | INDIRECTION | No | Yes |
| `0x8af9d8` | — | — | DATA | No | Yes |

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

