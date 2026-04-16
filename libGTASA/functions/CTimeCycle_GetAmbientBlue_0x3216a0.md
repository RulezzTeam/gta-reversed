# Function: `GetAmbientBlue`

> **Qualified Name:** `CTimeCycle::GetAmbientBlue`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3216a0` |
| **Signature** | `float GetAmbientBlue(void)` |
| **Return Type** | `float` |
| **Namespace** | `CTimeCycle` |
| **Class** | `CTimeCycle` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3216a0` .. `0x3216af` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3216a0
 * Qualified namespace: CTimeCycle
 * Class / struct (namespace): CTimeCycle
 * Signature: float GetAmbientBlue(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetAmbientBlue @ 0x60427c | CTimeCycle
 * TYPE: float | float
 */

float CTimeCycle::GetAmbientBlue(void)

{
  float fVar1;
  
  fVar1 = GetAmbientBlue();
  return fVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3216ac` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x60427c, 8)` | Direct function call |
| 1 | `0x3216ac` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x3216a0 | — |
| stmt_0 | StmtNode | call | 0x3216ac | 0 |
| expr_1 | ExprNode | (register, 0x5000, 4) (ram, 0x60427c, 8) | — | — |
| stmt_2 | StmtNode | return | 0x3216ac | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3216ac | (register, 0x5000, 4) = (ram, 0x60427c, 8)() | (register, 0x5000, 4) | (ram, 0x60427c, 8) | inferred |
| 1 | 0x3216ac | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3216a0\n0x3216ac"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3216a0 | 0x3216ac | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3216a0\n0x3216af"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3216a0 | 0x3216af | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x60427c, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |

## Call Graph

```mermaid
flowchart LR
    GetAmbientBlue["GetAmbientBlue"]
    SetLightsWithTimeOfDayColour_caller["SetLightsWithTimeOfDayColour"]
    SetLightsWithTimeOfDayColour_caller --> GetAmbientBlue
    PreUpdateOnceForNewCameraPos_caller["PreUpdateOnceForNewCameraPos"]
    PreUpdateOnceForNewCameraPos_caller --> GetAmbientBlue
    UpdateAmbientColor_caller["UpdateAmbientColor"]
    UpdateAmbientColor_caller --> GetAmbientBlue
    Update_caller["Update"]
    Update_caller --> GetAmbientBlue
    ProcessBuoyancy_caller["ProcessBuoyancy"]
    ProcessBuoyancy_caller --> GetAmbientBlue
    GetAmbientBlue_callee["GetAmbientBlue"]
    GetAmbientBlue -->|"call"| GetAmbientBlue_callee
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
| `GetAmbientBlue` | `CTimeCycle` | `0x60427c` | `0x3216ac` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7f5e4c` | SetLightsWithTimeOfDayColour | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48f6f4` | CPlantMgr::PreUpdateOnceForNewCameraPos | CPlantMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48f7dc` | CPlantMgr::UpdateAmbientColor | CPlantMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48fd3c` | CPlantMgr::Update | CPlantMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6982bc` | CPed::ProcessBuoyancy | CPed | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x941000` | — | CTimeCycle::GetAmbientBlue | CTimeCycle | DATA | Yes | Yes |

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

