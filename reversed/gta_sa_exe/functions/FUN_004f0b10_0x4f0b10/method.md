# Function: `FUN_004f0b10`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4f0b10` |
| **Signature** | `undefined FUN_004f0b10(void)` |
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
    BB0["Block 0\n0x4f0b10\n0x4f0b49"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4f0b10 | 0x4f0b49 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_4 | undefined4 |
| parameter | param_3 | undefined1 |
| parameter | param_2 | undefined4 |
| parameter | param_1 | undefined4 |
| parameter | param_5 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4d7890, 8) |
| global_write | addr: (unique, 0x10000029, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004f0b10["FUN_004f0b10"]
    FUN_004d9930_caller["FUN_004d9930"]
    FUN_004d9930_caller --> FUN_004f0b10
    FUN_004d7890_callee["FUN_004d7890"]
    FUN_004f0b10 -->|"call"| FUN_004d7890_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004d9930` | `—` | `0x4d9930` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004d7890` | `—` | `0x4d7890` | `0x4f0b29` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4d9b31` | FUN_004d9930 | — | UNCONDITIONAL_CALL | Yes | Yes |
