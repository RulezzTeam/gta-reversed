# Function: `FUN_007f2e20`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7f2e20` |
| **Signature** | `undefined FUN_007f2e20(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x7f2e20\n0x7f2e5c"]
    BB1["Block 1\n0x7f2e5e\n0x7f2e64"]
    BB2["Block 2\n0x7f2e6e\n0x7f2e6e"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7f2e20 | 0x7f2e5c | 0 | 2 |
| 1 | 0x7f2e5e | 0x7f2e64 | 1 | 1 |
| 2 | 0x7f2e6e | 0x7f2e6e | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 2 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7f2ab0, 8) |
| call_arg | callee: (ram, 0x808740, 8) |
| call_arg | callee: (ram, 0x7f2ab0, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_007f2e20["FUN_007f2e20"]
    FUN_006195e0_caller["FUN_006195e0"]
    FUN_006195e0_caller --> FUN_007f2e20
    FUN_007f2ab0_callee["FUN_007f2ab0"]
    FUN_007f2e20 -->|"call"| FUN_007f2ab0_callee
    FUN_00808740_callee["FUN_00808740"]
    FUN_007f2e20 -->|"call"| FUN_00808740_callee
    FUN_007f2ab0_callee["FUN_007f2ab0"]
    FUN_007f2e20 -->|"call"| FUN_007f2ab0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006195e0` | `—` | `0x6195e0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007f2ab0` | `—` | `0x7f2ab0` | `0x7f2e32` | No | No |  |
| `FUN_00808740` | `—` | `0x808740` | `0x7f2e43` | No | No |  |
| `FUN_007f2ab0` | `—` | `0x7f2ab0` | `0x7f2e51` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6195e0` | FUN_006195e0 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xc97b24` | — | FUN_007f2e20 | — | READ | Yes | Yes |
