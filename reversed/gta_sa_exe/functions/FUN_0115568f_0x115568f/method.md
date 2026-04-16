# Function: `FUN_0115568f`

| Property | Value |
| -------- | ----- |
| **Address** | `0x115568f` |
| **Signature** | `undefined FUN_0115568f(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x115568f\n0x1155699"]
    BB1["Block 1\n0x115569b\n0x115569d"]
    BB2["Block 2\n0x115569f\n0x115569f"]
    BB3["Block 3\n0x11556a1\n0x11556a4"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x115568f | 0x1155699 | 0 | 2 |
| 1 | 0x115569b | 0x115569d | 1 | 2 |
| 2 | 0x115569f | 0x115569f | 1 | 1 |
| 3 | 0x11556a1 | 0x11556a4 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar1` | local | 1 |
| `uVar2` | local | 3 |
| `unaff_EBP` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0115568f["FUN_0115568f"]
    FUN_01155615_caller["FUN_01155615"]
    FUN_01155615_caller --> FUN_0115568f
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01155615` | `—` | `0x1155615` |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x115561d` | FUN_01155615 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1155641` | FUN_01155615 | — | UNCONDITIONAL_CALL | Yes | Yes |
