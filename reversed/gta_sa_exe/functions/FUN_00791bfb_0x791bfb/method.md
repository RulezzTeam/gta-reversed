# Function: `FUN_00791bfb`

| Property | Value |
| -------- | ----- |
| **Address** | `0x791bfb` |
| **Signature** | `undefined FUN_00791bfb(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 37 | **Edges:** 61

```mermaid
flowchart TD
    BB0["Block 0\n0x791bfb\n0x791c15"]
    BB1["Block 1\n0x791c1b\n0x791c2e"]
    BB2["Block 2\n0x791c34\n0x791c45"]
    BB3["Block 3\n0x791c4b\n0x791c5c"]
    BB4["Block 4\n0x791c62\n0x791c78"]
    BB5["Block 5\n0x791c7a\n0x791c8c"]
    BB6["Block 6\n0x791c92\n0x791c9c"]
    BB7["Block 7\n0x791c9e\n0x791cad"]
    BB8["Block 8\n0x791cb3\n0x791cc5"]
    BB9["Block 9\n0x791ccb\n0x791cda"]
    BB10["Block 10\n0x791ce0\n0x791cf0"]
    BB11["Block 11\n0x791cf6\n0x791cfd"]
    BB12["Block 12\n0x791cff\n0x791d0e"]
    BB13["Block 13\n0x791d14\n0x791d18"]
    BB14["Block 14\n0x791d1e\n0x791d2e"]
    BB15["Block 15\n0x791d34\n0x791d46"]
    BB16["Block 16\n0x791d4c\n0x791d57"]
    BB17["Block 17\n0x791d59\n0x791d7e"]
    BB18["Block 18\n0x791d80\n0x791d86"]
    BB19["Block 19\n0x791d88\n0x791d8e"]
    BB20["Block 20\n0x791d90\n0x791d96"]
    BB21["Block 21\n0x791da0\n0x791db9"]
    BB22["Block 22\n0x791d98\n0x791d9e"]
    BB23["Block 23\n0x791dbc\n0x791dc5"]
    BB24["Block 24\n0x791dc7\n0x791dc7"]
    BB25["Block 25\n0x791dca\n0x791dca"]
    BB26["Block 26\n0x791dcc\n0x791dea"]
    BB27["Block 27\n0x791df1\n0x791dfa"]
    BB28["Block 28\n0x791e00\n0x791e04"]
    BB29["Block 29\n0x791e06\n0x791e0f"]
    BB30["Block 30\n0x791e29\n0x791e2b"]
    BB31["Block 31\n0x791e11\n0x791e18"]
    BB32["Block 32\n0x791e29\n0x791e2b"]
    BB33["Block 33\n0x791e1a\n0x791e23"]
    BB34["Block 34\n0x791e29\n0x791e2b"]
    BB35["Block 35\n0x791e25\n0x791e25"]
    BB36["Block 36\n0x791e29\n0x791e2b"]
    BB0 -->|"branch false"| BB36
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB36
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB36
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB36
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"branch false"| BB36
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
    BB7 -->|"branch false"| BB36
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB36
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB36
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB36
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB13
    BB12 -->|"branch false"| BB36
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB35
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB35
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB27
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB25
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB21
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB21
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB22
    BB21 -->|"fallthrough"| BB23
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB17
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB15
    BB28 -->|"branch false"| BB35
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB36
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB36
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB36
    BB35 -->|"fallthrough"| BB36
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x791bfb | 0x791c15 | 0 | 2 |
| 1 | 0x791c1b | 0x791c2e | 1 | 2 |
| 2 | 0x791c34 | 0x791c45 | 1 | 2 |
| 3 | 0x791c4b | 0x791c5c | 1 | 2 |
| 4 | 0x791c62 | 0x791c78 | 1 | 2 |
| 5 | 0x791c7a | 0x791c8c | 1 | 2 |
| 6 | 0x791c92 | 0x791c9c | 2 | 2 |
| 7 | 0x791c9e | 0x791cad | 1 | 2 |
| 8 | 0x791cb3 | 0x791cc5 | 2 | 2 |
| 9 | 0x791ccb | 0x791cda | 1 | 2 |
| 10 | 0x791ce0 | 0x791cf0 | 1 | 2 |
| 11 | 0x791cf6 | 0x791cfd | 1 | 2 |
| 12 | 0x791cff | 0x791d0e | 1 | 2 |
| 13 | 0x791d14 | 0x791d18 | 2 | 2 |
| 14 | 0x791d1e | 0x791d2e | 1 | 2 |
| 15 | 0x791d34 | 0x791d46 | 2 | 2 |
| 16 | 0x791d4c | 0x791d57 | 1 | 2 |
| 17 | 0x791d59 | 0x791d7e | 2 | 2 |
| 18 | 0x791d80 | 0x791d86 | 1 | 2 |
| 19 | 0x791d88 | 0x791d8e | 1 | 2 |
| 20 | 0x791d90 | 0x791d96 | 1 | 2 |
| 21 | 0x791da0 | 0x791db9 | 4 | 1 |
| 22 | 0x791d98 | 0x791d9e | 1 | 1 |
| 23 | 0x791dbc | 0x791dc5 | 2 | 2 |
| 24 | 0x791dc7 | 0x791dc7 | 1 | 1 |
| 25 | 0x791dca | 0x791dca | 2 | 2 |
| 26 | 0x791dcc | 0x791dea | 1 | 1 |
| 27 | 0x791df1 | 0x791dfa | 3 | 2 |
| 28 | 0x791e00 | 0x791e04 | 1 | 2 |
| 29 | 0x791e06 | 0x791e0f | 1 | 2 |
| 30 | 0x791e29 | 0x791e2b | 1 | 0 |
| 31 | 0x791e11 | 0x791e18 | 1 | 2 |
| 32 | 0x791e29 | 0x791e2b | 1 | 0 |
| 33 | 0x791e1a | 0x791e23 | 1 | 2 |
| 34 | 0x791e29 | 0x791e2b | 1 | 0 |
| 35 | 0x791e25 | 0x791e25 | 4 | 1 |
| 36 | 0x791e29 | 0x791e2b | 11 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar4` | local | 4 |
| `bVar6` | local | 3 |
| `iVar5` | local | 17 |
| `in_ECX` | local | 1 |
| `piVar2` | local | 1 |
| `piVar3` | local | 1 |
| `puVar1` | local | 1 |
| `uStack_10` | local | 5 |
| `uStack_8` | local | 3 |
| `uStack_c` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x789180, 8) |
| call_arg | callee: (ram, 0x789180, 8) |
| call_arg | callee: (ram, 0x7902d8, 8) |
| call_arg | callee: (ram, 0x7902d8, 8) |
| call_arg | callee: (ram, 0x789180, 8) |
| call_arg | callee: (ram, 0x789180, 8) |
| call_arg | callee: (ram, 0x789180, 8) |
| call_arg | callee: (ram, 0x789180, 8) |
| call_arg | callee: (ram, 0x789180, 8) |
| call_arg | callee: (ram, 0x789180, 8) |
| call_arg | callee: (ram, 0x7898e8, 8) |
| call_arg | callee: (ram, 0x785545, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x789901, 8) |
| call_arg | callee: (ram, 0x78cb70, 8) |
| call_arg | callee: (ram, 0x785f11, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00791bfb["FUN_00791bfb"]
    FUN_00791f82_caller["FUN_00791f82"]
    FUN_00791f82_caller --> FUN_00791bfb
    FUN_00789180_callee["FUN_00789180"]
    FUN_00791bfb -->|"call"| FUN_00789180_callee
    FUN_00789180_callee["FUN_00789180"]
    FUN_00791bfb -->|"call"| FUN_00789180_callee
    FUN_007902d8_callee["FUN_007902d8"]
    FUN_00791bfb -->|"call"| FUN_007902d8_callee
    FUN_007902d8_callee["FUN_007902d8"]
    FUN_00791bfb -->|"call"| FUN_007902d8_callee
    FUN_00789180_callee["FUN_00789180"]
    FUN_00791bfb -->|"call"| FUN_00789180_callee
    FUN_00789180_callee["FUN_00789180"]
    FUN_00791bfb -->|"call"| FUN_00789180_callee
    FUN_00789180_callee["FUN_00789180"]
    FUN_00791bfb -->|"call"| FUN_00789180_callee
    FUN_00789180_callee["FUN_00789180"]
    FUN_00791bfb -->|"call"| FUN_00789180_callee
    FUN_00789180_callee["FUN_00789180"]
    FUN_00791bfb -->|"call"| FUN_00789180_callee
    FUN_00789180_callee["FUN_00789180"]
    FUN_00791bfb -->|"call"| FUN_00789180_callee
    FUN_007898e8_callee["FUN_007898e8"]
    FUN_00791bfb -->|"call"| FUN_007898e8_callee
    FUN_00785545_callee["FUN_00785545"]
    FUN_00791bfb -->|"call"| FUN_00785545_callee
    FUN_00789901_callee["FUN_00789901"]
    FUN_00791bfb -->|"call"| FUN_00789901_callee
    FUN_0078cb70_callee["FUN_0078cb70"]
    FUN_00791bfb -->|"call"| FUN_0078cb70_callee
    FUN_00785f11_callee["FUN_00785f11"]
    FUN_00791bfb -->|"call"| FUN_00785f11_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00791f82` | `—` | `0x791f82` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00789180` | `—` | `0x789180` | `0x791c0e` | No | No |  |
| `FUN_00789180` | `—` | `0x789180` | `0x791c27` | No | No |  |
| `FUN_007902d8` | `—` | `0x7902d8` | `0x791c3e` | No | No |  |
| `FUN_007902d8` | `—` | `0x7902d8` | `0x791c55` | No | No |  |
| `FUN_00789180` | `—` | `0x789180` | `0x791c85` | No | No |  |
| `FUN_00789180` | `—` | `0x789180` | `0x791ca6` | No | No |  |
| `FUN_00789180` | `—` | `0x789180` | `0x791cbc` | No | No |  |
| `FUN_00789180` | `—` | `0x789180` | `0x791cd3` | No | No |  |
| `FUN_00789180` | `—` | `0x789180` | `0x791ce9` | No | No |  |
| `FUN_00789180` | `—` | `0x789180` | `0x791d07` | No | No |  |
| `FUN_007898e8` | `—` | `0x7898e8` | `0x791d23` | No | No |  |
| `FUN_00785545` | `—` | `0x785545` | `0x791d3f` | No | No |  |
| `FUN_00789901` | `—` | `0x789901` | `0x791e08` | No | No |  |
| `FUN_0078cb70` | `—` | `0x78cb70` | `0x791e11` | No | No |  |
| `FUN_00785f11` | `—` | `0x785f11` | `0x791e1c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x792059` | FUN_00791f82 | — | UNCONDITIONAL_CALL | Yes | Yes |
