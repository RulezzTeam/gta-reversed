# Function: `FUN_0077ffde`

| Property | Value |
| -------- | ----- |
| **Address** | `0x77ffde` |
| **Signature** | `undefined FUN_0077ffde(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x77ffde\n0x77ffe5"]
    BB1["Block 1\n0x77ffee\n0x77fff8"]
    BB2["Block 2\n0x77fffa\n0x780000"]
    BB3["Block 3\n0x780002\n0x780005"]
    BB4["Block 4\n0x78000e\n0x78001b"]
    BB5["Block 5\n0x780024\n0x780024"]
    BB6["Block 6\n0x78001d\n0x780022"]
    BB7["Block 7\n0x780026\n0x780036"]
    BB8["Block 8\n0x780007\n0x78000c"]
    BB9["Block 9\n0x77ffe7\n0x77ffec"]
    BB10["Block 10\n0x780037\n0x780038"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB9
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB8
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB8
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB8
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"fallthrough"| BB10
    BB8 -->|"fallthrough"| BB10
    BB9 -->|"fallthrough"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x77ffde | 0x77ffe5 | 0 | 2 |
| 1 | 0x77ffee | 0x77fff8 | 1 | 2 |
| 2 | 0x77fffa | 0x780000 | 1 | 2 |
| 3 | 0x780002 | 0x780005 | 1 | 2 |
| 4 | 0x78000e | 0x78001b | 1 | 2 |
| 5 | 0x780024 | 0x780024 | 1 | 1 |
| 6 | 0x78001d | 0x780022 | 1 | 1 |
| 7 | 0x780026 | 0x780036 | 2 | 1 |
| 8 | 0x780007 | 0x78000c | 3 | 1 |
| 9 | 0x77ffe7 | 0x77ffec | 1 | 1 |
| 10 | 0x780037 | 0x780038 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar3` | local | 3 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `puVar1` | local | 1 |
| `uVar2` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | int * |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (stack, 0x8, 4) |
| global_write | addr: (unique, 0x16b00, 4) |
| global_write | addr: (unique, 0x16b00, 4) |
| global_write | addr: (stack, 0x8, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x87ad6c` | — | — | DATA | No | Yes |
