# Function: `FUN_0080fba0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x80fba0` |
| **Signature** | `undefined FUN_0080fba0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 18 | **Edges:** 25

```mermaid
flowchart TD
    BB0["Block 0\n0x80fba0\n0x80fbac"]
    BB1["Block 1\n0x80fc1d\n0x80fc28"]
    BB2["Block 2\n0x80fbb0\n0x80fbb2"]
    BB3["Block 3\n0x80fbb4\n0x80fbb8"]
    BB4["Block 4\n0x80fbb8\n0x80fbb8"]
    BB5["Block 5\n0x80fbba\n0x80fbc5"]
    BB6["Block 6\n0x80fbc7\n0x80fbcc"]
    BB7["Block 7\n0x80fbce\n0x80fbd1"]
    BB8["Block 8\n0x80fbd1\n0x80fbd1"]
    BB9["Block 9\n0x80fbd3\n0x80fbd9"]
    BB10["Block 10\n0x80fbdb\n0x80fbdd"]
    BB11["Block 11\n0x80fbdf\n0x80fbdf"]
    BB12["Block 12\n0x80fbe4\n0x80fbe8"]
    BB13["Block 13\n0x80fbea\n0x80fbef"]
    BB14["Block 14\n0x80fbf1\n0x80fbff"]
    BB15["Block 15\n0x80fc01\n0x80fc06"]
    BB16["Block 16\n0x80fc08\n0x80fc0d"]
    BB17["Block 17\n0x80fc0f\n0x80fc1c"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB4
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB3
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB8
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB15
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB14
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB12
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x80fba0 | 0x80fbac | 0 | 2 |
| 1 | 0x80fc1d | 0x80fc28 | 1 | 0 |
| 2 | 0x80fbb0 | 0x80fbb2 | 2 | 1 |
| 3 | 0x80fbb4 | 0x80fbb8 | 2 | 1 |
| 4 | 0x80fbb8 | 0x80fbb8 | 2 | 2 |
| 5 | 0x80fbba | 0x80fbc5 | 1 | 1 |
| 6 | 0x80fbc7 | 0x80fbcc | 1 | 2 |
| 7 | 0x80fbce | 0x80fbd1 | 1 | 1 |
| 8 | 0x80fbd1 | 0x80fbd1 | 2 | 2 |
| 9 | 0x80fbd3 | 0x80fbd9 | 1 | 1 |
| 10 | 0x80fbdb | 0x80fbdd | 1 | 2 |
| 11 | 0x80fbdf | 0x80fbdf | 1 | 1 |
| 12 | 0x80fbe4 | 0x80fbe8 | 3 | 2 |
| 13 | 0x80fbea | 0x80fbef | 1 | 1 |
| 14 | 0x80fbf1 | 0x80fbff | 2 | 2 |
| 15 | 0x80fc01 | 0x80fc06 | 2 | 2 |
| 16 | 0x80fc08 | 0x80fc0d | 1 | 2 |
| 17 | 0x80fc0f | 0x80fc1c | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar3` | local | 6 |
| `param_1` | param | 1 |
| `param_2` | param | 4 |
| `piVar2` | local | 1 |
| `piVar4` | local | 6 |
| `puVar1` | local | 1 |
| `uVar5` | local | 3 |
| `uVar6` | local | 6 |
| `uVar7` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_2 | int * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0080fba0["FUN_0080fba0"]
    FUN_0080f0d0_caller["FUN_0080f0d0"]
    FUN_0080f0d0_caller --> FUN_0080fba0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0080f0d0` | `—` | `0x80f0d0` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x80f39c` | FUN_0080f0d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
