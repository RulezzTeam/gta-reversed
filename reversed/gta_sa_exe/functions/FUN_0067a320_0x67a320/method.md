# Function: `FUN_0067a320`

| Property | Value |
| -------- | ----- |
| **Address** | `0x67a320` |
| **Signature** | `undefined FUN_0067a320(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x67a320\n0x67a331"]
    BB1["Block 1\n0x67a333\n0x67a33a"]
    BB2["Block 2\n0x67a35d\n0x67a371"]
    BB3["Block 3\n0x67a33c\n0x67a33d"]
    BB4["Block 4\n0x67a376\n0x67a378"]
    BB5["Block 5\n0x67a33f\n0x67a35a"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x67a320 | 0x67a331 | 0 | 2 |
| 1 | 0x67a333 | 0x67a33a | 1 | 2 |
| 2 | 0x67a35d | 0x67a371 | 1 | 1 |
| 3 | 0x67a33c | 0x67a33d | 1 | 2 |
| 4 | 0x67a376 | 0x67a378 | 3 | 0 |
| 5 | 0x67a33f | 0x67a35a | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 1 |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5df8f0, 8) |
| call_arg | callee: (ram, 0x5effe0, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x5effe0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0067a320["FUN_0067a320"]
    FUN_005df8f0_callee["FUN_005df8f0"]
    FUN_0067a320 -->|"call"| FUN_005df8f0_callee
    FUN_005effe0_callee["FUN_005effe0"]
    FUN_0067a320 -->|"call"| FUN_005effe0_callee
    FUN_005effe0_callee["FUN_005effe0"]
    FUN_0067a320 -->|"call"| FUN_005effe0_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005df8f0` | `—` | `0x5df8f0` | `0x67a32a` | No | No |  |
| `FUN_005effe0` | `—` | `0x5effe0` | `0x67a353` | No | No |  |
| `FUN_005effe0` | `—` | `0x5effe0` | `0x67a371` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x680ea5` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
