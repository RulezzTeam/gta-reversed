# Function: `FUN_00562410`

| Property | Value |
| -------- | ----- |
| **Address** | `0x562410` |
| **Signature** | `undefined FUN_00562410(void)` |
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
    BB0["Block 0\n0x562410\n0x56242b"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x562410 | 0x56242b | 0 | 0 |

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
| parameter | param_4 | undefined4 |
| parameter | param_3 | undefined4 |
| parameter | param_2 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x562000, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00562410["FUN_00562410"]
    FUN_00532010_caller["FUN_00532010"]
    FUN_00532010_caller --> FUN_00562410
    FUN_004b27d0_caller["FUN_004b27d0"]
    FUN_004b27d0_caller --> FUN_00562410
    FUN_004b50b0_caller["FUN_004b50b0"]
    FUN_004b50b0_caller --> FUN_00562410
    FUN_004b3440_caller["FUN_004b3440"]
    FUN_004b3440_caller --> FUN_00562410
    FUN_00562000_callee["FUN_00562000"]
    FUN_00562410 -->|"call"| FUN_00562000_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00532010` | `—` | `0x532010` |
| `FUN_004b27d0` | `—` | `0x4b27d0` |
| `FUN_004b50b0` | `—` | `0x4b50b0` |
| `FUN_004b3440` | `—` | `0x4b3440` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00562000` | `—` | `0x562000` | `0x562426` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5321bd` | FUN_00532010 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b2838` | FUN_004b27d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b3593` | FUN_004b3440 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b510d` | FUN_004b50b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b4ecb` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
