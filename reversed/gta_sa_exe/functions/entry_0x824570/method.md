# Function: `entry`

| Property | Value |
| -------- | ----- |
| **Address** | `0x824570` |
| **Signature** | `undefined entry(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Local Variables

| Name | Type | Storage |
| --- | --- | --- |
| local_8 | undefined4 | stack[-8] |
| local_1c | undefined4 | stack[-28] |
| local_20 | undefined4 | stack[-32] |
| local_24 | undefined4 | stack[-36] |
| local_38 | undefined2 | stack[-56] |
| local_3c | undefined4 | stack[-60] |
| local_68 | undefined | stack[-104] |
| local_6c | undefined4 | stack[-108] |
| local_70 | undefined4 | stack[-112] |
| local_80 | undefined | stack[-128] |
| local_104 | undefined4 | stack[-260] |
| local_108 | undefined4 | stack[-264] |
| local_10c | undefined4 | stack[-268] |
| local_110 | undefined4 | stack[-272] |
| local_114 | undefined4 | stack[-276] |

## Control Flow Graph (CFG)

**Basic Blocks:** 30 | **Edges:** 44

```mermaid
flowchart TD
    BB0["Block 0\n0x824570\n0x8245c2"]
    BB1["Block 1\n0x8245c4\n0x8245ca"]
    BB2["Block 2\n0x8245d0\n0x8245ea"]
    BB3["Block 3\n0x8245ec\n0x8245f7"]
    BB4["Block 4\n0x8245f9\n0x824602"]
    BB5["Block 5\n0x824623\n0x824627"]
    BB6["Block 6\n0x824629\n0x82462b"]
    BB7["Block 7\n0x824604\n0x824609"]
    BB8["Block 8\n0x824610\n0x824617"]
    BB9["Block 9\n0x824619\n0x824621"]
    BB10["Block 10\n0x824631\n0x824634"]
    BB11["Block 11\n0x82460b\n0x82460e"]
    BB12["Block 12\n0x824637\n0x824641"]
    BB13["Block 13\n0x824643\n0x82464a"]
    BB14["Block 14\n0x82464b\n0x824652"]
    BB15["Block 15\n0x824654\n0x82465b"]
    BB16["Block 16\n0x82465c\n0x82466b"]
    BB17["Block 17\n0x82466d\n0x824674"]
    BB18["Block 18\n0x824675\n0x824691"]
    BB19["Block 19\n0x824693\n0x82469a"]
    BB20["Block 20\n0x82469b\n0x8246a2"]
    BB21["Block 21\n0x8246a4\n0x8246ab"]
    BB22["Block 22\n0x8246ac\n0x8246b6"]
    BB23["Block 23\n0x8246b8\n0x8246be"]
    BB24["Block 24\n0x8246bf\n0x8246d8"]
    BB25["Block 25\n0x8246e0\n0x8246e2"]
    BB26["Block 26\n0x8246da\n0x8246de"]
    BB27["Block 27\n0x8246e3\n0x8246f9"]
    BB28["Block 28\n0x8246fb\n0x8246fc"]
    BB29["Block 29\n0x824701\n0x824741"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB11
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB11
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB11
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB10
    BB7 -->|"branch false"| BB11
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB11
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"fallthrough"| BB12
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB27
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB29
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x824570 | 0x8245c2 | 0 | 2 |
| 1 | 0x8245c4 | 0x8245ca | 1 | 1 |
| 2 | 0x8245d0 | 0x8245ea | 2 | 2 |
| 3 | 0x8245ec | 0x8245f7 | 1 | 2 |
| 4 | 0x8245f9 | 0x824602 | 1 | 2 |
| 5 | 0x824623 | 0x824627 | 1 | 2 |
| 6 | 0x824629 | 0x82462b | 1 | 1 |
| 7 | 0x824604 | 0x824609 | 1 | 2 |
| 8 | 0x824610 | 0x824617 | 1 | 2 |
| 9 | 0x824619 | 0x824621 | 1 | 1 |
| 10 | 0x824631 | 0x824634 | 2 | 1 |
| 11 | 0x82460b | 0x82460e | 5 | 1 |
| 12 | 0x824637 | 0x824641 | 2 | 2 |
| 13 | 0x824643 | 0x82464a | 1 | 1 |
| 14 | 0x82464b | 0x824652 | 2 | 2 |
| 15 | 0x824654 | 0x82465b | 1 | 1 |
| 16 | 0x82465c | 0x82466b | 2 | 2 |
| 17 | 0x82466d | 0x824674 | 1 | 1 |
| 18 | 0x824675 | 0x824691 | 2 | 2 |
| 19 | 0x824693 | 0x82469a | 1 | 1 |
| 20 | 0x82469b | 0x8246a2 | 2 | 2 |
| 21 | 0x8246a4 | 0x8246ab | 1 | 1 |
| 22 | 0x8246ac | 0x8246b6 | 2 | 2 |
| 23 | 0x8246b8 | 0x8246be | 1 | 1 |
| 24 | 0x8246bf | 0x8246d8 | 2 | 2 |
| 25 | 0x8246e0 | 0x8246e2 | 1 | 1 |
| 26 | 0x8246da | 0x8246de | 1 | 1 |
| 27 | 0x8246e3 | 0x8246f9 | 2 | 2 |
| 28 | 0x8246fb | 0x8246fc | 1 | 1 |
| 29 | 0x824701 | 0x824741 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 8 |
| `local_114` | local | 31 |
| `local_20` | local | 31 |
| `local_24` | local | 10 |
| `local_68` | local | 8 |
| `local_8` | local | 32 |
| `pHVar1` | local | 2 |
| `piVar5` | local | 1 |
| `uStack_c` | local | 31 |
| `uVar3` | local | 3 |
| `uVar4` | local | 4 |
| `uVar6` | local | 2 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x858144, 8) |
| call_arg | callee: (ram, 0x858068, 8) |
| call_arg | callee: (ram, 0x82c471, 8) |
| call_arg | callee: (ram, 0x8244f6, 8) |
| call_arg | callee: (ram, 0x827d25, 8) |
| call_arg | callee: (ram, 0x8244f6, 8) |
| call_arg | callee: (ram, 0x82beda, 8) |
| call_arg | callee: (ram, 0x82c0b9, 8) |
| call_arg | callee: (ram, 0x8244d1, 8) |
| call_arg | callee: (ram, 0x858148, 8) |
| call_arg | callee: (ram, 0x82dbc8, 8) |
| call_arg | callee: (ram, 0x82db26, 8) |
| call_arg | callee: (ram, 0x8244d1, 8) |
| call_arg | callee: (ram, 0x82d8f3, 8) |
| call_arg | callee: (ram, 0x8244d1, 8) |
| call_arg | callee: (ram, 0x823b76, 8) |
| call_arg | callee: (ram, 0x8244d1, 8) |
| call_arg | callee: (ram, 0x8581f0, 8) |
| call_arg | callee: (ram, 0x82d88a, 8) |
| call_arg | callee: (ram, 0x858068, 8) |
| call_arg | callee: (ram, 0x748710, 8) |
| call_arg | callee: (ram, 0x823cae, 8) |
| call_arg | callee: (ram, 0x823cd0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    entry["entry"]
    None_callee[""]
    entry -->|"call"| None_callee
    None_callee[""]
    entry -->|"call"| None_callee
    __heap_init_callee["__heap_init"]
    entry -->|"call"| __heap_init_callee
    fast_error_exit_callee["fast_error_exit"]
    entry -->|"call"| fast_error_exit_callee
    FUN_00827d25_callee["FUN_00827d25"]
    entry -->|"call"| FUN_00827d25_callee
    fast_error_exit_callee["fast_error_exit"]
    entry -->|"call"| fast_error_exit_callee
    FUN_0082beda_callee["FUN_0082beda"]
    entry -->|"call"| FUN_0082beda_callee
    FUN_0082c0b9_callee["FUN_0082c0b9"]
    entry -->|"call"| FUN_0082c0b9_callee
    __amsg_exit_callee["__amsg_exit"]
    entry -->|"call"| __amsg_exit_callee
    None_callee[""]
    entry -->|"call"| None_callee
    FUN_0082dbc8_callee["FUN_0082dbc8"]
    entry -->|"call"| FUN_0082dbc8_callee
    FUN_0082db26_callee["FUN_0082db26"]
    entry -->|"call"| FUN_0082db26_callee
    __amsg_exit_callee["__amsg_exit"]
    entry -->|"call"| __amsg_exit_callee
    FUN_0082d8f3_callee["FUN_0082d8f3"]
    entry -->|"call"| FUN_0082d8f3_callee
    __amsg_exit_callee["__amsg_exit"]
    entry -->|"call"| __amsg_exit_callee
    FUN_00823b76_callee["FUN_00823b76"]
    entry -->|"call"| FUN_00823b76_callee
    __amsg_exit_callee["__amsg_exit"]
    entry -->|"call"| __amsg_exit_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `0x858144` | `—` | `0x858144` | `0x824590` | No | No |  |
| `0x858068` | `—` | `0x858068` | `0x8245e3` | No | No |  |
| `__heap_init` | `—` | `0x82c471` | `0x824639` | No | No |  |
| `fast_error_exit` | `—` | `0x8244f6` | `0x824645` | No | No |  |
| `FUN_00827d25` | `—` | `0x827d25` | `0x82464b` | No | No |  |
| `fast_error_exit` | `—` | `0x8244f6` | `0x824656` | No | No |  |
| `FUN_0082beda` | `—` | `0x82beda` | `0x82465c` | No | No |  |
| `FUN_0082c0b9` | `—` | `0x82c0b9` | `0x824664` | No | No |  |
| `__amsg_exit` | `—` | `0x8244d1` | `0x82466f` | No | No |  |
| `0x858148` | `—` | `0x858148` | `0x824675` | No | No |  |
| `FUN_0082dbc8` | `—` | `0x82dbc8` | `0x824680` | No | No |  |
| `FUN_0082db26` | `—` | `0x82db26` | `0x82468a` | No | No |  |
| `__amsg_exit` | `—` | `0x8244d1` | `0x824695` | No | No |  |
| `FUN_0082d8f3` | `—` | `0x82d8f3` | `0x82469b` | No | No |  |
| `__amsg_exit` | `—` | `0x8244d1` | `0x8246a6` | No | No |  |
| `FUN_00823b76` | `—` | `0x823b76` | `0x8246ac` | No | No |  |
| `__amsg_exit` | `—` | `0x8244d1` | `0x8246b9` | No | No |  |
| `0x8581f0` | `—` | `0x8581f0` | `0x8246c6` | No | No |  |
| `FUN_0082d88a` | `—` | `0x82d88a` | `0x8246cc` | No | No |  |
| `0x858068` | `—` | `0x858068` | `0x8246e9` | No | No |  |
| `FUN_00748710` | `—` | `0x748710` | `0x8246ec` | No | No |  |
| `FUN_00823cae` | `—` | `0x823cae` | `0x8246fc` | No | No |  |
| `FUN_00823cd0` | `—` | `0x823cd0` | `0x824701` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4000a8` | — | — | DATA | No | Yes |
| `0x0` | — | — | EXTERNAL | No | Yes |
