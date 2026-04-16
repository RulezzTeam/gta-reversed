# Function: `FUN_00654720`

| Property | Value |
| -------- | ----- |
| **Address** | `0x654720` |
| **Signature** | `undefined FUN_00654720(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x654720\n0x654727"]
    BB1["Block 1\n0x654729\n0x65472e"]
    BB2["Block 2\n0x654730\n0x654737"]
    BB3["Block 3\n0x654739\n0x654739"]
    BB4["Block 4\n0x65473b\n0x65473b"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB3
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x654720 | 0x654727 | 0 | 2 |
| 1 | 0x654729 | 0x65472e | 1 | 2 |
| 2 | 0x654730 | 0x654737 | 1 | 2 |
| 3 | 0x654739 | 0x654739 | 3 | 1 |
| 4 | 0x65473b | 0x65473b | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `uVar1` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00654720["FUN_00654720"]
    FUN_00669090_caller["FUN_00669090"]
    FUN_00669090_caller --> FUN_00654720
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00669090` | `—` | `0x669090` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6692cb` | FUN_00669090 | — | UNCONDITIONAL_CALL | Yes | Yes |
