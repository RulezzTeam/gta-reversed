# Function: `FUN_0054f2b0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x54f2b0` |
| **Signature** | `undefined FUN_0054f2b0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 17 | **Edges:** 25

```mermaid
flowchart TD
    BB0["Block 0\n0x54f2b0\n0x54f2b8"]
    BB1["Block 1\n0x54f2bf\n0x54f2bf"]
    BB2["Block 2\n0x54f2ba\n0x54f2bd"]
    BB3["Block 3\n0x54f2c2\n0x54f2e3"]
    BB4["Block 4\n0x54f2e5\n0x54f2f1"]
    BB5["Block 5\n0x54f2f5\n0x54f302"]
    BB6["Block 6\n0x54f304\n0x54f310"]
    BB7["Block 7\n0x54f314\n0x54f321"]
    BB8["Block 8\n0x54f323\n0x54f32f"]
    BB9["Block 9\n0x54f333\n0x54f340"]
    BB10["Block 10\n0x54f342\n0x54f34f"]
    BB11["Block 11\n0x54f351\n0x54f35e"]
    BB12["Block 12\n0x54f360\n0x54f36d"]
    BB13["Block 13\n0x54f36f\n0x54f37c"]
    BB14["Block 14\n0x54f37e\n0x54f38b"]
    BB15["Block 15\n0x54f395\n0x54f39a"]
    BB16["Block 16\n0x54f38d\n0x54f392"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB15
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB15
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB15
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB15
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB16
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x54f2b0 | 0x54f2b8 | 0 | 2 |
| 1 | 0x54f2bf | 0x54f2bf | 1 | 1 |
| 2 | 0x54f2ba | 0x54f2bd | 1 | 1 |
| 3 | 0x54f2c2 | 0x54f2e3 | 2 | 2 |
| 4 | 0x54f2e5 | 0x54f2f1 | 1 | 1 |
| 5 | 0x54f2f5 | 0x54f302 | 2 | 2 |
| 6 | 0x54f304 | 0x54f310 | 1 | 1 |
| 7 | 0x54f314 | 0x54f321 | 2 | 2 |
| 8 | 0x54f323 | 0x54f32f | 1 | 1 |
| 9 | 0x54f333 | 0x54f340 | 2 | 2 |
| 10 | 0x54f342 | 0x54f34f | 1 | 2 |
| 11 | 0x54f351 | 0x54f35e | 1 | 2 |
| 12 | 0x54f360 | 0x54f36d | 1 | 2 |
| 13 | 0x54f36f | 0x54f37c | 1 | 2 |
| 14 | 0x54f37e | 0x54f38b | 1 | 2 |
| 15 | 0x54f395 | 0x54f39a | 6 | 0 |
| 16 | 0x54f38d | 0x54f392 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar1` | local | 1 |
| `fVar2` | local | 1 |
| `fVar3` | local | 1 |
| `fVar4` | local | 1 |
| `fVar5` | local | 1 |
| `fVar6` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 3 |
| `param_2` | param | 3 |
| `param_3` | param | 3 |
| `param_4` | param | 3 |
| `param_5` | param | 3 |
| `param_6` | param | 3 |
| `pfVar7` | local | 3 |
| `uVar8` | local | 7 |
| `uVar9` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_4 | float |
| parameter | param_3 | float |
| parameter | param_6 | float |
| parameter | param_5 | float |
| parameter | param_2 | float |
| parameter | param_1 | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4679fc` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x467a38` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x468004` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
