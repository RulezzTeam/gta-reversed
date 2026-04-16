# Function: `FUN_00cc2620`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcc2620` |
| **Signature** | `undefined FUN_00cc2620(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0xcc2620\n0xcc2621"]
    BB1["Block 1\n0xcc2623\n0xcc263f"]
    BB2["Block 2\n0xcc2654\n0xcc2658"]
    BB3["Block 3\n0xcc2641\n0xcc2652"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0xcc2620 | 0xcc2621 | 0 | 1 |
| 1 | 0xcc2623 | 0xcc263f | 2 | 2 |
| 2 | 0xcc2654 | 0xcc2658 | 1 | 0 |
| 3 | 0xcc2641 | 0xcc2652 | 1 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 3 |
| `pcVar2` | local | 1 |
| `puVar1` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x113f1c0, 8) |
| call_arg | callee: (ram, 0xcc09f0, 8) |
| call_arg | callee: (ram, 0x113f1c0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00cc2620["FUN_00cc2620"]
    FUN_00cc1630_caller["FUN_00cc1630"]
    FUN_00cc1630_caller --> FUN_00cc2620
    FUN_00cc2990_caller["FUN_00cc2990"]
    FUN_00cc2990_caller --> FUN_00cc2620
    FUN_0113f1c0_callee["FUN_0113f1c0"]
    FUN_00cc2620 -->|"call"| FUN_0113f1c0_callee
    FUN_00cc09f0_callee["FUN_00cc09f0"]
    FUN_00cc2620 -->|"call"| FUN_00cc09f0_callee
    FUN_0113f1c0_callee["FUN_0113f1c0"]
    FUN_00cc2620 -->|"call"| FUN_0113f1c0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00cc1630` | `—` | `0xcc1630` |
| `FUN_00cc2990` | `—` | `0xcc2990` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0113f1c0` | `—` | `0x113f1c0` | `0xcc2627` | No | No |  |
| `FUN_00cc09f0` | `—` | `0xcc09f0` | `0xcc2632` | No | No |  |
| `FUN_0113f1c0` | `—` | `0x113f1c0` | `0xcc2645` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0xcc17f0` | FUN_00cc1630 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcc29e4` | FUN_00cc2990 | — | UNCONDITIONAL_CALL | Yes | Yes |
