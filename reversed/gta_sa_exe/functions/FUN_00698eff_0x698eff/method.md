# Function: `FUN_00698eff`

| Property | Value |
| -------- | ----- |
| **Address** | `0x698eff` |
| **Signature** | `undefined FUN_00698eff(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x698eff\n0x698eff"]
    BB1["Block 1\n0x698f00\n0x698f04"]
    BB2["Block 2\n0x698f06\n0x698f08"]
    BB3["Block 3\n0x698f0a\n0x698f0b"]
    BB4["Block 4\n0x698f10\n0x698f10"]
    BB5["Block 5\n0x698f16\n0x698f1a"]
    BB6["Block 6\n0x698f1c\n0x698f1f"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x698eff | 0x698eff | 0 | 1 |
| 1 | 0x698f00 | 0x698f04 | 2 | 2 |
| 2 | 0x698f06 | 0x698f08 | 1 | 2 |
| 3 | 0x698f0a | 0x698f0b | 1 | 1 |
| 4 | 0x698f10 | 0x698f10 | 2 | 1 |
| 5 | 0x698f16 | 0x698f1a | 2 | 2 |
| 6 | 0x698f1c | 0x698f1f | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `unaff_EBX` | local | 1 |
| `unaff_EDI` | local | 3 |
| `unaff_ESI` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x571a00, 8) |
| global_write | addr: (register, 0x18, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00698eff["FUN_00698eff"]
    FUN_00403a1b_caller["FUN_00403a1b"]
    FUN_00403a1b_caller --> FUN_00698eff
    FUN_00571a00_callee["FUN_00571a00"]
    FUN_00698eff -->|"call"| FUN_00571a00_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00403a1b` | `—` | `0x403a1b` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00571a00` | `—` | `0x571a00` | `0x698f0b` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x403a20` | FUN_00403a1b | — | UNCONDITIONAL_CALL | Yes | Yes |
