# Function: `DettachEntityFromEntity`

> **Qualified Name:** `CPhysical::DettachEntityFromEntity`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3221a0` |
| **Signature** | `void DettachEntityFromEntity(CPhysical * this, float height, float direction, float strength, bool bMakeSpin)` |
| **Return Type** | `void` |
| **Namespace** | `CPhysical` |
| **Class** | `CPhysical` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3221a0` .. `0x3221af` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3221a0
 * Qualified namespace: CPhysical
 * Class / struct (namespace): CPhysical
 * Signature: void DettachEntityFromEntity(CPhysical * this, float height, float direction, float strength, bool bMakeSpin)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: DettachEntityFromEntity @ 0x5ead74 | CPhysical
 * TYPE: float | float
 * TYPE: bool | bool
 * TYPE: CPhysical * | CPhysical
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */

void __thiscall
CPhysical::DettachEntityFromEntity
          (CPhysical *this,float height,float direction,float strength,bool bMakeSpin)

{
  DettachEntityFromEntity(this,height,direction,strength,bMakeSpin);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3221ac` | **CALL** | `` | `(ram, 0x5ead74, 8), (register, 0x4000, 8), (register, 0x5000, 4), (re...` | Direct function call |
| 1 | `0x3221ac` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| strength | (register, 0x5040, 4) | ? | — | 11 | 11 | 0 |
| direction | (register, 0x5020, 4) | ? | — | 11 | 11 | 0 |
| bMakeSpin | (register, 0x4008, 1) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| height | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| strength | float | 1 |
| direction | float | 1 |
| bMakeSpin | bool | 1 |
| this | CPhysical * | 1 |
| height | float | 1 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 5

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3221a0 | — |
| stmt_0 | StmtNode | call | 0x3221ac | 0 |
| expr_1 | ExprNode | None (ram, 0x5ead74, 8), (register, 0x4000, 8), (register, 0x5000, 4), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x3221ac | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3221ac | (ram, 0x5ead74, 8)((register, 0x4000, 8), (register, 0x5000, 4), (register, 0x5020, 4), (register, 0x5040, 4), (register, 0x4008, 1)) |  | (ram, 0x5ead74, 8), (register, 0x4000, 8), (register, 0x5000, 4), (... | inferred |
| 1 | 0x3221ac | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3221a0\n0x3221ac"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3221a0 | 0x3221ac | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3221a0\n0x3221af"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3221a0 | 0x3221af | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | strength | float |
| parameter | direction | float |
| parameter | bMakeSpin | bool |
| parameter | this | CPhysical * |
| parameter | height | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5ead74, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    DettachEntityFromEntity["DettachEntityFromEntity"]
    ProcessCommands1600To1699_caller["ProcessCommands1600To1699"]
    ProcessCommands1600To1699_caller --> DettachEntityFromEntity
    DettachEntityFromEntity_callee["DettachEntityFromEntity"]
    DettachEntityFromEntity -->|"call"| DettachEntityFromEntity_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessCommands1600To1699` | `CRunningScript` | `0x52627c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `DettachEntityFromEntity` | `CPhysical` | `0x5ead74` | `0x3221ac` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x52875c` | CRunningScript::ProcessCommands1600To1699 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x942000` | — | CPhysical::DettachEntityFromEntity | CPhysical | DATA | Yes | Yes |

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
