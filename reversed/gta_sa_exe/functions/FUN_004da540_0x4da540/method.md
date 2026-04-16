# Function: `FUN_004da540`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4da540` |
| **Signature** | `undefined FUN_004da540(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 37 | **Edges:** 55

```mermaid
flowchart TD
    BB0["Block 0\n0x4da540\n0x4da550"]
    BB1["Block 1\n0x4da556\n0x4da559"]
    BB2["Block 2\n0x4da60d\n0x4da610"]
    BB3["Block 3\n0x4da612\n0x4da615"]
    BB4["Block 4\n0x4da61b\n0x4da61e"]
    BB5["Block 5\n0x4da69f\n0x4da69f"]
    BB6["Block 6\n0x4da620\n0x4da66f"]
    BB7["Block 7\n0x4da67c\n0x4da682"]
    BB8["Block 8\n0x4da671\n0x4da67a"]
    BB9["Block 9\n0x4da685\n0x4da69d"]
    BB10["Block 10\n0x4da55f\n0x4da5c4"]
    BB11["Block 11\n0x4da5da\n0x4da5e9"]
    BB12["Block 12\n0x4da5c6\n0x4da5d8"]
    BB13["Block 13\n0x4da5ec\n0x4da608"]
    BB14["Block 14\n0x4da6a5\n0x4da6d6"]
    BB15["Block 15\n0x4da6d8\n0x4da6da"]
    BB16["Block 16\n0x4da6e0\n0x4da6e6"]
    BB17["Block 17\n0x4da6e8\n0x4da6e8"]
    BB18["Block 18\n0x4da6ee\n0x4da701"]
    BB19["Block 19\n0x4da703\n0x4da705"]
    BB20["Block 20\n0x4da70b\n0x4da737"]
    BB21["Block 21\n0x4da739\n0x4da73b"]
    BB22["Block 22\n0x4da741\n0x4da75d"]
    BB23["Block 23\n0x4da77b\n0x4da786"]
    BB24["Block 24\n0x4da788\n0x4da797"]
    BB25["Block 25\n0x4da799\n0x4da79b"]
    BB26["Block 26\n0x4da75f\n0x4da76e"]
    BB27["Block 27\n0x4da79f\n0x4da7a2"]
    BB28["Block 28\n0x4da770\n0x4da779"]
    BB29["Block 29\n0x4da7a6\n0x4da7b4"]
    BB30["Block 30\n0x4da7d2\n0x4da7dd"]
    BB31["Block 31\n0x4da7df\n0x4da7ee"]
    BB32["Block 32\n0x4da7f0\n0x4da7f2"]
    BB33["Block 33\n0x4da7b6\n0x4da7c5"]
    BB34["Block 34\n0x4da7c7\n0x4da7d0"]
    BB35["Block 35\n0x4da7f6\n0x4da7f9"]
    BB36["Block 36\n0x4da7fd\n0x4da820"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB10
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB14
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"fallthrough"| BB14
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB13
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB26
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB29
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB27
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB27
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB29
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB33
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB31
    BB30 -->|"branch true"| BB36
    BB31 -->|"branch false"| BB35
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB35
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB34
    BB34 -->|"fallthrough"| BB36
    BB35 -->|"fallthrough"| BB36
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4da540 | 0x4da550 | 0 | 2 |
| 1 | 0x4da556 | 0x4da559 | 1 | 2 |
| 2 | 0x4da60d | 0x4da610 | 1 | 2 |
| 3 | 0x4da612 | 0x4da615 | 2 | 2 |
| 4 | 0x4da61b | 0x4da61e | 1 | 2 |
| 5 | 0x4da69f | 0x4da69f | 2 | 1 |
| 6 | 0x4da620 | 0x4da66f | 2 | 2 |
| 7 | 0x4da67c | 0x4da682 | 1 | 1 |
| 8 | 0x4da671 | 0x4da67a | 1 | 1 |
| 9 | 0x4da685 | 0x4da69d | 2 | 1 |
| 10 | 0x4da55f | 0x4da5c4 | 1 | 2 |
| 11 | 0x4da5da | 0x4da5e9 | 1 | 1 |
| 12 | 0x4da5c6 | 0x4da5d8 | 1 | 1 |
| 13 | 0x4da5ec | 0x4da608 | 2 | 1 |
| 14 | 0x4da6a5 | 0x4da6d6 | 3 | 2 |
| 15 | 0x4da6d8 | 0x4da6da | 1 | 1 |
| 16 | 0x4da6e0 | 0x4da6e6 | 2 | 2 |
| 17 | 0x4da6e8 | 0x4da6e8 | 1 | 1 |
| 18 | 0x4da6ee | 0x4da701 | 2 | 2 |
| 19 | 0x4da703 | 0x4da705 | 1 | 1 |
| 20 | 0x4da70b | 0x4da737 | 2 | 2 |
| 21 | 0x4da739 | 0x4da73b | 1 | 1 |
| 22 | 0x4da741 | 0x4da75d | 2 | 2 |
| 23 | 0x4da77b | 0x4da786 | 1 | 2 |
| 24 | 0x4da788 | 0x4da797 | 1 | 2 |
| 25 | 0x4da799 | 0x4da79b | 1 | 1 |
| 26 | 0x4da75f | 0x4da76e | 1 | 2 |
| 27 | 0x4da79f | 0x4da7a2 | 3 | 1 |
| 28 | 0x4da770 | 0x4da779 | 1 | 1 |
| 29 | 0x4da7a6 | 0x4da7b4 | 3 | 2 |
| 30 | 0x4da7d2 | 0x4da7dd | 1 | 2 |
| 31 | 0x4da7df | 0x4da7ee | 1 | 2 |
| 32 | 0x4da7f0 | 0x4da7f2 | 1 | 1 |
| 33 | 0x4da7b6 | 0x4da7c5 | 1 | 2 |
| 34 | 0x4da7c7 | 0x4da7d0 | 1 | 1 |
| 35 | 0x4da7f6 | 0x4da7f9 | 3 | 1 |
| 36 | 0x4da7fd | 0x4da820 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar1` | local | 19 |
| `fVar2` | local | 12 |
| `fVar3` | local | 12 |
| `fVar4` | local | 5 |
| `fVar5` | local | 1 |
| `fVar6` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `param_7` | param | 1 |
| `param_8` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_7 | undefined4 * |
| parameter | param_8 | char |
| parameter | param_5 | byte |
| parameter | param_3 | int |
| parameter | param_4 | byte |
| parameter | param_1 | int |
| parameter | param_2 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4ef880, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004da540["FUN_004da540"]
    FUN_004dba10_caller["FUN_004dba10"]
    FUN_004dba10_caller --> FUN_004da540
    FUN_004ef880_callee["FUN_004ef880"]
    FUN_004da540 -->|"call"| FUN_004ef880_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004dba10` | `—` | `0x4dba10` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004ef880` | `—` | `0x4ef880` | `0x4da816` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4dbd00` | FUN_004dba10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4dbdbd` | FUN_004dba10 | — | UNCONDITIONAL_CALL | Yes | Yes |
