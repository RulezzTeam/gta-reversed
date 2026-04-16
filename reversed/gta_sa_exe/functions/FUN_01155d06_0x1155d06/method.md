# Function: `FUN_01155d06`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1155d06` |
| **Signature** | `undefined FUN_01155d06(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x1155d06\n0x1155d15"]
    BB1["Block 1\n0x1155d16\n0x1155d16"]
    BB2["Block 2\n0x1155d18\n0x1155d1b"]
    BB3["Block 3\n0x1155d16\n0x1155d16"]
    BB0 -->|"fallthrough"| BB3
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1155d06 | 0x1155d15 | 0 | 1 |
| 1 | 0x1155d16 | 0x1155d16 | 2 | 2 |
| 2 | 0x1155d18 | 0x1155d1b | 1 | 0 |
| 3 | 0x1155d16 | 0x1155d16 | 1 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 3 |
| `in_EAX` | local | 1 |
| `puVar2` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x1c, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_01155d06["FUN_01155d06"]
    FUN_01154381_caller["FUN_01154381"]
    FUN_01154381_caller --> FUN_01155d06
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01154381` | `—` | `0x1154381` |

## Reference Graph

**Incoming:** 10 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1154482` | FUN_01154381 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x115457a` | FUN_01154381 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1154753` | FUN_01154381 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x115492e` | FUN_01154381 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11549c2` | FUN_01154381 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11550e4` | FUN_01154381 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x115515a` | FUN_01154381 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11551d5` | FUN_01154381 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1155408` | FUN_01154381 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1155464` | FUN_01154381 | — | UNCONDITIONAL_CALL | Yes | Yes |
