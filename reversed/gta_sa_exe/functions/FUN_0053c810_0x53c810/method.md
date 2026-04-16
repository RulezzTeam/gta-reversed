# Function: `FUN_0053c810`

| Property | Value |
| -------- | ----- |
| **Address** | `0x53c810` |
| **Signature** | `undefined FUN_0053c810(void)` |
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
    BB0["Block 0\n0x53c810\n0x53c822"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x53c810 | 0x53c822 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7305e0, 8) |
| call_arg | callee: (ram, 0x730740, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0053c810["FUN_0053c810"]
    FUN_00441440_caller["FUN_00441440"]
    FUN_00441440_caller --> FUN_0053c810
    FUN_005afd60_caller["FUN_005afd60"]
    FUN_005afd60_caller --> FUN_0053c810
    FUN_005b13f0_caller["FUN_005b13f0"]
    FUN_005b13f0_caller --> FUN_0053c810
    FUN_007305e0_callee["FUN_007305e0"]
    FUN_0053c810 -->|"call"| FUN_007305e0_callee
    FUN_00730740_callee["FUN_00730740"]
    FUN_0053c810 -->|"call"| FUN_00730740_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00441440` | `—` | `0x441440` |
| `FUN_005afd60` | `—` | `0x5afd60` |
| `FUN_005b13f0` | `—` | `0x5b13f0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007305e0` | `—` | `0x7305e0` | `0x53c812` | No | No |  |
| `FUN_00730740` | `—` | `0x730740` | `0x53c822` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5affb4` | FUN_005afd60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b1434` | FUN_005b13f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44148e` | FUN_00441440 | — | UNCONDITIONAL_CALL | Yes | Yes |
