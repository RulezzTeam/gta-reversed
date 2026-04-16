# Function: `AddWheelUpgrade`

> **Qualified Name:** `CVehicleModelInfo::AddWheelUpgrade`

| Property | Value |
| -------- | ----- |
| **Address** | `0x322420` |
| **Signature** | `void AddWheelUpgrade(int32 wheelClass, int32 model)` |
| **Return Type** | `void` |
| **Namespace** | `CVehicleModelInfo` |
| **Class** | `CVehicleModelInfo` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x322420` .. `0x32242f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x322420
 * Qualified namespace: CVehicleModelInfo
 * Class / struct (namespace): CVehicleModelInfo
 * Signature: void AddWheelUpgrade(int32 wheelClass, int32 model)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: AddWheelUpgrade @ 0x5606fc | CVehicleModelInfo
 * TYPE: typedef int32 sdword | typedef int32 sdword
 */

void CVehicleModelInfo::AddWheelUpgrade(int32 wheelClass,int32 model)

{
  AddWheelUpgrade(wheelClass,model);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32242c` | **CALL** | `` | `(ram, 0x5606fc, 8), (register, 0x4000, 4), (register, 0x4008, 4)` | Direct function call |
| 1 | `0x32242c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| wheelClass | (register, 0x4000, 4) | ? | — | 11 | 11 | 0 |
| model | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| wheelClass | typedef int32 sdword | 1 |
| model | typedef int32 sdword | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x322420 | — |
| stmt_0 | StmtNode | call | 0x32242c | 0 |
| expr_1 | ExprNode | None (ram, 0x5606fc, 8), (register, 0x4000, 4), (register, 0x4008, 4) | — | — |
| stmt_2 | StmtNode | return | 0x32242c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32242c | (ram, 0x5606fc, 8)((register, 0x4000, 4), (register, 0x4008, 4)) |  | (ram, 0x5606fc, 8), (register, 0x4000, 4), (register, 0x4008, 4) | inferred |
| 1 | 0x32242c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x322420\n0x32242c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x322420 | 0x32242c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x322420\n0x32242f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x322420 | 0x32242f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | wheelClass | typedef int32 sdword |
| parameter | model | typedef int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5606fc, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    AddWheelUpgrade["AddWheelUpgrade"]
    LoadVehicleUpgrades_caller["LoadVehicleUpgrades"]
    LoadVehicleUpgrades_caller --> AddWheelUpgrade
    AddWheelUpgrade_callee["AddWheelUpgrade"]
    AddWheelUpgrade -->|"call"| AddWheelUpgrade_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `LoadVehicleUpgrades` | `CVehicleModelInfo` | `0x6582f8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `AddWheelUpgrade` | `CVehicleModelInfo` | `0x5606fc` | `0x32242c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x658544` | CVehicleModelInfo::LoadVehicleUpgrades | CVehicleModelInfo | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x942000` | — | CVehicleModelInfo::AddWheelUpgrade | CVehicleModelInfo | DATA | Yes | Yes |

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
