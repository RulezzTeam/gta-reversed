# Function: `GetAmbientRed`

> **Qualified Name:** `CTimeCycle::GetAmbientRed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32b150` |
| **Signature** | `float GetAmbientRed(void)` |
| **Return Type** | `float` |
| **Namespace** | `CTimeCycle` |
| **Class** | `CTimeCycle` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32b150` .. `0x32b15f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32b150
 * Qualified namespace: CTimeCycle
 * Class / struct (namespace): CTimeCycle
 * Signature: float GetAmbientRed(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetAmbientRed @ 0x60423c | CTimeCycle
 * TYPE: float | float
 */

float CTimeCycle::GetAmbientRed(void)

{
  float fVar1;
  
  fVar1 = GetAmbientRed();
  return fVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32b15c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x60423c, 8)` | Direct function call |
| 1 | `0x32b15c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar1 | (register, 0x5000, 4) | ? | — | 11 | 12 | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| fVar1 | float | (register, 0x5000, 4) |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32b150 | — |
| stmt_0 | StmtNode | call | 0x32b15c | 0 |
| expr_1 | ExprNode | (register, 0x5000, 4) (ram, 0x60423c, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32b15c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32b15c | (register, 0x5000, 4) = (ram, 0x60423c, 8)() | (register, 0x5000, 4) | (ram, 0x60423c, 8) | inferred |
| 1 | 0x32b15c | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32b150\n0x32b15c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32b150 | 0x32b15c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32b150\n0x32b15f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32b150 | 0x32b15f | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x60423c, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |

## Call Graph

```mermaid
flowchart LR
    GetAmbientRed["GetAmbientRed"]
    SetLightsWithTimeOfDayColour_caller["SetLightsWithTimeOfDayColour"]
    SetLightsWithTimeOfDayColour_caller --> GetAmbientRed
    PreUpdateOnceForNewCameraPos_caller["PreUpdateOnceForNewCameraPos"]
    PreUpdateOnceForNewCameraPos_caller --> GetAmbientRed
    UpdateAmbientColor_caller["UpdateAmbientColor"]
    UpdateAmbientColor_caller --> GetAmbientRed
    Update_caller["Update"]
    Update_caller --> GetAmbientRed
    ProcessBuoyancy_caller["ProcessBuoyancy"]
    ProcessBuoyancy_caller --> GetAmbientRed
    GetAmbientRed_callee["GetAmbientRed"]
    GetAmbientRed -->|"call"| GetAmbientRed_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetLightsWithTimeOfDayColour` | `—` | `0x7f5ddc` |
| `PreUpdateOnceForNewCameraPos` | `CPlantMgr` | `0x48f6b0` |
| `UpdateAmbientColor` | `CPlantMgr` | `0x48f7c0` |
| `Update` | `CPlantMgr` | `0x48fcf4` |
| `ProcessBuoyancy` | `CPed` | `0x698078` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetAmbientRed` | `CTimeCycle` | `0x60423c` | `0x32b15c` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7f5e1c` | SetLightsWithTimeOfDayColour | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48f6e4` | CPlantMgr::PreUpdateOnceForNewCameraPos | CPlantMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48f7cc` | CPlantMgr::UpdateAmbientColor | CPlantMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48fd2c` | CPlantMgr::Update | CPlantMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x698260` | CPed::ProcessBuoyancy | CPed | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x946000` | — | CTimeCycle::GetAmbientRed | CTimeCycle | DATA | Yes | Yes |

## Class Context: `CTimeCycle`

```mermaid
classDiagram
    class CTimeCycle {
        undefined ?
        GetAmbientBlue_BeforeBrightness()
        GetAmbientBlue_Obj()
        GetAmbientBlue()
        StartExtraColour()
        FindFarClipForCoors()
    }
    note "No inheritance relations found"
```

