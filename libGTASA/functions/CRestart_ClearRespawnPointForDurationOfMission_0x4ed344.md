# Function: `ClearRespawnPointForDurationOfMission`

> **Qualified Name:** `CRestart::ClearRespawnPointForDurationOfMission`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4ed344` |
| **Signature** | `void ClearRespawnPointForDurationOfMission(void)` |
| **Return Type** | `void` |
| **Namespace** | `CRestart` |
| **Class** | `CRestart` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x4ed344` .. `0x4ed353` |

## Function Metadata

**Comment:**

restart.cpp:323
DWARF DIE: 5d725b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4ed344
 * Qualified namespace: CRestart
 * Class / struct (namespace): CRestart
 * Signature: void ClearRespawnPointForDurationOfMission(void)
 *
 * --- Related symbols (rendered in function doc) ---
 */

/* restart.cpp:323
   DWARF DIE: 5d725b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CRestart::ClearRespawnPointForDurationOfMission(void)

{
  bOverrideRespawnBasePointForMission = false;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4ed34c` | **COPY** | `(ram, 0xa9a5d0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1 | `0x4ed350` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 2 | `0x4ed350` | **COPY** | `(ram, 0xa9a5d0, 1)` | `(ram, 0xa9a5d0, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4ed344 | — |
| stmt_0 | StmtNode | assignment | 0x4ed34c | 0 |
| expr_1 | ExprNode | (ram, 0xa9a5d0, 1) (const, 0x0, 1) | — | — |
| stmt_2 | StmtNode | return | 0x4ed350 | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x4ed350 | 2 |
| expr_5 | ExprNode | (ram, 0xa9a5d0, 1) (ram, 0xa9a5d0, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4ed34c | (ram, 0xa9a5d0, 1) = copy((const, 0x0, 1)) | (ram, 0xa9a5d0, 1) | (const, 0x0, 1) | inferred |
| 1 | 0x4ed350 | return  |  | (const, 0x0, 8) | inferred |
| 2 | 0x4ed350 | (ram, 0xa9a5d0, 1) = copy((ram, 0xa9a5d0, 1)) | (ram, 0xa9a5d0, 1) | (ram, 0xa9a5d0, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4ed344\n0x4ed350"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4ed344 | 0x4ed350 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4ed344\n0x4ed353"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4ed344 | 0x4ed353 | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ClearRespawnPointForDurationOfMission["ClearRespawnPointForDurationOfMission"]
    ClearRespawnPointForDurationOfMission_caller["ClearRespawnPointForDurationOfMission"]
    ClearRespawnPointForDurationOfMission_caller --> ClearRespawnPointForDurationOfMission
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ClearRespawnPointForDurationOfMission` | `CRestart` | `0x3296b0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x945c08` | — | — | DATA | No | Yes |
| `0x3296bc` | CRestart::ClearRespawnPointForDurationOfMission | CRestart | COMPUTED_CALL | Yes | Yes |
| `0x8727f0` | — | — | INDIRECTION | No | Yes |
| `0x8b8188` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94e000` | — | CRestart::ClearRespawnPointForDurationOfMission | CRestart | DATA | Yes | Yes |

## Class Context: `CRestart`

```mermaid
classDiagram
    class CRestart {
        undefined ?
        AddHospitalRestartPoint()
        AddPoliceRestartPoint()
        FindClosestPoliceRestartPoint()
        FindClosestHospitalRestartPoint()
        CancelOverrideRestart()
    }
    note "No inheritance relations found"
```

