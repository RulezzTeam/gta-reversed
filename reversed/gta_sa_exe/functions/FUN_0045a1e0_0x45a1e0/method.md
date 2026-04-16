# Function: `FUN_0045a1e0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x45a1e0` |
| **Signature** | `undefined FUN_0045a1e0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x45a1e0\n0x45a1fc"]
    BB1["Block 1\n0x45a1fe\n0x45a205"]
    BB2["Block 2\n0x45a208\n0x45a253"]
    BB3["Block 3\n0x45a255\n0x45a260"]
    BB4["Block 4\n0x45a264\n0x45a26c"]
    BB5["Block 5\n0x45a26e\n0x45a273"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x45a1e0 | 0x45a1fc | 0 | 2 |
| 1 | 0x45a1fe | 0x45a205 | 1 | 1 |
| 2 | 0x45a208 | 0x45a253 | 2 | 2 |
| 3 | 0x45a255 | 0x45a260 | 1 | 1 |
| 4 | 0x45a264 | 0x45a26c | 2 | 2 |
| 5 | 0x45a26e | 0x45a273 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fStack_1c` | local | 4 |
| `fVar1` | local | 1 |
| `iVar2` | local | 3 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `pfVar3` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_3 | float |
| parameter | param_2 | float |
| parameter | param_4 | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6f00, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0045a1e0["FUN_0045a1e0"]
    FUN_01565f10_caller["FUN_01565f10"]
    FUN_01565f10_caller --> FUN_0045a1e0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01565f10` | `—` | `0x1565f10` |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1566089` | FUN_01565f10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45a470` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
