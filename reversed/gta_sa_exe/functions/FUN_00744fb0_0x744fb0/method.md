# Function: `FUN_00744fb0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x744fb0` |
| **Signature** | `undefined FUN_00744fb0(void)` |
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
    BB0["Block 0\n0x744fb0\n0x744fb8"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x744fb0 | 0x744fb8 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x406807, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00744fb0["FUN_00744fb0"]
    FUN_00538860_caller["FUN_00538860"]
    FUN_00538860_caller --> FUN_00744fb0
    FUN_00747420_caller["FUN_00747420"]
    FUN_00747420_caller --> FUN_00744fb0
    FUN_00619060_caller["FUN_00619060"]
    FUN_00619060_caller --> FUN_00744fb0
    FUN_00406807_callee["FUN_00406807"]
    FUN_00744fb0 -->|"call"| FUN_00406807_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00538860` | `—` | `0x538860` |
| `FUN_00747420` | `—` | `0x747420` |
| `FUN_00619060` | `—` | `0x619060` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00406807` | `—` | `0x406807` | `0x744fb8` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x538860` | FUN_00538860 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x747470` | FUN_00747420 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x619075` | FUN_00619060 | — | UNCONDITIONAL_CALL | Yes | Yes |
