# Function: `SetPanel`

> **Qualified Name:** `CBouncingPanel::SetPanel`

| Property | Value |
| -------- | ----- |
| **Address** | `0x322c70` |
| **Signature** | `void SetPanel(CBouncingPanel * this, int16 nIndex, int16 nAxis, float fMult)` |
| **Return Type** | `void` |
| **Namespace** | `CBouncingPanel` |
| **Class** | `CBouncingPanel` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x322c70` .. `0x322c7f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x322c70
 * Qualified namespace: CBouncingPanel
 * Class / struct (namespace): CBouncingPanel
 * Signature: void SetPanel(CBouncingPanel * this, int16 nIndex, int16 nAxis, float fMult)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetPanel @ 0x791920 | CBouncingPanel
 * TYPE: typedef int16 sword | typedef int16 sword
 * TYPE: float | float
 * TYPE: CBouncingPanel * | CBouncingPanel
 */

void __thiscall CBouncingPanel::SetPanel(CBouncingPanel *this,int16 nIndex,int16 nAxis,float fMult)

{
  SetPanel(this,nIndex,nAxis,fMult);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x322c7c` | **CALL** | `` | `(ram, 0x791920, 8), (register, 0x4000, 8), (register, 0x4008, 2), (re...` | Direct function call |
| 1 | `0x322c7c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| nAxis | (register, 0x4010, 2) | ? | — | 11 | 11 | 0 |
| nIndex | (register, 0x4008, 2) | ? | — | 11 | 11 | 0 |
| fMult | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| nAxis | typedef int16 sword | 1 |
| nIndex | typedef int16 sword | 1 |
| fMult | float | 1 |
| this | CBouncingPanel * | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 4

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x322c70 | — |
| stmt_0 | StmtNode | call | 0x322c7c | 0 |
| expr_1 | ExprNode | None (ram, 0x791920, 8), (register, 0x4000, 8), (register, 0x4008, 2), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x322c7c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x322c7c | (ram, 0x791920, 8)((register, 0x4000, 8), (register, 0x4008, 2), (register, 0x4010, 2), (register, 0x5000, 4)) |  | (ram, 0x791920, 8), (register, 0x4000, 8), (register, 0x4008, 2), (... | inferred |
| 1 | 0x322c7c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x322c70\n0x322c7c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x322c70 | 0x322c7c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x322c70\n0x322c7f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x322c70 | 0x322c7f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | nAxis | typedef int16 sword |
| parameter | nIndex | typedef int16 sword |
| parameter | fMult | float |
| parameter | this | CBouncingPanel * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x791920, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetPanel["SetPanel"]
    SetBumperDamage_caller["SetBumperDamage"]
    SetBumperDamage_caller --> SetPanel
    SetPanelDamage_caller["SetPanelDamage"]
    SetPanelDamage_caller --> SetPanel
    VehicleDamage_caller["VehicleDamage"]
    VehicleDamage_caller --> SetPanel
    CPlane_caller["CPlane"]
    CPlane_caller --> SetPanel
    CAutomobile_caller["CAutomobile"]
    CAutomobile_caller --> SetPanel
    SetPanel_callee["SetPanel"]
    SetPanel -->|"call"| SetPanel_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetBumperDamage` | `CAutomobile` | `0x7729ec` |
| `SetPanelDamage` | `CAutomobile` | `0x7731c0` |
| `VehicleDamage` | `CPlane` | `0x79bea4` |
| `CPlane` | `CPlane` | `0x798f58` |
| `CAutomobile` | `CAutomobile` | `0x76e500` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetPanel` | `CBouncingPanel` | `0x791920` | `0x322c7c` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x76e9b4` | CAutomobile::CAutomobile | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7733b4` | CAutomobile::SetPanelDamage | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79c330` | CPlane::VehicleDamage | CPlane | UNCONDITIONAL_CALL | Yes | Yes |
| `0x772b70` | CAutomobile::SetBumperDamage | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x799100` | CPlane::CPlane | CPlane | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x942000` | — | CBouncingPanel::SetPanel | CBouncingPanel | DATA | Yes | Yes |

## Class Context: `CBouncingPanel`

```mermaid
classDiagram
    class CBouncingPanel {
        int16 m_nComponentIndex
        int16 m_nBounceAxis
        float m_fBounceApplyMult
        CVector m_vecBounceAngle
        CVector m_vecBounceTurnSpeed
        ProcessPanel()
        SetPanel()
        ResetPanel()
        SetPanel()
        ProcessPanel()
    }
    note "No inheritance relations found"
```

