# Function: `FUN_007ed0f0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7ed0f0` |
| **Signature** | `undefined FUN_007ed0f0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 14 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x7ed0f0\n0x7ed10a"]
    BB1["Block 1\n0x7ed135\n0x7ed14e"]
    BB2["Block 2\n0x7ed161\n0x7ed185"]
    BB3["Block 3\n0x7ed150\n0x7ed15f"]
    BB4["Block 4\n0x7ed189\n0x7ed19c"]
    BB5["Block 5\n0x7ed19e\n0x7ed1a2"]
    BB6["Block 6\n0x7ed1a4\n0x7ed1aa"]
    BB7["Block 7\n0x7ed1ac\n0x7ed1b0"]
    BB8["Block 8\n0x7ed1b2\n0x7ed1b8"]
    BB9["Block 9\n0x7ed1ba\n0x7ed1be"]
    BB10["Block 10\n0x7ed1c0\n0x7ed1c6"]
    BB11["Block 11\n0x7ed1c8\n0x7ed1cc"]
    BB12["Block 12\n0x7ed1ce\n0x7ed1d6"]
    BB13["Block 13\n0x7ed10c\n0x7ed134"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB13
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7ed0f0 | 0x7ed10a | 0 | 2 |
| 1 | 0x7ed135 | 0x7ed14e | 1 | 2 |
| 2 | 0x7ed161 | 0x7ed185 | 1 | 1 |
| 3 | 0x7ed150 | 0x7ed15f | 1 | 1 |
| 4 | 0x7ed189 | 0x7ed19c | 2 | 2 |
| 5 | 0x7ed19e | 0x7ed1a2 | 1 | 1 |
| 6 | 0x7ed1a4 | 0x7ed1aa | 2 | 2 |
| 7 | 0x7ed1ac | 0x7ed1b0 | 1 | 1 |
| 8 | 0x7ed1b2 | 0x7ed1b8 | 2 | 2 |
| 9 | 0x7ed1ba | 0x7ed1be | 1 | 1 |
| 10 | 0x7ed1c0 | 0x7ed1c6 | 2 | 2 |
| 11 | 0x7ed1c8 | 0x7ed1cc | 1 | 1 |
| 12 | 0x7ed1ce | 0x7ed1d6 | 2 | 0 |
| 13 | 0x7ed10c | 0x7ed134 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `uStack_10` | local | 2 |
| `uStack_14` | local | 2 |
| `uStack_18` | local | 2 |
| `uStack_1c` | local | 2 |
| `uStack_20` | local | 2 |
| `uStack_24` | local | 2 |
| `uStack_28` | local | 3 |
| `uStack_8` | local | 4 |
| `uStack_c` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | undefined4 * |
| parameter | param_4 | uint * |
| parameter | param_1 | undefined4 |
| parameter | param_2 | undefined4 * |
| parameter | param_5 | uint * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7ec9d0, 8) |
| call_arg | callee: (ram, 0x8088d0, 8) |
| call_arg | callee: (ram, 0x808820, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x7ed1e0, 8) |
| global_write | addr: (stack, 0x8, 4) |
| global_write | addr: (stack, 0xc, 4) |
| global_write | addr: (stack, 0x14, 4) |
| global_write | addr: (stack, 0x10, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_007ed0f0["FUN_007ed0f0"]
    FUN_00808980_caller["FUN_00808980"]
    FUN_00808980_caller --> FUN_007ed0f0
    FUN_007ed2d0_caller["FUN_007ed2d0"]
    FUN_007ed2d0_caller --> FUN_007ed0f0
    FUN_0080a510_caller["FUN_0080a510"]
    FUN_0080a510_caller --> FUN_007ed0f0
    FUN_007ed590_caller["FUN_007ed590"]
    FUN_007ed590_caller --> FUN_007ed0f0
    FUN_00808c10_caller["FUN_00808c10"]
    FUN_00808c10_caller --> FUN_007ed0f0
    FUN_007ec9d0_callee["FUN_007ec9d0"]
    FUN_007ed0f0 -->|"call"| FUN_007ec9d0_callee
    FUN_008088d0_callee["FUN_008088d0"]
    FUN_007ed0f0 -->|"call"| FUN_008088d0_callee
    FUN_00808820_callee["FUN_00808820"]
    FUN_007ed0f0 -->|"call"| FUN_00808820_callee
    FUN_007ed1e0_callee["FUN_007ed1e0"]
    FUN_007ed0f0 -->|"call"| FUN_007ed1e0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00808980` | `—` | `0x808980` |
| `FUN_007ed2d0` | `—` | `0x7ed2d0` |
| `FUN_0080a510` | `—` | `0x80a510` |
| `FUN_007ed590` | `—` | `0x7ed590` |
| `FUN_00808c10` | `—` | `0x808c10` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007ec9d0` | `—` | `0x7ec9d0` | `0x7ed0ff` | No | No |  |
| `FUN_008088d0` | `—` | `0x8088d0` | `0x7ed119` | No | No |  |
| `FUN_00808820` | `—` | `0x808820` | `0x7ed127` | No | No |  |
| `FUN_007ed1e0` | `—` | `0x7ed1e0` | `0x7ed18e` | No | No |  |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7ed2eb` | FUN_007ed2d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ed325` | FUN_007ed2d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ed5ad` | FUN_007ed590 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8089e0` | FUN_00808980 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x808c45` | FUN_00808c10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x80a533` | FUN_0080a510 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x80a58f` | FUN_0080a510 | — | UNCONDITIONAL_CALL | Yes | Yes |
