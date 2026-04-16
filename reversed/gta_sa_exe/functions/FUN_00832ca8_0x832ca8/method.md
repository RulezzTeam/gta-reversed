# Function: `FUN_00832ca8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x832ca8` |
| **Signature** | `undefined FUN_00832ca8(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x832ca8\n0x832cea"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x832ca8 | 0x832cea | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `uStack_8` | local | 3 |
| `unaff_retaddr` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | _CRT_DOUBLE * |
| parameter | param_2 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x8346e2, 8) |
| call_arg | callee: (ram, 0x832b8f, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00832ca8["FUN_00832ca8"]
    __fassign_caller["__fassign"]
    __fassign_caller --> FUN_00832ca8
    FUN_008346e2_callee["FUN_008346e2"]
    FUN_00832ca8 -->|"call"| FUN_008346e2_callee
    FID_conflict___ld12tod_callee["FID_conflict:__ld12tod"]
    FUN_00832ca8 -->|"call"| FID_conflict___ld12tod_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `__fassign` | `—` | `0x826b40` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_008346e2` | `—` | `0x8346e2` | `0x832cca` | No | No |  |
| `FID_conflict:__ld12tod` | `—` | `0x832b8f` | `0x832cd6` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x826b6d` | __fassign | — | UNCONDITIONAL_CALL | Yes | Yes |
