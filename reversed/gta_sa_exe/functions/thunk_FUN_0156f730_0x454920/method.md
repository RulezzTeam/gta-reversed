# Function: `thunk_FUN_0156f730`

| Property | Value |
| -------- | ----- |
| **Address** | `0x454920` |
| **Signature** | `undefined thunk_FUN_0156f730(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_0156f730` @ `0x156f730` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x454920\n0x156f737"]
    BB1["Block 1\n0x156f739\n0x156f73c"]
    BB2["Block 2\n0x156f73e\n0x156f741"]
    BB3["Block 3\n0x156f746\n0x156f74b"]
    BB4["Block 4\n0x156f743\n0x156f745"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x454920 | 0x156f737 | 0 | 2 |
| 1 | 0x156f739 | 0x156f73c | 1 | 2 |
| 2 | 0x156f73e | 0x156f741 | 1 | 2 |
| 3 | 0x156f746 | 0x156f74b | 3 | 0 |
| 4 | 0x156f743 | 0x156f745 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_0156f730["thunk_FUN_0156f730"]
    FUN_00457410_caller["FUN_00457410"]
    FUN_00457410_caller --> thunk_FUN_0156f730
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00457410` | `—` | `0x457410` |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x457abd` | FUN_00457410 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x457ad8` | FUN_00457410 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x156f730` | FUN_0156f730 | thunk_FUN_0156f730 | — | UNCONDITIONAL_JUMP | No | Yes |
