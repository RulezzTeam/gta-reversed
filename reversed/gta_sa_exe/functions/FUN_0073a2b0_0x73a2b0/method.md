# Function: `FUN_0073a2b0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x73a2b0` |
| **Signature** | `undefined FUN_0073a2b0(void)` |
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
    BB0["Block 0\n0x73a2b0\n0x73a2ba"]
    BB1["Block 1\n0x73a2ca\n0x73a2d5"]
    BB2["Block 2\n0x73a2bc\n0x73a2c7"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x73a2b0 | 0x73a2ba | 0 | 2 |
| 1 | 0x73a2ca | 0x73a2d5 | 1 | 0 |
| 2 | 0x73a2bc | 0x73a2c7 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | char |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0073a2b0["FUN_0073a2b0"]
    FUN_0073db40_caller["FUN_0073db40"]
    FUN_0073db40_caller --> FUN_0073a2b0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0073db40` | `—` | `0x73db40` |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x73dc0a` | FUN_0073db40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73dd77` | FUN_0073db40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73de6a` | FUN_0073db40 | — | UNCONDITIONAL_CALL | Yes | Yes |
