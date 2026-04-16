# Function: `CarWindscreenShatters`

> **Qualified Name:** `CGlass::CarWindscreenShatters`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31f2a0` |
| **Signature** | `void CarWindscreenShatters(CVehicle * pVehicle, bool bExplosion)` |
| **Return Type** | `void` |
| **Namespace** | `CGlass` |
| **Class** | `CGlass` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31f2a0` .. `0x31f2af` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31f2a0
 * Qualified namespace: CGlass
 * Class / struct (namespace): CGlass
 * Signature: void CarWindscreenShatters(CVehicle * pVehicle, bool bExplosion)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CarWindscreenShatters @ 0x7d1a00 | CGlass
 * TYPE: bool | bool
 * TYPE: CVehicle * | CVehicle
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void CGlass::CarWindscreenShatters(CVehicle *pVehicle,bool bExplosion)

{
  CarWindscreenShatters(pVehicle,bExplosion);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31f2ac` | **CALL** | `` | `(ram, 0x7d1a00, 8), (register, 0x4000, 8), (register, 0x4008, 1)` | Direct function call |
| 1 | `0x31f2ac` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bExplosion | (register, 0x4008, 1) | ? | — | 11 | 11 | 0 |
| pVehicle | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| bExplosion | bool | 1 |
| pVehicle | CVehicle * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31f2a0 | — |
| stmt_0 | StmtNode | call | 0x31f2ac | 0 |
| expr_1 | ExprNode | None (ram, 0x7d1a00, 8), (register, 0x4000, 8), (register, 0x4008, 1) | — | — |
| stmt_2 | StmtNode | return | 0x31f2ac | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31f2ac | (ram, 0x7d1a00, 8)((register, 0x4000, 8), (register, 0x4008, 1)) |  | (ram, 0x7d1a00, 8), (register, 0x4000, 8), (register, 0x4008, 1) | inferred |
| 1 | 0x31f2ac | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31f2a0\n0x31f2ac"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31f2a0 | 0x31f2ac | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31f2a0\n0x31f2af"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31f2a0 | 0x31f2af | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | bExplosion | bool |
| parameter | pVehicle | CVehicle * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7d1a00, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CarWindscreenShatters["CarWindscreenShatters"]
    SetPanelDamage_caller["SetPanelDamage"]
    SetPanelDamage_caller --> CarWindscreenShatters
    CarWindscreenShatters_callee["CarWindscreenShatters"]
    CarWindscreenShatters -->|"call"| CarWindscreenShatters_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetPanelDamage` | `CAutomobile` | `0x7731c0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CarWindscreenShatters` | `CGlass` | `0x7d1a00` | `0x31f2ac` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7732f8` | CAutomobile::SetPanelDamage | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x940000` | — | CGlass::CarWindscreenShatters | CGlass | DATA | Yes | Yes |

## Class Context: `CGlass`

```mermaid
classDiagram
    class CGlass {
        undefined ?
        Update()
        Init()
        Render()
        CarWindscreenShatters()
        WasGlassHitByBullet()
    }
    note "No inheritance relations found"
```

