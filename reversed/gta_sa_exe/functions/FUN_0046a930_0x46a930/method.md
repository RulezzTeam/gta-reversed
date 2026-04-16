# Function: `FUN_0046a930`

| Property | Value |
| -------- | ----- |
| **Address** | `0x46a930` |
| **Signature** | `undefined FUN_0046a930(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x46a930\n0x46a933"]
    BB1["Block 1\n0x46a935\n0x46a937"]
    BB2["Block 2\n0x46a939\n0x46a944"]
    BB3["Block 3\n0x46a94a\n0x46a94a"]
    BB4["Block 4\n0x46a946\n0x46a948"]
    BB5["Block 5\n0x46a94c\n0x46a94f"]
    BB6["Block 6\n0x46a951\n0x46a953"]
    BB7["Block 7\n0x46a955\n0x46a999"]
    BB8["Block 8\n0x46a9a8\n0x46a9ac"]
    BB9["Block 9\n0x46a9af\n0x46a9b0"]
    BB10["Block 10\n0x46a99b\n0x46a9a5"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB7
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB1
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB10
    BB8 -->|"fallthrough"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x46a930 | 0x46a933 | 0 | 1 |
| 1 | 0x46a935 | 0x46a937 | 2 | 2 |
| 2 | 0x46a939 | 0x46a944 | 1 | 2 |
| 3 | 0x46a94a | 0x46a94a | 1 | 1 |
| 4 | 0x46a946 | 0x46a948 | 1 | 1 |
| 5 | 0x46a94c | 0x46a94f | 2 | 2 |
| 6 | 0x46a951 | 0x46a953 | 1 | 2 |
| 7 | 0x46a955 | 0x46a999 | 2 | 2 |
| 8 | 0x46a9a8 | 0x46a9ac | 1 | 1 |
| 9 | 0x46a9af | 0x46a9b0 | 2 | 0 |
| 10 | 0x46a99b | 0x46a9a5 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar2` | local | 4 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `param_6` | param | 1 |
| `puVar1` | local | 1 |
| `uVar3` | local | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_6 | float |
| parameter | param_3 | undefined2 |
| parameter | param_2 | undefined2 |
| parameter | param_5 | undefined1 |
| parameter | param_4 | undefined1 |
| parameter | param_1 | undefined2 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x10000053, 4) |
| global_write | addr: (unique, 0x10000057, 4) |
| global_write | addr: (unique, 0x1000005f, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x1000005b, 4) |
| return | ['(const, 0x0, 4)'] |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x476d86` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x476df6` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
