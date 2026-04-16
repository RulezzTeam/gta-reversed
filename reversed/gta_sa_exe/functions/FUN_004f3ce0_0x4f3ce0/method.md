# Function: `FUN_004f3ce0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4f3ce0` |
| **Signature** | `undefined FUN_004f3ce0(void)` |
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
    BB0["Block 0\n0x4f3ce0\n0x4f3d05"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4f3ce0 | 0x4f3d05 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | undefined4 |
| parameter | param_3 | undefined4 |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4f3940, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004f3ce0["FUN_004f3ce0"]
    FUN_004f4320_caller["FUN_004f4320"]
    FUN_004f4320_caller --> FUN_004f3ce0
    FUN_004f3940_callee["FUN_004f3940"]
    FUN_004f3ce0 -->|"call"| FUN_004f3940_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004f4320` | `—` | `0x4f4320` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004f3940` | `—` | `0x4f3940` | `0x4f3cfd` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4f44f8` | FUN_004f4320 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f455a` | FUN_004f4320 | — | UNCONDITIONAL_CALL | Yes | Yes |
