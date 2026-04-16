# Function: `FUN_0108a3a0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x108a3a0` |
| **Signature** | `undefined FUN_0108a3a0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x108a3a0\n0x108a3ad"]
    BB1["Block 1\n0x108a3af\n0x108a3b3"]
    BB2["Block 2\n0x108a3b5\n0x108a3b9"]
    BB3["Block 3\n0x108a3bb\n0x108a3bf"]
    BB4["Block 4\n0x108a3c8\n0x108a420"]
    BB5["Block 5\n0x108a3c1\n0x108a3c6"]
    BB6["Block 6\n0x108a423\n0x108a426"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB5
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB5
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB5
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x108a3a0 | 0x108a3ad | 0 | 2 |
| 1 | 0x108a3af | 0x108a3b3 | 1 | 2 |
| 2 | 0x108a3b5 | 0x108a3b9 | 1 | 2 |
| 3 | 0x108a3bb | 0x108a3bf | 1 | 2 |
| 4 | 0x108a3c8 | 0x108a420 | 1 | 1 |
| 5 | 0x108a3c1 | 0x108a3c6 | 4 | 1 |
| 6 | 0x108a423 | 0x108a426 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `uStack_8` | local | 2 |
| `uVar1` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | int |
| parameter | param_2 | int |
| parameter | param_4 | int |
| parameter | param_1 | undefined * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x115b060, 8) |
| call_arg | callee: (ram, 0x115b060, 8) |
| call_arg | callee: (stack, 0x4, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0108a3a0["FUN_0108a3a0"]
    FUN_00d56380_caller["FUN_00d56380"]
    FUN_00d56380_caller --> FUN_0108a3a0
    FUN_0107df40_caller["FUN_0107df40"]
    FUN_0107df40_caller --> FUN_0108a3a0
    FUN_01022810_caller["FUN_01022810"]
    FUN_01022810_caller --> FUN_0108a3a0
    FUN_00d30a89_caller["FUN_00d30a89"]
    FUN_00d30a89_caller --> FUN_0108a3a0
    FUN_00d56ba0_caller["FUN_00d56ba0"]
    FUN_00d56ba0_caller --> FUN_0108a3a0
    FUN_0114d480_caller["FUN_0114d480"]
    FUN_0114d480_caller --> FUN_0108a3a0
    FUN_0107d7e0_caller["FUN_0107d7e0"]
    FUN_0107d7e0_caller --> FUN_0108a3a0
    FUN_00d57350_caller["FUN_00d57350"]
    FUN_00d57350_caller --> FUN_0108a3a0
    FUN_01023820_caller["FUN_01023820"]
    FUN_01023820_caller --> FUN_0108a3a0
    FUN_00d57b00_caller["FUN_00d57b00"]
    FUN_00d57b00_caller --> FUN_0108a3a0
    _memcpy_callee["_memcpy"]
    FUN_0108a3a0 -->|"call"| _memcpy_callee
    _memcpy_callee["_memcpy"]
    FUN_0108a3a0 -->|"call"| _memcpy_callee
    None_callee[""]
    FUN_0108a3a0 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00d56380` | `—` | `0xd56380` |
| `FUN_0107df40` | `—` | `0x107df40` |
| `FUN_01022810` | `—` | `0x1022810` |
| `FUN_00d30a89` | `—` | `0xd30a89` |
| `FUN_00d56ba0` | `—` | `0xd56ba0` |
| `FUN_0114d480` | `—` | `0x114d480` |
| `FUN_0107d7e0` | `—` | `0x107d7e0` |
| `FUN_00d57350` | `—` | `0xd57350` |
| `FUN_01023820` | `—` | `0x1023820` |
| `FUN_00d57b00` | `—` | `0xd57b00` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_memcpy` | `—` | `0x115b060` | `0x108a3d8` | No | No |  |
| `_memcpy` | `—` | `0x115b060` | `0x108a3f0` | No | No |  |
| `(stack, 0x4, 4)` | `—` | `(stack, 0x4, 4)` | `0x108a417` | Yes | No |  |

## Reference Graph

**Incoming:** 10 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0xd30a8f` | FUN_00d30a89 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xd565e5` | FUN_00d56380 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xd56e7f` | FUN_00d56ba0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xd5762f` | FUN_00d57350 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xd57de1` | FUN_00d57b00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1022ad5` | FUN_01022810 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1023ac2` | FUN_01023820 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x107da72` | FUN_0107d7e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x107e212` | FUN_0107df40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x114d6ca` | FUN_0114d480 | — | UNCONDITIONAL_CALL | Yes | Yes |
