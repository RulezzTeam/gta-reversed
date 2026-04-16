# Function: `thunk_FUN_0156e930`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4993d0` |
| **Signature** | `undefined thunk_FUN_0156e930(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_0156e930` @ `0x156e930` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4993d0\n0x156e97f"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4993d0 | 0x156e97f | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `unaff_ESI` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | undefined4 |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x66f450, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x10000049, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x10000055, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x4, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_0156e930["thunk_FUN_0156e930"]
    FUN_00499440_caller["FUN_00499440"]
    FUN_00499440_caller --> thunk_FUN_0156e930
    FUN_00499a80_caller["FUN_00499a80"]
    FUN_00499a80_caller --> thunk_FUN_0156e930
    FUN_0066f450_callee["FUN_0066f450"]
    thunk_FUN_0156e930 -->|"call"| FUN_0066f450_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00499440` | `—` | `0x499440` |
| `FUN_00499a80` | `—` | `0x499a80` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0066f450` | `—` | `0x66f450` | `0x156e947` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x499490` | FUN_00499440 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49a173` | FUN_00499a80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49a2cf` | FUN_00499a80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49a419` | FUN_00499a80 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x156e930` | FUN_0156e930 | thunk_FUN_0156e930 | — | UNCONDITIONAL_JUMP | No | Yes |
