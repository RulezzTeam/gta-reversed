# Function: `FUN_00cc2db0`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcc2db0` |
| **Signature** | `undefined FUN_00cc2db0(void)` |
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
    BB0["Block 0\n0xcc2db0\n0xcc2dda"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0xcc2db0 | 0xcc2dda | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined1 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x1246320, 8) |
| call_arg | callee: (ram, 0x1246320, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00cc2db0["FUN_00cc2db0"]
    FUN_01245f70_caller["FUN_01245f70"]
    FUN_01245f70_caller --> FUN_00cc2db0
    allocator___callee["allocator<>"]
    FUN_00cc2db0 -->|"call"| allocator___callee
    allocator___callee["allocator<>"]
    FUN_00cc2db0 -->|"call"| allocator___callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01245f70` | `—` | `0x1245f70` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `allocator<>` | `—` | `0x1246320` | `0xcc2dc0` | No | No |  |
| `allocator<>` | `—` | `0x1246320` | `0xcc2dcf` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1245f8c` | FUN_01245f70 | — | UNCONDITIONAL_CALL | Yes | Yes |
