# Function: `FUN_00f73538`

| Property | Value |
| -------- | ----- |
| **Address** | `0xf73538` |
| **Signature** | `undefined FUN_00f73538(void)` |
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
    BB0["Block 0\n0xf73538\n0xf735a5"]
    BB1["Block 1\n0xf735a7\n0xf735c0"]
    BB2["Block 2\n0xf735c2\n0xf735de"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0xf73538 | 0xf735a5 | 0 | 1 |
| 1 | 0xf735a7 | 0xf735c0 | 2 | 2 |
| 2 | 0xf735c2 | 0xf735de | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `extraout_EDX` | local | 1 |
| `in_AC` | local | 1 |
| `in_EAX` | local | 1 |
| `in_ID` | local | 1 |
| `in_SS` | local | 1 |
| `in_VIF` | local | 1 |
| `in_VIP` | local | 1 |
| `sVar1` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x11, 4) |
| call_arg | callee: (const, 0x12, 4) |
| call_arg | callee: (ram, 0x17478e08, 8) |
| call_arg | callee: (const, 0x11, 4) |
| call_arg | callee: (const, 0x12, 4) |
| return | ['(const, 0x0, 4)', '(VARIABLE, 0x0, 8)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00f73538["FUN_00f73538"]
    FUN_00f73370_caller["FUN_00f73370"]
    FUN_00f73370_caller --> FUN_00f73538
    None_callee[""]
    FUN_00f73538 -->|"call"| None_callee
    None_callee[""]
    FUN_00f73538 -->|"call"| None_callee
    None_callee[""]
    FUN_00f73538 -->|"call"| None_callee
    None_callee[""]
    FUN_00f73538 -->|"call"| None_callee
    None_callee[""]
    FUN_00f73538 -->|"call"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00f73370` | `—` | `0xf73370` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x11, 4)` | `—` | `(const, 0x11, 4)` | `0xf7354c` | No | No |  |
| `(const, 0x12, 4)` | `—` | `(const, 0x12, 4)` | `0xf7354c` | No | No |  |
| `0x17478e08` | `—` | `0x17478e08` | `0xf73566` | No | No |  |
| `(const, 0x11, 4)` | `—` | `(const, 0x11, 4)` | `0xf735d3` | No | No |  |
| `(const, 0x12, 4)` | `—` | `(const, 0x12, 4)` | `0xf735d3` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0xf7352a` | FUN_00f73370 | — | UNCONDITIONAL_CALL | Yes | Yes |
