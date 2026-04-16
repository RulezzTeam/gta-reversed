# Function: `FUN_006784c0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6784c0` |
| **Signature** | `undefined FUN_006784c0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 31 | **Edges:** 50

```mermaid
flowchart TD
    BB0["Block 0\n0x6784c0\n0x6784d6"]
    BB1["Block 1\n0x6784dc\n0x6784e4"]
    BB2["Block 2\n0x6784e6\n0x6784e8"]
    BB3["Block 3\n0x6784ee\n0x6784f4"]
    BB4["Block 4\n0x678619\n0x678621"]
    BB5["Block 5\n0x678623\n0x678625"]
    BB6["Block 6\n0x678627\n0x67862d"]
    BB7["Block 7\n0x67862f\n0x678639"]
    BB8["Block 8\n0x67863b\n0x67864b"]
    BB9["Block 9\n0x67864d\n0x67865d"]
    BB10["Block 10\n0x67865f\n0x67866f"]
    BB11["Block 11\n0x678671\n0x678674"]
    BB12["Block 12\n0x678676\n0x678689"]
    BB13["Block 13\n0x67868c\n0x678693"]
    BB14["Block 14\n0x6784fa\n0x67850c"]
    BB15["Block 15\n0x67850e\n0x678516"]
    BB16["Block 16\n0x678518\n0x67851c"]
    BB17["Block 17\n0x678522\n0x678530"]
    BB18["Block 18\n0x678532\n0x678534"]
    BB19["Block 19\n0x678536\n0x678548"]
    BB20["Block 20\n0x67854a\n0x67854c"]
    BB21["Block 21\n0x678552\n0x678568"]
    BB22["Block 22\n0x67856e\n0x67857e"]
    BB23["Block 23\n0x678580\n0x678593"]
    BB24["Block 24\n0x678596\n0x6785aa"]
    BB25["Block 25\n0x6785ad\n0x6785bb"]
    BB26["Block 26\n0x6785c1\n0x6785cf"]
    BB27["Block 27\n0x6785d5\n0x6785e3"]
    BB28["Block 28\n0x6785e9\n0x6785fa"]
    BB29["Block 29\n0x678600\n0x678616"]
    BB30["Block 30\n0x67869a\n0x67869e"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB4
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB14
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"branch false"| BB30
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB30
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB30
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB13
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB13
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB30
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB30
    BB11 -->|"branch true"| BB12
    BB13 -->|"fallthrough"| BB30
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB17
    BB15 -->|"branch false"| BB18
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB25
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB25
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB30
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB30
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB24
    BB25 -->|"branch false"| BB30
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB30
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB30
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6784c0 | 0x6784d6 | 0 | 2 |
| 1 | 0x6784dc | 0x6784e4 | 1 | 2 |
| 2 | 0x6784e6 | 0x6784e8 | 1 | 2 |
| 3 | 0x6784ee | 0x6784f4 | 2 | 2 |
| 4 | 0x678619 | 0x678621 | 3 | 2 |
| 5 | 0x678623 | 0x678625 | 1 | 2 |
| 6 | 0x678627 | 0x67862d | 2 | 2 |
| 7 | 0x67862f | 0x678639 | 1 | 2 |
| 8 | 0x67863b | 0x67864b | 1 | 2 |
| 9 | 0x67864d | 0x67865d | 1 | 2 |
| 10 | 0x67865f | 0x67866f | 1 | 2 |
| 11 | 0x678671 | 0x678674 | 1 | 2 |
| 12 | 0x678676 | 0x678689 | 1 | 0 |
| 13 | 0x67868c | 0x678693 | 2 | 1 |
| 14 | 0x6784fa | 0x67850c | 1 | 2 |
| 15 | 0x67850e | 0x678516 | 1 | 2 |
| 16 | 0x678518 | 0x67851c | 1 | 2 |
| 17 | 0x678522 | 0x678530 | 2 | 1 |
| 18 | 0x678532 | 0x678534 | 3 | 2 |
| 19 | 0x678536 | 0x678548 | 1 | 2 |
| 20 | 0x67854a | 0x67854c | 1 | 2 |
| 21 | 0x678552 | 0x678568 | 1 | 2 |
| 22 | 0x67856e | 0x67857e | 1 | 2 |
| 23 | 0x678580 | 0x678593 | 1 | 0 |
| 24 | 0x678596 | 0x6785aa | 1 | 0 |
| 25 | 0x6785ad | 0x6785bb | 2 | 2 |
| 26 | 0x6785c1 | 0x6785cf | 1 | 2 |
| 27 | 0x6785d5 | 0x6785e3 | 1 | 2 |
| 28 | 0x6785e9 | 0x6785fa | 1 | 2 |
| 29 | 0x678600 | 0x678616 | 1 | 0 |
| 30 | 0x67869a | 0x67869e | 12 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar2` | local | 1 |
| `fVar1` | local | 1 |
| `iVar3` | local | 5 |
| `iVar4` | local | 6 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5df8f0, 8) |
| call_arg | callee: (ram, 0x4d6a70, 8) |
| call_arg | callee: (ram, 0x4d68b0, 8) |
| call_arg | callee: (ram, 0x4d68b0, 8) |
| call_arg | callee: (ram, 0x4d4610, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x4d4610, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x4cea80, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x4d68b0, 8) |
| call_arg | callee: (ram, 0x4d68b0, 8) |
| call_arg | callee: (ram, 0x4d6a70, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_006784c0["FUN_006784c0"]
    FUN_0067faf0_caller["FUN_0067faf0"]
    FUN_0067faf0_caller --> FUN_006784c0
    FUN_005df8f0_callee["FUN_005df8f0"]
    FUN_006784c0 -->|"call"| FUN_005df8f0_callee
    FUN_004d6a70_callee["FUN_004d6a70"]
    FUN_006784c0 -->|"call"| FUN_004d6a70_callee
    FUN_004d68b0_callee["FUN_004d68b0"]
    FUN_006784c0 -->|"call"| FUN_004d68b0_callee
    FUN_004d68b0_callee["FUN_004d68b0"]
    FUN_006784c0 -->|"call"| FUN_004d68b0_callee
    FUN_004d4610_callee["FUN_004d4610"]
    FUN_006784c0 -->|"call"| FUN_004d4610_callee
    FUN_004d4610_callee["FUN_004d4610"]
    FUN_006784c0 -->|"call"| FUN_004d4610_callee
    FUN_004cea80_callee["FUN_004cea80"]
    FUN_006784c0 -->|"call"| FUN_004cea80_callee
    FUN_004d68b0_callee["FUN_004d68b0"]
    FUN_006784c0 -->|"call"| FUN_004d68b0_callee
    FUN_004d68b0_callee["FUN_004d68b0"]
    FUN_006784c0 -->|"call"| FUN_004d68b0_callee
    FUN_004d6a70_callee["FUN_004d6a70"]
    FUN_006784c0 -->|"call"| FUN_004d6a70_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0067faf0` | `—` | `0x67faf0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005df8f0` | `—` | `0x5df8f0` | `0x6784ca` | No | No |  |
| `FUN_004d6a70` | `—` | `0x4d6a70` | `0x678500` | No | No |  |
| `FUN_004d68b0` | `—` | `0x4d68b0` | `0x678528` | No | No |  |
| `FUN_004d68b0` | `—` | `0x4d68b0` | `0x67853c` | No | No |  |
| `FUN_004d4610` | `—` | `0x4d4610` | `0x678587` | No | No |  |
| `FUN_004d4610` | `—` | `0x4d4610` | `0x67859e` | No | No |  |
| `FUN_004cea80` | `—` | `0x4cea80` | `0x678609` | No | No |  |
| `FUN_004d68b0` | `—` | `0x4d68b0` | `0x678641` | No | No |  |
| `FUN_004d68b0` | `—` | `0x4d68b0` | `0x678653` | No | No |  |
| `FUN_004d6a70` | `—` | `0x4d6a70` | `0x678665` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x67fbee` | FUN_0067faf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
