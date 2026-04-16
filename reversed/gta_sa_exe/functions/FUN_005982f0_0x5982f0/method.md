# Function: `FUN_005982f0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5982f0` |
| **Signature** | `undefined FUN_005982f0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x5982f0\n0x5982fd"]
    BB1["Block 1\n0x5982ff\n0x59830d"]
    BB2["Block 2\n0x598310\n0x598313"]
    BB3["Block 3\n0x598315\n0x598317"]
    BB4["Block 4\n0x598319\n0x598325"]
    BB5["Block 5\n0x598327\n0x598333"]
    BB6["Block 6\n0x598335\n0x598341"]
    BB7["Block 7\n0x598354\n0x598359"]
    BB8["Block 8\n0x598343\n0x598349"]
    BB9["Block 9\n0x59834b\n0x598351"]
    BB0 -->|"branch false"| BB9
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB8
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB8
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB8
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5982f0 | 0x5982fd | 0 | 2 |
| 1 | 0x5982ff | 0x59830d | 1 | 1 |
| 2 | 0x598310 | 0x598313 | 2 | 2 |
| 3 | 0x598315 | 0x598317 | 1 | 2 |
| 4 | 0x598319 | 0x598325 | 1 | 2 |
| 5 | 0x598327 | 0x598333 | 1 | 2 |
| 6 | 0x598335 | 0x598341 | 1 | 2 |
| 7 | 0x598354 | 0x598359 | 1 | 0 |
| 8 | 0x598343 | 0x598349 | 5 | 2 |
| 9 | 0x59834b | 0x598351 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 3 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `piVar1` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_4 | float |
| parameter | param_3 | float |
| parameter | param_2 | int |
| parameter | param_1 | int |
| parameter | param_5 | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_005982f0["FUN_005982f0"]
    FUN_005934e0_caller["FUN_005934e0"]
    FUN_005934e0_caller --> FUN_005982f0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005934e0` | `—` | `0x5934e0` |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x593774` | FUN_005934e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5938b8` | FUN_005934e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
