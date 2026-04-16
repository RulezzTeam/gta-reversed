# Function: `GetSoundLevel`

> **Qualified Name:** `CEvent::GetSoundLevel`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32a1f0` |
| **Signature** | `float GetSoundLevel(CEvent * this, CEntity * pSourceEnt, CVector * vecMicPos)` |
| **Return Type** | `float` |
| **Namespace** | `CEvent` |
| **Class** | `CEvent` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32a1f0` .. `0x32a1ff` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32a1f0
 * Qualified namespace: CEvent
 * Class / struct (namespace): CEvent
 * Signature: float GetSoundLevel(CEvent * this, CEntity * pSourceEnt, CVector * vecMicPos)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetSoundLevel @ 0x541438 | CEvent
 * TYPE: float | float
 * TYPE: CEvent * | CEvent
 * TYPE: CEntity * | CEntity
 * TYPE: CVector * | CVector
 */

float __thiscall CEvent::GetSoundLevel(CEvent *this,CEntity *pSourceEnt,CVector *vecMicPos)

{
  float fVar1;
  
  fVar1 = GetSoundLevel(this,pSourceEnt,vecMicPos);
  return fVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32a1fc` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x541438, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x32a1fc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar1 | (register, 0x5000, 4) | ? | — | 11 | 12 | 1 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| pSourceEnt | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| vecMicPos | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CEvent * | 1 |
| pSourceEnt | CEntity * | 1 |
| vecMicPos | CVector * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| fVar1 | float | (register, 0x5000, 4) |

### SSA Def-Use Graph

Nodes: 4 | Edges: 5

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32a1f0 | — |
| stmt_0 | StmtNode | call | 0x32a1fc | 0 |
| expr_1 | ExprNode | (register, 0x5000, 4) (ram, 0x541438, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x32a1fc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32a1fc | (register, 0x5000, 4) = (ram, 0x541438, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8)) | (register, 0x5000, 4) | (ram, 0x541438, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x32a1fc | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32a1f0\n0x32a1fc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32a1f0 | 0x32a1fc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32a1f0\n0x32a1ff"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32a1f0 | 0x32a1ff | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CEvent * |
| parameter | pSourceEnt | CEntity * |
| parameter | vecMicPos | CVector * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x541438, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |

## Call Graph

```mermaid
flowchart LR
    GetSoundLevel["GetSoundLevel"]
    GetSoundLevel_caller["GetSoundLevel"]
    GetSoundLevel_caller --> GetSoundLevel
    GetSoundLevel_callee["GetSoundLevel"]
    GetSoundLevel -->|"call"| GetSoundLevel_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetSoundLevel` | `CEventGlobalGroup` | `0x541250` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetSoundLevel` | `CEvent` | `0x541438` | `0x32a1fc` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5412b4` | CEventGlobalGroup::GetSoundLevel | CEventGlobalGroup | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x946000` | — | CEvent::GetSoundLevel | CEvent | DATA | Yes | Yes |

## Class Context: `CEvent`

```mermaid
classDiagram
    class CEvent {
        _func_int * * _vptr$CEvent
        int m_iAccumulatedTime
        bool m_bIsPersistent
        ~CEvent()
        ~CEvent()
        ~CEvent()
        ~CEvent()
        ~CEvent()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92cb98`
