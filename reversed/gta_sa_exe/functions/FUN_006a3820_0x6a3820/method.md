# Function: `FUN_006a3820`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6a3820` |
| **Signature** | `undefined FUN_006a3820(void)` |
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
    BB0["Block 0\n0x6a3820\n0x6a382a"]
    BB1["Block 1\n0x6a382c\n0x6a3833"]
    BB2["Block 2\n0x6a3840\n0x6a3841"]
    BB3["Block 3\n0x6a3835\n0x6a383a"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6a3820 | 0x6a382a | 0 | 2 |
| 1 | 0x6a382c | 0x6a3833 | 1 | 2 |
| 2 | 0x6a3840 | 0x6a3841 | 2 | 0 |
| 3 | 0x6a3835 | 0x6a383a | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 1 |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x44d520, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x1, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_006a3820["FUN_006a3820"]
    FUN_006b4800_caller["FUN_006b4800"]
    FUN_006b4800_caller --> FUN_006a3820
    thunk_FUN_0156e9c0_callee["thunk_FUN_0156e9c0"]
    FUN_006a3820 -->|"call"| thunk_FUN_0156e9c0_callee
    None_callee[""]
    FUN_006a3820 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006b4800` | `—` | `0x6b4800` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `thunk_FUN_0156e9c0` | `—` | `0x44d520` | `0x6a382c` | No | Yes | FUN_0156e9c0 |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x6a383a` | Yes | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6b5275` | FUN_006b4800 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b52b8` | FUN_006b4800 | — | UNCONDITIONAL_CALL | Yes | Yes |
