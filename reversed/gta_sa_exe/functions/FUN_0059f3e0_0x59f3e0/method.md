# Function: `FUN_0059f3e0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x59f3e0` |
| **Signature** | `undefined FUN_0059f3e0(void)` |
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
    BB0["Block 0\n0x59f3e0\n0x59f3f7"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x59f3e0 | 0x59f3f7 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x556000, 8) |
| call_arg | callee: (ram, 0x556030, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0059f3e0["FUN_0059f3e0"]
    FUN_0046b460_caller["FUN_0046b460"]
    FUN_0046b460_caller --> FUN_0059f3e0
    FUN_00556000_callee["FUN_00556000"]
    FUN_0059f3e0 -->|"call"| FUN_00556000_callee
    FUN_00556030_callee["FUN_00556030"]
    FUN_0059f3e0 -->|"call"| FUN_00556030_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0046b460` | `—` | `0x46b460` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00556000` | `—` | `0x556000` | `0x59f3e1` | No | No |  |
| `FUN_00556030` | `—` | `0x556030` | `0x59f3f7` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x46be4c` | FUN_0046b460 | — | UNCONDITIONAL_CALL | Yes | Yes |
