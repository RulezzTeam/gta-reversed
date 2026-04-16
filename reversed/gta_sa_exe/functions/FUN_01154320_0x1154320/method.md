# Function: `FUN_01154320`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1154320` |
| **Signature** | `undefined FUN_01154320(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x1154320\n0x115433f"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1154320 | 0x115433f | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | undefined4 |
| parameter | param_1 | undefined4 |
| parameter | param_2 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x1166aca, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_01154320["FUN_01154320"]
    FUN_01154381_caller["FUN_01154381"]
    FUN_01154381_caller --> FUN_01154320
    FUN_01155b5e_caller["FUN_01155b5e"]
    FUN_01155b5e_caller --> FUN_01154320
    FUN_01166aca_callee["FUN_01166aca"]
    FUN_01154320 -->|"call"| FUN_01166aca_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01154381` | `—` | `0x1154381` |
| `FUN_01155b5e` | `—` | `0x1155b5e` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_01166aca` | `—` | `0x1166aca` | `0x1154336` | No | No |  |

## Reference Graph

**Incoming:** 16 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1155b9d` | FUN_01155b5e | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1155bfe` | FUN_01155b5e | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1154474` | FUN_01154381 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1154561` | FUN_01154381 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1154738` | FUN_01154381 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1154baf` | FUN_01154381 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1154ca5` | FUN_01154381 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1154d0e` | FUN_01154381 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1154d5a` | FUN_01154381 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1154dec` | FUN_01154381 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1154ebc` | FUN_01154381 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x115509e` | FUN_01154381 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1155137` | FUN_01154381 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11553ef` | FUN_01154381 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x115544b` | FUN_01154381 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11554f0` | FUN_01154381 | — | UNCONDITIONAL_CALL | Yes | Yes |
