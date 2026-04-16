# Function: `FUN_006e6ef0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6e6ef0` |
| **Signature** | `undefined FUN_006e6ef0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x6e6ef0\n0x6e6ef9"]
    BB1["Block 1\n0x6e6efb\n0x6e6efd"]
    BB2["Block 2\n0x6e6f01\n0x6e6f07"]
    BB3["Block 3\n0x6e6f09\n0x6e6f0b"]
    BB4["Block 4\n0x6e6f0f\n0x6e7161"]
    BB5["Block 5\n0x6e7163\n0x6e7165"]
    BB6["Block 6\n0x6e716b\n0x6e71be"]
    BB7["Block 7\n0x6e71c0\n0x6e71d1"]
    BB8["Block 8\n0x6e71d3\n0x6e71e6"]
    BB9["Block 9\n0x6e71e7\n0x6e71f4"]
    BB10["Block 10\n0x6e71f6\n0x6e71f8"]
    BB11["Block 11\n0x6e71fe\n0x6e7209"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6e6ef0 | 0x6e6ef9 | 0 | 2 |
| 1 | 0x6e6efb | 0x6e6efd | 1 | 1 |
| 2 | 0x6e6f01 | 0x6e6f07 | 2 | 2 |
| 3 | 0x6e6f09 | 0x6e6f0b | 1 | 1 |
| 4 | 0x6e6f0f | 0x6e7161 | 2 | 2 |
| 5 | 0x6e7163 | 0x6e7165 | 1 | 1 |
| 6 | 0x6e716b | 0x6e71be | 2 | 2 |
| 7 | 0x6e71c0 | 0x6e71d1 | 1 | 2 |
| 8 | 0x6e71d3 | 0x6e71e6 | 1 | 0 |
| 9 | 0x6e71e7 | 0x6e71f4 | 2 | 2 |
| 10 | 0x6e71f6 | 0x6e71f8 | 1 | 1 |
| 11 | 0x6e71fe | 0x6e7209 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `extraout_ST0` | local | 1 |
| `extraout_ST0_00` | local | 1 |
| `extraout_ST1` | local | 1 |
| `extraout_ST1_00` | local | 1 |
| `fVar1` | local | 9 |
| `fVar3` | local | 7 |
| `fVar4` | local | 5 |
| `param_1` | param | 3 |
| `param_2` | param | 3 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `param_6` | param | 1 |
| `param_7` | param | 1 |
| `param_8` | param | 1 |
| `uVar2` | local | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_8 | float * |
| parameter | param_7 | float * |
| parameter | param_4 | float |
| parameter | param_3 | float |
| parameter | param_6 | float * |
| parameter | param_5 | float * |
| parameter | param_2 | int |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x821b40, 8) |
| global_write | addr: (stack, 0x14, 4) |
| call_arg | callee: (ram, 0x821b40, 8) |
| global_write | addr: (stack, 0x20, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x821b40, 8) |
| global_write | addr: (stack, 0x14, 4) |
| call_arg | callee: (ram, 0x821b40, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (stack, 0x20, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x821b40, 8) |
| global_write | addr: (stack, 0x14, 4) |
| call_arg | callee: (ram, 0x821b40, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (stack, 0x20, 4) |
| call_arg | callee: (ram, 0x59c910, 8) |
| global_write | addr: (stack, 0x18, 4) |
| global_write | addr: (stack, 0x1c, 4) |
| global_write | addr: (stack, 0x1c, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (stack, 0x1c, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_006e6ef0["FUN_006e6ef0"]
    FUN_006e8780_caller["FUN_006e8780"]
    FUN_006e8780_caller --> FUN_006e6ef0
    FUN_006e91d0_caller["FUN_006e91d0"]
    FUN_006e91d0_caller --> FUN_006e6ef0
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_006e6ef0 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_006e6ef0 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_006e6ef0 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_006e6ef0 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_006e6ef0 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_006e6ef0 -->|"call"| FUN_00821b40_callee
    FUN_0059c910_callee["FUN_0059c910"]
    FUN_006e6ef0 -->|"call"| FUN_0059c910_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006e8780` | `—` | `0x6e8780` |
| `FUN_006e91d0` | `—` | `0x6e91d0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00821b40` | `—` | `0x821b40` | `0x6e6f83` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x6e6fae` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x6e7047` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x6e706e` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x6e70e5` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x6e710c` | No | No |  |
| `FUN_0059c910` | `—` | `0x59c910` | `0x6e7141` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6e9760` | FUN_006e91d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e8cb8` | FUN_006e8780 | — | UNCONDITIONAL_CALL | Yes | Yes |
