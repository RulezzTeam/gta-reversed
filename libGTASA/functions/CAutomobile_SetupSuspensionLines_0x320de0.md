# Function: `SetupSuspensionLines`

> **Qualified Name:** `CAutomobile::SetupSuspensionLines`

| Property | Value |
| -------- | ----- |
| **Address** | `0x320de0` |
| **Signature** | `void SetupSuspensionLines(CAutomobile * this)` |
| **Return Type** | `void` |
| **Namespace** | `CAutomobile` |
| **Class** | `CAutomobile` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x320de0` .. `0x320def` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x320de0
 * Qualified namespace: CAutomobile
 * Class / struct (namespace): CAutomobile
 * Signature: void SetupSuspensionLines(CAutomobile * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetupSuspensionLines @ 0x76ee5c | CAutomobile
 * TYPE: CAutomobile * | CAutomobile
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void __thiscall CAutomobile::SetupSuspensionLines(CAutomobile *this)

{
  SetupSuspensionLines(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x320dec` | **CALL** | `` | `(ram, 0x76ee5c, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x320dec` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAutomobile * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x320de0 | — |
| stmt_0 | StmtNode | call | 0x320dec | 0 |
| expr_1 | ExprNode | None (ram, 0x76ee5c, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x320dec | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x320dec | (ram, 0x76ee5c, 8)((register, 0x4000, 8)) |  | (ram, 0x76ee5c, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x320dec | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x320de0\n0x320dec"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x320de0 | 0x320dec | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x320de0\n0x320def"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x320de0 | 0x320def | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAutomobile * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x76ee5c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetupSuspensionLines["SetupSuspensionLines"]
    SetupSuspensionLines_caller["SetupSuspensionLines"]
    SetupSuspensionLines_caller --> SetupSuspensionLines
    SetupSuspensionLines_caller["SetupSuspensionLines"]
    SetupSuspensionLines_caller --> SetupSuspensionLines
    SetupSuspensionLines_callee["SetupSuspensionLines"]
    SetupSuspensionLines -->|"call"| SetupSuspensionLines_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetupSuspensionLines` | `CTrailer` | `0x79e750` |
| `SetupSuspensionLines` | `CQuadBike` | `0x79db34` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetupSuspensionLines` | `CAutomobile` | `0x76ee5c` | `0x320dec` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x79e7c0` | CTrailer::SetupSuspensionLines | CTrailer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79db3c` | CQuadBike::SetupSuspensionLines | CQuadBike | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x941000` | — | CAutomobile::SetupSuspensionLines | CAutomobile | DATA | Yes | Yes |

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
