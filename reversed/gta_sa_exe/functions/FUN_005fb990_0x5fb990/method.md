# Function: `FUN_005fb990`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5fb990` |
| **Signature** | `undefined FUN_005fb990(void)` |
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
    BB0["Block 0\n0x5fb990\n0x5fb99a"]
    BB1["Block 1\n0x5fb9a0\n0x5fb9a3"]
    BB2["Block 2\n0x5fb9a5\n0x5fb9a8"]
    BB3["Block 3\n0x5fb9ad\n0x5fb9b4"]
    BB4["Block 4\n0x5fb9b6\n0x5fb9b9"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5fb990 | 0x5fb99a | 0 | 1 |
| 1 | 0x5fb9a0 | 0x5fb9a3 | 2 | 2 |
| 2 | 0x5fb9a5 | 0x5fb9a8 | 1 | 1 |
| 3 | 0x5fb9ad | 0x5fb9b4 | 2 | 2 |
| 4 | 0x5fb9b6 | 0x5fb9b9 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 3 |
| `in_ECX` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5f80d0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005fb990["FUN_005fb990"]
    Unwind_0083e4b0_caller["Unwind@0083e4b0"]
    Unwind_0083e4b0_caller --> FUN_005fb990
    FUN_005f80d0_callee["FUN_005f80d0"]
    FUN_005fb990 -->|"call"| FUN_005f80d0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Unwind@0083e4b0` | `—` | `0x83e4b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005f80d0` | `—` | `0x5f80d0` | `0x5fb9a8` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x83e4b6` | Unwind@0083e4b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
