# Function: `__write`

| Property | Value |
| -------- | ----- |
| **Address** | `0x82b867` |
| **Signature** | `int __write(int _FileHandle, void * _Buf, uint _MaxCharCount)` |
| **Return Type** | `int` |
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
 __write

Library: Visual Studio 2003 Release
```

## Parameters

| # | Name | Type | Storage |
| --- | --- | --- | --- |
| 0 | _FileHandle | int | stack[4] |
| 1 | _Buf | void * | stack[8] |
| 2 | _MaxCharCount | uint | stack[12] |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x82b867\n0x82b87c"]
    BB1["Block 1\n0x82b87e\n0x82b89c"]
    BB2["Block 2\n0x82b89e\n0x82b8b0"]
    BB3["Block 3\n0x82b8c6\n0x82b8d9"]
    BB4["Block 4\n0x82b8b2\n0x82b8c4"]
    BB5["Block 5\n0x82b8dd\n0x82b911"]
    BB6["Block 6\n0x82b8f6\n0x82b911"]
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
| 0 | 0x82b867 | 0x82b87c | 0 | 2 |
| 1 | 0x82b87e | 0x82b89c | 1 | 2 |
| 2 | 0x82b89e | 0x82b8b0 | 1 | 2 |
| 3 | 0x82b8c6 | 0x82b8d9 | 1 | 1 |
| 4 | 0x82b8b2 | 0x82b8c4 | 1 | 1 |
| 5 | 0x82b8dd | 0x82b911 | 2 | 0 |
| 6 | 0x82b8f6 | 0x82b911 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_Buf` | param | 1 |
| `_FileHandle` | param | 1 |
| `_MaxCharCount` | param | 1 |
| `iStack_20` | local | 3 |
| `iVar2` | local | 1 |
| `puVar1` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | _MaxCharCount | uint |
| parameter | _FileHandle | int |
| parameter | _Buf | void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x833d6d, 8) |
| call_arg | callee: (ram, 0x82b6c2, 8) |
| call_arg | callee: (ram, 0x82b181, 8) |
| global_write | addr: (register, 0x0, 4) |
| call_arg | callee: (ram, 0x82b18a, 8) |
| global_write | addr: (register, 0x0, 4) |
| call_arg | callee: (ram, 0x82b8ee, 8) |
| call_arg | callee: (ram, 0x82b181, 8) |
| global_write | addr: (register, 0x0, 4) |
| call_arg | callee: (ram, 0x82b18a, 8) |
| global_write | addr: (register, 0x0, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    __write["__write"]
    __fwrite_lk_caller["__fwrite_lk"]
    __fwrite_lk_caller --> __write
    __flush_caller["__flush"]
    __flush_caller --> __write
    __flsbuf_caller["__flsbuf"]
    __flsbuf_caller --> __write
    FUN_00833d6d_callee["FUN_00833d6d"]
    __write -->|"call"| FUN_00833d6d_callee
    FUN_0082b6c2_callee["FUN_0082b6c2"]
    __write -->|"call"| FUN_0082b6c2_callee
    FUN_0082b181_callee["FUN_0082b181"]
    __write -->|"call"| FUN_0082b181_callee
    FUN_0082b18a_callee["FUN_0082b18a"]
    __write -->|"call"| FUN_0082b18a_callee
    FUN_0082b8ee_callee["FUN_0082b8ee"]
    __write -->|"call"| FUN_0082b8ee_callee
    FUN_0082b181_callee["FUN_0082b181"]
    __write -->|"call"| FUN_0082b181_callee
    FUN_0082b18a_callee["FUN_0082b18a"]
    __write -->|"call"| FUN_0082b18a_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `__fwrite_lk` | `—` | `0x82356d` |
| `__flush` | `—` | `0x823d26` |
| `__flsbuf` | `—` | `0x828b31` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00833d6d` | `—` | `0x833d6d` | `0x82b89f` | No | No |  |
| `FUN_0082b6c2` | `—` | `0x82b6c2` | `0x82b8b9` | No | No |  |
| `FUN_0082b181` | `—` | `0x82b181` | `0x82b8c6` | No | No |  |
| `FUN_0082b18a` | `—` | `0x82b18a` | `0x82b8d1` | No | No |  |
| `FUN_0082b8ee` | `—` | `0x82b8ee` | `0x82b8e1` | No | No |  |
| `FUN_0082b181` | `—` | `0x82b181` | `0x82b8f6` | No | No |  |
| `FUN_0082b18a` | `—` | `0x82b18a` | `0x82b901` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x828bc9` | __flsbuf | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x828c1c` | __flsbuf | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x823d52` | __flush | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x82360c` | __fwrite_lk | — | UNCONDITIONAL_CALL | Yes | Yes |
