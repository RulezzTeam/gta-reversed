# Function: `thunk_FUN_015655e0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x48e360` |
| **Signature** | `undefined thunk_FUN_015655e0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_015655e0` @ `0x15655e0` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x48e360\n0x156560d"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x48e360 | 0x156560d | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |
| parameter | param_2 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x61a390, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x10000025, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_015655e0["thunk_FUN_015655e0"]
    FUN_004be7d0_caller["FUN_004be7d0"]
    FUN_004be7d0_caller --> thunk_FUN_015655e0
    FUN_004b8ce0_caller["FUN_004b8ce0"]
    FUN_004b8ce0_caller --> thunk_FUN_015655e0
    FUN_004bdb80_caller["FUN_004bdb80"]
    FUN_004bdb80_caller --> thunk_FUN_015655e0
    FUN_0061a390_callee["FUN_0061a390"]
    thunk_FUN_015655e0 -->|"call"| FUN_0061a390_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004be7d0` | `—` | `0x4be7d0` |
| `FUN_004b8ce0` | `—` | `0x4b8ce0` |
| `FUN_004bdb80` | `—` | `0x4bdb80` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0061a390` | `—` | `0x61a390` | `0x15655e3` | No | No |  |

## Reference Graph

**Incoming:** 20 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4bddc7` | FUN_004bdb80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4be277` | FUN_004bdb80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4be2fb` | FUN_004bdb80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4be3c5` | FUN_004bdb80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4be508` | FUN_004bdb80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4be605` | FUN_004bdb80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4be6f8` | FUN_004bdb80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4be747` | FUN_004bdb80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4be9be` | FUN_004be7d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4beb15` | FUN_004be7d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4bed67` | FUN_004be7d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4bed94` | FUN_004be7d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4bee84` | FUN_004be7d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b8eb2` | FUN_004b8ce0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b8f90` | FUN_004b8ce0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b9040` | FUN_004b8ce0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b90c6` | FUN_004b8ce0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b91da` | FUN_004b8ce0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b9241` | FUN_004b8ce0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49003f` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x15655e0` | FUN_015655e0 | thunk_FUN_015655e0 | — | UNCONDITIONAL_JUMP | No | Yes |
