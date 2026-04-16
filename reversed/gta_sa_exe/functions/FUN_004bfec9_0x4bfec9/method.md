# Function: `FUN_004bfec9`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4bfec9` |
| **Signature** | `undefined FUN_004bfec9(void)` |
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
    BB0["Block 0\n0x4bfec9\n0x4bfef1"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4bfec9 | 0x4bfef1 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_EAX` | local | 1 |
| `in_stack_0000001c` | local | 1 |
| `uStack00000024` | local | 2 |
| `unaff_EBX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x5effe0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004bfec9["FUN_004bfec9"]
    FUN_004014c1_caller["FUN_004014c1"]
    FUN_004014c1_caller --> FUN_004bfec9
    FUN_005effe0_callee["FUN_005effe0"]
    FUN_004bfec9 -->|"call"| FUN_005effe0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004014c1` | `—` | `0x4014c1` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005effe0` | `—` | `0x5effe0` | `0x4bfedb` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4014d3` | FUN_004014c1 | — | UNCONDITIONAL_CALL | Yes | Yes |
