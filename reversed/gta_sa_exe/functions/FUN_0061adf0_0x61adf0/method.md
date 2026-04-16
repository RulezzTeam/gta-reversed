# Function: `FUN_0061adf0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x61adf0` |
| **Signature** | `undefined FUN_0061adf0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x61adf0\n0x61adf8"]
    BB1["Block 1\n0x61ae12\n0x61ae26"]
    BB2["Block 2\n0x61adfa\n0x61ae10"]
    BB3["Block 3\n0x61ae2b\n0x61ae3f"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x61adf0 | 0x61adf8 | 0 | 2 |
| 1 | 0x61ae12 | 0x61ae26 | 1 | 1 |
| 2 | 0x61adfa | 0x61ae10 | 1 | 1 |
| 3 | 0x61ae2b | 0x61ae3f | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `uVar1` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4d4410, 8) |
| call_arg | callee: (ram, 0x4d4610, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4cebe0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0061adf0["FUN_0061adf0"]
    FUN_0061bcb0_caller["FUN_0061bcb0"]
    FUN_0061bcb0_caller --> FUN_0061adf0
    FUN_004d4410_callee["FUN_004d4410"]
    FUN_0061adf0 -->|"call"| FUN_004d4410_callee
    FUN_004d4610_callee["FUN_004d4610"]
    FUN_0061adf0 -->|"call"| FUN_004d4610_callee
    FUN_004cebe0_callee["FUN_004cebe0"]
    FUN_0061adf0 -->|"call"| FUN_004cebe0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0061bcb0` | `—` | `0x61bcb0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004d4410` | `—` | `0x4d4410` | `0x61ae0b` | No | No |  |
| `FUN_004d4610` | `—` | `0x4d4610` | `0x61ae26` | No | No |  |
| `FUN_004cebe0` | `—` | `0x4cebe0` | `0x61ae39` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x61bd37` | FUN_0061bcb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
