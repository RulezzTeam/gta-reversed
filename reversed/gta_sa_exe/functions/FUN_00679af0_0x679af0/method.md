# Function: `FUN_00679af0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x679af0` |
| **Signature** | `undefined FUN_00679af0(void)` |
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
    BB0["Block 0\n0x679af0\n0x679b20"]
    BB1["Block 1\n0x679b22\n0x679b29"]
    BB2["Block 2\n0x679b2e\n0x679b36"]
    BB3["Block 3\n0x679b38\n0x679b39"]
    BB4["Block 4\n0x679b3e\n0x679b5c"]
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
| 0 | 0x679af0 | 0x679b20 | 0 | 2 |
| 1 | 0x679b22 | 0x679b29 | 1 | 1 |
| 2 | 0x679b2e | 0x679b36 | 2 | 2 |
| 3 | 0x679b38 | 0x679b39 | 1 | 1 |
| 4 | 0x679b3e | 0x679b5c | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `puStack_8` | local | 6 |
| `pvStack_c` | local | 6 |
| `uStack_4` | local | 6 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4, 4) |
| call_arg | callee: (ram, 0x4cebe0, 8) |
| call_arg | callee: (ram, 0x571a00, 8) |
| call_arg | callee: (ram, 0x61a3a0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00679af0["FUN_00679af0"]
    FUN_0067d570_caller["FUN_0067d570"]
    FUN_0067d570_caller --> FUN_00679af0
    FUN_004cebe0_callee["FUN_004cebe0"]
    FUN_00679af0 -->|"call"| FUN_004cebe0_callee
    FUN_00571a00_callee["FUN_00571a00"]
    FUN_00679af0 -->|"call"| FUN_00571a00_callee
    FUN_0061a3a0_callee["FUN_0061a3a0"]
    FUN_00679af0 -->|"call"| FUN_0061a3a0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0067d570` | `—` | `0x67d570` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004cebe0` | `—` | `0x4cebe0` | `0x679b29` | No | No |  |
| `FUN_00571a00` | `—` | `0x571a00` | `0x679b39` | No | No |  |
| `FUN_0061a3a0` | `—` | `0x61a3a0` | `0x679b48` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x67d573` | FUN_0067d570 | — | UNCONDITIONAL_CALL | Yes | Yes |
