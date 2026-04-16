# Function: `FUN_0053fd30`

| Property | Value |
| -------- | ----- |
| **Address** | `0x53fd30` |
| **Signature** | `undefined FUN_0053fd30(void)` |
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
    BB0["Block 0\n0x53fd30\n0x53fd38"]
    BB1["Block 1\n0x53fd3a\n0x53fd46"]
    BB2["Block 2\n0x53fd4d\n0x53fd51"]
    BB3["Block 3\n0x53fd52\n0x53fd55"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch"| BB2
    BB1 -->|"branch"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x53fd30 | 0x53fd38 | 0 | 2 |
| 1 | 0x53fd3a | 0x53fd46 | 1 | 2 |
| 2 | 0x53fd4d | 0x53fd51 | 1 | 0 |
| 3 | 0x53fd52 | 0x53fd55 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_EAX` | local | 3 |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0053fd30["FUN_0053fd30"]
    FUN_006860b4_caller["FUN_006860b4"]
    FUN_006860b4_caller --> FUN_0053fd30
    FUN_0064f240_caller["FUN_0064f240"]
    FUN_0064f240_caller --> FUN_0053fd30
    FUN_00687f30_caller["FUN_00687f30"]
    FUN_00687f30_caller --> FUN_0053fd30
    FUN_00687530_caller["FUN_00687530"]
    FUN_00687530_caller --> FUN_0053fd30
    FUN_00687c20_caller["FUN_00687c20"]
    FUN_00687c20_caller --> FUN_0053fd30
    FUN_00522d4c_caller["FUN_00522d4c"]
    FUN_00522d4c_caller --> FUN_0053fd30
    FUN_00688a90_caller["FUN_00688a90"]
    FUN_00688a90_caller --> FUN_0053fd30
    FUN_0067e7b0_caller["FUN_0067e7b0"]
    FUN_0067e7b0_caller --> FUN_0053fd30
    FUN_0061e8e0_caller["FUN_0061e8e0"]
    FUN_0061e8e0_caller --> FUN_0053fd30
    FUN_006883d7_caller["FUN_006883d7"]
    FUN_006883d7_caller --> FUN_0053fd30
    FUN_00527fa0_caller["FUN_00527fa0"]
    FUN_00527fa0_caller --> FUN_0053fd30
    FUN_0060dc50_caller["FUN_0060dc50"]
    FUN_0060dc50_caller --> FUN_0053fd30
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006860b4` | `—` | `0x6860b4` |
| `FUN_0064f240` | `—` | `0x64f240` |
| `FUN_00687f30` | `—` | `0x687f30` |
| `FUN_00687530` | `—` | `0x687530` |
| `FUN_00687c20` | `—` | `0x687c20` |
| `FUN_00522d4c` | `—` | `0x522d4c` |
| `FUN_00688a90` | `—` | `0x688a90` |
| `FUN_0067e7b0` | `—` | `0x67e7b0` |
| `FUN_0061e8e0` | `—` | `0x61e8e0` |
| `FUN_006883d7` | `—` | `0x6883d7` |
| `FUN_00527fa0` | `—` | `0x527fa0` |
| `FUN_0060dc50` | `—` | `0x60dc50` |

## Reference Graph

**Incoming:** 18 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x528e86` | FUN_00527fa0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x523ce2` | FUN_00522d4c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64f441` | FUN_0064f240 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x686fd1` | FUN_006860b4 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x686ff0` | FUN_006860b4 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60dd96` | FUN_0060dc50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60ddb7` | FUN_0060dc50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61e9ec` | FUN_0061e8e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61ea0b` | FUN_0061e8e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68842c` | FUN_006883d7 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67bf2a` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67e851` | FUN_0067e7b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68759b` | FUN_00687530 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x687cc1` | FUN_00687c20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x687f5f` | FUN_00687f30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x688ac0` | FUN_00688a90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x691e37` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67cff2` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
