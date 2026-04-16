# Function: `FUN_00417470`

| Property | Value |
| -------- | ----- |
| **Address** | `0x417470` |
| **Signature** | `undefined FUN_00417470(void)` |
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
    BB0["Block 0\n0x417470\n0x4174d5"]
    BB1["Block 1\n0x417509\n0x4175cb"]
    BB2["Block 2\n0x4175cd\n0x4175f2"]
    BB3["Block 3\n0x4175f4\n0x4175ff"]
    BB4["Block 4\n0x417601\n0x417606"]
    BB5["Block 5\n0x4174d7\n0x4174fd"]
    BB6["Block 6\n0x417503\n0x417508"]
    BB7["Block 7\n0x417609\n0x41760e"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB7
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB7
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB7
    BB3 -->|"branch true"| BB4
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x417470 | 0x4174d5 | 0 | 2 |
| 1 | 0x417509 | 0x4175cb | 1 | 2 |
| 2 | 0x4175cd | 0x4175f2 | 1 | 2 |
| 3 | 0x4175f4 | 0x4175ff | 1 | 2 |
| 4 | 0x417601 | 0x417606 | 1 | 0 |
| 5 | 0x4174d7 | 0x4174fd | 1 | 2 |
| 6 | 0x417503 | 0x417508 | 1 | 0 |
| 7 | 0x417609 | 0x41760e | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar1` | local | 4 |
| `fVar2` | local | 4 |
| `fVar3` | local | 1 |
| `fVar4` | local | 2 |
| `fVar5` | local | 1 |
| `fVar6` | local | 1 |
| `fVar7` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `uVar8` | local | 5 |
| `uVar9` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | float * |
| parameter | param_1 | float * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00417470["FUN_00417470"]
    FUN_01562550_caller["FUN_01562550"]
    FUN_01562550_caller --> FUN_00417470
    FUN_00712e54_caller["FUN_00712e54"]
    FUN_00712e54_caller --> FUN_00417470
    FUN_00417f20_caller["FUN_00417f20"]
    FUN_00417f20_caller --> FUN_00417470
    FUN_01564c40_caller["FUN_01564c40"]
    FUN_01564c40_caller --> FUN_00417470
    FUN_00651210_caller["FUN_00651210"]
    FUN_00651210_caller --> FUN_00417470
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01562550` | `—` | `0x1562550` |
| `FUN_00712e54` | `—` | `0x712e54` |
| `FUN_00417f20` | `—` | `0x417f20` |
| `FUN_01564c40` | `—` | `0x1564c40` |
| `FUN_00651210` | `—` | `0x651210` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x417fae` | FUN_00417f20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1564d50` | FUN_01564c40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x712e8f` | FUN_00712e54 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x651336` | FUN_00651210 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x15625a9` | FUN_01562550 | — | UNCONDITIONAL_CALL | Yes | Yes |
