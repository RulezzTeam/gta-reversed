# Function: `FUN_00699f00`

| Property | Value |
| -------- | ----- |
| **Address** | `0x699f00` |
| **Signature** | `undefined FUN_00699f00(void)` |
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
    BB0["Block 0\n0x699f00\n0x699f12"]
    BB1["Block 1\n0x699f14\n0x699f14"]
    BB2["Block 2\n0x699f16\n0x699f17"]
    BB3["Block 3\n0x699f14\n0x699f14"]
    BB0 -->|"fallthrough"| BB3
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x699f00 | 0x699f12 | 0 | 1 |
| 1 | 0x699f14 | 0x699f14 | 2 | 2 |
| 2 | 0x699f16 | 0x699f17 | 1 | 0 |
| 3 | 0x699f14 | 0x699f14 | 1 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 3 |
| `in_ECX` | local | 1 |
| `puVar2` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (register, 0x1c, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00699f00["FUN_00699f00"]
    FUN_00699570_caller["FUN_00699570"]
    FUN_00699570_caller --> FUN_00699f00
    FUN_006986e0_caller["FUN_006986e0"]
    FUN_006986e0_caller --> FUN_00699f00
    FUN_0069bca0_caller["FUN_0069bca0"]
    FUN_0069bca0_caller --> FUN_00699f00
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00699570` | `—` | `0x699570` |
| `FUN_006986e0` | `—` | `0x6986e0` |
| `FUN_0069bca0` | `—` | `0x69bca0` |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6986e3` | FUN_006986e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69bce4` | FUN_0069bca0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6995e3` | FUN_00699570 | — | UNCONDITIONAL_CALL | Yes | Yes |
