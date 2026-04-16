# Function: `FUN_0074dbf0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x74dbf0` |
| **Signature** | `undefined FUN_0074dbf0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x74dbf0\n0x74dc16"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x74dbf0 | 0x74dc16 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_5 | undefined4 |
| parameter | param_4 | undefined4 |
| parameter | param_1 | undefined4 |
| parameter | param_3 | undefined4 |
| parameter | param_2 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x8084a0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0074dbf0["FUN_0074dbf0"]
    FUN_00750050_caller["FUN_00750050"]
    FUN_00750050_caller --> FUN_0074dbf0
    FUN_007cb940_caller["FUN_007cb940"]
    FUN_007cb940_caller --> FUN_0074dbf0
    FUN_00810aa0_caller["FUN_00810aa0"]
    FUN_00810aa0_caller --> FUN_0074dbf0
    FUN_005da450_caller["FUN_005da450"]
    FUN_005da450_caller --> FUN_0074dbf0
    FUN_008084a0_callee["FUN_008084a0"]
    FUN_0074dbf0 -->|"call"| FUN_008084a0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00750050` | `—` | `0x750050` |
| `FUN_007cb940` | `—` | `0x7cb940` |
| `FUN_00810aa0` | `—` | `0x810aa0` |
| `FUN_005da450` | `—` | `0x5da450` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_008084a0` | `—` | `0x8084a0` | `0x74dc0e` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5da466` | FUN_005da450 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5da515` | FUN_005da450 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x75023e` | FUN_00750050 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7cb973` | FUN_007cb940 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x810ad6` | FUN_00810aa0 | — | UNCONDITIONAL_CALL | Yes | Yes |
