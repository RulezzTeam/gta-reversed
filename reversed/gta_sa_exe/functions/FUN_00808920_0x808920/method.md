# Function: `FUN_00808920`

| Property | Value |
| -------- | ----- |
| **Address** | `0x808920` |
| **Signature** | `undefined FUN_00808920(void)` |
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
    BB0["Block 0\n0x808920\n0x808929"]
    BB1["Block 1\n0x808929\n0x808929"]
    BB2["Block 2\n0x80892f\n0x808932"]
    BB3["Block 3\n0x80893f\n0x808948"]
    BB4["Block 4\n0x808934\n0x808939"]
    BB5["Block 5\n0x80893b\n0x80893e"]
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
| 0 | 0x808920 | 0x808929 | 0 | 1 |
| 1 | 0x808929 | 0x808929 | 2 | 2 |
| 2 | 0x80892f | 0x808932 | 1 | 2 |
| 3 | 0x80893f | 0x808948 | 1 | 0 |
| 4 | 0x808934 | 0x808939 | 1 | 1 |
| 5 | 0x80893b | 0x80893e | 1 | 0 |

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
    FUN_00808920["FUN_00808920"]
    FUN_0074be30_caller["FUN_0074be30"]
    FUN_0074be30_caller --> FUN_00808920
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0074be30` | `—` | `0x74be30` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x74be3f` | FUN_0074be30 | — | UNCONDITIONAL_CALL | Yes | Yes |
