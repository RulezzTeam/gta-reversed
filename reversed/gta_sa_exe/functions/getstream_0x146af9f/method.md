# Function: `__getstream`

| Property | Value |
| -------- | ----- |
| **Address** | `0x146af9f` |
| **Signature** | `FILE * __getstream(void)` |
| **Return Type** | `FILE *` |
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
 __getstream

Library: Visual Studio 2003 Release
```

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x146af9f\n0x146b010"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x146af9f | 0x146b010 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    __getstream["__getstream"]
    __fsopen_caller["__fsopen"]
    __fsopen_caller --> __getstream
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `__fsopen` | `—` | `0x1468095` |

### Callees (Function.getCalledFunctions)

| Callee | Owner / Namespace | Address | Thunk? | External? |
| --- | --- | --- | --- | --- |
| `_malloc` | `—` | `0x1469bb8` | No | No |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1468095` | __fsopen | — | UNCONDITIONAL_CALL | Yes | Yes |
