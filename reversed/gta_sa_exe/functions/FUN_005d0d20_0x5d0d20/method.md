# Function: `FUN_005d0d20`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5d0d20` |
| **Signature** | `undefined FUN_005d0d20(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x5d0d20\n0x5d0d26"]
    BB1["Block 1\n0x5d0d28\n0x5d0d2d"]
    BB2["Block 2\n0x5d0d30\n0x5d0d38"]
    BB3["Block 3\n0x5d0d3a\n0x5d0d59"]
    BB4["Block 4\n0x5d0d5c\n0x5d0d75"]
    BB5["Block 5\n0x5d0d84\n0x5d0db2"]
    BB6["Block 6\n0x5d0db4\n0x5d0dc1"]
    BB7["Block 7\n0x5d0dc6\n0x5d0dc8"]
    BB8["Block 8\n0x5d0d77\n0x5d0d83"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB2
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB8
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5d0d20 | 0x5d0d26 | 0 | 2 |
| 1 | 0x5d0d28 | 0x5d0d2d | 1 | 1 |
| 2 | 0x5d0d30 | 0x5d0d38 | 2 | 2 |
| 3 | 0x5d0d3a | 0x5d0d59 | 1 | 1 |
| 4 | 0x5d0d5c | 0x5d0d75 | 2 | 2 |
| 5 | 0x5d0d84 | 0x5d0db2 | 1 | 2 |
| 6 | 0x5d0db4 | 0x5d0dc1 | 1 | 1 |
| 7 | 0x5d0dc6 | 0x5d0dc8 | 2 | 0 |
| 8 | 0x5d0d77 | 0x5d0d83 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 1 |
| `iVar2` | local | 1 |
| `param_1` | param | 3 |
| `param_2` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | char * |
| parameter | param_2 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6c00, 4) |
| call_arg | callee: (ram, 0x821bb5, 8) |
| call_arg | callee: (ram, 0x538900, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x5389e0, 8) |
| call_arg | callee: (ram, 0x821195, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_005d0d20["FUN_005d0d20"]
    FUN_005d17b0_caller["FUN_005d17b0"]
    FUN_005d17b0_caller --> FUN_005d0d20
    FUN_005d1170_caller["FUN_005d1170"]
    FUN_005d1170_caller --> FUN_005d0d20
    FUN_00821bb5_callee["FUN_00821bb5"]
    FUN_005d0d20 -->|"call"| FUN_00821bb5_callee
    thunk_FUN_008232d8_callee["thunk_FUN_008232d8"]
    FUN_005d0d20 -->|"call"| thunk_FUN_008232d8_callee
    FUN_005389e0_callee["FUN_005389e0"]
    FUN_005d0d20 -->|"call"| FUN_005389e0_callee
    operator_new_callee["operator_new"]
    FUN_005d0d20 -->|"call"| operator_new_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005d17b0` | `—` | `0x5d17b0` |
| `FUN_005d1170` | `—` | `0x5d1170` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00821bb5` | `—` | `0x821bb5` | `0x5d0d54` | No | No |  |
| `thunk_FUN_008232d8` | `—` | `0x538900` | `0x5d0d66` | No | Yes | FUN_008232d8 |
| `FUN_005389e0` | `—` | `0x5389e0` | `0x5d0d85` | No | No |  |
| `operator_new` | `—` | `0x821195` | `0x5d0db9` | No | Yes | operator_new |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5d17d4` | FUN_005d17b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d118b` | FUN_005d1170 | — | UNCONDITIONAL_CALL | Yes | Yes |
