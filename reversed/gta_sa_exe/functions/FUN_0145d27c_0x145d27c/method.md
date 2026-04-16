# Function: `FUN_0145d27c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x145d27c` |
| **Signature** | `undefined FUN_0145d27c(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x145d27c\n0x145d282"]
    BB1["Block 1\n0x145d283\n0x145d296"]
    BB2["Block 2\n0x145d29c\n0x145d2a0"]
    BB3["Block 3\n0x145d32c\n0x145d330"]
    BB4["Block 4\n0x145d354\n0x145d358"]
    BB5["Block 5\n0x145d35a\n0x145d367"]
    BB6["Block 6\n0x145d332\n0x145d352"]
    BB7["Block 7\n0x145d36a\n0x145d36e"]
    BB8["Block 8\n0x145d2a6\n0x145d2ef"]
    BB9["Block 9\n0x145d30d\n0x145d324"]
    BB10["Block 10\n0x145d2f1\n0x145d30b"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB8
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB10
    BB9 -->|"fallthrough"| BB1
    BB10 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x145d27c | 0x145d282 | 0 | 1 |
| 1 | 0x145d283 | 0x145d296 | 3 | 2 |
| 2 | 0x145d29c | 0x145d2a0 | 1 | 2 |
| 3 | 0x145d32c | 0x145d330 | 2 | 2 |
| 4 | 0x145d354 | 0x145d358 | 1 | 2 |
| 5 | 0x145d35a | 0x145d367 | 1 | 1 |
| 6 | 0x145d332 | 0x145d352 | 1 | 1 |
| 7 | 0x145d36a | 0x145d36e | 3 | 0 |
| 8 | 0x145d2a6 | 0x145d2ef | 1 | 2 |
| 9 | 0x145d30d | 0x145d324 | 1 | 1 |
| 10 | 0x145d2f1 | 0x145d30b | 1 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iStack_8` | local | 12 |
| `iVar1` | local | 1 |
| `iVar2` | local | 1 |
| `param_1` | param | 12 |
| `param_2` | param | 12 |
| `param_3` | param | 12 |
| `uStack_10` | local | 8 |
| `uStack_c` | local | 8 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | int |
| parameter | param_1 | undefined4 |
| parameter | param_2 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x145d0ac, 8) |
| call_arg | callee: (ram, 0x145d4cc, 8) |
| call_arg | callee: (ram, 0x145d0ac, 8) |
| call_arg | callee: (ram, 0x145d0ac, 8) |
| call_arg | callee: (ram, 0x145d27c, 8) |
| call_arg | callee: (ram, 0x145d27c, 8) |
| call_arg | callee: (ram, 0x145d87c, 8) |
| call_arg | callee: (ram, 0x145d8bc, 8) |
| call_arg | callee: (ram, 0x145d8fc, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0145d27c["FUN_0145d27c"]
    FUN_0145d27c_caller["FUN_0145d27c"]
    FUN_0145d27c_caller --> FUN_0145d27c
    FUN_0145d14c_caller["FUN_0145d14c"]
    FUN_0145d14c_caller --> FUN_0145d27c
    FUN_0145d0ac_callee["FUN_0145d0ac"]
    FUN_0145d27c -->|"call"| FUN_0145d0ac_callee
    FUN_0145d4cc_callee["FUN_0145d4cc"]
    FUN_0145d27c -->|"call"| FUN_0145d4cc_callee
    FUN_0145d0ac_callee["FUN_0145d0ac"]
    FUN_0145d27c -->|"call"| FUN_0145d0ac_callee
    FUN_0145d0ac_callee["FUN_0145d0ac"]
    FUN_0145d27c -->|"call"| FUN_0145d0ac_callee
    FUN_0145d27c_callee["FUN_0145d27c"]
    FUN_0145d27c -->|"call"| FUN_0145d27c_callee
    FUN_0145d27c_callee["FUN_0145d27c"]
    FUN_0145d27c -->|"call"| FUN_0145d27c_callee
    FUN_0145d87c_callee["FUN_0145d87c"]
    FUN_0145d27c -->|"call"| FUN_0145d87c_callee
    FUN_0145d8bc_callee["FUN_0145d8bc"]
    FUN_0145d27c -->|"call"| FUN_0145d8bc_callee
    FUN_0145d8fc_callee["FUN_0145d8fc"]
    FUN_0145d27c -->|"call"| FUN_0145d8fc_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0145d27c` | `—` | `0x145d27c` |
| `FUN_0145d14c` | `—` | `0x145d14c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0145d0ac` | `—` | `0x145d0ac` | `0x145d28a` | No | No |  |
| `FUN_0145d4cc` | `—` | `0x145d4cc` | `0x145d2b2` | No | No |  |
| `FUN_0145d0ac` | `—` | `0x145d0ac` | `0x145d2da` | No | No |  |
| `FUN_0145d0ac` | `—` | `0x145d0ac` | `0x145d2e8` | No | No |  |
| `FUN_0145d27c` | `—` | `0x145d27c` | `0x145d2fd` | No | No |  |
| `FUN_0145d27c` | `—` | `0x145d27c` | `0x145d319` | No | No |  |
| `FUN_0145d87c` | `—` | `0x145d87c` | `0x145d33a` | No | No |  |
| `FUN_0145d8bc` | `—` | `0x145d8bc` | `0x145d34a` | No | No |  |
| `FUN_0145d8fc` | `—` | `0x145d8fc` | `0x145d362` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x145d164` | FUN_0145d14c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x145d2fd` | FUN_0145d27c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x145d319` | FUN_0145d27c | — | UNCONDITIONAL_CALL | Yes | Yes |
