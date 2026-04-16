# Function: `FUN_0145df1c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x145df1c` |
| **Signature** | `undefined FUN_0145df1c(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 17 | **Edges:** 22

```mermaid
flowchart TD
    BB0["Block 0\n0x145df1c\n0x145df34"]
    BB1["Block 1\n0x145df40\n0x145df46"]
    BB2["Block 2\n0x145dfd6\n0x145dfdc"]
    BB3["Block 3\n0x145dfde\n0x145e016"]
    BB4["Block 4\n0x145e018\n0x145e018"]
    BB5["Block 5\n0x145e01a\n0x145e020"]
    BB6["Block 6\n0x145e023\n0x145e031"]
    BB7["Block 7\n0x145e033\n0x145e033"]
    BB8["Block 8\n0x145e035\n0x145e051"]
    BB9["Block 9\n0x145e033\n0x145e033"]
    BB10["Block 10\n0x145e018\n0x145e018"]
    BB11["Block 11\n0x145df4c\n0x145df87"]
    BB12["Block 12\n0x145df89\n0x145df8f"]
    BB13["Block 13\n0x145df92\n0x145dfc7"]
    BB14["Block 14\n0x145dfc9\n0x145dfc9"]
    BB15["Block 15\n0x145df36\n0x145dfd1"]
    BB16["Block 16\n0x145dfc9\n0x145dfc9"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB11
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB10
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB10
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"fallthrough"| BB9
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB9
    BB10 -->|"fallthrough"| BB10
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"fallthrough"| BB16
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB16
    BB15 -->|"fallthrough"| BB1
    BB16 -->|"fallthrough"| BB16
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x145df1c | 0x145df34 | 0 | 1 |
| 1 | 0x145df40 | 0x145df46 | 2 | 2 |
| 2 | 0x145dfd6 | 0x145dfdc | 1 | 2 |
| 3 | 0x145dfde | 0x145e016 | 1 | 1 |
| 4 | 0x145e018 | 0x145e018 | 2 | 2 |
| 5 | 0x145e01a | 0x145e020 | 1 | 1 |
| 6 | 0x145e023 | 0x145e031 | 2 | 1 |
| 7 | 0x145e033 | 0x145e033 | 2 | 2 |
| 8 | 0x145e035 | 0x145e051 | 1 | 0 |
| 9 | 0x145e033 | 0x145e033 | 1 | 1 |
| 10 | 0x145e018 | 0x145e018 | 1 | 1 |
| 11 | 0x145df4c | 0x145df87 | 1 | 2 |
| 12 | 0x145df89 | 0x145df8f | 1 | 1 |
| 13 | 0x145df92 | 0x145dfc7 | 2 | 1 |
| 14 | 0x145dfc9 | 0x145dfc9 | 2 | 2 |
| 15 | 0x145df36 | 0x145dfd1 | 1 | 1 |
| 16 | 0x145dfc9 | 0x145dfc9 | 1 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iStack_30` | local | 30 |
| `iStack_8` | local | 19 |
| `iStack_c` | local | 20 |
| `iVar1` | local | 10 |
| `param_1` | param | 1 |
| `param_2` | param | 5 |
| `param_3` | param | 1 |
| `puStack_34` | local | 27 |
| `puStack_38` | local | 25 |
| `puVar2` | local | 11 |
| `puVar3` | local | 11 |
| `uStack_3c` | local | 20 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | int |
| parameter | param_1 | undefined4 |
| parameter | param_2 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x145d07c, 8) |
| call_arg | callee: (ram, 0x145a92c, 8) |
| call_arg | callee: (ram, 0x145d07c, 8) |
| call_arg | callee: (ram, 0x145a92c, 8) |
| call_arg | callee: (ram, 0x145d83c, 8) |
| call_arg | callee: (ram, 0x145d07c, 8) |
| call_arg | callee: (ram, 0x145a92c, 8) |
| call_arg | callee: (ram, 0x145d07c, 8) |
| call_arg | callee: (ram, 0x145a92c, 8) |
| global_write | addr: (register, 0x1c, 4) |
| call_arg | callee: (ram, 0x145d07c, 8) |
| call_arg | callee: (ram, 0x145a92c, 8) |
| call_arg | callee: (ram, 0x145d07c, 8) |
| call_arg | callee: (ram, 0x145a92c, 8) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (register, 0x1c, 4) |
| call_arg | callee: (ram, 0x145e14c, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0145df1c["FUN_0145df1c"]
    FUN_0145e20c_caller["FUN_0145e20c"]
    FUN_0145e20c_caller --> FUN_0145df1c
    FUN_0145dd0c_caller["FUN_0145dd0c"]
    FUN_0145dd0c_caller --> FUN_0145df1c
    FUN_0145d07c_callee["FUN_0145d07c"]
    FUN_0145df1c -->|"call"| FUN_0145d07c_callee
    FUN_0145a92c_callee["FUN_0145a92c"]
    FUN_0145df1c -->|"call"| FUN_0145a92c_callee
    FUN_0145d07c_callee["FUN_0145d07c"]
    FUN_0145df1c -->|"call"| FUN_0145d07c_callee
    FUN_0145a92c_callee["FUN_0145a92c"]
    FUN_0145df1c -->|"call"| FUN_0145a92c_callee
    FUN_0145d83c_callee["FUN_0145d83c"]
    FUN_0145df1c -->|"call"| FUN_0145d83c_callee
    FUN_0145d07c_callee["FUN_0145d07c"]
    FUN_0145df1c -->|"call"| FUN_0145d07c_callee
    FUN_0145a92c_callee["FUN_0145a92c"]
    FUN_0145df1c -->|"call"| FUN_0145a92c_callee
    FUN_0145d07c_callee["FUN_0145d07c"]
    FUN_0145df1c -->|"call"| FUN_0145d07c_callee
    FUN_0145a92c_callee["FUN_0145a92c"]
    FUN_0145df1c -->|"call"| FUN_0145a92c_callee
    FUN_0145d07c_callee["FUN_0145d07c"]
    FUN_0145df1c -->|"call"| FUN_0145d07c_callee
    FUN_0145a92c_callee["FUN_0145a92c"]
    FUN_0145df1c -->|"call"| FUN_0145a92c_callee
    FUN_0145d07c_callee["FUN_0145d07c"]
    FUN_0145df1c -->|"call"| FUN_0145d07c_callee
    FUN_0145a92c_callee["FUN_0145a92c"]
    FUN_0145df1c -->|"call"| FUN_0145a92c_callee
    FUN_0145e14c_callee["FUN_0145e14c"]
    FUN_0145df1c -->|"call"| FUN_0145e14c_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0145e20c` | `—` | `0x145e20c` |
| `FUN_0145dd0c` | `—` | `0x145dd0c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0145d07c` | `—` | `0x145d07c` | `0x145df5a` | No | No |  |
| `FUN_0145a92c` | `—` | `0x145a92c` | `0x145df61` | No | No |  |
| `FUN_0145d07c` | `—` | `0x145d07c` | `0x145df72` | No | No |  |
| `FUN_0145a92c` | `—` | `0x145a92c` | `0x145df79` | No | No |  |
| `FUN_0145d83c` | `—` | `0x145d83c` | `0x145df80` | No | No |  |
| `FUN_0145d07c` | `—` | `0x145d07c` | `0x145df9d` | No | No |  |
| `FUN_0145a92c` | `—` | `0x145a92c` | `0x145dfa4` | No | No |  |
| `FUN_0145d07c` | `—` | `0x145d07c` | `0x145dfb6` | No | No |  |
| `FUN_0145a92c` | `—` | `0x145a92c` | `0x145dfbd` | No | No |  |
| `FUN_0145d07c` | `—` | `0x145d07c` | `0x145dfec` | No | No |  |
| `FUN_0145a92c` | `—` | `0x145a92c` | `0x145dff3` | No | No |  |
| `FUN_0145d07c` | `—` | `0x145d07c` | `0x145e005` | No | No |  |
| `FUN_0145a92c` | `—` | `0x145a92c` | `0x145e00c` | No | No |  |
| `FUN_0145e14c` | `—` | `0x145e14c` | `0x145e041` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x145dd8a` | FUN_0145dd0c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x145e251` | FUN_0145e20c | — | UNCONDITIONAL_CALL | Yes | Yes |
