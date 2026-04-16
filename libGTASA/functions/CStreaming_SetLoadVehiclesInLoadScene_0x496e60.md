# Function: `SetLoadVehiclesInLoadScene`

> **Qualified Name:** `CStreaming::SetLoadVehiclesInLoadScene`

| Property | Value |
| -------- | ----- |
| **Address** | `0x496e60` |
| **Signature** | `void SetLoadVehiclesInLoadScene(bool bLoad)` |
| **Return Type** | `void` |
| **Namespace** | `CStreaming` |
| **Class** | `CStreaming` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x496e60` .. `0x496e6f` |

## Function Metadata

**Comment:**

streaming.cpp:3158
DWARF DIE: 48a364
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x496e60
 * Qualified namespace: CStreaming
 * Class / struct (namespace): CStreaming
 * Signature: void SetLoadVehiclesInLoadScene(bool bLoad)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: bool | bool
 */

/* streaming.cpp:3158
   DWARF DIE: 48a364
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CStreaming::SetLoadVehiclesInLoadScene(bool bLoad)

{
  bLoadVehiclesWhenLoadingScene = bLoad;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x496e68` | **COPY** | `(ram, 0x95ebe0, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |
| 1 | `0x496e6c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 2 | `0x496e6c` | **COPY** | `(ram, 0x95ebe0, 1)` | `(ram, 0x95ebe0, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bLoad | (register, 0x4000, 1) | ? | — | 5 | 5 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| bLoad | bool | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x496e60 | — |
| stmt_0 | StmtNode | assignment | 0x496e68 | 0 |
| expr_1 | ExprNode | (ram, 0x95ebe0, 1) (register, 0x4000, 1) | — | — |
| stmt_2 | StmtNode | return | 0x496e6c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x496e6c | 2 |
| expr_5 | ExprNode | (ram, 0x95ebe0, 1) (ram, 0x95ebe0, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x496e68 | (ram, 0x95ebe0, 1) = copy((register, 0x4000, 1)) | (ram, 0x95ebe0, 1) | (register, 0x4000, 1) | inferred |
| 1 | 0x496e6c | return  |  | (const, 0x0, 8) | inferred |
| 2 | 0x496e6c | (ram, 0x95ebe0, 1) = copy((ram, 0x95ebe0, 1)) | (ram, 0x95ebe0, 1) | (ram, 0x95ebe0, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x496e60\n0x496e6c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x496e60 | 0x496e6c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x496e60\n0x496e6f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x496e60 | 0x496e6f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | bLoad | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetLoadVehiclesInLoadScene["SetLoadVehiclesInLoadScene"]
    SetLoadVehiclesInLoadScene_caller["SetLoadVehiclesInLoadScene"]
    SetLoadVehiclesInLoadScene_caller --> SetLoadVehiclesInLoadScene
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetLoadVehiclesInLoadScene` | `CStreaming` | `0x31a8a0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93e500` | — | — | DATA | No | Yes |
| `0x31a8ac` | CStreaming::SetLoadVehiclesInLoadScene | CStreaming | COMPUTED_CALL | Yes | Yes |
| `0x870b00` | — | — | INDIRECTION | No | Yes |
| `0x8b03d0` | — | — | DATA | No | Yes |

## Class Context: `CStreaming`

```mermaid
classDiagram
    class CStreaming {
        undefined ?
        RemoveBuildingsNotInArea()
        RemoveUnusedModelsInLoadedList()
        HasSpecialCharLoaded()
        GetDefaultCopCarModel()
        StreamPedsIntoRandomSlots()
    }
    note "No inheritance relations found"
```

