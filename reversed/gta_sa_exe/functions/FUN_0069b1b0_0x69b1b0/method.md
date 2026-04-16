# Function: `FUN_0069b1b0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x69b1b0` |
| **Signature** | `undefined FUN_0069b1b0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x69b1b0\n0x69b1c6"]
    BB1["Block 1\n0x69b1c8\n0x69b1cd"]
    BB2["Block 2\n0x69b1d0\n0x69b1d8"]
    BB3["Block 3\n0x69b1da\n0x69b211"]
    BB4["Block 4\n0x69b213\n0x69b217"]
    BB5["Block 5\n0x69b21b\n0x69b221"]
    BB6["Block 6\n0x69b223\n0x69b230"]
    BB0 -->|"branch false"| BB6
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x69b1b0 | 0x69b1c6 | 0 | 2 |
| 1 | 0x69b1c8 | 0x69b1cd | 1 | 1 |
| 2 | 0x69b1d0 | 0x69b1d8 | 2 | 2 |
| 3 | 0x69b1da | 0x69b211 | 1 | 2 |
| 4 | 0x69b213 | 0x69b217 | 1 | 1 |
| 5 | 0x69b21b | 0x69b221 | 3 | 2 |
| 6 | 0x69b223 | 0x69b230 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar1` | local | 7 |
| `fVar2` | local | 1 |
| `iVar3` | local | 3 |
| `iVar5` | local | 7 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `pfVar4` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_4 | float * |
| parameter | param_3 | float |
| parameter | param_2 | float |
| parameter | param_1 | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (stack, 0x10, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0069b1b0["FUN_0069b1b0"]
    FUN_0069b240_caller["FUN_0069b240"]
    FUN_0069b240_caller --> FUN_0069b1b0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0069b240` | `—` | `0x69b240` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x69b553` | FUN_0069b240 | — | UNCONDITIONAL_CALL | Yes | Yes |
