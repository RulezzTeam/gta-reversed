# Function: `FUN_0145cadc`

| Property | Value |
| -------- | ----- |
| **Address** | `0x145cadc` |
| **Signature** | `undefined FUN_0145cadc(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x145cadc\n0x145cb05"]
    BB1["Block 1\n0x145cb0b\n0x145cb16"]
    BB2["Block 2\n0x145cb22\n0x145cb4f"]
    BB3["Block 3\n0x145cb18\n0x145cb20"]
    BB4["Block 4\n0x145cb52\n0x145cb52"]
    BB5["Block 5\n0x145cb07\n0x145cb09"]
    BB6["Block 6\n0x145cb54\n0x145cb57"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB5
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x145cadc | 0x145cb05 | 0 | 2 |
| 1 | 0x145cb0b | 0x145cb16 | 1 | 2 |
| 2 | 0x145cb22 | 0x145cb4f | 1 | 1 |
| 3 | 0x145cb18 | 0x145cb20 | 1 | 1 |
| 4 | 0x145cb52 | 0x145cb52 | 2 | 1 |
| 5 | 0x145cb07 | 0x145cb09 | 1 | 1 |
| 6 | 0x145cb54 | 0x145cb57 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `uVar1` | local | 1 |
| `uVar2` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x145cbac, 8) |
| call_arg | callee: (ram, 0x145cffc, 8) |
| call_arg | callee: (ram, 0x145d05c, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0145cadc["FUN_0145cadc"]
    FUN_0145c93c_caller["FUN_0145c93c"]
    FUN_0145c93c_caller --> FUN_0145cadc
    FUN_0145cbac_callee["FUN_0145cbac"]
    FUN_0145cadc -->|"call"| FUN_0145cbac_callee
    FUN_0145cffc_callee["FUN_0145cffc"]
    FUN_0145cadc -->|"call"| FUN_0145cffc_callee
    FUN_0145d05c_callee["FUN_0145d05c"]
    FUN_0145cadc -->|"call"| FUN_0145d05c_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0145c93c` | `—` | `0x145c93c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0145cbac` | `—` | `0x145cbac` | `0x145cb0e` | No | No |  |
| `FUN_0145cffc` | `—` | `0x145cffc` | `0x145cb1b` | No | No |  |
| `FUN_0145d05c` | `—` | `0x145d05c` | `0x145cb29` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x145c95a` | FUN_0145c93c | — | UNCONDITIONAL_CALL | Yes | Yes |
