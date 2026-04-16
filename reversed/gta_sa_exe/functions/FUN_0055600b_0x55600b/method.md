# Function: `FUN_0055600b`

| Property | Value |
| -------- | ----- |
| **Address** | `0x55600b` |
| **Signature** | `undefined FUN_0055600b(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x55600b\n0x55600c"]
    BB1["Block 1\n0x556010\n0x556015"]
    BB2["Block 2\n0x556017\n0x556019"]
    BB3["Block 3\n0x55602d\n0x55602e"]
    BB4["Block 4\n0x55601b\n0x556028"]
    BB5["Block 5\n0x55602d\n0x55602e"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB4
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB1
    BB4 -->|"branch true"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x55600b | 0x55600c | 0 | 1 |
| 1 | 0x556010 | 0x556015 | 2 | 2 |
| 2 | 0x556017 | 0x556019 | 1 | 2 |
| 3 | 0x55602d | 0x55602e | 1 | 0 |
| 4 | 0x55601b | 0x556028 | 2 | 2 |
| 5 | 0x55602d | 0x55602e | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 3 |
| `in_EDX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0055600b["FUN_0055600b"]
    FUN_0040602f_caller["FUN_0040602f"]
    FUN_0040602f_caller --> FUN_0055600b
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0040602f` | `—` | `0x40602f` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x406034` | FUN_0040602f | — | UNCONDITIONAL_CALL | Yes | Yes |
