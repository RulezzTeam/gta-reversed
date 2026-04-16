# Function: `__close`

| Property | Value |
| -------- | ----- |
| **Address** | `0x82ae72` |
| **Signature** | `int __close(int _FileHandle)` |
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
 __close

Library: Visual Studio 2003 Release
```

## Parameters

| # | Name | Type | Storage |
| --- | --- | --- | --- |
| 0 | _FileHandle | int | stack[4] |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x82ae72\n0x82ae87"]
    BB1["Block 1\n0x82ae89\n0x82aea7"]
    BB2["Block 2\n0x82aea9\n0x82aebb"]
    BB3["Block 3\n0x82aec9\n0x82aed4"]
    BB4["Block 4\n0x82aebd\n0x82aec7"]
    BB5["Block 5\n0x82aed8\n0x82af0c"]
    BB6["Block 6\n0x82aef1\n0x82af0c"]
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
| 0 | 0x82ae72 | 0x82ae87 | 0 | 2 |
| 1 | 0x82ae89 | 0x82aea7 | 1 | 2 |
| 2 | 0x82aea9 | 0x82aebb | 1 | 2 |
| 3 | 0x82aec9 | 0x82aed4 | 1 | 1 |
| 4 | 0x82aebd | 0x82aec7 | 1 | 1 |
| 5 | 0x82aed8 | 0x82af0c | 2 | 0 |
| 6 | 0x82aef1 | 0x82af0c | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_FileHandle` | param | 1 |
| `iStack_20` | local | 3 |
| `iVar2` | local | 1 |
| `puVar1` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | _FileHandle | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x833d6d, 8) |
| call_arg | callee: (ram, 0x82adef, 8) |
| call_arg | callee: (ram, 0x82b181, 8) |
| global_write | addr: (register, 0x0, 4) |
| call_arg | callee: (ram, 0x82aee9, 8) |
| call_arg | callee: (ram, 0x82b181, 8) |
| global_write | addr: (register, 0x0, 4) |
| call_arg | callee: (ram, 0x82b18a, 8) |
| global_write | addr: (register, 0x0, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    __close["__close"]
    FUN_0082313f_caller["FUN_0082313f"]
    FUN_0082313f_caller --> __close
    FUN_00833d6d_callee["FUN_00833d6d"]
    __close -->|"call"| FUN_00833d6d_callee
    FUN_0082adef_callee["FUN_0082adef"]
    __close -->|"call"| FUN_0082adef_callee
    FUN_0082b181_callee["FUN_0082b181"]
    __close -->|"call"| FUN_0082b181_callee
    FUN_0082aee9_callee["FUN_0082aee9"]
    __close -->|"call"| FUN_0082aee9_callee
    FUN_0082b181_callee["FUN_0082b181"]
    __close -->|"call"| FUN_0082b181_callee
    FUN_0082b18a_callee["FUN_0082b18a"]
    __close -->|"call"| FUN_0082b18a_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0082313f` | `—` | `0x82313f` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00833d6d` | `—` | `0x833d6d` | `0x82aeaa` | No | No |  |
| `FUN_0082adef` | `—` | `0x82adef` | `0x82aebe` | No | No |  |
| `FUN_0082b181` | `—` | `0x82b181` | `0x82aec9` | No | No |  |
| `FUN_0082aee9` | `—` | `0x82aee9` | `0x82aedc` | No | No |  |
| `FUN_0082b181` | `—` | `0x82b181` | `0x82aef1` | No | No |  |
| `FUN_0082b18a` | `—` | `0x82b18a` | `0x82aefc` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x82315f` | FUN_0082313f | — | UNCONDITIONAL_CALL | Yes | Yes |
