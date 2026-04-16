# Function: `GetDefaultAmbulanceModel`

> **Qualified Name:** `CStreaming::GetDefaultAmbulanceModel`

| Property | Value |
| -------- | ----- |
| **Address** | `0x325680` |
| **Signature** | `int32 GetDefaultAmbulanceModel(void)` |
| **Return Type** | `typedef int32 sdword` |
| **Namespace** | `CStreaming` |
| **Class** | `CStreaming` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x325680` .. `0x32568f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x325680
 * Qualified namespace: CStreaming
 * Class / struct (namespace): CStreaming
 * Signature: int32 GetDefaultAmbulanceModel(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetDefaultAmbulanceModel @ 0x49983c | CStreaming
 * TYPE: typedef int32 sdword | typedef int32 sdword
 */

int32 CStreaming::GetDefaultAmbulanceModel(void)

{
  int32 iVar1;
  
  iVar1 = GetDefaultAmbulanceModel();
  return iVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32568c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x49983c, 8)` | Direct function call |
| 1 | `0x32568c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar1 | (register, 0x4000, 4) | ? | — | 11 | 12 | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar1 | typedef int32 sdword | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x325680 | — |
| stmt_0 | StmtNode | call | 0x32568c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x49983c, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32568c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32568c | (register, 0x4000, 4) = (ram, 0x49983c, 8)() | (register, 0x4000, 4) | (ram, 0x49983c, 8) | inferred |
| 1 | 0x32568c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x325680\n0x32568c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x325680 | 0x32568c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x325680\n0x32568f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x325680 | 0x32568f | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x49983c, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetDefaultAmbulanceModel["GetDefaultAmbulanceModel"]
    GenerateEmergencyServicesCar_caller["GenerateEmergencyServicesCar"]
    GenerateEmergencyServicesCar_caller --> GetDefaultAmbulanceModel
    GetDefaultAmbulanceModel_callee["GetDefaultAmbulanceModel"]
    GetDefaultAmbulanceModel -->|"call"| GetDefaultAmbulanceModel_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GenerateEmergencyServicesCar` | `CCarCtrl` | `0x4ada7c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetDefaultAmbulanceModel` | `CStreaming` | `0x49983c` | `0x32568c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4adbe0` | CCarCtrl::GenerateEmergencyServicesCar | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x943000` | — | CStreaming::GetDefaultAmbulanceModel | CStreaming | DATA | Yes | Yes |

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

