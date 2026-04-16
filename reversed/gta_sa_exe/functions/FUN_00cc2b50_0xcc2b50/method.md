# Function: `FUN_00cc2b50`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcc2b50` |
| **Signature** | `undefined FUN_00cc2b50(void)` |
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
    BB0["Block 0\n0xcc2b50\n0xcc2b7f"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0xcc2b50 | 0xcc2b7f | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `uVar1` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |
| parameter | param_2 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x1246320, 8) |
| call_arg | callee: (ram, 0xcc2c00, 8) |
| call_arg | callee: (ram, 0xcc2b90, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00cc2b50["FUN_00cc2b50"]
    FUN_00cc2b20_caller["FUN_00cc2b20"]
    FUN_00cc2b20_caller --> FUN_00cc2b50
    allocator___callee["allocator<>"]
    FUN_00cc2b50 -->|"call"| allocator___callee
    FUN_00cc2c00_callee["FUN_00cc2c00"]
    FUN_00cc2b50 -->|"call"| FUN_00cc2c00_callee
    FUN_00cc2b90_callee["FUN_00cc2b90"]
    FUN_00cc2b50 -->|"call"| FUN_00cc2b90_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00cc2b20` | `—` | `0xcc2b20` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `allocator<>` | `—` | `0x1246320` | `0xcc2b60` | No | No |  |
| `FUN_00cc2c00` | `—` | `0xcc2c00` | `0xcc2b6c` | No | No |  |
| `FUN_00cc2b90` | `—` | `0xcc2b90` | `0xcc2b74` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0xcc2b39` | FUN_00cc2b20 | — | UNCONDITIONAL_CALL | Yes | Yes |
