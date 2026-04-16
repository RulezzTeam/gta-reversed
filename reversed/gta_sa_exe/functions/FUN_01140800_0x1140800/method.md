# Function: `FUN_01140800`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1140800` |
| **Signature** | `undefined FUN_01140800(void)` |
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
    BB0["Block 0\n0x1140800\n0x1140811"]
    BB1["Block 1\n0x1140813\n0x1140817"]
    BB2["Block 2\n0x1140819\n0x114081b"]
    BB3["Block 3\n0x114081d\n0x1140824"]
    BB4["Block 4\n0x114082f\n0x1140835"]
    BB5["Block 5\n0x1140837\n0x114084c"]
    BB6["Block 6\n0x1140850\n0x1140859"]
    BB7["Block 7\n0x114085b\n0x1140861"]
    BB8["Block 8\n0x1140826\n0x114082c"]
    BB9["Block 9\n0x1140869\n0x114086c"]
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
| 0 | 0x1140800 | 0x1140811 | 0 | 2 |
| 1 | 0x1140813 | 0x1140817 | 1 | 2 |
| 2 | 0x1140819 | 0x114081b | 2 | 1 |
| 3 | 0x114081d | 0x1140824 | 1 | 1 |
| 4 | 0x114082f | 0x1140835 | 2 | 2 |
| 5 | 0x1140837 | 0x114084c | 1 | 2 |
| 6 | 0x1140850 | 0x1140859 | 1 | 2 |
| 7 | 0x114085b | 0x1140861 | 1 | 1 |
| 8 | 0x1140826 | 0x114082c | 3 | 1 |
| 9 | 0x1140869 | 0x114086c | 2 | 0 |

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
    FUN_01140800["FUN_01140800"]
    FUN_012a6280_caller["FUN_012a6280"]
    FUN_012a6280_caller --> FUN_01140800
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
| `0x12a631a` | FUN_012a6280 | — | UNCONDITIONAL_CALL | Yes | Yes |
