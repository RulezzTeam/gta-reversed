# Function: `FUN_004dc2b0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4dc2b0` |
| **Signature** | `undefined FUN_004dc2b0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x4dc2b0\n0x4dc2b8"]
    BB1["Block 1\n0x4dc2be\n0x4dc2e0"]
    BB2["Block 2\n0x4dc2e2\n0x4dc2f6"]
    BB3["Block 3\n0x4dc2f9\n0x4dc2fe"]
    BB4["Block 4\n0x4dc300\n0x4dc30c"]
    BB5["Block 5\n0x4dc30f\n0x4dc313"]
    BB6["Block 6\n0x4dc2ba\n0x4dc2bd"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB6
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4dc2b0 | 0x4dc2b8 | 0 | 2 |
| 1 | 0x4dc2be | 0x4dc2e0 | 1 | 2 |
| 2 | 0x4dc2e2 | 0x4dc2f6 | 1 | 1 |
| 3 | 0x4dc2f9 | 0x4dc2fe | 2 | 2 |
| 4 | 0x4dc300 | 0x4dc30c | 1 | 1 |
| 5 | 0x4dc30f | 0x4dc313 | 2 | 0 |
| 6 | 0x4dc2ba | 0x4dc2bd | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `DVar1` | local | 2 |
| `hFile` | local | 1 |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |
| call_arg | callee: (ram, 0x8580a0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x858090, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x858074, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |

## Call Graph

```mermaid
flowchart LR
    FUN_004dc2b0["FUN_004dc2b0"]
    FUN_004e0a70_caller["FUN_004e0a70"]
    FUN_004e0a70_caller --> FUN_004dc2b0
    FUN_004f2810_caller["FUN_004f2810"]
    FUN_004f2810_caller --> FUN_004dc2b0
    FUN_004f35f0_caller["FUN_004f35f0"]
    FUN_004f35f0_caller --> FUN_004dc2b0
    FUN_004e0d20_caller["FUN_004e0d20"]
    FUN_004e0d20_caller --> FUN_004dc2b0
    None_callee[""]
    FUN_004dc2b0 -->|"call"| None_callee
    None_callee[""]
    FUN_004dc2b0 -->|"call"| None_callee
    None_callee[""]
    FUN_004dc2b0 -->|"call"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004e0a70` | `—` | `0x4e0a70` |
| `FUN_004f2810` | `—` | `0x4f2810` |
| `FUN_004f35f0` | `—` | `0x4f35f0` |
| `FUN_004e0d20` | `—` | `0x4e0d20` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `0x8580a0` | `—` | `0x8580a0` | `0x4dc2d4` | No | No |  |
| `0x858090` | `—` | `0x858090` | `0x4dc2eb` | No | No |  |
| `0x858074` | `—` | `0x858074` | `0x4dc306` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4e0b90` | FUN_004e0a70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e0e47` | FUN_004e0d20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f2824` | FUN_004f2810 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f36f1` | FUN_004f35f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
