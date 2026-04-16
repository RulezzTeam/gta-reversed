# Function: `FUN_00cc25e0`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcc25e0` |
| **Signature** | `undefined FUN_00cc25e0(void)` |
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
    BB0["Block 0\n0xcc25e0\n0xcc25e1"]
    BB1["Block 1\n0xcc25e3\n0xcc25ff"]
    BB2["Block 2\n0xcc2614\n0xcc2618"]
    BB3["Block 3\n0xcc2601\n0xcc2612"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0xcc25e0 | 0xcc25e1 | 0 | 1 |
| 1 | 0xcc25e3 | 0xcc25ff | 2 | 2 |
| 2 | 0xcc2614 | 0xcc2618 | 1 | 0 |
| 3 | 0xcc2601 | 0xcc2612 | 1 | 1 |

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
| call_arg | callee: (ram, 0x113f660, 8) |
| call_arg | callee: (ram, 0xcc09f0, 8) |
| call_arg | callee: (ram, 0x113f660, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00cc25e0["FUN_00cc25e0"]
    FUN_00cc1630_caller["FUN_00cc1630"]
    FUN_00cc1630_caller --> FUN_00cc25e0
    FUN_00cc2710_caller["FUN_00cc2710"]
    FUN_00cc2710_caller --> FUN_00cc25e0
    FUN_0113f660_callee["FUN_0113f660"]
    FUN_00cc25e0 -->|"call"| FUN_0113f660_callee
    FUN_00cc09f0_callee["FUN_00cc09f0"]
    FUN_00cc25e0 -->|"call"| FUN_00cc09f0_callee
    FUN_0113f660_callee["FUN_0113f660"]
    FUN_00cc25e0 -->|"call"| FUN_0113f660_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00cc1630` | `—` | `0xcc1630` |
| `FUN_00cc2710` | `—` | `0xcc2710` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0113f660` | `—` | `0x113f660` | `0xcc25e7` | No | No |  |
| `FUN_00cc09f0` | `—` | `0xcc09f0` | `0xcc25f2` | No | No |  |
| `FUN_0113f660` | `—` | `0x113f660` | `0xcc2605` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0xcc1836` | FUN_00cc1630 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcc2779` | FUN_00cc2710 | — | UNCONDITIONAL_CALL | Yes | Yes |
