# Function: `FUN_004cc5c0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4cc5c0` |
| **Signature** | `undefined FUN_004cc5c0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 67 | **Edges:** 88

```mermaid
flowchart TD
    BB0["Block 0\n0x4cc5c0\n0x4cc5e8"]
    BB1["Block 1\n0x4cc7a1\n0x4cc7a7"]
    BB2["Block 2\n0x4cc7dc\n0x4cc7ff"]
    BB3["Block 3\n0x4cc945\n0x4cc94a"]
    BB4["Block 4\n0x4cc7a9\n0x4cc7b5"]
    BB5["Block 5\n0x4cc7bf\n0x4cc7cb"]
    BB6["Block 6\n0x4cc7b7\n0x4cc7bd"]
    BB7["Block 7\n0x4cc805\n0x4cc805"]
    BB8["Block 8\n0x4cc7cd\n0x4cc7da"]
    BB9["Block 9\n0x4cc808\n0x4cc814"]
    BB10["Block 10\n0x4cc81a\n0x4cc834"]
    BB11["Block 11\n0x4cc83a\n0x4cc85d"]
    BB12["Block 12\n0x4cc85e\n0x4cc864"]
    BB13["Block 13\n0x4cc866\n0x4cc88b"]
    BB14["Block 14\n0x4cc88c\n0x4cc89c"]
    BB15["Block 15\n0x4cc8a2\n0x4cc8ba"]
    BB16["Block 16\n0x4cc945\n0x4cc94a"]
    BB17["Block 17\n0x4cc8bb\n0x4cc8c2"]
    BB18["Block 18\n0x4cc8f7\n0x4cc902"]
    BB19["Block 19\n0x4cc904\n0x4cc90b"]
    BB20["Block 20\n0x4cc90d\n0x4cc920"]
    BB21["Block 21\n0x4cc921\n0x4cc926"]
    BB22["Block 22\n0x4cc945\n0x4cc94a"]
    BB23["Block 23\n0x4cc928\n0x4cc92b"]
    BB24["Block 24\n0x4cc945\n0x4cc94a"]
    BB25["Block 25\n0x4cc8c4\n0x4cc8d0"]
    BB26["Block 26\n0x4cc8d2\n0x4cc8ea"]
    BB27["Block 27\n0x4cc8eb\n0x4cc8ee"]
    BB28["Block 28\n0x4cc8f0\n0x4cc8f5"]
    BB29["Block 29\n0x4cc92d\n0x4cc92d"]
    BB30["Block 30\n0x4cc5ef\n0x4cc5f7"]
    BB31["Block 31\n0x4cc69c\n0x4cc6a2"]
    BB32["Block 32\n0x4cc945\n0x4cc94a"]
    BB33["Block 33\n0x4cc6a8\n0x4cc6ae"]
    BB34["Block 34\n0x4cc6ec\n0x4cc700"]
    BB35["Block 35\n0x4cc702\n0x4cc705"]
    BB36["Block 36\n0x4cc724\n0x4cc72f"]
    BB37["Block 37\n0x4cc945\n0x4cc94a"]
    BB38["Block 38\n0x4cc735\n0x4cc73c"]
    BB39["Block 39\n0x4cc707\n0x4cc712"]
    BB40["Block 40\n0x4cc945\n0x4cc94a"]
    BB41["Block 41\n0x4cc718\n0x4cc722"]
    BB42["Block 42\n0x4cc6b0\n0x4cc6bc"]
    BB43["Block 43\n0x4cc945\n0x4cc94a"]
    BB44["Block 44\n0x4cc6c2\n0x4cc6c8"]
    BB45["Block 45\n0x4cc6ca\n0x4cc6d0"]
    BB46["Block 46\n0x4cc945\n0x4cc94a"]
    BB47["Block 47\n0x4cc6d6\n0x4cc6dd"]
    BB48["Block 48\n0x4cc945\n0x4cc94a"]
    BB49["Block 49\n0x4cc6e3\n0x4cc6ea"]
    BB0 -->|"switch case"| BB30
    BB0 -->|"switch case"| BB17
    BB0 -->|"switch case"| BB12
    BB0 -->|"switch case"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB4
    BB2 -->|"branch false"| BB7
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch true"| BB11
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB14 -->|"branch true"| BB15
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB25
    BB18 -->|"branch false"| BB21
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB21 -->|"branch false"| BB23
    BB23 -->|"branch false"| BB29
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB27 -->|"branch false"| BB28
    BB28 -->|"fallthrough"| BB29
    BB30 -->|"branch false"| BB31
    BB31 -->|"branch false"| BB33
    BB33 -->|"branch false"| BB42
    BB33 -->|"branch true"| BB34
    BB34 -->|"branch false"| BB35
    BB34 -->|"branch true"| BB36
    BB35 -->|"branch false"| BB39
    BB35 -->|"branch true"| BB36
    BB36 -->|"branch false"| BB38
    BB39 -->|"branch false"| BB41
    BB42 -->|"branch false"| BB44
    BB44 -->|"branch false"| BB49
    BB44 -->|"branch true"| BB45
    BB45 -->|"branch false"| BB47
    BB47 -->|"branch false"| BB49
    MORE["... 17 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4cc5c0 | 0x4cc5e8 | 0 | 5 |
| 1 | 0x4cc7a1 | 0x4cc7a7 | 1 | 2 |
| 2 | 0x4cc7dc | 0x4cc7ff | 1 | 2 |
| 3 | 0x4cc945 | 0x4cc94a | 1 | 0 |
| 4 | 0x4cc7a9 | 0x4cc7b5 | 1 | 2 |
| 5 | 0x4cc7bf | 0x4cc7cb | 1 | 2 |
| 6 | 0x4cc7b7 | 0x4cc7bd | 2 | 1 |
| 7 | 0x4cc805 | 0x4cc805 | 2 | 1 |
| 8 | 0x4cc7cd | 0x4cc7da | 1 | 1 |
| 9 | 0x4cc808 | 0x4cc814 | 2 | 2 |
| 10 | 0x4cc81a | 0x4cc834 | 1 | 2 |
| 11 | 0x4cc83a | 0x4cc85d | 1 | 0 |
| 12 | 0x4cc85e | 0x4cc864 | 1 | 2 |
| 13 | 0x4cc866 | 0x4cc88b | 1 | 0 |
| 14 | 0x4cc88c | 0x4cc89c | 1 | 2 |
| 15 | 0x4cc8a2 | 0x4cc8ba | 1 | 0 |
| 16 | 0x4cc945 | 0x4cc94a | 2 | 0 |
| 17 | 0x4cc8bb | 0x4cc8c2 | 1 | 2 |
| 18 | 0x4cc8f7 | 0x4cc902 | 1 | 2 |
| 19 | 0x4cc904 | 0x4cc90b | 1 | 2 |
| 20 | 0x4cc90d | 0x4cc920 | 1 | 0 |
| 21 | 0x4cc921 | 0x4cc926 | 2 | 2 |
| 22 | 0x4cc945 | 0x4cc94a | 1 | 0 |
| 23 | 0x4cc928 | 0x4cc92b | 1 | 2 |
| 24 | 0x4cc945 | 0x4cc94a | 1 | 0 |
| 25 | 0x4cc8c4 | 0x4cc8d0 | 1 | 2 |
| 26 | 0x4cc8d2 | 0x4cc8ea | 1 | 0 |
| 27 | 0x4cc8eb | 0x4cc8ee | 1 | 2 |
| 28 | 0x4cc8f0 | 0x4cc8f5 | 1 | 1 |
| 29 | 0x4cc92d | 0x4cc92d | 2 | 1 |
| 30 | 0x4cc5ef | 0x4cc5f7 | 1 | 2 |
| 31 | 0x4cc69c | 0x4cc6a2 | 1 | 2 |
| 32 | 0x4cc945 | 0x4cc94a | 1 | 0 |
| 33 | 0x4cc6a8 | 0x4cc6ae | 1 | 2 |
| 34 | 0x4cc6ec | 0x4cc700 | 1 | 2 |
| 35 | 0x4cc702 | 0x4cc705 | 1 | 2 |
| 36 | 0x4cc724 | 0x4cc72f | 2 | 2 |
| 37 | 0x4cc945 | 0x4cc94a | 1 | 0 |
| 38 | 0x4cc735 | 0x4cc73c | 1 | 1 |
| 39 | 0x4cc707 | 0x4cc712 | 1 | 2 |
| 40 | 0x4cc945 | 0x4cc94a | 1 | 0 |
| 41 | 0x4cc718 | 0x4cc722 | 1 | 1 |
| 42 | 0x4cc6b0 | 0x4cc6bc | 1 | 2 |
| 43 | 0x4cc945 | 0x4cc94a | 1 | 0 |
| 44 | 0x4cc6c2 | 0x4cc6c8 | 1 | 2 |
| 45 | 0x4cc6ca | 0x4cc6d0 | 1 | 2 |
| 46 | 0x4cc945 | 0x4cc94a | 1 | 0 |
| 47 | 0x4cc6d6 | 0x4cc6dd | 1 | 2 |
| 48 | 0x4cc945 | 0x4cc94a | 1 | 0 |
| 49 | 0x4cc6e3 | 0x4cc6ea | 2 | 1 |
| 50 | 0x4cc5fd | 0x4cc603 | 1 | 2 |
| 51 | 0x4cc644 | 0x4cc650 | 1 | 2 |
| 52 | 0x4cc652 | 0x4cc65e | 1 | 2 |
| 53 | 0x4cc680 | 0x4cc68c | 2 | 2 |
| 54 | 0x4cc672 | 0x4cc67b | 1 | 1 |
| 55 | 0x4cc68e | 0x4cc697 | 1 | 1 |
| 56 | 0x4cc660 | 0x4cc66d | 1 | 1 |
| 57 | 0x4cc605 | 0x4cc611 | 1 | 2 |
| 58 | 0x4cc945 | 0x4cc94a | 1 | 0 |
| 59 | 0x4cc617 | 0x4cc61e | 1 | 2 |
| 60 | 0x4cc632 | 0x4cc63f | 1 | 1 |
| 61 | 0x4cc620 | 0x4cc62d | 1 | 1 |
| 62 | 0x4cc73f | 0x4cc745 | 8 | 2 |
| 63 | 0x4cc74b | 0x4cc757 | 1 | 2 |
| 64 | 0x4cc75d | 0x4cc777 | 1 | 2 |
| 65 | 0x4cc77d | 0x4cc7a0 | 1 | 0 |
| 66 | 0x4cc934 | 0x4cc944 | 7 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar2` | local | 1 |
| `iVar3` | local | 12 |
| `iVar5` | local | 1 |
| `in_EAX` | local | 1 |
| `uVar1` | local | 1 |
| `uVar4` | local | 1 |
| `uVar6` | local | 5 |
| `uVar7` | local | 14 |
| `unaff_EDI` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4cbde0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4cbde0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4cbde0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4cbde0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4cbe80, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4cbde0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4cbf80, 8) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x4cbe20, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4cbe20, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4cbfd0, 8) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_004cc5c0["FUN_004cc5c0"]
    FUN_004cce60_caller["FUN_004cce60"]
    FUN_004cce60_caller --> FUN_004cc5c0
    FUN_004cbde0_callee["FUN_004cbde0"]
    FUN_004cc5c0 -->|"call"| FUN_004cbde0_callee
    FUN_004cbde0_callee["FUN_004cbde0"]
    FUN_004cc5c0 -->|"call"| FUN_004cbde0_callee
    FUN_004cbde0_callee["FUN_004cbde0"]
    FUN_004cc5c0 -->|"call"| FUN_004cbde0_callee
    FUN_004cbde0_callee["FUN_004cbde0"]
    FUN_004cc5c0 -->|"call"| FUN_004cbde0_callee
    FUN_004cbe80_callee["FUN_004cbe80"]
    FUN_004cc5c0 -->|"call"| FUN_004cbe80_callee
    FUN_004cbde0_callee["FUN_004cbde0"]
    FUN_004cc5c0 -->|"call"| FUN_004cbde0_callee
    thunk_FUN_004cbf8a_callee["thunk_FUN_004cbf8a"]
    FUN_004cc5c0 -->|"call"| thunk_FUN_004cbf8a_callee
    FUN_004cbe20_callee["FUN_004cbe20"]
    FUN_004cc5c0 -->|"call"| FUN_004cbe20_callee
    FUN_004cbe20_callee["FUN_004cbe20"]
    FUN_004cc5c0 -->|"call"| FUN_004cbe20_callee
    FUN_004cbfd0_callee["FUN_004cbfd0"]
    FUN_004cc5c0 -->|"call"| FUN_004cbfd0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004cce60` | `—` | `0x4cce60` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004cbde0` | `—` | `0x4cbde0` | `0x4cc607` | No | No |  |
| `FUN_004cbde0` | `—` | `0x4cbde0` | `0x4cc654` | No | No |  |
| `FUN_004cbde0` | `—` | `0x4cbde0` | `0x4cc682` | No | No |  |
| `FUN_004cbde0` | `—` | `0x4cbde0` | `0x4cc6b2` | No | No |  |
| `FUN_004cbe80` | `—` | `0x4cbe80` | `0x4cc708` | No | No |  |
| `FUN_004cbde0` | `—` | `0x4cbde0` | `0x4cc725` | No | No |  |
| `thunk_FUN_004cbf8a` | `—` | `0x4cbf80` | `0x4cc76d` | No | Yes | FUN_004cbf8a |
| `FUN_004cbe20` | `—` | `0x4cbe20` | `0x4cc7c1` | No | No |  |
| `FUN_004cbe20` | `—` | `0x4cbe20` | `0x4cc7f5` | No | No |  |
| `FUN_004cbfd0` | `—` | `0x4cbfd0` | `0x4cc82a` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4ccea6` | FUN_004cce60 | — | UNCONDITIONAL_CALL | Yes | Yes |
