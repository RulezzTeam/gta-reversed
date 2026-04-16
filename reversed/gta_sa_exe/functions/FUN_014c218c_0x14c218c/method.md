# Function: `FUN_014c218c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x14c218c` |
| **Signature** | `undefined FUN_014c218c(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 14 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x14c218c\n0x14c2207"]
    BB1["Block 1\n0x14c2207\n0x14c2207"]
    BB2["Block 2\n0x14c2209\n0x14c220e"]
    BB3["Block 3\n0x14c2210\n0x14c2219"]
    BB4["Block 4\n0x14c2222\n0x14c223a"]
    BB5["Block 5\n0x14c223c\n0x14c223e"]
    BB6["Block 6\n0x14c2274\n0x14c227b"]
    BB7["Block 7\n0x14c2240\n0x14c2242"]
    BB8["Block 8\n0x14c226b\n0x14c2273"]
    BB9["Block 9\n0x14c2244\n0x14c224a"]
    BB10["Block 10\n0x14c225e\n0x14c226a"]
    BB11["Block 11\n0x14c224c\n0x14c2252"]
    BB12["Block 12\n0x14c2256\n0x14c225d"]
    BB13["Block 13\n0x14c221d\n0x14c221f"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB6
    BB3 -->|"fallthrough"| BB1
    BB4 -->|"branch false"| BB13
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB13 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x14c218c | 0x14c2207 | 0 | 1 |
| 1 | 0x14c2207 | 0x14c2207 | 2 | 2 |
| 2 | 0x14c2209 | 0x14c220e | 1 | 2 |
| 3 | 0x14c2210 | 0x14c2219 | 1 | 1 |
| 4 | 0x14c2222 | 0x14c223a | 2 | 2 |
| 5 | 0x14c223c | 0x14c223e | 1 | 2 |
| 6 | 0x14c2274 | 0x14c227b | 2 | 0 |
| 7 | 0x14c2240 | 0x14c2242 | 1 | 2 |
| 8 | 0x14c226b | 0x14c2273 | 1 | 0 |
| 9 | 0x14c2244 | 0x14c224a | 1 | 2 |
| 10 | 0x14c225e | 0x14c226a | 1 | 0 |
| 11 | 0x14c224c | 0x14c2252 | 1 | 2 |
| 12 | 0x14c2256 | 0x14c225d | 1 | 0 |
| 13 | 0x14c221d | 0x14c221f | 2 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar1` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 5 |
| `puVar4` | local | 6 |
| `uVar2` | local | 1 |
| `uVar3` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | uint * |
| parameter | param_1 | uint * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x1000002f, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (register, 0x1c, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x10000043, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x1000003f, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x1000003b, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_014c218c["FUN_014c218c"]
    FUN_014c14e3_caller["FUN_014c14e3"]
    FUN_014c14e3_caller --> FUN_014c218c
    FUN_014c1bce_caller["FUN_014c1bce"]
    FUN_014c1bce_caller --> FUN_014c218c
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_014c14e3` | `—` | `0x14c14e3` |
| `FUN_014c1bce` | `—` | `0x14c1bce` |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x14c1569` | FUN_014c14e3 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14c1c51` | FUN_014c1bce | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14c1ca7` | FUN_014c1bce | — | UNCONDITIONAL_CALL | Yes | Yes |
