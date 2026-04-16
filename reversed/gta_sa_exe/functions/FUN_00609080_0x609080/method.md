# Function: `FUN_00609080`

| Property | Value |
| -------- | ----- |
| **Address** | `0x609080` |
| **Signature** | `undefined FUN_00609080(void)` |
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
    BB0["Block 0\n0x609080\n0x6090b3"]
    BB1["Block 1\n0x6090b5\n0x6090b6"]
    BB2["Block 2\n0x6090bb\n0x6090d9"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x609080 | 0x6090b3 | 0 | 2 |
| 1 | 0x6090b5 | 0x6090b6 | 1 | 1 |
| 2 | 0x6090bb | 0x6090d9 | 2 | 0 |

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
| call_arg | callee: (ram, 0x571a00, 8) |
| call_arg | callee: (ram, 0x4ac010, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00609080["FUN_00609080"]
    FUN_00609060_caller["FUN_00609060"]
    FUN_00609060_caller --> FUN_00609080
    FUN_00571a00_callee["FUN_00571a00"]
    FUN_00609080 -->|"call"| FUN_00571a00_callee
    FUN_004ac010_callee["FUN_004ac010"]
    FUN_00609080 -->|"call"| FUN_004ac010_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00609060` | `—` | `0x609060` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00571a00` | `—` | `0x571a00` | `0x6090b6` | No | No |  |
| `FUN_004ac010` | `—` | `0x4ac010` | `0x6090c5` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x609063` | FUN_00609060 | — | UNCONDITIONAL_CALL | Yes | Yes |
