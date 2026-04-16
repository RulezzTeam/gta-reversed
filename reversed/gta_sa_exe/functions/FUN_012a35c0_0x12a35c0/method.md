# Function: `FUN_012a35c0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x12a35c0` |
| **Signature** | `undefined FUN_012a35c0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x12a35c0\n0x12a3657"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x12a35c0 | 0x12a3657 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `pcStack_8` | local | 6 |
| `pcStack_c` | local | 6 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0xf73990, 8) |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x12a36a0, 8) |
| call_arg | callee: (ram, 0x108b100, 8) |
| call_arg | callee: (ram, 0x12a36a0, 8) |
| call_arg | callee: (ram, 0x108b100, 8) |
| call_arg | callee: (ram, 0x115ae00, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_012a35c0["FUN_012a35c0"]
    FUN_011d3380_caller["FUN_011d3380"]
    FUN_011d3380_caller --> FUN_012a35c0
    FUN_00f73990_callee["FUN_00f73990"]
    FUN_012a35c0 -->|"call"| FUN_00f73990_callee
    FUN_012a36a0_callee["FUN_012a36a0"]
    FUN_012a35c0 -->|"call"| FUN_012a36a0_callee
    FUN_0108b100_callee["FUN_0108b100"]
    FUN_012a35c0 -->|"call"| FUN_0108b100_callee
    FUN_012a36a0_callee["FUN_012a36a0"]
    FUN_012a35c0 -->|"call"| FUN_012a36a0_callee
    FUN_0108b100_callee["FUN_0108b100"]
    FUN_012a35c0 -->|"call"| FUN_0108b100_callee
    _memset_callee["_memset"]
    FUN_012a35c0 -->|"call"| _memset_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_011d3380` | `—` | `0x11d3380` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00f73990` | `—` | `0xf73990` | `0x12a35cc` | No | No |  |
| `FUN_012a36a0` | `—` | `0x12a36a0` | `0x12a35fd` | No | No |  |
| `FUN_0108b100` | `—` | `0x108b100` | `0x12a360d` | No | No |  |
| `FUN_012a36a0` | `—` | `0x12a36a0` | `0x12a3620` | No | No |  |
| `FUN_0108b100` | `—` | `0x108b100` | `0x12a3633` | No | No |  |
| `_memset` | `—` | `0x115ae00` | `0x12a3649` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x11d339e` | FUN_011d3380 | — | UNCONDITIONAL_CALL | Yes | Yes |
