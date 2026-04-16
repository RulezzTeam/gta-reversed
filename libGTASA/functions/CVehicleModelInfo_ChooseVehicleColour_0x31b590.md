# Function: `ChooseVehicleColour`

> **Qualified Name:** `CVehicleModelInfo::ChooseVehicleColour`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31b590` |
| **Signature** | `void ChooseVehicleColour(CVehicleModelInfo * this, uint8 * col1, uint8 * col2, uint8 * col3, uint8 * col4, int32 inc)` |
| **Return Type** | `void` |
| **Namespace** | `CVehicleModelInfo` |
| **Class** | `CVehicleModelInfo` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31b590` .. `0x31b59f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31b590
 * Qualified namespace: CVehicleModelInfo
 * Class / struct (namespace): CVehicleModelInfo
 * Signature: void ChooseVehicleColour(CVehicleModelInfo * this, uint8 * col1, uint8 * col2, uint8 * col3, uint8 * col4, int32 inc)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ChooseVehicleColour @ 0x560500 | CVehicleModelInfo
 * TYPE: uint8 * | uint8
 * TYPE: CVehicleModelInfo * | CVehicleModelInfo
 * TYPE: typedef int32 sdword | typedef int32 sdword
 */

void __thiscall
CVehicleModelInfo::ChooseVehicleColour
          (CVehicleModelInfo *this,uint8 *col1,uint8 *col2,uint8 *col3,uint8 *col4,int32 inc)

{
  ChooseVehicleColour(this,col1,col2,col3,col4,inc);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31b59c` | **CALL** | `` | `(ram, 0x560500, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x31b59c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| col1 | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| col3 | (register, 0x4018, 8) | ? | — | 11 | 11 | 0 |
| col2 | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |
| inc | (register, 0x4028, 4) | ? | — | 11 | 11 | 0 |
| col4 | (register, 0x4020, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| col1 | uint8 * | 1 |
| this | CVehicleModelInfo * | 1 |
| col3 | uint8 * | 1 |
| col2 | uint8 * | 1 |
| inc | typedef int32 sdword | 1 |
| col4 | uint8 * | 1 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 6

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31b590 | — |
| stmt_0 | StmtNode | call | 0x31b59c | 0 |
| expr_1 | ExprNode | None (ram, 0x560500, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x31b59c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31b59c | (ram, 0x560500, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8), (register, 0x4018, 8), (register, 0x4020, 8), (register, 0x4028, 4)) |  | (ram, 0x560500, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x31b59c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31b590\n0x31b59c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31b590 | 0x31b59c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31b590\n0x31b59f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31b590 | 0x31b59f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | col1 | uint8 * |
| parameter | this | CVehicleModelInfo * |
| parameter | col3 | uint8 * |
| parameter | col2 | uint8 * |
| parameter | inc | typedef int32 sdword |
| parameter | col4 | uint8 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x560500, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ChooseVehicleColour["ChooseVehicleColour"]
    CBike_caller["CBike"]
    CBike_caller --> ChooseVehicleColour
    GenerateOneRandomCar_caller["GenerateOneRandomCar"]
    GenerateOneRandomCar_caller --> ChooseVehicleColour
    CBoat_caller["CBoat"]
    CBoat_caller --> ChooseVehicleColour
    CAutomobile_caller["CAutomobile"]
    CAutomobile_caller --> ChooseVehicleColour
    CTrain_caller["CTrain"]
    CTrain_caller --> ChooseVehicleColour
    Update_caller["Update"]
    Update_caller --> ChooseVehicleColour
    ChooseVehicleColour_callee["ChooseVehicleColour"]
    ChooseVehicleColour -->|"call"| ChooseVehicleColour_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CBike` | `CBike` | `0x781404` |
| `GenerateOneRandomCar` | `CCarCtrl` | `0x4abc94` |
| `CBoat` | `CBoat` | `0x78cc18` |
| `CAutomobile` | `CAutomobile` | `0x76e500` |
| `CTrain` | `CTrain` | `0x79fdf8` |
| `Update` | `CGarage` | `0x4d4288` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ChooseVehicleColour` | `CVehicleModelInfo` | `0x560500` | `0x31b59c` | No | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4ad5c0` | CCarCtrl::GenerateOneRandomCar | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76e658` | CAutomobile::CAutomobile | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x781530` | CBike::CBike | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78cd20` | CBoat::CBoat | CBoat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79ffa4` | CTrain::CTrain | CTrain | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d6538` | CGarage::Update | CGarage | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93e000` | — | CVehicleModelInfo::ChooseVehicleColour | CVehicleModelInfo | DATA | Yes | Yes |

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
