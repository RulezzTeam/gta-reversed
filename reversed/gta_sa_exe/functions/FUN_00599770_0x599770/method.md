# Function: `FUN_00599770`

| Property | Value |
| -------- | ----- |
| **Address** | `0x599770` |
| **Signature** | `undefined FUN_00599770(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 21 | **Edges:** 40

```mermaid
flowchart TD
    BB0["Block 0\n0x599770\n0x59978e"]
    BB1["Block 1\n0x599790\n0x5997b6"]
    BB2["Block 2\n0x5997b8\n0x5997bf"]
    BB3["Block 3\n0x5997c1\n0x5997e7"]
    BB4["Block 4\n0x5997e9\n0x599866"]
    BB5["Block 5\n0x599868\n0x59987c"]
    BB6["Block 6\n0x59987e\n0x599885"]
    BB7["Block 7\n0x599887\n0x59989a"]
    BB8["Block 8\n0x59989c\n0x5998a4"]
    BB9["Block 9\n0x5998a6\n0x5998ba"]
    BB10["Block 10\n0x5998bc\n0x5998c3"]
    BB11["Block 11\n0x5998c5\n0x5998d8"]
    BB12["Block 12\n0x5998da\n0x5998e2"]
    BB13["Block 13\n0x5998e4\n0x5998f8"]
    BB14["Block 14\n0x5998fa\n0x599901"]
    BB15["Block 15\n0x599903\n0x599916"]
    BB16["Block 16\n0x599918\n0x599920"]
    BB17["Block 17\n0x599922\n0x599936"]
    BB18["Block 18\n0x599938\n0x59993f"]
    BB19["Block 19\n0x599941\n0x599954"]
    BB20["Block 20\n0x599956\n0x59995a"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB5
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB7
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB9
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB11
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB13
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB15
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB17
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB19
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x599770 | 0x59978e | 0 | 2 |
| 1 | 0x599790 | 0x5997b6 | 2 | 2 |
| 2 | 0x5997b8 | 0x5997bf | 2 | 2 |
| 3 | 0x5997c1 | 0x5997e7 | 2 | 2 |
| 4 | 0x5997e9 | 0x599866 | 2 | 2 |
| 5 | 0x599868 | 0x59987c | 2 | 2 |
| 6 | 0x59987e | 0x599885 | 2 | 2 |
| 7 | 0x599887 | 0x59989a | 2 | 2 |
| 8 | 0x59989c | 0x5998a4 | 2 | 2 |
| 9 | 0x5998a6 | 0x5998ba | 2 | 2 |
| 10 | 0x5998bc | 0x5998c3 | 2 | 2 |
| 11 | 0x5998c5 | 0x5998d8 | 2 | 2 |
| 12 | 0x5998da | 0x5998e2 | 2 | 2 |
| 13 | 0x5998e4 | 0x5998f8 | 2 | 2 |
| 14 | 0x5998fa | 0x599901 | 2 | 2 |
| 15 | 0x599903 | 0x599916 | 2 | 2 |
| 16 | 0x599918 | 0x599920 | 2 | 2 |
| 17 | 0x599922 | 0x599936 | 2 | 2 |
| 18 | 0x599938 | 0x59993f | 2 | 2 |
| 19 | 0x599941 | 0x599954 | 2 | 2 |
| 20 | 0x599956 | 0x59995a | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 4 |
| `iVar2` | local | 26 |
| `iVar3` | local | 7 |
| `iVar4` | local | 7 |
| `in_ECX` | local | 1 |
| `uVar5` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x591700, 8) |
| call_arg | callee: (ram, 0x591700, 8) |
| call_arg | callee: (ram, 0x591700, 8) |
| call_arg | callee: (ram, 0x591700, 8) |
| call_arg | callee: (ram, 0x591d20, 8) |
| call_arg | callee: (ram, 0x591d20, 8) |
| call_arg | callee: (ram, 0x591d20, 8) |
| call_arg | callee: (ram, 0x591d20, 8) |
| call_arg | callee: (ram, 0x591700, 8) |
| call_arg | callee: (ram, 0x5995b0, 8) |
| call_arg | callee: (ram, 0x5995b0, 8) |
| call_arg | callee: (ram, 0x5995b0, 8) |
| call_arg | callee: (ram, 0x5995b0, 8) |
| call_arg | callee: (ram, 0x599210, 8) |
| call_arg | callee: (ram, 0x599210, 8) |
| call_arg | callee: (ram, 0x599210, 8) |
| call_arg | callee: (ram, 0x599210, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00599770["FUN_00599770"]
    FUN_00599af0_caller["FUN_00599af0"]
    FUN_00599af0_caller --> FUN_00599770
    FUN_00591700_callee["FUN_00591700"]
    FUN_00599770 -->|"call"| FUN_00591700_callee
    FUN_00591700_callee["FUN_00591700"]
    FUN_00599770 -->|"call"| FUN_00591700_callee
    FUN_00591700_callee["FUN_00591700"]
    FUN_00599770 -->|"call"| FUN_00591700_callee
    FUN_00591700_callee["FUN_00591700"]
    FUN_00599770 -->|"call"| FUN_00591700_callee
    FUN_00591d20_callee["FUN_00591d20"]
    FUN_00599770 -->|"call"| FUN_00591d20_callee
    FUN_00591d20_callee["FUN_00591d20"]
    FUN_00599770 -->|"call"| FUN_00591d20_callee
    FUN_00591d20_callee["FUN_00591d20"]
    FUN_00599770 -->|"call"| FUN_00591d20_callee
    FUN_00591d20_callee["FUN_00591d20"]
    FUN_00599770 -->|"call"| FUN_00591d20_callee
    FUN_00591700_callee["FUN_00591700"]
    FUN_00599770 -->|"call"| FUN_00591700_callee
    FUN_005995b0_callee["FUN_005995b0"]
    FUN_00599770 -->|"call"| FUN_005995b0_callee
    FUN_005995b0_callee["FUN_005995b0"]
    FUN_00599770 -->|"call"| FUN_005995b0_callee
    FUN_005995b0_callee["FUN_005995b0"]
    FUN_00599770 -->|"call"| FUN_005995b0_callee
    FUN_005995b0_callee["FUN_005995b0"]
    FUN_00599770 -->|"call"| FUN_005995b0_callee
    FUN_00599210_callee["FUN_00599210"]
    FUN_00599770 -->|"call"| FUN_00599210_callee
    FUN_00599210_callee["FUN_00599210"]
    FUN_00599770 -->|"call"| FUN_00599210_callee
    FUN_00599210_callee["FUN_00599210"]
    FUN_00599770 -->|"call"| FUN_00599210_callee
    FUN_00599210_callee["FUN_00599210"]
    FUN_00599770 -->|"call"| FUN_00599210_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00599af0` | `—` | `0x599af0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00591700` | `—` | `0x591700` | `0x59979c` | No | No |  |
| `FUN_00591700` | `—` | `0x591700` | `0x5997ae` | No | No |  |
| `FUN_00591700` | `—` | `0x591700` | `0x5997ce` | No | No |  |
| `FUN_00591700` | `—` | `0x591700` | `0x5997df` | No | No |  |
| `FUN_00591d20` | `—` | `0x591d20` | `0x5997f9` | No | No |  |
| `FUN_00591d20` | `—` | `0x591d20` | `0x59980d` | No | No |  |
| `FUN_00591d20` | `—` | `0x591d20` | `0x599821` | No | No |  |
| `FUN_00591d20` | `—` | `0x591d20` | `0x599834` | No | No |  |
| `FUN_00591700` | `—` | `0x591700` | `0x59985a` | No | No |  |
| `FUN_005995b0` | `—` | `0x5995b0` | `0x599873` | No | No |  |
| `FUN_005995b0` | `—` | `0x5995b0` | `0x599891` | No | No |  |
| `FUN_005995b0` | `—` | `0x5995b0` | `0x5998b1` | No | No |  |
| `FUN_005995b0` | `—` | `0x5995b0` | `0x5998cf` | No | No |  |
| `FUN_00599210` | `—` | `0x599210` | `0x5998ef` | No | No |  |
| `FUN_00599210` | `—` | `0x599210` | `0x59990d` | No | No |  |
| `FUN_00599210` | `—` | `0x599210` | `0x59992d` | No | No |  |
| `FUN_00599210` | `—` | `0x599210` | `0x59994b` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x599b9a` | FUN_00599af0 | — | UNCONDITIONAL_CALL | Yes | Yes |
