# Function: `FUN_004be30b`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4be30b` |
| **Signature** | `undefined FUN_004be30b(void)` |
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
    BB0["Block 0\n0x4be30b\n0x4be794"]
    BB1["Block 1\n0x4be796\n0x4be7a1"]
    BB2["Block 2\n0x4be7a3\n0x4be7ad"]
    BB3["Block 3\n0x4be7b2\n0x4be7c9"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4be30b | 0x4be794 | 0 | 2 |
| 1 | 0x4be796 | 0x4be7a1 | 1 | 2 |
| 2 | 0x4be7a3 | 0x4be7ad | 1 | 1 |
| 3 | 0x4be7b2 | 0x4be7c9 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 1 |
| `in_EAX` | local | 1 |
| `in_stack_00000018` | local | 1 |
| `in_stack_000000fc` | local | 1 |
| `unaff_ESI` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x5df8f0, 8) |
| call_arg | callee: (ram, 0x421050, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004be30b["FUN_004be30b"]
    FUN_0040235e_caller["FUN_0040235e"]
    FUN_0040235e_caller --> FUN_004be30b
    FUN_005df8f0_callee["FUN_005df8f0"]
    FUN_004be30b -->|"call"| FUN_005df8f0_callee
    thunk_FUN_0156fc20_callee["thunk_FUN_0156fc20"]
    FUN_004be30b -->|"call"| thunk_FUN_0156fc20_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0040235e` | `—` | `0x40235e` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005df8f0` | `—` | `0x5df8f0` | `0x4be79a` | No | No |  |
| `thunk_FUN_0156fc20` | `—` | `0x421050` | `0x4be7ad` | No | Yes | FUN_0156fc20 |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x402369` | FUN_0040235e | — | UNCONDITIONAL_CALL | Yes | Yes |
