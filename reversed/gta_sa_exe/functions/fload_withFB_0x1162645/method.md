# Function: `__fload_withFB`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1162645` |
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
    BB0["Block 0\n0x1162645\n0x1162652"]
    BB1["Block 1\n0x1162657\n0x1162687"]
    BB2["Block 2\n0x1162654\n0x1162656"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1162645 | 0x1162652 | 0 | 2 |
| 1 | 0x1162657 | 0x1162687 | 1 | 0 |
| 2 | 0x1162654 | 0x1162656 | 1 | 0 |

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
    FUN_0115d9f0_caller["FUN_0115d9f0"]
    FUN_0115d9f0_caller --> __fload_withFB
    FUN_0115d944_caller["FUN_0115d944"]
    FUN_0115d944_caller --> __fload_withFB
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0115d9f0` | `—` | `0x115d9f0` |
| `FUN_0115d944` | `—` | `0x115d944` |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x115d948` | FUN_0115d944 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x115da83` | FUN_0115d9f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
