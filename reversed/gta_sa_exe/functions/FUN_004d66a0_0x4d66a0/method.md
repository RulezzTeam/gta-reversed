# Function: `FUN_004d66a0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4d66a0` |
| **Signature** | `undefined FUN_004d66a0(void)` |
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
    BB0["Block 0\n0x4d66a0\n0x4d6715"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4d66a0 | 0x4d6715 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `in_EAX` | local | 1 |
| `pbVar3` | local | 1 |
| `uStack_4` | local | 3 |
| `uStack_8` | local | 6 |
| `uVar2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4d5f50, 8) |
| call_arg | callee: (ram, 0x7f0dc0, 8) |
| call_arg | callee: (ram, 0x4cf140, 8) |
| call_arg | callee: (ram, 0x7f0dc0, 8) |
| call_arg | callee: (ram, 0x4cf190, 8) |
| global_write | addr: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004d66a0["FUN_004d66a0"]
    FUN_004d6720_caller["FUN_004d6720"]
    FUN_004d6720_caller --> FUN_004d66a0
    FUN_004d5f50_callee["FUN_004d5f50"]
    FUN_004d66a0 -->|"call"| FUN_004d5f50_callee
    FUN_007f0dc0_callee["FUN_007f0dc0"]
    FUN_004d66a0 -->|"call"| FUN_007f0dc0_callee
    FUN_004cf140_callee["FUN_004cf140"]
    FUN_004d66a0 -->|"call"| FUN_004cf140_callee
    FUN_007f0dc0_callee["FUN_007f0dc0"]
    FUN_004d66a0 -->|"call"| FUN_007f0dc0_callee
    FUN_004cf190_callee["FUN_004cf190"]
    FUN_004d66a0 -->|"call"| FUN_004cf190_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004d6720` | `—` | `0x4d6720` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004d5f50` | `—` | `0x4d5f50` | `0x4d66b0` | No | No |  |
| `FUN_007f0dc0` | `—` | `0x7f0dc0` | `0x4d66cb` | No | No |  |
| `FUN_004cf140` | `—` | `0x4cf140` | `0x4d66da` | No | No |  |
| `FUN_007f0dc0` | `—` | `0x7f0dc0` | `0x4d66f1` | No | No |  |
| `FUN_004cf190` | `—` | `0x4cf190` | `0x4d6702` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4d6752` | FUN_004d6720 | — | UNCONDITIONAL_CALL | Yes | Yes |
