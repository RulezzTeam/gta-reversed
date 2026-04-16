# Function: `FUN_00417610`

| Property | Value |
| -------- | ----- |
| **Address** | `0x417610` |
| **Signature** | `undefined FUN_00417610(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x417610\n0x41766c"]
    BB1["Block 1\n0x417696\n0x4176b7"]
    BB2["Block 2\n0x4176e7\n0x41771c"]
    BB3["Block 3\n0x41772a\n0x41772f"]
    BB4["Block 4\n0x41771e\n0x417729"]
    BB5["Block 5\n0x4176b9\n0x4176e6"]
    BB6["Block 6\n0x41766e\n0x417695"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB6
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB5
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x417610 | 0x41766c | 0 | 2 |
| 1 | 0x417696 | 0x4176b7 | 1 | 2 |
| 2 | 0x4176e7 | 0x41771c | 1 | 2 |
| 3 | 0x41772a | 0x41772f | 1 | 0 |
| 4 | 0x41771e | 0x417729 | 1 | 0 |
| 5 | 0x4176b9 | 0x4176e6 | 1 | 0 |
| 6 | 0x41766e | 0x417695 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar1` | local | 1 |
| `fVar2` | local | 1 |
| `fVar3` | local | 1 |
| `fVar4` | local | 1 |
| `fVar5` | local | 3 |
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
| return | ['(const, 0x0, 4)', '(register, 0x1100,  |

## Call Graph

```mermaid
flowchart LR
    FUN_00417610["FUN_00417610"]
    FUN_0073d1e6_caller["FUN_0073d1e6"]
    FUN_0073d1e6_caller --> FUN_00417610
    FUN_0042bd20_caller["FUN_0042bd20"]
    FUN_0042bd20_caller --> FUN_00417610
    FUN_0073e560_caller["FUN_0073e560"]
    FUN_0073e560_caller --> FUN_00417610
    FUN_0060c5f0_caller["FUN_0060c5f0"]
    FUN_0060c5f0_caller --> FUN_00417610
    FUN_0072b630_caller["FUN_0072b630"]
    FUN_0072b630_caller --> FUN_00417610
    FUN_00707550_caller["FUN_00707550"]
    FUN_00707550_caller --> FUN_00417610
    FUN_0073d720_caller["FUN_0073d720"]
    FUN_0073d720_caller --> FUN_00417610
    FUN_0042b470_caller["FUN_0042b470"]
    FUN_0042b470_caller --> FUN_00417610
    FUN_006c6890_caller["FUN_006c6890"]
    FUN_006c6890_caller --> FUN_00417610
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0073d1e6` | `—` | `0x73d1e6` |
| `FUN_0042bd20` | `—` | `0x42bd20` |
| `FUN_0073e560` | `—` | `0x73e560` |
| `FUN_0060c5f0` | `—` | `0x60c5f0` |
| `FUN_0072b630` | `—` | `0x72b630` |
| `FUN_00707550` | `—` | `0x707550` |
| `FUN_0073d720` | `—` | `0x73d720` |
| `FUN_0042b470` | `—` | `0x42b470` |
| `FUN_006c6890` | `—` | `0x6c6890` |

## Reference Graph

**Incoming:** 10 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x42b6e0` | FUN_0042b470 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73e60a` | FUN_0073e560 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7075f2` | FUN_00707550 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73d860` | FUN_0073d720 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60c713` | FUN_0060c5f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73d5f0` | FUN_0073d1e6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x42c070` | FUN_0042bd20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72b77b` | FUN_0072b630 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72b7a9` | FUN_0072b630 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c6939` | FUN_006c6890 | — | UNCONDITIONAL_CALL | Yes | Yes |
