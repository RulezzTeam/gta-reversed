# Function: `FUN_004f1e20`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4f1e20` |
| **Signature** | `undefined FUN_004f1e20(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 19 | **Edges:** 27

```mermaid
flowchart TD
    BB0["Block 0\n0x4f1e20\n0x4f1e3f"]
    BB1["Block 1\n0x4f1e45\n0x4f1e4a"]
    BB2["Block 2\n0x4f1e7c\n0x4f1e84"]
    BB3["Block 3\n0x4f1f01\n0x4f1f01"]
    BB4["Block 4\n0x4f1e86\n0x4f1ea2"]
    BB5["Block 5\n0x4f1ede\n0x4f1eee"]
    BB6["Block 6\n0x4f1ef0\n0x4f1ef0"]
    BB7["Block 7\n0x4f1ef0\n0x4f1ef0"]
    BB8["Block 8\n0x4f1ef2\n0x4f1ef4"]
    BB9["Block 9\n0x4f1ef7\n0x4f1ef7"]
    BB10["Block 10\n0x4f1ef7\n0x4f1ef7"]
    BB11["Block 11\n0x4f1ef9\n0x4f1eff"]
    BB12["Block 12\n0x4f1ea4\n0x4f1eac"]
    BB13["Block 13\n0x4f1eae\n0x4f1eb2"]
    BB14["Block 14\n0x4f1eb5\n0x4f1edc"]
    BB15["Block 15\n0x4f1e50\n0x4f1e75"]
    BB16["Block 16\n0x4f1f0b\n0x4f1f13"]
    BB17["Block 17\n0x4f1f15\n0x4f1f1a"]
    BB18["Block 18\n0x4f1f20\n0x4f1f26"]
    BB0 -->|"branch false"| BB16
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB15
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB16
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB12
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB7
    BB8 -->|"fallthrough"| BB10
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB10
    BB11 -->|"fallthrough"| BB16
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"fallthrough"| BB16
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB15
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4f1e20 | 0x4f1e3f | 0 | 2 |
| 1 | 0x4f1e45 | 0x4f1e4a | 1 | 2 |
| 2 | 0x4f1e7c | 0x4f1e84 | 1 | 2 |
| 3 | 0x4f1f01 | 0x4f1f01 | 1 | 1 |
| 4 | 0x4f1e86 | 0x4f1ea2 | 1 | 2 |
| 5 | 0x4f1ede | 0x4f1eee | 1 | 1 |
| 6 | 0x4f1ef0 | 0x4f1ef0 | 2 | 2 |
| 7 | 0x4f1ef0 | 0x4f1ef0 | 1 | 1 |
| 8 | 0x4f1ef2 | 0x4f1ef4 | 1 | 1 |
| 9 | 0x4f1ef7 | 0x4f1ef7 | 2 | 2 |
| 10 | 0x4f1ef7 | 0x4f1ef7 | 1 | 1 |
| 11 | 0x4f1ef9 | 0x4f1eff | 1 | 1 |
| 12 | 0x4f1ea4 | 0x4f1eac | 1 | 2 |
| 13 | 0x4f1eae | 0x4f1eb2 | 1 | 1 |
| 14 | 0x4f1eb5 | 0x4f1edc | 2 | 1 |
| 15 | 0x4f1e50 | 0x4f1e75 | 2 | 2 |
| 16 | 0x4f1f0b | 0x4f1f13 | 5 | 2 |
| 17 | 0x4f1f15 | 0x4f1f1a | 1 | 1 |
| 18 | 0x4f1f20 | 0x4f1f26 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar3` | local | 3 |
| `iVar4` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `piVar1` | local | 2 |
| `puVar7` | local | 6 |
| `uVar2` | local | 10 |
| `uVar5` | local | 1 |
| `uVar6` | local | 3 |
| `unaff_EBX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_2 | uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x100000e9, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_004f1e20["FUN_004f1e20"]
    FUN_004f23fa_caller["FUN_004f23fa"]
    FUN_004f23fa_caller --> FUN_004f1e20
    None_callee[""]
    FUN_004f1e20 --->|"indirect"| None_callee
    None_callee[""]
    FUN_004f1e20 --->|"indirect"| None_callee
    None_callee[""]
    FUN_004f1e20 --->|"indirect"| None_callee
    None_callee[""]
    FUN_004f1e20 --->|"indirect"| None_callee
    None_callee[""]
    FUN_004f1e20 --->|"indirect"| None_callee
    None_callee[""]
    FUN_004f1e20 --->|"indirect"| None_callee
    None_callee[""]
    FUN_004f1e20 --->|"indirect"| None_callee
    None_callee[""]
    FUN_004f1e20 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004f23fa` | `—` | `0x4f23fa` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4f1e38` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4f1e5a` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4f1e6e` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4f1e8e` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4f1e99` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4f1eb2` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4f1ed7` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4f1f17` | Yes | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4f2483` | FUN_004f23fa | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f27cd` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
