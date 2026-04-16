# Function: `IsExceptionObjectToBeDestroyed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x115bc33` |
| **Signature** | `int IsExceptionObjectToBeDestroyed(void * param_1)` |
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
 int __cdecl IsExceptionObjectToBeDestroyed(void *)

Library: Visual Studio 2003 Release
```

## Parameters

| # | Name | Type | Storage |
| --- | --- | --- | --- |
| 0 | param_1 | void * | stack[4] |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x115bc33\n0x115bc38"]
    BB1["Block 1\n0x115bc45\n0x115bc47"]
    BB2["Block 2\n0x115bc3a\n0x115bc40"]
    BB3["Block 3\n0x115bc4b\n0x115bc4d"]
    BB4["Block 4\n0x115bc42\n0x115bc42"]
    BB5["Block 5\n0x115bc49\n0x115bc4a"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB5
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB4 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x115bc33 | 0x115bc38 | 0 | 1 |
| 1 | 0x115bc45 | 0x115bc47 | 2 | 2 |
| 2 | 0x115bc3a | 0x115bc40 | 1 | 2 |
| 3 | 0x115bc4b | 0x115bc4d | 1 | 0 |
| 4 | 0x115bc42 | 0x115bc42 | 1 | 1 |
| 5 | 0x115bc49 | 0x115bc4a | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `piVar1` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    IsExceptionObjectToBeDestroyed["IsExceptionObjectToBeDestroyed"]
    FUN_0115f53a_caller["FUN_0115f53a"]
    FUN_0115f53a_caller --> IsExceptionObjectToBeDestroyed
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0115f53a` | `—` | `0x115f53a` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x115f587` | FUN_0115f53a | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x1422838` | — | IsExceptionObjectToBeDestroyed | — | READ | Yes | Yes |
