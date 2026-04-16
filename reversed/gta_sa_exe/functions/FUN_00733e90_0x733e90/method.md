# Function: `FUN_00733e90`

| Property | Value |
| -------- | ----- |
| **Address** | `0x733e90` |
| **Signature** | `undefined FUN_00733e90(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x733e90\n0x733e9d"]
    BB1["Block 1\n0x733e9d\n0x733e9d"]
    BB2["Block 2\n0x733ea0\n0x733eb6"]
    BB3["Block 3\n0x733eb8\n0x733eb9"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x733e90 | 0x733e9d | 0 | 1 |
| 1 | 0x733e9d | 0x733e9d | 2 | 2 |
| 2 | 0x733ea0 | 0x733eb6 | 1 | 1 |
| 3 | 0x733eb8 | 0x733eb9 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `puVar1` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00733e90["FUN_00733e90"]
    FUN_00553260_caller["FUN_00553260"]
    FUN_00553260_caller --> FUN_00733e90
    None_callee[""]
    FUN_00733e90 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00553260` | `—` | `0x553260` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x733ea7` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x553318` | FUN_00553260 | — | UNCONDITIONAL_CALL | Yes | Yes |
