# Function: `FUN_005807e0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5807e0` |
| **Signature** | `undefined FUN_005807e0(void)` |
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
    BB0["Block 0\n0x5807e0\n0x5807ed"]
    BB1["Block 1\n0x5807fd\n0x5807ff"]
    BB2["Block 2\n0x5807ef\n0x5807fc"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5807e0 | 0x5807ed | 0 | 2 |
| 1 | 0x5807fd | 0x5807ff | 1 | 0 |
| 2 | 0x5807ef | 0x5807fc | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | byte |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_005807e0["FUN_005807e0"]
    FUN_005773d0_caller["FUN_005773d0"]
    FUN_005773d0_caller --> FUN_005807e0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005773d0` | `—` | `0x5773d0` |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x578b55` | FUN_005773d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x578b79` | FUN_005773d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x475611` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
