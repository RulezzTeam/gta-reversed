# Function: `FUN_0066b640`

| Property | Value |
| -------- | ----- |
| **Address** | `0x66b640` |
| **Signature** | `undefined FUN_0066b640(void)` |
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
    BB0["Block 0\n0x66b640\n0x66b68b"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x66b640 | 0x66b68b | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `param_6` | param | 1 |
| `uVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_5 | undefined4 |
| parameter | param_4 | undefined4 |
| parameter | param_6 | undefined4 |
| parameter | param_1 | undefined4 |
| parameter | param_3 | undefined4 |
| parameter | param_2 | undefined4 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x61a3b0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0066b640["FUN_0066b640"]
    FUN_005eef80_caller["FUN_005eef80"]
    FUN_005eef80_caller --> FUN_0066b640
    FUN_005eee30_caller["FUN_005eee30"]
    FUN_005eee30_caller --> FUN_0066b640
    FUN_0061a3b0_callee["FUN_0061a3b0"]
    FUN_0066b640 -->|"call"| FUN_0061a3b0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005eef80` | `—` | `0x5eef80` |
| `FUN_005eee30` | `—` | `0x5eee30` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0061a3b0` | `—` | `0x61a3b0` | `0x66b643` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5eef3e` | FUN_005eee30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ef2a8` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ef3e2` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ef6ce` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ef07b` | FUN_005eef80 | — | UNCONDITIONAL_CALL | Yes | Yes |
