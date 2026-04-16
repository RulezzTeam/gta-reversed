# Function: `FUN_00598180`

| Property | Value |
| -------- | ----- |
| **Address** | `0x598180` |
| **Signature** | `undefined FUN_00598180(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x598180\n0x598189"]
    BB1["Block 1\n0x598191\n0x598191"]
    BB2["Block 2\n0x59818b\n0x59818f"]
    BB3["Block 3\n0x598195\n0x598197"]
    BB4["Block 4\n0x59819d\n0x5981ab"]
    BB5["Block 5\n0x5981ad\n0x5981bb"]
    BB6["Block 6\n0x5981bd\n0x5981cb"]
    BB7["Block 7\n0x5981cd\n0x5981db"]
    BB8["Block 8\n0x5981dd\n0x598208"]
    BB9["Block 9\n0x59820e\n0x598230"]
    BB10["Block 10\n0x598233\n0x598233"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB10
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB8
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB8
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"fallthrough"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x598180 | 0x598189 | 0 | 2 |
| 1 | 0x598191 | 0x598191 | 1 | 1 |
| 2 | 0x59818b | 0x59818f | 1 | 1 |
| 3 | 0x598195 | 0x598197 | 2 | 2 |
| 4 | 0x59819d | 0x5981ab | 1 | 2 |
| 5 | 0x5981ad | 0x5981bb | 1 | 2 |
| 6 | 0x5981bd | 0x5981cb | 1 | 2 |
| 7 | 0x5981cd | 0x5981db | 1 | 2 |
| 8 | 0x5981dd | 0x598208 | 4 | 1 |
| 9 | 0x59820e | 0x598230 | 2 | 1 |
| 10 | 0x598233 | 0x598233 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 3 |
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
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00598180["FUN_00598180"]
    FUN_004404a0_caller["FUN_004404a0"]
    FUN_004404a0_caller --> FUN_00598180
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004404a0` | `—` | `0x4404a0` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4407b2` | FUN_004404a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
