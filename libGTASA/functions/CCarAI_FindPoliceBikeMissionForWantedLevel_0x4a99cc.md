# Function: `FindPoliceBikeMissionForWantedLevel`

> **Qualified Name:** `CCarAI::FindPoliceBikeMissionForWantedLevel`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4a99cc` |
| **Signature** | `Int8 FindPoliceBikeMissionForWantedLevel(void)` |
| **Return Type** | `typedef Int8 char` |
| **Namespace** | `CCarAI` |
| **Class** | `CCarAI` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x4a99cc` .. `0x4a99d3` |

## Function Metadata

**Comment:**

carai.cpp:1941
DWARF DIE: 4d7de5
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4a99cc
 * Qualified namespace: CCarAI
 * Class / struct (namespace): CCarAI
 * Signature: Int8 FindPoliceBikeMissionForWantedLevel(void)
 *
 * --- Related symbols (rendered in function doc) ---
 */

/* carai.cpp:1941
   DWARF DIE: 4d7de5
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

Int8 CCarAI::FindPoliceBikeMissionForWantedLevel(void)

{
  return '+';
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4a99d0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 1 | `0x4a99d0` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x2b, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4a99cc | — |
| stmt_0 | StmtNode | return | 0x4a99d0 | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x4a99d0 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 1) (const, 0x2b, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4a99d0 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 1 | 0x4a99d0 | (register, 0x4000, 1) = copy((const, 0x2b, 1)) | (register, 0x4000, 1) | (const, 0x2b, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4a99cc\n0x4a99d0"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4a99cc | 0x4a99d0 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4a99cc\n0x4a99d3"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4a99cc | 0x4a99d3 | 2 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    FindPoliceBikeMissionForWantedLevel["FindPoliceBikeMissionForWantedLevel"]
    FindPoliceBikeMissionForWantedLevel_caller["FindPoliceBikeMissionForWantedLevel"]
    FindPoliceBikeMissionForWantedLevel_caller --> FindPoliceBikeMissionForWantedLevel
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FindPoliceBikeMissionForWantedLevel` | `CCarAI` | `0x3232c0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x942a10` | — | — | DATA | No | Yes |
| `0x3232cc` | CCarAI::FindPoliceBikeMissionForWantedLevel | CCarAI | COMPUTED_CALL | Yes | Yes |
| `0x8711d0` | — | — | INDIRECTION | No | Yes |
| `0x8b20b8` | — | — | DATA | No | Yes |

## Class Context: `CCarAI`

```mermaid
classDiagram
    class CCarAI {
        undefined ?
        FindPoliceCarSpeedForWantedLevel()
        GetCarToParkAtCoors()
        GetCarToGoToCoors()
        TellOccupantsToLeaveCar()
        AddAmbulanceOccupants()
    }
    note "No inheritance relations found"
```

