# Function: `FUN_006f5570`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6f5570` |
| **Signature** | `undefined FUN_006f5570(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x6f5570\n0x6f5580"]
    BB1["Block 1\n0x6f55a8\n0x6f55aa"]
    BB2["Block 2\n0x6f55ac\n0x6f55b4"]
    BB3["Block 3\n0x6f55b9\n0x6f55ba"]
    BB4["Block 4\n0x6f5582\n0x6f5588"]
    BB5["Block 5\n0x6f5599\n0x6f55a7"]
    BB6["Block 6\n0x6f558a\n0x6f5598"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6f5570 | 0x6f5580 | 0 | 2 |
| 1 | 0x6f55a8 | 0x6f55aa | 1 | 2 |
| 2 | 0x6f55ac | 0x6f55b4 | 1 | 1 |
| 3 | 0x6f55b9 | 0x6f55ba | 2 | 0 |
| 4 | 0x6f5582 | 0x6f5588 | 1 | 2 |
| 5 | 0x6f5599 | 0x6f55a7 | 1 | 0 |
| 6 | 0x6f558a | 0x6f5598 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6d6480, 8) |
| call_arg | callee: (ram, 0x6e1a60, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x6e1a60, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x6e1a60, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_006f5570["FUN_006f5570"]
    FUN_006d6480_callee["FUN_006d6480"]
    FUN_006f5570 -->|"call"| FUN_006d6480_callee
    FUN_006e1a60_callee["FUN_006e1a60"]
    FUN_006f5570 -->|"call"| FUN_006e1a60_callee
    FUN_006e1a60_callee["FUN_006e1a60"]
    FUN_006f5570 -->|"call"| FUN_006e1a60_callee
    FUN_006e1a60_callee["FUN_006e1a60"]
    FUN_006f5570 -->|"call"| FUN_006e1a60_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_006d6480` | `—` | `0x6d6480` | `0x6f5573` | No | No |  |
| `FUN_006e1a60` | `—` | `0x6e1a60` | `0x6f5592` | No | No |  |
| `FUN_006e1a60` | `—` | `0x6e1a60` | `0x6f55a1` | No | No |  |
| `FUN_006e1a60` | `—` | `0x6e1a60` | `0x6f55b4` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x8723b4` | — | — | DATA | No | Yes |
