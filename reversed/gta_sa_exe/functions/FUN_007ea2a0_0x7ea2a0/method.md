# Function: `FUN_007ea2a0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7ea2a0` |
| **Signature** | `undefined FUN_007ea2a0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x7ea2a0\n0x7ea2b4"]
    BB1["Block 1\n0x7ea2b6\n0x7ea2d5"]
    BB2["Block 2\n0x7ea2d8\n0x7ea2d8"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7ea2a0 | 0x7ea2b4 | 0 | 2 |
| 1 | 0x7ea2b6 | 0x7ea2d5 | 1 | 1 |
| 2 | 0x7ea2d8 | 0x7ea2d8 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `puVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | undefined1 |
| parameter | param_1 | undefined1 |
| parameter | param_5 | int |
| parameter | param_4 | undefined4 |
| parameter | param_3 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x1000002e, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_007ea2a0["FUN_007ea2a0"]
    FUN_007e9570_caller["FUN_007e9570"]
    FUN_007e9570_caller --> FUN_007ea2a0
    None_callee[""]
    FUN_007ea2a0 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007e9570` | `—` | `0x7e9570` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7ea2ac` | Yes | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7e9c17` | FUN_007e9570 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e9677` | FUN_007e9570 | — | UNCONDITIONAL_CALL | Yes | Yes |
