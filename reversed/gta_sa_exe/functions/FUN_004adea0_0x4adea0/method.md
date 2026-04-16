# Function: `FUN_004adea0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4adea0` |
| **Signature** | `undefined FUN_004adea0(void)` |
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
    BB0["Block 0\n0x4adea0\n0x4adefa"]
    BB1["Block 1\n0x4adefc\n0x4adefd"]
    BB2["Block 2\n0x4adf02\n0x4adf15"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4adea0 | 0x4adefa | 0 | 2 |
| 1 | 0x4adefc | 0x4adefd | 1 | 1 |
| 2 | 0x4adf02 | 0x4adf15 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `puStack_8` | local | 2 |
| `pvStack_c` | local | 3 |
| `uStack_4` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | undefined1 |
| parameter | param_1 | int |
| parameter | param_3 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x10000056, 4) |
| global_write | addr: (unique, 0x1000005a, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x10000066, 4) |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x1000006a, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x571b70, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004adea0["FUN_004adea0"]
    FUN_00630600_caller["FUN_00630600"]
    FUN_00630600_caller --> FUN_004adea0
    FUN_004b6e70_caller["FUN_004b6e70"]
    FUN_004b6e70_caller --> FUN_004adea0
    FUN_00571b70_callee["FUN_00571b70"]
    FUN_004adea0 -->|"call"| FUN_00571b70_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00630600` | `—` | `0x630600` |
| `FUN_004b6e70` | `—` | `0x4b6e70` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00571b70` | `—` | `0x571b70` | `0x4adefd` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4b6eb4` | FUN_004b6e70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x630777` | FUN_00630600 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68351b` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
