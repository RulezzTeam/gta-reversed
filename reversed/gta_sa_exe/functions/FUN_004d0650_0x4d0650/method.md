# Function: `FUN_004d0650`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4d0650` |
| **Signature** | `undefined FUN_004d0650(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x4d0650\n0x4d0659"]
    BB1["Block 1\n0x4d065f\n0x4d0670"]
    BB2["Block 2\n0x4d0682\n0x4d068d"]
    BB3["Block 3\n0x4d0694\n0x4d0694"]
    BB4["Block 4\n0x4d068f\n0x4d0692"]
    BB5["Block 5\n0x4d0697\n0x4d06b4"]
    BB6["Block 6\n0x4d0672\n0x4d0681"]
    BB7["Block 7\n0x4d065b\n0x4d065e"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB7
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB6
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4d0650 | 0x4d0659 | 0 | 2 |
| 1 | 0x4d065f | 0x4d0670 | 1 | 2 |
| 2 | 0x4d0682 | 0x4d068d | 1 | 2 |
| 3 | 0x4d0694 | 0x4d0694 | 1 | 1 |
| 4 | 0x4d068f | 0x4d0692 | 1 | 1 |
| 5 | 0x4d0697 | 0x4d06b4 | 2 | 0 |
| 6 | 0x4d0672 | 0x4d0681 | 1 | 0 |
| 7 | 0x4d065b | 0x4d065e | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 4 |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4d0350, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4d0350, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_004d0650["FUN_004d0650"]
    FUN_004cea80_caller["FUN_004cea80"]
    FUN_004cea80_caller --> FUN_004d0650
    FUN_004d0350_callee["FUN_004d0350"]
    FUN_004d0650 -->|"call"| FUN_004d0350_callee
    FUN_004d0350_callee["FUN_004d0350"]
    FUN_004d0650 -->|"call"| FUN_004d0350_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004cea80` | `—` | `0x4cea80` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004d0350` | `—` | `0x4d0350` | `0x4d0679` | No | No |  |
| `FUN_004d0350` | `—` | `0x4d0350` | `0x4d06ac` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4ceaf4` | FUN_004cea80 | — | UNCONDITIONAL_CALL | Yes | Yes |
