# Function: `FUN_0053eff0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x53eff0` |
| **Signature** | `undefined FUN_0053eff0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 22 | **Edges:** 40

```mermaid
flowchart TD
    BB0["Block 0\n0x53eff0\n0x53eff5"]
    BB1["Block 1\n0x53effb\n0x53f000"]
    BB2["Block 2\n0x53f006\n0x53f00a"]
    BB3["Block 3\n0x53f00c\n0x53f011"]
    BB4["Block 4\n0x53f013\n0x53f018"]
    BB5["Block 5\n0x53f01a\n0x53f01f"]
    BB6["Block 6\n0x53f021\n0x53f026"]
    BB7["Block 7\n0x53f028\n0x53f02d"]
    BB8["Block 8\n0x53f02f\n0x53f034"]
    BB9["Block 9\n0x53f036\n0x53f03b"]
    BB10["Block 10\n0x53f03d\n0x53f042"]
    BB11["Block 11\n0x53f044\n0x53f049"]
    BB12["Block 12\n0x53f04b\n0x53f050"]
    BB13["Block 13\n0x53f052\n0x53f057"]
    BB14["Block 14\n0x53f059\n0x53f05e"]
    BB15["Block 15\n0x53f060\n0x53f065"]
    BB16["Block 16\n0x53f067\n0x53f06c"]
    BB17["Block 17\n0x53f06e\n0x53f073"]
    BB18["Block 18\n0x53f075\n0x53f07a"]
    BB19["Block 19\n0x53f07c\n0x53f081"]
    BB20["Block 20\n0x53f086\n0x53f088"]
    BB21["Block 21\n0x53f083\n0x53f085"]
    BB0 -->|"branch false"| BB20
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB20
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB20
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB20
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB20
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB20
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB20
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB20
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB20
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB20
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB20
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB20
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB20
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB20
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB20
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB20
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB20
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB20
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB21
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x53eff0 | 0x53eff5 | 0 | 2 |
| 1 | 0x53effb | 0x53f000 | 1 | 2 |
| 2 | 0x53f006 | 0x53f00a | 1 | 2 |
| 3 | 0x53f00c | 0x53f011 | 1 | 2 |
| 4 | 0x53f013 | 0x53f018 | 1 | 2 |
| 5 | 0x53f01a | 0x53f01f | 1 | 2 |
| 6 | 0x53f021 | 0x53f026 | 1 | 2 |
| 7 | 0x53f028 | 0x53f02d | 1 | 2 |
| 8 | 0x53f02f | 0x53f034 | 1 | 2 |
| 9 | 0x53f036 | 0x53f03b | 1 | 2 |
| 10 | 0x53f03d | 0x53f042 | 1 | 2 |
| 11 | 0x53f044 | 0x53f049 | 1 | 2 |
| 12 | 0x53f04b | 0x53f050 | 1 | 2 |
| 13 | 0x53f052 | 0x53f057 | 1 | 2 |
| 14 | 0x53f059 | 0x53f05e | 1 | 2 |
| 15 | 0x53f060 | 0x53f065 | 1 | 2 |
| 16 | 0x53f067 | 0x53f06c | 1 | 2 |
| 17 | 0x53f06e | 0x53f073 | 1 | 2 |
| 18 | 0x53f075 | 0x53f07a | 1 | 2 |
| 19 | 0x53f07c | 0x53f081 | 1 | 2 |
| 20 | 0x53f086 | 0x53f088 | 20 | 0 |
| 21 | 0x53f083 | 0x53f085 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0053eff0["FUN_0053eff0"]
    FUN_00541c40_caller["FUN_00541c40"]
    FUN_00541c40_caller --> FUN_0053eff0
    FUN_00748710_caller["FUN_00748710"]
    FUN_00748710_caller --> FUN_0053eff0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00541c40` | `—` | `0x541c40` |
| `FUN_00748710` | `—` | `0x748710` |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x541cb2` | FUN_00541c40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x748b45` | FUN_00748710 | — | UNCONDITIONAL_CALL | Yes | Yes |
