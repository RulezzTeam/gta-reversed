# Function: `FUN_0074cda0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x74cda0` |
| **Signature** | `undefined FUN_0074cda0(void)` |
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
    BB0["Block 0\n0x74cda0\n0x74cdc1"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x74cda0 | 0x74cdc1 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |
| parameter | param_3 | undefined4 |
| parameter | param_2 | undefined4 |
| parameter | param_4 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x8088e0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0074cda0["FUN_0074cda0"]
    FUN_00750050_caller["FUN_00750050"]
    FUN_00750050_caller --> FUN_0074cda0
    FUN_006fa970_caller["FUN_006fa970"]
    FUN_006fa970_caller --> FUN_0074cda0
    FUN_007c6820_caller["FUN_007c6820"]
    FUN_007c6820_caller --> FUN_0074cda0
    FUN_005d72e0_caller["FUN_005d72e0"]
    FUN_005d72e0_caller --> FUN_0074cda0
    FUN_008088e0_callee["FUN_008088e0"]
    FUN_0074cda0 -->|"call"| FUN_008088e0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00750050` | `—` | `0x750050` |
| `FUN_006fa970` | `—` | `0x6fa970` |
| `FUN_007c6820` | `—` | `0x7c6820` |
| `FUN_005d72e0` | `—` | `0x5d72e0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_008088e0` | `—` | `0x8088e0` | `0x74cdb9` | No | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x59d139` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d7323` | FUN_005d72e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fa9a4` | FUN_006fa970 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x750130` | FUN_00750050 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x750191` | FUN_00750050 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c68c9` | FUN_007c6820 | — | UNCONDITIONAL_CALL | Yes | Yes |
