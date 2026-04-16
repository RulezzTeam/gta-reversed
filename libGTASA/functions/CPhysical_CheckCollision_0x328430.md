# Function: `CheckCollision`

> **Qualified Name:** `CPhysical::CheckCollision`

| Property | Value |
| -------- | ----- |
| **Address** | `0x328430` |
| **Signature** | `bool CheckCollision(CPhysical * this)` |
| **Return Type** | `bool` |
| **Namespace** | `CPhysical` |
| **Class** | `CPhysical` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x328430` .. `0x32843f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x328430
 * Qualified namespace: CPhysical
 * Class / struct (namespace): CPhysical
 * Signature: bool CheckCollision(CPhysical * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CheckCollision @ 0x5e2e30 | CPhysical
 * TYPE: CPhysical * | CPhysical
 * TYPE: bool | bool
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */

bool __thiscall CPhysical::CheckCollision(CPhysical *this)

{
  bool bVar1;
  
  bVar1 = CheckCollision(this);
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32843c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x5e2e30, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x32843c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2 | `0x32843c` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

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
| this | CPhysical * | 1 |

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
| block_0 | BlockNode | B0 | 0x328430 | — |
| stmt_0 | StmtNode | call | 0x32843c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x5e2e30, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32843c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x32843c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32843c | (register, 0x4000, 1) = (ram, 0x5e2e30, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x5e2e30, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x32843c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 2 | 0x32843c | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x328430\n0x32843c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x328430 | 0x32843c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x328430\n0x32843f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x328430 | 0x32843f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPhysical * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5e2e30, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    CheckCollision["CheckCollision"]
    ProcessControlCollisionCheck_caller["ProcessControlCollisionCheck"]
    ProcessControlCollisionCheck_caller --> CheckCollision
    PositionPedOutOfCollision_caller["PositionPedOutOfCollision"]
    PositionPedOutOfCollision_caller --> CheckCollision
    ProcessControlCollisionCheck_caller["ProcessControlCollisionCheck"]
    ProcessControlCollisionCheck_caller --> CheckCollision
    CheckCollision_callee["CheckCollision"]
    CheckCollision -->|"call"| CheckCollision_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessControlCollisionCheck` | `CBike` | `0x785ec8` |
| `PositionPedOutOfCollision` | `CPed` | `0x695ca4` |
| `ProcessControlCollisionCheck` | `CAutomobile` | `0x77974c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CheckCollision` | `CPhysical` | `0x5e2e30` | `0x32843c` | No | No |  |

## Reference Graph

**Incoming:** 16 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x695e28` | CPed::PositionPedOutOfCollision | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x695ec4` | CPed::PositionPedOutOfCollision | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x695f10` | CPed::PositionPedOutOfCollision | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x696010` | CPed::PositionPedOutOfCollision | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6960d0` | CPed::PositionPedOutOfCollision | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69616c` | CPed::PositionPedOutOfCollision | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6961fc` | CPed::PositionPedOutOfCollision | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69629c` | CPed::PositionPedOutOfCollision | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69633c` | CPed::PositionPedOutOfCollision | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x696464` | CPed::PositionPedOutOfCollision | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7797bc` | CAutomobile::ProcessControlCollisionCheck | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7797e8` | CAutomobile::ProcessControlCollisionCheck | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x779814` | CAutomobile::ProcessControlCollisionCheck | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x785f38` | CBike::ProcessControlCollisionCheck | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x785f64` | CBike::ProcessControlCollisionCheck | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x785f90` | CBike::ProcessControlCollisionCheck | CBike | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x945000` | — | CPhysical::CheckCollision | CPhysical | DATA | Yes | Yes |

## Class Context: `CPhysical`

```mermaid
classDiagram
    class CPhysical {
        CEntity super_CEntity
        float m_fPrevDistFromCam
        UInt32 m_LastCollisionTime
        CPhysicalFlags m_nPhysicalFlags
        CVector m_vecMoveSpeed
        CanPhysicalBeDamaged()
        GetHasCollidedWith()
        AddToMovingList()
        ApplySpringDampening()
        GetLightingFromCol()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92ffb8`
