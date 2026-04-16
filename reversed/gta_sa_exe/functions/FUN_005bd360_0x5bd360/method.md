# Function: `FUN_005bd360`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5bd360` |
| **Signature** | `undefined FUN_005bd360(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x5bd360\n0x5bd368"]
    BB1["Block 1\n0x5bd36d\n0x5bd36f"]
    BB2["Block 2\n0x5bd374\n0x5bd376"]
    BB3["Block 3\n0x5bd37b\n0x5bd37d"]
    BB4["Block 4\n0x5bd382\n0x5bd38a"]
    BB5["Block 5\n0x5bd38f\n0x5bd394"]
    BB6["Block 6\n0x5bd399\n0x5bd3a3"]
    BB7["Block 7\n0x5bd396\n0x5bd398"]
    BB8["Block 8\n0x5bd38c\n0x5bd38e"]
    BB9["Block 9\n0x5bd37f\n0x5bd381"]
    BB10["Block 10\n0x5bd378\n0x5bd37a"]
    BB11["Block 11\n0x5bd371\n0x5bd373"]
    BB12["Block 12\n0x5bd36a\n0x5bd36c"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB12
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB11
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB10
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB9
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB8
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5bd360 | 0x5bd368 | 0 | 2 |
| 1 | 0x5bd36d | 0x5bd36f | 1 | 2 |
| 2 | 0x5bd374 | 0x5bd376 | 1 | 2 |
| 3 | 0x5bd37b | 0x5bd37d | 1 | 2 |
| 4 | 0x5bd382 | 0x5bd38a | 1 | 2 |
| 5 | 0x5bd38f | 0x5bd394 | 1 | 2 |
| 6 | 0x5bd399 | 0x5bd3a3 | 1 | 0 |
| 7 | 0x5bd396 | 0x5bd398 | 1 | 0 |
| 8 | 0x5bd38c | 0x5bd38e | 1 | 0 |
| 9 | 0x5bd37f | 0x5bd381 | 1 | 0 |
| 10 | 0x5bd378 | 0x5bd37a | 1 | 0 |
| 11 | 0x5bd371 | 0x5bd373 | 1 | 0 |
| 12 | 0x5bd36a | 0x5bd36c | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar1` | local | 1 |
| `param_1` | param | 1 |
| `uVar2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | byte * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |

## Call Graph

```mermaid
flowchart LR
    FUN_005bd360["FUN_005bd360"]
    FUN_005bedc0_caller["FUN_005bedc0"]
    FUN_005bedc0_caller --> FUN_005bd360
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005bedc0` | `—` | `0x5bedc0` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5bf1fd` | FUN_005bedc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
