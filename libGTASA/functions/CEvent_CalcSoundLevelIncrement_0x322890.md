# Function: `CalcSoundLevelIncrement`

> **Qualified Name:** `CEvent::CalcSoundLevelIncrement`

| Property | Value |
| -------- | ----- |
| **Address** | `0x322890` |
| **Signature** | `float CalcSoundLevelIncrement(float fOrig, float fAdd)` |
| **Return Type** | `float` |
| **Namespace** | `CEvent` |
| **Class** | `CEvent` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x322890` .. `0x32289f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x322890
 * Qualified namespace: CEvent
 * Class / struct (namespace): CEvent
 * Signature: float CalcSoundLevelIncrement(float fOrig, float fAdd)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CalcSoundLevelIncrement @ 0x54158c | CEvent
 * TYPE: float | float
 */

float CEvent::CalcSoundLevelIncrement(float fOrig,float fAdd)

{
  float fVar1;
  
  fVar1 = CalcSoundLevelIncrement(fOrig,fAdd);
  return fVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32289c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x54158c, 8), (register, 0x5000, 4), (register, 0x5020, 4)` | Direct function call |
| 1 | `0x32289c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fOrig | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |
| fAdd | (register, 0x5020, 4) | ? | — | 11 | 11 | 0 |
| fVar1 | (register, 0x5000, 4) | ? | — | 11 | 12 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| fOrig | float | 1 |
| fAdd | float | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| fOrig | float | (register, 0x5000, 4) |
| fVar1 | float | (register, 0x5000, 4) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x322890 | — |
| stmt_0 | StmtNode | call | 0x32289c | 0 |
| expr_1 | ExprNode | (register, 0x5000, 4) (ram, 0x54158c, 8), (register, 0x5000, 4), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x32289c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32289c | (register, 0x5000, 4) = (ram, 0x54158c, 8)((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (ram, 0x54158c, 8), (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 1 | 0x32289c | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x322890\n0x32289c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x322890 | 0x32289c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x322890\n0x32289f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x322890 | 0x32289f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | fOrig | float |
| parameter | fAdd | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x54158c, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |

## Call Graph

```mermaid
flowchart LR
    CalcSoundLevelIncrement["CalcSoundLevelIncrement"]
    GetSoundLevel_caller["GetSoundLevel"]
    GetSoundLevel_caller --> CalcSoundLevelIncrement
    CalcSoundLevelIncrement_callee["CalcSoundLevelIncrement"]
    CalcSoundLevelIncrement -->|"call"| CalcSoundLevelIncrement_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetSoundLevel` | `CEventGlobalGroup` | `0x541250` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CalcSoundLevelIncrement` | `CEvent` | `0x54158c` | `0x32289c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5412c8` | CEventGlobalGroup::GetSoundLevel | CEventGlobalGroup | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x942000` | — | CEvent::CalcSoundLevelIncrement | CEvent | DATA | Yes | Yes |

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
