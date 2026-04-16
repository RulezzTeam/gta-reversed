# Function: `__fload_withFB`

| Property | Value |
| -------- | ----- |
| **Address** | `0x828f35` |
| **Signature** | `undefined __fload_withFB(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Original Comments

```
Library Function - Single Match
 __fload_withFB

Library: Visual Studio
```

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x828f35\n0x828f42"]
    BB1["Block 1\n0x828f47\n0x828f77"]
    BB2["Block 2\n0x828f44\n0x828f46"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x828f35 | 0x828f42 | 0 | 2 |
| 1 | 0x828f47 | 0x828f77 | 1 | 0 |
| 2 | 0x828f44 | 0x828f46 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_EDX` | local | 1 |
| `uVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    __fload_withFB["__fload_withFB"]
    _pow_caller["_pow"]
    _pow_caller --> __fload_withFB
    FUN_0082218d_caller["FUN_0082218d"]
    FUN_0082218d_caller --> __fload_withFB
    FUN_00822394_caller["FUN_00822394"]
    FUN_00822394_caller --> __fload_withFB
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_pow` | `—` | `0x8220f0` |
| `FUN_0082218d` | `—` | `0x82218d` |
| `FUN_00822394` | `—` | `0x822394` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x8221b7` | FUN_0082218d | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x822265` | FUN_0082218d | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x822228` | FUN_0082218d | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x822188` | _pow | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x822398` | FUN_00822394 | — | UNCONDITIONAL_CALL | Yes | Yes |
