# Function: `thunk_FUN_00561ff0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x561fe8` |
| **Signature** | `undefined thunk_FUN_00561ff0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_00561ff0` @ `0x561ff0` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x561fe8\n0x561fe8"]
    BB1["Block 1\n0x561ff0\n0x561ffa"]
    BB2["Block 2\n0x561ffc\n0x561ffc"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x561fe8 | 0x561fe8 | 0 | 1 |
| 1 | 0x561ff0 | 0x561ffa | 2 | 2 |
| 2 | 0x561ffc | 0x561ffc | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_EAX` | local | 3 |
| `in_ECX` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x0, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_00561ff0["thunk_FUN_00561ff0"]
    FUN_00404cd2_caller["FUN_00404cd2"]
    FUN_00404cd2_caller --> thunk_FUN_00561ff0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00404cd2` | `—` | `0x404cd2` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x404cd7` | FUN_00404cd2 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x561ff0` | FUN_00561ff0 | thunk_FUN_00561ff0 | — | UNCONDITIONAL_JUMP | No | Yes |
