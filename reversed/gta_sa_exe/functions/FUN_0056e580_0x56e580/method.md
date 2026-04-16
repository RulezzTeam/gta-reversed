# Function: `FUN_0056e580`

| Property | Value |
| -------- | ----- |
| **Address** | `0x56e580` |
| **Signature** | `undefined FUN_0056e580(void)` |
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
    BB0["Block 0\n0x56e580\n0x56e588"]
    BB1["Block 1\n0x56e58a\n0x56e5c8"]
    BB2["Block 2\n0x56e5cb\n0x56e5cb"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x56e580 | 0x56e588 | 0 | 2 |
| 1 | 0x56e58a | 0x56e5c8 | 1 | 1 |
| 2 | 0x56e5cb | 0x56e5cb | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `uVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x43dc10, 8) |
| call_arg | callee: (ram, 0x6a0050, 8) |
| call_arg | callee: (ram, 0x69f2b0, 8) |
| call_arg | callee: (ram, 0x55c180, 8) |
| call_arg | callee: (ram, 0x4464c0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0056e580["FUN_0056e580"]
    FUN_00442ad0_caller["FUN_00442ad0"]
    FUN_00442ad0_caller --> FUN_0056e580
    FUN_0043dc10_callee["FUN_0043dc10"]
    FUN_0056e580 -->|"call"| FUN_0043dc10_callee
    FUN_006a0050_callee["FUN_006a0050"]
    FUN_0056e580 -->|"call"| FUN_006a0050_callee
    FUN_0069f2b0_callee["FUN_0069f2b0"]
    FUN_0056e580 -->|"call"| FUN_0069f2b0_callee
    FUN_0055c180_callee["FUN_0055c180"]
    FUN_0056e580 -->|"call"| FUN_0055c180_callee
    FUN_004464c0_callee["FUN_004464c0"]
    FUN_0056e580 -->|"call"| FUN_004464c0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00442ad0` | `—` | `0x442ad0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0043dc10` | `—` | `0x43dc10` | `0x56e591` | No | No |  |
| `FUN_006a0050` | `—` | `0x6a0050` | `0x56e5a0` | No | No |  |
| `FUN_0069f2b0` | `—` | `0x69f2b0` | `0x56e5ad` | No | No |  |
| `FUN_0055c180` | `—` | `0x55c180` | `0x56e5bc` | No | No |  |
| `FUN_004464c0` | `—` | `0x4464c0` | `0x56e5c3` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x442d06` | FUN_00442ad0 | — | UNCONDITIONAL_CALL | Yes | Yes |
