# Function: `DbgCountCachedEntities`

> **Qualified Name:** `CPlantMgr::DbgCountCachedEntities`

| Property | Value |
| -------- | ----- |
| **Address** | `0x490c68` |
| **Signature** | `bool8 DbgCountCachedEntities(uint32 * pCountAll)` |
| **Return Type** | `typedef bool8 uchar` |
| **Namespace** | `CPlantMgr` |
| **Class** | `CPlantMgr` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x490c68` .. `0x490c6f` |

## Function Metadata

**Comment:**

PC_PlantsMgr.cpp:1712
DWARF DIE: 46bc9d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x490c68
 * Qualified namespace: CPlantMgr
 * Class / struct (namespace): CPlantMgr
 * Signature: bool8 DbgCountCachedEntities(uint32 * pCountAll)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: uint32 * | uint32
 */

/* PC_PlantsMgr.cpp:1712
   DWARF DIE: 46bc9d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

bool8 CPlantMgr::DbgCountCachedEntities(uint32 *pCountAll)

{
  return '\x01';
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x490c6c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 1 | `0x490c6c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCountAll | (register, 0x4000, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pCountAll | uint32 * | 1 |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x490c68 | — |
| stmt_0 | StmtNode | return | 0x490c6c | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x490c6c | 1 |
| expr_3 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x490c6c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 1 | 0x490c6c | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x490c68\n0x490c6c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x490c68 | 0x490c6c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x490c68\n0x490c6f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x490c68 | 0x490c6f | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pCountAll | uint32 * |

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
| `0x870878` | — | — | INDIRECTION | No | Yes |
| `0x8af8c8` | — | — | DATA | No | Yes |

## Class Context: `CPlantMgr`

```mermaid
classDiagram
    class CPlantMgr {
        undefined ?
        PreUpdateOnceForNewCameraPos()
        Shutdown()
        SetPlantFriendlyFlagInAtomicMI()
        Render()
        Initialise()
    }
    note "No inheritance relations found"
```

