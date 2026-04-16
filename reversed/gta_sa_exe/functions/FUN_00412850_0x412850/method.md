# Function: `FUN_00412850`

| Property | Value |
| -------- | ----- |
| **Address** | `0x412850` |
| **Signature** | `undefined FUN_00412850(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x412850\n0x4128b0"]
    BB1["Block 1\n0x4128d8\n0x4128f7"]
    BB2["Block 2\n0x412925\n0x41295a"]
    BB3["Block 3\n0x41295c\n0x41295e"]
    BB4["Block 4\n0x412964\n0x412967"]
    BB5["Block 5\n0x4128f9\n0x412924"]
    BB6["Block 6\n0x4128b2\n0x4128d7"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB6
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB5
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x412850 | 0x4128b0 | 0 | 2 |
| 1 | 0x4128d8 | 0x4128f7 | 1 | 2 |
| 2 | 0x412925 | 0x41295a | 1 | 2 |
| 3 | 0x41295c | 0x41295e | 1 | 1 |
| 4 | 0x412964 | 0x412967 | 2 | 0 |
| 5 | 0x4128f9 | 0x412924 | 1 | 0 |
| 6 | 0x4128b2 | 0x4128d7 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar1` | local | 1 |
| `fVar2` | local | 1 |
| `fVar3` | local | 1 |
| `fVar4` | local | 1 |
| `fVar5` | local | 5 |
| `fVar6` | local | 1 |
| `fVar7` | local | 1 |
| `fVar8` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | float * |
| parameter | param_3 | float * |
| parameter | param_2 | float * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x1100,  |
| return | ['(const, 0x0, 4)', '(register, 0x1100,  |
| return | ['(const, 0x0, 4)', '(register, 0x1100,  |

## Call Graph

```mermaid
flowchart LR
    FUN_00412850["FUN_00412850"]
    FUN_0044f190_caller["FUN_0044f190"]
    FUN_0044f190_caller --> FUN_00412850
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0044f190` | `—` | `0x44f190` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x44f27d` | FUN_0044f190 | — | UNCONDITIONAL_CALL | Yes | Yes |
