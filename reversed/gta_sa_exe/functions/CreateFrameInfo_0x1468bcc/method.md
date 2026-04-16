# Function: `_CreateFrameInfo`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1468bcc` |
| **Signature** | `FrameInfo * _CreateFrameInfo(FrameInfo * param_1, void * param_2)` |
| **Return Type** | `FrameInfo *` |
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
 struct FrameInfo * __cdecl _CreateFrameInfo(struct FrameInfo *,void *)

Library: Visual Studio 2003 Release
```

## Parameters

| # | Name | Type | Storage |
| --- | --- | --- | --- |
| 0 | param_1 | FrameInfo * | stack[4] |
| 1 | param_2 | void * | stack[8] |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x1468bcc\n0x1468be4"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1468bcc | 0x1468be4 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_2` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | FrameInfo * |
| parameter | param_2 | void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000000, 4) |
| global_write | addr: (unique, 0x10000004, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    _CreateFrameInfo["_CreateFrameInfo"]
    CallCatchBlock_caller["CallCatchBlock"]
    CallCatchBlock_caller --> _CreateFrameInfo
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CallCatchBlock` | `—` | `0x146bc75` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x146bc9d` | CallCatchBlock | — | UNCONDITIONAL_CALL | Yes | Yes |
