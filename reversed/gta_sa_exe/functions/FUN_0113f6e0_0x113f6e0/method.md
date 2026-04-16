# Function: `FUN_0113f6e0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x113f6e0` |
| **Signature** | `undefined FUN_0113f6e0(void)` |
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
    BB0["Block 0\n0x113f6e0\n0x113f736"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x113f6e0 | 0x113f736 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `puStack_c` | local | 3 |
| `pvStack_10` | local | 3 |
| `uStack_8` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0xe3bdb0, 8) |
| call_arg | callee: (ram, 0x113f740, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0113f6e0["FUN_0113f6e0"]
    FUN_0113f6b0_caller["FUN_0113f6b0"]
    FUN_0113f6b0_caller --> FUN_0113f6e0
    FUN_00e3bdb0_callee["FUN_00e3bdb0"]
    FUN_0113f6e0 -->|"call"| FUN_00e3bdb0_callee
    FUN_0113f740_callee["FUN_0113f740"]
    FUN_0113f6e0 -->|"call"| FUN_0113f740_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0113f6b0` | `—` | `0x113f6b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00e3bdb0` | `—` | `0xe3bdb0` | `0x113f707` | No | No |  |
| `FUN_0113f740` | `—` | `0x113f740` | `0x113f71a` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x113f6d2` | FUN_0113f6b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
