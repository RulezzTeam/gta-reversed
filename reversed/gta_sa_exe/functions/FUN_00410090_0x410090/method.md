# Function: `FUN_00410090`

| Property | Value |
| -------- | ----- |
| **Address** | `0x410090` |
| **Signature** | `undefined FUN_00410090(void)` |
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
    BB0["Block 0\n0x410090\n0x4100d1"]
    BB1["Block 1\n0x4100d3\n0x4100d3"]
    BB2["Block 2\n0x4100d5\n0x4100d5"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x410090 | 0x4100d1 | 0 | 2 |
| 1 | 0x4100d3 | 0x4100d3 | 1 | 1 |
| 2 | 0x4100d5 | 0x4100d5 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar1` | local | 1 |
| `fVar2` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `uVar3` | local | 3 |
| `uVar4` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | float * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00410090["FUN_00410090"]
    FUN_00671fe0_caller["FUN_00671fe0"]
    FUN_00671fe0_caller --> FUN_00410090
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00671fe0` | `—` | `0x671fe0` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x67202e` | FUN_00671fe0 | — | UNCONDITIONAL_CALL | Yes | Yes |
