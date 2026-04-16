# Function: `FUN_006d0e20`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6d0e20` |
| **Signature** | `undefined FUN_006d0e20(void)` |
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
    BB0["Block 0\n0x6d0e20\n0x6d0e43"]
    BB1["Block 1\n0x6d0e45\n0x6d0e53"]
    BB2["Block 2\n0x6d0e58\n0x6d0e59"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6d0e20 | 0x6d0e43 | 0 | 2 |
| 1 | 0x6d0e45 | 0x6d0e53 | 1 | 1 |
| 2 | 0x6d0e58 | 0x6d0e59 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x4c8460, 8) |
| call_arg | callee: (ram, 0x6a2f30, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_006d0e20["FUN_006d0e20"]
    FUN_00553260_caller["FUN_00553260"]
    FUN_00553260_caller --> FUN_006d0e20
    None_callee[""]
    FUN_006d0e20 --->|"indirect"| None_callee
    FUN_004c8460_callee["FUN_004c8460"]
    FUN_006d0e20 -->|"call"| FUN_004c8460_callee
    FUN_006a2f30_callee["FUN_006a2f30"]
    FUN_006d0e20 -->|"call"| FUN_006a2f30_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00553260` | `—` | `0x553260` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x6d0e2c` | Yes | No |  |
| `FUN_004c8460` | `—` | `0x4c8460` | `0x6d0e33` | No | No |  |
| `FUN_006a2f30` | `—` | `0x6a2f30` | `0x6d0e53` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x55332a` | FUN_00553260 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xc97b24` | — | FUN_006d0e20 | — | READ | Yes | Yes |
