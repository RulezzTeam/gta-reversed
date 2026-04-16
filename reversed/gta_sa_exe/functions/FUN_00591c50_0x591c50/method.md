# Function: `FUN_00591c50`

| Property | Value |
| -------- | ----- |
| **Address** | `0x591c50` |
| **Signature** | `undefined FUN_00591c50(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x591c50\n0x591c5d"]
    BB1["Block 1\n0x591c65\n0x591cda"]
    BB2["Block 2\n0x591cfa\n0x591d0f"]
    BB3["Block 3\n0x591cdc\n0x591ce8"]
    BB4["Block 4\n0x591cee\n0x591cf7"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x591c50 | 0x591c5d | 0 | 1 |
| 1 | 0x591c65 | 0x591cda | 2 | 2 |
| 2 | 0x591cfa | 0x591d0f | 1 | 0 |
| 3 | 0x591cdc | 0x591ce8 | 1 | 2 |
| 4 | 0x591cee | 0x591cf7 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `uStack_8` | local | 3 |
| `uVar2` | local | 1 |
| `uVar3` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_4 | undefined4 * |
| parameter | param_3 | undefined4 * |
| parameter | param_2 | undefined4 |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x591680, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (stack, 0xc, 4) |
| global_write | addr: (stack, 0x10, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00591c50["FUN_00591c50"]
    FUN_00593fc0_caller["FUN_00593fc0"]
    FUN_00593fc0_caller --> FUN_00591c50
    FUN_00597740_caller["FUN_00597740"]
    FUN_00597740_caller --> FUN_00591c50
    _rand_callee["_rand"]
    FUN_00591c50 -->|"call"| _rand_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_00591c50 -->|"call"| FUN_00821b40_callee
    _rand_callee["_rand"]
    FUN_00591c50 -->|"call"| _rand_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_00591c50 -->|"call"| FUN_00821b40_callee
    FUN_00591680_callee["FUN_00591680"]
    FUN_00591c50 -->|"call"| FUN_00591680_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00593fc0` | `—` | `0x593fc0` |
| `FUN_00597740` | `—` | `0x597740` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_rand` | `—` | `0x821b1e` | `0x591c74` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x591c90` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x591ca4` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x591cc0` | No | No |  |
| `FUN_00591680` | `—` | `0x591680` | `0x591cd3` | No | No |  |

## Reference Graph

**Incoming:** 8 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x594463` | FUN_00593fc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x594502` | FUN_00593fc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59459f` | FUN_00593fc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59463c` | FUN_00593fc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5946db` | FUN_00593fc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x597c44` | FUN_00597740 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x597ce5` | FUN_00597740 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x597d86` | FUN_00597740 | — | UNCONDITIONAL_CALL | Yes | Yes |
