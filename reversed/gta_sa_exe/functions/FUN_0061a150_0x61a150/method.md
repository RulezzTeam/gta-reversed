# Function: `FUN_0061a150`

| Property | Value |
| -------- | ----- |
| **Address** | `0x61a150` |
| **Signature** | `undefined FUN_0061a150(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x61a150\n0x61a154"]
    BB1["Block 1\n0x61a156\n0x61a159"]
    BB2["Block 2\n0x61a164\n0x61a170"]
    BB3["Block 3\n0x61a15b\n0x61a15f"]
    BB4["Block 4\n0x61a161\n0x61a161"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x61a150 | 0x61a154 | 0 | 1 |
| 1 | 0x61a156 | 0x61a159 | 2 | 2 |
| 2 | 0x61a164 | 0x61a170 | 1 | 0 |
| 3 | 0x61a15b | 0x61a15f | 1 | 2 |
| 4 | 0x61a161 | 0x61a161 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 3 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0061a150["FUN_0061a150"]
    FUN_00607300_caller["FUN_00607300"]
    FUN_00607300_caller --> FUN_0061a150
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00607300` | `—` | `0x607300` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x60732f` | FUN_00607300 | — | UNCONDITIONAL_CALL | Yes | Yes |
