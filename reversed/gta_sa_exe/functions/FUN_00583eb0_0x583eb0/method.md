# Function: `FUN_00583eb0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x583eb0` |
| **Signature** | `undefined FUN_00583eb0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x583eb0\n0x583eb7"]
    BB1["Block 1\n0x583eb9\n0x583ed0"]
    BB2["Block 2\n0x583ed2\n0x583edb"]
    BB3["Block 3\n0x583edd\n0x583ee0"]
    BB4["Block 4\n0x583ee2\n0x583eef"]
    BB5["Block 5\n0x583ef5\n0x583ef5"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x583eb0 | 0x583eb7 | 0 | 2 |
| 1 | 0x583eb9 | 0x583ed0 | 1 | 2 |
| 2 | 0x583ed2 | 0x583edb | 1 | 2 |
| 3 | 0x583edd | 0x583ee0 | 1 | 2 |
| 4 | 0x583ee2 | 0x583eef | 1 | 1 |
| 5 | 0x583ef5 | 0x583ef5 | 5 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar1` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `uVar2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | uint |
| parameter | param_2 | char |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00583eb0["FUN_00583eb0"]
    FUN_0060c840_caller["FUN_0060c840"]
    FUN_0060c840_caller --> FUN_00583eb0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0060c840` | `—` | `0x60c840` |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x60cb7a` | FUN_0060c840 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47285d` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
