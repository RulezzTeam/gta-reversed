# Function: `FUN_00583e50`

| Property | Value |
| -------- | ----- |
| **Address** | `0x583e50` |
| **Signature** | `undefined FUN_00583e50(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x583e50\n0x583e57"]
    BB1["Block 1\n0x583e59\n0x583e71"]
    BB2["Block 2\n0x583e73\n0x583e7c"]
    BB3["Block 3\n0x583e7e\n0x583e81"]
    BB4["Block 4\n0x583e83\n0x583e8f"]
    BB5["Block 5\n0x583e91\n0x583e98"]
    BB6["Block 6\n0x583e9a\n0x583ea2"]
    BB7["Block 7\n0x583ea8\n0x583ea8"]
    BB0 -->|"branch false"| BB7
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB7
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB7
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB7
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x583e50 | 0x583e57 | 0 | 2 |
| 1 | 0x583e59 | 0x583e71 | 1 | 2 |
| 2 | 0x583e73 | 0x583e7c | 1 | 2 |
| 3 | 0x583e7e | 0x583e81 | 1 | 2 |
| 4 | 0x583e83 | 0x583e8f | 1 | 2 |
| 5 | 0x583e91 | 0x583e98 | 1 | 2 |
| 6 | 0x583e9a | 0x583ea2 | 1 | 1 |
| 7 | 0x583ea8 | 0x583ea8 | 7 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `uVar2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | byte |
| parameter | param_1 | uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x476114` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
