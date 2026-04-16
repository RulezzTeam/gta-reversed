# Function: `___DestructExceptionObject`

| Property | Value |
| -------- | ----- |
| **Address** | `0x14b3926` |
| **Signature** | `undefined ___DestructExceptionObject(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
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
    BB0["Block 0\n0x14b3926\n0x14b3937"]
    BB1["Block 1\n0x14b3939\n0x14b3941"]
    BB2["Block 2\n0x14b3943\n0x14b3950"]
    BB3["Block 3\n0x14b3954\n0x14b3959"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x14b3926 | 0x14b3937 | 0 | 2 |
| 1 | 0x14b3939 | 0x14b3941 | 1 | 2 |
| 2 | 0x14b3943 | 0x14b3950 | 1 | 1 |
| 3 | 0x14b3954 | 0x14b3959 | 3 | 0 |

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
| call_arg | callee: (ram, 0x14b09a3, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    ___DestructExceptionObject["___DestructExceptionObject"]
    FindHandler_caller["FindHandler"]
    FindHandler_caller --> ___DestructExceptionObject
    FUN_014b3ace_caller["FUN_014b3ace"]
    FUN_014b3ace_caller --> ___DestructExceptionObject
    FID_conflict__CallMemberFunction1_callee["FID_conflict:_CallMemberFunction1"]
    ___DestructExceptionObject -->|"call"| FID_conflict__CallMemberFunction1_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FindHandler` | `—` | `0x14b3dd3` |
| `FUN_014b3ace` | `—` | `0x14b3ace` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FID_conflict:_CallMemberFunction1` | `—` | `0x14b09a3` | `0x14b394b` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x14b3f8b` | FindHandler | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14b3b2c` | FUN_014b3ace | — | UNCONDITIONAL_CALL | Yes | Yes |
