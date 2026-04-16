# Function: `FUN_005ec740`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5ec740` |
| **Signature** | `undefined FUN_005ec740(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 27 | **Edges:** 37

```mermaid
flowchart TD
    BB0["Block 0\n0x5ec740\n0x5ec749"]
    BB1["Block 1\n0x5ec74b\n0x5ec754"]
    BB2["Block 2\n0x5ec75a\n0x5ec75f"]
    BB3["Block 3\n0x5ec756\n0x5ec758"]
    BB4["Block 4\n0x5ec762\n0x5ec766"]
    BB5["Block 5\n0x5ec768\n0x5ec76c"]
    BB6["Block 6\n0x5ec76e\n0x5ec774"]
    BB7["Block 7\n0x5ec776\n0x5ec77b"]
    BB8["Block 8\n0x5ec77e\n0x5ec780"]
    BB9["Block 9\n0x5ec78a\n0x5ec79b"]
    BB10["Block 10\n0x5ec7a1\n0x5ec7a6"]
    BB11["Block 11\n0x5ec79d\n0x5ec79f"]
    BB12["Block 12\n0x5ec7a9\n0x5ec7ae"]
    BB13["Block 13\n0x5ec7b4\n0x5ec7b9"]
    BB14["Block 14\n0x5ec7b0\n0x5ec7b2"]
    BB15["Block 15\n0x5ec7bc\n0x5ec7c0"]
    BB16["Block 16\n0x5ec7c2\n0x5ec7ca"]
    BB17["Block 17\n0x5ec7d0\n0x5ec7d2"]
    BB18["Block 18\n0x5ec7d4\n0x5ec7dc"]
    BB19["Block 19\n0x5ec7de\n0x5ec7ec"]
    BB20["Block 20\n0x5ec7ef\n0x5ec7f4"]
    BB21["Block 21\n0x5ec7f6\n0x5ec7f6"]
    BB22["Block 22\n0x5ec7f8\n0x5ec802"]
    BB23["Block 23\n0x5ec804\n0x5ec804"]
    BB24["Block 24\n0x5ec808\n0x5ec80e"]
    BB25["Block 25\n0x5ec811\n0x5ec816"]
    BB26["Block 26\n0x5ec782\n0x5ec787"]
    BB0 -->|"branch false"| BB26
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB26
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB5
    BB6 -->|"branch true"| BB7
    BB8 -->|"branch false"| BB26
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB11
    BB10 -->|"fallthrough"| BB12
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB14
    BB13 -->|"fallthrough"| BB15
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB25
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB24
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB20
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB17
    BB18 -->|"branch true"| BB19
    BB20 -->|"branch false"| BB23
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB22
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"fallthrough"| BB25
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5ec740 | 0x5ec749 | 0 | 2 |
| 1 | 0x5ec74b | 0x5ec754 | 1 | 2 |
| 2 | 0x5ec75a | 0x5ec75f | 1 | 1 |
| 3 | 0x5ec756 | 0x5ec758 | 1 | 1 |
| 4 | 0x5ec762 | 0x5ec766 | 2 | 2 |
| 5 | 0x5ec768 | 0x5ec76c | 2 | 2 |
| 6 | 0x5ec76e | 0x5ec774 | 1 | 2 |
| 7 | 0x5ec776 | 0x5ec77b | 1 | 0 |
| 8 | 0x5ec77e | 0x5ec780 | 1 | 2 |
| 9 | 0x5ec78a | 0x5ec79b | 1 | 2 |
| 10 | 0x5ec7a1 | 0x5ec7a6 | 1 | 1 |
| 11 | 0x5ec79d | 0x5ec79f | 1 | 1 |
| 12 | 0x5ec7a9 | 0x5ec7ae | 2 | 2 |
| 13 | 0x5ec7b4 | 0x5ec7b9 | 1 | 1 |
| 14 | 0x5ec7b0 | 0x5ec7b2 | 1 | 1 |
| 15 | 0x5ec7bc | 0x5ec7c0 | 2 | 2 |
| 16 | 0x5ec7c2 | 0x5ec7ca | 1 | 2 |
| 17 | 0x5ec7d0 | 0x5ec7d2 | 2 | 2 |
| 18 | 0x5ec7d4 | 0x5ec7dc | 1 | 2 |
| 19 | 0x5ec7de | 0x5ec7ec | 1 | 0 |
| 20 | 0x5ec7ef | 0x5ec7f4 | 1 | 2 |
| 21 | 0x5ec7f6 | 0x5ec7f6 | 1 | 1 |
| 22 | 0x5ec7f8 | 0x5ec802 | 2 | 2 |
| 23 | 0x5ec804 | 0x5ec804 | 2 | 1 |
| 24 | 0x5ec808 | 0x5ec80e | 2 | 1 |
| 25 | 0x5ec811 | 0x5ec816 | 2 | 0 |
| 26 | 0x5ec782 | 0x5ec787 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar3` | local | 7 |
| `iVar6` | local | 6 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `piVar1` | local | 1 |
| `piVar2` | local | 1 |
| `piVar4` | local | 3 |
| `piVar5` | local | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | int * |
| parameter | param_1 | undefined4 |
| parameter | param_3 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x5ec5b0, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_005ec740["FUN_005ec740"]
    FUN_005ec850_caller["FUN_005ec850"]
    FUN_005ec850_caller --> FUN_005ec740
    FUN_005ec5b0_callee["FUN_005ec5b0"]
    FUN_005ec740 -->|"call"| FUN_005ec5b0_callee
    None_callee[""]
    FUN_005ec740 --->|"indirect"| None_callee
    None_callee[""]
    FUN_005ec740 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005ec850` | `—` | `0x5ec850` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005ec5b0` | `—` | `0x5ec5b0` | `0x5ec791` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5ec7e4` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5ec80e` | Yes | No |  |

## Reference Graph

**Incoming:** 10 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5ec893` | FUN_005ec850 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ec8a6` | FUN_005ec850 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ec8b9` | FUN_005ec850 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ec8cc` | FUN_005ec850 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ec8df` | FUN_005ec850 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ec8f2` | FUN_005ec850 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ec905` | FUN_005ec850 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ec918` | FUN_005ec850 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ec92e` | FUN_005ec850 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ec944` | FUN_005ec850 | — | UNCONDITIONAL_CALL | Yes | Yes |
