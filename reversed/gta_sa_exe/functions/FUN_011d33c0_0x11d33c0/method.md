# Function: `FUN_011d33c0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x11d33c0` |
| **Signature** | `undefined FUN_011d33c0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x11d33c0\n0x11d33ca"]
    BB1["Block 1\n0x11d33cc\n0x11d33d0"]
    BB2["Block 2\n0x11d33d6\n0x11d33fd"]
    BB3["Block 3\n0x11d3416\n0x11d3416"]
    BB4["Block 4\n0x11d33ff\n0x11d3414"]
    BB5["Block 5\n0x11d33d2\n0x11d33d4"]
    BB6["Block 6\n0x11d3418\n0x11d341b"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB5
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB5
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB6
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x11d33c0 | 0x11d33ca | 0 | 2 |
| 1 | 0x11d33cc | 0x11d33d0 | 1 | 2 |
| 2 | 0x11d33d6 | 0x11d33fd | 1 | 2 |
| 3 | 0x11d3416 | 0x11d3416 | 1 | 1 |
| 4 | 0x11d33ff | 0x11d3414 | 1 | 1 |
| 5 | 0x11d33d2 | 0x11d33d4 | 2 | 1 |
| 6 | 0x11d3418 | 0x11d341b | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `sVar2` | local | 1 |
| `sVar3` | local | 1 |
| `uVar1` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | char * |
| parameter | param_1 | char * |
| parameter | param_2 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x115b620, 8) |
| call_arg | callee: (ram, 0x115b620, 8) |
| call_arg | callee: (ram, 0x115b470, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_011d33c0["FUN_011d33c0"]
    FUN_011d3420_caller["FUN_011d3420"]
    FUN_011d3420_caller --> FUN_011d33c0
    FUN_011d34d0_caller["FUN_011d34d0"]
    FUN_011d34d0_caller --> FUN_011d33c0
    _strlen_callee["_strlen"]
    FUN_011d33c0 -->|"call"| _strlen_callee
    _strlen_callee["_strlen"]
    FUN_011d33c0 -->|"call"| _strlen_callee
    FUN_0115b470_callee["FUN_0115b470"]
    FUN_011d33c0 -->|"call"| FUN_0115b470_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_011d3420` | `—` | `0x11d3420` |
| `FUN_011d34d0` | `—` | `0x11d34d0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_strlen` | `—` | `0x115b620` | `0x11d33da` | No | No |  |
| `_strlen` | `—` | `0x115b620` | `0x11d33e9` | No | No |  |
| `FUN_0115b470` | `—` | `0x115b470` | `0x11d3407` | No | No |  |

## Reference Graph

**Incoming:** 8 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x11d34b1` | FUN_011d3420 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11d3984` | FUN_011d34d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11d39ec` | FUN_011d34d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11d3a59` | FUN_011d34d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11d3aba` | FUN_011d34d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11d3b1b` | FUN_011d34d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11d3b7c` | FUN_011d34d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11d3bda` | FUN_011d34d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
