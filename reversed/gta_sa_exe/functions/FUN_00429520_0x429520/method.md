# Function: `FUN_00429520`

| Property | Value |
| -------- | ----- |
| **Address** | `0x429520` |
| **Signature** | `undefined FUN_00429520(void)` |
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
    BB0["Block 0\n0x429520\n0x429529"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x429520 | 0x429529 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x401f1a, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00429520["FUN_00429520"]
    FUN_0042f3c0_caller["FUN_0042f3c0"]
    FUN_0042f3c0_caller --> FUN_00429520
    FUN_00429780_caller["FUN_00429780"]
    FUN_00429780_caller --> FUN_00429520
    FUN_00429890_caller["FUN_00429890"]
    FUN_00429890_caller --> FUN_00429520
    FUN_00401f1a_callee["FUN_00401f1a"]
    FUN_00429520 -->|"call"| FUN_00401f1a_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0042f3c0` | `—` | `0x42f3c0` |
| `FUN_00429780` | `—` | `0x429780` |
| `FUN_00429890` | `—` | `0x429890` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00401f1a` | `—` | `0x401f1a` | `0x429529` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x429860` | FUN_00429780 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x42f57a` | FUN_0042f3c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x429a53` | FUN_00429890 | — | UNCONDITIONAL_CALL | Yes | Yes |
