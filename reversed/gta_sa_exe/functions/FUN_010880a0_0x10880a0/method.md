# Function: `FUN_010880a0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x10880a0` |
| **Signature** | `undefined FUN_010880a0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 28 | **Edges:** 37

```mermaid
flowchart TD
    BB0["Block 0\n0x10880a0\n0x10880b7"]
    BB1["Block 1\n0x10880c3\n0x10880ca"]
    BB2["Block 2\n0x10881c3\n0x10881d4"]
    BB3["Block 3\n0x10881dd\n0x10881ee"]
    BB4["Block 4\n0x10881f7\n0x10881fe"]
    BB5["Block 5\n0x1088200\n0x1088205"]
    BB6["Block 6\n0x10881f0\n0x10881f5"]
    BB7["Block 7\n0x10881d6\n0x10881db"]
    BB8["Block 8\n0x10880d0\n0x10880e2"]
    BB9["Block 9\n0x10881ac\n0x10881b3"]
    BB10["Block 10\n0x10881bc\n0x10881c1"]
    BB11["Block 11\n0x10881b5\n0x10881ba"]
    BB12["Block 12\n0x10880e8\n0x10880f4"]
    BB13["Block 13\n0x1088132\n0x1088152"]
    BB14["Block 14\n0x1088154\n0x108820d"]
    BB15["Block 15\n0x108815e\n0x108816f"]
    BB16["Block 16\n0x1088171\n0x108820d"]
    BB17["Block 17\n0x10880f6\n0x1088107"]
    BB18["Block 18\n0x1088109\n0x108820d"]
    BB19["Block 19\n0x1088113\n0x1088124"]
    BB20["Block 20\n0x1088126\n0x108820d"]
    BB21["Block 21\n0x108817b\n0x108818c"]
    BB22["Block 22\n0x1088195\n0x108819c"]
    BB23["Block 23\n0x10881a5\n0x10881aa"]
    BB24["Block 24\n0x108819e\n0x10881a3"]
    BB25["Block 25\n0x108818e\n0x1088193"]
    BB26["Block 26\n0x10880b9\n0x10880be"]
    BB27["Block 27\n0x108820a\n0x108820d"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB26
    BB1 -->|"branch false"| BB8
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB7
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB6
    BB4 -->|"branch false"| BB27
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB27
    BB6 -->|"fallthrough"| BB27
    BB7 -->|"fallthrough"| BB27
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB12
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB11
    BB10 -->|"fallthrough"| BB27
    BB11 -->|"fallthrough"| BB27
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB17
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB15 -->|"branch false"| BB21
    BB15 -->|"branch true"| BB16
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB25
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB24
    BB23 -->|"fallthrough"| BB27
    BB24 -->|"fallthrough"| BB27
    BB25 -->|"fallthrough"| BB27
    BB26 -->|"fallthrough"| BB27
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x10880a0 | 0x10880b7 | 0 | 2 |
| 1 | 0x10880c3 | 0x10880ca | 1 | 2 |
| 2 | 0x10881c3 | 0x10881d4 | 1 | 2 |
| 3 | 0x10881dd | 0x10881ee | 1 | 2 |
| 4 | 0x10881f7 | 0x10881fe | 1 | 2 |
| 5 | 0x1088200 | 0x1088205 | 1 | 1 |
| 6 | 0x10881f0 | 0x10881f5 | 1 | 1 |
| 7 | 0x10881d6 | 0x10881db | 1 | 1 |
| 8 | 0x10880d0 | 0x10880e2 | 1 | 2 |
| 9 | 0x10881ac | 0x10881b3 | 1 | 2 |
| 10 | 0x10881bc | 0x10881c1 | 1 | 1 |
| 11 | 0x10881b5 | 0x10881ba | 1 | 1 |
| 12 | 0x10880e8 | 0x10880f4 | 1 | 2 |
| 13 | 0x1088132 | 0x1088152 | 1 | 2 |
| 14 | 0x1088154 | 0x108820d | 1 | 0 |
| 15 | 0x108815e | 0x108816f | 1 | 2 |
| 16 | 0x1088171 | 0x108820d | 1 | 0 |
| 17 | 0x10880f6 | 0x1088107 | 1 | 2 |
| 18 | 0x1088109 | 0x108820d | 1 | 0 |
| 19 | 0x1088113 | 0x1088124 | 1 | 2 |
| 20 | 0x1088126 | 0x108820d | 1 | 0 |
| 21 | 0x108817b | 0x108818c | 2 | 2 |
| 22 | 0x1088195 | 0x108819c | 1 | 2 |
| 23 | 0x10881a5 | 0x10881aa | 1 | 1 |
| 24 | 0x108819e | 0x10881a3 | 1 | 1 |
| 25 | 0x108818e | 0x1088193 | 1 | 1 |
| 26 | 0x10880b9 | 0x10880be | 1 | 1 |
| 27 | 0x108820a | 0x108820d | 10 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 13 |
| `uStack_8` | local | 26 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x1088210, 8) |
| call_arg | callee: (ram, 0x1088420, 8) |
| call_arg | callee: (ram, 0x1088580, 8) |
| call_arg | callee: (ram, 0x1138a00, 8) |
| call_arg | callee: (ram, 0x1088730, 8) |
| call_arg | callee: (ram, 0x1088250, 8) |
| call_arg | callee: (ram, 0x1088730, 8) |
| call_arg | callee: (ram, 0x1088250, 8) |
| call_arg | callee: (ram, 0x1088730, 8) |
| call_arg | callee: (ram, 0x10887d0, 8) |
| call_arg | callee: (ram, 0x1088420, 8) |
| call_arg | callee: (ram, 0x1088250, 8) |
| call_arg | callee: (ram, 0x10887d0, 8) |
| call_arg | callee: (ram, 0x1088420, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_010880a0["FUN_010880a0"]
    FUN_01088210_callee["FUN_01088210"]
    FUN_010880a0 -->|"call"| FUN_01088210_callee
    FUN_01088420_callee["FUN_01088420"]
    FUN_010880a0 -->|"call"| FUN_01088420_callee
    FUN_01088580_callee["FUN_01088580"]
    FUN_010880a0 -->|"call"| FUN_01088580_callee
    FUN_01138a00_callee["FUN_01138a00"]
    FUN_010880a0 -->|"call"| FUN_01138a00_callee
    FUN_01088730_callee["FUN_01088730"]
    FUN_010880a0 -->|"call"| FUN_01088730_callee
    FUN_01088250_callee["FUN_01088250"]
    FUN_010880a0 -->|"call"| FUN_01088250_callee
    FUN_01088730_callee["FUN_01088730"]
    FUN_010880a0 -->|"call"| FUN_01088730_callee
    FUN_01088250_callee["FUN_01088250"]
    FUN_010880a0 -->|"call"| FUN_01088250_callee
    FUN_01088730_callee["FUN_01088730"]
    FUN_010880a0 -->|"call"| FUN_01088730_callee
    FUN_010887d0_callee["FUN_010887d0"]
    FUN_010880a0 -->|"call"| FUN_010887d0_callee
    FUN_01088420_callee["FUN_01088420"]
    FUN_010880a0 -->|"call"| FUN_01088420_callee
    FUN_01088250_callee["FUN_01088250"]
    FUN_010880a0 -->|"call"| FUN_01088250_callee
    FUN_010887d0_callee["FUN_010887d0"]
    FUN_010880a0 -->|"call"| FUN_010887d0_callee
    FUN_01088420_callee["FUN_01088420"]
    FUN_010880a0 -->|"call"| FUN_01088420_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_01088210` | `—` | `0x1088210` | `0x10880b0` | No | No |  |
| `FUN_01088420` | `—` | `0x1088420` | `0x10880c3` | No | No |  |
| `FUN_01088580` | `—` | `0x1088580` | `0x10880d0` | No | No |  |
| `FUN_01138a00` | `—` | `0x1138a00` | `0x10880ea` | No | No |  |
| `FUN_01088730` | `—` | `0x1088730` | `0x10880fd` | No | No |  |
| `FUN_01088250` | `—` | `0x1088250` | `0x108811a` | No | No |  |
| `FUN_01088730` | `—` | `0x1088730` | `0x1088139` | No | No |  |
| `FUN_01088250` | `—` | `0x1088250` | `0x1088148` | No | No |  |
| `FUN_01088730` | `—` | `0x1088730` | `0x1088165` | No | No |  |
| `FUN_010887d0` | `—` | `0x10887d0` | `0x1088182` | No | No |  |
| `FUN_01088420` | `—` | `0x1088420` | `0x1088195` | No | No |  |
| `FUN_01088250` | `—` | `0x1088250` | `0x10881ca` | No | No |  |
| `FUN_010887d0` | `—` | `0x10887d0` | `0x10881e4` | No | No |  |
| `FUN_01088420` | `—` | `0x1088420` | `0x10881f7` | No | No |  |
