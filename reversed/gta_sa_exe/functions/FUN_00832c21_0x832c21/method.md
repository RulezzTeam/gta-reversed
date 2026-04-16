# Function: `FUN_00832c21`

| Property | Value |
| -------- | ----- |
| **Address** | `0x832c21` |
| **Signature** | `undefined FUN_00832c21(void)` |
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
    BB0["Block 0\n0x832c21\n0x832c63"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x832c21 | 0x832c63 | 0 | 0 |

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
| call_arg | callee: (ram, 0x832b79, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00832c21["FUN_00832c21"]
    __fassign_caller["__fassign"]
    __fassign_caller --> FUN_00832c21
    FUN_008346e2_callee["FUN_008346e2"]
    FUN_00832c21 -->|"call"| FUN_008346e2_callee
    FID_conflict___ld12tod_callee["FID_conflict:__ld12tod"]
    FUN_00832c21 -->|"call"| FID_conflict___ld12tod_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `__fassign` | `—` | `0x826b40` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_008346e2` | `—` | `0x8346e2` | `0x832c43` | No | No |  |
| `FID_conflict:__ld12tod` | `—` | `0x832b79` | `0x832c4f` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x826b52` | __fassign | — | UNCONDITIONAL_CALL | Yes | Yes |
