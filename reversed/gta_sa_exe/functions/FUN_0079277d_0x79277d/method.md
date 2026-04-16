# Function: `FUN_0079277d`

| Property | Value |
| -------- | ----- |
| **Address** | `0x79277d` |
| **Signature** | `undefined FUN_0079277d(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x79277d\n0x792783"]
    BB1["Block 1\n0x792789\n0x79278d"]
    BB2["Block 2\n0x79278f\n0x792797"]
    BB3["Block 3\n0x792785\n0x792787"]
    BB4["Block 4\n0x792799\n0x792799"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB3
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x79277d | 0x792783 | 0 | 2 |
| 1 | 0x792789 | 0x79278d | 1 | 2 |
| 2 | 0x79278f | 0x792797 | 1 | 1 |
| 3 | 0x792785 | 0x792787 | 2 | 1 |
| 4 | 0x792799 | 0x792799 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar1` | local | 3 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0079277d["FUN_0079277d"]
    FUN_0079927b_caller["FUN_0079927b"]
    FUN_0079927b_caller --> FUN_0079277d
    FUN_00798e60_caller["FUN_00798e60"]
    FUN_00798e60_caller --> FUN_0079277d
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0079927b` | `—` | `0x79927b` |
| `FUN_00798e60` | `—` | `0x798e60` |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x798e83` | FUN_00798e60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7993b7` | FUN_0079927b | — | UNCONDITIONAL_CALL | Yes | Yes |
