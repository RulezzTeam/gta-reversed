# Function: `FUN_007f44c0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7f44c0` |
| **Signature** | `undefined FUN_007f44c0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 30 | **Edges:** 44

```mermaid
flowchart TD
    BB0["Block 0\n0x7f44c0\n0x7f44e8"]
    BB1["Block 1\n0x7f44ee\n0x7f44f9"]
    BB2["Block 2\n0x7f44fb\n0x7f4504"]
    BB3["Block 3\n0x7f4506\n0x7f4508"]
    BB4["Block 4\n0x7f4553\n0x7f4553"]
    BB5["Block 5\n0x7f450a\n0x7f451c"]
    BB6["Block 6\n0x7f451e\n0x7f4520"]
    BB7["Block 7\n0x7f4522\n0x7f4527"]
    BB8["Block 8\n0x7f4533\n0x7f4533"]
    BB9["Block 9\n0x7f4529\n0x7f452f"]
    BB10["Block 10\n0x7f453b\n0x7f454f"]
    BB11["Block 11\n0x7f455b\n0x7f455f"]
    BB12["Block 12\n0x7f4561\n0x7f4580"]
    BB13["Block 13\n0x7f4583\n0x7f4583"]
    BB14["Block 14\n0x7f4583\n0x7f4583"]
    BB15["Block 15\n0x7f4585\n0x7f4587"]
    BB16["Block 16\n0x7f458a\n0x7f458a"]
    BB17["Block 17\n0x7f458a\n0x7f458a"]
    BB18["Block 18\n0x7f458c\n0x7f4596"]
    BB19["Block 19\n0x7f4597\n0x7f45a6"]
    BB20["Block 20\n0x7f45b5\n0x7f45b9"]
    BB21["Block 21\n0x7f45bb\n0x7f45d5"]
    BB22["Block 22\n0x7f45d7\n0x7f45ff"]
    BB23["Block 23\n0x7f4601\n0x7f4621"]
    BB24["Block 24\n0x7f45a8\n0x7f45b4"]
    BB25["Block 25\n0x7f4623\n0x7f465c"]
    BB26["Block 26\n0x7f465e\n0x7f4664"]
    BB27["Block 27\n0x7f4667\n0x7f4671"]
    BB28["Block 28\n0x7f4673\n0x7f468f"]
    BB29["Block 29\n0x7f45a8\n0x7f45b4"]
    BB0 -->|"branch false"| BB19
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB11
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB11
    BB5 -->|"branch false"| BB10
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB10
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB7
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB2
    BB11 -->|"branch false"| BB19
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB14
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB14
    BB15 -->|"fallthrough"| BB17
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB17
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB29
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB21
    BB22 -->|"branch false"| BB28
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB29
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB23
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7f44c0 | 0x7f44e8 | 0 | 2 |
| 1 | 0x7f44ee | 0x7f44f9 | 1 | 2 |
| 2 | 0x7f44fb | 0x7f4504 | 2 | 2 |
| 3 | 0x7f4506 | 0x7f4508 | 1 | 2 |
| 4 | 0x7f4553 | 0x7f4553 | 2 | 1 |
| 5 | 0x7f450a | 0x7f451c | 1 | 2 |
| 6 | 0x7f451e | 0x7f4520 | 1 | 1 |
| 7 | 0x7f4522 | 0x7f4527 | 2 | 2 |
| 8 | 0x7f4533 | 0x7f4533 | 1 | 1 |
| 9 | 0x7f4529 | 0x7f452f | 1 | 2 |
| 10 | 0x7f453b | 0x7f454f | 3 | 2 |
| 11 | 0x7f455b | 0x7f455f | 3 | 2 |
| 12 | 0x7f4561 | 0x7f4580 | 1 | 1 |
| 13 | 0x7f4583 | 0x7f4583 | 2 | 2 |
| 14 | 0x7f4583 | 0x7f4583 | 1 | 1 |
| 15 | 0x7f4585 | 0x7f4587 | 1 | 1 |
| 16 | 0x7f458a | 0x7f458a | 2 | 2 |
| 17 | 0x7f458a | 0x7f458a | 1 | 1 |
| 18 | 0x7f458c | 0x7f4596 | 1 | 0 |
| 19 | 0x7f4597 | 0x7f45a6 | 2 | 2 |
| 20 | 0x7f45b5 | 0x7f45b9 | 1 | 2 |
| 21 | 0x7f45bb | 0x7f45d5 | 2 | 2 |
| 22 | 0x7f45d7 | 0x7f45ff | 2 | 2 |
| 23 | 0x7f4601 | 0x7f4621 | 2 | 2 |
| 24 | 0x7f45a8 | 0x7f45b4 | 1 | 0 |
| 25 | 0x7f4623 | 0x7f465c | 1 | 2 |
| 26 | 0x7f465e | 0x7f4664 | 1 | 1 |
| 27 | 0x7f4667 | 0x7f4671 | 2 | 2 |
| 28 | 0x7f4673 | 0x7f468f | 2 | 0 |
| 29 | 0x7f45a8 | 0x7f45b4 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iStack_4010` | local | 7 |
| `iVar2` | local | 1 |
| `iVar4` | local | 11 |
| `iVar6` | local | 4 |
| `param_1` | param | 7 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `piVar1` | local | 3 |
| `piVar5` | local | 7 |
| `uStack_4` | local | 14 |
| `uVar3` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_5 | undefined4 |
| parameter | param_2 | int |
| parameter | param_1 | int * |
| parameter | param_4 | int |
| parameter | param_3 | int * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x10000174, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x80c470, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x80aa80, 8) |
| call_arg | callee: (ram, 0x80af60, 8) |
| call_arg | callee: (ram, 0x8026e0, 8) |
| call_arg | callee: (ram, 0x8027a0, 8) |
| call_arg | callee: (ram, 0x80bf20, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x7900, 4) |
| call_arg | callee: (ram, 0x802740, 8) |
| call_arg | callee: (ram, 0x80c520, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_007f44c0["FUN_007f44c0"]
    FUN_007f4ae0_caller["FUN_007f4ae0"]
    FUN_007f4ae0_caller --> FUN_007f44c0
    FUN_0080c470_callee["FUN_0080c470"]
    FUN_007f44c0 -->|"call"| FUN_0080c470_callee
    FUN_0080aa80_callee["FUN_0080aa80"]
    FUN_007f44c0 -->|"call"| FUN_0080aa80_callee
    FUN_0080af60_callee["FUN_0080af60"]
    FUN_007f44c0 -->|"call"| FUN_0080af60_callee
    FUN_008026e0_callee["FUN_008026e0"]
    FUN_007f44c0 -->|"call"| FUN_008026e0_callee
    FUN_008027a0_callee["FUN_008027a0"]
    FUN_007f44c0 -->|"call"| FUN_008027a0_callee
    FUN_0080bf20_callee["FUN_0080bf20"]
    FUN_007f44c0 -->|"call"| FUN_0080bf20_callee
    FUN_00802740_callee["FUN_00802740"]
    FUN_007f44c0 -->|"call"| FUN_00802740_callee
    FUN_0080c520_callee["FUN_0080c520"]
    FUN_007f44c0 -->|"call"| FUN_0080c520_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007f4ae0` | `—` | `0x7f4ae0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0080c470` | `—` | `0x80c470` | `0x7f459c` | No | No |  |
| `FUN_0080aa80` | `—` | `0x80aa80` | `0x7f45ca` | No | No |  |
| `FUN_0080af60` | `—` | `0x80af60` | `0x7f45f3` | No | No |  |
| `FUN_008026e0` | `—` | `0x8026e0` | `0x7f4615` | No | No |  |
| `FUN_008027a0` | `—` | `0x8027a0` | `0x7f4624` | No | No |  |
| `FUN_0080bf20` | `—` | `0x80bf20` | `0x7f463d` | No | No |  |
| `FUN_00802740` | `—` | `0x802740` | `0x7f465f` | No | No |  |
| `FUN_0080c520` | `—` | `0x80c520` | `0x7f4678` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7f4307` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f4edc` | FUN_007f4ae0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f5286` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f530c` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
