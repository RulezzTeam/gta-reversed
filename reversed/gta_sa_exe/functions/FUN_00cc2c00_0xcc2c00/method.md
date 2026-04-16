# Function: `FUN_00cc2c00`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcc2c00` |
| **Signature** | `undefined FUN_00cc2c00(void)` |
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
    BB0["Block 0\n0xcc2c00\n0xcc2c36"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0xcc2c00 | 0xcc2c36 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `uVar1` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x1246320, 8) |
| call_arg | callee: (ram, 0x1245f70, 8) |
| call_arg | callee: (ram, 0x1246320, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00cc2c00["FUN_00cc2c00"]
    FUN_00cc2b50_caller["FUN_00cc2b50"]
    FUN_00cc2b50_caller --> FUN_00cc2c00
    FUN_01243460_caller["FUN_01243460"]
    FUN_01243460_caller --> FUN_00cc2c00
    allocator___callee["allocator<>"]
    FUN_00cc2c00 -->|"call"| allocator___callee
    FUN_01245f70_callee["FUN_01245f70"]
    FUN_00cc2c00 -->|"call"| FUN_01245f70_callee
    allocator___callee["allocator<>"]
    FUN_00cc2c00 -->|"call"| allocator___callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00cc2b50` | `—` | `0xcc2b50` |
| `FUN_01243460` | `—` | `0x1243460` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `allocator<>` | `—` | `0x1246320` | `0xcc2c10` | No | No |  |
| `FUN_01245f70` | `—` | `0x1245f70` | `0xcc2c1c` | No | No |  |
| `allocator<>` | `—` | `0x1246320` | `0xcc2c2b` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0xcc2b6c` | FUN_00cc2b50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x124347c` | FUN_01243460 | — | UNCONDITIONAL_CALL | Yes | Yes |
