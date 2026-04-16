# Function: `FUN_00710cc0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x710cc0` |
| **Signature** | `undefined FUN_00710cc0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x710cc0\n0x710cd8"]
    BB1["Block 1\n0x710cda\n0x710ce6"]
    BB2["Block 2\n0x710ce8\n0x710cea"]
    BB3["Block 3\n0x710cec\n0x710cee"]
    BB4["Block 4\n0x710cf0\n0x710d1b"]
    BB5["Block 5\n0x710d1d\n0x710d33"]
    BB6["Block 6\n0x710d38\n0x710d42"]
    BB7["Block 7\n0x710d4c\n0x710d4c"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB7
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB7
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB7
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x710cc0 | 0x710cd8 | 0 | 2 |
| 1 | 0x710cda | 0x710ce6 | 1 | 2 |
| 2 | 0x710ce8 | 0x710cea | 2 | 2 |
| 3 | 0x710cec | 0x710cee | 1 | 2 |
| 4 | 0x710cf0 | 0x710d1b | 1 | 2 |
| 5 | 0x710d1d | 0x710d33 | 1 | 1 |
| 6 | 0x710d38 | 0x710d42 | 2 | 1 |
| 7 | 0x710d4c | 0x710d4c | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | int |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x541330, 8) |
| call_arg | callee: (ram, 0x7ef450, 8) |
| call_arg | callee: (ram, 0x7ef550, 8) |
| call_arg | callee: (ram, 0x7ef520, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00710cc0["FUN_00710cc0"]
    FUN_00710d50_caller["FUN_00710d50"]
    FUN_00710d50_caller --> FUN_00710cc0
    None_callee[""]
    FUN_00710cc0 --->|"indirect"| None_callee
    thunk_FUN_00541336_callee["thunk_FUN_00541336"]
    FUN_00710cc0 -->|"call"| thunk_FUN_00541336_callee
    FUN_007ef450_callee["FUN_007ef450"]
    FUN_00710cc0 -->|"call"| FUN_007ef450_callee
    FUN_007ef550_callee["FUN_007ef550"]
    FUN_00710cc0 -->|"call"| FUN_007ef550_callee
    FUN_007ef520_callee["FUN_007ef520"]
    FUN_00710cc0 -->|"call"| FUN_007ef520_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00710d50` | `—` | `0x710d50` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x710cf9` | Yes | No |  |
| `thunk_FUN_00541336` | `—` | `0x541330` | `0x710cfc` | No | Yes | FUN_00541336 |
| `FUN_007ef450` | `—` | `0x7ef450` | `0x710d11` | No | No |  |
| `FUN_007ef550` | `—` | `0x7ef550` | `0x710d2b` | No | No |  |
| `FUN_007ef520` | `—` | `0x7ef520` | `0x710d33` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x710e82` | FUN_00710d50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71101b` | FUN_00710d50 | — | UNCONDITIONAL_CALL | Yes | Yes |
