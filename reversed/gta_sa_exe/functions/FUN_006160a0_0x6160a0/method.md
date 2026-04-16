# Function: `FUN_006160a0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6160a0` |
| **Signature** | `undefined FUN_006160a0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 18 | **Edges:** 29

```mermaid
flowchart TD
    BB0["Block 0\n0x6160a0\n0x6160e5"]
    BB1["Block 1\n0x6160e7\n0x6160f3"]
    BB2["Block 2\n0x6160f5\n0x6160ff"]
    BB3["Block 3\n0x616101\n0x616101"]
    BB4["Block 4\n0x616103\n0x61610e"]
    BB5["Block 5\n0x616110\n0x616112"]
    BB6["Block 6\n0x616118\n0x616128"]
    BB7["Block 7\n0x61612a\n0x61612e"]
    BB8["Block 8\n0x616130\n0x616132"]
    BB9["Block 9\n0x616134\n0x61613f"]
    BB10["Block 10\n0x616142\n0x616144"]
    BB11["Block 11\n0x616146\n0x616151"]
    BB12["Block 12\n0x616153\n0x616155"]
    BB13["Block 13\n0x616158\n0x616165"]
    BB14["Block 14\n0x616167\n0x61616b"]
    BB15["Block 15\n0x61616d\n0x616178"]
    BB16["Block 16\n0x61617b\n0x61617d"]
    BB17["Block 17\n0x61617f\n0x616186"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB11
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB10
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB10
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB6
    BB11 -->|"branch false"| BB17
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB16
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB13
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6160a0 | 0x6160e5 | 0 | 2 |
| 1 | 0x6160e7 | 0x6160f3 | 1 | 2 |
| 2 | 0x6160f5 | 0x6160ff | 1 | 2 |
| 3 | 0x616101 | 0x616101 | 1 | 1 |
| 4 | 0x616103 | 0x61610e | 4 | 2 |
| 5 | 0x616110 | 0x616112 | 1 | 1 |
| 6 | 0x616118 | 0x616128 | 2 | 2 |
| 7 | 0x61612a | 0x61612e | 1 | 2 |
| 8 | 0x616130 | 0x616132 | 1 | 2 |
| 9 | 0x616134 | 0x61613f | 1 | 1 |
| 10 | 0x616142 | 0x616144 | 4 | 2 |
| 11 | 0x616146 | 0x616151 | 2 | 2 |
| 12 | 0x616153 | 0x616155 | 1 | 1 |
| 13 | 0x616158 | 0x616165 | 2 | 2 |
| 14 | 0x616167 | 0x61616b | 1 | 2 |
| 15 | 0x61616d | 0x616178 | 1 | 1 |
| 16 | 0x61617b | 0x61617d | 3 | 2 |
| 17 | 0x61617f | 0x616186 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar3` | local | 7 |
| `iVar4` | local | 2 |
| `iVar5` | local | 5 |
| `iVar6` | local | 9 |
| `piVar2` | local | 3 |
| `puVar1` | local | 1 |
| `uStack_4` | local | 12 |
| `uStack_8` | local | 12 |
| `uStack_c` | local | 12 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x56e250, 8) |
| call_arg | callee: (ram, 0x56e210, 8) |
| call_arg | callee: (ram, 0x600ff0, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x615dc0, 8) |
| call_arg | callee: (ram, 0x616000, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_006160a0["FUN_006160a0"]
    FUN_004404a0_caller["FUN_004404a0"]
    FUN_004404a0_caller --> FUN_006160a0
    FUN_0040eb70_caller["FUN_0040eb70"]
    FUN_0040eb70_caller --> FUN_006160a0
    FUN_0056e250_callee["FUN_0056e250"]
    FUN_006160a0 -->|"call"| FUN_0056e250_callee
    FUN_0056e210_callee["FUN_0056e210"]
    FUN_006160a0 -->|"call"| FUN_0056e210_callee
    FUN_00600ff0_callee["FUN_00600ff0"]
    FUN_006160a0 -->|"call"| FUN_00600ff0_callee
    None_callee[""]
    FUN_006160a0 --->|"indirect"| None_callee
    FUN_00615dc0_callee["FUN_00615dc0"]
    FUN_006160a0 -->|"call"| FUN_00615dc0_callee
    FUN_00616000_callee["FUN_00616000"]
    FUN_006160a0 -->|"call"| FUN_00616000_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004404a0` | `—` | `0x4404a0` |
| `FUN_0040eb70` | `—` | `0x40eb70` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0056e250` | `—` | `0x56e250` | `0x6160af` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x6160cb` | No | No |  |
| `FUN_00600ff0` | `—` | `0x600ff0` | `0x6160dc` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x6160eb` | Yes | No |  |
| `FUN_00615dc0` | `—` | `0x615dc0` | `0x61613a` | No | No |  |
| `FUN_00616000` | `—` | `0x616000` | `0x616173` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x40ed66` | FUN_0040eb70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x440a08` | FUN_004404a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47b977` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
