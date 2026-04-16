# Function: `FUN_007c89c0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7c89c0` |
| **Signature** | `undefined FUN_007c89c0(void)` |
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
    BB0["Block 0\n0x7c89c0\n0x7c89c7"]
    BB1["Block 1\n0x7c89c9\n0x7c89d0"]
    BB2["Block 2\n0x7c89d2\n0x7c89e4"]
    BB3["Block 3\n0x7c89e6\n0x7c89f1"]
    BB4["Block 4\n0x7c89f6\n0x7c89fb"]
    BB5["Block 5\n0x7c89f3\n0x7c89f5"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB5
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB5
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7c89c0 | 0x7c89c7 | 0 | 2 |
| 1 | 0x7c89c9 | 0x7c89d0 | 1 | 2 |
| 2 | 0x7c89d2 | 0x7c89e4 | 1 | 2 |
| 3 | 0x7c89e6 | 0x7c89f1 | 1 | 2 |
| 4 | 0x7c89f6 | 0x7c89fb | 2 | 0 |
| 5 | 0x7c89f3 | 0x7c89f5 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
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
    FUN_007c89c0["FUN_007c89c0"]
    FUN_007c9680_caller["FUN_007c9680"]
    FUN_007c9680_caller --> FUN_007c89c0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007c9680` | `—` | `0x7c9680` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7c9765` | FUN_007c9680 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xc978e0` | — | FUN_007c89c0 | — | READ | Yes | Yes |
