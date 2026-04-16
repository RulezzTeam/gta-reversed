# Function: `FUN_004cc170`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4cc170` |
| **Signature** | `undefined FUN_004cc170(void)` |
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
    BB0["Block 0\n0x4cc170\n0x4cc191"]
    BB1["Block 1\n0x4cc193\n0x4cc1a2"]
    BB2["Block 2\n0x4cc1a8\n0x4cc1af"]
    BB3["Block 3\n0x4cc1b1\n0x4cc1ba"]
    BB4["Block 4\n0x4cc1c0\n0x4cc1c1"]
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
| 0 | 0x4cc170 | 0x4cc191 | 0 | 2 |
| 1 | 0x4cc193 | 0x4cc1a2 | 1 | 1 |
| 2 | 0x4cc1a8 | 0x4cc1af | 2 | 2 |
| 3 | 0x4cc1b1 | 0x4cc1ba | 1 | 1 |
| 4 | 0x4cc1c0 | 0x4cc1c1 | 2 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4cb5e0, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x801b80, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004cc170["FUN_004cc170"]
    FUN_007f7100_caller["FUN_007f7100"]
    FUN_007f7100_caller --> FUN_004cc170
    FUN_004cb5e0_callee["FUN_004cb5e0"]
    FUN_004cc170 -->|"call"| FUN_004cb5e0_callee
    None_callee[""]
    FUN_004cc170 --->|"indirect"| None_callee
    FUN_00801b80_callee["FUN_00801b80"]
    FUN_004cc170 -->|"call"| FUN_00801b80_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007f7100` | `—` | `0x7f7100` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004cb5e0` | `—` | `0x4cb5e0` | `0x4cc171` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4cc199` | Yes | No |  |
| `FUN_00801b80` | `—` | `0x801b80` | `0x4cc1b2` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7f72b0` | FUN_007f7100 | — | UNCONDITIONAL_CALL | Yes | Yes |
