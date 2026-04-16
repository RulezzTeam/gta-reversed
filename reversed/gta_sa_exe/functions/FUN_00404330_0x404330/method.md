# Function: `FUN_00404330`

| Property | Value |
| -------- | ----- |
| **Address** | `0x404330` |
| **Signature** | `undefined FUN_00404330(void)` |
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
    BB0["Block 0\n0x404330\n0x40433d"]
    BB1["Block 1\n0x404344\n0x404348"]
    BB2["Block 2\n0x40433f\n0x404343"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x404330 | 0x40433d | 0 | 2 |
| 1 | 0x404344 | 0x404348 | 1 | 0 |
| 2 | 0x40433f | 0x404343 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_2` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | float |
| parameter | param_1 | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x1100,  |
| return | ['(const, 0x0, 4)', '(register, 0x1100,  |

## Call Graph

```mermaid
flowchart LR
    FUN_00404330["FUN_00404330"]
    FUN_00516b20_caller["FUN_00516b20"]
    FUN_00516b20_caller --> FUN_00404330
    FUN_006899f0_caller["FUN_006899f0"]
    FUN_006899f0_caller --> FUN_00404330
    FUN_006d7c97_caller["FUN_006d7c97"]
    FUN_006d7c97_caller --> FUN_00404330
    FUN_00559af0_caller["FUN_00559af0"]
    FUN_00559af0_caller --> FUN_00404330
    FUN_00688a90_caller["FUN_00688a90"]
    FUN_00688a90_caller --> FUN_00404330
    FUN_0067e7b0_caller["FUN_0067e7b0"]
    FUN_0067e7b0_caller --> FUN_00404330
    FUN_006a1460_caller["FUN_006a1460"]
    FUN_006a1460_caller --> FUN_00404330
    FUN_006a4ec9_caller["FUN_006a4ec9"]
    FUN_006a4ec9_caller --> FUN_00404330
    FUN_006ced20_caller["FUN_006ced20"]
    FUN_006ced20_caller --> FUN_00404330
    FUN_004df210_caller["FUN_004df210"]
    FUN_004df210_caller --> FUN_00404330
    FUN_005f0360_caller["FUN_005f0360"]
    FUN_005f0360_caller --> FUN_00404330
    FUN_006b4800_caller["FUN_006b4800"]
    FUN_006b4800_caller --> FUN_00404330
    FUN_00742cf0_caller["FUN_00742cf0"]
    FUN_00742cf0_caller --> FUN_00404330
    FUN_004ad430_caller["FUN_004ad430"]
    FUN_004ad430_caller --> FUN_00404330
    FUN_0073b550_caller["FUN_0073b550"]
    FUN_0073b550_caller --> FUN_00404330
    FUN_0058a330_caller["FUN_0058a330"]
    FUN_0058a330_caller --> FUN_00404330
    FUN_006d85f6_caller["FUN_006d85f6"]
    FUN_006d85f6_caller --> FUN_00404330
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00516b20` | `—` | `0x516b20` |
| `FUN_006899f0` | `—` | `0x6899f0` |
| `FUN_006d7c97` | `—` | `0x6d7c97` |
| `FUN_00559af0` | `—` | `0x559af0` |
| `FUN_00688a90` | `—` | `0x688a90` |
| `FUN_0067e7b0` | `—` | `0x67e7b0` |
| `FUN_006a1460` | `—` | `0x6a1460` |
| `FUN_006a4ec9` | `—` | `0x6a4ec9` |
| `FUN_006ced20` | `—` | `0x6ced20` |
| `FUN_004df210` | `—` | `0x4df210` |
| `FUN_005f0360` | `—` | `0x5f0360` |
| `FUN_006b4800` | `—` | `0x6b4800` |
| `FUN_00742cf0` | `—` | `0x742cf0` |
| `FUN_004ad430` | `—` | `0x4ad430` |
| `FUN_0073b550` | `—` | `0x73b550` |
| `FUN_0058a330` | `—` | `0x58a330` |
| `FUN_006d85f6` | `—` | `0x6d85f6` |
| `FUN_0068a1d0` | `—` | `0x68a1d0` |
| `FUN_00567750` | `—` | `0x567750` |

## Reference Graph

**Incoming:** 37 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x516dcc` | FUN_00516b20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ad536` | FUN_004ad430 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f1251` | FUN_005f0360 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f1268` | FUN_005f0360 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x568409` | FUN_00567750 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d7fcb` | FUN_006d7c97 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x559e3a` | FUN_00559af0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x559e66` | FUN_00559af0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x559e92` | FUN_00559af0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4df41f` | FUN_004df210 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73bf87` | FUN_0073b550 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a1e38` | FUN_006a1460 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a4ffb` | FUN_006a4ec9 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a5531` | FUN_006a4ec9 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6cedd3` | FUN_006ced20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68a09a` | FUN_006899f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x666fe6` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67ea41` | FUN_0067e7b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x685451` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x685481` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68a764` | FUN_0068a1d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ce87a` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f8aae` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x688c3d` | FUN_00688a90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x688ca0` | FUN_00688a90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x689222` | FUN_00688a90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b4e83` | FUN_006b4800 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b4f2a` | FUN_006b4800 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b4f5b` | FUN_006b4800 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d96b5` | FUN_006d85f6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bca7b` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bcb44` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58a72f` | FUN_0058a330 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7431f7` | FUN_00742cf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x718fe1` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71900b` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x719035` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
