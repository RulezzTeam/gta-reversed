# Function: `FUN_0113e5b0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x113e5b0` |
| **Signature** | `undefined FUN_0113e5b0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x113e5b0\n0x113e5bd"]
    BB1["Block 1\n0x113e5bf\n0x113e5c3"]
    BB2["Block 2\n0x113e5ca\n0x113e5ca"]
    BB3["Block 3\n0x113e5d1\n0x113e5dc"]
    BB4["Block 4\n0x113e5de\n0x113e5f7"]
    BB5["Block 5\n0x113e5f9\n0x113e602"]
    BB6["Block 6\n0x113e605\n0x113e608"]
    BB0 -->|"branch false"| BB6
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB6
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB3
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x113e5b0 | 0x113e5bd | 0 | 2 |
| 1 | 0x113e5bf | 0x113e5c3 | 1 | 2 |
| 2 | 0x113e5ca | 0x113e5ca | 1 | 1 |
| 3 | 0x113e5d1 | 0x113e5dc | 2 | 2 |
| 4 | 0x113e5de | 0x113e5f7 | 1 | 1 |
| 5 | 0x113e5f9 | 0x113e602 | 1 | 1 |
| 6 | 0x113e605 | 0x113e608 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iStack_8` | local | 3 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | int |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x8, 4) |
| global_write | addr: (register, 0x0, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0113e5b0["FUN_0113e5b0"]
    FUN_0113e520_caller["FUN_0113e520"]
    FUN_0113e520_caller --> FUN_0113e5b0
    FUN_0113f740_caller["FUN_0113f740"]
    FUN_0113f740_caller --> FUN_0113e5b0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0113e520` | `—` | `0x113e520` |
| `FUN_0113f740` | `—` | `0x113f740` |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x113e561` | FUN_0113e520 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113e576` | FUN_0113e520 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113f770` | FUN_0113f740 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113f78b` | FUN_0113f740 | — | UNCONDITIONAL_CALL | Yes | Yes |
