# Function: `___DestructExceptionObject`

| Property | Value |
| -------- | ----- |
| **Address** | `0x146bc11` |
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
    BB0["Block 0\n0x146bc11\n0x146bc22"]
    BB1["Block 1\n0x146bc24\n0x146bc2c"]
    BB2["Block 2\n0x146bc2e\n0x146bc3b"]
    BB3["Block 3\n0x146bc3f\n0x146bc44"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x146bc11 | 0x146bc22 | 0 | 2 |
| 1 | 0x146bc24 | 0x146bc2c | 1 | 2 |
| 2 | 0x146bc2e | 0x146bc3b | 1 | 1 |
| 3 | 0x146bc3f | 0x146bc44 | 3 | 0 |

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
| call_arg | callee: (ram, 0x1468911, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    ___DestructExceptionObject["___DestructExceptionObject"]
    FUN_0146bdb9_caller["FUN_0146bdb9"]
    FUN_0146bdb9_caller --> ___DestructExceptionObject
    FindHandler_caller["FindHandler"]
    FindHandler_caller --> ___DestructExceptionObject
    FID_conflict__CallMemberFunction1_callee["FID_conflict:_CallMemberFunction1"]
    ___DestructExceptionObject -->|"call"| FID_conflict__CallMemberFunction1_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0146bdb9` | `—` | `0x146bdb9` |
| `FindHandler` | `—` | `0x146c0be` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FID_conflict:_CallMemberFunction1` | `—` | `0x1468911` | `0x146bc36` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x146c276` | FindHandler | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x146be17` | FUN_0146bdb9 | — | UNCONDITIONAL_CALL | Yes | Yes |
