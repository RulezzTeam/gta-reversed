# Function: `FUN_0049d160`

| Property | Value |
| -------- | ----- |
| **Address** | `0x49d160` |
| **Signature** | `undefined FUN_0049d160(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x49d160\n0x49d175"]
    BB1["Block 1\n0x49d175\n0x49d175"]
    BB2["Block 2\n0x49d180\n0x49d18d"]
    BB3["Block 3\n0x49d194\n0x49d194"]
    BB4["Block 4\n0x49d18f\n0x49d192"]
    BB5["Block 5\n0x49d197\n0x49d1b8"]
    BB6["Block 6\n0x49d1ba\n0x49d1c0"]
    BB7["Block 7\n0x49d1c9\n0x49d1d2"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB7
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB1
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x49d160 | 0x49d175 | 0 | 1 |
| 1 | 0x49d175 | 0x49d175 | 3 | 2 |
| 2 | 0x49d180 | 0x49d18d | 1 | 2 |
| 3 | 0x49d194 | 0x49d194 | 1 | 1 |
| 4 | 0x49d18f | 0x49d192 | 1 | 1 |
| 5 | 0x49d197 | 0x49d1b8 | 2 | 2 |
| 6 | 0x49d1ba | 0x49d1c0 | 1 | 1 |
| 7 | 0x49d1c9 | 0x49d1d2 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fStack_4` | local | 4 |
| `fVar3` | local | 1 |
| `iVar1` | local | 1 |
| `iVar2` | local | 1 |
| `iVar4` | local | 3 |
| `iVar6` | local | 3 |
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

## Call Graph

```mermaid
flowchart LR
    FUN_0049d160["FUN_0049d160"]
    FUN_0046b460_caller["FUN_0046b460"]
    FUN_0046b460_caller --> FUN_0049d160
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0046b460` | `—` | `0x46b460` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x46c0da` | FUN_0046b460 | — | UNCONDITIONAL_CALL | Yes | Yes |
