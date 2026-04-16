# Function: `FUN_0148f0ac`

| Property | Value |
| -------- | ----- |
| **Address** | `0x148f0ac` |
| **Signature** | `undefined FUN_0148f0ac(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 20 | **Edges:** 22

```mermaid
flowchart TD
    BB0["Block 0\n0x148f0ac\n0x148f0c2"]
    BB1["Block 1\n0x148f0c4\n0x148f0c6"]
    BB2["Block 2\n0x148f248\n0x148f256"]
    BB3["Block 3\n0x148f27c\n0x148f286"]
    BB4["Block 4\n0x148f288\n0x148f28d"]
    BB5["Block 5\n0x148f294\n0x148f294"]
    BB6["Block 6\n0x148f258\n0x148f261"]
    BB7["Block 7\n0x148f264\n0x148f264"]
    BB8["Block 8\n0x148f264\n0x148f264"]
    BB9["Block 9\n0x148f266\n0x148f267"]
    BB10["Block 10\n0x148f270\n0x148f272"]
    BB11["Block 11\n0x148f0cc\n0x148f0d2"]
    BB12["Block 12\n0x148f0e8\n0x148f0f2"]
    BB13["Block 13\n0x148f0f4\n0x148f0f9"]
    BB14["Block 14\n0x148f100\n0x148f100"]
    BB15["Block 15\n0x148f0d4\n0x148f0dd"]
    BB16["Block 16\n0x148f0df\n0x148f0df"]
    BB17["Block 17\n0x148f0df\n0x148f0df"]
    BB18["Block 18\n0x148f0e1\n0x148f0e1"]
    BB19["Block 19\n0x148f108\n0x148f108"]
    BB0 -->|"branch false"| BB11
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB11
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB10
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB8
    BB11 -->|"branch false"| BB15
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB14
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB19
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB17
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x148f0ac | 0x148f0c2 | 0 | 2 |
| 1 | 0x148f0c4 | 0x148f0c6 | 1 | 2 |
| 2 | 0x148f248 | 0x148f256 | 1 | 2 |
| 3 | 0x148f27c | 0x148f286 | 1 | 2 |
| 4 | 0x148f288 | 0x148f28d | 1 | 0 |
| 5 | 0x148f294 | 0x148f294 | 1 | 0 |
| 6 | 0x148f258 | 0x148f261 | 1 | 2 |
| 7 | 0x148f264 | 0x148f264 | 2 | 2 |
| 8 | 0x148f264 | 0x148f264 | 1 | 1 |
| 9 | 0x148f266 | 0x148f267 | 1 | 0 |
| 10 | 0x148f270 | 0x148f272 | 1 | 0 |
| 11 | 0x148f0cc | 0x148f0d2 | 2 | 2 |
| 12 | 0x148f0e8 | 0x148f0f2 | 1 | 2 |
| 13 | 0x148f0f4 | 0x148f0f9 | 1 | 0 |
| 14 | 0x148f100 | 0x148f100 | 1 | 0 |
| 15 | 0x148f0d4 | 0x148f0dd | 1 | 2 |
| 16 | 0x148f0df | 0x148f0df | 2 | 2 |
| 17 | 0x148f0df | 0x148f0df | 1 | 1 |
| 18 | 0x148f0e1 | 0x148f0e1 | 1 | 0 |
| 19 | 0x148f108 | 0x148f108 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 7 |
| `param_2` | param | 7 |
| `param_3` | param | 1 |
| `uVar1` | local | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 * |
| parameter | param_3 | uint |
| parameter | param_2 | undefined4 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x1c, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x1, 4)'] |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x1, 4)'] |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x1, 4)'] |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x1, 4)'] |
| global_write | addr: (register, 0x1c, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x1, 4)'] |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x1, 4)'] |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x1, 4)'] |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0148f0ac["FUN_0148f0ac"]
    ___sbh_free_block_caller["___sbh_free_block"]
    ___sbh_free_block_caller --> FUN_0148f0ac
    BuildCatchObject_caller["BuildCatchObject"]
    BuildCatchObject_caller --> FUN_0148f0ac
    move_caller["move"]
    move_caller --> FUN_0148f0ac
    None_callee[""]
    FUN_0148f0ac --->|"indirect"| None_callee
    None_callee[""]
    FUN_0148f0ac --->|"indirect"| None_callee
    None_callee[""]
    FUN_0148f0ac --->|"indirect"| None_callee
    None_callee[""]
    FUN_0148f0ac --->|"indirect"| None_callee
    None_callee[""]
    FUN_0148f0ac --->|"indirect"| None_callee
    None_callee[""]
    FUN_0148f0ac --->|"indirect"| None_callee
    None_callee[""]
    FUN_0148f0ac --->|"indirect"| None_callee
    None_callee[""]
    FUN_0148f0ac --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `___sbh_free_block` | `—` | `0x14907c5` |
| `BuildCatchObject` | `—` | `0x14900e3` |
| `move` | `std::char_traits<char>` | `0x148c19c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x148f0e1` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x148f0f9` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x148f100` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x148f108` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x148f267` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x148f272` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x148f28d` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x148f294` | Yes | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1490aa3` | ___sbh_free_block | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x148c1ab` | std::char_traits<char>::move | char_traits<char> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1490198` | BuildCatchObject | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14901e5` | BuildCatchObject | — | UNCONDITIONAL_CALL | Yes | Yes |
