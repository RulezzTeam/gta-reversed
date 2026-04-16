# Function: `FUN_00600c60`

| Property | Value |
| -------- | ----- |
| **Address** | `0x600c60` |
| **Signature** | `undefined FUN_00600c60(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x600c60\n0x600c67"]
    BB1["Block 1\n0x600c6e\n0x600c6e"]
    BB2["Block 2\n0x600c69\n0x600c6c"]
    BB3["Block 3\n0x600c71\n0x600caa"]
    BB4["Block 4\n0x600cac\n0x600ccd"]
    BB5["Block 5\n0x600ccf\n0x600cd4"]
    BB6["Block 6\n0x600cdd\n0x600cdf"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x600c60 | 0x600c67 | 0 | 2 |
| 1 | 0x600c6e | 0x600c6e | 1 | 1 |
| 2 | 0x600c69 | 0x600c6c | 1 | 1 |
| 3 | 0x600c71 | 0x600caa | 2 | 2 |
| 4 | 0x600cac | 0x600ccd | 1 | 2 |
| 5 | 0x600ccf | 0x600cd4 | 1 | 0 |
| 6 | 0x600cdd | 0x600cdf | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar2` | local | 1 |
| `fVar3` | local | 1 |
| `fVar4` | local | 1 |
| `iVar1` | local | 2 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `pfVar5` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | float * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00600c60["FUN_00600c60"]
    FUN_0060b650_caller["FUN_0060b650"]
    FUN_0060b650_caller --> FUN_00600c60
    FUN_006860b4_caller["FUN_006860b4"]
    FUN_006860b4_caller --> FUN_00600c60
    FUN_004b4ee0_caller["FUN_004b4ee0"]
    FUN_004b4ee0_caller --> FUN_00600c60
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0060b650` | `—` | `0x60b650` |
| `FUN_006860b4` | `—` | `0x6860b4` |
| `FUN_004b4ee0` | `—` | `0x4b4ee0` |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x686b00` | FUN_006860b4 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60b90d` | FUN_0060b650 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b4f4a` | FUN_004b4ee0 | — | UNCONDITIONAL_CALL | Yes | Yes |
