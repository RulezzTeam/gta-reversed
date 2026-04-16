# Function: `FUN_005632b0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5632b0` |
| **Signature** | `undefined FUN_005632b0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x5632b0\n0x5632c4"]
    BB1["Block 1\n0x5632c4\n0x5632c4"]
    BB2["Block 2\n0x5632d1\n0x5632e1"]
    BB3["Block 3\n0x5632e3\n0x5632e7"]
    BB4["Block 4\n0x5632e9\n0x5632ef"]
    BB5["Block 5\n0x5632f1\n0x5632fa"]
    BB6["Block 6\n0x5632fc\n0x56330a"]
    BB7["Block 7\n0x56330f\n0x56333c"]
    BB8["Block 8\n0x56333e\n0x563351"]
    BB9["Block 9\n0x563366\n0x563372"]
    BB10["Block 10\n0x563374\n0x56337d"]
    BB11["Block 11\n0x56337e\n0x563381"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB9
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB1
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB1
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB1
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB1
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB1
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB11
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5632b0 | 0x5632c4 | 0 | 1 |
| 1 | 0x5632c4 | 0x5632c4 | 6 | 2 |
| 2 | 0x5632d1 | 0x5632e1 | 1 | 2 |
| 3 | 0x5632e3 | 0x5632e7 | 1 | 2 |
| 4 | 0x5632e9 | 0x5632ef | 1 | 2 |
| 5 | 0x5632f1 | 0x5632fa | 1 | 2 |
| 6 | 0x5632fc | 0x56330a | 1 | 1 |
| 7 | 0x56330f | 0x56333c | 2 | 2 |
| 8 | 0x56333e | 0x563351 | 1 | 1 |
| 9 | 0x563366 | 0x563372 | 1 | 2 |
| 10 | 0x563374 | 0x56337d | 1 | 0 |
| 11 | 0x56337e | 0x563381 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fStack_4` | local | 7 |
| `fVar5` | local | 10 |
| `iVar2` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `param_6` | param | 1 |
| `param_7` | param | 1 |
| `piVar1` | local | 3 |
| `uVar3` | local | 1 |
| `uVar4` | local | 1 |
| `uVar6` | local | 1 |
| `uVar7` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | undefined4 |
| parameter | param_1 | undefined4 * |
| parameter | param_6 | undefined4 |
| parameter | param_5 | int * |
| parameter | param_4 | float * |
| parameter | param_3 | undefined4 |
| parameter | param_7 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x54f560, 8) |
| call_arg | callee: (ram, 0x54f1b0, 8) |
| call_arg | callee: (ram, 0x535300, 8) |
| call_arg | callee: (ram, 0x417bf0, 8) |
| global_write | addr: (stack, 0x14, 4) |
| global_write | addr: (stack, 0x10, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_005632b0["FUN_005632b0"]
    FUN_00564500_caller["FUN_00564500"]
    FUN_00564500_caller --> FUN_005632b0
    FUN_0054f560_callee["FUN_0054f560"]
    FUN_005632b0 -->|"call"| FUN_0054f560_callee
    FUN_0054f1b0_callee["FUN_0054f1b0"]
    FUN_005632b0 -->|"call"| FUN_0054f1b0_callee
    FUN_00535300_callee["FUN_00535300"]
    FUN_005632b0 -->|"call"| FUN_00535300_callee
    FUN_00417bf0_callee["FUN_00417bf0"]
    FUN_005632b0 -->|"call"| FUN_00417bf0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00564500` | `—` | `0x564500` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0054f560` | `—` | `0x54f560` | `0x5632fe` | No | No |  |
| `FUN_0054f1b0` | `—` | `0x54f1b0` | `0x56330a` | No | No |  |
| `FUN_00535300` | `—` | `0x535300` | `0x563326` | No | No |  |
| `FUN_00417bf0` | `—` | `0x417bf0` | `0x563332` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x564538` | FUN_00564500 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56455b` | FUN_00564500 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x564581` | FUN_00564500 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5645a7` | FUN_00564500 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5645cd` | FUN_00564500 | — | UNCONDITIONAL_CALL | Yes | Yes |
