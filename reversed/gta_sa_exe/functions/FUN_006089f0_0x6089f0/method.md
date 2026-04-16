# Function: `FUN_006089f0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6089f0` |
| **Signature** | `undefined FUN_006089f0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x6089f0\n0x608a0e"]
    BB1["Block 1\n0x608a10\n0x608a14"]
    BB2["Block 2\n0x608a17\n0x608a18"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6089f0 | 0x608a0e | 0 | 2 |
| 1 | 0x608a10 | 0x608a14 | 1 | 1 |
| 2 | 0x608a17 | 0x608a18 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `uVar2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | uint |
| parameter | param_1 | int |
| parameter | param_2 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6c00, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_006089f0["FUN_006089f0"]
    FUN_00468560_caller["FUN_00468560"]
    FUN_00468560_caller --> FUN_006089f0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00468560` | `—` | `0x468560` |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x46e4a5` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x468ccb` | FUN_00468560 | — | UNCONDITIONAL_CALL | Yes | Yes |
