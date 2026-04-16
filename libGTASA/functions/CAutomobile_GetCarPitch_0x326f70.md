# Function: `GetCarPitch`

> **Qualified Name:** `CAutomobile::GetCarPitch`

| Property | Value |
| -------- | ----- |
| **Address** | `0x326f70` |
| **Signature** | `float GetCarPitch(CAutomobile * this)` |
| **Return Type** | `float` |
| **Namespace** | `CAutomobile` |
| **Class** | `CAutomobile` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x326f70` .. `0x326f7f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x326f70
 * Qualified namespace: CAutomobile
 * Class / struct (namespace): CAutomobile
 * Signature: float GetCarPitch(CAutomobile * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetCarPitch @ 0x780cbc | CAutomobile
 * TYPE: CAutomobile * | CAutomobile
 * TYPE: float | float
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

float __thiscall CAutomobile::GetCarPitch(CAutomobile *this)

{
  float fVar1;
  
  fVar1 = GetCarPitch(this);
  return fVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x326f7c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x780cbc, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x326f7c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| fVar1 | (register, 0x5000, 4) | ? | — | 11 | 12 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAutomobile * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| fVar1 | float | (register, 0x5000, 4) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x326f70 | — |
| stmt_0 | StmtNode | call | 0x326f7c | 0 |
| expr_1 | ExprNode | (register, 0x5000, 4) (ram, 0x780cbc, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x326f7c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x326f7c | (register, 0x5000, 4) = (ram, 0x780cbc, 8)((register, 0x4000, 8)) | (register, 0x5000, 4) | (ram, 0x780cbc, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x326f7c | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x326f70\n0x326f7c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x326f70 | 0x326f7c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x326f70\n0x326f7f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x326f70 | 0x326f7f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAutomobile * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x780cbc, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |

## Call Graph

```mermaid
flowchart LR
    GetCarPitch["GetCarPitch"]
    ProcessCommands1900To1999_caller["ProcessCommands1900To1999"]
    ProcessCommands1900To1999_caller --> GetCarPitch
    GetCarPitch_callee["GetCarPitch"]
    GetCarPitch -->|"call"| GetCarPitch_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessCommands1900To1999` | `CRunningScript` | `0x4fc33c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetCarPitch` | `CAutomobile` | `0x780cbc` | `0x326f7c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4fd804` | CRunningScript::ProcessCommands1900To1999 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x944000` | — | CAutomobile::GetCarPitch | CAutomobile | DATA | Yes | Yes |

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
