# Function: `HasVehicleModelBeenBlockedByScript`

> **Qualified Name:** `CTheScripts::HasVehicleModelBeenBlockedByScript`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32b280` |
| **Signature** | `Bool8 HasVehicleModelBeenBlockedByScript(Int32 VehicleModel)` |
| **Return Type** | `typedef Bool8 uchar` |
| **Namespace** | `CTheScripts` |
| **Class** | `CTheScripts` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32b280` .. `0x32b28f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32b280
 * Qualified namespace: CTheScripts
 * Class / struct (namespace): CTheScripts
 * Signature: Bool8 HasVehicleModelBeenBlockedByScript(Int32 VehicleModel)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: HasVehicleModelBeenBlockedByScript @ 0x4f8f08 | CTheScripts
 * TYPE: typedef Bool8 uchar | typedef Bool8 uchar
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 */

Bool8 CTheScripts::HasVehicleModelBeenBlockedByScript(Int32 VehicleModel)

{
  Bool8 BVar1;
  
  BVar1 = HasVehicleModelBeenBlockedByScript(VehicleModel);
  return BVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32b28c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x4f8f08, 8), (register, 0x4000, 4)` | Direct function call |
| 1 | `0x32b28c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2 | `0x32b28c` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| BVar1 | (register, 0x4000, 1) | ? | — | 11 | 22 | 11 |
| VehicleModel | (register, 0x4000, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| VehicleModel | typedef Int32 sdword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| BVar1 | typedef Bool8 uchar | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32b280 | — |
| stmt_0 | StmtNode | call | 0x32b28c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x4f8f08, 8), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | return | 0x32b28c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x32b28c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32b28c | (register, 0x4000, 1) = (ram, 0x4f8f08, 8)((register, 0x4000, 4)) | (register, 0x4000, 1) | (ram, 0x4f8f08, 8), (register, 0x4000, 4) | inferred |
| 1 | 0x32b28c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 2 | 0x32b28c | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32b280\n0x32b28c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32b280 | 0x32b28c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32b280\n0x32b28f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32b280 | 0x32b28f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | VehicleModel | typedef Int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4f8f08, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    HasVehicleModelBeenBlockedByScript["HasVehicleModelBeenBlockedByScript"]
    PickRandomCar_caller["PickRandomCar"]
    PickRandomCar_caller --> HasVehicleModelBeenBlockedByScript
    HasVehicleModelBeenBlockedByScript_callee["HasVehicleModelBeenBlockedByScript"]
    HasVehicleModelBeenBlockedByScript -->|"call"| HasVehicleModelBeenBlockedByScript_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `PickRandomCar` | `CLoadedCarGroup` | `0x6d0f6c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `HasVehicleModelBeenBlockedByScript` | `CTheScripts` | `0x4f8f08` | `0x32b28c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6d1184` | CLoadedCarGroup::PickRandomCar | CLoadedCarGroup | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x946000` | — | CTheScripts::HasVehicleModelBeenBlockedByScript | CTheScripts | DATA | Yes | Yes |

## Class Context: `CTheScripts`

```mermaid
classDiagram
    class CTheScripts {
        undefined ?
        ReadMultiScriptFileOffsetsFromScript()
        StartNewScript()
        GetScriptIndexFromPointer()
        ClearAllSuppressedCarModels()
        ProcessAllSearchLights()
    }
    note "No inheritance relations found"
```

