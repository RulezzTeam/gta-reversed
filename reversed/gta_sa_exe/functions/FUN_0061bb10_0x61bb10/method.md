# Function: `FUN_0061bb10`

| Property | Value |
| -------- | ----- |
| **Address** | `0x61bb10` |
| **Signature** | `undefined FUN_0061bb10(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x61bb10\n0x61bb18"]
    BB1["Block 1\n0x61bb1a\n0x61bb26"]
    BB2["Block 2\n0x61bb2a\n0x61bb2f"]
    BB3["Block 3\n0x61bb31\n0x61bb34"]
    BB4["Block 4\n0x61bb37\n0x61bb5d"]
    BB5["Block 5\n0x61bb79\n0x61bb7d"]
    BB6["Block 6\n0x61bb7f\n0x61bb81"]
    BB7["Block 7\n0x61bb9d\n0x61bbb4"]
    BB8["Block 8\n0x61bb83\n0x61bb9a"]
    BB9["Block 9\n0x61bb5f\n0x61bb76"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB9
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x61bb10 | 0x61bb18 | 0 | 2 |
| 1 | 0x61bb1a | 0x61bb26 | 1 | 1 |
| 2 | 0x61bb2a | 0x61bb2f | 2 | 2 |
| 3 | 0x61bb31 | 0x61bb34 | 1 | 1 |
| 4 | 0x61bb37 | 0x61bb5d | 2 | 2 |
| 5 | 0x61bb79 | 0x61bb7d | 1 | 2 |
| 6 | 0x61bb7f | 0x61bb81 | 1 | 2 |
| 7 | 0x61bb9d | 0x61bbb4 | 2 | 0 |
| 8 | 0x61bb83 | 0x61bb9a | 1 | 0 |
| 9 | 0x61bb5f | 0x61bb76 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `uVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4d4410, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4cebe0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x4cebc0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x4cebe0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0061bb10["FUN_0061bb10"]
    FUN_0061bf20_caller["FUN_0061bf20"]
    FUN_0061bf20_caller --> FUN_0061bb10
    FUN_004d4410_callee["FUN_004d4410"]
    FUN_0061bb10 -->|"call"| FUN_004d4410_callee
    FUN_004cebe0_callee["FUN_004cebe0"]
    FUN_0061bb10 -->|"call"| FUN_004cebe0_callee
    FUN_004cebc0_callee["FUN_004cebc0"]
    FUN_0061bb10 -->|"call"| FUN_004cebc0_callee
    FUN_004cebe0_callee["FUN_004cebe0"]
    FUN_0061bb10 -->|"call"| FUN_004cebe0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0061bf20` | `—` | `0x61bf20` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004d4410` | `—` | `0x4d4410` | `0x61bb4b` | No | No |  |
| `FUN_004cebe0` | `—` | `0x4cebe0` | `0x61bb65` | No | No |  |
| `FUN_004cebc0` | `—` | `0x4cebc0` | `0x61bb89` | No | No |  |
| `FUN_004cebe0` | `—` | `0x4cebe0` | `0x61bba3` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x61c08c` | FUN_0061bf20 | — | UNCONDITIONAL_CALL | Yes | Yes |
