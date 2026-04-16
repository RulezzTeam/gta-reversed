# Function: `FUN_00539d50`

| Property | Value |
| -------- | ----- |
| **Address** | `0x539d50` |
| **Signature** | `undefined FUN_00539d50(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x539d50\n0x539d59"]
    BB1["Block 1\n0x539d60\n0x539d63"]
    BB2["Block 2\n0x539d65\n0x539d6d"]
    BB3["Block 3\n0x539d6f\n0x539d74"]
    BB4["Block 4\n0x539d79\n0x539d7d"]
    BB5["Block 5\n0x539d7f\n0x539d81"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x539d50 | 0x539d59 | 0 | 1 |
| 1 | 0x539d60 | 0x539d63 | 2 | 2 |
| 2 | 0x539d65 | 0x539d6d | 1 | 2 |
| 3 | 0x539d6f | 0x539d74 | 1 | 1 |
| 4 | 0x539d79 | 0x539d7d | 3 | 2 |
| 5 | 0x539d7f | 0x539d81 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 3 |
| `in_ECX` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x539360, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00539d50["FUN_00539d50"]
    FUN_0045f050_caller["FUN_0045f050"]
    FUN_0045f050_caller --> FUN_00539d50
    FUN_00539360_callee["FUN_00539360"]
    FUN_00539d50 -->|"call"| FUN_00539360_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0045f050` | `—` | `0x45f050` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00539360` | `—` | `0x539360` | `0x539d74` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x45f10b` | FUN_0045f050 | — | UNCONDITIONAL_CALL | Yes | Yes |
