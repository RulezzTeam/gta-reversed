# Function: `___DestructExceptionObject`

| Property | Value |
| -------- | ----- |
| **Address** | `0x115f392` |
| **Signature** | `undefined ___DestructExceptionObject(void)` |
| **Return Type** | `undefined` |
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
 ___DestructExceptionObject

Library: Visual Studio 2003 Release
```

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x115f392\n0x115f3a3"]
    BB1["Block 1\n0x115f3a5\n0x115f3ad"]
    BB2["Block 2\n0x115f3af\n0x115f3bc"]
    BB3["Block 3\n0x115f3c0\n0x115f3c5"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x115f392 | 0x115f3a3 | 0 | 2 |
| 1 | 0x115f3a5 | 0x115f3ad | 1 | 2 |
| 2 | 0x115f3af | 0x115f3bc | 1 | 1 |
| 3 | 0x115f3c0 | 0x115f3c5 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x115b95f, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    ___DestructExceptionObject["___DestructExceptionObject"]
    FindHandler_caller["FindHandler"]
    FindHandler_caller --> ___DestructExceptionObject
    FUN_0115f53a_caller["FUN_0115f53a"]
    FUN_0115f53a_caller --> ___DestructExceptionObject
    FID_conflict__CallMemberFunction1_callee["FID_conflict:_CallMemberFunction1"]
    ___DestructExceptionObject -->|"call"| FID_conflict__CallMemberFunction1_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FindHandler` | `—` | `0x115f83f` |
| `FUN_0115f53a` | `—` | `0x115f53a` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FID_conflict:_CallMemberFunction1` | `—` | `0x115b95f` | `0x115f3b7` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x115f9f7` | FindHandler | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x115f598` | FUN_0115f53a | — | UNCONDITIONAL_CALL | Yes | Yes |
