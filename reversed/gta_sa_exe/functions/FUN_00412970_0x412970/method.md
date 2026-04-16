# Function: `FUN_00412970`

| Property | Value |
| -------- | ----- |
| **Address** | `0x412970` |
| **Signature** | `undefined FUN_00412970(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x412970\n0x412a0e"]
    BB1["Block 1\n0x412a1a\n0x412a23"]
    BB2["Block 2\n0x412a10\n0x412a19"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x412970 | 0x412a0e | 0 | 2 |
| 1 | 0x412a1a | 0x412a23 | 1 | 0 |
| 2 | 0x412a10 | 0x412a19 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar1` | local | 2 |
| `fVar2` | local | 1 |
| `fVar3` | local | 1 |
| `fVar4` | local | 1 |
| `fVar5` | local | 1 |
| `fVar6` | local | 1 |
| `fVar7` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | float * |
| parameter | param_3 | float * |
| parameter | param_1 | float * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x1100,  |
| return | ['(const, 0x0, 4)', '(register, 0x1100,  |

## Call Graph

```mermaid
flowchart LR
    FUN_00412970["FUN_00412970"]
    FUN_00433ea0_caller["FUN_00433ea0"]
    FUN_00433ea0_caller --> FUN_00412970
    FUN_0042b270_caller["FUN_0042b270"]
    FUN_0042b270_caller --> FUN_00412970
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00433ea0` | `—` | `0x433ea0` |
| `FUN_0042b270` | `—` | `0x42b270` |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x42b34b` | FUN_0042b270 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x433fd0` | FUN_00433ea0 | — | UNCONDITIONAL_CALL | Yes | Yes |
