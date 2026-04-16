# Function: `FUN_005ecf10`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5ecf10` |
| **Signature** | `undefined FUN_005ecf10(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 35 | **Edges:** 44

```mermaid
flowchart TD
    BB0["Block 0\n0x5ecf10\n0x5ecf40"]
    BB1["Block 1\n0x5ecf46\n0x5ecf4b"]
    BB2["Block 2\n0x5ecf42\n0x5ecf44"]
    BB3["Block 3\n0x5ecf4e\n0x5ecf53"]
    BB4["Block 4\n0x5ecf59\n0x5ecf5b"]
    BB5["Block 5\n0x5ecf61\n0x5ecf66"]
    BB6["Block 6\n0x5ecf5d\n0x5ecf5f"]
    BB7["Block 7\n0x5ecf69\n0x5ecf72"]
    BB8["Block 8\n0x5ecf8e\n0x5ecf90"]
    BB9["Block 9\n0x5ecf96\n0x5ecf9b"]
    BB10["Block 10\n0x5ecf92\n0x5ecf94"]
    BB11["Block 11\n0x5ecf9e\n0x5ecfa2"]
    BB12["Block 12\n0x5ed0b8\n0x5ed0c7"]
    BB13["Block 13\n0x5ed12a\n0x5ed185"]
    BB14["Block 14\n0x5ed0c9\n0x5ed128"]
    BB15["Block 15\n0x5ed187\n0x5ed197"]
    BB16["Block 16\n0x5ed19a\n0x5ed1aa"]
    BB17["Block 17\n0x5ecfa8\n0x5ecfb5"]
    BB18["Block 18\n0x5ecfbb\n0x5ecfbb"]
    BB19["Block 19\n0x5ecfb7\n0x5ecfb9"]
    BB20["Block 20\n0x5ecfbd\n0x5ecfbf"]
    BB21["Block 21\n0x5ecfc5\n0x5ecfca"]
    BB22["Block 22\n0x5ecfc1\n0x5ecfc3"]
    BB23["Block 23\n0x5ecfcd\n0x5ecfd1"]
    BB24["Block 24\n0x5ecfd3\n0x5ecfd5"]
    BB25["Block 25\n0x5ecfdb\n0x5ecfe0"]
    BB26["Block 26\n0x5ecfd7\n0x5ecfd9"]
    BB27["Block 27\n0x5ecfe3\n0x5ecfe3"]
    BB28["Block 28\n0x5ecfe5\n0x5ed05f"]
    BB29["Block 29\n0x5ed065\n0x5ed06a"]
    BB30["Block 30\n0x5ed061\n0x5ed063"]
    BB31["Block 31\n0x5ed06d\n0x5ed074"]
    BB32["Block 32\n0x5ed07f\n0x5ed0a0"]
    BB33["Block 33\n0x5ed076\n0x5ed077"]
    BB34["Block 34\n0x5ecf74\n0x5ecf8b"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB16
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB34
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB10
    BB9 -->|"fallthrough"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB17
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB14
    BB13 -->|"fallthrough"| BB15
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"fallthrough"| BB16
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB19
    BB18 -->|"fallthrough"| BB20
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB22
    BB21 -->|"fallthrough"| BB23
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB28
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB26
    BB25 -->|"fallthrough"| BB27
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB29
    BB28 -->|"branch true"| BB30
    BB29 -->|"fallthrough"| BB31
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"branch false"| BB32
    BB31 -->|"branch true"| BB33
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5ecf10 | 0x5ecf40 | 0 | 2 |
| 1 | 0x5ecf46 | 0x5ecf4b | 1 | 1 |
| 2 | 0x5ecf42 | 0x5ecf44 | 1 | 1 |
| 3 | 0x5ecf4e | 0x5ecf53 | 2 | 2 |
| 4 | 0x5ecf59 | 0x5ecf5b | 1 | 2 |
| 5 | 0x5ecf61 | 0x5ecf66 | 1 | 1 |
| 6 | 0x5ecf5d | 0x5ecf5f | 1 | 1 |
| 7 | 0x5ecf69 | 0x5ecf72 | 2 | 2 |
| 8 | 0x5ecf8e | 0x5ecf90 | 1 | 2 |
| 9 | 0x5ecf96 | 0x5ecf9b | 1 | 1 |
| 10 | 0x5ecf92 | 0x5ecf94 | 1 | 1 |
| 11 | 0x5ecf9e | 0x5ecfa2 | 2 | 2 |
| 12 | 0x5ed0b8 | 0x5ed0c7 | 1 | 2 |
| 13 | 0x5ed12a | 0x5ed185 | 1 | 1 |
| 14 | 0x5ed0c9 | 0x5ed128 | 1 | 1 |
| 15 | 0x5ed187 | 0x5ed197 | 2 | 1 |
| 16 | 0x5ed19a | 0x5ed1aa | 2 | 0 |
| 17 | 0x5ecfa8 | 0x5ecfb5 | 1 | 2 |
| 18 | 0x5ecfbb | 0x5ecfbb | 1 | 1 |
| 19 | 0x5ecfb7 | 0x5ecfb9 | 1 | 1 |
| 20 | 0x5ecfbd | 0x5ecfbf | 2 | 2 |
| 21 | 0x5ecfc5 | 0x5ecfca | 1 | 1 |
| 22 | 0x5ecfc1 | 0x5ecfc3 | 1 | 1 |
| 23 | 0x5ecfcd | 0x5ecfd1 | 2 | 2 |
| 24 | 0x5ecfd3 | 0x5ecfd5 | 1 | 2 |
| 25 | 0x5ecfdb | 0x5ecfe0 | 1 | 1 |
| 26 | 0x5ecfd7 | 0x5ecfd9 | 1 | 1 |
| 27 | 0x5ecfe3 | 0x5ecfe3 | 2 | 1 |
| 28 | 0x5ecfe5 | 0x5ed05f | 2 | 2 |
| 29 | 0x5ed065 | 0x5ed06a | 1 | 1 |
| 30 | 0x5ed061 | 0x5ed063 | 1 | 1 |
| 31 | 0x5ed06d | 0x5ed074 | 2 | 2 |
| 32 | 0x5ed07f | 0x5ed0a0 | 1 | 0 |
| 33 | 0x5ed076 | 0x5ed077 | 1 | 0 |
| 34 | 0x5ecf74 | 0x5ecf8b | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_Memory` | local | 1 |
| `iVar2` | local | 7 |
| `iVar5` | local | 9 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `puStack_c` | local | 13 |
| `pvStack_10` | local | 14 |
| `pvVar3` | local | 1 |
| `uStack_8` | local | 15 |
| `uVar1` | local | 8 |
| `uVar4` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_2 | uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5ecab0, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x82119a, 8) |
| call_arg | callee: (ram, 0x5eae10, 8) |
| call_arg | callee: (ram, 0x5eb2a0, 8) |
| call_arg | callee: (ram, 0x5eae10, 8) |
| call_arg | callee: (ram, 0x8214bd, 8) |
| return | ['(const, 0x1, 4)'] |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x5eb930, 8) |
| call_arg | callee: (ram, 0x5ec070, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x5eb930, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x5eb140, 8) |
| call_arg | callee: (ram, 0x5eaaa0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005ecf10["FUN_005ecf10"]
    FUN_005ee200_caller["FUN_005ee200"]
    FUN_005ee200_caller --> FUN_005ecf10
    FUN_005ecab0_callee["FUN_005ecab0"]
    FUN_005ecf10 -->|"call"| FUN_005ecab0_callee
    operator_new_callee["operator_new"]
    FUN_005ecf10 -->|"call"| operator_new_callee
    FUN_005eae10_callee["FUN_005eae10"]
    FUN_005ecf10 -->|"call"| FUN_005eae10_callee
    FUN_005eb2a0_callee["FUN_005eb2a0"]
    FUN_005ecf10 -->|"call"| FUN_005eb2a0_callee
    FUN_005eae10_callee["FUN_005eae10"]
    FUN_005ecf10 -->|"call"| FUN_005eae10_callee
    _free_callee["_free"]
    FUN_005ecf10 -->|"call"| _free_callee
    FUN_005eb930_callee["FUN_005eb930"]
    FUN_005ecf10 -->|"call"| FUN_005eb930_callee
    FUN_005ec070_callee["FUN_005ec070"]
    FUN_005ecf10 -->|"call"| FUN_005ec070_callee
    FUN_005eb930_callee["FUN_005eb930"]
    FUN_005ecf10 -->|"call"| FUN_005eb930_callee
    FUN_005eb140_callee["FUN_005eb140"]
    FUN_005ecf10 -->|"call"| FUN_005eb140_callee
    FUN_005eaaa0_callee["FUN_005eaaa0"]
    FUN_005ecf10 -->|"call"| FUN_005eaaa0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005ee200` | `—` | `0x5ee200` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005ecab0` | `—` | `0x5ecab0` | `0x5ecf76` | No | No |  |
| `operator_new` | `—` | `0x82119a` | `0x5ecfec` | No | No |  |
| `FUN_005eae10` | `—` | `0x5eae10` | `0x5ed016` | No | No |  |
| `FUN_005eb2a0` | `—` | `0x5eb2a0` | `0x5ed02e` | No | No |  |
| `FUN_005eae10` | `—` | `0x5eae10` | `0x5ed052` | No | No |  |
| `_free` | `—` | `0x8214bd` | `0x5ed077` | No | Yes | _free |
| `FUN_005eb930` | `—` | `0x5eb930` | `0x5ed0e8` | No | No |  |
| `FUN_005ec070` | `—` | `0x5ec070` | `0x5ed10b` | No | No |  |
| `FUN_005eb930` | `—` | `0x5eb930` | `0x5ed14a` | No | No |  |
| `FUN_005eb140` | `—` | `0x5eb140` | `0x5ed171` | No | No |  |
| `FUN_005eaaa0` | `—` | `0x5eaaa0` | `0x5ed192` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5ee25c` | FUN_005ee200 | — | UNCONDITIONAL_CALL | Yes | Yes |
