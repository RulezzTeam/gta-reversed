# Function: `AdjustPointer`

| Property | Value |
| -------- | ----- |
| **Address** | `0x14b396b` |
| **Signature** | `void * AdjustPointer(void * param_1, PMD * param_2)` |
| **Return Type** | `void *` |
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
 void * __cdecl AdjustPointer(void *,struct PMD const &)

Library: Visual Studio 2003 Release
```

## Parameters

| # | Name | Type | Storage |
| --- | --- | --- | --- |
| 0 | param_1 | void * | stack[4] |
| 1 | param_2 | PMD * | stack[8] |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x14b396b\n0x14b3976"]
    BB1["Block 1\n0x14b3978\n0x14b3986"]
    BB2["Block 2\n0x14b3988\n0x14b3989"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x14b396b | 0x14b3976 | 0 | 2 |
| 1 | 0x14b3978 | 0x14b3986 | 1 | 1 |
| 2 | 0x14b3988 | 0x14b3989 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_EAX` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `pvVar1` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | void * |
| parameter | param_2 | PMD * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    AdjustPointer["AdjustPointer"]
    BuildCatchObject_caller["BuildCatchObject"]
    BuildCatchObject_caller --> AdjustPointer
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `BuildCatchObject` | `—` | `0x14b3b34` |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x14b3bb0` | BuildCatchObject | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14b3c2f` | BuildCatchObject | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14b3c73` | BuildCatchObject | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14b3c84` | BuildCatchObject | — | UNCONDITIONAL_CALL | Yes | Yes |
