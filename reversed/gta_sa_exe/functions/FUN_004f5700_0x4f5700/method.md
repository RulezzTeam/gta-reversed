# Function: `FUN_004f5700`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4f5700` |
| **Signature** | `undefined FUN_004f5700(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 67 | **Edges:** 92

```mermaid
flowchart TD
    BB0["Block 0\n0x4f5700\n0x4f5725"]
    BB1["Block 1\n0x4f572b\n0x4f572d"]
    BB2["Block 2\n0x4f5a05\n0x4f5a49"]
    BB3["Block 3\n0x4f5a4b\n0x4f5a53"]
    BB4["Block 4\n0x4f5a58\n0x4f5a64"]
    BB5["Block 5\n0x4f5a6a\n0x4f5a71"]
    BB6["Block 6\n0x4f5a77\n0x4f5a7e"]
    BB7["Block 7\n0x4f5a80\n0x4f5a89"]
    BB8["Block 8\n0x4f5a90\n0x4f5aa8"]
    BB9["Block 9\n0x4f5aaa\n0x4f5abb"]
    BB10["Block 10\n0x4f5ac0\n0x4f5ac7"]
    BB11["Block 11\n0x4f5ac9\n0x4f5ad0"]
    BB12["Block 12\n0x4f5ad2\n0x4f5ad2"]
    BB13["Block 13\n0x4f5ad4\n0x4f5ad8"]
    BB14["Block 14\n0x4f5ada\n0x4f5add"]
    BB15["Block 15\n0x4f5ae2\n0x4f5ae7"]
    BB16["Block 16\n0x4f5ae9\n0x4f5af4"]
    BB17["Block 17\n0x4f5af5\n0x4f5af5"]
    BB18["Block 18\n0x4f5af7\n0x4f5b04"]
    BB19["Block 19\n0x4f5b06\n0x4f5b10"]
    BB20["Block 20\n0x4f5b0c\n0x4f5b10"]
    BB21["Block 21\n0x4f5b0c\n0x4f5b10"]
    BB22["Block 22\n0x4f5733\n0x4f5735"]
    BB23["Block 23\n0x4f573b\n0x4f573d"]
    BB24["Block 24\n0x4f5743\n0x4f5745"]
    BB25["Block 25\n0x4f5957\n0x4f5959"]
    BB26["Block 26\n0x4f5960\n0x4f596d"]
    BB27["Block 27\n0x4f596f\n0x4f597e"]
    BB28["Block 28\n0x4f5980\n0x4f598f"]
    BB29["Block 29\n0x4f5991\n0x4f59a0"]
    BB30["Block 30\n0x4f59a2\n0x4f59aa"]
    BB31["Block 31\n0x4f59af\n0x4f59c0"]
    BB32["Block 32\n0x4f59c5\n0x4f59d1"]
    BB33["Block 33\n0x4f59d3\n0x4f59da"]
    BB34["Block 34\n0x4f59dc\n0x4f59e5"]
    BB35["Block 35\n0x4f59ec\n0x4f5a04"]
    BB36["Block 36\n0x4f574b\n0x4f574d"]
    BB37["Block 37\n0x4f57fb\n0x4f57fd"]
    BB38["Block 38\n0x4f57ff\n0x4f581f"]
    BB39["Block 39\n0x4f5825\n0x4f5842"]
    BB40["Block 40\n0x4f5b0c\n0x4f5b10"]
    BB41["Block 41\n0x4f5843\n0x4f5845"]
    BB42["Block 42\n0x4f584b\n0x4f5872"]
    BB43["Block 43\n0x4f5874\n0x4f587c"]
    BB44["Block 44\n0x4f5881\n0x4f5889"]
    BB45["Block 45\n0x4f588b\n0x4f589d"]
    BB46["Block 46\n0x4f58a4\n0x4f58bc"]
    BB47["Block 47\n0x4f58c2\n0x4f58dc"]
    BB48["Block 48\n0x4f5b0c\n0x4f5b10"]
    BB49["Block 49\n0x4f58dd\n0x4f58df"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB22
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB5 -->|"branch false"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB17
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB17
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB13
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB18
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB25
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB25
    BB24 -->|"branch false"| BB36
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB26
    BB27 -->|"branch false"| BB32
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB32
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"branch false"| BB35
    BB32 -->|"branch true"| BB33
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB34
    BB34 -->|"fallthrough"| BB35
    BB36 -->|"branch false"| BB37
    BB37 -->|"branch false"| BB41
    BB37 -->|"branch true"| BB38
    BB38 -->|"branch false"| BB39
    BB41 -->|"branch false"| BB49
    BB41 -->|"branch true"| BB42
    BB42 -->|"branch false"| BB44
    BB42 -->|"branch true"| BB43
    BB43 -->|"fallthrough"| BB44
    BB44 -->|"branch false"| BB46
    BB44 -->|"branch true"| BB45
    BB45 -->|"fallthrough"| BB46
    BB46 -->|"branch false"| BB47
    MORE["... 17 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4f5700 | 0x4f5725 | 0 | 2 |
| 1 | 0x4f572b | 0x4f572d | 1 | 2 |
| 2 | 0x4f5a05 | 0x4f5a49 | 2 | 2 |
| 3 | 0x4f5a4b | 0x4f5a53 | 1 | 1 |
| 4 | 0x4f5a58 | 0x4f5a64 | 2 | 2 |
| 5 | 0x4f5a6a | 0x4f5a71 | 1 | 2 |
| 6 | 0x4f5a77 | 0x4f5a7e | 1 | 2 |
| 7 | 0x4f5a80 | 0x4f5a89 | 1 | 1 |
| 8 | 0x4f5a90 | 0x4f5aa8 | 2 | 2 |
| 9 | 0x4f5aaa | 0x4f5abb | 1 | 1 |
| 10 | 0x4f5ac0 | 0x4f5ac7 | 2 | 2 |
| 11 | 0x4f5ac9 | 0x4f5ad0 | 1 | 2 |
| 12 | 0x4f5ad2 | 0x4f5ad2 | 1 | 1 |
| 13 | 0x4f5ad4 | 0x4f5ad8 | 2 | 2 |
| 14 | 0x4f5ada | 0x4f5add | 1 | 1 |
| 15 | 0x4f5ae2 | 0x4f5ae7 | 2 | 2 |
| 16 | 0x4f5ae9 | 0x4f5af4 | 1 | 0 |
| 17 | 0x4f5af5 | 0x4f5af5 | 2 | 1 |
| 18 | 0x4f5af7 | 0x4f5b04 | 2 | 2 |
| 19 | 0x4f5b06 | 0x4f5b10 | 1 | 0 |
| 20 | 0x4f5b0c | 0x4f5b10 | 1 | 0 |
| 21 | 0x4f5b0c | 0x4f5b10 | 1 | 0 |
| 22 | 0x4f5733 | 0x4f5735 | 1 | 2 |
| 23 | 0x4f573b | 0x4f573d | 1 | 2 |
| 24 | 0x4f5743 | 0x4f5745 | 1 | 2 |
| 25 | 0x4f5957 | 0x4f5959 | 3 | 1 |
| 26 | 0x4f5960 | 0x4f596d | 2 | 2 |
| 27 | 0x4f596f | 0x4f597e | 1 | 2 |
| 28 | 0x4f5980 | 0x4f598f | 1 | 2 |
| 29 | 0x4f5991 | 0x4f59a0 | 1 | 2 |
| 30 | 0x4f59a2 | 0x4f59aa | 1 | 1 |
| 31 | 0x4f59af | 0x4f59c0 | 2 | 1 |
| 32 | 0x4f59c5 | 0x4f59d1 | 3 | 2 |
| 33 | 0x4f59d3 | 0x4f59da | 1 | 2 |
| 34 | 0x4f59dc | 0x4f59e5 | 1 | 1 |
| 35 | 0x4f59ec | 0x4f5a04 | 3 | 0 |
| 36 | 0x4f574b | 0x4f574d | 1 | 2 |
| 37 | 0x4f57fb | 0x4f57fd | 1 | 2 |
| 38 | 0x4f57ff | 0x4f581f | 1 | 2 |
| 39 | 0x4f5825 | 0x4f5842 | 1 | 0 |
| 40 | 0x4f5b0c | 0x4f5b10 | 1 | 0 |
| 41 | 0x4f5843 | 0x4f5845 | 1 | 2 |
| 42 | 0x4f584b | 0x4f5872 | 1 | 2 |
| 43 | 0x4f5874 | 0x4f587c | 1 | 1 |
| 44 | 0x4f5881 | 0x4f5889 | 2 | 2 |
| 45 | 0x4f588b | 0x4f589d | 1 | 1 |
| 46 | 0x4f58a4 | 0x4f58bc | 2 | 2 |
| 47 | 0x4f58c2 | 0x4f58dc | 1 | 0 |
| 48 | 0x4f5b0c | 0x4f5b10 | 1 | 0 |
| 49 | 0x4f58dd | 0x4f58df | 1 | 2 |
| 50 | 0x4f5b0c | 0x4f5b10 | 1 | 0 |
| 51 | 0x4f58e5 | 0x4f590b | 1 | 2 |
| 52 | 0x4f590d | 0x4f5915 | 1 | 1 |
| 53 | 0x4f591a | 0x4f591c | 2 | 1 |
| 54 | 0x4f5920 | 0x4f592d | 2 | 2 |
| 55 | 0x4f592f | 0x4f5939 | 1 | 2 |
| 56 | 0x4f593f | 0x4f594b | 1 | 2 |
| 57 | 0x4f5753 | 0x4f577a | 1 | 2 |
| 58 | 0x4f577c | 0x4f5784 | 1 | 1 |
| 59 | 0x4f5789 | 0x4f578b | 2 | 1 |
| 60 | 0x4f5790 | 0x4f579d | 2 | 2 |
| 61 | 0x4f579f | 0x4f57a7 | 1 | 2 |
| 62 | 0x4f57a9 | 0x4f57b2 | 1 | 1 |
| 63 | 0x4f57b3 | 0x4f57bb | 2 | 1 |
| 64 | 0x4f57c2 | 0x4f57da | 4 | 2 |
| 65 | 0x4f57e0 | 0x4f57fa | 1 | 0 |
| 66 | 0x4f5b0c | 0x4f5b10 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 5 |
| `iVar4` | local | 15 |
| `in_ECX` | local | 1 |
| `sVar2` | local | 8 |
| `uVar3` | local | 5 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x4ef520, 8) |
| call_arg | callee: (ram, 0x4efc60, 8) |
| call_arg | callee: (ram, 0x4f55c0, 8) |
| call_arg | callee: (ram, 0x4f4e60, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x4d88c0, 8) |
| call_arg | callee: (ram, 0x4d88a0, 8) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x4f4e60, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x4ef520, 8) |
| call_arg | callee: (ram, 0x4efc60, 8) |
| call_arg | callee: (ram, 0x4f4e60, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x4d88c0, 8) |
| call_arg | callee: (ram, 0x4d88a0, 8) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x4ef520, 8) |
| call_arg | callee: (ram, 0x4efc60, 8) |
| call_arg | callee: (ram, 0x4f55c0, 8) |
| call_arg | callee: (ram, 0x4f55c0, 8) |
| call_arg | callee: (ram, 0x4d88c0, 8) |
| call_arg | callee: (ram, 0x4ef520, 8) |
| call_arg | callee: (ram, 0x4efc60, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_004f5700["FUN_004f5700"]
    FUN_00502280_caller["FUN_00502280"]
    FUN_00502280_caller --> FUN_004f5700
    FUN_004ef520_callee["FUN_004ef520"]
    FUN_004f5700 -->|"call"| FUN_004ef520_callee
    FUN_004efc60_callee["FUN_004efc60"]
    FUN_004f5700 -->|"call"| FUN_004efc60_callee
    FUN_004f55c0_callee["FUN_004f55c0"]
    FUN_004f5700 -->|"call"| FUN_004f55c0_callee
    FUN_004f4e60_callee["FUN_004f4e60"]
    FUN_004f5700 -->|"call"| FUN_004f4e60_callee
    FUN_004d88c0_callee["FUN_004d88c0"]
    FUN_004f5700 -->|"call"| FUN_004d88c0_callee
    FUN_004d88a0_callee["FUN_004d88a0"]
    FUN_004f5700 -->|"call"| FUN_004d88a0_callee
    FUN_004f4e60_callee["FUN_004f4e60"]
    FUN_004f5700 -->|"call"| FUN_004f4e60_callee
    FUN_004ef520_callee["FUN_004ef520"]
    FUN_004f5700 -->|"call"| FUN_004ef520_callee
    FUN_004efc60_callee["FUN_004efc60"]
    FUN_004f5700 -->|"call"| FUN_004efc60_callee
    FUN_004f4e60_callee["FUN_004f4e60"]
    FUN_004f5700 -->|"call"| FUN_004f4e60_callee
    FUN_004d88c0_callee["FUN_004d88c0"]
    FUN_004f5700 -->|"call"| FUN_004d88c0_callee
    FUN_004d88a0_callee["FUN_004d88a0"]
    FUN_004f5700 -->|"call"| FUN_004d88a0_callee
    FUN_004ef520_callee["FUN_004ef520"]
    FUN_004f5700 -->|"call"| FUN_004ef520_callee
    FUN_004efc60_callee["FUN_004efc60"]
    FUN_004f5700 -->|"call"| FUN_004efc60_callee
    FUN_004f55c0_callee["FUN_004f55c0"]
    FUN_004f5700 -->|"call"| FUN_004f55c0_callee
    FUN_004f55c0_callee["FUN_004f55c0"]
    FUN_004f5700 -->|"call"| FUN_004f55c0_callee
    FUN_004d88c0_callee["FUN_004d88c0"]
    FUN_004f5700 -->|"call"| FUN_004d88c0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00502280` | `—` | `0x502280` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004ef520` | `—` | `0x4ef520` | `0x4f5772` | No | No |  |
| `FUN_004efc60` | `—` | `0x4efc60` | `0x4f5784` | No | No |  |
| `FUN_004f55c0` | `—` | `0x4f55c0` | `0x4f5793` | No | No |  |
| `FUN_004f4e60` | `—` | `0x4f4e60` | `0x4f57b3` | No | No |  |
| `FUN_004d88c0` | `—` | `0x4d88c0` | `0x4f57d3` | No | No |  |
| `FUN_004d88a0` | `—` | `0x4d88a0` | `0x4f57f1` | No | No |  |
| `FUN_004f4e60` | `—` | `0x4f4e60` | `0x4f582f` | No | No |  |
| `FUN_004ef520` | `—` | `0x4ef520` | `0x4f586a` | No | No |  |
| `FUN_004efc60` | `—` | `0x4efc60` | `0x4f587c` | No | No |  |
| `FUN_004f4e60` | `—` | `0x4f4e60` | `0x4f5895` | No | No |  |
| `FUN_004d88c0` | `—` | `0x4d88c0` | `0x4f58b5` | No | No |  |
| `FUN_004d88a0` | `—` | `0x4d88a0` | `0x4f58d3` | No | No |  |
| `FUN_004ef520` | `—` | `0x4ef520` | `0x4f5903` | No | No |  |
| `FUN_004efc60` | `—` | `0x4efc60` | `0x4f5915` | No | No |  |
| `FUN_004f55c0` | `—` | `0x4f55c0` | `0x4f5923` | No | No |  |
| `FUN_004f55c0` | `—` | `0x4f55c0` | `0x4f5963` | No | No |  |
| `FUN_004d88c0` | `—` | `0x4d88c0` | `0x4f5988` | No | No |  |
| `FUN_004ef520` | `—` | `0x4ef520` | `0x4f5998` | No | No |  |
| `FUN_004efc60` | `—` | `0x4efc60` | `0x4f59aa` | No | No |  |
| `FUN_004d88a0` | `—` | `0x4d88a0` | `0x4f59c0` | No | No |  |
| `FUN_004f4e60` | `—` | `0x4f4e60` | `0x4f59dd` | No | No |  |
| `FUN_004ef520` | `—` | `0x4ef520` | `0x4f5a41` | No | No |  |
| `FUN_004efc60` | `—` | `0x4efc60` | `0x4f5a53` | No | No |  |
| `FUN_004f4e60` | `—` | `0x4f4e60` | `0x4f5a81` | No | No |  |
| `FUN_004d88c0` | `—` | `0x4d88c0` | `0x4f5aa1` | No | No |  |
| `FUN_004d88a0` | `—` | `0x4d88a0` | `0x4f5abb` | No | No |  |
| `FUN_004f55c0` | `—` | `0x4f55c0` | `0x4f5add` | No | No |  |
| `FUN_004f55c0` | `—` | `0x4f55c0` | `0x4f5afa` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5023e1` | FUN_00502280 | — | UNCONDITIONAL_CALL | Yes | Yes |
