# Function: `FUN_0147229c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x147229c` |
| **Signature** | `undefined FUN_0147229c(void)` |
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
    BB0["Block 0\n0x147229c\n0x14722c5"]
    BB1["Block 1\n0x14722cb\n0x14722d6"]
    BB2["Block 2\n0x14722e2\n0x147230f"]
    BB3["Block 3\n0x14722d8\n0x14722e0"]
    BB4["Block 4\n0x1472312\n0x1472312"]
    BB5["Block 5\n0x14722c7\n0x14722c9"]
    BB6["Block 6\n0x1472314\n0x1472317"]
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
| 0 | 0x147229c | 0x14722c5 | 0 | 2 |
| 1 | 0x14722cb | 0x14722d6 | 1 | 2 |
| 2 | 0x14722e2 | 0x147230f | 1 | 1 |
| 3 | 0x14722d8 | 0x14722e0 | 1 | 1 |
| 4 | 0x1472312 | 0x1472312 | 2 | 1 |
| 5 | 0x14722c7 | 0x14722c9 | 1 | 1 |
| 6 | 0x1472314 | 0x1472317 | 2 | 0 |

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
| call_arg | callee: (ram, 0x145fffc, 8) |
| call_arg | callee: (ram, 0x147271c, 8) |
| call_arg | callee: (ram, 0x147277c, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0147229c["FUN_0147229c"]
    FUN_014720dc_caller["FUN_014720dc"]
    FUN_014720dc_caller --> FUN_0147229c
    FUN_0145fffc_callee["FUN_0145fffc"]
    FUN_0147229c -->|"call"| FUN_0145fffc_callee
    FUN_0147271c_callee["FUN_0147271c"]
    FUN_0147229c -->|"call"| FUN_0147271c_callee
    FUN_0147277c_callee["FUN_0147277c"]
    FUN_0147229c -->|"call"| FUN_0147277c_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_014720dc` | `—` | `0x14720dc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0145fffc` | `—` | `0x145fffc` | `0x14722ce` | No | No |  |
| `FUN_0147271c` | `—` | `0x147271c` | `0x14722db` | No | No |  |
| `FUN_0147277c` | `—` | `0x147277c` | `0x14722e9` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x14720fa` | FUN_014720dc | — | UNCONDITIONAL_CALL | Yes | Yes |
