# Function: `FUN_00667ca0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x667ca0` |
| **Signature** | `undefined FUN_00667ca0(void)` |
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
    BB0["Block 0\n0x667ca0\n0x667ca4"]
    BB1["Block 1\n0x667ccb\n0x667ccb"]
    BB2["Block 2\n0x667ca6\n0x667cac"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x667ca0 | 0x667ca4 | 0 | 2 |
| 1 | 0x667ccb | 0x667ccb | 1 | 0 |
| 2 | 0x667ca6 | 0x667cac | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x40586c, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00667ca0["FUN_00667ca0"]
    FUN_00663500_caller["FUN_00663500"]
    FUN_00663500_caller --> FUN_00667ca0
    FUN_0040586c_callee["FUN_0040586c"]
    FUN_00667ca0 -->|"call"| FUN_0040586c_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00663500` | `—` | `0x663500` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0040586c` | `—` | `0x40586c` | `0x667cac` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x663509` | FUN_00663500 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6635a0` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x66da7f` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
