# Function: `PreRender`

> **Qualified Name:** `CAutomobile::PreRender`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3277a0` |
| **Signature** | `void PreRender(CAutomobile * this)` |
| **Return Type** | `void` |
| **Namespace** | `CAutomobile` |
| **Class** | `CAutomobile` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3277a0` .. `0x3277af` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3277a0
 * Qualified namespace: CAutomobile
 * Class / struct (namespace): CAutomobile
 * Signature: void PreRender(CAutomobile * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: PreRender @ 0x77a600 | CAutomobile
 * TYPE: CAutomobile * | CAutomobile
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void __thiscall CAutomobile::PreRender(CAutomobile *this)

{
  PreRender(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3277ac` | **CALL** | `` | `(ram, 0x77a600, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x3277ac` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x3277a0 | — |
| stmt_0 | StmtNode | call | 0x3277ac | 0 |
| expr_1 | ExprNode | None (ram, 0x77a600, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x3277ac | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3277ac | (ram, 0x77a600, 8)((register, 0x4000, 8)) |  | (ram, 0x77a600, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x3277ac | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3277a0\n0x3277ac"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3277a0 | 0x3277ac | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3277a0\n0x3277af"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3277a0 | 0x3277af | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAutomobile * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x77a600, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    PreRender["PreRender"]
    PreRender_caller["PreRender"]
    PreRender_caller --> PreRender
    PreRender_caller["PreRender"]
    PreRender_caller --> PreRender
    PreRender_caller["PreRender"]
    PreRender_caller --> PreRender
    PreRender_callee["PreRender"]
    PreRender -->|"call"| PreRender_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `PreRender` | `CMonsterTruck` | `0x798b2c` |
| `PreRender` | `CTrailer` | `0x79f350` |
| `PreRender` | `CQuadBike` | `0x79e3a0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `PreRender` | `CAutomobile` | `0x77a600` | `0x3277ac` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x798b94` | CMonsterTruck::PreRender | CMonsterTruck | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79e3bc` | CQuadBike::PreRender | CQuadBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79f364` | CTrailer::PreRender | CTrailer | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x944000` | — | CAutomobile::PreRender | CAutomobile | DATA | Yes | Yes |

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
