# Function: `FUN_006594d0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6594d0` |
| **Signature** | `undefined FUN_006594d0(void)` |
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
    BB0["Block 0\n0x6594d0\n0x6594ff"]
    BB1["Block 1\n0x659501\n0x659509"]
    BB2["Block 2\n0x65950b\n0x65950c"]
    BB3["Block 3\n0x659511\n0x65952f"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6594d0 | 0x6594ff | 0 | 2 |
| 1 | 0x659501 | 0x659509 | 1 | 2 |
| 2 | 0x65950b | 0x65950c | 1 | 1 |
| 3 | 0x659511 | 0x65952f | 3 | 0 |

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
| call_arg | callee: (ram, 0x61a3d0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_006594d0["FUN_006594d0"]
    FUN_0065a3c0_caller["FUN_0065a3c0"]
    FUN_0065a3c0_caller --> FUN_006594d0
    FUN_00571a00_callee["FUN_00571a00"]
    FUN_006594d0 -->|"call"| FUN_00571a00_callee
    FUN_0061a3d0_callee["FUN_0061a3d0"]
    FUN_006594d0 -->|"call"| FUN_0061a3d0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0065a3c0` | `—` | `0x65a3c0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00571a00` | `—` | `0x571a00` | `0x65950c` | No | No |  |
| `FUN_0061a3d0` | `—` | `0x61a3d0` | `0x65951b` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x65a3c3` | FUN_0065a3c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
