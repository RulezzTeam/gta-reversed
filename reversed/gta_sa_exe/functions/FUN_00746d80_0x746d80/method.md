# Function: `FUN_00746d80`

| Property | Value |
| -------- | ----- |
| **Address** | `0x746d80` |
| **Signature** | `undefined FUN_00746d80(void)` |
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
    BB0["Block 0\n0x746d80\n0x746dc8"]
    BB1["Block 1\n0x746dca\n0x746ddb"]
    BB2["Block 2\n0x746ddd\n0x746dec"]
    BB3["Block 3\n0x746e1e\n0x746e2a"]
    BB4["Block 4\n0x746dee\n0x746df8"]
    BB5["Block 5\n0x746dfa\n0x746e0b"]
    BB6["Block 6\n0x746e0d\n0x746e1c"]
    BB7["Block 7\n0x746e1e\n0x746e2a"]
    BB8["Block 8\n0x746e2b\n0x746e3d"]
    BB9["Block 9\n0x746e3f\n0x746e50"]
    BB10["Block 10\n0x746e52\n0x746e61"]
    BB11["Block 11\n0x746e63\n0x746e70"]
    BB12["Block 12\n0x746e71\n0x746e76"]
    BB13["Block 13\n0x746e7d\n0x746e87"]
    BB14["Block 14\n0x746e89\n0x746e9a"]
    BB15["Block 15\n0x746e9c\n0x746eab"]
    BB16["Block 16\n0x746e63\n0x746e70"]
    BB17["Block 17\n0x746ead\n0x746eb0"]
    BB18["Block 18\n0x746eb7\n0x746ec1"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB7
    BB4 -->|"branch false"| BB8
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB8 -->|"branch false"| BB13
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB13
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB16
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB18
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB18
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB17 -->|"fallthrough"| BB18
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x746d80 | 0x746dc8 | 0 | 2 |
| 1 | 0x746dca | 0x746ddb | 1 | 2 |
| 2 | 0x746ddd | 0x746dec | 1 | 2 |
| 3 | 0x746e1e | 0x746e2a | 1 | 0 |
| 4 | 0x746dee | 0x746df8 | 3 | 2 |
| 5 | 0x746dfa | 0x746e0b | 1 | 2 |
| 6 | 0x746e0d | 0x746e1c | 1 | 2 |
| 7 | 0x746e1e | 0x746e2a | 1 | 0 |
| 8 | 0x746e2b | 0x746e3d | 3 | 2 |
| 9 | 0x746e3f | 0x746e50 | 1 | 2 |
| 10 | 0x746e52 | 0x746e61 | 1 | 2 |
| 11 | 0x746e63 | 0x746e70 | 1 | 0 |
| 12 | 0x746e71 | 0x746e76 | 1 | 1 |
| 13 | 0x746e7d | 0x746e87 | 3 | 2 |
| 14 | 0x746e89 | 0x746e9a | 1 | 2 |
| 15 | 0x746e9c | 0x746eab | 1 | 2 |
| 16 | 0x746e63 | 0x746e70 | 1 | 0 |
| 17 | 0x746ead | 0x746eb0 | 1 | 1 |
| 18 | 0x746eb7 | 0x746ec1 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `aiStack_13c` | local | 12 |
| `iVar1` | local | 8 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `piStack_164` | local | 15 |
| `puStack_160` | local | 15 |
| `uStack_140` | local | 12 |
| `uStack_144` | local | 12 |
| `uStack_148` | local | 12 |
| `uStack_14c` | local | 12 |
| `uStack_150` | local | 12 |
| `uStack_154` | local | 12 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | int |
| parameter | param_1 | int * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00746d80["FUN_00746d80"]
    FUN_007477c0_caller["FUN_007477c0"]
    FUN_007477c0_caller --> FUN_00746d80
    None_callee[""]
    FUN_00746d80 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00746d80 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00746d80 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00746d80 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00746d80 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00746d80 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00746d80 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00746d80 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007477c0` | `—` | `0x7477c0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x746dd6` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x746de7` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x746e06` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x746e17` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x746e4b` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x746e5c` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x746e95` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x746ea6` | Yes | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7477ed` | FUN_007477c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x747804` | FUN_007477c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
