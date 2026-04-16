# Function: `FUN_007af92a`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7af92a` |
| **Signature** | `undefined FUN_007af92a(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 38 | **Edges:** 59

```mermaid
flowchart TD
    BB0["Block 0\n0x7af92a\n0x7af94d"]
    BB1["Block 1\n0x7af958\n0x7af95b"]
    BB2["Block 2\n0x7af966\n0x7af969"]
    BB3["Block 3\n0x7af974\n0x7af977"]
    BB4["Block 4\n0x7af982\n0x7af985"]
    BB5["Block 5\n0x7af990\n0x7af992"]
    BB6["Block 6\n0x7af994\n0x7af994"]
    BB7["Block 7\n0x7af987\n0x7af98e"]
    BB8["Block 8\n0x7af979\n0x7af980"]
    BB9["Block 9\n0x7af96b\n0x7af972"]
    BB10["Block 10\n0x7af95d\n0x7af964"]
    BB11["Block 11\n0x7af94f\n0x7af956"]
    BB12["Block 12\n0x7af99b\n0x7af99e"]
    BB13["Block 13\n0x7af9a0\n0x7af9a0"]
    BB14["Block 14\n0x7af9a4\n0x7af9a7"]
    BB15["Block 15\n0x7af9b2\n0x7af9b7"]
    BB16["Block 16\n0x7af9b9\n0x7af9cb"]
    BB17["Block 17\n0x7af9eb\n0x7af9eb"]
    BB18["Block 18\n0x7af9cd\n0x7af9ce"]
    BB19["Block 19\n0x7af9e4\n0x7af9e9"]
    BB20["Block 20\n0x7af9d0\n0x7af9d1"]
    BB21["Block 21\n0x7af9dd\n0x7af9e2"]
    BB22["Block 22\n0x7af9d3\n0x7af9d4"]
    BB23["Block 23\n0x7af9d6\n0x7af9db"]
    BB24["Block 24\n0x7af9f0\n0x7af9f3"]
    BB25["Block 25\n0x7af9f5\n0x7afa14"]
    BB26["Block 26\n0x7afa16\n0x7afa1d"]
    BB27["Block 27\n0x7af9a9\n0x7af9b0"]
    BB28["Block 28\n0x7afa1f\n0x7afa26"]
    BB29["Block 29\n0x7afa28\n0x7afa2c"]
    BB30["Block 30\n0x7afa37\n0x7afa3b"]
    BB31["Block 31\n0x7afa3d\n0x7afa3d"]
    BB32["Block 32\n0x7afa2e\n0x7afa35"]
    BB33["Block 33\n0x7afa44\n0x7afa48"]
    BB34["Block 34\n0x7afa4a\n0x7afa50"]
    BB35["Block 35\n0x7afa52\n0x7afa55"]
    BB36["Block 36\n0x7afa57\n0x7afa74"]
    BB37["Block 37\n0x7afa76\n0x7afa87"]
    BB0 -->|"branch false"| BB11
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB10
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB9
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB8
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB12
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB12
    BB7 -->|"fallthrough"| BB12
    BB8 -->|"fallthrough"| BB12
    BB9 -->|"fallthrough"| BB12
    BB10 -->|"fallthrough"| BB12
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB27
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB28
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB24
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB24
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB24
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB16
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB33
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB30
    BB29 -->|"branch true"| BB32
    BB30 -->|"branch false"| BB33
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB33
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"branch false"| BB37
    BB33 -->|"branch true"| BB34
    BB34 -->|"branch false"| BB37
    BB34 -->|"branch true"| BB35
    BB35 -->|"branch false"| BB37
    BB35 -->|"branch true"| BB36
    BB36 -->|"branch false"| BB37
    BB36 -->|"branch true"| BB36
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7af92a | 0x7af94d | 0 | 2 |
| 1 | 0x7af958 | 0x7af95b | 1 | 2 |
| 2 | 0x7af966 | 0x7af969 | 1 | 2 |
| 3 | 0x7af974 | 0x7af977 | 1 | 2 |
| 4 | 0x7af982 | 0x7af985 | 1 | 2 |
| 5 | 0x7af990 | 0x7af992 | 1 | 2 |
| 6 | 0x7af994 | 0x7af994 | 1 | 1 |
| 7 | 0x7af987 | 0x7af98e | 1 | 1 |
| 8 | 0x7af979 | 0x7af980 | 1 | 1 |
| 9 | 0x7af96b | 0x7af972 | 1 | 1 |
| 10 | 0x7af95d | 0x7af964 | 1 | 1 |
| 11 | 0x7af94f | 0x7af956 | 1 | 1 |
| 12 | 0x7af99b | 0x7af99e | 7 | 2 |
| 13 | 0x7af9a0 | 0x7af9a0 | 1 | 1 |
| 14 | 0x7af9a4 | 0x7af9a7 | 2 | 2 |
| 15 | 0x7af9b2 | 0x7af9b7 | 1 | 2 |
| 16 | 0x7af9b9 | 0x7af9cb | 2 | 2 |
| 17 | 0x7af9eb | 0x7af9eb | 1 | 1 |
| 18 | 0x7af9cd | 0x7af9ce | 1 | 2 |
| 19 | 0x7af9e4 | 0x7af9e9 | 1 | 1 |
| 20 | 0x7af9d0 | 0x7af9d1 | 1 | 2 |
| 21 | 0x7af9dd | 0x7af9e2 | 1 | 1 |
| 22 | 0x7af9d3 | 0x7af9d4 | 1 | 2 |
| 23 | 0x7af9d6 | 0x7af9db | 1 | 1 |
| 24 | 0x7af9f0 | 0x7af9f3 | 5 | 2 |
| 25 | 0x7af9f5 | 0x7afa14 | 1 | 1 |
| 26 | 0x7afa16 | 0x7afa1d | 2 | 2 |
| 27 | 0x7af9a9 | 0x7af9b0 | 1 | 1 |
| 28 | 0x7afa1f | 0x7afa26 | 3 | 2 |
| 29 | 0x7afa28 | 0x7afa2c | 1 | 2 |
| 30 | 0x7afa37 | 0x7afa3b | 1 | 2 |
| 31 | 0x7afa3d | 0x7afa3d | 1 | 1 |
| 32 | 0x7afa2e | 0x7afa35 | 1 | 1 |
| 33 | 0x7afa44 | 0x7afa48 | 4 | 2 |
| 34 | 0x7afa4a | 0x7afa50 | 1 | 2 |
| 35 | 0x7afa52 | 0x7afa55 | 1 | 2 |
| 36 | 0x7afa57 | 0x7afa74 | 2 | 2 |
| 37 | 0x7afa76 | 0x7afa87 | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 2 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `piVar1` | local | 1 |
| `uStack_8` | local | 10 |
| `uStack_c` | local | 8 |
| `uVar3` | local | 7 |
| `uVar4` | local | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_4 | int |
| parameter | param_3 | uint * |
| parameter | param_2 | uint |
| parameter | param_1 | int * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7899a1, 8) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (stack, 0xc, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_007af92a["FUN_007af92a"]
    FUN_007899a1_callee["FUN_007899a1"]
    FUN_007af92a -->|"call"| FUN_007899a1_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007899a1` | `—` | `0x7899a1` | `0x7afa09` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x8807e0` | — | — | DATA | No | Yes |
| `0x881a50` | — | — | DATA | No | Yes |
| `0x881b60` | — | — | DATA | No | Yes |
| `0x882278` | — | — | DATA | No | Yes |
