# Function: `RemoveQueuedText`

> **Qualified Name:** `CHID::RemoveQueuedText`

| Property | Value |
| -------- | ----- |
| **Address** | `0x326570` |
| **Signature** | `void RemoveQueuedText(void)` |
| **Return Type** | `void` |
| **Namespace** | `CHID` |
| **Class** | `CHID` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x326570` .. `0x32657f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x326570
 * Qualified namespace: CHID
 * Class / struct (namespace): CHID
 * Signature: void RemoveQueuedText(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RemoveQueuedText @ 0x446b60 | CHID
 */

void CHID::RemoveQueuedText(void)

{
  RemoveQueuedText();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32657c` | **CALL** | `` | `(ram, 0x446b60, 8)` | Direct function call |
| 1 | `0x32657c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x326570 | — |
| stmt_0 | StmtNode | call | 0x32657c | 0 |
| expr_1 | ExprNode | None (ram, 0x446b60, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32657c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32657c | (ram, 0x446b60, 8)() |  | (ram, 0x446b60, 8) | inferred |
| 1 | 0x32657c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x326570\n0x32657c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x326570 | 0x32657c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x326570\n0x32657f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x326570 | 0x32657f | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x446b60, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RemoveQueuedText["RemoveQueuedText"]
    SettingsBeforeStartingGame_caller["SettingsBeforeStartingGame"]
    SettingsBeforeStartingGame_caller --> RemoveQueuedText
    RemoveQueuedText_callee["RemoveQueuedText"]
    RemoveQueuedText -->|"call"| RemoveQueuedText_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SettingsBeforeStartingGame` | `—` | `0x467a40` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RemoveQueuedText` | `CHID` | `0x446b60` | `0x32657c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x467b0c` | SettingsBeforeStartingGame | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x944000` | — | CHID::RemoveQueuedText | CHID | DATA | Yes | Yes |

## Class Context: `CHID`

```mermaid
classDiagram
    class CHID {
        _func_int * * _vptr$CHID
        GetInputType()
        IsReleased()
        GetMappingWeight()
        IsPressedPositive()
        FlushQueuedText()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x925030`
