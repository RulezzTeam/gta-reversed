# Function: `FUN_00642fa0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x642fa0` |
| **Signature** | `undefined FUN_00642fa0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 21 | **Edges:** 27

```mermaid
flowchart TD
    BB0["Block 0\n0x642fa0\n0x642fc5"]
    BB1["Block 1\n0x643129\n0x64312f"]
    BB2["Block 2\n0x643173\n0x64318b"]
    BB3["Block 3\n0x64318d\n0x643196"]
    BB4["Block 4\n0x643198\n0x6431b7"]
    BB5["Block 5\n0x6431ba\n0x6431d9"]
    BB6["Block 6\n0x643131\n0x643134"]
    BB7["Block 7\n0x643153\n0x643170"]
    BB8["Block 8\n0x642fcb\n0x642fcb"]
    BB9["Block 9\n0x6430eb\n0x643105"]
    BB10["Block 10\n0x643107\n0x643126"]
    BB11["Block 11\n0x642fd1\n0x642fe7"]
    BB12["Block 12\n0x6430b1\n0x6430c9"]
    BB13["Block 13\n0x6430cb\n0x6430e8"]
    BB14["Block 14\n0x642fee\n0x64300d"]
    BB15["Block 15\n0x643013\n0x643032"]
    BB16["Block 16\n0x643035\n0x64304d"]
    BB17["Block 17\n0x643053\n0x64306e"]
    BB18["Block 18\n0x643071\n0x643089"]
    BB19["Block 19\n0x64308f\n0x6430ae"]
    BB20["Block 20\n0x643140\n0x643150"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB8
    BB1 -->|"branch false"| BB6
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB20
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB6 -->|"branch false"| BB20
    BB6 -->|"branch true"| BB7
    BB8 -->|"branch false"| BB11
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB20
    BB9 -->|"branch true"| BB10
    BB11 -->|"switch case"| BB18
    BB11 -->|"switch case"| BB16
    BB11 -->|"switch case"| BB20
    BB11 -->|"switch case"| BB14
    BB11 -->|"switch case"| BB12
    BB12 -->|"branch false"| BB20
    BB12 -->|"branch true"| BB13
    BB14 -->|"branch false"| BB20
    BB14 -->|"branch true"| BB15
    BB16 -->|"branch false"| BB20
    BB16 -->|"branch true"| BB17
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x642fa0 | 0x642fc5 | 0 | 2 |
| 1 | 0x643129 | 0x64312f | 1 | 2 |
| 2 | 0x643173 | 0x64318b | 1 | 2 |
| 3 | 0x64318d | 0x643196 | 1 | 2 |
| 4 | 0x643198 | 0x6431b7 | 1 | 0 |
| 5 | 0x6431ba | 0x6431d9 | 1 | 0 |
| 6 | 0x643131 | 0x643134 | 1 | 2 |
| 7 | 0x643153 | 0x643170 | 1 | 0 |
| 8 | 0x642fcb | 0x642fcb | 1 | 2 |
| 9 | 0x6430eb | 0x643105 | 1 | 2 |
| 10 | 0x643107 | 0x643126 | 1 | 0 |
| 11 | 0x642fd1 | 0x642fe7 | 1 | 5 |
| 12 | 0x6430b1 | 0x6430c9 | 1 | 2 |
| 13 | 0x6430cb | 0x6430e8 | 1 | 0 |
| 14 | 0x642fee | 0x64300d | 1 | 2 |
| 15 | 0x643013 | 0x643032 | 1 | 0 |
| 16 | 0x643035 | 0x64304d | 1 | 2 |
| 17 | 0x643053 | 0x64306e | 1 | 0 |
| 18 | 0x643071 | 0x643089 | 1 | 2 |
| 19 | 0x64308f | 0x6430ae | 1 | 0 |
| 20 | 0x643140 | 0x643150 | 8 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 5 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `puStack_8` | local | 16 |
| `puVar1` | local | 8 |
| `pvStack_c` | local | 17 |
| `uStack_4` | local | 22 |
| `unaff_EDI` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_2 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x63c340, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x6402f0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x640340, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x421150, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x61a3b0, 8) |
| global_write | addr: (register, 0x0, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x673d00, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x6493e0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x6493e0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00642fa0["FUN_00642fa0"]
    FUN_00645240_caller["FUN_00645240"]
    FUN_00645240_caller --> FUN_00642fa0
    FUN_00645420_caller["FUN_00645420"]
    FUN_00645420_caller --> FUN_00642fa0
    FUN_00644e20_caller["FUN_00644e20"]
    FUN_00644e20_caller --> FUN_00642fa0
    None_callee[""]
    FUN_00642fa0 --->|"indirect"| None_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_00642fa0 -->|"call"| FUN_0061a5a0_callee
    FUN_0063c340_callee["FUN_0063c340"]
    FUN_00642fa0 -->|"call"| FUN_0063c340_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_00642fa0 -->|"call"| FUN_0061a5a0_callee
    FUN_006402f0_callee["FUN_006402f0"]
    FUN_00642fa0 -->|"call"| FUN_006402f0_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_00642fa0 -->|"call"| FUN_0061a5a0_callee
    FUN_00640340_callee["FUN_00640340"]
    FUN_00642fa0 -->|"call"| FUN_00640340_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_00642fa0 -->|"call"| FUN_0061a5a0_callee
    thunk_FUN_015667c0_callee["thunk_FUN_015667c0"]
    FUN_00642fa0 -->|"call"| thunk_FUN_015667c0_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_00642fa0 -->|"call"| FUN_0061a5a0_callee
    FUN_0061a3b0_callee["FUN_0061a3b0"]
    FUN_00642fa0 -->|"call"| FUN_0061a3b0_callee
    FUN_00673d00_callee["FUN_00673d00"]
    FUN_00642fa0 -->|"call"| FUN_00673d00_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_00642fa0 -->|"call"| FUN_0061a5a0_callee
    FUN_006493e0_callee["FUN_006493e0"]
    FUN_00642fa0 -->|"call"| FUN_006493e0_callee
    FUN_006493e0_callee["FUN_006493e0"]
    FUN_00642fa0 -->|"call"| FUN_006493e0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00645240` | `—` | `0x645240` |
| `FUN_00645420` | `—` | `0x645420` |
| `FUN_00644e20` | `—` | `0x644e20` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x642ff2` | Yes | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x642ff7` | No | No |  |
| `FUN_0063c340` | `—` | `0x63c340` | `0x64301d` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x643037` | No | No |  |
| `FUN_006402f0` | `—` | `0x6402f0` | `0x643059` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x643073` | No | No |  |
| `FUN_00640340` | `—` | `0x640340` | `0x643099` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x6430b3` | No | No |  |
| `thunk_FUN_015667c0` | `—` | `0x421150` | `0x6430d3` | No | Yes | FUN_015667c0 |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x6430ed` | No | No |  |
| `FUN_0061a3b0` | `—` | `0x61a3b0` | `0x643109` | No | No |  |
| `FUN_00673d00` | `—` | `0x673d00` | `0x643158` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x643175` | No | No |  |
| `FUN_006493e0` | `—` | `0x6493e0` | `0x6431a2` | No | No |  |
| `FUN_006493e0` | `—` | `0x6493e0` | `0x6431c4` | No | No |  |

## Reference Graph

**Incoming:** 23 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x64529e` | FUN_00645240 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64548a` | FUN_00645420 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6454bf` | FUN_00645420 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6454ff` | FUN_00645420 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x644e82` | FUN_00644e20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x644eb0` | FUN_00644e20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x644ff4` | FUN_00644e20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x644edd` | FUN_00644e20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x644f04` | FUN_00644e20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x644f1d` | FUN_00644e20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x644f69` | FUN_00644e20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x644f85` | FUN_00644e20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x644fcb` | FUN_00644e20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64320a` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64324a` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64513d` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x645160` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x645191` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6451a6` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6451ce` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6451e3` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x645214` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64522b` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffdff000` | — | FUN_00642fa0 | — | READ | Yes | Yes |
