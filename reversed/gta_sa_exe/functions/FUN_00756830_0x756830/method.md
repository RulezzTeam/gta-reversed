# Function: `FUN_00756830`

| Property | Value |
| -------- | ----- |
| **Address** | `0x756830` |
| **Signature** | `undefined FUN_00756830(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 22 | **Edges:** 32

```mermaid
flowchart TD
    BB0["Block 0\n0x756830\n0x75684d"]
    BB1["Block 1\n0x7568dc\n0x7568de"]
    BB2["Block 2\n0x7568e8\n0x7568f2"]
    BB3["Block 3\n0x7568f4\n0x7568fb"]
    BB4["Block 4\n0x7568fd\n0x756900"]
    BB5["Block 5\n0x756902\n0x756904"]
    BB6["Block 6\n0x75691b\n0x75692a"]
    BB7["Block 7\n0x756906\n0x756919"]
    BB8["Block 8\n0x75692e\n0x756938"]
    BB9["Block 9\n0x75693c\n0x756946"]
    BB10["Block 10\n0x756948\n0x756950"]
    BB11["Block 11\n0x756853\n0x756855"]
    BB12["Block 12\n0x756864\n0x75686e"]
    BB13["Block 13\n0x756870\n0x756877"]
    BB14["Block 14\n0x756879\n0x75687c"]
    BB15["Block 15\n0x75687e\n0x756882"]
    BB16["Block 16\n0x75689f\n0x7568b4"]
    BB17["Block 17\n0x756884\n0x75689d"]
    BB18["Block 18\n0x7568b8\n0x7568c2"]
    BB19["Block 19\n0x7568c6\n0x7568d0"]
    BB20["Block 20\n0x7568d2\n0x7568db"]
    BB21["Block 21\n0x756951\n0x756957"]
    BB0 -->|"branch false"| BB11
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB21
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB9
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB9
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB9
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB2
    BB11 -->|"branch false"| BB21
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB19
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB19
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB19
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB18
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB12
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x756830 | 0x75684d | 0 | 2 |
| 1 | 0x7568dc | 0x7568de | 1 | 2 |
| 2 | 0x7568e8 | 0x7568f2 | 2 | 2 |
| 3 | 0x7568f4 | 0x7568fb | 1 | 2 |
| 4 | 0x7568fd | 0x756900 | 1 | 2 |
| 5 | 0x756902 | 0x756904 | 1 | 2 |
| 6 | 0x75691b | 0x75692a | 1 | 1 |
| 7 | 0x756906 | 0x756919 | 1 | 1 |
| 8 | 0x75692e | 0x756938 | 2 | 1 |
| 9 | 0x75693c | 0x756946 | 4 | 2 |
| 10 | 0x756948 | 0x756950 | 1 | 0 |
| 11 | 0x756853 | 0x756855 | 1 | 2 |
| 12 | 0x756864 | 0x75686e | 2 | 2 |
| 13 | 0x756870 | 0x756877 | 1 | 2 |
| 14 | 0x756879 | 0x75687c | 1 | 2 |
| 15 | 0x75687e | 0x756882 | 1 | 2 |
| 16 | 0x75689f | 0x7568b4 | 1 | 1 |
| 17 | 0x756884 | 0x75689d | 1 | 1 |
| 18 | 0x7568b8 | 0x7568c2 | 2 | 1 |
| 19 | 0x7568c6 | 0x7568d0 | 4 | 2 |
| 20 | 0x7568d2 | 0x7568db | 1 | 0 |
| 21 | 0x756951 | 0x756957 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar4` | local | 1 |
| `param_1` | param | 7 |
| `param_2` | param | 5 |
| `param_3` | param | 8 |
| `param_4` | param | 1 |
| `sVar2` | local | 2 |
| `sVar3` | local | 1 |
| `uVar1` | local | 1 |
| `uVar5` | local | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | short * |
| parameter | param_1 | short * |
| parameter | param_4 | int |
| parameter | param_3 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x18, 4) |
| global_write | addr: (register, 0x18, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x8, 4) |
| global_write | addr: (register, 0x8, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x756bf0` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
