# Function: `FUN_007ee2d0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7ee2d0` |
| **Signature** | `undefined FUN_007ee2d0(void)` |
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
    BB0["Block 0\n0x7ee2d0\n0x7ee2e5"]
    BB1["Block 1\n0x7ee2ea\n0x7ee30c"]
    BB2["Block 2\n0x7ee331\n0x7ee337"]
    BB3["Block 3\n0x7ee30e\n0x7ee31e"]
    BB4["Block 4\n0x7ee320\n0x7ee320"]
    BB5["Block 5\n0x7ee325\n0x7ee32a"]
    BB6["Block 6\n0x7ee32c\n0x7ee330"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7ee2d0 | 0x7ee2e5 | 0 | 1 |
| 1 | 0x7ee2ea | 0x7ee30c | 2 | 2 |
| 2 | 0x7ee331 | 0x7ee337 | 1 | 0 |
| 3 | 0x7ee30e | 0x7ee31e | 1 | 2 |
| 4 | 0x7ee320 | 0x7ee320 | 1 | 1 |
| 5 | 0x7ee325 | 0x7ee32a | 2 | 2 |
| 6 | 0x7ee32c | 0x7ee330 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar1` | local | 1 |
| `iVar3` | local | 3 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `pfVar2` | local | 3 |
| `uVar4` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_2 | float * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_007ee2d0["FUN_007ee2d0"]
    FUN_00732a40_caller["FUN_00732a40"]
    FUN_00732a40_caller --> FUN_007ee2d0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00732a40` | `—` | `0x732a40` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x732a9e` | FUN_00732a40 | — | UNCONDITIONAL_CALL | Yes | Yes |
