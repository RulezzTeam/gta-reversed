# Function: `FUN_0066f5c0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x66f5c0` |
| **Signature** | `undefined FUN_0066f5c0(void)` |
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
    BB0["Block 0\n0x66f5c0\n0x66f62d"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x66f5c0 | 0x66f62d | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `uVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_5 | undefined4 |
| parameter | param_3 | undefined4 |
| parameter | param_4 | byte |
| parameter | param_1 | undefined4 |
| parameter | param_2 | undefined1 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x61a3b0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x10000051, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x10000055, 4) |
| global_write | addr: (unique, 0x10000059, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x10000061, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x10000065, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x10000071, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0066f5c0["FUN_0066f5c0"]
    FUN_01568e00_caller["FUN_01568e00"]
    FUN_01568e00_caller --> FUN_0066f5c0
    FUN_0065dff0_caller["FUN_0065dff0"]
    FUN_0065dff0_caller --> FUN_0066f5c0
    FUN_00671470_caller["FUN_00671470"]
    FUN_00671470_caller --> FUN_0066f5c0
    FUN_0061a3b0_callee["FUN_0061a3b0"]
    FUN_0066f5c0 -->|"call"| FUN_0061a3b0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01568e00` | `—` | `0x1568e00` |
| `FUN_0065dff0` | `—` | `0x65dff0` |
| `FUN_00671470` | `—` | `0x671470` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0061a3b0` | `—` | `0x61a3b0` | `0x66f5c3` | No | No |  |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x65e1bf` | FUN_0065dff0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6714c6` | FUN_00671470 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5fd76f` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f6c42` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f6d78` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x665ecd` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1569013` | FUN_01568e00 | — | UNCONDITIONAL_CALL | Yes | Yes |
