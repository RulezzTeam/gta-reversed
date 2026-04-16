# Function: `FUN_006d1180`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6d1180` |
| **Signature** | `undefined FUN_006d1180(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 19 | **Edges:** 31

```mermaid
flowchart TD
    BB0["Block 0\n0x6d1180\n0x6d1188"]
    BB1["Block 1\n0x6d118a\n0x6d1192"]
    BB2["Block 2\n0x6d1194\n0x6d119c"]
    BB3["Block 3\n0x6d119e\n0x6d11a5"]
    BB4["Block 4\n0x6d11a7\n0x6d11b0"]
    BB5["Block 5\n0x6d11b2\n0x6d11b5"]
    BB6["Block 6\n0x6d11b7\n0x6d11b9"]
    BB7["Block 7\n0x6d11ba\n0x6d11bd"]
    BB8["Block 8\n0x6d11c0\n0x6d11cc"]
    BB9["Block 9\n0x6d11ce\n0x6d11d5"]
    BB10["Block 10\n0x6d11d7\n0x6d11e0"]
    BB11["Block 11\n0x6d11e2\n0x6d11e5"]
    BB12["Block 12\n0x6d11e7\n0x6d11e9"]
    BB13["Block 13\n0x6d11eb\n0x6d11f4"]
    BB14["Block 14\n0x6d11f6\n0x6d11f9"]
    BB15["Block 15\n0x6d11fb\n0x6d1200"]
    BB16["Block 16\n0x6d1202\n0x6d120f"]
    BB17["Block 17\n0x6d1216\n0x6d1219"]
    BB18["Block 18\n0x6d121a\n0x6d121d"]
    BB0 -->|"branch false"| BB6
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB6
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB7
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB7
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB15
    BB9 -->|"branch false"| BB17
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB12
    BB11 -->|"branch false"| BB17
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB15
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB15
    BB14 -->|"branch false"| BB17
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB8
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch"| BB18
    BB16 -->|"branch"| BB17
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6d1180 | 0x6d1188 | 0 | 2 |
| 1 | 0x6d118a | 0x6d1192 | 1 | 2 |
| 2 | 0x6d1194 | 0x6d119c | 1 | 2 |
| 3 | 0x6d119e | 0x6d11a5 | 1 | 2 |
| 4 | 0x6d11a7 | 0x6d11b0 | 1 | 2 |
| 5 | 0x6d11b2 | 0x6d11b5 | 1 | 2 |
| 6 | 0x6d11b7 | 0x6d11b9 | 4 | 0 |
| 7 | 0x6d11ba | 0x6d11bd | 3 | 1 |
| 8 | 0x6d11c0 | 0x6d11cc | 2 | 2 |
| 9 | 0x6d11ce | 0x6d11d5 | 1 | 2 |
| 10 | 0x6d11d7 | 0x6d11e0 | 1 | 2 |
| 11 | 0x6d11e2 | 0x6d11e5 | 1 | 2 |
| 12 | 0x6d11e7 | 0x6d11e9 | 2 | 2 |
| 13 | 0x6d11eb | 0x6d11f4 | 1 | 2 |
| 14 | 0x6d11f6 | 0x6d11f9 | 1 | 2 |
| 15 | 0x6d11fb | 0x6d1200 | 4 | 2 |
| 16 | 0x6d1202 | 0x6d120f | 1 | 2 |
| 17 | 0x6d1216 | 0x6d1219 | 4 | 0 |
| 18 | 0x6d121a | 0x6d121d | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_EAX` | local | 1 |
| `in_ECX` | local | 1 |
| `uVar1` | local | 9 |
| `uVar2` | local | 1 |
| `uVar3` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_006d1180["FUN_006d1180"]
    FUN_0056a0d8_caller["FUN_0056a0d8"]
    FUN_0056a0d8_caller --> FUN_006d1180
    FUN_00449690_caller["FUN_00449690"]
    FUN_00449690_caller --> FUN_006d1180
    FUN_00461020_caller["FUN_00461020"]
    FUN_00461020_caller --> FUN_006d1180
    FUN_004322b0_caller["FUN_004322b0"]
    FUN_004322b0_caller --> FUN_006d1180
    FUN_00424f80_caller["FUN_00424f80"]
    FUN_00424f80_caller --> FUN_006d1180
    FUN_00486b00_caller["FUN_00486b00"]
    FUN_00486b00_caller --> FUN_006d1180
    FUN_00566610_caller["FUN_00566610"]
    FUN_00566610_caller --> FUN_006d1180
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0056a0d8` | `—` | `0x56a0d8` |
| `FUN_00449690` | `—` | `0x449690` |
| `FUN_00461020` | `—` | `0x461020` |
| `FUN_004322b0` | `—` | `0x4322b0` |
| `FUN_00424f80` | `—` | `0x424f80` |
| `FUN_00486b00` | `—` | `0x486b00` |
| `FUN_00566610` | `—` | `0x566610` |

## Reference Graph

**Incoming:** 11 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x486cc8` | FUN_00486b00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x449715` | FUN_00449690 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x461084` | FUN_00461020 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x424fbc` | FUN_00424f80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x42531c` | FUN_00424f80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48d2ff` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56a2e1` | FUN_0056a0d8 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56671e` | FUN_00566610 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46e0ab` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4815a0` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x432372` | FUN_004322b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
