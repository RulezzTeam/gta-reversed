# Function: `FUN_00825c29`

| Property | Value |
| -------- | ----- |
| **Address** | `0x825c29` |
| **Signature** | `undefined FUN_00825c29(void)` |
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
    BB0["Block 0\n0x825c29\n0x825c5e"]
    BB1["Block 1\n0x825c60\n0x825c63"]
    BB2["Block 2\n0x825c6d\n0x825c79"]
    BB3["Block 3\n0x825c65\n0x825c6b"]
    BB4["Block 4\n0x825c7a\n0x825c7f"]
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
| 0 | 0x825c29 | 0x825c5e | 0 | 2 |
| 1 | 0x825c60 | 0x825c63 | 1 | 2 |
| 2 | 0x825c6d | 0x825c79 | 1 | 1 |
| 3 | 0x825c65 | 0x825c6b | 1 | 1 |
| 4 | 0x825c7a | 0x825c7f | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `FStack_24` | local | 4 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `uVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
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
    FUN_00825c29["FUN_00825c29"]
    FUN_00793448_caller["FUN_00793448"]
    FUN_00793448_caller --> FUN_00825c29
    FUN_0076edae_caller["FUN_0076edae"]
    FUN_0076edae_caller --> FUN_00825c29
    FUN_007920ae_caller["FUN_007920ae"]
    FUN_007920ae_caller --> FUN_00825c29
    FUN_007aa21b_caller["FUN_007aa21b"]
    FUN_007aa21b_caller --> FUN_00825c29
    FUN_0077be0f_caller["FUN_0077be0f"]
    FUN_0077be0f_caller --> FUN_00825c29
    FUN_00792945_caller["FUN_00792945"]
    FUN_00792945_caller --> FUN_00825c29
    FUN_0076be89_caller["FUN_0076be89"]
    FUN_0076be89_caller --> FUN_00825c29
    FUN_007b25d6_caller["FUN_007b25d6"]
    FUN_007b25d6_caller --> FUN_00825c29
    FUN_0076eb84_caller["FUN_0076eb84"]
    FUN_0076eb84_caller --> FUN_00825c29
    FUN_0076ec4d_caller["FUN_0076ec4d"]
    FUN_0076ec4d_caller --> FUN_00825c29
    FUN_00827f4b_callee["FUN_00827f4b"]
    FUN_00825c29 -->|"call"| FUN_00827f4b_callee
    __flsbuf_callee["__flsbuf"]
    FUN_00825c29 -->|"call"| __flsbuf_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00793448` | `—` | `0x793448` |
| `FUN_0076edae` | `—` | `0x76edae` |
| `FUN_007920ae` | `—` | `0x7920ae` |
| `FUN_007aa21b` | `—` | `0x7aa21b` |
| `FUN_0077be0f` | `—` | `0x77be0f` |
| `FUN_00792945` | `—` | `0x792945` |
| `FUN_0076be89` | `—` | `0x76be89` |
| `FUN_007b25d6` | `—` | `0x7b25d6` |
| `FUN_0076eb84` | `—` | `0x76eb84` |
| `FUN_0076ec4d` | `—` | `0x76ec4d` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00827f4b` | `—` | `0x827f4b` | `0x825c52` | No | No |  |
| `__flsbuf` | `—` | `0x828b31` | `0x825c73` | No | No |  |

## Reference Graph

**Incoming:** 21 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x76ebbb` | FUN_0076eb84 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76ebe2` | FUN_0076eb84 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76ec04` | FUN_0076eb84 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76ee92` | FUN_0076edae | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76bfa3` | FUN_0076be89 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76ed0e` | FUN_0076ec4d | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76ed3a` | FUN_0076ec4d | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76ed5f` | FUN_0076ec4d | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79216c` | FUN_007920ae | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7921a8` | FUN_007920ae | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x792a83` | FUN_00792945 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x792aa6` | FUN_00792945 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x792af2` | FUN_00792945 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x792b4f` | FUN_00792945 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7934cc` | FUN_00793448 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x793528` | FUN_00793448 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7aa26a` | FUN_007aa21b | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b2972` | FUN_007b25d6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76ee62` | FUN_0076edae | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76ee44` | FUN_0076edae | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77c761` | FUN_0077be0f | — | UNCONDITIONAL_CALL | Yes | Yes |
