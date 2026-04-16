# Function: `IsExceptionObjectToBeDestroyed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x14b0c77` |
| **Signature** | `int IsExceptionObjectToBeDestroyed(void * param_1)` |
| **Return Type** | `int` |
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
    BB0["Block 0\n0x14b0c77\n0x14b0c7c"]
    BB1["Block 1\n0x14b0c89\n0x14b0c8b"]
    BB2["Block 2\n0x14b0c7e\n0x14b0c84"]
    BB3["Block 3\n0x14b0c8f\n0x14b0c91"]
    BB4["Block 4\n0x14b0c86\n0x14b0c86"]
    BB5["Block 5\n0x14b0c8d\n0x14b0c8e"]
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
| 0 | 0x14b0c77 | 0x14b0c7c | 0 | 1 |
| 1 | 0x14b0c89 | 0x14b0c8b | 2 | 2 |
| 2 | 0x14b0c7e | 0x14b0c84 | 1 | 2 |
| 3 | 0x14b0c8f | 0x14b0c91 | 1 | 0 |
| 4 | 0x14b0c86 | 0x14b0c86 | 1 | 1 |
| 5 | 0x14b0c8d | 0x14b0c8e | 1 | 0 |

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
    FUN_014b3ace_caller["FUN_014b3ace"]
    FUN_014b3ace_caller --> IsExceptionObjectToBeDestroyed
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_014b3ace` | `—` | `0x14b3ace` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x14b3b1b` | FUN_014b3ace | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x41c66c` | — | IsExceptionObjectToBeDestroyed | — | READ | Yes | Yes |
