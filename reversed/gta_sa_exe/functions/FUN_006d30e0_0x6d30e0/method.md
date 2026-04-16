# Function: `FUN_006d30e0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6d30e0` |
| **Signature** | `undefined FUN_006d30e0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 26 | **Edges:** 35

```mermaid
flowchart TD
    BB0["Block 0\n0x6d30e0\n0x6d30ea"]
    BB1["Block 1\n0x6d30ec\n0x6d30f9"]
    BB2["Block 2\n0x6d30fb\n0x6d3103"]
    BB3["Block 3\n0x6d3105\n0x6d311c"]
    BB4["Block 4\n0x6d311f\n0x6d3122"]
    BB5["Block 5\n0x6d3124\n0x6d312c"]
    BB6["Block 6\n0x6d312e\n0x6d3135"]
    BB7["Block 7\n0x6d3179\n0x6d3181"]
    BB8["Block 8\n0x6d3137\n0x6d313f"]
    BB9["Block 9\n0x6d3141\n0x6d3143"]
    BB10["Block 10\n0x6d314e\n0x6d3150"]
    BB11["Block 11\n0x6d3152\n0x6d3152"]
    BB12["Block 12\n0x6d3145\n0x6d314c"]
    BB13["Block 13\n0x6d3159\n0x6d3176"]
    BB14["Block 14\n0x6d3183\n0x6d3186"]
    BB15["Block 15\n0x6d3189\n0x6d318c"]
    BB16["Block 16\n0x6d318e\n0x6d3196"]
    BB17["Block 17\n0x6d3198\n0x6d31aa"]
    BB18["Block 18\n0x6d31b3\n0x6d31bc"]
    BB19["Block 19\n0x6d31be\n0x6d31be"]
    BB20["Block 20\n0x6d31ac\n0x6d31b1"]
    BB21["Block 21\n0x6d31c3\n0x6d31cd"]
    BB22["Block 22\n0x6d31cf\n0x6d31da"]
    BB23["Block 23\n0x6d31dc\n0x6d31fe"]
    BB24["Block 24\n0x6d3183\n0x6d3186"]
    BB25["Block 25\n0x6d3200\n0x6d3203"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB15
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
    BB7 -->|"fallthrough"| BB24
    BB8 -->|"branch false"| BB24
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB12
    BB10 -->|"branch false"| BB13
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB13
    BB12 -->|"fallthrough"| BB13
    BB15 -->|"branch false"| BB25
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB25
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB20
    BB18 -->|"branch false"| BB21
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB21
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6d30e0 | 0x6d30ea | 0 | 2 |
| 1 | 0x6d30ec | 0x6d30f9 | 1 | 2 |
| 2 | 0x6d30fb | 0x6d3103 | 1 | 1 |
| 3 | 0x6d3105 | 0x6d311c | 2 | 0 |
| 4 | 0x6d311f | 0x6d3122 | 1 | 2 |
| 5 | 0x6d3124 | 0x6d312c | 1 | 2 |
| 6 | 0x6d312e | 0x6d3135 | 1 | 2 |
| 7 | 0x6d3179 | 0x6d3181 | 2 | 1 |
| 8 | 0x6d3137 | 0x6d313f | 1 | 2 |
| 9 | 0x6d3141 | 0x6d3143 | 1 | 2 |
| 10 | 0x6d314e | 0x6d3150 | 1 | 2 |
| 11 | 0x6d3152 | 0x6d3152 | 1 | 1 |
| 12 | 0x6d3145 | 0x6d314c | 1 | 1 |
| 13 | 0x6d3159 | 0x6d3176 | 3 | 0 |
| 14 | 0x6d3183 | 0x6d3186 | 2 | 0 |
| 15 | 0x6d3189 | 0x6d318c | 1 | 2 |
| 16 | 0x6d318e | 0x6d3196 | 1 | 2 |
| 17 | 0x6d3198 | 0x6d31aa | 1 | 2 |
| 18 | 0x6d31b3 | 0x6d31bc | 1 | 2 |
| 19 | 0x6d31be | 0x6d31be | 1 | 1 |
| 20 | 0x6d31ac | 0x6d31b1 | 1 | 1 |
| 21 | 0x6d31c3 | 0x6d31cd | 3 | 2 |
| 22 | 0x6d31cf | 0x6d31da | 1 | 1 |
| 23 | 0x6d31dc | 0x6d31fe | 2 | 2 |
| 24 | 0x6d3183 | 0x6d3186 | 1 | 0 |
| 25 | 0x6d3200 | 0x6d3203 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 5 |
| `param_3` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | int |
| parameter | param_1 | uint |
| parameter | param_3 | uint * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (stack, 0xc, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x506fa0, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (stack, 0xc, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (stack, 0xc, 4) |
| call_arg | callee: (ram, 0x6a3ea0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_006d30e0["FUN_006d30e0"]
    FUN_006e3290_caller["FUN_006e3290"]
    FUN_006e3290_caller --> FUN_006d30e0
    FUN_00506fa0_callee["FUN_00506fa0"]
    FUN_006d30e0 -->|"call"| FUN_00506fa0_callee
    FUN_006a3ea0_callee["FUN_006a3ea0"]
    FUN_006d30e0 -->|"call"| FUN_006a3ea0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006e3290` | `—` | `0x6e3290` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00506fa0` | `—` | `0x506fa0` | `0x6d3167` | No | No |  |
| `FUN_006a3ea0` | `—` | `0x6a3ea0` | `0x6d31e3` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6e32bd` | FUN_006e3290 | — | UNCONDITIONAL_CALL | Yes | Yes |
