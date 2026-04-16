# Function: `FUN_00415230`

| Property | Value |
| -------- | ----- |
| **Address** | `0x415230` |
| **Signature** | `undefined FUN_00415230(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x415230\n0x415249"]
    BB1["Block 1\n0x415257\n0x41525f"]
    BB2["Block 2\n0x41524b\n0x415255"]
    BB3["Block 3\n0x415261\n0x41526f"]
    BB4["Block 4\n0x415280\n0x41528a"]
    BB5["Block 5\n0x415271\n0x41527e"]
    BB6["Block 6\n0x41528d\n0x41529b"]
    BB7["Block 7\n0x4152ad\n0x4152bc"]
    BB8["Block 8\n0x41529d\n0x4152ac"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x415230 | 0x415249 | 0 | 2 |
| 1 | 0x415257 | 0x41525f | 1 | 1 |
| 2 | 0x41524b | 0x415255 | 1 | 1 |
| 3 | 0x415261 | 0x41526f | 2 | 2 |
| 4 | 0x415280 | 0x41528a | 1 | 1 |
| 5 | 0x415271 | 0x41527e | 1 | 1 |
| 6 | 0x41528d | 0x41529b | 2 | 2 |
| 7 | 0x4152ad | 0x4152bc | 1 | 0 |
| 8 | 0x41529d | 0x4152ac | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar1` | local | 1 |
| `fVar2` | local | 6 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | float * |
| parameter | param_1 | float * |
| parameter | param_3 | float * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (stack, 0x4, 4) |
| global_write | addr: (stack, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00415230["FUN_00415230"]
    FUN_0041ac40_caller["FUN_0041ac40"]
    FUN_0041ac40_caller --> FUN_00415230
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0041ac40` | `—` | `0x41ac40` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x41ac56` | FUN_0041ac40 | — | UNCONDITIONAL_CALL | Yes | Yes |
