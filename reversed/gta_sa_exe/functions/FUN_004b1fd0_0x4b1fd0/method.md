# Function: `FUN_004b1fd0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4b1fd0` |
| **Signature** | `undefined FUN_004b1fd0(void)` |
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
    BB0["Block 0\n0x4b1fd0\n0x4b201f"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4b1fd0 | 0x4b201f | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | undefined4 * |
| parameter | param_2 | undefined4 * |
| parameter | param_4 | undefined4 |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4ac610, 8) |
| global_write | addr: (register, 0x4, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004b1fd0["FUN_004b1fd0"]
    FUN_0073fb10_caller["FUN_0073fb10"]
    FUN_0073fb10_caller --> FUN_004b1fd0
    FUN_0073aac0_caller["FUN_0073aac0"]
    FUN_0073aac0_caller --> FUN_004b1fd0
    FUN_004b7ac0_caller["FUN_004b7ac0"]
    FUN_004b7ac0_caller --> FUN_004b1fd0
    FUN_004ac610_callee["FUN_004ac610"]
    FUN_004b1fd0 -->|"call"| FUN_004ac610_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0073fb10` | `—` | `0x73fb10` |
| `FUN_0073aac0` | `—` | `0x73aac0` |
| `FUN_004b7ac0` | `—` | `0x4b7ac0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004ac610` | `—` | `0x4ac610` | `0x4b2011` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x740c07` | FUN_0073fb10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73ae39` | FUN_0073aac0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b7b08` | FUN_004b7ac0 | — | UNCONDITIONAL_CALL | Yes | Yes |
