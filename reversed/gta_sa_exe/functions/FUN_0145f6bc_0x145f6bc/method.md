# Function: `FUN_0145f6bc`

| Property | Value |
| -------- | ----- |
| **Address** | `0x145f6bc` |
| **Signature** | `undefined FUN_0145f6bc(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x145f6bc\n0x145f712"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x145f6bc | 0x145f712 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `puStack_c` | local | 3 |
| `pvStack_10` | local | 3 |
| `uStack_8` | local | 4 |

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
| call_arg | callee: (ram, 0x145fb0c, 8) |
| call_arg | callee: (ram, 0x145f71c, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0145f6bc["FUN_0145f6bc"]
    FUN_0145f5dc_caller["FUN_0145f5dc"]
    FUN_0145f5dc_caller --> FUN_0145f6bc
    basic_string___callee["basic_string<>"]
    FUN_0145f6bc -->|"call"| basic_string___callee
    FUN_0145f71c_callee["FUN_0145f71c"]
    FUN_0145f6bc -->|"call"| FUN_0145f71c_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0145f5dc` | `—` | `0x145f5dc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `basic_string<>` | `—` | `0x145fb0c` | `0x145f6db` | No | No |  |
| `FUN_0145f71c` | `—` | `0x145f71c` | `0x145f6f6` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x145f60f` | FUN_0145f5dc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x145f652` | FUN_0145f5dc | — | UNCONDITIONAL_CALL | Yes | Yes |
