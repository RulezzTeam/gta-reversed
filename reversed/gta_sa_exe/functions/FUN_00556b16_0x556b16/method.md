# Function: `FUN_00556b16`

| Property | Value |
| -------- | ----- |
| **Address** | `0x556b16` |
| **Signature** | `undefined FUN_00556b16(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x556b16\n0x556b16"]
    BB1["Block 1\n0x556b16\n0x556b1e"]
    BB2["Block 2\n0x556b20\n0x556b22"]
    BB3["Block 3\n0x556b27\n0x556b33"]
    BB4["Block 4\n0x556b35\n0x556b36"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x556b16 | 0x556b16 | 0 | 1 |
| 1 | 0x556b16 | 0x556b1e | 2 | 2 |
| 2 | 0x556b20 | 0x556b22 | 1 | 1 |
| 3 | 0x556b27 | 0x556b33 | 2 | 2 |
| 4 | 0x556b35 | 0x556b36 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `unaff_ESI` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x556780, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00556b16["FUN_00556b16"]
    FUN_00409aa0_caller["FUN_00409aa0"]
    FUN_00409aa0_caller --> FUN_00556b16
    FUN_00556780_callee["FUN_00556780"]
    FUN_00556b16 -->|"call"| FUN_00556780_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00409aa0` | `—` | `0x409aa0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00556780` | `—` | `0x556780` | `0x556b22` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x556b33` | FUN_00556b16 | — | CONDITIONAL_JUMP | No | Yes |
| `0x409aa5` | FUN_00409aa0 | — | UNCONDITIONAL_CALL | Yes | Yes |
