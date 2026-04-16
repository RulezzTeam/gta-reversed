# Function: `FUN_004d1150`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4d1150` |
| **Signature** | `undefined FUN_004d1150(void)` |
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
    BB0["Block 0\n0x4d1150\n0x4d115b"]
    BB1["Block 1\n0x4d115d\n0x4d1162"]
    BB2["Block 2\n0x4d1164\n0x4d1172"]
    BB3["Block 3\n0x4d117b\n0x4d117e"]
    BB4["Block 4\n0x4d1174\n0x4d117a"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4d1150 | 0x4d115b | 0 | 2 |
| 1 | 0x4d115d | 0x4d1162 | 1 | 2 |
| 2 | 0x4d1164 | 0x4d1172 | 1 | 2 |
| 3 | 0x4d117b | 0x4d117e | 3 | 0 |
| 4 | 0x4d1174 | 0x4d117a | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x72f500, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_004d1150["FUN_004d1150"]
    FUN_004cf800_caller["FUN_004cf800"]
    FUN_004cf800_caller --> FUN_004d1150
    FUN_0072f500_callee["FUN_0072f500"]
    FUN_004d1150 -->|"call"| FUN_0072f500_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004cf800` | `—` | `0x4cf800` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0072f500` | `—` | `0x72f500` | `0x4d1165` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4cf875` | FUN_004cf800 | — | UNCONDITIONAL_CALL | Yes | Yes |
