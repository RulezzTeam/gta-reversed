# Function: `ResetSuspension`

> **Qualified Name:** `CAutomobile::ResetSuspension`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32b2b0` |
| **Signature** | `void ResetSuspension(CAutomobile * this)` |
| **Return Type** | `void` |
| **Namespace** | `CAutomobile` |
| **Class** | `CAutomobile` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32b2b0` .. `0x32b2bf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32b2b0
 * Qualified namespace: CAutomobile
 * Class / struct (namespace): CAutomobile
 * Signature: void ResetSuspension(CAutomobile * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ResetSuspension @ 0x779ddc | CAutomobile
 * TYPE: CAutomobile * | CAutomobile
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void __thiscall CAutomobile::ResetSuspension(CAutomobile *this)

{
  ResetSuspension(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32b2bc` | **CALL** | `` | `(ram, 0x779ddc, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x32b2bc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x32b2b0 | — |
| stmt_0 | StmtNode | call | 0x32b2bc | 0 |
| expr_1 | ExprNode | None (ram, 0x779ddc, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32b2bc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32b2bc | (ram, 0x779ddc, 8)((register, 0x4000, 8)) |  | (ram, 0x779ddc, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x32b2bc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32b2b0\n0x32b2bc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32b2b0 | 0x32b2bc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32b2b0\n0x32b2bf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32b2b0 | 0x32b2bf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAutomobile * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x779ddc, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ResetSuspension["ResetSuspension"]
    ResetSuspension_caller["ResetSuspension"]
    ResetSuspension_caller --> ResetSuspension
    ResetSuspension_caller["ResetSuspension"]
    ResetSuspension_caller --> ResetSuspension
    ResetSuspension_callee["ResetSuspension"]
    ResetSuspension -->|"call"| ResetSuspension_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ResetSuspension` | `CMonsterTruck` | `0x798054` |
| `ResetSuspension` | `CTrailer` | `0x79f51c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ResetSuspension` | `CAutomobile` | `0x779ddc` | `0x32b2bc` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x798064` | CMonsterTruck::ResetSuspension | CMonsterTruck | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79db40` | CQuadBike::ResetSuspension | CQuadBike | UNCONDITIONAL_JUMP | No | Yes |
| `0x79f52c` | CTrailer::ResetSuspension | CTrailer | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x946000` | — | CAutomobile::ResetSuspension | CAutomobile | DATA | Yes | Yes |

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
