# Function: `FUN_0050a120`

| Property | Value |
| -------- | ----- |
| **Address** | `0x50a120` |
| **Signature** | `undefined FUN_0050a120(void)` |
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
    BB0["Block 0\n0x50a120\n0x50a154"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x50a120 | 0x50a154 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar1` | local | 3 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | undefined4 |
| parameter | param_1 | float * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x50a0a0, 8) |
| global_write | addr: (stack, 0x4, 4) |
| call_arg | callee: (ram, 0x50a0a0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x50a0a0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0050a120["FUN_0050a120"]
    FUN_00522d4c_caller["FUN_00522d4c"]
    FUN_00522d4c_caller --> FUN_0050a120
    FUN_0050a0a0_callee["FUN_0050a0a0"]
    FUN_0050a120 -->|"call"| FUN_0050a0a0_callee
    FUN_0050a0a0_callee["FUN_0050a0a0"]
    FUN_0050a120 -->|"call"| FUN_0050a0a0_callee
    FUN_0050a0a0_callee["FUN_0050a0a0"]
    FUN_0050a120 -->|"call"| FUN_0050a0a0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00522d4c` | `—` | `0x522d4c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0050a0a0` | `—` | `0x50a0a0` | `0x50a12e` | No | No |  |
| `FUN_0050a0a0` | `—` | `0x50a0a0` | `0x50a13a` | No | No |  |
| `FUN_0050a0a0` | `—` | `0x50a0a0` | `0x50a147` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5244e4` | FUN_00522d4c | — | UNCONDITIONAL_CALL | Yes | Yes |
