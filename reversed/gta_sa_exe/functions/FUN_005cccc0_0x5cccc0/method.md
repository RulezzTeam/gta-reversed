# Function: `FUN_005cccc0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5cccc0` |
| **Signature** | `undefined FUN_005cccc0(void)` |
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
    BB0["Block 0\n0x5cccc0\n0x5cccef"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5cccc0 | 0x5cccef | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `puVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x10000042, 4) |
| call_arg | callee: (ram, 0x5cc9d0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005cccc0["FUN_005cccc0"]
    FUN_005c87e0_caller["FUN_005c87e0"]
    FUN_005c87e0_caller --> FUN_005cccc0
    None_callee[""]
    FUN_005cccc0 --->|"indirect"| None_callee
    FUN_005cc9d0_callee["FUN_005cc9d0"]
    FUN_005cccc0 -->|"call"| FUN_005cc9d0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005c87e0` | `—` | `0x5c87e0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5ccccd` | Yes | No |  |
| `FUN_005cc9d0` | `—` | `0x5cc9d0` | `0x5ccce9` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5c87ef` | FUN_005c87e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
