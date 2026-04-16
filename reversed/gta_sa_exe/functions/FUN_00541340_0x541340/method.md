# Function: `FUN_00541340`

| Property | Value |
| -------- | ----- |
| **Address** | `0x541340` |
| **Signature** | `char * FUN_00541340(char * param_1, int param_2)` |
| **Return Type** | `char *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Parameters

| # | Name | Type | Storage |
| --- | --- | --- | --- |
| 0 | param_1 | char * | stack[4] |
| 1 | param_2 | int | stack[8] |

## Control Flow Graph (CFG)

**Basic Blocks:** 36 | **Edges:** 60

```mermaid
flowchart TD
    BB0["Block 0\n0x541340\n0x54134a"]
    BB1["Block 1\n0x541350\n0x541355"]
    BB2["Block 2\n0x541357\n0x54135e"]
    BB3["Block 3\n0x541360\n0x541369"]
    BB4["Block 4\n0x54136b\n0x541374"]
    BB5["Block 5\n0x541376\n0x54137b"]
    BB6["Block 6\n0x54137d\n0x541385"]
    BB7["Block 7\n0x541389\n0x541392"]
    BB8["Block 8\n0x541394\n0x54139d"]
    BB9["Block 9\n0x54139f\n0x5413a4"]
    BB10["Block 10\n0x5413a6\n0x5413ae"]
    BB11["Block 11\n0x5413b2\n0x5413b6"]
    BB12["Block 12\n0x5413b8\n0x5413ba"]
    BB13["Block 13\n0x5413c0\n0x5413c9"]
    BB14["Block 14\n0x5413cb\n0x5413d4"]
    BB15["Block 15\n0x5413d6\n0x5413db"]
    BB16["Block 16\n0x5413dd\n0x5413e6"]
    BB17["Block 17\n0x5413ea\n0x5413ee"]
    BB18["Block 18\n0x5413f0\n0x5413f8"]
    BB19["Block 19\n0x5413fa\n0x541402"]
    BB20["Block 20\n0x541404\n0x541407"]
    BB21["Block 21\n0x541409\n0x54140e"]
    BB22["Block 22\n0x541412\n0x54141b"]
    BB23["Block 23\n0x54141d\n0x541425"]
    BB24["Block 24\n0x541427\n0x54142f"]
    BB25["Block 25\n0x541431\n0x541439"]
    BB26["Block 26\n0x54143b\n0x54143d"]
    BB27["Block 27\n0x54143f\n0x54143f"]
    BB28["Block 28\n0x541444\n0x54144c"]
    BB29["Block 29\n0x54144e\n0x541456"]
    BB30["Block 30\n0x541458\n0x541460"]
    BB31["Block 31\n0x541462\n0x54146a"]
    BB32["Block 32\n0x54146c\n0x541474"]
    BB33["Block 33\n0x541476\n0x54147e"]
    BB34["Block 34\n0x541484\n0x541487"]
    BB35["Block 35\n0x541480\n0x541483"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB7
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB11
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB11
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB3
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB17
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB17
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB13
    BB18 -->|"branch false"| BB22
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB22
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB26
    BB24 -->|"branch false"| BB28
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB28
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB29
    BB28 -->|"branch true"| BB30
    BB29 -->|"branch false"| BB35
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB31
    BB30 -->|"branch true"| BB32
    BB31 -->|"branch false"| BB35
    BB31 -->|"branch true"| BB32
    BB32 -->|"branch false"| BB33
    BB32 -->|"branch true"| BB34
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB34
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x541340 | 0x54134a | 0 | 1 |
| 1 | 0x541350 | 0x541355 | 2 | 2 |
| 2 | 0x541357 | 0x54135e | 1 | 1 |
| 3 | 0x541360 | 0x541369 | 2 | 2 |
| 4 | 0x54136b | 0x541374 | 1 | 2 |
| 5 | 0x541376 | 0x54137b | 1 | 2 |
| 6 | 0x54137d | 0x541385 | 1 | 1 |
| 7 | 0x541389 | 0x541392 | 4 | 2 |
| 8 | 0x541394 | 0x54139d | 1 | 2 |
| 9 | 0x54139f | 0x5413a4 | 1 | 2 |
| 10 | 0x5413a6 | 0x5413ae | 1 | 1 |
| 11 | 0x5413b2 | 0x5413b6 | 4 | 2 |
| 12 | 0x5413b8 | 0x5413ba | 1 | 1 |
| 13 | 0x5413c0 | 0x5413c9 | 2 | 2 |
| 14 | 0x5413cb | 0x5413d4 | 1 | 2 |
| 15 | 0x5413d6 | 0x5413db | 1 | 2 |
| 16 | 0x5413dd | 0x5413e6 | 1 | 1 |
| 17 | 0x5413ea | 0x5413ee | 4 | 2 |
| 18 | 0x5413f0 | 0x5413f8 | 1 | 2 |
| 19 | 0x5413fa | 0x541402 | 1 | 2 |
| 20 | 0x541404 | 0x541407 | 1 | 2 |
| 21 | 0x541409 | 0x54140e | 1 | 1 |
| 22 | 0x541412 | 0x54141b | 4 | 2 |
| 23 | 0x54141d | 0x541425 | 1 | 2 |
| 24 | 0x541427 | 0x54142f | 2 | 2 |
| 25 | 0x541431 | 0x541439 | 1 | 2 |
| 26 | 0x54143b | 0x54143d | 2 | 2 |
| 27 | 0x54143f | 0x54143f | 1 | 1 |
| 28 | 0x541444 | 0x54144c | 4 | 2 |
| 29 | 0x54144e | 0x541456 | 1 | 2 |
| 30 | 0x541458 | 0x541460 | 2 | 2 |
| 31 | 0x541462 | 0x54146a | 1 | 2 |
| 32 | 0x54146c | 0x541474 | 2 | 2 |
| 33 | 0x541476 | 0x54147e | 1 | 2 |
| 34 | 0x541484 | 0x541487 | 2 | 0 |
| 35 | 0x541480 | 0x541483 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 1 |
| `iVar3` | local | 11 |
| `iVar4` | local | 6 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `pcVar2` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | char * |
| parameter | param_2 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
