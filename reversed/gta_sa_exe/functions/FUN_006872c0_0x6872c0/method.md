# Function: `FUN_006872c0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6872c0` |
| **Signature** | `undefined FUN_006872c0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 34 | **Edges:** 55

```mermaid
flowchart TD
    BB0["Block 0\n0x6872c0\n0x6872dc"]
    BB1["Block 1\n0x6872de\n0x6872e5"]
    BB2["Block 2\n0x6872eb\n0x6872f2"]
    BB3["Block 3\n0x6872f4\n0x6872fe"]
    BB4["Block 4\n0x687300\n0x687307"]
    BB5["Block 5\n0x687309\n0x687318"]
    BB6["Block 6\n0x68731a\n0x687321"]
    BB7["Block 7\n0x687323\n0x68732a"]
    BB8["Block 8\n0x68732c\n0x687335"]
    BB9["Block 9\n0x687337\n0x68733a"]
    BB10["Block 10\n0x68733c\n0x68733f"]
    BB11["Block 11\n0x687341\n0x687343"]
    BB12["Block 12\n0x687348\n0x687399"]
    BB13["Block 13\n0x6874c0\n0x6874c5"]
    BB14["Block 14\n0x6874c7\n0x6874e3"]
    BB15["Block 15\n0x6874e3\n0x6874e3"]
    BB16["Block 16\n0x6874f0\n0x6874fc"]
    BB17["Block 17\n0x6874fe\n0x6874fe"]
    BB18["Block 18\n0x687501\n0x68750c"]
    BB19["Block 19\n0x68750e\n0x68750e"]
    BB20["Block 20\n0x68739f\n0x6873b7"]
    BB21["Block 21\n0x6873bd\n0x6873cd"]
    BB22["Block 22\n0x6873cd\n0x6873cd"]
    BB23["Block 23\n0x6873d0\n0x6873ef"]
    BB24["Block 24\n0x6873f1\n0x6873f8"]
    BB25["Block 25\n0x687519\n0x68751f"]
    BB26["Block 26\n0x6873fe\n0x68740b"]
    BB27["Block 27\n0x68740d\n0x687414"]
    BB28["Block 28\n0x68741a\n0x68742a"]
    BB29["Block 29\n0x687430\n0x687445"]
    BB30["Block 30\n0x687447\n0x687487"]
    BB31["Block 31\n0x68748d\n0x687497"]
    BB32["Block 32\n0x68749d\n0x6874bd"]
    BB33["Block 33\n0x687519\n0x68751f"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB33
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB11
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB11
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB11
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB11
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB11
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB11
    BB8 -->|"branch false"| BB12
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB12
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB20
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB19
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB19
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"fallthrough"| BB15
    BB19 -->|"fallthrough"| BB33
    BB20 -->|"branch false"| BB33
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB27
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB26
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB33
    BB26 -->|"fallthrough"| BB22
    BB27 -->|"branch false"| BB33
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB33
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB30
    BB29 -->|"branch true"| BB29
    BB30 -->|"branch false"| BB33
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB32
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6872c0 | 0x6872dc | 0 | 2 |
| 1 | 0x6872de | 0x6872e5 | 1 | 2 |
| 2 | 0x6872eb | 0x6872f2 | 2 | 2 |
| 3 | 0x6872f4 | 0x6872fe | 1 | 2 |
| 4 | 0x687300 | 0x687307 | 1 | 2 |
| 5 | 0x687309 | 0x687318 | 1 | 2 |
| 6 | 0x68731a | 0x687321 | 1 | 2 |
| 7 | 0x687323 | 0x68732a | 1 | 2 |
| 8 | 0x68732c | 0x687335 | 1 | 2 |
| 9 | 0x687337 | 0x68733a | 1 | 2 |
| 10 | 0x68733c | 0x68733f | 1 | 2 |
| 11 | 0x687341 | 0x687343 | 7 | 1 |
| 12 | 0x687348 | 0x687399 | 4 | 2 |
| 13 | 0x6874c0 | 0x6874c5 | 1 | 2 |
| 14 | 0x6874c7 | 0x6874e3 | 1 | 1 |
| 15 | 0x6874e3 | 0x6874e3 | 2 | 2 |
| 16 | 0x6874f0 | 0x6874fc | 1 | 2 |
| 17 | 0x6874fe | 0x6874fe | 1 | 1 |
| 18 | 0x687501 | 0x68750c | 2 | 1 |
| 19 | 0x68750e | 0x68750e | 2 | 1 |
| 20 | 0x68739f | 0x6873b7 | 1 | 2 |
| 21 | 0x6873bd | 0x6873cd | 1 | 1 |
| 22 | 0x6873cd | 0x6873cd | 2 | 2 |
| 23 | 0x6873d0 | 0x6873ef | 1 | 2 |
| 24 | 0x6873f1 | 0x6873f8 | 1 | 2 |
| 25 | 0x687519 | 0x68751f | 1 | 0 |
| 26 | 0x6873fe | 0x68740b | 2 | 1 |
| 27 | 0x68740d | 0x687414 | 1 | 2 |
| 28 | 0x68741a | 0x68742a | 1 | 2 |
| 29 | 0x687430 | 0x687445 | 2 | 2 |
| 30 | 0x687447 | 0x687487 | 1 | 2 |
| 31 | 0x68748d | 0x687497 | 1 | 2 |
| 32 | 0x68749d | 0x6874bd | 1 | 0 |
| 33 | 0x687519 | 0x68751f | 7 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `auStack_20` | local | 15 |
| `fVar5` | local | 1 |
| `iVar1` | local | 1 |
| `iVar2` | local | 6 |
| `iVar3` | local | 3 |
| `iVar4` | local | 4 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x609560, 8) |
| call_arg | callee: (ram, 0x600ff0, 8) |
| call_arg | callee: (ram, 0x53f200, 8) |
| call_arg | callee: (ram, 0x53f210, 8) |
| call_arg | callee: (ram, 0x4087e0, 8) |
| call_arg | callee: (ram, 0x4d15e0, 8) |
| call_arg | callee: (ram, 0x4d6ab0, 8) |
| call_arg | callee: (ram, 0x407180, 8) |
| call_arg | callee: (ram, 0x4d4610, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x558e40, 8) |
| call_arg | callee: (ram, 0x5effe0, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x409c10, 8) |
| call_arg | callee: (ram, 0x4d15e0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4d6ab0, 8) |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_006872c0["FUN_006872c0"]
    FUN_006883d7_caller["FUN_006883d7"]
    FUN_006883d7_caller --> FUN_006872c0
    FUN_00609560_callee["FUN_00609560"]
    FUN_006872c0 -->|"call"| FUN_00609560_callee
    FUN_00600ff0_callee["FUN_00600ff0"]
    FUN_006872c0 -->|"call"| FUN_00600ff0_callee
    FUN_0053f200_callee["FUN_0053f200"]
    FUN_006872c0 -->|"call"| FUN_0053f200_callee
    FUN_0053f210_callee["FUN_0053f210"]
    FUN_006872c0 -->|"call"| FUN_0053f210_callee
    FUN_004087e0_callee["FUN_004087e0"]
    FUN_006872c0 -->|"call"| FUN_004087e0_callee
    FUN_004d15e0_callee["FUN_004d15e0"]
    FUN_006872c0 -->|"call"| FUN_004d15e0_callee
    FUN_004d6ab0_callee["FUN_004d6ab0"]
    FUN_006872c0 -->|"call"| FUN_004d6ab0_callee
    FUN_00407180_callee["FUN_00407180"]
    FUN_006872c0 -->|"call"| FUN_00407180_callee
    FUN_004d4610_callee["FUN_004d4610"]
    FUN_006872c0 -->|"call"| FUN_004d4610_callee
    FUN_00558e40_callee["FUN_00558e40"]
    FUN_006872c0 -->|"call"| FUN_00558e40_callee
    FUN_005effe0_callee["FUN_005effe0"]
    FUN_006872c0 -->|"call"| FUN_005effe0_callee
    FUN_00409c10_callee["FUN_00409c10"]
    FUN_006872c0 -->|"call"| FUN_00409c10_callee
    FUN_004d15e0_callee["FUN_004d15e0"]
    FUN_006872c0 -->|"call"| FUN_004d15e0_callee
    FUN_004d6ab0_callee["FUN_004d6ab0"]
    FUN_006872c0 -->|"call"| FUN_004d6ab0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006883d7` | `—` | `0x6883d7` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00609560` | `—` | `0x609560` | `0x6872ce` | No | No |  |
