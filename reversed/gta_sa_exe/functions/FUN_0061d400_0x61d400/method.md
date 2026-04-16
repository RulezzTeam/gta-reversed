# Function: `FUN_0061d400`

| Property | Value |
| -------- | ----- |
| **Address** | `0x61d400` |
| **Signature** | `undefined FUN_0061d400(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 18 | **Edges:** 28

```mermaid
flowchart TD
    BB0["Block 0\n0x61d400\n0x61d43c"]
    BB1["Block 1\n0x61d442\n0x61d446"]
    BB2["Block 2\n0x61d44c\n0x61d460"]
    BB3["Block 3\n0x61d466\n0x61d46b"]
    BB4["Block 4\n0x61d46d\n0x61d472"]
    BB5["Block 5\n0x61d474\n0x61d482"]
    BB6["Block 6\n0x61d484\n0x61d48f"]
    BB7["Block 7\n0x61d494\n0x61d49d"]
    BB8["Block 8\n0x61d4a3\n0x61d4a8"]
    BB9["Block 9\n0x61d4ae\n0x61d4b9"]
    BB10["Block 10\n0x61d4bb\n0x61d4bd"]
    BB11["Block 11\n0x61d4c3\n0x61d4c8"]
    BB12["Block 12\n0x61d4cf\n0x61d4cf"]
    BB13["Block 13\n0x61d4ca\n0x61d4cd"]
    BB14["Block 14\n0x61d4d2\n0x61d549"]
    BB15["Block 15\n0x61d54f\n0x61d58f"]
    BB16["Block 16\n0x61d591\n0x61d59c"]
    BB17["Block 17\n0x61d5a1\n0x61d5eb"]
    BB0 -->|"branch false"| BB15
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB15
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB15
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB15
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB15
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB14
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x61d400 | 0x61d43c | 0 | 2 |
| 1 | 0x61d442 | 0x61d446 | 1 | 2 |
| 2 | 0x61d44c | 0x61d460 | 1 | 2 |
| 3 | 0x61d466 | 0x61d46b | 1 | 2 |
| 4 | 0x61d46d | 0x61d472 | 1 | 2 |
| 5 | 0x61d474 | 0x61d482 | 2 | 2 |
| 6 | 0x61d484 | 0x61d48f | 1 | 1 |
| 7 | 0x61d494 | 0x61d49d | 3 | 2 |
| 8 | 0x61d4a3 | 0x61d4a8 | 1 | 2 |
| 9 | 0x61d4ae | 0x61d4b9 | 1 | 2 |
| 10 | 0x61d4bb | 0x61d4bd | 1 | 1 |
| 11 | 0x61d4c3 | 0x61d4c8 | 2 | 2 |
| 12 | 0x61d4cf | 0x61d4cf | 1 | 1 |
| 13 | 0x61d4ca | 0x61d4cd | 1 | 1 |
| 14 | 0x61d4d2 | 0x61d549 | 2 | 1 |
| 15 | 0x61d54f | 0x61d58f | 6 | 2 |
| 16 | 0x61d591 | 0x61d59c | 1 | 1 |
| 17 | 0x61d5a1 | 0x61d5eb | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fStack_10` | local | 13 |
| `fStack_14` | local | 13 |
| `fStack_18` | local | 13 |
| `fStack_1c` | local | 12 |
| `fStack_20` | local | 12 |
| `fStack_24` | local | 12 |
| `fStack_3c` | local | 14 |
| `fStack_4` | local | 13 |
| `fStack_48` | local | 11 |
| `fStack_4c` | local | 9 |
| `fStack_50` | local | 14 |
| `fStack_8` | local | 13 |
| `fStack_c` | local | 13 |
| `fVar1` | local | 1 |
| `fVar3` | local | 1 |
| `iStack_38` | local | 13 |
| `iStack_54` | local | 13 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `pfStack_40` | local | 8 |
| `pfStack_44` | local | 8 |
| `pfVar2` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | int * |
| parameter | param_1 | int |
| parameter | param_4 | float * |
| parameter | param_3 | float * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x61c740, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x542800, 8) |
| call_arg | callee: (ram, 0x542b50, 8) |
| call_arg | callee: (ram, 0x5a0d90, 8) |
| call_arg | callee: (ram, 0x4e69f0, 8) |
| call_arg | callee: (ram, 0x4e2bb0, 8) |
| call_arg | callee: (ram, 0x49f670, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0061d400["FUN_0061d400"]
    FUN_006240b0_caller["FUN_006240b0"]
    FUN_006240b0_caller --> FUN_0061d400
    FUN_0061c740_callee["FUN_0061c740"]
    FUN_0061d400 -->|"call"| FUN_0061c740_callee
    None_callee[""]
    FUN_0061d400 --->|"indirect"| None_callee
    FUN_00542800_callee["FUN_00542800"]
    FUN_0061d400 -->|"call"| FUN_00542800_callee
    FUN_00542b50_callee["FUN_00542b50"]
    FUN_0061d400 -->|"call"| FUN_00542b50_callee
    thunk_FUN_0040191e_callee["thunk_FUN_0040191e"]
    FUN_0061d400 -->|"call"| thunk_FUN_0040191e_callee
    FUN_004e69f0_callee["FUN_004e69f0"]
    FUN_0061d400 -->|"call"| FUN_004e69f0_callee
    FUN_004e2bb0_callee["FUN_004e2bb0"]
    FUN_0061d400 -->|"call"| FUN_004e2bb0_callee
    FUN_0049f670_callee["FUN_0049f670"]
    FUN_0061d400 -->|"call"| FUN_0049f670_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006240b0` | `—` | `0x6240b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0061c740` | `—` | `0x61c740` | `0x61d428` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x61d48a` | Yes | No |  |
| `FUN_00542800` | `—` | `0x542800` | `0x61d48f` | No | No |  |
| `FUN_00542b50` | `—` | `0x542b50` | `0x61d544` | No | No |  |
| `thunk_FUN_0040191e` | `—` | `0x5a0d90` | `0x61d578` | No | Yes | FUN_0040191e |
| `FUN_004e69f0` | `—` | `0x4e69f0` | `0x61d59c` | No | No |  |
| `FUN_004e2bb0` | `—` | `0x4e2bb0` | `0x61d5cd` | No | No |  |
| `FUN_0049f670` | `—` | `0x49f670` | `0x61d5df` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6245af` | FUN_006240b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
