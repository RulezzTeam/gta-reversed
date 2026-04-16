# Function: `FUN_00407fb0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x407fb0` |
| **Signature** | `undefined FUN_00407fb0(void)` |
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
    BB0["Block 0\n0x407fb0\n0x407fb7"]
    BB1["Block 1\n0x407fc0\n0x407fc8"]
    BB2["Block 2\n0x407fca\n0x407fce"]
    BB3["Block 3\n0x407fcf\n0x407fd8"]
    BB4["Block 4\n0x407fda\n0x407fe5"]
    BB5["Block 5\n0x407ff2\n0x407ff3"]
    BB6["Block 6\n0x407fe7\n0x407feb"]
    BB7["Block 7\n0x407fed\n0x407ff3"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB6 -->|"branch false"| BB1
    BB6 -->|"branch true"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x407fb0 | 0x407fb7 | 0 | 1 |
| 1 | 0x407fc0 | 0x407fc8 | 2 | 2 |
| 2 | 0x407fca | 0x407fce | 1 | 1 |
| 3 | 0x407fcf | 0x407fd8 | 2 | 2 |
| 4 | 0x407fda | 0x407fe5 | 1 | 2 |
| 5 | 0x407ff2 | 0x407ff3 | 1 | 0 |
| 6 | 0x407fe7 | 0x407feb | 2 | 2 |
| 7 | 0x407fed | 0x407ff3 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `iVar3` | local | 3 |
| `param_1` | param | 1 |
| `uVar2` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00407fb0["FUN_00407fb0"]
    FUN_00594c10_caller["FUN_00594c10"]
    FUN_00594c10_caller --> FUN_00407fb0
    FUN_00594e90_caller["FUN_00594e90"]
    FUN_00594e90_caller --> FUN_00407fb0
    FUN_005965e0_caller["FUN_005965e0"]
    FUN_005965e0_caller --> FUN_00407fb0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00594c10` | `—` | `0x594c10` |
| `FUN_00594e90` | `—` | `0x594e90` |
| `FUN_005965e0` | `—` | `0x5965e0` |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x594fbb` | FUN_00594e90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x594cc7` | FUN_00594c10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x596751` | FUN_005965e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
