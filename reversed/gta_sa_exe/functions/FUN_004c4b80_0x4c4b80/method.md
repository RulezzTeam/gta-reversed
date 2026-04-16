# Function: `FUN_004c4b80`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4c4b80` |
| **Signature** | `undefined FUN_004c4b80(void)` |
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
    BB0["Block 0\n0x4c4b80\n0x4c4b8b"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4c4b80 | 0x4c4b8b | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x731a00, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004c4b80["FUN_004c4b80"]
    FUN_004c4360_caller["FUN_004c4360"]
    FUN_004c4360_caller --> FUN_004c4b80
    FUN_005a81e0_caller["FUN_005a81e0"]
    FUN_005a81e0_caller --> FUN_004c4b80
    FUN_004c4f91_caller["FUN_004c4f91"]
    FUN_004c4f91_caller --> FUN_004c4b80
    FUN_00731a00_callee["FUN_00731a00"]
    FUN_004c4b80 -->|"call"| FUN_00731a00_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004c4360` | `—` | `0x4c4360` |
| `FUN_005a81e0` | `—` | `0x5a81e0` |
| `FUN_004c4f91` | `—` | `0x4c4f91` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00731a00` | `—` | `0x731a00` | `0x4c4b85` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5a823c` | FUN_005a81e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c43ab` | FUN_004c4360 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c4fe1` | FUN_004c4f91 | — | UNCONDITIONAL_CALL | Yes | Yes |
