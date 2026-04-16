# Function: `FUN_00669f30`

| Property | Value |
| -------- | ----- |
| **Address** | `0x669f30` |
| **Signature** | `undefined FUN_00669f30(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x669f30\n0x669f39"]
    BB1["Block 1\n0x669f3b\n0x669f3f"]
    BB2["Block 2\n0x669f41\n0x669f49"]
    BB3["Block 3\n0x669f4b\n0x669f53"]
    BB4["Block 4\n0x669f5b\n0x669f5d"]
    BB5["Block 5\n0x669f55\n0x669f5a"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB5
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x669f30 | 0x669f39 | 0 | 2 |
| 1 | 0x669f3b | 0x669f3f | 1 | 2 |
| 2 | 0x669f41 | 0x669f49 | 1 | 2 |
| 3 | 0x669f4b | 0x669f53 | 1 | 2 |
| 4 | 0x669f5b | 0x669f5d | 3 | 0 |
| 5 | 0x669f55 | 0x669f5a | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00669f30["FUN_00669f30"]
    FUN_00674140_caller["FUN_00674140"]
    FUN_00674140_caller --> FUN_00669f30
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00674140` | `—` | `0x674140` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x674425` | FUN_00674140 | — | UNCONDITIONAL_CALL | Yes | Yes |
