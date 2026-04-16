# Function: `FUN_008129e0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x8129e0` |
| **Signature** | `undefined FUN_008129e0(void)` |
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
    BB0["Block 0\n0x8129e0\n0x8129f1"]
    BB1["Block 1\n0x8129f5\n0x812a09"]
    BB2["Block 2\n0x812a28\n0x812a43"]
    BB3["Block 3\n0x812a0b\n0x812a14"]
    BB4["Block 4\n0x812a16\n0x812a27"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x8129e0 | 0x8129f1 | 0 | 1 |
| 1 | 0x8129f5 | 0x812a09 | 2 | 2 |
| 2 | 0x812a28 | 0x812a43 | 1 | 0 |
| 3 | 0x812a0b | 0x812a14 | 1 | 2 |
| 4 | 0x812a16 | 0x812a27 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar3` | local | 3 |
| `param_1` | param | 4 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `piVar1` | local | 1 |
| `puVar2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | uint |
| parameter | param_2 | undefined4 |
| parameter | param_3 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_008129e0["FUN_008129e0"]
    FUN_007cc110_caller["FUN_007cc110"]
    FUN_007cc110_caller --> FUN_008129e0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007cc110` | `—` | `0x7cc110` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7cc387` | FUN_007cc110 | — | UNCONDITIONAL_CALL | Yes | Yes |
