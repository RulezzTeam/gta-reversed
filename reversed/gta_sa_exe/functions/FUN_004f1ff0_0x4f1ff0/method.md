# Function: `FUN_004f1ff0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4f1ff0` |
| **Signature** | `undefined FUN_004f1ff0(void)` |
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
    BB0["Block 0\n0x4f1ff0\n0x4f1ffa"]
    BB1["Block 1\n0x4f1ffc\n0x4f2013"]
    BB2["Block 2\n0x4f201d\n0x4f2024"]
    BB3["Block 3\n0x4f2026\n0x4f202e"]
    BB4["Block 4\n0x4f2030\n0x4f2030"]
    BB5["Block 5\n0x4f203a\n0x4f203b"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4f1ff0 | 0x4f1ffa | 0 | 2 |
| 1 | 0x4f1ffc | 0x4f2013 | 1 | 1 |
| 2 | 0x4f201d | 0x4f2024 | 2 | 2 |
| 3 | 0x4f2026 | 0x4f202e | 1 | 2 |
| 4 | 0x4f2030 | 0x4f2030 | 1 | 1 |
| 5 | 0x4f203a | 0x4f203b | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4eea50, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004f1ff0["FUN_004f1ff0"]
    FUN_004f1290_caller["FUN_004f1290"]
    FUN_004f1290_caller --> FUN_004f1ff0
    FUN_004eea50_callee["FUN_004eea50"]
    FUN_004f1ff0 -->|"call"| FUN_004eea50_callee
    None_callee[""]
    FUN_004f1ff0 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004f1290` | `—` | `0x4f1290` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004eea50` | `—` | `0x4eea50` | `0x4f2005` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4f2010` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4f13dd` | FUN_004f1290 | — | UNCONDITIONAL_CALL | Yes | Yes |
