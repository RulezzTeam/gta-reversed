# Function: `IsExceptionObjectToBeDestroyed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1468be5` |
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
    BB0["Block 0\n0x1468be5\n0x1468bea"]
    BB1["Block 1\n0x1468bf7\n0x1468bf9"]
    BB2["Block 2\n0x1468bec\n0x1468bf2"]
    BB3["Block 3\n0x1468bfd\n0x1468bff"]
    BB4["Block 4\n0x1468bf4\n0x1468bf4"]
    BB5["Block 5\n0x1468bfb\n0x1468bfc"]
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
| 0 | 0x1468be5 | 0x1468bea | 0 | 1 |
| 1 | 0x1468bf7 | 0x1468bf9 | 2 | 2 |
| 2 | 0x1468bec | 0x1468bf2 | 1 | 2 |
| 3 | 0x1468bfd | 0x1468bff | 1 | 0 |
| 4 | 0x1468bf4 | 0x1468bf4 | 1 | 1 |
| 5 | 0x1468bfb | 0x1468bfc | 1 | 0 |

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
    FUN_0146bdb9_caller["FUN_0146bdb9"]
    FUN_0146bdb9_caller --> IsExceptionObjectToBeDestroyed
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0146bdb9` | `—` | `0x146bdb9` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x146be06` | FUN_0146bdb9 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x427690` | — | IsExceptionObjectToBeDestroyed | — | READ | Yes | Yes |
