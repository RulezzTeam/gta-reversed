# Function: `FUN_00420800`

| Property | Value |
| -------- | ----- |
| **Address** | `0x420800` |
| **Signature** | `undefined FUN_00420800(void)` |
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
    BB0["Block 0\n0x420800\n0x42080d"]
    BB1["Block 1\n0x420814\n0x420818"]
    BB2["Block 2\n0x42080f\n0x420813"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x420800 | 0x42080d | 0 | 2 |
| 1 | 0x420814 | 0x420818 | 1 | 0 |
| 2 | 0x42080f | 0x420813 | 1 | 0 |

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
    FUN_00420800["FUN_00420800"]
    FUN_006899f0_caller["FUN_006899f0"]
    FUN_006899f0_caller --> FUN_00420800
    FUN_006a1460_caller["FUN_006a1460"]
    FUN_006a1460_caller --> FUN_00420800
    FUN_0051b126_caller["FUN_0051b126"]
    FUN_0051b126_caller --> FUN_00420800
    FUN_00521500_caller["FUN_00521500"]
    FUN_00521500_caller --> FUN_00420800
    FUN_00604500_caller["FUN_00604500"]
    FUN_00604500_caller --> FUN_00420800
    FUN_006e1a60_caller["FUN_006e1a60"]
    FUN_006e1a60_caller --> FUN_00420800
    FUN_00526fc0_caller["FUN_00526fc0"]
    FUN_00526fc0_caller --> FUN_00420800
    FUN_00424f80_caller["FUN_00424f80"]
    FUN_00424f80_caller --> FUN_00420800
    FUN_006ae850_caller["FUN_006ae850"]
    FUN_006ae850_caller --> FUN_00420800
    FUN_0060a550_caller["FUN_0060a550"]
    FUN_0060a550_caller --> FUN_00420800
    FUN_00559af0_caller["FUN_00559af0"]
    FUN_00559af0_caller --> FUN_00420800
    FUN_00688a90_caller["FUN_00688a90"]
    FUN_00688a90_caller --> FUN_00420800
    FUN_0067e7b0_caller["FUN_0067e7b0"]
    FUN_0067e7b0_caller --> FUN_00420800
    FUN_00535fa0_caller["FUN_00535fa0"]
    FUN_00535fa0_caller --> FUN_00420800
    FUN_006a07a0_caller["FUN_006a07a0"]
    FUN_006a07a0_caller --> FUN_00420800
    FUN_00430056_caller["FUN_00430056"]
    FUN_00430056_caller --> FUN_00420800
    FUN_0044aa50_caller["FUN_0044aa50"]
    FUN_0044aa50_caller --> FUN_00420800
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006899f0` | `—` | `0x6899f0` |
| `FUN_006a1460` | `—` | `0x6a1460` |
| `FUN_0051b126` | `—` | `0x51b126` |
| `FUN_00521500` | `—` | `0x521500` |
| `FUN_00604500` | `—` | `0x604500` |
| `FUN_006e1a60` | `—` | `0x6e1a60` |
| `FUN_00526fc0` | `—` | `0x526fc0` |
| `FUN_00424f80` | `—` | `0x424f80` |
| `FUN_006ae850` | `—` | `0x6ae850` |
| `FUN_0060a550` | `—` | `0x60a550` |
| `FUN_00559af0` | `—` | `0x559af0` |
| `FUN_00688a90` | `—` | `0x688a90` |
| `FUN_0067e7b0` | `—` | `0x67e7b0` |
| `FUN_00535fa0` | `—` | `0x535fa0` |
| `FUN_006a07a0` | `—` | `0x6a07a0` |
| `FUN_00430056` | `—` | `0x430056` |
| `FUN_0044aa50` | `—` | `0x44aa50` |
| `FUN_006e0050` | `—` | `0x6e0050` |
| `FUN_006b4800` | `—` | `0x6b4800` |
| `FUN_00742cf0` | `—` | `0x742cf0` |
| `FUN_00522d4c` | `—` | `0x522d4c` |
| `FUN_006dfc5d` | `—` | `0x6dfc5d` |
| `FUN_006ffbb0` | `—` | `0x6ffbb0` |
| `FUN_0058b6e0` | `—` | `0x58b6e0` |
| `FUN_006d85f6` | `—` | `0x6d85f6` |
| `FUN_00557530` | `—` | `0x557530` |
| `FUN_00567750` | `—` | `0x567750` |

## Reference Graph

**Incoming:** 52 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5275c1` | FUN_00526fc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51b7fc` | FUN_0051b126 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52304a` | FUN_00522d4c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52305f` | FUN_00522d4c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52188c` | FUN_00521500 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x568181` | FUN_00567750 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56838b` | FUN_00567750 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x559b63` | FUN_00559af0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x559bd5` | FUN_00559af0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x536406` | FUN_00535fa0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ffde0` | FUN_006ffbb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a1e97` | FUN_006a1460 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e1c7e` | FUN_006e1a60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a0ecc` | FUN_006a07a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a0ee3` | FUN_006a07a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a0ef3` | FUN_006a07a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a0f03` | FUN_006a07a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6aecac` | FUN_006ae850 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6dfe9e` | FUN_006dfc5d | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e024d` | FUN_006e0050 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x604fc9` | FUN_00604500 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x689f0d` | FUN_006899f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68a064` | FUN_006899f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x558722` | FUN_00557530 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52523d` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5256e7` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60a5b5` | FUN_0060a550 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x662cff` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x666ff2` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67ea08` | FUN_0067e7b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x685423` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6854af` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x42512b` | FUN_00424f80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ce869` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f8abd` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x688c2c` | FUN_00688a90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x688c8f` | FUN_00688a90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x689211` | FUN_00688a90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b4f19` | FUN_006b4800 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b4f4a` | FUN_006b4800 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d96a1` | FUN_006d85f6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d96c5` | FUN_006d85f6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bca9c` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bcb65` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4319ff` | FUN_00430056 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x431b06` | FUN_00430056 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44af8e` | FUN_0044aa50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58be48` | FUN_0058b6e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58be6d` | FUN_0058b6e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58bf39` | FUN_0058b6e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58bf5e` | FUN_0058b6e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x743203` | FUN_00742cf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
