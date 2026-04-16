# Function: `FUN_0069f7e0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x69f7e0` |
| **Signature** | `undefined FUN_0069f7e0(void)` |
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
    BB0["Block 0\n0x69f7e0\n0x69f7ef"]
    BB1["Block 1\n0x69f7f1\n0x69f7f4"]
    BB2["Block 2\n0x69f7f6\n0x69f7f8"]
    BB3["Block 3\n0x69f8ae\n0x69f8bb"]
    BB4["Block 4\n0x69f7fe\n0x69f801"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x69f7e0 | 0x69f7ef | 0 | 2 |
| 1 | 0x69f7f1 | 0x69f7f4 | 1 | 1 |
| 2 | 0x69f7f6 | 0x69f7f8 | 2 | 2 |
| 3 | 0x69f8ae | 0x69f8bb | 1 | 0 |
| 4 | 0x69f7fe | 0x69f801 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 3 |
| `param_2` | param | 1 |
| `puVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | byte |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4012bb, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0069f7e0["FUN_0069f7e0"]
    FUN_00559230_caller["FUN_00559230"]
    FUN_00559230_caller --> FUN_0069f7e0
    FUN_0055a785_caller["FUN_0055a785"]
    FUN_0055a785_caller --> FUN_0069f7e0
    FUN_0057dde0_caller["FUN_0057dde0"]
    FUN_0057dde0_caller --> FUN_0069f7e0
    FUN_006a01a0_caller["FUN_006a01a0"]
    FUN_006a01a0_caller --> FUN_0069f7e0
    FUN_004012bb_callee["FUN_004012bb"]
    FUN_0069f7e0 -->|"call"| FUN_004012bb_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00559230` | `—` | `0x559230` |
| `FUN_0055a785` | `—` | `0x55a785` |
| `FUN_0057dde0` | `—` | `0x57dde0` |
| `FUN_006a01a0` | `—` | `0x6a01a0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004012bb` | `—` | `0x4012bb` | `0x69f801` | No | No |  |

## Reference Graph

**Incoming:** 17 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6a03bd` | FUN_006a01a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55929d` | FUN_00559230 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5592ea` | FUN_00559230 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55932e` | FUN_00559230 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57deaf` | FUN_0057dde0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57defc` | FUN_0057dde0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57df22` | FUN_0057dde0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57df3b` | FUN_0057dde0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57df7d` | FUN_0057dde0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57dfa5` | FUN_0057dde0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57e095` | FUN_0057dde0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57e0f8` | FUN_0057dde0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55aa39` | FUN_0055a785 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55ac38` | FUN_0055a785 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57e057` | FUN_0057dde0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55945a` | FUN_00559230 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x559495` | FUN_00559230 | — | UNCONDITIONAL_CALL | Yes | Yes |
