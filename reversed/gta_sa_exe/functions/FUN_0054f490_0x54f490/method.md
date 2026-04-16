# Function: `FUN_0054f490`

| Property | Value |
| -------- | ----- |
| **Address** | `0x54f490` |
| **Signature** | `undefined FUN_0054f490(void)` |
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
    BB0["Block 0\n0x54f490\n0x54f49e"]
    BB1["Block 1\n0x54f4a0\n0x54f4a5"]
    BB2["Block 2\n0x54f4ab\n0x54f4b3"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x54f490 | 0x54f49e | 0 | 2 |
| 1 | 0x54f4a0 | 0x54f4a5 | 1 | 1 |
| 2 | 0x54f4ab | 0x54f4b3 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4, 4) |
| call_arg | callee: (ram, 0x54f3b0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0054f490["FUN_0054f490"]
    Unwind_0083c6b0_caller["Unwind@0083c6b0"]
    Unwind_0083c6b0_caller --> FUN_0054f490
    FUN_00535e97_caller["FUN_00535e97"]
    FUN_00535e97_caller --> FUN_0054f490
    FUN_0050a870_caller["FUN_0050a870"]
    FUN_0050a870_caller --> FUN_0054f490
    Unwind_0083c8d0_caller["Unwind@0083c8d0"]
    Unwind_0083c8d0_caller --> FUN_0054f490
    Unwind_0083c7b0_caller["Unwind@0083c7b0"]
    Unwind_0083c7b0_caller --> FUN_0054f490
    FUN_0054f3b0_callee["FUN_0054f3b0"]
    FUN_0054f490 -->|"call"| FUN_0054f3b0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Unwind@0083c6b0` | `—` | `0x83c6b0` |
| `FUN_00535e97` | `—` | `0x535e97` |
| `FUN_0050a870` | `—` | `0x50a870` |
| `Unwind@0083c8d0` | `—` | `0x83c8d0` |
| `Unwind@0083c7b0` | `—` | `0x83c7b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0054f3b0` | `—` | `0x54f3b0` | `0x54f4a0` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x535edd` | FUN_00535e97 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83c6b3` | Unwind@0083c6b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83c7b3` | Unwind@0083c7b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83c8d3` | Unwind@0083c8d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50a958` | FUN_0050a870 | — | UNCONDITIONAL_CALL | Yes | Yes |