| `FUN_00600ff0` | `—` | `0x600ff0` | `0x687311` | No | No |  |
| `FUN_0053f200` | `—` | `0x53f200` | `0x687343` | No | No |  |
| `FUN_0053f210` | `—` | `0x53f210` | `0x68738c` | No | No |  |
| `FUN_004087e0` | `—` | `0x4087e0` | `0x6873aa` | No | No |  |
| `FUN_004d15e0` | `—` | `0x4d15e0` | `0x6873c1` | No | No |  |
| `FUN_004d6ab0` | `—` | `0x4d6ab0` | `0x6873ff` | No | No |  |
| `FUN_00407180` | `—` | `0x407180` | `0x687434` | No | No |  |
| `FUN_004d4610` | `—` | `0x4d4610` | `0x68745a` | No | No |  |
| `FUN_00558e40` | `—` | `0x558e40` | `0x687474` | No | No |  |
| `FUN_005effe0` | `—` | `0x5effe0` | `0x6874b1` | No | No |  |
| `FUN_00409c10` | `—` | `0x409c10` | `0x6874d0` | No | No |  |
| `FUN_004d15e0` | `—` | `0x4d15e0` | `0x6874d9` | No | No |  |
| `FUN_004d6ab0` | `—` | `0x4d6ab0` | `0x687502` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6887e2` | FUN_006883d7 | — | UNCONDITIONAL_CALL | Yes | Yes |
