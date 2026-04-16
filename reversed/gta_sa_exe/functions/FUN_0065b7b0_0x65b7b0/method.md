# Function: `FUN_0065b7b0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x65b7b0` |
| **Signature** | `undefined FUN_0065b7b0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x65b7b0\n0x65b7be"]
    BB1["Block 1\n0x65b7c0\n0x65b7cb"]
    BB2["Block 2\n0x65b7cd\n0x65b7d8"]
    BB3["Block 3\n0x65b7da\n0x65b7e6"]
    BB4["Block 4\n0x65b80e\n0x65b815"]
    BB5["Block 5\n0x65b7e8\n0x65b80b"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x65b7b0 | 0x65b7be | 0 | 2 |
| 1 | 0x65b7c0 | 0x65b7cb | 1 | 2 |
| 2 | 0x65b7cd | 0x65b7d8 | 1 | 2 |
| 3 | 0x65b7da | 0x65b7e6 | 1 | 2 |
| 4 | 0x65b80e | 0x65b815 | 1 | 0 |
| 5 | 0x65b7e8 | 0x65b80b | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | float |
| parameter | param_3 | undefined1 |
| parameter | param_1 | float * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x65bcbd` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
