# Function: `IsModelIndexADoor`

> **Qualified Name:** `CGarages::IsModelIndexADoor`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32b700` |
| **Signature** | `bool IsModelIndexADoor(Int32 MI)` |
| **Return Type** | `bool` |
| **Namespace** | `CGarages` |
| **Class** | `CGarages` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32b700` .. `0x32b70f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32b700
 * Qualified namespace: CGarages
 * Class / struct (namespace): CGarages
 * Signature: bool IsModelIndexADoor(Int32 MI)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsModelIndexADoor @ 0x4dab58 | CGarages
 * TYPE: bool | bool
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 */

bool CGarages::IsModelIndexADoor(Int32 MI)

{
  bool bVar1;
  
  bVar1 = IsModelIndexADoor(MI);
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32b70c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x4dab58, 8), (register, 0x4000, 4)` | Direct function call |
| 1 | `0x32b70c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2 | `0x32b70c` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar1 | (register, 0x4000, 1) | ? | — | 11 | 22 | 11 |
| MI | (register, 0x4000, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| MI | typedef Int32 sdword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32b700 | — |
| stmt_0 | StmtNode | call | 0x32b70c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x4dab58, 8), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | return | 0x32b70c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x32b70c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32b70c | (register, 0x4000, 1) = (ram, 0x4dab58, 8)((register, 0x4000, 4)) | (register, 0x4000, 1) | (ram, 0x4dab58, 8), (register, 0x4000, 4) | inferred |
| 1 | 0x32b70c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 2 | 0x32b70c | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32b700\n0x32b70c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32b700 | 0x32b70c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32b700\n0x32b70f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32b700 | 0x32b70f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | MI | typedef Int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4dab58, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    IsModelIndexADoor["IsModelIndexADoor"]
    CameraToIgnoreThisObject_caller["CameraToIgnoreThisObject"]
    CameraToIgnoreThisObject_caller --> IsModelIndexADoor
    GetIsLineOfSightSectorListClear_caller["GetIsLineOfSightSectorListClear"]
    GetIsLineOfSightSectorListClear_caller --> IsModelIndexADoor
    ProcessLineOfSightSectorList_caller["ProcessLineOfSightSectorList"]
    ProcessLineOfSightSectorList_caller --> IsModelIndexADoor
    Init_caller["Init"]
    Init_caller --> IsModelIndexADoor
    TestSphereAgainstSectorList_caller["TestSphereAgainstSectorList"]
    TestSphereAgainstSectorList_caller --> IsModelIndexADoor
    ProcessControlLogic_caller["ProcessControlLogic"]
    ProcessControlLogic_caller --> IsModelIndexADoor
    IsModelIndexADoor_callee["IsModelIndexADoor"]
    IsModelIndexADoor -->|"call"| IsModelIndexADoor_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CameraToIgnoreThisObject` | `CWorld` | `0x60a688` |
| `GetIsLineOfSightSectorListClear` | `CWorld` | `0x60cee8` |
| `ProcessLineOfSightSectorList` | `CWorld` | `0x60a01c` |
| `Init` | `CObject` | `0x63b868` |
| `TestSphereAgainstSectorList` | `CWorld` | `0x610858` |
| `ProcessControlLogic` | `CObject` | `0x63d434` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsModelIndexADoor` | `CGarages` | `0x4dab58` | `0x32b70c` | No | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x63bb9c` | CObject::Init | CObject | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60cf74` | CWorld::GetIsLineOfSightSectorListClear | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60a190` | CWorld::ProcessLineOfSightSectorList | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60a69c` | CWorld::CameraToIgnoreThisObject | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x610960` | CWorld::TestSphereAgainstSectorList | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63d618` | CObject::ProcessControlLogic | CObject | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x946000` | — | CGarages::IsModelIndexADoor | CGarages | DATA | Yes | Yes |

## Class Context: `CGarages`

```mermaid
classDiagram
    class CGarages {
        undefined ?
        Shutdown()
        PlayerArrestedOrDied()
        AllRespraysCloseOrOpen()
        CloseHideOutGaragesBeforeSave()
        DeActivateGarage()
    }
    note "No inheritance relations found"
```

