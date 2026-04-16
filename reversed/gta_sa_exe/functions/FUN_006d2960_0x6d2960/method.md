# Function: `FUN_006d2960`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6d2960` |
| **Signature** | `undefined FUN_006d2960(void)` |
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
    BB0["Block 0\n0x6d2960\n0x6d297e"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6d2960 | 0x6d297e | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `puVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | undefined4 |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x74c790, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_006d2960["FUN_006d2960"]
    FUN_004c9910_caller["FUN_004c9910"]
    FUN_004c9910_caller --> FUN_006d2960
    FUN_006c94a0_caller["FUN_006c94a0"]
    FUN_006c94a0_caller --> FUN_006d2960
    FUN_006f1180_caller["FUN_006f1180"]
    FUN_006f1180_caller --> FUN_006d2960
    FUN_005df4e0_caller["FUN_005df4e0"]
    FUN_005df4e0_caller --> FUN_006d2960
    FUN_005df400_caller["FUN_005df400"]
    FUN_005df400_caller --> FUN_006d2960
    FUN_0074c790_callee["FUN_0074c790"]
    FUN_006d2960 -->|"call"| FUN_0074c790_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004c9910` | `—` | `0x4c9910` |
| `FUN_006c94a0` | `—` | `0x6c94a0` |
| `FUN_006f1180` | `—` | `0x6f1180` |
| `FUN_005df4e0` | `—` | `0x5df4e0` |
| `FUN_005df400` | `—` | `0x5df400` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0074c790` | `—` | `0x74c790` | `0x6d2976` | No | No |  |

## Reference Graph

**Incoming:** 11 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6c9d03` | FUN_006c94a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c9d5a` | FUN_006c94a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f1313` | FUN_006f1180 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f1380` | FUN_006f1180 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c994f` | FUN_004c9910 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5df4fe` | FUN_005df4e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c447c` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c44b3` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c44e6` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c4519` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5df494` | FUN_005df400 | — | UNCONDITIONAL_CALL | Yes | Yes |
