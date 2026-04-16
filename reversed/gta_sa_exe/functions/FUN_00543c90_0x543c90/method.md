# Function: `FUN_00543c90`

| Property | Value |
| -------- | ----- |
| **Address** | `0x543c90` |
| **Signature** | `undefined FUN_00543c90(void)` |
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
    BB0["Block 0\n0x543c90\n0x543ca9"]
    BB1["Block 1\n0x543cab\n0x543cb3"]
    BB2["Block 2\n0x543cb6\n0x543cc7"]
    BB3["Block 3\n0x543cd1\n0x543cd1"]
    BB4["Block 4\n0x543cd7\n0x543d56"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x543c90 | 0x543ca9 | 0 | 2 |
| 1 | 0x543cab | 0x543cb3 | 1 | 0 |
| 2 | 0x543cb6 | 0x543cc7 | 1 | 2 |
| 3 | 0x543cd1 | 0x543cd1 | 1 | 1 |
| 4 | 0x543cd7 | 0x543d56 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar1` | local | 3 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 2 |
| `param_5` | param | 3 |
| `param_6` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_5 | float |
| parameter | param_6 | float * |
| parameter | param_3 | undefined4 * |
| parameter | param_4 | float |
| parameter | param_1 | float |
| parameter | param_2 | float * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (stack, 0x18, 4) |
| call_arg | callee: (ram, 0x542b50, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00543c90["FUN_00543c90"]
    FUN_006b9250_caller["FUN_006b9250"]
    FUN_006b9250_caller --> FUN_00543c90
    FUN_006afb10_caller["FUN_006afb10"]
    FUN_006afb10_caller --> FUN_00543c90
    FUN_00542b50_callee["FUN_00542b50"]
    FUN_00543c90 -->|"call"| FUN_00542b50_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006b9250` | `—` | `0x6b9250` |
| `FUN_006afb10` | `—` | `0x6afb10` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00542b50` | `—` | `0x542b50` | `0x543d4b` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6ba05c` | FUN_006b9250 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b007d` | FUN_006afb10 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x858624` | — | FUN_00543c90 | — | READ | Yes | Yes |
