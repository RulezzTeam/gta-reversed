# Function: `FUN_0040fdb0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x40fdb0` |
| **Signature** | `undefined FUN_0040fdb0(void)` |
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
    BB0["Block 0\n0x40fdb0\n0x40fdcc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x40fdb0 | 0x40fdcc | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_2` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | float * |
| parameter | param_1 | float * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x1100,  |

## Call Graph

```mermaid
flowchart LR
    FUN_0040fdb0["FUN_0040fdb0"]
    FUN_006575f0_caller["FUN_006575f0"]
    FUN_006575f0_caller --> FUN_0040fdb0
    FUN_00434900_caller["FUN_00434900"]
    FUN_00434900_caller --> FUN_0040fdb0
    FUN_0054c928_caller["FUN_0054c928"]
    FUN_0054c928_caller --> FUN_0040fdb0
    FUN_006682d0_caller["FUN_006682d0"]
    FUN_006682d0_caller --> FUN_0040fdb0
    FUN_006a4ec9_caller["FUN_006a4ec9"]
    FUN_006a4ec9_caller --> FUN_0040fdb0
    FUN_00521500_caller["FUN_00521500"]
    FUN_00521500_caller --> FUN_0040fdb0
    FUN_00604500_caller["FUN_00604500"]
    FUN_00604500_caller --> FUN_0040fdb0
    FUN_00436a90_caller["FUN_00436a90"]
    FUN_00436a90_caller --> FUN_0040fdb0
    FUN_005454c0_caller["FUN_005454c0"]
    FUN_005454c0_caller --> FUN_0040fdb0
    FUN_006a8588_caller["FUN_006a8588"]
    FUN_006a8588_caller --> FUN_0040fdb0
    FUN_00437c2e_caller["FUN_00437c2e"]
    FUN_00437c2e_caller --> FUN_0040fdb0
    FUN_0043b0f0_caller["FUN_0043b0f0"]
    FUN_0043b0f0_caller --> FUN_0040fdb0
    FUN_0041fa99_caller["FUN_0041fa99"]
    FUN_0041fa99_caller --> FUN_0040fdb0
    FUN_0061d6f0_caller["FUN_0061d6f0"]
    FUN_0061d6f0_caller --> FUN_0040fdb0
    FUN_004b2ee0_caller["FUN_004b2ee0"]
    FUN_004b2ee0_caller --> FUN_0040fdb0
    FUN_007046e0_caller["FUN_007046e0"]
    FUN_007046e0_caller --> FUN_0040fdb0
    FUN_006b9250_caller["FUN_006b9250"]
    FUN_006b9250_caller --> FUN_0040fdb0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006575f0` | `—` | `0x6575f0` |
| `FUN_00434900` | `—` | `0x434900` |
| `FUN_0054c928` | `—` | `0x54c928` |
| `FUN_006682d0` | `—` | `0x6682d0` |
| `FUN_006a4ec9` | `—` | `0x6a4ec9` |
| `FUN_00521500` | `—` | `0x521500` |
| `FUN_00604500` | `—` | `0x604500` |
| `FUN_00436a90` | `—` | `0x436a90` |
| `FUN_005454c0` | `—` | `0x5454c0` |
| `FUN_006a8588` | `—` | `0x6a8588` |
| `FUN_00437c2e` | `—` | `0x437c2e` |
| `FUN_0043b0f0` | `—` | `0x43b0f0` |
| `FUN_0041fa99` | `—` | `0x41fa99` |
| `FUN_0061d6f0` | `—` | `0x61d6f0` |
| `FUN_004b2ee0` | `—` | `0x4b2ee0` |
| `FUN_007046e0` | `—` | `0x7046e0` |
| `FUN_006b9250` | `—` | `0x6b9250` |
| `FUN_0042dab0` | `—` | `0x42dab0` |
| `FUN_00606580` | `—` | `0x606580` |
| `FUN_005f0360` | `—` | `0x5f0360` |
| `FUN_006a7650` | `—` | `0x6a7650` |
| `FUN_006b4800` | `—` | `0x6b4800` |
| `FUN_00546ff6` | `—` | `0x546ff6` |
| `FUN_006f8170` | `—` | `0x6f8170` |
| `FUN_00522d4c` | `—` | `0x522d4c` |
| `FUN_006dfc5d` | `—` | `0x6dfc5d` |
| `FUN_006dbce0` | `—` | `0x6dbce0` |
| `FUN_0054ba60` | `—` | `0x54ba60` |
| `FUN_004bd6a0` | `—` | `0x4bd6a0` |
| `FUN_006d85f6` | `—` | `0x6d85f6` |

## Reference Graph

**Incoming:** 54 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x523250` | FUN_00522d4c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x523a3d` | FUN_00522d4c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4bd79f` | FUN_004bd6a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x521b40` | FUN_00521500 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54c5fe` | FUN_0054ba60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54cc30` | FUN_0054c928 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x545816` | FUN_005454c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f0633` | FUN_005f0360 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a8721` | FUN_006a8588 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x606776` | FUN_00606580 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b2f2d` | FUN_004b2ee0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b3016` | FUN_004b2ee0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b3044` | FUN_004b2ee0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61d89b` | FUN_0061d6f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x668360` | FUN_006682d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a531c` | FUN_006a4ec9 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a57b6` | FUN_006a4ec9 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a78b4` | FUN_006a7650 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b9d75` | FUN_006b9250 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6dc966` | FUN_006dbce0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6dcfc8` | FUN_006dbce0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6dfd99` | FUN_006dfc5d | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60487c` | FUN_00604500 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60488a` | FUN_00604500 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6048be` | FUN_00604500 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a7c3b` | FUN_006a7650 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a7c6c` | FUN_006a7650 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a7ebb` | FUN_006a7650 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5252f1` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4acbc6` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5475ac` | FUN_00546ff6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62d191` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x657703` | FUN_006575f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x662c70` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67239b` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x685396` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b8fd4` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ce5b1` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ce89e` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ce97a` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f841a` | FUN_006f8170 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b4f82` | FUN_006b4800 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b502a` | FUN_006b4800 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b50f8` | FUN_006b4800 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d8ea3` | FUN_006d85f6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x42dd08` | FUN_0042dab0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x437e5b` | FUN_00437c2e | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43817c` | FUN_00437c2e | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x436af6` | FUN_00436a90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x420335` | FUN_0041fa99 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4356f0` | FUN_00434900 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43b27e` | FUN_0043b0f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43b2d3` | FUN_0043b0f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x704e35` | FUN_007046e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
