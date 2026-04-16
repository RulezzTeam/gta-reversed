# Function: `SetCustomCarPlateText`

> **Qualified Name:** `CVehicleModelInfo::SetCustomCarPlateText`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32dc10` |
| **Signature** | `void SetCustomCarPlateText(CVehicleModelInfo * this, char * pText)` |
| **Return Type** | `void` |
| **Namespace** | `CVehicleModelInfo` |
| **Class** | `CVehicleModelInfo` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32dc10` .. `0x32dc1f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32dc10
 * Qualified namespace: CVehicleModelInfo
 * Class / struct (namespace): CVehicleModelInfo
 * Signature: void SetCustomCarPlateText(CVehicleModelInfo * this, char * pText)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetCustomCarPlateText @ 0x560904 | CVehicleModelInfo
 * TYPE: CVehicleModelInfo * | CVehicleModelInfo
 * TYPE: char * | char
 */

void __thiscall CVehicleModelInfo::SetCustomCarPlateText(CVehicleModelInfo *this,char *pText)

{
  SetCustomCarPlateText(this,pText);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32dc1c` | **CALL** | `` | `(ram, 0x560904, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x32dc1c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| pText | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CVehicleModelInfo * | 1 |
| pText | char * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32dc10 | — |
| stmt_0 | StmtNode | call | 0x32dc1c | 0 |
| expr_1 | ExprNode | None (ram, 0x560904, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32dc1c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32dc1c | (ram, 0x560904, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x560904, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x32dc1c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32dc10\n0x32dc1c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32dc10 | 0x32dc1c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32dc10\n0x32dc1f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32dc10 | 0x32dc1f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CVehicleModelInfo * |
| parameter | pText | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x560904, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetCustomCarPlateText["SetCustomCarPlateText"]
    CustomCarPlate_TextureCreate_caller["CustomCarPlate_TextureCreate"]
    CustomCarPlate_TextureCreate_caller --> SetCustomCarPlateText
    ProcessCommands1600To1699_caller["ProcessCommands1600To1699"]
    ProcessCommands1600To1699_caller --> SetCustomCarPlateText
    DoInternalProcessing_caller["DoInternalProcessing"]
    DoInternalProcessing_caller --> SetCustomCarPlateText
    SetModelIndex_caller["SetModelIndex"]
    SetModelIndex_caller --> SetCustomCarPlateText
    SetCustomCarPlateText_callee["SetCustomCarPlateText"]
    SetCustomCarPlateText -->|"call"| SetCustomCarPlateText_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CustomCarPlate_TextureCreate` | `CVehicle` | `0x7a6778` |
| `ProcessCommands1600To1699` | `CRunningScript` | `0x52627c` |
| `DoInternalProcessing` | `CCarGenerator` | `0x78f560` |
| `SetModelIndex` | `CVehicle` | `0x7a6630` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetCustomCarPlateText` | `CVehicleModelInfo` | `0x560904` | `0x32dc1c` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x78fdb0` | CCarGenerator::DoInternalProcessing | CCarGenerator | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a6684` | CVehicle::SetModelIndex | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a67b8` | CVehicle::CustomCarPlate_TextureCreate | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x526f14` | CRunningScript::ProcessCommands1600To1699 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x947000` | — | CVehicleModelInfo::SetCustomCarPlateText | CVehicleModelInfo | DATA | Yes | Yes |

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
