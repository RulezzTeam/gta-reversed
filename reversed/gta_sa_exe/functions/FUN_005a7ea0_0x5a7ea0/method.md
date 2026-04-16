# Function: `FUN_005a7ea0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5a7ea0` |
| **Signature** | `undefined FUN_005a7ea0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x5a7ea0\n0x5a7eb0"]
    BB1["Block 1\n0x5a7ec0\n0x5a7ec5"]
    BB2["Block 2\n0x5a7ee4\n0x5a7ee9"]
    BB3["Block 3\n0x5a7ede\n0x5a7ee3"]
    BB4["Block 4\n0x5a7ed8\n0x5a7edd"]
    BB5["Block 5\n0x5a7ed2\n0x5a7ed7"]
    BB6["Block 6\n0x5a7eea\n0x5a7eef"]
    BB7["Block 7\n0x5a7ecc\n0x5a7ed1"]
    BB8["Block 8\n0x5a7ec6\n0x5a7ecb"]
    BB9["Block 9\n0x5a7eba\n0x5a7ebf"]
    BB10["Block 10\n0x5a7eb7\n0x5a7eb9"]
    BB0 -->|"switch case"| BB10
    BB0 -->|"switch case"| BB9
    BB0 -->|"switch case"| BB8
    BB0 -->|"switch case"| BB7
    BB0 -->|"switch case"| BB6
    BB0 -->|"switch case"| BB5
    BB0 -->|"switch case"| BB4
    BB0 -->|"switch case"| BB3
    BB0 -->|"switch case"| BB2
    BB0 -->|"switch case"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5a7ea0 | 0x5a7eb0 | 0 | 10 |
| 1 | 0x5a7ec0 | 0x5a7ec5 | 1 | 0 |
| 2 | 0x5a7ee4 | 0x5a7ee9 | 1 | 0 |
| 3 | 0x5a7ede | 0x5a7ee3 | 1 | 0 |
| 4 | 0x5a7ed8 | 0x5a7edd | 1 | 0 |
| 5 | 0x5a7ed2 | 0x5a7ed7 | 1 | 0 |
| 6 | 0x5a7eea | 0x5a7eef | 1 | 0 |
| 7 | 0x5a7ecc | 0x5a7ed1 | 1 | 0 |
| 8 | 0x5a7ec6 | 0x5a7ecb | 1 | 0 |
| 9 | 0x5a7eba | 0x5a7ebf | 1 | 0 |
| 10 | 0x5a7eb7 | 0x5a7eb9 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_005a7ea0["FUN_005a7ea0"]
    FUN_005a8050_caller["FUN_005a8050"]
    FUN_005a8050_caller --> FUN_005a7ea0
    FUN_0049bf70_caller["FUN_0049bf70"]
    FUN_0049bf70_caller --> FUN_005a7ea0
    FUN_005a80d0_caller["FUN_005a80d0"]
    FUN_005a80d0_caller --> FUN_005a7ea0
    FUN_005a8080_caller["FUN_005a8080"]
    FUN_005a8080_caller --> FUN_005a7ea0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005a8050` | `—` | `0x5a8050` |
| `FUN_0049bf70` | `—` | `0x49bf70` |
| `FUN_005a80d0` | `—` | `0x5a80d0` |
| `FUN_005a8080` | `—` | `0x5a8080` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5a8056` | FUN_005a8050 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a80d6` | FUN_005a80d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49c108` | FUN_0049bf70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a80b4` | FUN_005a8080 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x476061` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
