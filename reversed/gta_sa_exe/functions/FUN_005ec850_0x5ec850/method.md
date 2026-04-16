# Function: `FUN_005ec850`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5ec850` |
| **Signature** | `undefined FUN_005ec850(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 15 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x5ec850\n0x5ec85a"]
    BB1["Block 1\n0x5ec85c\n0x5ec860"]
    BB2["Block 2\n0x5ec863\n0x5ec872"]
    BB3["Block 3\n0x5ec878\n0x5ec887"]
    BB4["Block 4\n0x5ec939\n0x5ec94c"]
    BB5["Block 5\n0x5ec923\n0x5ec936"]
    BB6["Block 6\n0x5ec910\n0x5ec920"]
    BB7["Block 7\n0x5ec8fd\n0x5ec90d"]
    BB8["Block 8\n0x5ec8ea\n0x5ec8fa"]
    BB9["Block 9\n0x5ec8d7\n0x5ec8e7"]
    BB10["Block 10\n0x5ec8c4\n0x5ec8d4"]
    BB11["Block 11\n0x5ec8b1\n0x5ec8c1"]
    BB12["Block 12\n0x5ec88e\n0x5ec89b"]
    BB13["Block 13\n0x5ec89e\n0x5ec8ae"]
    BB14["Block 14\n0x5ec94f\n0x5ec954"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB14
    BB2 -->|"branch true"| BB3
    BB3 -->|"switch case"| BB13
    BB3 -->|"switch case"| BB12
    BB3 -->|"switch case"| BB11
    BB3 -->|"switch case"| BB10
    BB3 -->|"switch case"| BB9
    BB3 -->|"switch case"| BB8
    BB3 -->|"switch case"| BB7
    BB3 -->|"switch case"| BB6
    BB3 -->|"switch case"| BB5
    BB3 -->|"switch case"| BB4
    BB3 -->|"switch case"| BB14
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5ec850 | 0x5ec85a | 0 | 2 |
| 1 | 0x5ec85c | 0x5ec860 | 1 | 0 |
| 2 | 0x5ec863 | 0x5ec872 | 1 | 2 |
| 3 | 0x5ec878 | 0x5ec887 | 1 | 11 |
| 4 | 0x5ec939 | 0x5ec94c | 1 | 0 |
| 5 | 0x5ec923 | 0x5ec936 | 1 | 0 |
| 6 | 0x5ec910 | 0x5ec920 | 1 | 0 |
| 7 | 0x5ec8fd | 0x5ec90d | 1 | 0 |
| 8 | 0x5ec8ea | 0x5ec8fa | 1 | 0 |
| 9 | 0x5ec8d7 | 0x5ec8e7 | 1 | 0 |
| 10 | 0x5ec8c4 | 0x5ec8d4 | 1 | 0 |
| 11 | 0x5ec8b1 | 0x5ec8c1 | 1 | 0 |
| 12 | 0x5ec88e | 0x5ec89b | 1 | 0 |
| 13 | 0x5ec89e | 0x5ec8ae | 1 | 0 |
| 14 | 0x5ec94f | 0x5ec954 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_EAX` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `uVar1` | local | 13 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |
| parameter | param_2 | undefined4 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x5ebcb0, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x5ec740, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x5ec740, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x5ec740, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x5ec740, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x5ec740, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x5ec740, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x5ec740, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x5ec740, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x5ec740, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x5ec740, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_005ec850["FUN_005ec850"]
    FUN_00632270_caller["FUN_00632270"]
    FUN_00632270_caller --> FUN_005ec850
    FUN_005ebcb0_callee["FUN_005ebcb0"]
    FUN_005ec850 -->|"call"| FUN_005ebcb0_callee
    None_callee[""]
    FUN_005ec850 --->|"indirect"| None_callee
    FUN_005ec740_callee["FUN_005ec740"]
    FUN_005ec850 -->|"call"| FUN_005ec740_callee
    FUN_005ec740_callee["FUN_005ec740"]
    FUN_005ec850 -->|"call"| FUN_005ec740_callee
    FUN_005ec740_callee["FUN_005ec740"]
    FUN_005ec850 -->|"call"| FUN_005ec740_callee
    FUN_005ec740_callee["FUN_005ec740"]
    FUN_005ec850 -->|"call"| FUN_005ec740_callee
    FUN_005ec740_callee["FUN_005ec740"]
    FUN_005ec850 -->|"call"| FUN_005ec740_callee
    FUN_005ec740_callee["FUN_005ec740"]
    FUN_005ec850 -->|"call"| FUN_005ec740_callee
    FUN_005ec740_callee["FUN_005ec740"]
    FUN_005ec850 -->|"call"| FUN_005ec740_callee
    FUN_005ec740_callee["FUN_005ec740"]
    FUN_005ec850 -->|"call"| FUN_005ec740_callee
    FUN_005ec740_callee["FUN_005ec740"]
    FUN_005ec850 -->|"call"| FUN_005ec740_callee
    FUN_005ec740_callee["FUN_005ec740"]
    FUN_005ec850 -->|"call"| FUN_005ec740_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00632270` | `—` | `0x632270` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005ebcb0` | `—` | `0x5ebcb0` | `0x5ec86b` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5ec87c` | Yes | No |  |
| `FUN_005ec740` | `—` | `0x5ec740` | `0x5ec893` | No | No |  |
| `FUN_005ec740` | `—` | `0x5ec740` | `0x5ec8a6` | No | No |  |
| `FUN_005ec740` | `—` | `0x5ec740` | `0x5ec8b9` | No | No |  |
| `FUN_005ec740` | `—` | `0x5ec740` | `0x5ec8cc` | No | No |  |
| `FUN_005ec740` | `—` | `0x5ec740` | `0x5ec8df` | No | No |  |
| `FUN_005ec740` | `—` | `0x5ec740` | `0x5ec8f2` | No | No |  |
| `FUN_005ec740` | `—` | `0x5ec740` | `0x5ec905` | No | No |  |
| `FUN_005ec740` | `—` | `0x5ec740` | `0x5ec918` | No | No |  |
| `FUN_005ec740` | `—` | `0x5ec740` | `0x5ec92e` | No | No |  |
| `FUN_005ec740` | `—` | `0x5ec740` | `0x5ec944` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6322b2` | FUN_00632270 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x632323` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6325c5` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
