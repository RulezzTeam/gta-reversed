# Function: `AdjustPointer`

| Property | Value |
| -------- | ----- |
| **Address** | `0x146bc56` |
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
    BB0["Block 0\n0x146bc56\n0x146bc61"]
    BB1["Block 1\n0x146bc63\n0x146bc71"]
    BB2["Block 2\n0x146bc73\n0x146bc74"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x146bc56 | 0x146bc61 | 0 | 2 |
| 1 | 0x146bc63 | 0x146bc71 | 1 | 1 |
| 2 | 0x146bc73 | 0x146bc74 | 2 | 0 |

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
| parameter | param_2 | PMD * |
| parameter | param_1 | void * |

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
| `BuildCatchObject` | `—` | `0x146be1f` |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x146be9b` | BuildCatchObject | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x146bf1a` | BuildCatchObject | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x146bf5e` | BuildCatchObject | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x146bf6f` | BuildCatchObject | — | UNCONDITIONAL_CALL | Yes | Yes |
