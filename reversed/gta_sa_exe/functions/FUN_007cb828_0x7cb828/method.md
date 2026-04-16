# Function: `FUN_007cb828`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7cb828` |
| **Signature** | `undefined FUN_007cb828(void)` |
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
    BB0["Block 0\n0x7cb828\n0x7cb882"]
    BB1["Block 1\n0x7cb8a1\n0x7cb8af"]
    BB2["Block 2\n0x7cb884\n0x7cb8a0"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7cb828 | 0x7cb882 | 0 | 2 |
| 1 | 0x7cb8a1 | 0x7cb8af | 1 | 0 |
| 2 | 0x7cb884 | 0x7cb8a0 | 1 | 0 |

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
    FUN_007cb828["FUN_007cb828"]
    FUN_007cb6a0_caller["FUN_007cb6a0"]
    FUN_007cb6a0_caller --> FUN_007cb828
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
| `0x7cb70a` | FUN_007cb6a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7cb755` | FUN_007cb6a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7cb7a0` | FUN_007cb6a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7cb7e7` | FUN_007cb6a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
