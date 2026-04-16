# Function: `FUN_006d7bc0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6d7bc0` |
| **Signature** | `undefined FUN_006d7bc0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 14 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x6d7bc0\n0x6d7bcb"]
    BB1["Block 1\n0x6d7bcd\n0x6d7bcd"]
    BB2["Block 2\n0x6d7bd0\n0x6d7bdf"]
    BB3["Block 3\n0x6d7be1\n0x6d7be1"]
    BB4["Block 4\n0x6d7be4\n0x6d7c35"]
    BB5["Block 5\n0x6d7c4a\n0x6d7c59"]
    BB6["Block 6\n0x6d7c5b\n0x6d7c5e"]
    BB7["Block 7\n0x6d7c60\n0x6d7c6b"]
    BB8["Block 8\n0x6d7c3c\n0x6d7c47"]
    BB9["Block 9\n0x6d7c6e\n0x6d7c76"]
    BB10["Block 10\n0x6d7c37\n0x6d7c3a"]
    BB11["Block 11\n0x6d7c3c\n0x6d7c47"]
    BB12["Block 12\n0x6d7c78\n0x6d7c78"]
    BB13["Block 13\n0x6d7c7d\n0x6d7c83"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB10
    BB5 -->|"branch false"| BB9
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB11
    BB9 -->|"branch false"| BB12
    BB9 -->|"branch true"| BB13
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB12 -->|"fallthrough"| BB13
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6d7bc0 | 0x6d7bcb | 0 | 2 |
| 1 | 0x6d7bcd | 0x6d7bcd | 1 | 1 |
| 2 | 0x6d7bd0 | 0x6d7bdf | 2 | 2 |
| 3 | 0x6d7be1 | 0x6d7be1 | 1 | 1 |
| 4 | 0x6d7be4 | 0x6d7c35 | 2 | 2 |
| 5 | 0x6d7c4a | 0x6d7c59 | 1 | 2 |
| 6 | 0x6d7c5b | 0x6d7c5e | 1 | 2 |
| 7 | 0x6d7c60 | 0x6d7c6b | 1 | 0 |
| 8 | 0x6d7c3c | 0x6d7c47 | 1 | 0 |
| 9 | 0x6d7c6e | 0x6d7c76 | 1 | 2 |
| 10 | 0x6d7c37 | 0x6d7c3a | 1 | 2 |
| 11 | 0x6d7c3c | 0x6d7c47 | 1 | 0 |
| 12 | 0x6d7c78 | 0x6d7c78 | 2 | 1 |
| 13 | 0x6d7c7d | 0x6d7c83 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar2` | local | 1 |
| `fVar3` | local | 1 |
| `iVar4` | local | 3 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `pfVar1` | local | 1 |
| `pfVar5` | local | 3 |
| `pfVar6` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | float |
| parameter | param_1 | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_006d7bc0["FUN_006d7bc0"]
    FUN_0053a570_caller["FUN_0053a570"]
    FUN_0053a570_caller --> FUN_006d7bc0
    FUN_006d7c97_caller["FUN_006d7c97"]
    FUN_006d7c97_caller --> FUN_006d7bc0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0053a570` | `—` | `0x53a570` |
| `FUN_006d7c97` | `—` | `0x6d7c97` |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6d7e84` | FUN_006d7c97 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53a9ca` | FUN_0053a570 | — | UNCONDITIONAL_CALL | Yes | Yes |
