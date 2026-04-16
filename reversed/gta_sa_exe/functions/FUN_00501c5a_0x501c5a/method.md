# Function: `FUN_00501c5a`

| Property | Value |
| -------- | ----- |
| **Address** | `0x501c5a` |
| **Signature** | `undefined FUN_00501c5a(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 32 | **Edges:** 39

```mermaid
flowchart TD
    BB0["Block 0\n0x501c5a\n0x501c66"]
    BB1["Block 1\n0x501c6c\n0x501c89"]
    BB2["Block 2\n0x501c94\n0x501c94"]
    BB3["Block 3\n0x501c90\n0x501c92"]
    BB4["Block 4\n0x501c96\n0x501ca0"]
    BB5["Block 5\n0x501d50\n0x501d58"]
    BB6["Block 6\n0x501d5a\n0x501d61"]
    BB7["Block 7\n0x501d63\n0x501d6b"]
    BB8["Block 8\n0x501d6d\n0x501d78"]
    BB9["Block 9\n0x501d7a\n0x501d81"]
    BB10["Block 10\n0x501d84\n0x501d8d"]
    BB11["Block 11\n0x501d99\n0x501da0"]
    BB12["Block 12\n0x501d8f\n0x501d96"]
    BB13["Block 13\n0x501da3\n0x501da5"]
    BB14["Block 14\n0x501ca6\n0x501ca7"]
    BB15["Block 15\n0x501cdf\n0x501ce7"]
    BB16["Block 16\n0x501ced\n0x501cf5"]
    BB17["Block 17\n0x501cf7\n0x501cfc"]
    BB18["Block 18\n0x501d08\n0x501d0f"]
    BB19["Block 19\n0x501cfe\n0x501d05"]
    BB20["Block 20\n0x501d12\n0x501d14"]
    BB21["Block 21\n0x501d23\n0x501d2a"]
    BB22["Block 22\n0x501d2c\n0x501d34"]
    BB23["Block 23\n0x501d36\n0x501d40"]
    BB24["Block 24\n0x501d43\n0x501d4d"]
    BB25["Block 25\n0x501d16\n0x501d20"]
    BB26["Block 26\n0x501ca9\n0x501caa"]
    BB27["Block 27\n0x501cb0\n0x501cb8"]
    BB28["Block 28\n0x501cbe\n0x501cc9"]
    BB29["Block 29\n0x501cd5\n0x501cdc"]
    BB30["Block 30\n0x501ccb\n0x501cd2"]
    BB31["Block 31\n0x501dab\n0x501dac"]
    BB0 -->|"branch false"| BB31
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch"| BB3
    BB1 -->|"branch"| BB2
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB14
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB31
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB13
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB13
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB12
    BB13 -->|"fallthrough"| BB31
    BB14 -->|"branch false"| BB26
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB31
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB20
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB19
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB25
    BB21 -->|"branch false"| BB24
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB26 -->|"branch false"| BB31
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB31
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB29
    BB28 -->|"branch true"| BB30
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x501c5a | 0x501c66 | 0 | 2 |
| 1 | 0x501c6c | 0x501c89 | 1 | 2 |
| 2 | 0x501c94 | 0x501c94 | 1 | 1 |
| 3 | 0x501c90 | 0x501c92 | 1 | 1 |
| 4 | 0x501c96 | 0x501ca0 | 2 | 2 |
| 5 | 0x501d50 | 0x501d58 | 1 | 2 |
| 6 | 0x501d5a | 0x501d61 | 1 | 2 |
| 7 | 0x501d63 | 0x501d6b | 1 | 2 |
| 8 | 0x501d6d | 0x501d78 | 1 | 2 |
| 9 | 0x501d7a | 0x501d81 | 1 | 0 |
| 10 | 0x501d84 | 0x501d8d | 1 | 2 |
| 11 | 0x501d99 | 0x501da0 | 1 | 0 |
| 12 | 0x501d8f | 0x501d96 | 1 | 0 |
| 13 | 0x501da3 | 0x501da5 | 2 | 1 |
| 14 | 0x501ca6 | 0x501ca7 | 1 | 2 |
| 15 | 0x501cdf | 0x501ce7 | 1 | 2 |
| 16 | 0x501ced | 0x501cf5 | 1 | 2 |
| 17 | 0x501cf7 | 0x501cfc | 1 | 2 |
| 18 | 0x501d08 | 0x501d0f | 1 | 0 |
| 19 | 0x501cfe | 0x501d05 | 1 | 0 |
| 20 | 0x501d12 | 0x501d14 | 1 | 2 |
| 21 | 0x501d23 | 0x501d2a | 1 | 2 |
| 22 | 0x501d2c | 0x501d34 | 1 | 2 |
| 23 | 0x501d36 | 0x501d40 | 1 | 0 |
| 24 | 0x501d43 | 0x501d4d | 2 | 0 |
| 25 | 0x501d16 | 0x501d20 | 1 | 0 |
| 26 | 0x501ca9 | 0x501caa | 1 | 2 |
| 27 | 0x501cb0 | 0x501cb8 | 1 | 2 |
| 28 | 0x501cbe | 0x501cc9 | 1 | 2 |
| 29 | 0x501cd5 | 0x501cdc | 1 | 0 |
| 30 | 0x501ccb | 0x501cd2 | 1 | 0 |
| 31 | 0x501dab | 0x501dac | 6 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar2` | local | 3 |
| `cVar3` | local | 2 |
| `iVar1` | local | 1 |
| `param_2` | param | 1 |
| `unaff_ESI` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4d88c0, 8) |
| call_arg | callee: (ram, 0x4ff320, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x4ff7c0, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x501650, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x4fd290, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x501960, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x4fd8f0, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x4fdfd0, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x4fe420, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x4fee20, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x4fe940, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x4fd0b0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00501c5a["FUN_00501c5a"]
    FUN_004013b1_caller["FUN_004013b1"]
    FUN_004013b1_caller --> FUN_00501c5a
    FUN_004d88c0_callee["FUN_004d88c0"]
    FUN_00501c5a -->|"call"| FUN_004d88c0_callee
    FUN_004ff320_callee["FUN_004ff320"]
    FUN_00501c5a -->|"call"| FUN_004ff320_callee
    FUN_004ff7c0_callee["FUN_004ff7c0"]
    FUN_00501c5a -->|"call"| FUN_004ff7c0_callee
    FUN_00501650_callee["FUN_00501650"]
    FUN_00501c5a -->|"call"| FUN_00501650_callee
    FUN_004fd290_callee["FUN_004fd290"]
    FUN_00501c5a -->|"call"| FUN_004fd290_callee
    FUN_00501960_callee["FUN_00501960"]
    FUN_00501c5a -->|"call"| FUN_00501960_callee
    FUN_004fd8f0_callee["FUN_004fd8f0"]
    FUN_00501c5a -->|"call"| FUN_004fd8f0_callee
    FUN_004fdfd0_callee["FUN_004fdfd0"]
    FUN_00501c5a -->|"call"| FUN_004fdfd0_callee
    FUN_004fe420_callee["FUN_004fe420"]
    FUN_00501c5a -->|"call"| FUN_004fe420_callee
    FUN_004fee20_callee["FUN_004fee20"]
    FUN_00501c5a -->|"call"| FUN_004fee20_callee
    FUN_004fe940_callee["FUN_004fe940"]
    FUN_00501c5a -->|"call"| FUN_004fe940_callee
    FUN_004fd0b0_callee["FUN_004fd0b0"]
    FUN_00501c5a -->|"call"| FUN_004fd0b0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004013b1` | `—` | `0x4013b1` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004d88c0` | `—` | `0x4d88c0` | `0x501c5f` | No | No |  |
| `FUN_004ff320` | `—` | `0x4ff320` | `0x501ccb` | No | No |  |
| `FUN_004ff7c0` | `—` | `0x4ff7c0` | `0x501cd5` | No | No |  |
| `FUN_00501650` | `—` | `0x501650` | `0x501cfe` | No | No |  |
| `FUN_004fd290` | `—` | `0x4fd290` | `0x501d08` | No | No |  |
| `FUN_00501960` | `—` | `0x501960` | `0x501d19` | No | No |  |
| `FUN_004fd8f0` | `—` | `0x4fd8f0` | `0x501d39` | No | No |  |
| `FUN_004fdfd0` | `—` | `0x4fdfd0` | `0x501d46` | No | No |  |
| `FUN_004fe420` | `—` | `0x4fe420` | `0x501d7a` | No | No |  |
| `FUN_004fee20` | `—` | `0x4fee20` | `0x501d8f` | No | No |  |
| `FUN_004fe940` | `—` | `0x4fe940` | `0x501d99` | No | No |  |
| `FUN_004fd0b0` | `—` | `0x4fd0b0` | `0x501da5` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4013c4` | FUN_004013b1 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xb5f8b8` | — | FUN_00501c5a | — | DATA | Yes | Yes |
