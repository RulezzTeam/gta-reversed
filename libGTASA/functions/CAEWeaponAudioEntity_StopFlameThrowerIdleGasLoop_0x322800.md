# Function: `StopFlameThrowerIdleGasLoop`

> **Qualified Name:** `CAEWeaponAudioEntity::StopFlameThrowerIdleGasLoop`

| Property | Value |
| -------- | ----- |
| **Address** | `0x322800` |
| **Signature** | `void StopFlameThrowerIdleGasLoop(CAEWeaponAudioEntity * this)` |
| **Return Type** | `void` |
| **Namespace** | `CAEWeaponAudioEntity` |
| **Class** | `CAEWeaponAudioEntity` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x322800` .. `0x32280f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x322800
 * Qualified namespace: CAEWeaponAudioEntity
 * Class / struct (namespace): CAEWeaponAudioEntity
 * Signature: void StopFlameThrowerIdleGasLoop(CAEWeaponAudioEntity * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: StopFlameThrowerIdleGasLoop @ 0x598ff0 | CAEWeaponAudioEntity
 * TYPE: CAEWeaponAudioEntity * | CAEWeaponAudioEntity
 */

void __thiscall CAEWeaponAudioEntity::StopFlameThrowerIdleGasLoop(CAEWeaponAudioEntity *this)

{
  StopFlameThrowerIdleGasLoop(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32280c` | **CALL** | `` | `(ram, 0x598ff0, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x32280c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this | CAEWeaponAudioEntity * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x322800 | — |
| stmt_0 | StmtNode | call | 0x32280c | 0 |
| expr_1 | ExprNode | None (ram, 0x598ff0, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32280c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32280c | (ram, 0x598ff0, 8)((register, 0x4000, 8)) |  | (ram, 0x598ff0, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x32280c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x322800\n0x32280c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x322800 | 0x32280c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x322800\n0x32280f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x322800 | 0x32280f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAEWeaponAudioEntity * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x598ff0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    StopFlameThrowerIdleGasLoop["StopFlameThrowerIdleGasLoop"]
    Service_caller["Service"]
    Service_caller --> StopFlameThrowerIdleGasLoop
    StopFlameThrowerIdleGasLoop_callee["StopFlameThrowerIdleGasLoop"]
    StopFlameThrowerIdleGasLoop -->|"call"| StopFlameThrowerIdleGasLoop_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Service` | `CAEPedWeaponAudioEntity` | `0x579964` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `StopFlameThrowerIdleGasLoop` | `CAEWeaponAudioEntity` | `0x598ff0` | `0x32280c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5799c4` | CAEPedWeaponAudioEntity::Service | CAEPedWeaponAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x942000` | — | CAEWeaponAudioEntity::StopFlameThrowerIdleGasLoop | CAEWeaponAudioEntity | DATA | Yes | Yes |

## Class Context: `CAEWeaponAudioEntity`

```mermaid
classDiagram
    class CAEWeaponAudioEntity {
        CAEAudioEntity super_CAEAudioEntity
        Bool8 m_bMiniGunSpinActive
        Bool8 m_bMiniGunFireActive
        Int8 m_nLastWeaponPlaneFrequencyIndex
        Int8 m_nMiniGunState
        Initialise()
        WeaponFire()
        Terminate()
        StopFlameThrowerIdleGasLoop()
        ReportChainsawEvent()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92f8d8`
