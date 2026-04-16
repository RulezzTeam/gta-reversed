# Function: `GetNumWheelUpgrades`

> **Qualified Name:** `CVehicleModelInfo::GetNumWheelUpgrades`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31acd0` |
| **Signature** | `int32 GetNumWheelUpgrades(int32 wheelClass)` |
| **Return Type** | `typedef int32 sdword` |
| **Namespace** | `CVehicleModelInfo` |
| **Class** | `CVehicleModelInfo` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31acd0` .. `0x31acdf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31acd0
 * Qualified namespace: CVehicleModelInfo
 * Class / struct (namespace): CVehicleModelInfo
 * Signature: int32 GetNumWheelUpgrades(int32 wheelClass)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetNumWheelUpgrades @ 0x560730 | CVehicleModelInfo
 * TYPE: typedef int32 sdword | typedef int32 sdword
 */

int32 CVehicleModelInfo::GetNumWheelUpgrades(int32 wheelClass)

{
  int32 iVar1;
  
  iVar1 = GetNumWheelUpgrades(wheelClass);
  return iVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31acdc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x560730, 8), (register, 0x4000, 4)` | Direct function call |
| 1 | `0x31acdc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 2 | `0x31acdc` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar1 | (register, 0x4000, 4) | ? | — | 11 | 22 | 11 |
| wheelClass | (register, 0x4000, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| wheelClass | typedef int32 sdword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar1 | typedef int32 sdword | (register, 0x4000, 4) |
| wheelClass | typedef int32 sdword | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31acd0 | — |
| stmt_0 | StmtNode | call | 0x31acdc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x560730, 8), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | return | 0x31acdc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x31acdc | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31acdc | (register, 0x4000, 4) = (ram, 0x560730, 8)((register, 0x4000, 4)) | (register, 0x4000, 4) | (ram, 0x560730, 8), (register, 0x4000, 4) | inferred |
| 1 | 0x31acdc | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 2 | 0x31acdc | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31acd0\n0x31acdc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31acd0 | 0x31acdc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31acd0\n0x31acdf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31acd0 | 0x31acdf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | wheelClass | typedef int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x560730, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetNumWheelUpgrades["GetNumWheelUpgrades"]
    IsValidModForVehicle_caller["IsValidModForVehicle"]
    IsValidModForVehicle_caller --> GetNumWheelUpgrades
    GetNumWheelUpgrades_callee["GetNumWheelUpgrades"]
    GetNumWheelUpgrades -->|"call"| GetNumWheelUpgrades_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `IsValidModForVehicle` | `—` | `0x52edcc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetNumWheelUpgrades` | `CVehicleModelInfo` | `0x560730` | `0x31acdc` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x52ee1c` | IsValidModForVehicle | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52ee48` | IsValidModForVehicle | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93e000` | — | CVehicleModelInfo::GetNumWheelUpgrades | CVehicleModelInfo | DATA | Yes | Yes |

## Class Context: `CVehicleModelInfo`

```mermaid
classDiagram
    class CVehicleModelInfo {
        CClumpModelInfo super_CClumpModelInfo
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        SetEditableMaterials()
        GetNumWheelUpgrades()
        ChooseVehicleColour()
        SetVehicleColour()
        StopUsingCommonVehicleTexDicationary()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92f3a0`
