# Function: `FUN_00610ed0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x610ed0` |
| **Signature** | `undefined FUN_00610ed0(void)` |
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
    BB0["Block 0\n0x610ed0\n0x610edd"]
    BB1["Block 1\n0x610edf\n0x610ee8"]
    BB2["Block 2\n0x610ef1\n0x610ef7"]
    BB3["Block 3\n0x610eea\n0x610ef0"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x610ed0 | 0x610edd | 0 | 2 |
| 1 | 0x610edf | 0x610ee8 | 1 | 2 |
| 2 | 0x610ef1 | 0x610ef7 | 2 | 0 |
| 3 | 0x610eea | 0x610ef0 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x1100,  |
| return | ['(const, 0x0, 4)', '(register, 0x1100,  |

## Call Graph

```mermaid
flowchart LR
    FUN_00610ed0["FUN_00610ed0"]
    FUN_00615dc0_caller["FUN_00615dc0"]
    FUN_00615dc0_caller --> FUN_00610ed0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00615dc0` | `—` | `0x615dc0` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x615fd2` | FUN_00615dc0 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x8cd6ac` | — | FUN_00610ed0 | — | READ | Yes | Yes |
