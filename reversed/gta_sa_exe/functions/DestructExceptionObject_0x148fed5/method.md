# Function: `___DestructExceptionObject`

| Property | Value |
| -------- | ----- |
| **Address** | `0x148fed5` |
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
    BB0["Block 0\n0x148fed5\n0x148fee6"]
    BB1["Block 1\n0x148fee8\n0x148fef0"]
    BB2["Block 2\n0x148fef2\n0x148feff"]
    BB3["Block 3\n0x148ff03\n0x148ff08"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x148fed5 | 0x148fee6 | 0 | 2 |
| 1 | 0x148fee8 | 0x148fef0 | 1 | 2 |
| 2 | 0x148fef2 | 0x148feff | 1 | 1 |
| 3 | 0x148ff03 | 0x148ff08 | 3 | 0 |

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
| call_arg | callee: (ram, 0x148e529, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    ___DestructExceptionObject["___DestructExceptionObject"]
    FindHandler_caller["FindHandler"]
    FindHandler_caller --> ___DestructExceptionObject
    FUN_0149007d_caller["FUN_0149007d"]
    FUN_0149007d_caller --> ___DestructExceptionObject
    FID_conflict__CallMemberFunction1_callee["FID_conflict:_CallMemberFunction1"]
    ___DestructExceptionObject -->|"call"| FID_conflict__CallMemberFunction1_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FindHandler` | `—` | `0x1490382` |
| `FUN_0149007d` | `—` | `0x149007d` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FID_conflict:_CallMemberFunction1` | `—` | `0x148e529` | `0x148fefa` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x149053a` | FindHandler | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14900db` | FUN_0149007d | — | UNCONDITIONAL_CALL | Yes | Yes |
