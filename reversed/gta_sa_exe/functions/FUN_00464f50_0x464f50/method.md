# Function: `FUN_00464f50`

| Property | Value |
| -------- | ----- |
| **Address** | `0x464f50` |
| **Signature** | `undefined FUN_00464f50(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x464f50\n0x464f61"]
    BB1["Block 1\n0x464f98\n0x464f9d"]
    BB2["Block 2\n0x464f9f\n0x464fa5"]
    BB3["Block 3\n0x464f88\n0x464f8d"]
    BB4["Block 4\n0x464f8f\n0x464f95"]
    BB5["Block 5\n0x464f78\n0x464f7d"]
    BB6["Block 6\n0x464f7f\n0x464f85"]
    BB7["Block 7\n0x464fa8\n0x464fad"]
    BB8["Block 8\n0x464faf\n0x464faf"]
    BB9["Block 9\n0x464f68\n0x464f6d"]
    BB10["Block 10\n0x464f6f\n0x464f75"]
    BB11["Block 11\n0x464fb5\n0x464fb5"]
    BB0 -->|"switch case"| BB9
    BB0 -->|"switch case"| BB7
    BB0 -->|"switch case"| BB5
    BB0 -->|"switch case"| BB3
    BB0 -->|"switch case"| BB1
    BB0 -->|"switch case"| BB11
    BB1 -->|"branch false"| BB11
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB11
    BB3 -->|"branch true"| BB4
    BB5 -->|"branch false"| BB11
    BB5 -->|"branch true"| BB6
    BB7 -->|"branch false"| BB11
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB11
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x464f50 | 0x464f61 | 0 | 6 |
| 1 | 0x464f98 | 0x464f9d | 1 | 2 |
| 2 | 0x464f9f | 0x464fa5 | 1 | 0 |
| 3 | 0x464f88 | 0x464f8d | 1 | 2 |
| 4 | 0x464f8f | 0x464f95 | 1 | 0 |
| 5 | 0x464f78 | 0x464f7d | 1 | 2 |
| 6 | 0x464f7f | 0x464f85 | 1 | 0 |
| 7 | 0x464fa8 | 0x464fad | 1 | 2 |
| 8 | 0x464faf | 0x464faf | 1 | 1 |
| 9 | 0x464f68 | 0x464f6d | 1 | 2 |
| 10 | 0x464f6f | 0x464f75 | 1 | 0 |
| 11 | 0x464fb5 | 0x464fb5 | 7 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_2` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | undefined4 * |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (stack, 0x8, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (stack, 0x8, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (stack, 0x8, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (stack, 0x8, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (stack, 0x8, 4) |
| return | ['(const, 0x0, 4)'] |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x47d86f` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x469c64` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x467563` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x491cb9` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
