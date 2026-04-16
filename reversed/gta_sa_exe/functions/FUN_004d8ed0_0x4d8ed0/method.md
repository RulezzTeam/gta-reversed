# Function: `FUN_004d8ed0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4d8ed0` |
| **Signature** | `undefined FUN_004d8ed0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x4d8ed0\n0x4d8ed5"]
    BB1["Block 1\n0x4d8ee2\n0x4d8ee2"]
    BB2["Block 2\n0x4d8ed7\n0x4d8edd"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4d8ed0 | 0x4d8ed5 | 0 | 2 |
| 1 | 0x4d8ee2 | 0x4d8ee2 | 1 | 0 |
| 2 | 0x4d8ed7 | 0x4d8edd | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4e07a0, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004d8ed0["FUN_004d8ed0"]
    FUN_004ec190_caller["FUN_004ec190"]
    FUN_004ec190_caller --> FUN_004d8ed0
    FUN_004e7630_caller["FUN_004e7630"]
    FUN_004e7630_caller --> FUN_004d8ed0
    FUN_004e484c_caller["FUN_004e484c"]
    FUN_004e484c_caller --> FUN_004d8ed0
    FUN_005b9ab0_caller["FUN_005b9ab0"]
    FUN_005b9ab0_caller --> FUN_004d8ed0
    FUN_004e07a0_callee["FUN_004e07a0"]
    FUN_004d8ed0 -->|"call"| FUN_004e07a0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004ec190` | `—` | `0x4ec190` |
| `FUN_004e7630` | `—` | `0x4e7630` |
| `FUN_004e484c` | `—` | `0x4e484c` |
| `FUN_005b9ab0` | `—` | `0x5b9ab0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004e07a0` | `—` | `0x4e07a0` | `0x4d8edd` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5b9b3a` | FUN_005b9ab0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b9b52` | FUN_005b9ab0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e4885` | FUN_004e484c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e6d6a` | FUN_004e7630 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ec202` | FUN_004ec190 | — | UNCONDITIONAL_CALL | Yes | Yes |
