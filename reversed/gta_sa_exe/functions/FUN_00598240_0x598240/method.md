# Function: `FUN_00598240`

| Property | Value |
| -------- | ----- |
| **Address** | `0x598240` |
| **Signature** | `undefined FUN_00598240(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x598240\n0x59824a"]
    BB1["Block 1\n0x59824a\n0x59824a"]
    BB2["Block 2\n0x598250\n0x598258"]
    BB3["Block 3\n0x59825a\n0x59825d"]
    BB4["Block 4\n0x598260\n0x598262"]
    BB5["Block 5\n0x598275\n0x598277"]
    BB6["Block 6\n0x598264\n0x59826a"]
    BB7["Block 7\n0x59826c\n0x598271"]
    BB8["Block 8\n0x598273\n0x598277"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB8
    BB2 -->|"branch false"| BB7
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB4
    BB7 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x598240 | 0x59824a | 0 | 1 |
| 1 | 0x59824a | 0x59824a | 2 | 2 |
| 2 | 0x598250 | 0x598258 | 1 | 2 |
| 3 | 0x59825a | 0x59825d | 1 | 1 |
| 4 | 0x598260 | 0x598262 | 2 | 2 |
| 5 | 0x598275 | 0x598277 | 1 | 0 |
| 6 | 0x598264 | 0x59826a | 1 | 2 |
| 7 | 0x59826c | 0x598271 | 2 | 1 |
| 8 | 0x598273 | 0x598277 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 3 |
| `iVar2` | local | 3 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `piVar3` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00598240["FUN_00598240"]
    FUN_0066efa0_caller["FUN_0066efa0"]
    FUN_0066efa0_caller --> FUN_00598240
    FUN_00598620_caller["FUN_00598620"]
    FUN_00598620_caller --> FUN_00598240
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0066efa0` | `—` | `0x66efa0` |
| `FUN_00598620` | `—` | `0x598620` |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x66f216` | FUN_0066efa0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x598629` | FUN_00598620 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6771f1` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
