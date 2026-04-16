# Function: `FUN_007abaf3`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7abaf3` |
| **Signature** | `undefined FUN_007abaf3(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 20 | **Edges:** 28

```mermaid
flowchart TD
    BB0["Block 0\n0x7abaf3\n0x7abb0b"]
    BB1["Block 1\n0x7abb0d\n0x7abb14"]
    BB2["Block 2\n0x7abb16\n0x7abb1f"]
    BB3["Block 3\n0x7abb21\n0x7abb28"]
    BB4["Block 4\n0x7abb33\n0x7abb35"]
    BB5["Block 5\n0x7abb37\n0x7abb39"]
    BB6["Block 6\n0x7abb3b\n0x7abb42"]
    BB7["Block 7\n0x7abb44\n0x7abb46"]
    BB8["Block 8\n0x7abb48\n0x7abb4f"]
    BB9["Block 9\n0x7abb51\n0x7abb53"]
    BB10["Block 10\n0x7abb55\n0x7abb5c"]
    BB11["Block 11\n0x7abb5e\n0x7abb65"]
    BB12["Block 12\n0x7abb6b\n0x7abb72"]
    BB13["Block 13\n0x7abb74\n0x7abb79"]
    BB14["Block 14\n0x7abb7f\n0x7abb85"]
    BB15["Block 15\n0x7abb7b\n0x7abb7d"]
    BB16["Block 16\n0x7abb67\n0x7abb69"]
    BB17["Block 17\n0x7abb2a\n0x7abb2a"]
    BB18["Block 18\n0x7abb2c\n0x7abb31"]
    BB19["Block 19\n0x7abb85\n0x7abb85"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB19
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB17
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB18
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
    BB7 -->|"fallthrough"| BB18
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB10
    BB9 -->|"fallthrough"| BB18
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB12
    BB11 -->|"branch false"| BB16
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB14
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB15 -->|"fallthrough"| BB18
    BB16 -->|"fallthrough"| BB18
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"fallthrough"| BB19
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7abaf3 | 0x7abb0b | 0 | 2 |
| 1 | 0x7abb0d | 0x7abb14 | 1 | 1 |
| 2 | 0x7abb16 | 0x7abb1f | 1 | 2 |
| 3 | 0x7abb21 | 0x7abb28 | 1 | 2 |
| 4 | 0x7abb33 | 0x7abb35 | 2 | 2 |
| 5 | 0x7abb37 | 0x7abb39 | 1 | 1 |
| 6 | 0x7abb3b | 0x7abb42 | 1 | 2 |
| 7 | 0x7abb44 | 0x7abb46 | 1 | 1 |
| 8 | 0x7abb48 | 0x7abb4f | 1 | 2 |
| 9 | 0x7abb51 | 0x7abb53 | 1 | 1 |
| 10 | 0x7abb55 | 0x7abb5c | 1 | 2 |
| 11 | 0x7abb5e | 0x7abb65 | 1 | 2 |
| 12 | 0x7abb6b | 0x7abb72 | 2 | 2 |
| 13 | 0x7abb74 | 0x7abb79 | 1 | 2 |
| 14 | 0x7abb7f | 0x7abb85 | 2 | 0 |
| 15 | 0x7abb7b | 0x7abb7d | 1 | 1 |
| 16 | 0x7abb67 | 0x7abb69 | 1 | 1 |
| 17 | 0x7abb2a | 0x7abb2a | 1 | 1 |
| 18 | 0x7abb2c | 0x7abb31 | 6 | 1 |
| 19 | 0x7abb85 | 0x7abb85 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `uVar1` | local | 1 |
| `uVar2` | local | 10 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7b25ab, 8) |
| call_arg | callee: (ram, 0x7b25ab, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_007abaf3["FUN_007abaf3"]
    FUN_007abda5_caller["FUN_007abda5"]
    FUN_007abda5_caller --> FUN_007abaf3
    FUN_007b25ab_callee["FUN_007b25ab"]
    FUN_007abaf3 -->|"call"| FUN_007b25ab_callee
    FUN_007b25ab_callee["FUN_007b25ab"]
    FUN_007abaf3 -->|"call"| FUN_007b25ab_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007abda5` | `—` | `0x7abda5` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007b25ab` | `—` | `0x7b25ab` | `0x7abb0f` | No | No |  |
| `FUN_007b25ab` | `—` | `0x7b25ab` | `0x7abb2c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7ac086` | FUN_007abda5 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ac14a` | FUN_007abda5 | — | UNCONDITIONAL_CALL | Yes | Yes |
