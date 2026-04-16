# Function: `FUN_006f2d90`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6f2d90` |
| **Signature** | `undefined FUN_006f2d90(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x6f2d90\n0x6f2d99"]
    BB1["Block 1\n0x6f2d9b\n0x6f2db3"]
    BB2["Block 2\n0x6f2db7\n0x6f2dbf"]
    BB3["Block 3\n0x6f2dc1\n0x6f2dc7"]
    BB4["Block 4\n0x6f2dc8\n0x6f2dc8"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB2
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6f2d90 | 0x6f2d99 | 0 | 2 |
| 1 | 0x6f2d9b | 0x6f2db3 | 1 | 1 |
| 2 | 0x6f2db7 | 0x6f2dbf | 2 | 2 |
| 3 | 0x6f2dc1 | 0x6f2dc7 | 1 | 1 |
| 4 | 0x6f2dc8 | 0x6f2dc8 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 3 |
| `pcVar2` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | char * |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (register, 0x18, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x47afb7` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x479d7f` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
