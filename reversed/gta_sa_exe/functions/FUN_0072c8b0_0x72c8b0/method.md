# Function: `FUN_0072c8b0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x72c8b0` |
| **Signature** | `undefined FUN_0072c8b0(void)` |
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
    BB0["Block 0\n0x72c8b0\n0x72c8b9"]
    BB1["Block 1\n0x72c8bf\n0x72c8c6"]
    BB2["Block 2\n0x72c8cd\n0x72c8cd"]
    BB3["Block 3\n0x72c8c8\n0x72c8cb"]
    BB4["Block 4\n0x72c8d2\n0x72c909"]
    BB5["Block 5\n0x72c90b\n0x72c947"]
    BB6["Block 6\n0x72c948\n0x72c948"]
    BB0 -->|"branch false"| BB6
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x72c8b0 | 0x72c8b9 | 0 | 2 |
| 1 | 0x72c8bf | 0x72c8c6 | 1 | 2 |
| 2 | 0x72c8cd | 0x72c8cd | 1 | 1 |
| 3 | 0x72c8c8 | 0x72c8cb | 1 | 1 |
| 4 | 0x72c8d2 | 0x72c909 | 2 | 2 |
| 5 | 0x72c90b | 0x72c947 | 1 | 1 |
| 6 | 0x72c948 | 0x72c948 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `pfVar1` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | float |
| parameter | param_1 | float |
| parameter | param_4 | undefined4 |
| parameter | param_3 | float |
| parameter | param_5 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6c51e4` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xc81450` | — | FUN_0072c8b0 | — | READ | Yes | Yes |
