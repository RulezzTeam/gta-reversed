# Function: `FUN_0065e860`

| Property | Value |
| -------- | ----- |
| **Address** | `0x65e860` |
| **Signature** | `undefined FUN_0065e860(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 21 | **Edges:** 27

```mermaid
flowchart TD
    BB0["Block 0\n0x65e860\n0x65e86e"]
    BB1["Block 1\n0x65e874\n0x65e877"]
    BB2["Block 2\n0x65e87d\n0x65e88b"]
    BB3["Block 3\n0x65e88d\n0x65e890"]
    BB4["Block 4\n0x65e892\n0x65e89b"]
    BB5["Block 5\n0x65e8a1\n0x65e8aa"]
    BB6["Block 6\n0x65e8ac\n0x65e8c4"]
    BB7["Block 7\n0x65e8c5\n0x65e8c8"]
    BB8["Block 8\n0x65e8ce\n0x65e8d7"]
    BB9["Block 9\n0x65e8dd\n0x65e8e6"]
    BB10["Block 10\n0x65e8e8\n0x65e900"]
    BB11["Block 11\n0x65e901\n0x65e904"]
    BB12["Block 12\n0x65e906\n0x65e91e"]
    BB13["Block 13\n0x65e91f\n0x65e922"]
    BB14["Block 14\n0x65e924\n0x65e93c"]
    BB15["Block 15\n0x65e93d\n0x65e940"]
    BB16["Block 16\n0x65e942\n0x65e95a"]
    BB17["Block 17\n0x65e95b\n0x65e95e"]
    BB18["Block 18\n0x65e960\n0x65e978"]
    BB19["Block 19\n0x65e979\n0x65e98a"]
    BB20["Block 20\n0x65e990\n0x65e991"]
    BB0 -->|"branch false"| BB20
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB20
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"branch false"| BB20
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB19
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB19
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB17 -->|"branch false"| BB20
    BB17 -->|"branch true"| BB18
    BB19 -->|"fallthrough"| BB20
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x65e860 | 0x65e86e | 0 | 2 |
| 1 | 0x65e874 | 0x65e877 | 1 | 2 |
| 2 | 0x65e87d | 0x65e88b | 1 | 2 |
| 3 | 0x65e88d | 0x65e890 | 1 | 2 |
| 4 | 0x65e892 | 0x65e89b | 2 | 2 |
| 5 | 0x65e8a1 | 0x65e8aa | 2 | 2 |
| 6 | 0x65e8ac | 0x65e8c4 | 1 | 0 |
| 7 | 0x65e8c5 | 0x65e8c8 | 1 | 2 |
| 8 | 0x65e8ce | 0x65e8d7 | 1 | 2 |
| 9 | 0x65e8dd | 0x65e8e6 | 1 | 2 |
| 10 | 0x65e8e8 | 0x65e900 | 1 | 0 |
| 11 | 0x65e901 | 0x65e904 | 1 | 2 |
| 12 | 0x65e906 | 0x65e91e | 1 | 0 |
| 13 | 0x65e91f | 0x65e922 | 1 | 2 |
| 14 | 0x65e924 | 0x65e93c | 1 | 0 |
| 15 | 0x65e93d | 0x65e940 | 1 | 2 |
| 16 | 0x65e942 | 0x65e95a | 1 | 0 |
| 17 | 0x65e95b | 0x65e95e | 1 | 2 |
| 18 | 0x65e960 | 0x65e978 | 1 | 0 |
| 19 | 0x65e979 | 0x65e98a | 2 | 1 |
| 20 | 0x65e990 | 0x65e991 | 5 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar2` | local | 2 |
| `iVar1` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_2 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5df8f0, 8) |
| call_arg | callee: (ram, 0x5effe0, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x5df8f0, 8) |
| call_arg | callee: (ram, 0x5effe0, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x5effe0, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x5effe0, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x5effe0, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x5effe0, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x5effe0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0065e860["FUN_0065e860"]
    FUN_0065ffe0_caller["FUN_0065ffe0"]
    FUN_0065ffe0_caller --> FUN_0065e860
    FUN_005df8f0_callee["FUN_005df8f0"]
    FUN_0065e860 -->|"call"| FUN_005df8f0_callee
    FUN_005effe0_callee["FUN_005effe0"]
    FUN_0065e860 -->|"call"| FUN_005effe0_callee
    FUN_005df8f0_callee["FUN_005df8f0"]
    FUN_0065e860 -->|"call"| FUN_005df8f0_callee
    FUN_005effe0_callee["FUN_005effe0"]
    FUN_0065e860 -->|"call"| FUN_005effe0_callee
    FUN_005effe0_callee["FUN_005effe0"]
    FUN_0065e860 -->|"call"| FUN_005effe0_callee
    FUN_005effe0_callee["FUN_005effe0"]
    FUN_0065e860 -->|"call"| FUN_005effe0_callee
    FUN_005effe0_callee["FUN_005effe0"]
    FUN_0065e860 -->|"call"| FUN_005effe0_callee
    FUN_005effe0_callee["FUN_005effe0"]
    FUN_0065e860 -->|"call"| FUN_005effe0_callee
    FUN_005effe0_callee["FUN_005effe0"]
    FUN_0065e860 -->|"call"| FUN_005effe0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0065ffe0` | `—` | `0x65ffe0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005df8f0` | `—` | `0x5df8f0` | `0x65e894` | No | No |  |
| `FUN_005effe0` | `—` | `0x5effe0` | `0x65e8bd` | No | No |  |
| `FUN_005df8f0` | `—` | `0x5df8f0` | `0x65e8d0` | No | No |  |
| `FUN_005effe0` | `—` | `0x5effe0` | `0x65e8f9` | No | No |  |
| `FUN_005effe0` | `—` | `0x5effe0` | `0x65e917` | No | No |  |
| `FUN_005effe0` | `—` | `0x5effe0` | `0x65e935` | No | No |  |
| `FUN_005effe0` | `—` | `0x5effe0` | `0x65e953` | No | No |  |
| `FUN_005effe0` | `—` | `0x5effe0` | `0x65e971` | No | No |  |
| `FUN_005effe0` | `—` | `0x5effe0` | `0x65e98a` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x660248` | FUN_0065ffe0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x66069e` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
