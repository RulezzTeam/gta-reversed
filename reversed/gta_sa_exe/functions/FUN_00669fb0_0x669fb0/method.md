# Function: `FUN_00669fb0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x669fb0` |
| **Signature** | `undefined FUN_00669fb0(void)` |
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
    BB0["Block 0\n0x669fb0\n0x669fb5"]
    BB1["Block 1\n0x669fb7\n0x669fbc"]
    BB2["Block 2\n0x669fbe\n0x669fc6"]
    BB3["Block 3\n0x669fca\n0x669fde"]
    BB4["Block 4\n0x669fe3\n0x669fe5"]
    BB5["Block 5\n0x669fe0\n0x669fe2"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x669fb0 | 0x669fb5 | 0 | 2 |
| 1 | 0x669fb7 | 0x669fbc | 1 | 2 |
| 2 | 0x669fbe | 0x669fc6 | 1 | 1 |
| 3 | 0x669fca | 0x669fde | 2 | 2 |
| 4 | 0x669fe3 | 0x669fe5 | 2 | 0 |
| 5 | 0x669fe0 | 0x669fe2 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_EAX` | local | 1 |
| `in_ECX` | local | 1 |
| `uVar1` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00669fb0["FUN_00669fb0"]
    FUN_0065e200_caller["FUN_0065e200"]
    FUN_0065e200_caller --> FUN_00669fb0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0065e200` | `—` | `0x65e200` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x65e4c8` | FUN_0065e200 | — | UNCONDITIONAL_CALL | Yes | Yes |
