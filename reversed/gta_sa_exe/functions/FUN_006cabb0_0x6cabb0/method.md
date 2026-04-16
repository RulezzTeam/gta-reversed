# Function: `FUN_006cabb0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6cabb0` |
| **Signature** | `undefined FUN_006cabb0(void)` |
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
    BB0["Block 0\n0x6cabb0\n0x6cabd0"]
    BB1["Block 1\n0x6cabd2\n0x6cabf9"]
    BB2["Block 2\n0x6cabfe\n0x6cac07"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6cabb0 | 0x6cabd0 | 0 | 2 |
| 1 | 0x6cabd2 | 0x6cabf9 | 1 | 1 |
| 2 | 0x6cabfe | 0x6cac07 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6c20e0, 8) |
| call_arg | callee: (ram, 0x6c21c0, 8) |
| call_arg | callee: (ram, 0x6c21c0, 8) |
| call_arg | callee: (ram, 0x6c21c0, 8) |
| call_arg | callee: (ram, 0x6c21c0, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_006cabb0["FUN_006cabb0"]
    FUN_006c20e0_callee["FUN_006c20e0"]
    FUN_006cabb0 -->|"call"| FUN_006c20e0_callee
    FUN_006c21c0_callee["FUN_006c21c0"]
    FUN_006cabb0 -->|"call"| FUN_006c21c0_callee
    FUN_006c21c0_callee["FUN_006c21c0"]
    FUN_006cabb0 -->|"call"| FUN_006c21c0_callee
    FUN_006c21c0_callee["FUN_006c21c0"]
    FUN_006cabb0 -->|"call"| FUN_006c21c0_callee
    FUN_006c21c0_callee["FUN_006c21c0"]
    FUN_006cabb0 -->|"call"| FUN_006c21c0_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_006c20e0` | `—` | `0x6c20e0` | `0x6cabbc` | No | No |  |
| `FUN_006c21c0` | `—` | `0x6c21c0` | `0x6cabd8` | No | No |  |
| `FUN_006c21c0` | `—` | `0x6c21c0` | `0x6cabe3` | No | No |  |
| `FUN_006c21c0` | `—` | `0x6c21c0` | `0x6cabee` | No | No |  |
| `FUN_006c21c0` | `—` | `0x6c21c0` | `0x6cabf9` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x871a10` | — | — | DATA | No | Yes |
