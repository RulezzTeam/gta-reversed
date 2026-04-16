# Function: `FUN_01097e40`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1097e40` |
| **Signature** | `undefined FUN_01097e40(void)` |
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
    BB0["Block 0\n0x1097e40\n0x1097e41"]
    BB1["Block 1\n0x1097e43\n0x1097e49"]
    BB2["Block 2\n0x1097e6f\n0x1097e73"]
    BB3["Block 3\n0x1097e4b\n0x1097e6d"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1097e40 | 0x1097e41 | 0 | 1 |
| 1 | 0x1097e43 | 0x1097e49 | 2 | 2 |
| 2 | 0x1097e6f | 0x1097e73 | 1 | 0 |
| 3 | 0x1097e4b | 0x1097e6d | 1 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_2` | param | 4 |
| `param_3` | param | 4 |
| `uVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | undefined4 * |
| parameter | param_1 | undefined4 * |
| parameter | param_3 | undefined4 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x8, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_01097e40["FUN_01097e40"]
    FUN_01097cf0_caller["FUN_01097cf0"]
    FUN_01097cf0_caller --> FUN_01097e40
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01097cf0` | `—` | `0x1097cf0` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1097d17` | FUN_01097cf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
