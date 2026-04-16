# Function: `FUN_00514860`

| Property | Value |
| -------- | ----- |
| **Address** | `0x514860` |
| **Signature** | `undefined FUN_00514860(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x514860\n0x514885"]
    BB1["Block 1\n0x514887\n0x51488a"]
    BB2["Block 2\n0x51488c\n0x51488c"]
    BB3["Block 3\n0x514896\n0x51494f"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x514860 | 0x514885 | 0 | 2 |
| 1 | 0x514887 | 0x51488a | 1 | 2 |
| 2 | 0x51488c | 0x51488c | 2 | 1 |
| 3 | 0x514896 | 0x51494f | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `extraout_ECX` | local | 1 |
| `fStack_14` | local | 6 |
| `fStack_18` | local | 6 |
| `uStack_1c` | local | 6 |
| `uStack_20` | local | 6 |
| `uStack_4` | local | 7 |
| `uStack_c` | local | 7 |
| `uVar1` | local | 2 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x50ab50, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x7170c0, 8) |
| call_arg | callee: (ram, 0x727b60, 8) |
| call_arg | callee: (ram, 0x7170c0, 8) |
| call_arg | callee: (ram, 0x727b60, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00514860["FUN_00514860"]
    FUN_0053e230_caller["FUN_0053e230"]
    FUN_0053e230_caller --> FUN_00514860
    FUN_0050ab50_callee["FUN_0050ab50"]
    FUN_00514860 -->|"call"| FUN_0050ab50_callee
    None_callee[""]
    FUN_00514860 --->|"indirect"| None_callee
    FUN_007170c0_callee["FUN_007170c0"]
    FUN_00514860 -->|"call"| FUN_007170c0_callee
    thunk_FUN_00409737_callee["thunk_FUN_00409737"]
    FUN_00514860 -->|"call"| thunk_FUN_00409737_callee
    FUN_007170c0_callee["FUN_007170c0"]
    FUN_00514860 -->|"call"| FUN_007170c0_callee
    thunk_FUN_00409737_callee["thunk_FUN_00409737"]
    FUN_00514860 -->|"call"| thunk_FUN_00409737_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0053e230` | `—` | `0x53e230` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0050ab50` | `—` | `0x50ab50` | `0x514878` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5148a0` | Yes | No |  |
| `FUN_007170c0` | `—` | `0x7170c0` | `0x5148e1` | No | No |  |
| `thunk_FUN_00409737` | `—` | `0x727b60` | `0x5148ec` | No | Yes | FUN_00409737 |
| `FUN_007170c0` | `—` | `0x7170c0` | `0x51493c` | No | No |  |
| `thunk_FUN_00409737` | `—` | `0x727b60` | `0x514947` | No | Yes | FUN_00409737 |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5af8c0` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53e2b4` | FUN_0053e230 | — | UNCONDITIONAL_CALL | Yes | Yes |
