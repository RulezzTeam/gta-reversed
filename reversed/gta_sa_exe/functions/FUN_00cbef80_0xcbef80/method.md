# Function: `FUN_00cbef80`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcbef80` |
| **Signature** | `undefined FUN_00cbef80(void)` |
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
    BB0["Block 0\n0xcbef80\n0xcbefc1"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0xcbef80 | 0xcbefc1 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `uStack_10` | local | 2 |
| `uStack_14` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x15576a6, 4) |
| call_arg | callee: (ram, 0x1243980, 8) |
| call_arg | callee: (ram, 0xcc0900, 8) |
| call_arg | callee: (ram, 0x15576a2, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00cbef80["FUN_00cbef80"]
    FUN_00cbfda0_caller["FUN_00cbfda0"]
    FUN_00cbfda0_caller --> FUN_00cbef80
    FUN_00cc0370_caller["FUN_00cc0370"]
    FUN_00cc0370_caller --> FUN_00cbef80
    FUN_00cbef20_caller["FUN_00cbef20"]
    FUN_00cbef20_caller --> FUN_00cbef80
    None_callee[""]
    FUN_00cbef80 --->|"indirect"| None_callee
    FUN_01243980_callee["FUN_01243980"]
    FUN_00cbef80 -->|"call"| FUN_01243980_callee
    FUN_00cc0900_callee["FUN_00cc0900"]
    FUN_00cbef80 -->|"call"| FUN_00cc0900_callee
    None_callee[""]
    FUN_00cbef80 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00cbfda0` | `—` | `0xcbfda0` |
| `FUN_00cc0370` | `—` | `0xcc0370` |
| `FUN_00cbef20` | `—` | `0xcbef20` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(ram, 0x15576a6, 4)` | `—` | `(ram, 0x15576a6, 4)` | `0xcbef8b` | Yes | No |  |
| `FUN_01243980` | `—` | `0x1243980` | `0xcbef94` | No | No |  |
| `FUN_00cc0900` | `—` | `0xcc0900` | `0xcbefa8` | No | No |  |
| `(ram, 0x15576a2, 4)` | `—` | `(ram, 0x15576a2, 4)` | `0xcbefb5` | Yes | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0xcbef3c` | FUN_00cbef20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcbfdd6` | FUN_00cbfda0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcc03c4` | FUN_00cc0370 | — | UNCONDITIONAL_CALL | Yes | Yes |
