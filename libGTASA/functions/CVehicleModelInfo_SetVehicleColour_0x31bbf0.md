# Function: `SetVehicleColour`

> **Qualified Name:** `CVehicleModelInfo::SetVehicleColour`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31bbf0` |
| **Signature** | `void SetVehicleColour(CVehicleModelInfo * this, uint8 col1, uint8 col2, uint8 col3, uint8 col4)` |
| **Return Type** | `void` |
| **Namespace** | `CVehicleModelInfo` |
| **Class** | `CVehicleModelInfo` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31bbf0` .. `0x31bbff` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31bbf0
 * Qualified namespace: CVehicleModelInfo
 * Class / struct (namespace): CVehicleModelInfo
 * Signature: void SetVehicleColour(CVehicleModelInfo * this, uint8 col1, uint8 col2, uint8 col3, uint8 col4)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetVehicleColour @ 0x5604d4 | CVehicleModelInfo
 * TYPE: typedef uint8 uchar | typedef uint8 uchar
 * TYPE: CVehicleModelInfo * | CVehicleModelInfo
 */

void __thiscall
CVehicleModelInfo::SetVehicleColour
          (CVehicleModelInfo *this,uint8 col1,uint8 col2,uint8 col3,uint8 col4)

{
  SetVehicleColour(this,col1,col2,col3,col4);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31bbfc` | **CALL** | `` | `(ram, 0x5604d4, 8), (register, 0x4000, 8), (register, 0x4008, 1), (re...` | Direct function call |
| 1 | `0x31bbfc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| col3 | (register, 0x4018, 1) | ? | — | 11 | 11 | 0 |
| col2 | (register, 0x4010, 1) | ? | — | 11 | 11 | 0 |
| col4 | (register, 0x4020, 1) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| col1 | (register, 0x4008, 1) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| col3 | typedef uint8 uchar | 1 |
| col2 | typedef uint8 uchar | 1 |
| col4 | typedef uint8 uchar | 1 |
| this | CVehicleModelInfo * | 1 |
| col1 | typedef uint8 uchar | 1 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 5

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31bbf0 | — |
| stmt_0 | StmtNode | call | 0x31bbfc | 0 |
| expr_1 | ExprNode | None (ram, 0x5604d4, 8), (register, 0x4000, 8), (register, 0x4008, 1), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x31bbfc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31bbfc | (ram, 0x5604d4, 8)((register, 0x4000, 8), (register, 0x4008, 1), (register, 0x4010, 1), (register, 0x4018, 1), (register, 0x4020, 1)) |  | (ram, 0x5604d4, 8), (register, 0x4000, 8), (register, 0x4008, 1), (... | inferred |
| 1 | 0x31bbfc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31bbf0\n0x31bbfc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31bbf0 | 0x31bbfc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31bbf0\n0x31bbff"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31bbf0 | 0x31bbff | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | col3 | typedef uint8 uchar |
| parameter | col2 | typedef uint8 uchar |
| parameter | col4 | typedef uint8 uchar |
| parameter | this | CVehicleModelInfo * |
| parameter | col1 | typedef uint8 uchar |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5604d4, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetVehicleColour["SetVehicleColour"]
    Render_caller["Render"]
    Render_caller --> SetVehicleColour
    SetupRender_caller["SetupRender"]
    SetupRender_caller --> SetVehicleColour
    Render_caller["Render"]
    Render_caller --> SetVehicleColour
    SetVehicleColour_callee["SetVehicleColour"]
    SetVehicleColour -->|"call"| SetVehicleColour_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Render` | `CHeli` | `0x79545c` |
| `SetupRender` | `CVehicle` | `0x7a5e50` |
| `Render` | `CObject` | `0x63e0f0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetVehicleColour` | `CVehicleModelInfo` | `0x5604d4` | `0x31bbfc` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x63e150` | CObject::Render | CObject | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7954bc` | CHeli::Render | CHeli | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a5f00` | CVehicle::SetupRender | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93e000` | — | CVehicleModelInfo::SetVehicleColour | CVehicleModelInfo | DATA | Yes | Yes |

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
