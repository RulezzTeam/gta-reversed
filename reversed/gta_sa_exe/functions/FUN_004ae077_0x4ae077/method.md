# Function: `FUN_004ae077`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4ae077` |
| **Signature** | `undefined FUN_004ae077(void)` |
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
    BB0["Block 0\n0x4ae077\n0x4ae0a3"]
    BB1["Block 1\n0x4ae0a5\n0x4ae0a6"]
    BB2["Block 2\n0x4ae0ab\n0x4ae0b0"]
    BB3["Block 3\n0x4ae0b2\n0x4ae0b6"]
    BB4["Block 4\n0x4ae0b8\n0x4ae0cd"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4ae077 | 0x4ae0a3 | 0 | 2 |
| 1 | 0x4ae0a5 | 0x4ae0a6 | 1 | 1 |
| 2 | 0x4ae0ab | 0x4ae0b0 | 2 | 2 |
| 3 | 0x4ae0b2 | 0x4ae0b6 | 1 | 1 |
| 4 | 0x4ae0b8 | 0x4ae0cd | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `pvStack_4` | local | 5 |
| `uStack00000004` | local | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4, 4) |
| call_arg | callee: (ram, 0x571a00, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (register, 0x4, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004ae077["FUN_004ae077"]
    FUN_00409ba4_caller["FUN_00409ba4"]
    FUN_00409ba4_caller --> FUN_004ae077
    FUN_00571a00_callee["FUN_00571a00"]
    FUN_004ae077 -->|"call"| FUN_00571a00_callee
    None_callee[""]
    FUN_004ae077 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00409ba4` | `—` | `0x409ba4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00571a00` | `—` | `0x571a00` | `0x4ae0a6` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4ae0b6` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x409bb7` | FUN_00409ba4 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffdff000` | — | FUN_004ae077 | — | READ | Yes | Yes |
