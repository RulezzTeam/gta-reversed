# Function: `FUN_004cb560`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4cb560` |
| **Signature** | `undefined FUN_004cb560(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x4cb560\n0x4cb56c"]
    BB1["Block 1\n0x4cb570\n0x4cb572"]
    BB2["Block 2\n0x4cb574\n0x4cb57b"]
    BB3["Block 3\n0x4cb57d\n0x4cb57d"]
    BB4["Block 4\n0x4cb57e\n0x4cb580"]
    BB5["Block 5\n0x4cb58a\n0x4cb58c"]
    BB6["Block 6\n0x4cb58e\n0x4cb591"]
    BB7["Block 7\n0x4cb582\n0x4cb588"]
    BB8["Block 8\n0x4cb597\n0x4cb5aa"]
    BB9["Block 9\n0x4cb5ad\n0x4cb5ad"]
    BB0 -->|"branch false"| BB9
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB1
    BB2 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"fallthrough"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4cb560 | 0x4cb56c | 0 | 2 |
| 1 | 0x4cb570 | 0x4cb572 | 2 | 2 |
| 2 | 0x4cb574 | 0x4cb57b | 1 | 2 |
| 3 | 0x4cb57d | 0x4cb57d | 1 | 0 |
| 4 | 0x4cb57e | 0x4cb580 | 1 | 2 |
| 5 | 0x4cb58a | 0x4cb58c | 1 | 2 |
| 6 | 0x4cb58e | 0x4cb591 | 1 | 1 |
| 7 | 0x4cb582 | 0x4cb588 | 1 | 1 |
| 8 | 0x4cb597 | 0x4cb5aa | 3 | 1 |
| 9 | 0x4cb5ad | 0x4cb5ad | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `piVar1` | local | 3 |
| `piVar2` | local | 1 |
| `piVar3` | local | 3 |
| `unaff_ESI` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004cb560["FUN_004cb560"]
    FUN_004cbb00_caller["FUN_004cbb00"]
    FUN_004cbb00_caller --> FUN_004cb560
    None_callee[""]
    FUN_004cb560 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004cbb00` | `—` | `0x4cbb00` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4cb5a4` | Yes | No |  |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4cbc84` | FUN_004cbb00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4cbb5d` | FUN_004cbb00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4cbb9f` | FUN_004cbb00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4cbbcf` | FUN_004cbb00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4cbc11` | FUN_004cbb00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4cbc35` | FUN_004cbb00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4cbc56` | FUN_004cbb00 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xb4e9fc` | — | FUN_004cb560 | — | READ | Yes | Yes |
