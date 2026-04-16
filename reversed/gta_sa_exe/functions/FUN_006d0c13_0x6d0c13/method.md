# Function: `FUN_006d0c13`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6d0c13` |
| **Signature** | `undefined FUN_006d0c13(void)` |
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
    BB0["Block 0\n0x6d0c13\n0x6d0c17"]
    BB1["Block 1\n0x6d0c8e\n0x6d0c8f"]
    BB2["Block 2\n0x6d0c19\n0x6d0c42"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6d0c13 | 0x6d0c17 | 0 | 2 |
| 1 | 0x6d0c8e | 0x6d0c8f | 1 | 0 |
| 2 | 0x6d0c19 | 0x6d0c42 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_AX` | local | 1 |
| `unaff_ESI` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x731a30, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_006d0c13["FUN_006d0c13"]
    FUN_00407645_caller["FUN_00407645"]
    FUN_00407645_caller --> FUN_006d0c13
    FUN_00731a30_callee["FUN_00731a30"]
    FUN_006d0c13 -->|"call"| FUN_00731a30_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00407645` | `—` | `0x407645` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00731a30` | `—` | `0x731a30` | `0x6d0c27` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x40764c` | FUN_00407645 | — | UNCONDITIONAL_CALL | Yes | Yes |
