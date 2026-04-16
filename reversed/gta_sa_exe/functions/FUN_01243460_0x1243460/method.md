# Function: `FUN_01243460`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1243460` |
| **Signature** | `undefined FUN_01243460(void)` |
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
    BB0["Block 0\n0x1243460\n0x124348f"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1243460 | 0x124348f | 0 | 0 |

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
| call_arg | callee: (ram, 0x1243da0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_01243460["FUN_01243460"]
    FUN_01242b00_caller["FUN_01242b00"]
    FUN_01242b00_caller --> FUN_01243460
    FUN_01243300_caller["FUN_01243300"]
    FUN_01243300_caller --> FUN_01243460
    allocator___callee["allocator<>"]
    FUN_01243460 -->|"call"| allocator___callee
    FUN_00cc2c00_callee["FUN_00cc2c00"]
    FUN_01243460 -->|"call"| FUN_00cc2c00_callee
    FUN_01243da0_callee["FUN_01243da0"]
    FUN_01243460 -->|"call"| FUN_01243da0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01242b00` | `—` | `0x1242b00` |
| `FUN_01243300` | `—` | `0x1243300` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `allocator<>` | `—` | `0x1246320` | `0x1243470` | No | No |  |
| `FUN_00cc2c00` | `—` | `0xcc2c00` | `0x124347c` | No | No |  |
| `FUN_01243da0` | `—` | `0x1243da0` | `0x1243484` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1242b19` | FUN_01242b00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1243319` | FUN_01243300 | — | UNCONDITIONAL_CALL | Yes | Yes |
