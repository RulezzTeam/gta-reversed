# Function: `FUN_00781a10`

| Property | Value |
| -------- | ----- |
| **Address** | `0x781a10` |
| **Signature** | `undefined FUN_00781a10(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x781a10\n0x781a1f"]
    BB1["Block 1\n0x781a26\n0x781a3d"]
    BB2["Block 2\n0x781a3f\n0x781a45"]
    BB3["Block 3\n0x781a48\n0x781a52"]
    BB4["Block 4\n0x781a54\n0x781a5a"]
    BB5["Block 5\n0x781a5d\n0x781a5d"]
    BB6["Block 6\n0x781a21\n0x781a24"]
    BB7["Block 7\n0x781a60\n0x781a6e"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB6
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x781a10 | 0x781a1f | 0 | 2 |
| 1 | 0x781a26 | 0x781a3d | 1 | 2 |
| 2 | 0x781a3f | 0x781a45 | 1 | 1 |
| 3 | 0x781a48 | 0x781a52 | 2 | 2 |
| 4 | 0x781a54 | 0x781a5a | 1 | 1 |
| 5 | 0x781a5d | 0x781a5d | 2 | 1 |
| 6 | 0x781a21 | 0x781a24 | 1 | 1 |
| 7 | 0x781a60 | 0x781a6e | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `puVar1` | local | 1 |
| `uVar2` | local | 4 |
| `unaff_EBP` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (const, 0x2e, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00781a10["FUN_00781a10"]
    FUN_007819ca_caller["FUN_007819ca"]
    FUN_007819ca_caller --> FUN_00781a10
    None_callee[""]
    FUN_00781a10 -->|"call"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007819ca` | `—` | `0x7819ca` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x2e, 4)` | `—` | `(const, 0x2e, 4)` | `0x781a2b` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x781a02` | FUN_007819ca | — | UNCONDITIONAL_CALL | Yes | Yes |
