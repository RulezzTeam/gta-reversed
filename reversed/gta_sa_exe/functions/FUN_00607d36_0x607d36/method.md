# Function: `FUN_00607d36`

| Property | Value |
| -------- | ----- |
| **Address** | `0x607d36` |
| **Signature** | `undefined FUN_00607d36(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x607d36\n0x607d7b"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x607d36 | 0x607d7b | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_stack_000009a0` | local | 1 |
| `in_stack_000009a4` | local | 1 |
| `in_stack_000009a8` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4650a0, 8) |
| call_arg | callee: (ram, 0x6076b0, 8) |
| call_arg | callee: (ram, 0x4684f0, 8) |
| call_arg | callee: (ram, 0x607050, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00607d36["FUN_00607d36"]
    FUN_0040168c_caller["FUN_0040168c"]
    FUN_0040168c_caller --> FUN_00607d36
    thunk_FUN_01564280_callee["thunk_FUN_01564280"]
    FUN_00607d36 -->|"call"| thunk_FUN_01564280_callee
    FUN_006076b0_callee["FUN_006076b0"]
    FUN_00607d36 -->|"call"| FUN_006076b0_callee
    FUN_004684f0_callee["FUN_004684f0"]
    FUN_00607d36 -->|"call"| FUN_004684f0_callee
    FUN_00607050_callee["FUN_00607050"]
    FUN_00607d36 -->|"call"| FUN_00607050_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0040168c` | `—` | `0x40168c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `thunk_FUN_01564280` | `—` | `0x4650a0` | `0x607d3a` | No | Yes | FUN_01564280 |
| `FUN_006076b0` | `—` | `0x6076b0` | `0x607d4c` | No | No |  |
| `FUN_004684f0` | `—` | `0x4684f0` | `0x607d69` | No | No |  |
| `FUN_00607050` | `—` | `0x607050` | `0x607d70` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x401692` | FUN_0040168c | — | UNCONDITIONAL_CALL | Yes | Yes |
