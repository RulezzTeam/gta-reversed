# Function: `FUN_00429300`

| Property | Value |
| -------- | ----- |
| **Address** | `0x429300` |
| **Signature** | `undefined FUN_00429300(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 36 | **Edges:** 53

```mermaid
flowchart TD
    BB0["Block 0\n0x429300\n0x429310"]
    BB1["Block 1\n0x429316\n0x429323"]
    BB2["Block 2\n0x429325\n0x429325"]
    BB3["Block 3\n0x429328\n0x42932d"]
    BB4["Block 4\n0x429334\n0x429334"]
    BB5["Block 5\n0x42932f\n0x429332"]
    BB6["Block 6\n0x429337\n0x42937a"]
    BB7["Block 7\n0x429380\n0x4293b2"]
    BB8["Block 8\n0x4293b4\n0x4293b4"]
    BB9["Block 9\n0x4293b7\n0x4293bc"]
    BB10["Block 10\n0x4293be\n0x4293be"]
    BB11["Block 11\n0x4293c1\n0x4293d3"]
    BB12["Block 12\n0x4293f5\n0x4293f7"]
    BB13["Block 13\n0x4293fe\n0x4293fe"]
    BB14["Block 14\n0x4293f9\n0x4293fc"]
    BB15["Block 15\n0x429401\n0x429406"]
    BB16["Block 16\n0x429408\n0x429408"]
    BB17["Block 17\n0x42940b\n0x42940e"]
    BB18["Block 18\n0x4293d5\n0x4293d7"]
    BB19["Block 19\n0x4293de\n0x4293de"]
    BB20["Block 20\n0x4293d9\n0x4293dc"]
    BB21["Block 21\n0x4293e1\n0x4293e6"]
    BB22["Block 22\n0x4293e8\n0x4293e8"]
    BB23["Block 23\n0x4293eb\n0x4293f3"]
    BB24["Block 24\n0x429411\n0x42941c"]
    BB25["Block 25\n0x429422\n0x429438"]
    BB26["Block 26\n0x4294d3\n0x4294e2"]
    BB27["Block 27\n0x4294e4\n0x429502"]
    BB28["Block 28\n0x429498\n0x4294a7"]
    BB29["Block 29\n0x4294a9\n0x4294a9"]
    BB30["Block 30\n0x42947e\n0x42948d"]
    BB31["Block 31\n0x42948f\n0x429496"]
    BB32["Block 32\n0x4294b0\n0x4294d2"]
    BB33["Block 33\n0x42943f\n0x42944e"]
    BB34["Block 34\n0x429454\n0x42947d"]
    BB35["Block 35\n0x429509\n0x42950d"]
    BB0 -->|"branch false"| BB35
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB35
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB18
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB15
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"fallthrough"| BB24
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB21
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB35
    BB24 -->|"branch true"| BB25
    BB25 -->|"switch case"| BB33
    BB25 -->|"switch case"| BB30
    BB25 -->|"switch case"| BB28
    BB25 -->|"switch case"| BB26
    BB25 -->|"switch case"| BB35
    BB26 -->|"branch false"| BB35
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB35
    BB28 -->|"branch false"| BB35
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB32
    BB30 -->|"branch false"| BB35
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB32
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB34
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x429300 | 0x429310 | 0 | 2 |
| 1 | 0x429316 | 0x429323 | 1 | 2 |
| 2 | 0x429325 | 0x429325 | 1 | 1 |
| 3 | 0x429328 | 0x42932d | 2 | 2 |
| 4 | 0x429334 | 0x429334 | 1 | 1 |
| 5 | 0x42932f | 0x429332 | 1 | 1 |
| 6 | 0x429337 | 0x42937a | 2 | 2 |
| 7 | 0x429380 | 0x4293b2 | 1 | 2 |
| 8 | 0x4293b4 | 0x4293b4 | 1 | 1 |
| 9 | 0x4293b7 | 0x4293bc | 2 | 2 |
| 10 | 0x4293be | 0x4293be | 1 | 1 |
| 11 | 0x4293c1 | 0x4293d3 | 2 | 2 |
| 12 | 0x4293f5 | 0x4293f7 | 1 | 2 |
| 13 | 0x4293fe | 0x4293fe | 1 | 1 |
| 14 | 0x4293f9 | 0x4293fc | 1 | 1 |
| 15 | 0x429401 | 0x429406 | 2 | 2 |
| 16 | 0x429408 | 0x429408 | 1 | 1 |
| 17 | 0x42940b | 0x42940e | 2 | 1 |
| 18 | 0x4293d5 | 0x4293d7 | 1 | 2 |
| 19 | 0x4293de | 0x4293de | 1 | 1 |
| 20 | 0x4293d9 | 0x4293dc | 1 | 1 |
| 21 | 0x4293e1 | 0x4293e6 | 2 | 2 |
| 22 | 0x4293e8 | 0x4293e8 | 1 | 1 |
| 23 | 0x4293eb | 0x4293f3 | 2 | 1 |
| 24 | 0x429411 | 0x42941c | 2 | 2 |
| 25 | 0x429422 | 0x429438 | 1 | 5 |
| 26 | 0x4294d3 | 0x4294e2 | 1 | 2 |
| 27 | 0x4294e4 | 0x429502 | 1 | 1 |
| 28 | 0x429498 | 0x4294a7 | 1 | 2 |
| 29 | 0x4294a9 | 0x4294a9 | 1 | 1 |
| 30 | 0x42947e | 0x42948d | 1 | 2 |
| 31 | 0x42948f | 0x429496 | 1 | 1 |
| 32 | 0x4294b0 | 0x4294d2 | 2 | 0 |
| 33 | 0x42943f | 0x42944e | 1 | 2 |
| 34 | 0x429454 | 0x42947d | 1 | 0 |
| 35 | 0x429509 | 0x42950d | 9 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar2` | local | 2 |
| `fVar3` | local | 4 |
| `fVar4` | local | 1 |
| `iVar1` | local | 1 |
| `iVar10` | local | 7 |
| `iVar6` | local | 3 |
| `iVar7` | local | 9 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `pfVar5` | local | 3 |
| `pfVar9` | local | 3 |
| `uVar8` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_2 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x59c910, 8) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00429300["FUN_00429300"]
    FUN_00429780_caller["FUN_00429780"]
    FUN_00429780_caller --> FUN_00429300
    FUN_0059c910_callee["FUN_0059c910"]
    FUN_00429300 -->|"call"| FUN_0059c910_callee
    _rand_callee["_rand"]
    FUN_00429300 -->|"call"| _rand_callee
    _rand_callee["_rand"]
    FUN_00429300 -->|"call"| _rand_callee
    _rand_callee["_rand"]
    FUN_00429300 -->|"call"| _rand_callee
    _rand_callee["_rand"]
    FUN_00429300 -->|"call"| _rand_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00429780` | `—` | `0x429780` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0059c910` | `—` | `0x59c910` | `0x429385` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x429422` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x42945b` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x4294b0` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x4294eb` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x42984d` | FUN_00429780 | — | UNCONDITIONAL_CALL | Yes | Yes |
