# Function: `FUN_0046ad70`

| Property | Value |
| -------- | ----- |
| **Address** | `0x46ad70` |
| **Signature** | `undefined FUN_0046ad70(void)` |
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
    BB0["Block 0\n0x46ad70\n0x46ada3"]
    BB1["Block 1\n0x46ada5\n0x46ada6"]
    BB2["Block 2\n0x46adab\n0x46add0"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x46ad70 | 0x46ada3 | 0 | 2 |
| 1 | 0x46ada5 | 0x46ada6 | 1 | 1 |
| 2 | 0x46adab | 0x46add0 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `puStack_8` | local | 4 |
| `pvStack_c` | local | 4 |
| `uStack_4` | local | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4, 4) |
| call_arg | callee: (ram, 0x571a00, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x61a3d0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0046ad70["FUN_0046ad70"]
    Unwind_0083e270_caller["Unwind@0083e270"]
    Unwind_0083e270_caller --> FUN_0046ad70
    FUN_0046ad50_caller["FUN_0046ad50"]
    FUN_0046ad50_caller --> FUN_0046ad70
    FUN_00571a00_callee["FUN_00571a00"]
    FUN_0046ad70 -->|"call"| FUN_00571a00_callee
    FUN_0061a3d0_callee["FUN_0061a3d0"]
    FUN_0046ad70 -->|"call"| FUN_0061a3d0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Unwind@0083e270` | `—` | `0x83e270` |
| `FUN_0046ad50` | `—` | `0x46ad50` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00571a00` | `—` | `0x571a00` | `0x46ada6` | No | No |  |
| `FUN_0061a3d0` | `—` | `0x61a3d0` | `0x46adbc` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x83e273` | Unwind@0083e270 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46ad53` | FUN_0046ad50 | — | UNCONDITIONAL_CALL | Yes | Yes |
