# Function: `FUN_0145e05c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x145e05c` |
| **Signature** | `undefined FUN_0145e05c(void)` |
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
    BB0["Block 0\n0x145e05c\n0x145e086"]
    BB1["Block 1\n0x145e08c\n0x145e08c"]
    BB2["Block 2\n0x145e08e\n0x145e0ac"]
    BB3["Block 3\n0x145e0ae\n0x145e0ae"]
    BB4["Block 4\n0x145e0b0\n0x145e0ec"]
    BB5["Block 5\n0x145e0ae\n0x145e0ae"]
    BB6["Block 6\n0x145e08c\n0x145e08c"]
    BB0 -->|"fallthrough"| BB6
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB6
    BB2 -->|"fallthrough"| BB5
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB5
    BB6 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x145e05c | 0x145e086 | 0 | 1 |
| 1 | 0x145e08c | 0x145e08c | 2 | 2 |
| 2 | 0x145e08e | 0x145e0ac | 1 | 1 |
| 3 | 0x145e0ae | 0x145e0ae | 2 | 2 |
| 4 | 0x145e0b0 | 0x145e0ec | 1 | 0 |
| 5 | 0x145e0ae | 0x145e0ae | 1 | 1 |
| 6 | 0x145e08c | 0x145e08c | 1 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 6 |
| `param_1` | param | 1 |
| `puStack_420` | local | 10 |
| `puVar1` | local | 9 |
| `puVar3` | local | 6 |
| `uStack_41c` | local | 12 |
| `uStack_424` | local | 9 |
| `uVar4` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x145db1c, 8) |
| call_arg | callee: (ram, 0x145a92c, 8) |
| global_write | addr: (register, 0x1c, 4) |
| call_arg | callee: (ram, 0x145dcfc, 8) |
| global_write | addr: (register, 0x1c, 4) |
| call_arg | callee: (ram, 0x145db1c, 8) |
| call_arg | callee: (ram, 0x145db1c, 8) |
| call_arg | callee: (ram, 0x145e20c, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0145e05c["FUN_0145e05c"]
    FUN_0145ddac_caller["FUN_0145ddac"]
    FUN_0145ddac_caller --> FUN_0145e05c
    FID_conflict_operator__callee["FID_conflict:operator-"]
    FUN_0145e05c -->|"call"| FID_conflict_operator__callee
    FUN_0145a92c_callee["FUN_0145a92c"]
    FUN_0145e05c -->|"call"| FUN_0145a92c_callee
    FUN_0145dcfc_callee["FUN_0145dcfc"]
    FUN_0145e05c -->|"call"| FUN_0145dcfc_callee
    FID_conflict_operator__callee["FID_conflict:operator-"]
    FUN_0145e05c -->|"call"| FID_conflict_operator__callee
    FID_conflict_operator__callee["FID_conflict:operator-"]
    FUN_0145e05c -->|"call"| FID_conflict_operator__callee
    FUN_0145e20c_callee["FUN_0145e20c"]
    FUN_0145e05c -->|"call"| FUN_0145e20c_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0145ddac` | `—` | `0x145ddac` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FID_conflict:operator-` | `—` | `0x145db1c` | `0x145e073` | No | No |  |
| `FUN_0145a92c` | `—` | `0x145a92c` | `0x145e07a` | No | No |  |
| `FUN_0145dcfc` | `—` | `0x145dcfc` | `0x145e092` | No | No |  |
| `FID_conflict:operator-` | `—` | `0x145db1c` | `0x145e0bc` | No | No |  |
| `FID_conflict:operator-` | `—` | `0x145db1c` | `0x145e0d0` | No | No |  |
| `FUN_0145e20c` | `—` | `0x145e20c` | `0x145e0dc` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x145ddd5` | FUN_0145ddac | — | UNCONDITIONAL_CALL | Yes | Yes |
