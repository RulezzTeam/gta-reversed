# Function: `FUN_00681a30`

| Property | Value |
| -------- | ----- |
| **Address** | `0x681a30` |
| **Signature** | `undefined FUN_00681a30(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x681a30\n0x681a3a"]
    BB1["Block 1\n0x681a40\n0x681a49"]
    BB2["Block 2\n0x681a4b\n0x681a5a"]
    BB3["Block 3\n0x681a66\n0x681a7a"]
    BB4["Block 4\n0x681a5c\n0x681a64"]
    BB5["Block 5\n0x681a78\n0x681a7a"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB4 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x681a30 | 0x681a3a | 0 | 2 |
| 1 | 0x681a40 | 0x681a49 | 2 | 2 |
| 2 | 0x681a4b | 0x681a5a | 1 | 2 |
| 3 | 0x681a66 | 0x681a7a | 1 | 0 |
| 4 | 0x681a5c | 0x681a64 | 1 | 1 |
| 5 | 0x681a78 | 0x681a7a | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 3 |
| `piVar2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x681920, 8) |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00681a30["FUN_00681a30"]
    FUN_00681b60_caller["FUN_00681b60"]
    FUN_00681b60_caller --> FUN_00681a30
    FUN_00681af0_caller["FUN_00681af0"]
    FUN_00681af0_caller --> FUN_00681a30
    FUN_00681920_caller["FUN_00681920"]
    FUN_00681920_caller --> FUN_00681a30
    FUN_00681a80_caller["FUN_00681a80"]
    FUN_00681a80_caller --> FUN_00681a30
    None_callee[""]
    FUN_00681a30 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00681a30 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00681a30 --->|"indirect"| None_callee
    FUN_00681920_callee["FUN_00681920"]
    FUN_00681a30 -->|"call"| FUN_00681920_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00681b60` | `—` | `0x681b60` |
| `FUN_00681af0` | `—` | `0x681af0` |
| `FUN_00681920` | `—` | `0x681920` |
| `FUN_00681a80` | `—` | `0x681a80` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x681a44` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x681a53` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x681a61` | Yes | No |  |
| `FUN_00681920` | `—` | `0x681920` | `0x681a6c` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x681b1f` | FUN_00681af0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68195f` | FUN_00681920 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x681b86` | FUN_00681b60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x681ae3` | FUN_00681a80 | — | UNCONDITIONAL_CALL | Yes | Yes |
