# Function: `FUN_0056eab0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x56eab0` |
| **Signature** | `undefined FUN_0056eab0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x56eab0\n0x56ead8"]
    BB1["Block 1\n0x56eada\n0x56eadc"]
    BB2["Block 2\n0x56eae2\n0x56eaed"]
    BB3["Block 3\n0x56eaef\n0x56eafd"]
    BB4["Block 4\n0x56eb00\n0x56eb09"]
    BB5["Block 5\n0x56eb0b\n0x56eb11"]
    BB6["Block 6\n0x56eb14\n0x56eb20"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x56eab0 | 0x56ead8 | 0 | 2 |
| 1 | 0x56eada | 0x56eadc | 1 | 1 |
| 2 | 0x56eae2 | 0x56eaed | 2 | 2 |
| 3 | 0x56eaef | 0x56eafd | 1 | 0 |
| 4 | 0x56eb00 | 0x56eb09 | 1 | 2 |
| 5 | 0x56eb0b | 0x56eb11 | 1 | 0 |
| 6 | 0x56eb14 | 0x56eb20 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar2` | local | 1 |
| `fVar3` | local | 3 |
| `fVar4` | local | 1 |
| `iVar1` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0056eab0["FUN_0056eab0"]
    FUN_006d16a0_caller["FUN_006d16a0"]
    FUN_006d16a0_caller --> FUN_0056eab0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006d16a0` | `—` | `0x6d16a0` |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6d1768` | FUN_006d16a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6671c1` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
