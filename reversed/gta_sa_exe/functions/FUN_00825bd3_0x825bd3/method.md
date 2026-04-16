# Function: `FUN_00825bd3`

| Property | Value |
| -------- | ----- |
| **Address** | `0x825bd3` |
| **Signature** | `undefined FUN_00825bd3(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x825bd3\n0x825c07"]
    BB1["Block 1\n0x825c09\n0x825c0c"]
    BB2["Block 2\n0x825c16\n0x825c22"]
    BB3["Block 3\n0x825c0e\n0x825c14"]
    BB4["Block 4\n0x825c23\n0x825c28"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x825bd3 | 0x825c07 | 0 | 2 |
| 1 | 0x825c09 | 0x825c0c | 1 | 2 |
| 2 | 0x825c16 | 0x825c22 | 1 | 1 |
| 3 | 0x825c0e | 0x825c14 | 1 | 1 |
| 4 | 0x825c23 | 0x825c28 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `FStack_24` | local | 4 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `uVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_4 | undefined4 |
| parameter | param_3 | undefined4 |
| parameter | param_2 | int |
| parameter | param_1 | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x827f4b, 8) |
| global_write | addr: (stack, 0xffffffffffffffdc, 4) |
| call_arg | callee: (ram, 0x828b31, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00825bd3["FUN_00825bd3"]
    FUN_0079227b_caller["FUN_0079227b"]
    FUN_0079227b_caller --> FUN_00825bd3
    FUN_00773c7b_caller["FUN_00773c7b"]
    FUN_00773c7b_caller --> FUN_00825bd3
    FUN_007920ae_caller["FUN_007920ae"]
    FUN_007920ae_caller --> FUN_00825bd3
    FUN_00773cf1_caller["FUN_00773cf1"]
    FUN_00773cf1_caller --> FUN_00825bd3
    FUN_00792230_caller["FUN_00792230"]
    FUN_00792230_caller --> FUN_00825bd3
    FUN_007899a1_caller["FUN_007899a1"]
    FUN_007899a1_caller --> FUN_00825bd3
    FUN_00789a10_caller["FUN_00789a10"]
    FUN_00789a10_caller --> FUN_00825bd3
    FUN_0076bdb4_caller["FUN_0076bdb4"]
    FUN_0076bdb4_caller --> FUN_00825bd3
    FUN_0076eb84_caller["FUN_0076eb84"]
    FUN_0076eb84_caller --> FUN_00825bd3
    FUN_0076ec4d_caller["FUN_0076ec4d"]
    FUN_0076ec4d_caller --> FUN_00825bd3
    FUN_0076fb07_caller["FUN_0076fb07"]
    FUN_0076fb07_caller --> FUN_00825bd3
    FUN_007921dc_caller["FUN_007921dc"]
    FUN_007921dc_caller --> FUN_00825bd3
    FUN_00827f4b_callee["FUN_00827f4b"]
    FUN_00825bd3 -->|"call"| FUN_00827f4b_callee
    __flsbuf_callee["__flsbuf"]
    FUN_00825bd3 -->|"call"| __flsbuf_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0079227b` | `—` | `0x79227b` |
| `FUN_00773c7b` | `—` | `0x773c7b` |
| `FUN_007920ae` | `—` | `0x7920ae` |
| `FUN_00773cf1` | `—` | `0x773cf1` |
| `FUN_00792230` | `—` | `0x792230` |
| `FUN_007899a1` | `—` | `0x7899a1` |
| `FUN_00789a10` | `—` | `0x789a10` |
| `FUN_0076bdb4` | `—` | `0x76bdb4` |
| `FUN_0076eb84` | `—` | `0x76eb84` |
| `FUN_0076ec4d` | `—` | `0x76ec4d` |
| `FUN_0076fb07` | `—` | `0x76fb07` |
| `FUN_007921dc` | `—` | `0x7921dc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00827f4b` | `—` | `0x827f4b` | `0x825bfb` | No | No |  |
| `__flsbuf` | `—` | `0x828b31` | `0x825c1c` | No | No |  |

## Reference Graph

**Incoming:** 12 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x76ec1f` | FUN_0076eb84 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76be36` | FUN_0076bdb4 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76ed7a` | FUN_0076ec4d | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76fb98` | FUN_0076fb07 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7921f9` | FUN_007921dc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79224c` | FUN_00792230 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x792298` | FUN_0079227b | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x773c97` | FUN_00773c7b | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x773d0d` | FUN_00773cf1 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7899bd` | FUN_007899a1 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x789a2c` | FUN_00789a10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7920dd` | FUN_007920ae | — | UNCONDITIONAL_CALL | Yes | Yes |
