# Function: `SetGearUp`

> **Qualified Name:** `CPlane::SetGearUp`

| Property | Value |
| -------- | ----- |
| **Address** | `0x330aa0` |
| **Signature** | `void SetGearUp(CPlane * this)` |
| **Return Type** | `void` |
| **Namespace** | `CPlane` |
| **Class** | `CPlane` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x330aa0` .. `0x330aaf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x330aa0
 * Qualified namespace: CPlane
 * Class / struct (namespace): CPlane
 * Signature: void SetGearUp(CPlane * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetGearUp @ 0x799efc | CPlane
 * TYPE: CPlane * | CPlane
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void __thiscall CPlane::SetGearUp(CPlane *this)

{
  SetGearUp(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x330aac` | **CALL** | `` | `(ram, 0x799efc, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x330aac` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this | CPlane * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x330aa0 | — |
| stmt_0 | StmtNode | call | 0x330aac | 0 |
| expr_1 | ExprNode | None (ram, 0x799efc, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x330aac | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x330aac | (ram, 0x799efc, 8)((register, 0x4000, 8)) |  | (ram, 0x799efc, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x330aac | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x330aa0\n0x330aac"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x330aa0 | 0x330aac | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x330aa0\n0x330aaf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x330aa0 | 0x330aaf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPlane * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x799efc, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetGearUp["SetGearUp"]
    FlyAIPlaneInCertainDirection_caller["FlyAIPlaneInCertainDirection"]
    FlyAIPlaneInCertainDirection_caller --> SetGearUp
    ProcessCommands2200To2299_caller["ProcessCommands2200To2299"]
    ProcessCommands2200To2299_caller --> SetGearUp
    SetGearUp_callee["SetGearUp"]
    SetGearUp -->|"call"| SetGearUp_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FlyAIPlaneInCertainDirection` | `CCarCtrl` | `0x4bd3f8` |
| `ProcessCommands2200To2299` | `CRunningScript` | `0x504af0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetGearUp` | `CPlane` | `0x799efc` | `0x330aac` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4bd6c8` | CCarCtrl::FlyAIPlaneInCertainDirection | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5062b0` | CRunningScript::ProcessCommands2200To2299 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x949000` | — | CPlane::SetGearUp | CPlane | DATA | Yes | Yes |

## Class Context: `CPlane`

```mermaid
classDiagram
    class CPlane {
        CAutomobile super_CAutomobile
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        DoPlaneGenerationAndRemoval()
        CPlane()
        SetGearDown()
        InitPlaneGenerationAndRemoval()
        IsAlreadyFlying()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93c958`
