# Function: `FUN_014aa75c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x14aa75c` |
| **Signature** | `undefined FUN_014aa75c(void)` |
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
    BB0["Block 0\n0x14aa75c\n0x14aa785"]
    BB1["Block 1\n0x14aa78b\n0x14aa796"]
    BB2["Block 2\n0x14aa7a2\n0x14aa7cf"]
    BB3["Block 3\n0x14aa798\n0x14aa7a0"]
    BB4["Block 4\n0x14aa7d2\n0x14aa7d2"]
    BB5["Block 5\n0x14aa787\n0x14aa789"]
    BB6["Block 6\n0x14aa7d4\n0x14aa7d7"]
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
| 0 | 0x14aa75c | 0x14aa785 | 0 | 2 |
| 1 | 0x14aa78b | 0x14aa796 | 1 | 2 |
| 2 | 0x14aa7a2 | 0x14aa7cf | 1 | 1 |
| 3 | 0x14aa798 | 0x14aa7a0 | 1 | 1 |
| 4 | 0x14aa7d2 | 0x14aa7d2 | 2 | 1 |
| 5 | 0x14aa787 | 0x14aa789 | 1 | 1 |
| 6 | 0x14aa7d4 | 0x14aa7d7 | 2 | 0 |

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
| call_arg | callee: (ram, 0x14aa90c, 8) |
| call_arg | callee: (ram, 0x14aac4c, 8) |
| call_arg | callee: (ram, 0x14ab26c, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_014aa75c["FUN_014aa75c"]
    FUN_014aa43c_caller["FUN_014aa43c"]
    FUN_014aa43c_caller --> FUN_014aa75c
    FUN_014aa90c_callee["FUN_014aa90c"]
    FUN_014aa75c -->|"call"| FUN_014aa90c_callee
    FID_conflict__Xran_callee["FID_conflict:_Xran"]
    FUN_014aa75c -->|"call"| FID_conflict__Xran_callee
    FUN_014ab26c_callee["FUN_014ab26c"]
    FUN_014aa75c -->|"call"| FUN_014ab26c_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_014aa43c` | `—` | `0x14aa43c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_014aa90c` | `—` | `0x14aa90c` | `0x14aa78e` | No | No |  |
| `FID_conflict:_Xran` | `—` | `0x14aac4c` | `0x14aa79b` | No | No |  |
| `FUN_014ab26c` | `—` | `0x14ab26c` | `0x14aa7a9` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x14aa45a` | FUN_014aa43c | — | UNCONDITIONAL_CALL | Yes | Yes |
