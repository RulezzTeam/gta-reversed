# Function: `FUN_00540340`

| Property | Value |
| -------- | ----- |
| **Address** | `0x540340` |
| **Signature** | `undefined FUN_00540340(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x540340\n0x540348"]
    BB1["Block 1\n0x54034a\n0x54034f"]
    BB2["Block 2\n0x540356\n0x54035c"]
    BB3["Block 3\n0x54035e\n0x540363"]
    BB4["Block 4\n0x54036a\n0x54036f"]
    BB5["Block 5\n0x540376\n0x54037b"]
    BB6["Block 6\n0x540382\n0x540384"]
    BB7["Block 7\n0x54037d\n0x54037f"]
    BB8["Block 8\n0x540371\n0x540373"]
    BB9["Block 9\n0x540365\n0x540367"]
    BB10["Block 10\n0x540351\n0x540353"]
    BB0 -->|"branch false"| BB6
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB10
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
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
| 0 | 0x540340 | 0x540348 | 0 | 2 |
| 1 | 0x54034a | 0x54034f | 1 | 2 |
| 2 | 0x540356 | 0x54035c | 1 | 2 |
| 3 | 0x54035e | 0x540363 | 1 | 2 |
| 4 | 0x54036a | 0x54036f | 1 | 2 |
| 5 | 0x540376 | 0x54037b | 1 | 2 |
| 6 | 0x540382 | 0x540384 | 3 | 0 |
| 7 | 0x54037d | 0x54037f | 1 | 0 |
| 8 | 0x540371 | 0x540373 | 1 | 0 |
| 9 | 0x540365 | 0x540367 | 1 | 0 |
| 10 | 0x540351 | 0x540353 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | char |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00540340["FUN_00540340"]
    FUN_006859a0_caller["FUN_006859a0"]
    FUN_006859a0_caller --> FUN_00540340
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006859a0` | `—` | `0x6859a0` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x685f12` | FUN_006859a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
