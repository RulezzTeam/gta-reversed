# Function: `FUN_004b3120`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4b3120` |
| **Signature** | `undefined FUN_004b3120(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x4b3120\n0x4b3130"]
    BB1["Block 1\n0x4b3132\n0x4b3137"]
    BB2["Block 2\n0x4b3138\n0x4b31b4"]
    BB3["Block 3\n0x4b31b6\n0x4b31c5"]
    BB4["Block 4\n0x4b31c7\n0x4b31d6"]
    BB5["Block 5\n0x4b31d8\n0x4b31e7"]
    BB6["Block 6\n0x4b31fc\n0x4b3201"]
    BB7["Block 7\n0x4b31e9\n0x4b31f8"]
    BB8["Block 8\n0x4b31fc\n0x4b3201"]
    BB9["Block 9\n0x4b31fa\n0x4b3201"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB5
    BB3 -->|"branch false"| BB9
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB9
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB8
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4b3120 | 0x4b3130 | 0 | 2 |
| 1 | 0x4b3132 | 0x4b3137 | 1 | 0 |
| 2 | 0x4b3138 | 0x4b31b4 | 1 | 2 |
| 3 | 0x4b31b6 | 0x4b31c5 | 1 | 2 |
| 4 | 0x4b31c7 | 0x4b31d6 | 1 | 2 |
| 5 | 0x4b31d8 | 0x4b31e7 | 2 | 2 |
| 6 | 0x4b31fc | 0x4b3201 | 1 | 0 |
| 7 | 0x4b31e9 | 0x4b31f8 | 1 | 2 |
| 8 | 0x4b31fc | 0x4b3201 | 1 | 0 |
| 9 | 0x4b31fa | 0x4b3201 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `pfVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |

## Call Graph

```mermaid
flowchart LR
    FUN_004b3120["FUN_004b3120"]
    FUN_004bf2b0_caller["FUN_004bf2b0"]
    FUN_004bf2b0_caller --> FUN_004b3120
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004bf2b0` | `—` | `0x4bf2b0` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4bf36e` | FUN_004bf2b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
