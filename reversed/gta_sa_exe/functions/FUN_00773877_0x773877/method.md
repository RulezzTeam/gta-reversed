# Function: `FUN_00773877`

| Property | Value |
| -------- | ----- |
| **Address** | `0x773877` |
| **Signature** | `undefined FUN_00773877(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 19 | **Edges:** 31

```mermaid
flowchart TD
    BB0["Block 0\n0x773877\n0x773887"]
    BB1["Block 1\n0x773889\n0x773892"]
    BB2["Block 2\n0x773897\n0x7738a0"]
    BB3["Block 3\n0x7738a6\n0x7738b9"]
    BB4["Block 4\n0x7738c3\n0x7738cf"]
    BB5["Block 5\n0x7738d1\n0x7738d5"]
    BB6["Block 6\n0x7738d7\n0x7738e6"]
    BB7["Block 7\n0x7738e8\n0x7738e8"]
    BB8["Block 8\n0x7738eb\n0x7738f3"]
    BB9["Block 9\n0x7738f5\n0x7738f8"]
    BB10["Block 10\n0x7738fb\n0x77390a"]
    BB11["Block 11\n0x77390c\n0x773910"]
    BB12["Block 12\n0x773912\n0x773921"]
    BB13["Block 13\n0x773923\n0x77392f"]
    BB14["Block 14\n0x773931\n0x773940"]
    BB15["Block 15\n0x773942\n0x773954"]
    BB16["Block 16\n0x773956\n0x773956"]
    BB17["Block 17\n0x7738bb\n0x7738be"]
    BB18["Block 18\n0x77395a\n0x77395c"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB18
    BB2 -->|"branch false"| BB18
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB17
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB17
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB17
    BB6 -->|"branch false"| BB16
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB15
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB17
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB17
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB17
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB17
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB10
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB8
    BB16 -->|"fallthrough"| BB18
    BB17 -->|"fallthrough"| BB18
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x773877 | 0x773887 | 0 | 2 |
| 1 | 0x773889 | 0x773892 | 1 | 1 |
| 2 | 0x773897 | 0x7738a0 | 1 | 2 |
| 3 | 0x7738a6 | 0x7738b9 | 1 | 2 |
| 4 | 0x7738c3 | 0x7738cf | 1 | 2 |
| 5 | 0x7738d1 | 0x7738d5 | 1 | 2 |
| 6 | 0x7738d7 | 0x7738e6 | 1 | 2 |
| 7 | 0x7738e8 | 0x7738e8 | 1 | 1 |
| 8 | 0x7738eb | 0x7738f3 | 2 | 2 |
| 9 | 0x7738f5 | 0x7738f8 | 1 | 1 |
| 10 | 0x7738fb | 0x77390a | 2 | 2 |
| 11 | 0x77390c | 0x773910 | 1 | 2 |
| 12 | 0x773912 | 0x773921 | 1 | 2 |
| 13 | 0x773923 | 0x77392f | 1 | 2 |
| 14 | 0x773931 | 0x773940 | 1 | 2 |
| 15 | 0x773942 | 0x773954 | 2 | 2 |
| 16 | 0x773956 | 0x773956 | 2 | 1 |
| 17 | 0x7738bb | 0x7738be | 7 | 1 |
| 18 | 0x77395a | 0x77395c | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar5` | local | 5 |
| `iVar2` | local | 1 |
| `param_1` | param | 4 |
| `param_2` | param | 4 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `piVar1` | local | 1 |
| `piVar3` | local | 1 |
| `puStack_c` | local | 3 |
| `puVar4` | local | 3 |
| `uStack_8` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | uint |
| parameter | param_1 | undefined4 * |
| parameter | param_4 | uint |
| parameter | param_3 | uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7850ce, 8) |
| call_arg | callee: (ram, 0x7850b8, 8) |
| call_arg | callee: (ram, 0x7850ce, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00773877["FUN_00773877"]
    FUN_00776904_caller["FUN_00776904"]
    FUN_00776904_caller --> FUN_00773877
    FUN_007850ce_callee["FUN_007850ce"]
    FUN_00773877 -->|"call"| FUN_007850ce_callee
    FUN_007850b8_callee["FUN_007850b8"]
    FUN_00773877 -->|"call"| FUN_007850b8_callee
    FUN_007850ce_callee["FUN_007850ce"]
    FUN_00773877 -->|"call"| FUN_007850ce_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00776904` | `—` | `0x776904` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007850ce` | `—` | `0x7850ce` | `0x7738b0` | No | No |  |
| `FUN_007850b8` | `—` | `0x7850b8` | `0x7738c8` | No | No |  |
| `FUN_007850ce` | `—` | `0x7850ce` | `0x773903` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x779826` | FUN_00776904 | — | UNCONDITIONAL_CALL | Yes | Yes |
