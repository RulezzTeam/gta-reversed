# Function: `FUN_01140790`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1140790` |
| **Signature** | `undefined FUN_01140790(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x1140790\n0x11407a1"]
    BB1["Block 1\n0x11407a3\n0x11407a7"]
    BB2["Block 2\n0x11407a9\n0x11407ab"]
    BB3["Block 3\n0x11407ad\n0x11407b4"]
    BB4["Block 4\n0x11407bf\n0x11407c5"]
    BB5["Block 5\n0x11407c7\n0x11407dc"]
    BB6["Block 6\n0x11407e0\n0x11407e9"]
    BB7["Block 7\n0x11407eb\n0x11407f1"]
    BB8["Block 8\n0x11407b6\n0x11407bc"]
    BB9["Block 9\n0x11407f9\n0x11407fc"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB9
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB9
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1140790 | 0x11407a1 | 0 | 2 |
| 1 | 0x11407a3 | 0x11407a7 | 1 | 2 |
| 2 | 0x11407a9 | 0x11407ab | 2 | 1 |
| 3 | 0x11407ad | 0x11407b4 | 1 | 1 |
| 4 | 0x11407bf | 0x11407c5 | 2 | 2 |
| 5 | 0x11407c7 | 0x11407dc | 1 | 2 |
| 6 | 0x11407e0 | 0x11407e9 | 1 | 2 |
| 7 | 0x11407eb | 0x11407f1 | 1 | 1 |
| 8 | 0x11407b6 | 0x11407bc | 3 | 1 |
| 9 | 0x11407f9 | 0x11407fc | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iStack_8` | local | 3 |
| `iVar1` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `uStack_c` | local | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | int |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_01140790["FUN_01140790"]
    FUN_012a6280_caller["FUN_012a6280"]
    FUN_012a6280_caller --> FUN_01140790
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_012a6280` | `—` | `0x12a6280` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x12a62fa` | FUN_012a6280 | — | UNCONDITIONAL_CALL | Yes | Yes |
