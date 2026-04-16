# Function: `FUN_0049eae0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x49eae0` |
| **Signature** | `undefined FUN_0049eae0(void)` |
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
    BB0["Block 0\n0x49eae0\n0x49eaf0"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x49eae0 | 0x49eaf0 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4a98b0, 8) |
| call_arg | callee: (ram, 0x49e660, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0049eae0["FUN_0049eae0"]
    FUN_0053c550_caller["FUN_0053c550"]
    FUN_0053c550_caller --> FUN_0049eae0
    FUN_004a98b0_callee["FUN_004a98b0"]
    FUN_0049eae0 -->|"call"| FUN_004a98b0_callee
    FUN_0049e660_callee["FUN_0049e660"]
    FUN_0049eae0 -->|"call"| FUN_0049e660_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0053c550` | `—` | `0x53c550` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004a98b0` | `—` | `0x4a98b0` | `0x49eae8` | No | No |  |
| `FUN_0049e660` | `—` | `0x49e660` | `0x49eaf0` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x53c61b` | FUN_0053c550 | — | UNCONDITIONAL_CALL | Yes | Yes |
