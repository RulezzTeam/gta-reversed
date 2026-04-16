# Function: `ProcessControlCollisionCheck`

> **Qualified Name:** `CAutomobile::ProcessControlCollisionCheck`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31ab30` |
| **Signature** | `void ProcessControlCollisionCheck(CAutomobile * this, bool bDoMovement)` |
| **Return Type** | `void` |
| **Namespace** | `CAutomobile` |
| **Class** | `CAutomobile` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31ab30` .. `0x31ab3f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31ab30
 * Qualified namespace: CAutomobile
 * Class / struct (namespace): CAutomobile
 * Signature: void ProcessControlCollisionCheck(CAutomobile * this, bool bDoMovement)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ProcessControlCollisionCheck @ 0x77974c | CAutomobile
 * TYPE: CAutomobile * | CAutomobile
 * TYPE: bool | bool
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void __thiscall CAutomobile::ProcessControlCollisionCheck(CAutomobile *this,bool bDoMovement)

{
  ProcessControlCollisionCheck(this,bDoMovement);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31ab3c` | **CALL** | `` | `(ram, 0x77974c, 8), (register, 0x4000, 8), (register, 0x4008, 1)` | Direct function call |
| 1 | `0x31ab3c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| bDoMovement | (register, 0x4008, 1) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAutomobile * | 1 |
| bDoMovement | bool | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31ab30 | — |
| stmt_0 | StmtNode | call | 0x31ab3c | 0 |
| expr_1 | ExprNode | None (ram, 0x77974c, 8), (register, 0x4000, 8), (register, 0x4008, 1) | — | — |
| stmt_2 | StmtNode | return | 0x31ab3c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31ab3c | (ram, 0x77974c, 8)((register, 0x4000, 8), (register, 0x4008, 1)) |  | (ram, 0x77974c, 8), (register, 0x4000, 8), (register, 0x4008, 1) | inferred |
| 1 | 0x31ab3c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31ab30\n0x31ab3c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31ab30 | 0x31ab3c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31ab30\n0x31ab3f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31ab30 | 0x31ab3f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAutomobile * |
| parameter | bDoMovement | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x77974c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ProcessControlCollisionCheck["ProcessControlCollisionCheck"]
    ProcessControlCollisionCheck_caller["ProcessControlCollisionCheck"]
    ProcessControlCollisionCheck_caller --> ProcessControlCollisionCheck
    ProcessControlCollisionCheck_callee["ProcessControlCollisionCheck"]
    ProcessControlCollisionCheck -->|"call"| ProcessControlCollisionCheck_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessControlCollisionCheck` | `CMonsterTruck` | `0x7983d0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ProcessControlCollisionCheck` | `CAutomobile` | `0x77974c` | `0x31ab3c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7984cc` | CMonsterTruck::ProcessControlCollisionCheck | CMonsterTruck | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93e000` | — | CAutomobile::ProcessControlCollisionCheck | CAutomobile | DATA | Yes | Yes |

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
