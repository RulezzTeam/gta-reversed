# Function: `__lseek`

| Property | Value |
| -------- | ----- |
| **Address** | `0x82b986` |
| **Signature** | `long __lseek(int _FileHandle, long _Offset, int _Origin)` |
| **Return Type** | `long` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Original Comments

```
Library Function - Single Match
 __lseek

Library: Visual Studio 2003 Release
```

## Parameters

| # | Name | Type | Storage |
| --- | --- | --- | --- |
| 0 | _FileHandle | int | stack[4] |
| 1 | _Offset | long | stack[8] |
| 2 | _Origin | int | stack[12] |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x82b986\n0x82b99b"]
    BB1["Block 1\n0x82b99d\n0x82b9bb"]
    BB2["Block 2\n0x82b9bd\n0x82b9cf"]
    BB3["Block 3\n0x82b9e5\n0x82b9f8"]
    BB4["Block 4\n0x82b9d1\n0x82b9e3"]
    BB5["Block 5\n0x82b9fc\n0x82ba30"]
    BB6["Block 6\n0x82ba15\n0x82ba30"]
    BB0 -->|"branch false"| BB6
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB6
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x82b986 | 0x82b99b | 0 | 2 |
| 1 | 0x82b99d | 0x82b9bb | 1 | 2 |
| 2 | 0x82b9bd | 0x82b9cf | 1 | 2 |
| 3 | 0x82b9e5 | 0x82b9f8 | 1 | 1 |
| 4 | 0x82b9d1 | 0x82b9e3 | 1 | 1 |
| 5 | 0x82b9fc | 0x82ba30 | 2 | 0 |
| 6 | 0x82ba15 | 0x82ba30 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_FileHandle` | param | 1 |
| `_Offset` | param | 1 |
| `_Origin` | param | 1 |
| `iVar2` | local | 1 |
| `lStack_20` | local | 3 |
| `puVar1` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | _Origin | int |
| parameter | _FileHandle | int |
| parameter | _Offset | long |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x833d6d, 8) |
| call_arg | callee: (ram, 0x82b912, 8) |
| call_arg | callee: (ram, 0x82b181, 8) |
| global_write | addr: (register, 0x0, 4) |
| call_arg | callee: (ram, 0x82b18a, 8) |
| global_write | addr: (register, 0x0, 4) |
| call_arg | callee: (ram, 0x82ba0d, 8) |
| call_arg | callee: (ram, 0x82b181, 8) |
| global_write | addr: (register, 0x0, 4) |
| call_arg | callee: (ram, 0x82b18a, 8) |
| global_write | addr: (register, 0x0, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    __lseek["__lseek"]
    __fseek_lk_caller["__fseek_lk"]
    __fseek_lk_caller --> __lseek
    __ftell_lk_caller["__ftell_lk"]
    __ftell_lk_caller --> __lseek
    __flsbuf_caller["__flsbuf"]
    __flsbuf_caller --> __lseek
    FUN_00833d6d_callee["FUN_00833d6d"]
    __lseek -->|"call"| FUN_00833d6d_callee
    __lseek_lk_callee["__lseek_lk"]
    __lseek -->|"call"| __lseek_lk_callee
    FUN_0082b181_callee["FUN_0082b181"]
    __lseek -->|"call"| FUN_0082b181_callee
    FUN_0082b18a_callee["FUN_0082b18a"]
    __lseek -->|"call"| FUN_0082b18a_callee
    FUN_0082ba0d_callee["FUN_0082ba0d"]
    __lseek -->|"call"| FUN_0082ba0d_callee
    FUN_0082b181_callee["FUN_0082b181"]
    __lseek -->|"call"| FUN_0082b181_callee
    FUN_0082b18a_callee["FUN_0082b18a"]
    __lseek -->|"call"| FUN_0082b18a_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `__fseek_lk` | `—` | `0x8236c0` |
| `__ftell_lk` | `—` | `0x8260ff` |
| `__flsbuf` | `—` | `0x828b31` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00833d6d` | `—` | `0x833d6d` | `0x82b9be` | No | No |  |
| `__lseek_lk` | `—` | `0x82b912` | `0x82b9d8` | No | No |  |
| `FUN_0082b181` | `—` | `0x82b181` | `0x82b9e5` | No | No |  |
| `FUN_0082b18a` | `—` | `0x82b18a` | `0x82b9f0` | No | No |  |
| `FUN_0082ba0d` | `—` | `0x82ba0d` | `0x82ba00` | No | No |  |
| `FUN_0082b181` | `—` | `0x82b181` | `0x82ba15` | No | No |  |
| `FUN_0082b18a` | `—` | `0x82b18a` | `0x82ba20` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x828c01` | __flsbuf | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x823729` | __fseek_lk | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x82611f` | __ftell_lk | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8261eb` | __ftell_lk | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x82621d` | __ftell_lk | — | UNCONDITIONAL_CALL | Yes | Yes |
