# Function: `TellHeliToGoToCoors`

> **Qualified Name:** `CAutomobile::TellHeliToGoToCoors`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31b100` |
| **Signature** | `void TellHeliToGoToCoors(CAutomobile * this, float TargetX, float TargetY, float TargetZ, float MinHeightAboveTerrain, float LowestFlightHeight)` |
| **Return Type** | `void` |
| **Namespace** | `CAutomobile` |
| **Class** | `CAutomobile` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31b100` .. `0x31b10f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31b100
 * Qualified namespace: CAutomobile
 * Class / struct (namespace): CAutomobile
 * Signature: void TellHeliToGoToCoors(CAutomobile * this, float TargetX, float TargetY, float TargetZ, float MinHeightAboveTerrain, float LowestFlightHeight)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: TellHeliToGoToCoors @ 0x772838 | CAutomobile
 * TYPE: CAutomobile * | CAutomobile
 * TYPE: float | float
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void __thiscall
CAutomobile::TellHeliToGoToCoors
          (CAutomobile *this,float TargetX,float TargetY,float TargetZ,float MinHeightAboveTerrain,
          float LowestFlightHeight)

{
  TellHeliToGoToCoors(this,TargetX,TargetY,TargetZ,MinHeightAboveTerrain,LowestFlightHeight);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31b10c` | **CALL** | `` | `(ram, 0x772838, 8), (register, 0x4000, 8), (register, 0x5000, 4), (re...` | Direct function call |
| 1 | `0x31b10c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| TargetX | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |
| TargetZ | (register, 0x5040, 4) | ? | — | 11 | 11 | 0 |
| TargetY | (register, 0x5020, 4) | ? | — | 11 | 11 | 0 |
| LowestFlightHeight | (register, 0x5080, 4) | ? | — | 11 | 11 | 0 |
| MinHeightAboveTerrain | (register, 0x5060, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAutomobile * | 1 |
| TargetX | float | 1 |
| TargetZ | float | 1 |
| TargetY | float | 1 |
| LowestFlightHeight | float | 1 |
| MinHeightAboveTerrain | float | 1 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 6

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31b100 | — |
| stmt_0 | StmtNode | call | 0x31b10c | 0 |
| expr_1 | ExprNode | None (ram, 0x772838, 8), (register, 0x4000, 8), (register, 0x5000, 4), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x31b10c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31b10c | (ram, 0x772838, 8)((register, 0x4000, 8), (register, 0x5000, 4), (register, 0x5020, 4), (register, 0x5040, 4), (register, 0x5060, 4), (register, 0x5080, 4)) |  | (ram, 0x772838, 8), (register, 0x4000, 8), (register, 0x5000, 4), (... | inferred |
| 1 | 0x31b10c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31b100\n0x31b10c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31b100 | 0x31b10c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31b100\n0x31b10f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31b100 | 0x31b10f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAutomobile * |
| parameter | TargetX | float |
| parameter | TargetZ | float |
| parameter | TargetY | float |
| parameter | LowestFlightHeight | float |
| parameter | MinHeightAboveTerrain | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x772838, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    TellHeliToGoToCoors["TellHeliToGoToCoors"]
    ProcessCommands1100To1199_caller["ProcessCommands1100To1199"]
    ProcessCommands1100To1199_caller --> TellHeliToGoToCoors
    ProcessCommands1800To1899_caller["ProcessCommands1800To1899"]
    ProcessCommands1800To1899_caller --> TellHeliToGoToCoors
    TellHeliToGoToCoors_callee["TellHeliToGoToCoors"]
    TellHeliToGoToCoors -->|"call"| TellHeliToGoToCoors_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessCommands1100To1199` | `CRunningScript` | `0x51b730` |
| `ProcessCommands1800To1899` | `CRunningScript` | `0x4f9f0c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `TellHeliToGoToCoors` | `CAutomobile` | `0x772838` | `0x31b10c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4fb920` | CRunningScript::ProcessCommands1800To1899 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51cb68` | CRunningScript::ProcessCommands1100To1199 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93e000` | — | CAutomobile::TellHeliToGoToCoors | CAutomobile | DATA | Yes | Yes |

## Class Context: `CAutomobile`

```mermaid
classDiagram
    class CAutomobile {
        CVehicle super_CVehicle
        CDamageManager Damage
        CDoor[6] Door
        RwFrame *[25] m_aCarNodes
        CBouncingPanel[3] BouncingPanels
        UpdateMovingCollision()
        OpenDoor()
        SetTotalDamage()
        ProcessControlCollisionCheck()
        TellHeliToGoToCoors()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93bb40`
