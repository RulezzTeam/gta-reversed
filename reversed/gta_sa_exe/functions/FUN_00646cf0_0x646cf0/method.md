# Function: `FUN_00646cf0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x646cf0` |
| **Signature** | `undefined FUN_00646cf0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 14 | **Edges:** 19

```mermaid
flowchart TD
    BB0["Block 0\n0x646cf0\n0x646cfc"]
    BB1["Block 1\n0x646d28\n0x646d2a"]
    BB2["Block 2\n0x646d03\n0x646d0e"]
    BB3["Block 3\n0x646d10\n0x646d14"]
    BB4["Block 4\n0x646d17\n0x646d1e"]
    BB5["Block 5\n0x646d20\n0x646d27"]
    BB6["Block 6\n0x646d54\n0x646d54"]
    BB7["Block 7\n0x646d30\n0x646d30"]
    BB8["Block 8\n0x646d2c\n0x646d2e"]
    BB9["Block 9\n0x646d32\n0x646d3c"]
    BB10["Block 10\n0x646d3e\n0x646d42"]
    BB11["Block 11\n0x646d45\n0x646d4b"]
    BB12["Block 12\n0x646d4d\n0x646d51"]
    BB13["Block 13\n0x646d54\n0x646d54"]
    BB0 -->|"switch case"| BB8
    BB0 -->|"switch case"| BB7
    BB0 -->|"switch case"| BB2
    BB0 -->|"switch case"| BB1
    BB0 -->|"switch case"| BB13
    BB1 -->|"fallthrough"| BB9
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB13
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x646cf0 | 0x646cfc | 0 | 5 |
| 1 | 0x646d28 | 0x646d2a | 1 | 1 |
| 2 | 0x646d03 | 0x646d0e | 1 | 2 |
| 3 | 0x646d10 | 0x646d14 | 1 | 1 |
| 4 | 0x646d17 | 0x646d1e | 2 | 2 |
| 5 | 0x646d20 | 0x646d27 | 1 | 0 |
| 6 | 0x646d54 | 0x646d54 | 1 | 0 |
| 7 | 0x646d30 | 0x646d30 | 1 | 1 |
| 8 | 0x646d2c | 0x646d2e | 1 | 1 |
| 9 | 0x646d32 | 0x646d3c | 3 | 2 |
| 10 | 0x646d3e | 0x646d42 | 1 | 1 |
| 11 | 0x646d45 | 0x646d4b | 2 | 2 |
| 12 | 0x646d4d | 0x646d51 | 1 | 1 |
| 13 | 0x646d54 | 0x646d54 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar1` | local | 4 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_2 | undefined4 |
| parameter | param_3 | undefined1 * |
| parameter | param_4 | undefined1 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (stack, 0xc, 4) |
| global_write | addr: (stack, 0x10, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (stack, 0xc, 4) |
| global_write | addr: (stack, 0x10, 4) |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x641b1d` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
