# Function: `FUN_00588bb0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x588bb0` |
| **Signature** | `undefined FUN_00588bb0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x588bb0\n0x588bb6"]
    BB1["Block 1\n0x588bb8\n0x588bbf"]
    BB2["Block 2\n0x588bc1\n0x588bc8"]
    BB3["Block 3\n0x588bca\n0x588bce"]
    BB4["Block 4\n0x588bd3\n0x588bd3"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB3
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x588bb0 | 0x588bb6 | 0 | 2 |
| 1 | 0x588bb8 | 0x588bbf | 1 | 2 |
| 2 | 0x588bc1 | 0x588bc8 | 1 | 2 |
| 3 | 0x588bca | 0x588bce | 2 | 1 |
| 4 | 0x588bd3 | 0x588bd3 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_2` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |
| parameter | param_2 | char |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00588bb0["FUN_00588bb0"]
    FUN_004404a0_caller["FUN_004404a0"]
    FUN_004404a0_caller --> FUN_00588bb0
    FUN_00571f20_caller["FUN_00571f20"]
    FUN_00571f20_caller --> FUN_00588bb0
    FUN_00573330_caller["FUN_00573330"]
    FUN_00573330_caller --> FUN_00588bb0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004404a0` | `—` | `0x4404a0` |
| `FUN_00571f20` | `—` | `0x571f20` |
| `FUN_00573330` | `—` | `0x573330` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x573393` | FUN_00573330 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x440b6d` | FUN_004404a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47baf9` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57200d` | FUN_00571f20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57201d` | FUN_00571f20 | — | UNCONDITIONAL_CALL | Yes | Yes |
