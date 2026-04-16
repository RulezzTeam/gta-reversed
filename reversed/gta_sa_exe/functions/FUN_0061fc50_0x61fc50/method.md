# Function: `FUN_0061fc50`

| Property | Value |
| -------- | ----- |
| **Address** | `0x61fc50` |
| **Signature** | `undefined FUN_0061fc50(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x61fc50\n0x61fc80"]
    BB1["Block 1\n0x61fc82\n0x61fc93"]
    BB2["Block 2\n0x61fc98\n0x61fcb6"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x61fc50 | 0x61fc80 | 0 | 2 |
| 1 | 0x61fc82 | 0x61fc93 | 1 | 1 |
| 2 | 0x61fc98 | 0x61fcb6 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `puStack_8` | local | 4 |
| `pvStack_c` | local | 4 |
| `uStack_4` | local | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4cebe0, 8) |
| call_arg | callee: (ram, 0x61a3a0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0061fc50["FUN_0061fc50"]
    FUN_00625b80_caller["FUN_00625b80"]
    FUN_00625b80_caller --> FUN_0061fc50
    FUN_004cebe0_callee["FUN_004cebe0"]
    FUN_0061fc50 -->|"call"| FUN_004cebe0_callee
    FUN_0061a3a0_callee["FUN_0061a3a0"]
    FUN_0061fc50 -->|"call"| FUN_0061a3a0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00625b80` | `—` | `0x625b80` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004cebe0` | `—` | `0x4cebe0` | `0x61fc93` | No | No |  |
| `FUN_0061a3a0` | `—` | `0x61a3a0` | `0x61fca2` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x625b83` | FUN_00625b80 | — | UNCONDITIONAL_CALL | Yes | Yes |
