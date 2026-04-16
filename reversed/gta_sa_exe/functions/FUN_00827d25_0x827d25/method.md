# Function: `FUN_00827d25`

| Property | Value |
| -------- | ----- |
| **Address** | `0x827d25` |
| **Signature** | `undefined FUN_00827d25(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x827d25\n0x827d2c"]
    BB1["Block 1\n0x827d2e\n0x827d3c"]
    BB2["Block 2\n0x827d46\n0x827d59"]
    BB3["Block 3\n0x827d5b\n0x827d6a"]
    BB4["Block 4\n0x827d8b\n0x827d93"]
    BB5["Block 5\n0x827d6c\n0x827d8a"]
    BB6["Block 6\n0x827d3e\n0x827d45"]
    BB0 -->|"branch false"| BB6
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB6
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x827d25 | 0x827d2c | 0 | 2 |
| 1 | 0x827d2e | 0x827d3c | 1 | 2 |
| 2 | 0x827d46 | 0x827d59 | 1 | 2 |
| 3 | 0x827d5b | 0x827d6a | 1 | 2 |
| 4 | 0x827d8b | 0x827d93 | 2 | 0 |
| 5 | 0x827d6c | 0x827d8a | 1 | 0 |
| 6 | 0x827d3e | 0x827d45 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `BVar2` | local | 1 |
| `DVar3` | local | 1 |
| `iVar1` | local | 1 |
| `lpTlsValue` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x82ac74, 8) |
| call_arg | callee: (ram, 0x8581dc, 8) |
| call_arg | callee: (ram, 0x827b0c, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x824416, 8) |
| call_arg | callee: (ram, 0x8581e4, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x8581e8, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x0, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x827b0c, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00827d25["FUN_00827d25"]
    entry_caller["entry"]
    entry_caller --> FUN_00827d25
    __mtinitlocks_callee["__mtinitlocks"]
    FUN_00827d25 -->|"call"| __mtinitlocks_callee
    None_callee[""]
    FUN_00827d25 -->|"call"| None_callee
    FUN_00827b0c_callee["FUN_00827b0c"]
    FUN_00827d25 -->|"call"| FUN_00827b0c_callee
    _calloc_callee["_calloc"]
    FUN_00827d25 -->|"call"| _calloc_callee
    None_callee[""]
    FUN_00827d25 -->|"call"| None_callee
    None_callee[""]
    FUN_00827d25 -->|"call"| None_callee
    FUN_00827b0c_callee["FUN_00827b0c"]
    FUN_00827d25 -->|"call"| FUN_00827b0c_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `entry` | `—` | `0x824570` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `__mtinitlocks` | `—` | `0x82ac74` | `0x827d25` | No | No |  |
| `0x8581dc` | `—` | `0x8581dc` | `0x827d2e` | No | No |  |
| `FUN_00827b0c` | `—` | `0x827b0c` | `0x827d3e` | No | No |  |
| `_calloc` | `—` | `0x824416` | `0x827d4e` | No | No |  |
| `0x8581e4` | `—` | `0x8581e4` | `0x827d62` | No | No |  |
| `0x8581e8` | `—` | `0x8581e8` | `0x827d7a` | No | No |  |
| `FUN_00827b0c` | `—` | `0x827b0c` | `0x827d8b` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x82464b` | entry | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x82ac74` | __mtinitlocks | FUN_00827d25 | — | UNCONDITIONAL_CALL | No | Yes |
