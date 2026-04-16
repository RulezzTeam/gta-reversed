# Function: `FUN_006c21c0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6c21c0` |
| **Signature** | `undefined FUN_006c21c0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x6c21c0\n0x6c21c6"]
    BB1["Block 1\n0x6c21c8\n0x6c21cb"]
    BB2["Block 2\n0x6c21cd\n0x6c21d1"]
    BB3["Block 3\n0x6c21d5\n0x6c21d5"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6c21c0 | 0x6c21c6 | 0 | 2 |
| 1 | 0x6c21c8 | 0x6c21cb | 1 | 2 |
| 2 | 0x6c21cd | 0x6c21d1 | 1 | 1 |
| 3 | 0x6c21d5 | 0x6c21d5 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | undefined1 |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x7400, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_006c21c0["FUN_006c21c0"]
    FUN_006adef0_caller["FUN_006adef0"]
    FUN_006adef0_caller --> FUN_006c21c0
    FUN_0049b3c0_caller["FUN_0049b3c0"]
    FUN_0049b3c0_caller --> FUN_006c21c0
    FUN_006c8e20_caller["FUN_006c8e20"]
    FUN_006c8e20_caller --> FUN_006c21c0
    FUN_006c4197_caller["FUN_006c4197"]
    FUN_006c4197_caller --> FUN_006c21c0
    FUN_006a44d0_caller["FUN_006a44d0"]
    FUN_006a44d0_caller --> FUN_006c21c0
    FUN_006a2530_caller["FUN_006a2530"]
    FUN_006a2530_caller --> FUN_006c21c0
    FUN_006a27f0_caller["FUN_006a27f0"]
    FUN_006a27f0_caller --> FUN_006c21c0
    FUN_006b0a97_caller["FUN_006b0a97"]
    FUN_006b0a97_caller --> FUN_006c21c0
    FUN_006a9d70_caller["FUN_006a9d70"]
    FUN_006a9d70_caller --> FUN_006c21c0
    FUN_006cabb0_caller["FUN_006cabb0"]
    FUN_006cabb0_caller --> FUN_006c21c0
    FUN_006aa200_caller["FUN_006aa200"]
    FUN_006aa200_caller --> FUN_006c21c0
    FUN_006ce2b0_caller["FUN_006ce2b0"]
    FUN_006ce2b0_caller --> FUN_006c21c0
    FUN_006a35a0_caller["FUN_006a35a0"]
    FUN_006a35a0_caller --> FUN_006c21c0
    FUN_006b1600_caller["FUN_006b1600"]
    FUN_006b1600_caller --> FUN_006c21c0
    FUN_006a6ae0_caller["FUN_006a6ae0"]
    FUN_006a6ae0_caller --> FUN_006c21c0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006adef0` | `—` | `0x6adef0` |
| `FUN_0049b3c0` | `—` | `0x49b3c0` |
| `FUN_006c8e20` | `—` | `0x6c8e20` |
| `FUN_006c4197` | `—` | `0x6c4197` |
| `FUN_006a44d0` | `—` | `0x6a44d0` |
| `FUN_006a2530` | `—` | `0x6a2530` |
| `FUN_006a27f0` | `—` | `0x6a27f0` |
| `FUN_006b0a97` | `—` | `0x6b0a97` |
| `FUN_006a9d70` | `—` | `0x6a9d70` |
| `FUN_006cabb0` | `—` | `0x6cabb0` |
| `FUN_006aa200` | `—` | `0x6aa200` |
| `FUN_006ce2b0` | `—` | `0x6ce2b0` |
| `FUN_006a35a0` | `—` | `0x6a35a0` |
| `FUN_006b1600` | `—` | `0x6b1600` |
| `FUN_006a6ae0` | `—` | `0x6a6ae0` |

## Reference Graph

**Incoming:** 44 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6aa27d` | FUN_006aa200 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b0e68` | FUN_006b0a97 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b0e73` | FUN_006b0a97 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b0e7e` | FUN_006b0a97 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b0e89` | FUN_006b0a97 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c424f` | FUN_006c4197 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c8f5a` | FUN_006c8e20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c8fa7` | FUN_006c8e20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c900b` | FUN_006c8e20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c905c` | FUN_006c8e20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a2852` | FUN_006a27f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a2891` | FUN_006a27f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a4500` | FUN_006a44d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a450b` | FUN_006a44d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b167f` | FUN_006b1600 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b16dd` | FUN_006b1600 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6cabd8` | FUN_006cabb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6cabe3` | FUN_006cabb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6cabee` | FUN_006cabb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6cabf9` | FUN_006cabb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ce2c7` | FUN_006ce2b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ce2d2` | FUN_006ce2b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ce2dd` | FUN_006ce2b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ce2e8` | FUN_006ce2b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a9e98` | FUN_006a9d70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a9fa3` | FUN_006a9d70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6aa089` | FUN_006a9d70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49b568` | FUN_0049b3c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49b585` | FUN_0049b3c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a35ef` | FUN_006a35a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a3482` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a348d` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a3498` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a34a3` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a6ca3` | FUN_006a6ae0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x477b46` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6adf55` | FUN_006adef0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a26e2` | FUN_006a2530 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45bdc9` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45bdf9` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45be29` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45be59` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45be89` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45beb9` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
