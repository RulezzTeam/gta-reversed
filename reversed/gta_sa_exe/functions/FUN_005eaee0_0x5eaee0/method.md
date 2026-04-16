# Function: `FUN_005eaee0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5eaee0` |
| **Signature** | `undefined FUN_005eaee0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x5eaee0\n0x5eaeee"]
    BB1["Block 1\n0x5eaeee\n0x5eaeee"]
    BB2["Block 2\n0x5eaef1\n0x5eaef3"]
    BB3["Block 3\n0x5eaef5\n0x5eaef7"]
    BB4["Block 4\n0x5eaef9\n0x5eaf01"]
    BB5["Block 5\n0x5eaf04\n0x5eaf04"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5eaee0 | 0x5eaeee | 0 | 1 |
| 1 | 0x5eaeee | 0x5eaeee | 2 | 2 |
| 2 | 0x5eaef1 | 0x5eaef3 | 1 | 2 |
| 3 | 0x5eaef5 | 0x5eaef7 | 1 | 1 |
| 4 | 0x5eaef9 | 0x5eaf01 | 2 | 1 |
| 5 | 0x5eaf04 | 0x5eaf04 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 3 |
| `param_2` | param | 1 |
| `param_3` | param | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 * |
| parameter | param_2 | undefined4 * |
| parameter | param_3 | undefined4 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x1000001b, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005eaee0["FUN_005eaee0"]
    FUN_005eda50_caller["FUN_005eda50"]
    FUN_005eda50_caller --> FUN_005eaee0
    FUN_005eba00_caller["FUN_005eba00"]
    FUN_005eba00_caller --> FUN_005eaee0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005eda50` | `—` | `0x5eda50` |
| `FUN_005eba00` | `—` | `0x5eba00` |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5edb56` | FUN_005eda50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5edb92` | FUN_005eda50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5eba1d` | FUN_005eba00 | — | UNCONDITIONAL_CALL | Yes | Yes |
