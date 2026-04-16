# Function: `FUN_004d76c0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4d76c0` |
| **Signature** | `undefined FUN_004d76c0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 31 | **Edges:** 44

```mermaid
flowchart TD
    BB0["Block 0\n0x4d76c0\n0x4d76d0"]
    BB1["Block 1\n0x4d76d2\n0x4d76d9"]
    BB2["Block 2\n0x4d76db\n0x4d76e2"]
    BB3["Block 3\n0x4d76e4\n0x4d76eb"]
    BB4["Block 4\n0x4d76ed\n0x4d76ef"]
    BB5["Block 5\n0x4d76f4\n0x4d7704"]
    BB6["Block 6\n0x4d7823\n0x4d782a"]
    BB7["Block 7\n0x4d782c\n0x4d7835"]
    BB8["Block 8\n0x4d7838\n0x4d783b"]
    BB9["Block 9\n0x4d783d\n0x4d7840"]
    BB10["Block 10\n0x4d7842\n0x4d7847"]
    BB11["Block 11\n0x4d7804\n0x4d7820"]
    BB12["Block 12\n0x4d77c3\n0x4d77c9"]
    BB13["Block 13\n0x4d77db\n0x4d77e8"]
    BB14["Block 14\n0x4d77cb\n0x4d77d9"]
    BB15["Block 15\n0x4d77eb\n0x4d77eb"]
    BB16["Block 16\n0x4d77f2\n0x4d7801"]
    BB17["Block 17\n0x4d779e\n0x4d77c0"]
    BB18["Block 18\n0x4d778b\n0x4d779b"]
    BB19["Block 19\n0x4d7774\n0x4d7779"]
    BB20["Block 20\n0x4d777f\n0x4d7788"]
    BB21["Block 21\n0x4d784c\n0x4d784e"]
    BB22["Block 22\n0x4d770b\n0x4d7710"]
    BB23["Block 23\n0x4d7716\n0x4d771b"]
    BB24["Block 24\n0x4d773e\n0x4d774a"]
    BB25["Block 25\n0x4d771d\n0x4d7724"]
    BB26["Block 26\n0x4d7726\n0x4d772e"]
    BB27["Block 27\n0x4d7730\n0x4d7738"]
    BB28["Block 28\n0x4d773a\n0x4d773c"]
    BB29["Block 29\n0x4d7712\n0x4d7714"]
    BB30["Block 30\n0x4d774d\n0x4d7771"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"switch case"| BB22
    BB5 -->|"switch case"| BB19
    BB5 -->|"switch case"| BB18
    BB5 -->|"switch case"| BB17
    BB5 -->|"switch case"| BB12
    BB5 -->|"switch case"| BB11
    BB5 -->|"switch case"| BB16
    BB5 -->|"switch case"| BB6
    BB5 -->|"switch case"| BB21
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB10
    BB9 -->|"branch false"| BB21
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB21
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB14
    BB13 -->|"fallthrough"| BB15
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"fallthrough"| BB16
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB22 -->|"branch false"| BB29
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB30
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB30
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB30
    BB29 -->|"fallthrough"| BB30
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4d76c0 | 0x4d76d0 | 0 | 2 |
| 1 | 0x4d76d2 | 0x4d76d9 | 1 | 2 |
| 2 | 0x4d76db | 0x4d76e2 | 1 | 2 |
| 3 | 0x4d76e4 | 0x4d76eb | 1 | 2 |
| 4 | 0x4d76ed | 0x4d76ef | 1 | 1 |
| 5 | 0x4d76f4 | 0x4d7704 | 5 | 9 |
| 6 | 0x4d7823 | 0x4d782a | 1 | 2 |
| 7 | 0x4d782c | 0x4d7835 | 1 | 0 |
| 8 | 0x4d7838 | 0x4d783b | 1 | 2 |
| 9 | 0x4d783d | 0x4d7840 | 1 | 2 |
| 10 | 0x4d7842 | 0x4d7847 | 2 | 1 |
| 11 | 0x4d7804 | 0x4d7820 | 1 | 0 |
| 12 | 0x4d77c3 | 0x4d77c9 | 1 | 2 |
| 13 | 0x4d77db | 0x4d77e8 | 1 | 1 |
| 14 | 0x4d77cb | 0x4d77d9 | 1 | 1 |
| 15 | 0x4d77eb | 0x4d77eb | 2 | 1 |
| 16 | 0x4d77f2 | 0x4d7801 | 2 | 0 |
| 17 | 0x4d779e | 0x4d77c0 | 1 | 0 |
| 18 | 0x4d778b | 0x4d779b | 1 | 0 |
| 19 | 0x4d7774 | 0x4d7779 | 1 | 2 |
| 20 | 0x4d777f | 0x4d7788 | 1 | 0 |
| 21 | 0x4d784c | 0x4d784e | 4 | 0 |
| 22 | 0x4d770b | 0x4d7710 | 1 | 2 |
| 23 | 0x4d7716 | 0x4d771b | 1 | 2 |
| 24 | 0x4d773e | 0x4d774a | 1 | 1 |
| 25 | 0x4d771d | 0x4d7724 | 1 | 2 |
| 26 | 0x4d7726 | 0x4d772e | 1 | 1 |
| 27 | 0x4d7730 | 0x4d7738 | 2 | 2 |
| 28 | 0x4d773a | 0x4d773c | 1 | 1 |
| 29 | 0x4d7712 | 0x4d7714 | 1 | 1 |
| 30 | 0x4d774d | 0x4d7771 | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar2` | local | 1 |
| `iVar1` | local | 1 |
| `iVar3` | local | 8 |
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
| call_arg | callee: (ram, 0x507150, 8) |
| call_arg | callee: (ram, 0x4d6e60, 8) |
| call_arg | callee: (ram, 0x4d9c10, 8) |
| call_arg | callee: (ram, 0x4d8f10, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x4d6da0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x4d6df0, 8) |
| call_arg | callee: (ram, 0x4d8870, 8) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4d8f50, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x4d88e0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x4d8f50, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004d76c0["FUN_004d76c0"]
    FUN_00507759_caller["FUN_00507759"]
    FUN_00507759_caller --> FUN_004d76c0
    FUN_00507220_caller["FUN_00507220"]
    FUN_00507220_caller --> FUN_004d76c0
    FUN_00507150_callee["FUN_00507150"]
    FUN_004d76c0 -->|"call"| FUN_00507150_callee
    FUN_004d6e60_callee["FUN_004d6e60"]
    FUN_004d76c0 -->|"call"| FUN_004d6e60_callee
    FUN_004d9c10_callee["FUN_004d9c10"]
    FUN_004d76c0 -->|"call"| FUN_004d9c10_callee
    FUN_004d8f10_callee["FUN_004d8f10"]
    FUN_004d76c0 -->|"call"| FUN_004d8f10_callee
    FUN_004d6da0_callee["FUN_004d6da0"]
    FUN_004d76c0 -->|"call"| FUN_004d6da0_callee
    FUN_004d6df0_callee["FUN_004d6df0"]
    FUN_004d76c0 -->|"call"| FUN_004d6df0_callee
    thunk_FUN_00402182_callee["thunk_FUN_00402182"]
    FUN_004d76c0 -->|"call"| thunk_FUN_00402182_callee
    FUN_004d8f50_callee["FUN_004d8f50"]
    FUN_004d76c0 -->|"call"| FUN_004d8f50_callee
    FUN_004d88e0_callee["FUN_004d88e0"]
    FUN_004d76c0 -->|"call"| FUN_004d88e0_callee
    FUN_004d8f50_callee["FUN_004d8f50"]
    FUN_004d76c0 -->|"call"| FUN_004d8f50_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00507759` | `—` | `0x507759` |
| `FUN_00507220` | `—` | `0x507220` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00507150` | `—` | `0x507150` | `0x4d76c9` | No | No |  |
| `FUN_004d6e60` | `—` | `0x4d6e60` | `0x4d76ef` | No | No |  |
| `FUN_004d9c10` | `—` | `0x4d9c10` | `0x4d7745` | No | No |  |
| `FUN_004d8f10` | `—` | `0x4d8f10` | `0x4d7763` | No | No |  |
| `FUN_004d6da0` | `—` | `0x4d6da0` | `0x4d778d` | No | No |  |
| `FUN_004d6df0` | `—` | `0x4d6df0` | `0x4d77a0` | No | No |  |
| `thunk_FUN_00402182` | `—` | `0x4d8870` | `0x4d77b9` | No | Yes | FUN_00402182 |
| `FUN_004d8f50` | `—` | `0x4d8f50` | `0x4d77f7` | No | No |  |
| `FUN_004d88e0` | `—` | `0x4d88e0` | `0x4d7812` | No | No |  |
| `FUN_004d8f50` | `—` | `0x4d8f50` | `0x4d7847` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x507250` | FUN_00507220 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5077fa` | FUN_00507759 | — | UNCONDITIONAL_CALL | Yes | Yes |
