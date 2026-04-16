# Function: `FUN_0052f510`

| Property | Value |
| -------- | ----- |
| **Address** | `0x52f510` |
| **Signature** | `undefined FUN_0052f510(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x52f510\n0x52f52d"]
    BB1["Block 1\n0x52f530\n0x52f53d"]
    BB2["Block 2\n0x52f53f\n0x52f53f"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x52f510 | 0x52f52d | 0 | 1 |
| 1 | 0x52f530 | 0x52f53d | 2 | 2 |
| 2 | 0x52f53f | 0x52f53f | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 3 |
| `in_ECX` | local | 1 |
| `pbVar1` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000004, 4) |
| global_write | addr: (unique, 0x10000008, 4) |
| global_write | addr: (unique, 0x1000000c, 4) |
| global_write | addr: (unique, 0x10000010, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x0, 4) |
| return | ['(const, 0x0, 4)'] |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x744980` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7448d6` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
