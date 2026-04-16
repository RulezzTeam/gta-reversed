# Function: `FUN_0056ec40`

| Property | Value |
| -------- | ----- |
| **Address** | `0x56ec40` |
| **Signature** | `undefined FUN_0056ec40(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x56ec40\n0x56ec4b"]
    BB1["Block 1\n0x56ec4d\n0x56ec54"]
    BB2["Block 2\n0x56ec56\n0x56ec65"]
    BB3["Block 3\n0x56ec6f\n0x56ec70"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x56ec40 | 0x56ec4b | 0 | 2 |
| 1 | 0x56ec4d | 0x56ec54 | 1 | 2 |
| 2 | 0x56ec56 | 0x56ec65 | 1 | 1 |
| 3 | 0x56ec6f | 0x56ec70 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5e6080, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0056ec40["FUN_0056ec40"]
    FUN_0056f8d0_caller["FUN_0056f8d0"]
    FUN_0056f8d0_caller --> FUN_0056ec40
    FUN_005e6080_callee["FUN_005e6080"]
    FUN_0056ec40 -->|"call"| FUN_005e6080_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0056f8d0` | `—` | `0x56f8d0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005e6080` | `—` | `0x5e6080` | `0x56ec5e` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5704cb` | FUN_0056f8d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
