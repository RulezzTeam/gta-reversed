# Function: `DbgCountLocTrisAndPlants`

> **Qualified Name:** `CPlantMgr::DbgCountLocTrisAndPlants`

| Property | Value |
| -------- | ----- |
| **Address** | `0x490c60` |
| **Signature** | `bool8 DbgCountLocTrisAndPlants(uint32 groupID, uint32 * pCountLocTris, uint32 * pCountPlants)` |
| **Return Type** | `typedef bool8 uchar` |
| **Namespace** | `CPlantMgr` |
| **Class** | `CPlantMgr` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x490c60` .. `0x490c67` |

## Function Metadata

**Comment:**

PC_PlantsMgr.cpp:1672
DWARF DIE: 46bc5c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x490c60
 * Qualified namespace: CPlantMgr
 * Class / struct (namespace): CPlantMgr
 * Signature: bool8 DbgCountLocTrisAndPlants(uint32 groupID, uint32 * pCountLocTris, uint32 * pCountPlants)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: uint32 * | uint32
 * TYPE: typedef uint32 dword | typedef uint32 dword
 */

/* PC_PlantsMgr.cpp:1672
   DWARF DIE: 46bc5c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

bool8 CPlantMgr::DbgCountLocTrisAndPlants(uint32 groupID,uint32 *pCountLocTris,uint32 *pCountPlants)

{
  return '\x01';
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x490c64` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 1 | `0x490c64` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCountPlants | (register, 0x4010, 8) | ? | — | — | — | — |
| pCountLocTris | (register, 0x4008, 8) | ? | — | — | — | — |
| groupID | (register, 0x4000, 4) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pCountPlants | uint32 * | 1 |
| pCountLocTris | uint32 * | 1 |
| groupID | typedef uint32 dword | 1 |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x490c60 | — |
| stmt_0 | StmtNode | return | 0x490c64 | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x490c64 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x490c64 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 1 | 0x490c64 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x490c60\n0x490c64"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x490c60 | 0x490c64 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x490c60\n0x490c67"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x490c60 | 0x490c67 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pCountPlants | uint32 * |
| parameter | pCountLocTris | uint32 * |
| parameter | groupID | typedef uint32 dword |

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
| `0x870870` | — | — | INDIRECTION | No | Yes |
| `0x8af8b0` | — | — | DATA | No | Yes |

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

