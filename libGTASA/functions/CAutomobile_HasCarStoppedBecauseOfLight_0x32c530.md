# Function: `HasCarStoppedBecauseOfLight`

> **Qualified Name:** `CAutomobile::HasCarStoppedBecauseOfLight`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32c530` |
| **Signature** | `bool HasCarStoppedBecauseOfLight(CAutomobile * this)` |
| **Return Type** | `bool` |
| **Namespace** | `CAutomobile` |
| **Class** | `CAutomobile` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32c530` .. `0x32c53f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32c530
 * Qualified namespace: CAutomobile
 * Class / struct (namespace): CAutomobile
 * Signature: bool HasCarStoppedBecauseOfLight(CAutomobile * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: HasCarStoppedBecauseOfLight @ 0x4df6c4 | CAutomobile
 * TYPE: CAutomobile * | CAutomobile
 * TYPE: bool | bool
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

bool __thiscall CAutomobile::HasCarStoppedBecauseOfLight(CAutomobile *this)

{
  bool bVar1;
  
  bVar1 = HasCarStoppedBecauseOfLight(this);
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32c53c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x4df6c4, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x32c53c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2 | `0x32c53c` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| bVar1 | (register, 0x4000, 1) | ? | — | 11 | 21 | 10 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAutomobile * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32c530 | — |
| stmt_0 | StmtNode | call | 0x32c53c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x4df6c4, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32c53c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x32c53c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32c53c | (register, 0x4000, 1) = (ram, 0x4df6c4, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x4df6c4, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x32c53c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 2 | 0x32c53c | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32c530\n0x32c53c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32c530 | 0x32c53c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32c530\n0x32c53f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32c530 | 0x32c53f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAutomobile * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4df6c4, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    HasCarStoppedBecauseOfLight["HasCarStoppedBecauseOfLight"]
    PlayHornIfNecessary_caller["PlayHornIfNecessary"]
    PlayHornIfNecessary_caller --> HasCarStoppedBecauseOfLight
    ProcessAI_caller["ProcessAI"]
    ProcessAI_caller --> HasCarStoppedBecauseOfLight
    HasCarStoppedBecauseOfLight_callee["HasCarStoppedBecauseOfLight"]
    HasCarStoppedBecauseOfLight -->|"call"| HasCarStoppedBecauseOfLight_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `PlayHornIfNecessary` | `CAutomobile` | `0x779700` |
| `ProcessAI` | `CAutomobile` | `0x778274` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `HasCarStoppedBecauseOfLight` | `CAutomobile` | `0x4df6c4` | `0x32c53c` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x779720` | CAutomobile::PlayHornIfNecessary | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7785a0` | CAutomobile::ProcessAI | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7787a0` | CAutomobile::ProcessAI | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x947000` | — | CAutomobile::HasCarStoppedBecauseOfLight | CAutomobile | DATA | Yes | Yes |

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
