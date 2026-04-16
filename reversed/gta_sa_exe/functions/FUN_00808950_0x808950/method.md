# Function: `FUN_00808950`

| Property | Value |
| -------- | ----- |
| **Address** | `0x808950` |
| **Signature** | `undefined FUN_00808950(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x808950\n0x808959"]
    BB1["Block 1\n0x808959\n0x808959"]
    BB2["Block 2\n0x80895f\n0x808962"]
    BB3["Block 3\n0x80896f\n0x808978"]
    BB4["Block 4\n0x808964\n0x808969"]
    BB5["Block 5\n0x80896b\n0x80896e"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB5
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB4 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x808950 | 0x808959 | 0 | 1 |
| 1 | 0x808959 | 0x808959 | 2 | 2 |
| 2 | 0x80895f | 0x808962 | 1 | 2 |
| 3 | 0x80896f | 0x808978 | 1 | 0 |
| 4 | 0x808964 | 0x808969 | 1 | 1 |
| 5 | 0x80896b | 0x80896e | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `puVar1` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_3 | undefined4 |
| parameter | param_2 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00808950["FUN_00808950"]
    FUN_0074be50_caller["FUN_0074be50"]
    FUN_0074be50_caller --> FUN_00808950
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0074be50` | `—` | `0x74be50` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x74be5f` | FUN_0074be50 | — | UNCONDITIONAL_CALL | Yes | Yes |
