# Function: `FUN_01460b1c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1460b1c` |
| **Signature** | `undefined FUN_01460b1c(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x1460b1c\n0x1460b62"]
    BB1["Block 1\n0x1460b6d\n0x1460b71"]
    BB2["Block 2\n0x1460bc5\n0x1460bcc"]
    BB3["Block 3\n0x1460b73\n0x1460b7e"]
    BB4["Block 4\n0x1460b80\n0x1460b9a"]
    BB5["Block 5\n0x1460b9c\n0x1460bc0"]
    BB6["Block 6\n0x1460b64\n0x1460bc3"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1460b1c | 0x1460b62 | 0 | 1 |
| 1 | 0x1460b6d | 0x1460b71 | 2 | 2 |
| 2 | 0x1460bc5 | 0x1460bcc | 1 | 0 |
| 3 | 0x1460b73 | 0x1460b7e | 1 | 2 |
| 4 | 0x1460b80 | 0x1460b9a | 1 | 2 |
| 5 | 0x1460b9c | 0x1460bc0 | 1 | 1 |
| 6 | 0x1460b64 | 0x1460bc3 | 3 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar2` | local | 1 |
| `cVar4` | local | 1 |
| `iStack_10` | local | 4 |
| `iStack_8` | local | 4 |
| `iVar5` | local | 3 |
| `in_ECX` | local | 1 |
| `puVar3` | local | 1 |
| `uVar1` | local | 1 |
| `uVar6` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x146088c, 8) |
| call_arg | callee: (ram, 0x1467f7c, 8) |
| call_arg | callee: (const, 0xeb30788d, 4) |
| call_arg | callee: (ram, 0x1460c2c, 8) |
| call_arg | callee: (ram, 0x1460bfc, 8) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_01460b1c["FUN_01460b1c"]
    FUN_014609fc_caller["FUN_014609fc"]
    FUN_014609fc_caller --> FUN_01460b1c
    FUN_01460e3c_caller["FUN_01460e3c"]
    FUN_01460e3c_caller --> FUN_01460b1c
    _vector_constructor_iterator__callee["`vector_constructor_iterator'"]
    FUN_01460b1c -->|"call"| _vector_constructor_iterator__callee
    _memset_callee["_memset"]
    FUN_01460b1c -->|"call"| _memset_callee
    None_callee[""]
    FUN_01460b1c --->|"indirect"| None_callee
    FUN_01460c2c_callee["FUN_01460c2c"]
    FUN_01460b1c -->|"call"| FUN_01460c2c_callee
    FUN_01460bfc_callee["FUN_01460bfc"]
    FUN_01460b1c -->|"call"| FUN_01460bfc_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_014609fc` | `—` | `0x14609fc` |
| `FUN_01460e3c` | `—` | `0x1460e3c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| ``vector_constructor_iterator'` | `—` | `0x146088c` | `0x1460b33` | No | No |  |
| `_memset` | `—` | `0x1467f7c` | `0x1460b43` | No | No |  |
| `(const, 0xeb30788d, 4)` | `—` | `(const, 0xeb30788d, 4)` | `0x1460b52` | Yes | No |  |
| `FUN_01460c2c` | `—` | `0x1460c2c` | `0x1460b90` | No | No |  |
| `FUN_01460bfc` | `—` | `0x1460bfc` | `0x1460ba3` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1460a36` | FUN_014609fc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1460e76` | FUN_01460e3c | — | UNCONDITIONAL_CALL | Yes | Yes |
