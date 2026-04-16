# Function: `__read`

| Property | Value |
| -------- | ----- |
| **Address** | `0x82b617` |
| **Signature** | `int __read(int _FileHandle, void * _DstBuf, uint _MaxCharCount)` |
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
 __read

Library: Visual Studio 2003 Release
```

## Parameters

| # | Name | Type | Storage |
| --- | --- | --- | --- |
| 0 | _FileHandle | int | stack[4] |
| 1 | _DstBuf | void * | stack[8] |
| 2 | _MaxCharCount | uint | stack[12] |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x82b617\n0x82b62c"]
    BB1["Block 1\n0x82b62e\n0x82b64c"]
    BB2["Block 2\n0x82b64e\n0x82b660"]
    BB3["Block 3\n0x82b676\n0x82b689"]
    BB4["Block 4\n0x82b662\n0x82b674"]
    BB5["Block 5\n0x82b68d\n0x82b6c1"]
    BB6["Block 6\n0x82b6a6\n0x82b6c1"]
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
| 0 | 0x82b617 | 0x82b62c | 0 | 2 |
| 1 | 0x82b62e | 0x82b64c | 1 | 2 |
| 2 | 0x82b64e | 0x82b660 | 1 | 2 |
| 3 | 0x82b676 | 0x82b689 | 1 | 1 |
| 4 | 0x82b662 | 0x82b674 | 1 | 1 |
| 5 | 0x82b68d | 0x82b6c1 | 2 | 0 |
| 6 | 0x82b6a6 | 0x82b6c1 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_DstBuf` | param | 1 |
| `_FileHandle` | param | 1 |
| `_MaxCharCount` | param | 1 |
| `iStack_20` | local | 3 |
| `iVar2` | local | 1 |
| `puVar1` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | _FileHandle | int |
| parameter | _DstBuf | void * |
| parameter | _MaxCharCount | uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x833d6d, 8) |
| call_arg | callee: (ram, 0x82b44a, 8) |
| call_arg | callee: (ram, 0x82b181, 8) |
| global_write | addr: (register, 0x0, 4) |
| call_arg | callee: (ram, 0x82b18a, 8) |
| global_write | addr: (register, 0x0, 4) |
| call_arg | callee: (ram, 0x82b69e, 8) |
| call_arg | callee: (ram, 0x82b181, 8) |
| global_write | addr: (register, 0x0, 4) |
| call_arg | callee: (ram, 0x82b18a, 8) |
| global_write | addr: (register, 0x0, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    __read["__read"]
    __fread_lk_caller["__fread_lk"]
    __fread_lk_caller --> __read
    __filbuf_caller["__filbuf"]
    __filbuf_caller --> __read
    FUN_00833d6d_callee["FUN_00833d6d"]
    __read -->|"call"| FUN_00833d6d_callee
    FUN_0082b44a_callee["FUN_0082b44a"]
    __read -->|"call"| FUN_0082b44a_callee
    FUN_0082b181_callee["FUN_0082b181"]
    __read -->|"call"| FUN_0082b181_callee
    FUN_0082b18a_callee["FUN_0082b18a"]
    __read -->|"call"| FUN_0082b18a_callee
    FUN_0082b69e_callee["FUN_0082b69e"]
    __read -->|"call"| FUN_0082b69e_callee
    FUN_0082b181_callee["FUN_0082b181"]
    __read -->|"call"| FUN_0082b181_callee
    FUN_0082b18a_callee["FUN_0082b18a"]
    __read -->|"call"| FUN_0082b18a_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `__fread_lk` | `—` | `0x823438` |
| `__filbuf` | `—` | `0x82af38` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00833d6d` | `—` | `0x833d6d` | `0x82b64f` | No | No |  |
| `FUN_0082b44a` | `—` | `0x82b44a` | `0x82b669` | No | No |  |
| `FUN_0082b181` | `—` | `0x82b181` | `0x82b676` | No | No |  |
| `FUN_0082b18a` | `—` | `0x82b18a` | `0x82b681` | No | No |  |
| `FUN_0082b69e` | `—` | `0x82b69e` | `0x82b691` | No | No |  |
| `FUN_0082b181` | `—` | `0x82b181` | `0x82b6a6` | No | No |  |
| `FUN_0082b18a` | `—` | `0x82b18a` | `0x82b6b1` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x8234c9` | __fread_lk | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x82af82` | __filbuf | — | UNCONDITIONAL_CALL | Yes | Yes |
