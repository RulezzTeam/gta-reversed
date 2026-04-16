# Function: `FUN_01095290`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1095290` |
| **Signature** | `undefined FUN_01095290(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x1095290\n0x10952b0"]
    BB1["Block 1\n0x10952b6\n0x10952fe"]
    BB2["Block 2\n0x1095300\n0x1095319"]
    BB3["Block 3\n0x109531c\n0x1095320"]
    BB4["Block 4\n0x1095322\n0x1095322"]
    BB5["Block 5\n0x1095329\n0x1095332"]
    BB6["Block 6\n0x1095336\n0x1095343"]
    BB0 -->|"branch false"| BB6
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1095290 | 0x10952b0 | 0 | 2 |
| 1 | 0x10952b6 | 0x10952fe | 1 | 2 |
| 2 | 0x1095300 | 0x1095319 | 1 | 1 |
| 3 | 0x109531c | 0x1095320 | 2 | 2 |
| 4 | 0x1095322 | 0x1095322 | 1 | 1 |
| 5 | 0x1095329 | 0x1095332 | 2 | 1 |
| 6 | 0x1095336 | 0x1095343 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 1 |
| `iStack_18` | local | 5 |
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
| call_arg | callee: (ram, 0x1094380, 8) |
| call_arg | callee: (ram, 0x1095020, 8) |
| call_arg | callee: (ram, 0x115affb, 8) |
| call_arg | callee: (ram, 0x155765a, 4) |
| call_arg | callee: (ram, 0x155765a, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_01095290["FUN_01095290"]
    FUN_01095fe0_caller["FUN_01095fe0"]
    FUN_01095fe0_caller --> FUN_01095290
    FUN_01095130_caller["FUN_01095130"]
    FUN_01095130_caller --> FUN_01095290
    FUN_01096040_caller["FUN_01096040"]
    FUN_01096040_caller --> FUN_01095290
    FUN_01095bf0_caller["FUN_01095bf0"]
    FUN_01095bf0_caller --> FUN_01095290
    FUN_01096450_caller["FUN_01096450"]
    FUN_01096450_caller --> FUN_01095290
    FUN_01095b40_caller["FUN_01095b40"]
    FUN_01095b40_caller --> FUN_01095290
    FUN_01095dc0_caller["FUN_01095dc0"]
    FUN_01095dc0_caller --> FUN_01095290
    FUN_01095350_caller["FUN_01095350"]
    FUN_01095350_caller --> FUN_01095290
    FUN_01094380_callee["FUN_01094380"]
    FUN_01095290 -->|"call"| FUN_01094380_callee
    FUN_01095020_callee["FUN_01095020"]
    FUN_01095290 -->|"call"| FUN_01095020_callee
    _sprintf_callee["_sprintf"]
    FUN_01095290 -->|"call"| _sprintf_callee
    None_callee[""]
    FUN_01095290 --->|"indirect"| None_callee
    None_callee[""]
    FUN_01095290 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01095fe0` | `—` | `0x1095fe0` |
| `FUN_01095130` | `—` | `0x1095130` |
| `FUN_01096040` | `—` | `0x1096040` |
| `FUN_01095bf0` | `—` | `0x1095bf0` |
| `FUN_01096450` | `—` | `0x1096450` |
| `FUN_01095b40` | `—` | `0x1095b40` |
| `FUN_01095dc0` | `—` | `0x1095dc0` |
| `FUN_01095350` | `—` | `0x1095350` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_01094380` | `—` | `0x1094380` | `0x10952a0` | No | No |  |
| `FUN_01095020` | `—` | `0x1095020` | `0x10952bd` | No | No |  |
| `_sprintf` | `—` | `0x115affb` | `0x10952cf` | No | No |  |
| `(ram, 0x155765a, 4)` | `—` | `(ram, 0x155765a, 4)` | `0x10952f1` | Yes | No |  |
| `(ram, 0x155765a, 4)` | `—` | `(ram, 0x155765a, 4)` | `0x1095313` | Yes | No |  |

## Reference Graph

**Incoming:** 8 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x10951ae` | FUN_01095130 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1095369` | FUN_01095350 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1095b67` | FUN_01095b40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1095c44` | FUN_01095bf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1095def` | FUN_01095dc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1095ff9` | FUN_01095fe0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1096090` | FUN_01096040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x109648a` | FUN_01096450 | — | UNCONDITIONAL_CALL | Yes | Yes |
