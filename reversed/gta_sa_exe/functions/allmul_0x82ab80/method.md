# Function: `__allmul`

| Property | Value |
| -------- | ----- |
| **Address** | `0x82ab80` |
| **Signature** | `undefined __allmul(void)` |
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
 __allmul

Library: Visual Studio
```

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x82ab80\n0x82ab8e"]
    BB1["Block 1\n0x82ab99\n0x82abb1"]
    BB2["Block 2\n0x82ab90\n0x82ab96"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x82ab80 | 0x82ab8e | 0 | 2 |
| 1 | 0x82ab99 | 0x82abb1 | 1 | 0 |
| 2 | 0x82ab90 | 0x82ab96 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_4 | int |
| parameter | param_3 | uint |
| parameter | param_2 | int |
| parameter | param_1 | uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(VARIABLE, 0x0, 8)' |
| return | ['(const, 0x0, 4)', '(VARIABLE, 0x0, 8)' |

## Call Graph

```mermaid
flowchart LR
    __allmul["__allmul"]
    FUN_008290d4_caller["FUN_008290d4"]
    FUN_008290d4_caller --> __allmul
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_008290d4` | `—` | `0x8290d4` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x829906` | FUN_008290d4 | — | UNCONDITIONAL_CALL | Yes | Yes |
