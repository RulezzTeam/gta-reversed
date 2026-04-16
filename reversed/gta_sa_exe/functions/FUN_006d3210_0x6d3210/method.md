# Function: `FUN_006d3210`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6d3210` |
| **Signature** | `undefined FUN_006d3210(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 19 | **Edges:** 26

```mermaid
flowchart TD
    BB0["Block 0\n0x6d3210\n0x6d321a"]
    BB1["Block 1\n0x6d321c\n0x6d3226"]
    BB2["Block 2\n0x6d3228\n0x6d3230"]
    BB3["Block 3\n0x6d3232\n0x6d3256"]
    BB4["Block 4\n0x6d325d\n0x6d326a"]
    BB5["Block 5\n0x6d326d\n0x6d3270"]
    BB6["Block 6\n0x6d3272\n0x6d327a"]
    BB7["Block 7\n0x6d327c\n0x6d3283"]
    BB8["Block 8\n0x6d3285\n0x6d328d"]
    BB9["Block 9\n0x6d3298\n0x6d329a"]
    BB10["Block 10\n0x6d329c\n0x6d329c"]
    BB11["Block 11\n0x6d328f\n0x6d3296"]
    BB12["Block 12\n0x6d32a3\n0x6d32b6"]
    BB13["Block 13\n0x6d32bd\n0x6d32c0"]
    BB14["Block 14\n0x6d32c3\n0x6d32c6"]
    BB15["Block 15\n0x6d32c8\n0x6d32d0"]
    BB16["Block 16\n0x6d32d2\n0x6d32f1"]
    BB17["Block 17\n0x6d32bd\n0x6d32c0"]
    BB18["Block 18\n0x6d32f3\n0x6d32f6"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB14
    BB6 -->|"branch false"| BB17
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB17
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB11
    BB9 -->|"branch false"| BB12
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB12
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"fallthrough"| BB17
    BB14 -->|"branch false"| BB18
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB18
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6d3210 | 0x6d321a | 0 | 2 |
| 1 | 0x6d321c | 0x6d3226 | 1 | 2 |
| 2 | 0x6d3228 | 0x6d3230 | 1 | 2 |
| 3 | 0x6d3232 | 0x6d3256 | 1 | 1 |
| 4 | 0x6d325d | 0x6d326a | 3 | 0 |
| 5 | 0x6d326d | 0x6d3270 | 1 | 2 |
| 6 | 0x6d3272 | 0x6d327a | 1 | 2 |
| 7 | 0x6d327c | 0x6d3283 | 1 | 2 |
| 8 | 0x6d3285 | 0x6d328d | 1 | 2 |
| 9 | 0x6d3298 | 0x6d329a | 1 | 2 |
| 10 | 0x6d329c | 0x6d329c | 1 | 1 |
| 11 | 0x6d328f | 0x6d3296 | 1 | 1 |
| 12 | 0x6d32a3 | 0x6d32b6 | 3 | 1 |
| 13 | 0x6d32bd | 0x6d32c0 | 3 | 0 |
| 14 | 0x6d32c3 | 0x6d32c6 | 1 | 2 |
| 15 | 0x6d32c8 | 0x6d32d0 | 1 | 2 |
| 16 | 0x6d32d2 | 0x6d32f1 | 1 | 2 |
| 17 | 0x6d32bd | 0x6d32c0 | 1 | 0 |
| 18 | 0x6d32f3 | 0x6d32f6 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_2` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6f00, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x1000008b, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x506fa0, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x6a3ea0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_006d3210["FUN_006d3210"]
    FUN_006df930_caller["FUN_006df930"]
    FUN_006df930_caller --> FUN_006d3210
    None_callee[""]
    FUN_006d3210 --->|"indirect"| None_callee
    FUN_00506fa0_callee["FUN_00506fa0"]
    FUN_006d3210 -->|"call"| FUN_00506fa0_callee
    FUN_006a3ea0_callee["FUN_006a3ea0"]
    FUN_006d3210 -->|"call"| FUN_006a3ea0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006df930` | `—` | `0x6df930` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x6d3249` | Yes | No |  |
| `FUN_00506fa0` | `—` | `0x506fa0` | `0x6d32b1` | No | No |  |
| `FUN_006a3ea0` | `—` | `0x6a3ea0` | `0x6d32d6` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6df94e` | FUN_006df930 | — | UNCONDITIONAL_CALL | Yes | Yes |
