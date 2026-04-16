# Function: `FUN_007cb8b0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7cb8b0` |
| **Signature** | `undefined FUN_007cb8b0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x7cb8b0\n0x7cb8fb"]
    BB1["Block 1\n0x7cb91a\n0x7cb928"]
    BB2["Block 2\n0x7cb8fd\n0x7cb919"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7cb8b0 | 0x7cb8fb | 0 | 2 |
| 1 | 0x7cb91a | 0x7cb928 | 1 | 0 |
| 2 | 0x7cb8fd | 0x7cb919 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar1` | local | 2 |
| `fVar2` | local | 3 |
| `fVar3` | local | 1 |
| `fVar4` | local | 1 |
| `fVar5` | local | 1 |
| `in_EAX` | local | 1 |
| `in_EDX` | local | 1 |
| `unaff_EBX` | local | 1 |
| `unaff_EDI` | local | 1 |
| `unaff_ESI` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_007cb8b0["FUN_007cb8b0"]
    FUN_007cb6a0_caller["FUN_007cb6a0"]
    FUN_007cb6a0_caller --> FUN_007cb8b0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007cb6a0` | `—` | `0x7cb6a0` |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7cb720` | FUN_007cb6a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7cb76b` | FUN_007cb6a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7cb7b6` | FUN_007cb6a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7cb7fd` | FUN_007cb6a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
