# Function: `FUN_00678ee0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x678ee0` |
| **Signature** | `undefined FUN_00678ee0(void)` |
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
    BB0["Block 0\n0x678ee0\n0x678f10"]
    BB1["Block 1\n0x678f12\n0x678f19"]
    BB2["Block 2\n0x678f1e\n0x678f3c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x678ee0 | 0x678f10 | 0 | 2 |
| 1 | 0x678f12 | 0x678f19 | 1 | 1 |
| 2 | 0x678f1e | 0x678f3c | 2 | 0 |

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
| call_arg | callee: (ram, 0x4cebe0, 8) |
| call_arg | callee: (ram, 0x61a3a0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00678ee0["FUN_00678ee0"]
    FUN_0067d360_caller["FUN_0067d360"]
    FUN_0067d360_caller --> FUN_00678ee0
    FUN_004cebe0_callee["FUN_004cebe0"]
    FUN_00678ee0 -->|"call"| FUN_004cebe0_callee
    FUN_0061a3a0_callee["FUN_0061a3a0"]
    FUN_00678ee0 -->|"call"| FUN_0061a3a0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0067d360` | `—` | `0x67d360` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004cebe0` | `—` | `0x4cebe0` | `0x678f19` | No | No |  |
| `FUN_0061a3a0` | `—` | `0x61a3a0` | `0x678f28` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x67d363` | FUN_0067d360 | — | UNCONDITIONAL_CALL | Yes | Yes |
