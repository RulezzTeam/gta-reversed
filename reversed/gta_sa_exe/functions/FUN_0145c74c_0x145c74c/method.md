# Function: `FUN_0145c74c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x145c74c` |
| **Signature** | `undefined FUN_0145c74c(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x145c74c\n0x145c7b0"]
    BB1["Block 1\n0x145c7b6\n0x145c7b6"]
    BB2["Block 2\n0x145c7bd\n0x145c7d9"]
    BB3["Block 3\n0x145c8e8\n0x145c934"]
    BB4["Block 4\n0x145c7df\n0x145c808"]
    BB5["Block 5\n0x145c80e\n0x145c86a"]
    BB6["Block 6\n0x145c86c\n0x145c8d5"]
    BB7["Block 7\n0x145c8da\n0x145c8e3"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x145c74c | 0x145c7b0 | 0 | 2 |
| 1 | 0x145c7b6 | 0x145c7b6 | 1 | 1 |
| 2 | 0x145c7bd | 0x145c7d9 | 2 | 2 |
| 3 | 0x145c8e8 | 0x145c934 | 2 | 0 |
| 4 | 0x145c7df | 0x145c808 | 1 | 2 |
| 5 | 0x145c80e | 0x145c86a | 1 | 2 |
| 6 | 0x145c86c | 0x145c8d5 | 1 | 1 |
| 7 | 0x145c8da | 0x145c8e3 | 3 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iStack_124` | local | 20 |
| `iStack_18` | local | 18 |
| `iStack_1c` | local | 21 |
| `iVar1` | local | 2 |
| `in_ECX` | local | 1 |
| `puVar3` | local | 2 |
| `pvStack_10` | local | 19 |
| `uStack_14` | local | 17 |
| `uStack_32c` | local | 21 |
| `uStack_8` | local | 20 |
| `uStack_c` | local | 19 |
| `uVar2` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x145c93c, 8) |
| call_arg | callee: (ram, 0x145c14c, 8) |
| call_arg | callee: (const, 0xd8e0d902, 4) |
| call_arg | callee: (const, 0x858ca01d, 4) |
| call_arg | callee: (const, 0xd8e0d902, 4) |
| call_arg | callee: (ram, 0x1467f7c, 8) |
| call_arg | callee: (ram, 0x1467f7c, 8) |
| call_arg | callee: (const, 0x8b000003, 4) |
| call_arg | callee: (const, 0x8b000003, 4) |
| call_arg | callee: (ram, 0x1467f22, 8) |
| call_arg | callee: (ram, 0x145c72c, 8) |
| call_arg | callee: (ram, 0x145c96c, 8) |
| call_arg | callee: (ram, 0x147210c, 8) |
| call_arg | callee: (ram, 0x1467b3c, 8) |
| call_arg | callee: (ram, 0x145d14c, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0145c74c["FUN_0145c74c"]
    FUN_014589ac_caller["FUN_014589ac"]
    FUN_014589ac_caller --> FUN_0145c74c
    FUN_0145c93c_callee["FUN_0145c93c"]
    FUN_0145c74c -->|"call"| FUN_0145c93c_callee
    FUN_0145c14c_callee["FUN_0145c14c"]
    FUN_0145c74c -->|"call"| FUN_0145c14c_callee
    None_callee[""]
    FUN_0145c74c --->|"indirect"| None_callee
    None_callee[""]
    FUN_0145c74c --->|"indirect"| None_callee
    None_callee[""]
    FUN_0145c74c --->|"indirect"| None_callee
    _memset_callee["_memset"]
    FUN_0145c74c -->|"call"| _memset_callee
    _memset_callee["_memset"]
    FUN_0145c74c -->|"call"| _memset_callee
    None_callee[""]
    FUN_0145c74c --->|"indirect"| None_callee
    None_callee[""]
    FUN_0145c74c --->|"indirect"| None_callee
    _sprintf_callee["_sprintf"]
    FUN_0145c74c -->|"call"| _sprintf_callee
    FUN_0145c72c_callee["FUN_0145c72c"]
    FUN_0145c74c -->|"call"| FUN_0145c72c_callee
    FUN_0145c96c_callee["FUN_0145c96c"]
    FUN_0145c74c -->|"call"| FUN_0145c96c_callee
    FUN_0147210c_callee["FUN_0147210c"]
    FUN_0145c74c -->|"call"| FUN_0147210c_callee
    FUN_01467b3c_callee["FUN_01467b3c"]
    FUN_0145c74c -->|"call"| FUN_01467b3c_callee
    FUN_0145d14c_callee["FUN_0145d14c"]
    FUN_0145c74c -->|"call"| FUN_0145d14c_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_014589ac` | `—` | `0x14589ac` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0145c93c` | `—` | `0x145c93c` | `0x145c776` | No | No |  |
| `FUN_0145c14c` | `—` | `0x145c14c` | `0x145c78e` | No | No |  |
| `(const, 0xd8e0d902, 4)` | `—` | `(const, 0xd8e0d902, 4)` | `0x145c7a6` | Yes | No |  |
| `(const, 0x858ca01d, 4)` | `—` | `(const, 0x858ca01d, 4)` | `0x145c7d1` | Yes | No |  |
| `(const, 0xd8e0d902, 4)` | `—` | `(const, 0xd8e0d902, 4)` | `0x145c7fb` | Yes | No |  |
| `_memset` | `—` | `0x1467f7c` | `0x145c81c` | No | No |  |
| `_memset` | `—` | `0x1467f7c` | `0x145c832` | No | No |  |
| `(const, 0x8b000003, 4)` | `—` | `(const, 0x8b000003, 4)` | `0x145c862` | Yes | No |  |
| `(const, 0x8b000003, 4)` | `—` | `(const, 0x8b000003, 4)` | `0x145c894` | Yes | No |  |
| `_sprintf` | `—` | `0x1467f22` | `0x145c8b4` | No | No |  |
| `FUN_0145c72c` | `—` | `0x145c72c` | `0x145c8c9` | No | No |  |
| `FUN_0145c96c` | `—` | `0x145c96c` | `0x145c8d5` | No | No |  |
| `FUN_0147210c` | `—` | `0x147210c` | `0x145c8f5` | No | No |  |
| `FUN_01467b3c` | `—` | `0x1467b3c` | `0x145c90a` | No | No |  |
| `FUN_0145d14c` | `—` | `0x145d14c` | `0x145c912` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x14589cd` | FUN_014589ac | — | UNCONDITIONAL_CALL | Yes | Yes |
