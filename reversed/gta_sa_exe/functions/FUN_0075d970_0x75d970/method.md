# Function: `FUN_0075d970`

| Property | Value |
| -------- | ----- |
| **Address** | `0x75d970` |
| **Signature** | `undefined FUN_0075d970(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x75d970\n0x75d978"]
    BB1["Block 1\n0x75d97a\n0x75d97f"]
    BB2["Block 2\n0x75d981\n0x75d991"]
    BB3["Block 3\n0x75d992\n0x75d997"]
    BB4["Block 4\n0x75d9a6\n0x75d9ab"]
    BB5["Block 5\n0x75d9ad\n0x75d9b8"]
    BB6["Block 6\n0x75d9ba\n0x75d9c7"]
    BB7["Block 7\n0x75d9c8\n0x75d9cc"]
    BB0 -->|"branch false"| BB7
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x75d970 | 0x75d978 | 0 | 2 |
| 1 | 0x75d97a | 0x75d97f | 1 | 2 |
| 2 | 0x75d981 | 0x75d991 | 1 | 0 |
| 3 | 0x75d992 | 0x75d997 | 1 | 2 |
| 4 | 0x75d9a6 | 0x75d9ab | 1 | 1 |
| 5 | 0x75d9ad | 0x75d9b8 | 2 | 2 |
| 6 | 0x75d9ba | 0x75d9c7 | 1 | 0 |
| 7 | 0x75d9c8 | 0x75d9cc | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `pcVar1` | local | 3 |
| `puVar2` | local | 1 |
| `uVar3` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_2 | byte |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x758b80, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (register, 0x0, 4) |
| call_arg | callee: (ram, 0x758b80, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0075d970["FUN_0075d970"]
    FUN_0074f210_caller["FUN_0074f210"]
    FUN_0074f210_caller --> FUN_0075d970
    FUN_0074c800_caller["FUN_0074c800"]
    FUN_0074c800_caller --> FUN_0075d970
    FUN_00758b80_callee["FUN_00758b80"]
    FUN_0075d970 -->|"call"| FUN_00758b80_callee
    None_callee[""]
    FUN_0075d970 --->|"indirect"| None_callee
    FUN_00758b80_callee["FUN_00758b80"]
    FUN_0075d970 -->|"call"| FUN_00758b80_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0074f210` | `—` | `0x74f210` |
| `FUN_0074c800` | `—` | `0x74c800` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00758b80` | `—` | `0x758b80` | `0x75d982` | No | No |  |
| `(register, 0x0, 4)` | `—` | `(register, 0x0, 4)` | `0x75d9af` | Yes | No |  |
| `FUN_00758b80` | `—` | `0x758b80` | `0x75d9bb` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x74ca29` | FUN_0074c800 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74f480` | FUN_0074f210 | — | UNCONDITIONAL_CALL | Yes | Yes |
