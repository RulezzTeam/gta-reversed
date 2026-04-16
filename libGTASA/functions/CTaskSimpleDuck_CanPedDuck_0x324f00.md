# Function: `CanPedDuck`

> **Qualified Name:** `CTaskSimpleDuck::CanPedDuck`

| Property | Value |
| -------- | ----- |
| **Address** | `0x324f00` |
| **Signature** | `bool CanPedDuck(CPed * pPed)` |
| **Return Type** | `bool` |
| **Namespace** | `CTaskSimpleDuck` |
| **Class** | `CTaskSimpleDuck` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x324f00` .. `0x324f0f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x324f00
 * Qualified namespace: CTaskSimpleDuck
 * Class / struct (namespace): CTaskSimpleDuck
 * Signature: bool CanPedDuck(CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CanPedDuck @ 0x7614ac | CTaskSimpleDuck
 * TYPE: CPed * | CPed
 * TYPE: bool | bool
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

bool CTaskSimpleDuck::CanPedDuck(CPed *pPed)

{
  bool bVar1;
  
  bVar1 = CanPedDuck(pPed);
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x324f0c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x7614ac, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x324f0c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2 | `0x324f0c` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pPed | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| bVar1 | (register, 0x4000, 1) | ? | — | 11 | 21 | 10 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |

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
| block_0 | BlockNode | B0 | 0x324f00 | — |
| stmt_0 | StmtNode | call | 0x324f0c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x7614ac, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x324f0c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x324f0c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x324f0c | (register, 0x4000, 1) = (ram, 0x7614ac, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x7614ac, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x324f0c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 2 | 0x324f0c | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x324f00\n0x324f0c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x324f00 | 0x324f0c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x324f00\n0x324f0f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x324f00 | 0x324f0f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7614ac, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    CanPedDuck["CanPedDuck"]
    PlayerControlFighter_caller["PlayerControlFighter"]
    PlayerControlFighter_caller --> CanPedDuck
    PlayerControlZeldaWeapon_caller["PlayerControlZeldaWeapon"]
    PlayerControlZeldaWeapon_caller --> CanPedDuck
    PlayerControlDucked_caller["PlayerControlDucked"]
    PlayerControlDucked_caller --> CanPedDuck
    PlayerControlZelda_caller["PlayerControlZelda"]
    PlayerControlZelda_caller --> CanPedDuck
    CanPedDuck_callee["CanPedDuck"]
    CanPedDuck -->|"call"| CanPedDuck_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `PlayerControlFighter` | `CTaskSimplePlayerOnFoot` | `0x754d38` |
| `PlayerControlZeldaWeapon` | `CTaskSimplePlayerOnFoot` | `0x7552e4` |
| `PlayerControlDucked` | `CTaskSimplePlayerOnFoot` | `0x755570` |
| `PlayerControlZelda` | `CTaskSimplePlayerOnFoot` | `0x75596c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CanPedDuck` | `CTaskSimpleDuck` | `0x7614ac` | `0x324f0c` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x755230` | CTaskSimplePlayerOnFoot::PlayerControlFighter | CTaskSimplePlayerOnFoot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x755530` | CTaskSimplePlayerOnFoot::PlayerControlZeldaWeapon | CTaskSimplePlayerOnFoot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x755660` | CTaskSimplePlayerOnFoot::PlayerControlDucked | CTaskSimplePlayerOnFoot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x755b74` | CTaskSimplePlayerOnFoot::PlayerControlZelda | CTaskSimplePlayerOnFoot | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x943000` | — | CTaskSimpleDuck::CanPedDuck | CTaskSimpleDuck | DATA | Yes | Yes |

## Class Context: `CTaskSimpleDuck`

```mermaid
classDiagram
    class CTaskSimpleDuck {
        CTaskSimple super_CTaskSimple
        uint32 m_nStartTime
        uint16 m_nLengthOfDuck
        int16 m_nShotWhizzingCounter
        CAnimBlendAssociation * m_pDuckAnim
        ControlDuckMove()
        CanPedDuck()
        SetControlType()
        AbortBecauseOfOtherDuck()
        ForceStopMove()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93b248`
