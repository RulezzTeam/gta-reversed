# Function: `FUN_004d9630`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4d9630` |
| **Signature** | `undefined FUN_004d9630(void)` |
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
    BB0["Block 0\n0x4d9630\n0x4d9633"]
    BB1["Block 1\n0x4d963a\n0x4d963a"]
    BB2["Block 2\n0x4d9635\n0x4d9635"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4d9630 | 0x4d9633 | 0 | 2 |
| 1 | 0x4d963a | 0x4d963a | 1 | 0 |
| 2 | 0x4d9635 | 0x4d9635 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4d8990, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004d9630["FUN_004d9630"]
    FUN_00507440_caller["FUN_00507440"]
    FUN_00507440_caller --> FUN_004d9630
    FUN_004d8990_callee["FUN_004d8990"]
    FUN_004d9630 -->|"call"| FUN_004d8990_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00507440` | `—` | `0x507440` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004d8990` | `—` | `0x4d8990` | `0x4d9635` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x507445` | FUN_00507440 | — | UNCONDITIONAL_CALL | Yes | Yes |
