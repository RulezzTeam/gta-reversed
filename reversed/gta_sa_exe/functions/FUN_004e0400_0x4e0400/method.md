# Function: `FUN_004e0400`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4e0400` |
| **Signature** | `undefined FUN_004e0400(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x4e0400\n0x4e0405"]
    BB1["Block 1\n0x4e0407\n0x4e0424"]
    BB2["Block 2\n0x4e0426\n0x4e0435"]
    BB3["Block 3\n0x4e043c\n0x4e043e"]
    BB4["Block 4\n0x4e0437\n0x4e0439"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4e0400 | 0x4e0405 | 0 | 2 |
| 1 | 0x4e0407 | 0x4e0424 | 1 | 2 |
| 2 | 0x4e0426 | 0x4e0435 | 1 | 2 |
| 3 | 0x4e043c | 0x4e043e | 3 | 0 |
| 4 | 0x4e0437 | 0x4e0439 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_EAX` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `sVar1` | local | 1 |
| `uVar2` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | short |
| parameter | param_2 | ushort |
| parameter | param_1 | ushort |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_004e0400["FUN_004e0400"]
    FUN_004d8f00_caller["FUN_004d8f00"]
    FUN_004d8f00_caller --> FUN_004e0400
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004d8f00` | `—` | `0x4d8f00` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4d8f06` | FUN_004d8f00 | — | UNCONDITIONAL_CALL | Yes | Yes |
