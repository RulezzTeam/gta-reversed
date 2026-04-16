# Function: `FUN_008030c0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x8030c0` |
| **Signature** | `undefined FUN_008030c0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 23 | **Edges:** 29

```mermaid
flowchart TD
    BB0["Block 0\n0x8030c0\n0x8030e3"]
    BB1["Block 1\n0x8030e9\n0x8030eb"]
    BB2["Block 2\n0x8030f1\n0x8030f4"]
    BB3["Block 3\n0x8031c3\n0x8031e0"]
    BB4["Block 4\n0x8031e2\n0x8031e9"]
    BB5["Block 5\n0x8031ea\n0x803202"]
    BB6["Block 6\n0x8030fa\n0x8030fd"]
    BB7["Block 7\n0x803103\n0x803129"]
    BB8["Block 8\n0x803136\n0x803146"]
    BB9["Block 9\n0x80312b\n0x803134"]
    BB10["Block 10\n0x803148\n0x80316a"]
    BB11["Block 11\n0x8031e2\n0x8031e9"]
    BB12["Block 12\n0x80316c\n0x803174"]
    BB13["Block 13\n0x803177\n0x803177"]
    BB14["Block 14\n0x803177\n0x803177"]
    BB15["Block 15\n0x803179\n0x80317b"]
    BB16["Block 16\n0x80317e\n0x80317e"]
    BB17["Block 17\n0x80317e\n0x80317e"]
    BB18["Block 18\n0x803180\n0x8031a1"]
    BB19["Block 19\n0x8031bb\n0x8031c2"]
    BB20["Block 20\n0x8031a3\n0x8031ad"]
    BB21["Block 21\n0x8031b3\n0x8031ba"]
    BB22["Block 22\n0x803205\n0x80320c"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB6
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB11
    BB5 -->|"fallthrough"| BB22
    BB6 -->|"branch false"| BB22
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB12 -->|"fallthrough"| BB14
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB14
    BB15 -->|"fallthrough"| BB17
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB17
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB20 -->|"branch false"| BB6
    BB20 -->|"branch true"| BB21
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x8030c0 | 0x8030e3 | 0 | 2 |
| 1 | 0x8030e9 | 0x8030eb | 1 | 2 |
| 2 | 0x8030f1 | 0x8030f4 | 1 | 2 |
| 3 | 0x8031c3 | 0x8031e0 | 3 | 2 |
| 4 | 0x8031e2 | 0x8031e9 | 1 | 0 |
| 5 | 0x8031ea | 0x803202 | 1 | 1 |
| 6 | 0x8030fa | 0x8030fd | 2 | 2 |
| 7 | 0x803103 | 0x803129 | 1 | 2 |
| 8 | 0x803136 | 0x803146 | 1 | 1 |
| 9 | 0x80312b | 0x803134 | 1 | 1 |
| 10 | 0x803148 | 0x80316a | 2 | 2 |
| 11 | 0x8031e2 | 0x8031e9 | 1 | 0 |
| 12 | 0x80316c | 0x803174 | 1 | 1 |
| 13 | 0x803177 | 0x803177 | 2 | 2 |
| 14 | 0x803177 | 0x803177 | 1 | 1 |
| 15 | 0x803179 | 0x80317b | 1 | 1 |
| 16 | 0x80317e | 0x80317e | 2 | 2 |
| 17 | 0x80317e | 0x80317e | 1 | 1 |
| 18 | 0x803180 | 0x8031a1 | 1 | 2 |
| 19 | 0x8031bb | 0x8031c2 | 1 | 0 |
| 20 | 0x8031a3 | 0x8031ad | 1 | 2 |
| 21 | 0x8031b3 | 0x8031ba | 1 | 0 |
| 22 | 0x803205 | 0x80320c | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 6 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `pcStack_4` | local | 3 |
| `pcVar2` | local | 1 |
| `pcVar5` | local | 10 |
| `pcVar6` | local | 6 |
| `uVar3` | local | 6 |
| `uVar4` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_4 | undefined4 |
| parameter | param_1 | undefined4 |
| parameter | param_3 | undefined * |
| parameter | param_2 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x80e9b0, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x803210, 8) |
| global_write | addr: (unique, 0x10000143, 4) |
| global_write | addr: (register, 0x1c, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (stack, 0xc, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x803210, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (stack, 0xc, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_008030c0["FUN_008030c0"]
    FUN_00803310_caller["FUN_00803310"]
    FUN_00803310_caller --> FUN_008030c0
    FUN_00802fd0_caller["FUN_00802fd0"]
    FUN_00802fd0_caller --> FUN_008030c0
    FUN_0080e9b0_callee["FUN_0080e9b0"]
    FUN_008030c0 -->|"call"| FUN_0080e9b0_callee
    None_callee[""]
    FUN_008030c0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_008030c0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_008030c0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_008030c0 --->|"indirect"| None_callee
    FUN_00803210_callee["FUN_00803210"]
    FUN_008030c0 -->|"call"| FUN_00803210_callee
    None_callee[""]
    FUN_008030c0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_008030c0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_008030c0 --->|"indirect"| None_callee
    FUN_00803210_callee["FUN_00803210"]
    FUN_008030c0 -->|"call"| FUN_00803210_callee
    None_callee[""]
    FUN_008030c0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_008030c0 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00803310` | `—` | `0x803310` |
| `FUN_00802fd0` | `—` | `0x802fd0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0080e9b0` | `—` | `0x80e9b0` | `0x8030d9` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x80310c` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x80311a` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x80313d` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x80314f` | Yes | No |  |
| `FUN_00803210` | `—` | `0x803210` | `0x80315e` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x80318c` | Yes | No |  |
| `(stack, 0xc, 4)` | `—` | `(stack, 0xc, 4)` | `0x803198` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x8031c9` | Yes | No |  |
| `FUN_00803210` | `—` | `0x803210` | `0x8031d4` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x8031f2` | Yes | No |  |
| `(stack, 0xc, 4)` | `—` | `(stack, 0xc, 4)` | `0x8031fe` | Yes | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x80332a` | FUN_00803310 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8030ad` | FUN_00802fd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
