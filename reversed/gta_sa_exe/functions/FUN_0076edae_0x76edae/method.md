# Function: `FUN_0076edae`

| Property | Value |
| -------- | ----- |
| **Address** | `0x76edae` |
| **Signature** | `undefined FUN_0076edae(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 20 | **Edges:** 32

```mermaid
flowchart TD
    BB0["Block 0\n0x76edae\n0x76edc9"]
    BB1["Block 1\n0x76ee7a\n0x76ee7f"]
    BB2["Block 2\n0x76ee73\n0x76ee78"]
    BB3["Block 3\n0x76ee81\n0x76ee81"]
    BB4["Block 4\n0x76ee6c\n0x76ee71"]
    BB5["Block 5\n0x76ee4e\n0x76ee4e"]
    BB6["Block 6\n0x76ee2b\n0x76ee33"]
    BB7["Block 7\n0x76ee1c\n0x76ee29"]
    BB8["Block 8\n0x76ee0d\n0x76ee1a"]
    BB9["Block 9\n0x76edfe\n0x76ee0b"]
    BB10["Block 10\n0x76ee38\n0x76ee4c"]
    BB11["Block 11\n0x76edf4\n0x76edfc"]
    BB12["Block 12\n0x76edea\n0x76edf2"]
    BB13["Block 13\n0x76ede0\n0x76ede8"]
    BB14["Block 14\n0x76edda\n0x76edde"]
    BB15["Block 15\n0x76ee51\n0x76ee51"]
    BB16["Block 16\n0x76ee56\n0x76ee6a"]
    BB17["Block 17\n0x76edd0\n0x76edd5"]
    BB18["Block 18\n0x76ee86\n0x76ee97"]
    BB19["Block 19\n0x76ee9a\n0x76eeb6"]
    BB0 -->|"switch case"| BB17
    BB0 -->|"switch case"| BB14
    BB0 -->|"switch case"| BB13
    BB0 -->|"switch case"| BB12
    BB0 -->|"switch case"| BB11
    BB0 -->|"switch case"| BB9
    BB0 -->|"switch case"| BB8
    BB0 -->|"switch case"| BB7
    BB0 -->|"switch case"| BB6
    BB0 -->|"switch case"| BB5
    BB0 -->|"switch case"| BB4
    BB0 -->|"switch case"| BB3
    BB0 -->|"switch case"| BB2
    BB0 -->|"switch case"| BB1
    BB1 -->|"fallthrough"| BB18
    BB2 -->|"fallthrough"| BB18
    BB3 -->|"fallthrough"| BB18
    BB4 -->|"fallthrough"| BB18
    BB5 -->|"fallthrough"| BB15
    BB6 -->|"fallthrough"| BB10
    BB7 -->|"fallthrough"| BB10
    BB8 -->|"fallthrough"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"fallthrough"| BB19
    BB11 -->|"fallthrough"| BB16
    BB12 -->|"fallthrough"| BB16
    BB13 -->|"fallthrough"| BB16
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"fallthrough"| BB19
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"fallthrough"| BB19
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x76edae | 0x76edc9 | 0 | 14 |
| 1 | 0x76ee7a | 0x76ee7f | 1 | 1 |
| 2 | 0x76ee73 | 0x76ee78 | 1 | 1 |
| 3 | 0x76ee81 | 0x76ee81 | 1 | 1 |
| 4 | 0x76ee6c | 0x76ee71 | 1 | 1 |
| 5 | 0x76ee4e | 0x76ee4e | 1 | 1 |
| 6 | 0x76ee2b | 0x76ee33 | 1 | 1 |
| 7 | 0x76ee1c | 0x76ee29 | 1 | 1 |
| 8 | 0x76ee0d | 0x76ee1a | 1 | 1 |
| 9 | 0x76edfe | 0x76ee0b | 1 | 1 |
| 10 | 0x76ee38 | 0x76ee4c | 4 | 1 |
| 11 | 0x76edf4 | 0x76edfc | 1 | 1 |
| 12 | 0x76edea | 0x76edf2 | 1 | 1 |
| 13 | 0x76ede0 | 0x76ede8 | 1 | 1 |
| 14 | 0x76edda | 0x76edde | 1 | 1 |
| 15 | 0x76ee51 | 0x76ee51 | 2 | 1 |
| 16 | 0x76ee56 | 0x76ee6a | 4 | 1 |
| 17 | 0x76edd0 | 0x76edd5 | 1 | 1 |
| 18 | 0x76ee86 | 0x76ee97 | 5 | 1 |
| 19 | 0x76ee9a | 0x76eeb6 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_2` | param | 4 |
| `pcVar1` | local | 5 |
| `uVar2` | local | 10 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | undefined4 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x825c29, 8) |
| call_arg | callee: (ram, 0x825c29, 8) |
| call_arg | callee: (ram, 0x825c29, 8) |
| call_arg | callee: (ram, 0x76eb84, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0076edae["FUN_0076edae"]
    FUN_0076c8f1_caller["FUN_0076c8f1"]
    FUN_0076c8f1_caller --> FUN_0076edae
    FUN_0076bdb4_caller["FUN_0076bdb4"]
    FUN_0076bdb4_caller --> FUN_0076edae
    FUN_0076fb07_caller["FUN_0076fb07"]
    FUN_0076fb07_caller --> FUN_0076edae
    FUN_00825c29_callee["FUN_00825c29"]
    FUN_0076edae -->|"call"| FUN_00825c29_callee
    FUN_00825c29_callee["FUN_00825c29"]
    FUN_0076edae -->|"call"| FUN_00825c29_callee
    FUN_00825c29_callee["FUN_00825c29"]
    FUN_0076edae -->|"call"| FUN_00825c29_callee
    FUN_0076eb84_callee["FUN_0076eb84"]
    FUN_0076edae -->|"call"| FUN_0076eb84_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0076c8f1` | `—` | `0x76c8f1` |
| `FUN_0076bdb4` | `—` | `0x76bdb4` |
| `FUN_0076fb07` | `—` | `0x76fb07` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00825c29` | `—` | `0x825c29` | `0x76ee44` | No | No |  |
| `FUN_00825c29` | `—` | `0x825c29` | `0x76ee62` | No | No |  |
| `FUN_00825c29` | `—` | `0x825c29` | `0x76ee92` | No | No |  |
| `FUN_0076eb84` | `—` | `0x76eb84` | `0x76eeab` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x76ca7d` | FUN_0076c8f1 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76be1c` | FUN_0076bdb4 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76fb3d` | FUN_0076fb07 | — | UNCONDITIONAL_CALL | Yes | Yes |
