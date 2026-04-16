# Function: `ProcessControl`

> **Qualified Name:** `CPhysical::ProcessControl`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32e360` |
| **Signature** | `void ProcessControl(CPhysical * this)` |
| **Return Type** | `void` |
| **Namespace** | `CPhysical` |
| **Class** | `CPhysical` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32e360` .. `0x32e36f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32e360
 * Qualified namespace: CPhysical
 * Class / struct (namespace): CPhysical
 * Signature: void ProcessControl(CPhysical * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ProcessControl @ 0x5e2494 | CPhysical
 * TYPE: CPhysical * | CPhysical
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */

void __thiscall CPhysical::ProcessControl(CPhysical *this)

{
  ProcessControl(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32e36c` | **CALL** | `` | `(ram, 0x5e2494, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x32e36c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this | CPhysical * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32e360 | — |
| stmt_0 | StmtNode | call | 0x32e36c | 0 |
| expr_1 | ExprNode | None (ram, 0x5e2494, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32e36c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32e36c | (ram, 0x5e2494, 8)((register, 0x4000, 8)) |  | (ram, 0x5e2494, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x32e36c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32e360\n0x32e36c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32e360 | 0x32e36c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32e360\n0x32e36f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32e360 | 0x32e36f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPhysical * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5e2494, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ProcessControl["ProcessControl"]
    ProcessAI_caller["ProcessAI"]
    ProcessAI_caller --> ProcessControl
    ProcessAI_caller["ProcessAI"]
    ProcessAI_caller --> ProcessControl
    ProcessAI_caller["ProcessAI"]
    ProcessAI_caller --> ProcessControl
    ProcessControl_caller["ProcessControl"]
    ProcessControl_caller --> ProcessControl
    ProcessControl_caller["ProcessControl"]
    ProcessControl_caller --> ProcessControl
    ProcessControl_caller["ProcessControl"]
    ProcessControl_caller --> ProcessControl
    ProcessControl_caller["ProcessControl"]
    ProcessControl_caller --> ProcessControl
    ProcessControl_caller["ProcessControl"]
    ProcessControl_caller --> ProcessControl
    ProcessControl_caller["ProcessControl"]
    ProcessControl_caller --> ProcessControl
    ProcessControl_caller["ProcessControl"]
    ProcessControl_caller --> ProcessControl
    ProcessControl_callee["ProcessControl"]
    ProcessControl -->|"call"| ProcessControl_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessAI` | `CBike` | `0x7856b4` |
| `ProcessAI` | `CAutomobile` | `0x778274` |
| `ProcessAI` | `CBmx` | `0x78ab64` |
| `ProcessControl` | `CObject` | `0x63c790` |
| `ProcessControl` | `CAutomobile` | `0x77459c` |
| `ProcessControl` | `CPed` | `0x698730` |
| `ProcessControl` | `CBike` | `0x782bc8` |
| `ProcessControl` | `CBoat` | `0x78dce8` |
| `ProcessControl` | `CTrain` | `0x7a0a20` |
| `ProcessControl` | `CCutsceneObject` | `0x650db0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ProcessControl` | `CPhysical` | `0x5e2494` | `0x32e36c` | No | No |  |

## Reference Graph

**Incoming:** 13 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x63cc30` | CObject::ProcessControl | CObject | UNCONDITIONAL_CALL | Yes | Yes |
| `0x650dec` | CCutsceneObject::ProcessControl | CCutsceneObject | UNCONDITIONAL_CALL | Yes | Yes |
| `0x698cd0` | CPed::ProcessControl | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x774e04` | CAutomobile::ProcessControl | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78357c` | CBike::ProcessControl | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78e3c4` | CBoat::ProcessControl | CBoat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a0c64` | CTrain::ProcessControl | CTrain | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a1650` | CTrain::ProcessControl | CTrain | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a1e70` | CTrain::ProcessControl | CTrain | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78acd4` | CBmx::ProcessAI | CBmx | UNCONDITIONAL_CALL | Yes | Yes |
| `0x778700` | CAutomobile::ProcessAI | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78df94` | CBoat::ProcessControl | CBoat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7857c0` | CBike::ProcessAI | CBike | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x948000` | — | CPhysical::ProcessControl | CPhysical | DATA | Yes | Yes |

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
