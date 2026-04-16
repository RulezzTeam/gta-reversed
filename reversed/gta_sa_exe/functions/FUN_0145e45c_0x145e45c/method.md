# Function: `FUN_0145e45c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x145e45c` |
| **Signature** | `undefined FUN_0145e45c(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x145e45c\n0x145e497"]
    BB1["Block 1\n0x145e49a\n0x145e49e"]
    BB2["Block 2\n0x145e574\n0x145e583"]
    BB3["Block 3\n0x145e4a4\n0x145e4b7"]
    BB4["Block 4\n0x145e4b9\n0x145e511"]
    BB5["Block 5\n0x145e51f\n0x145e51f"]
    BB6["Block 6\n0x145e513\n0x145e51d"]
    BB7["Block 7\n0x145e529\n0x145e542"]
    BB8["Block 8\n0x145e544\n0x145e551"]
    BB9["Block 9\n0x145e556\n0x145e55c"]
    BB10["Block 10\n0x145e55e\n0x145e583"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB1
    BB9 -->|"branch true"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x145e45c | 0x145e497 | 0 | 1 |
| 1 | 0x145e49a | 0x145e49e | 2 | 2 |
| 2 | 0x145e574 | 0x145e583 | 1 | 0 |
| 3 | 0x145e4a4 | 0x145e4b7 | 1 | 2 |
| 4 | 0x145e4b9 | 0x145e511 | 1 | 2 |
| 5 | 0x145e51f | 0x145e51f | 2 | 1 |
| 6 | 0x145e513 | 0x145e51d | 1 | 1 |
| 7 | 0x145e529 | 0x145e542 | 2 | 2 |
| 8 | 0x145e544 | 0x145e551 | 1 | 1 |
| 9 | 0x145e556 | 0x145e55c | 2 | 2 |
| 10 | 0x145e55e | 0x145e583 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar5` | local | 7 |
| `cStack_1430` | local | 3 |
| `cStack_19` | local | 9 |
| `iVar1` | local | 1 |
| `iVar4` | local | 1 |
| `param_1` | param | 5 |
| `puStack_c` | local | 10 |
| `pvStack_10` | local | 10 |
| `uStack_14` | local | 11 |
| `uStack_18` | local | 7 |
| `uStack_8` | local | 10 |
| `uVar2` | local | 5 |
| `uVar3` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0xeb30788d, 4) |
| call_arg | callee: (ram, 0x145e58c, 8) |
| call_arg | callee: (ram, 0x145fe8c, 8) |
| call_arg | callee: (const, 0xc3fad9c1, 4) |
| call_arg | callee: (ram, 0x145e5cc, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0145e45c["FUN_0145e45c"]
    FUN_0145e60c_caller["FUN_0145e60c"]
    FUN_0145e60c_caller --> FUN_0145e45c
    FUN_0145e44c_caller["FUN_0145e44c"]
    FUN_0145e44c_caller --> FUN_0145e45c
    None_callee[""]
    FUN_0145e45c --->|"indirect"| None_callee
    FUN_0145e58c_callee["FUN_0145e58c"]
    FUN_0145e45c -->|"call"| FUN_0145e58c_callee
    allocator___callee["allocator<>"]
    FUN_0145e45c -->|"call"| allocator___callee
    None_callee[""]
    FUN_0145e45c --->|"indirect"| None_callee
    FUN_0145e5cc_callee["FUN_0145e5cc"]
    FUN_0145e45c -->|"call"| FUN_0145e5cc_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0145e60c` | `—` | `0x145e60c` |
| `FUN_0145e44c` | `—` | `0x145e44c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0xeb30788d, 4)` | `—` | `(const, 0xeb30788d, 4)` | `0x145e491` | Yes | No |  |
| `FUN_0145e58c` | `—` | `0x145e58c` | `0x145e4cc` | No | No |  |
| `allocator<>` | `—` | `0x145fe8c` | `0x145e502` | No | No |  |
| `(const, 0xc3fad9c1, 4)` | `—` | `(const, 0xc3fad9c1, 4)` | `0x145e508` | Yes | No |  |
| `FUN_0145e5cc` | `—` | `0x145e5cc` | `0x145e551` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x145e451` | FUN_0145e44c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x145e61c` | FUN_0145e60c | — | UNCONDITIONAL_CALL | Yes | Yes |
