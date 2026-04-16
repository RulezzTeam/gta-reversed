# Function: `FUN_004a96b6`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4a96b6` |
| **Signature** | `undefined FUN_004a96b6(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 14 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x4a96b6\n0x4a96d3"]
    BB1["Block 1\n0x4a975a\n0x4a9802"]
    BB2["Block 2\n0x4a96d9\n0x4a9752"]
    BB3["Block 3\n0x4a9754\n0x4a9802"]
    BB4["Block 4\n0x4a9761\n0x4a9778"]
    BB5["Block 5\n0x4a977a\n0x4a9781"]
    BB6["Block 6\n0x4a9783\n0x4a97ae"]
    BB7["Block 7\n0x4a97b7\n0x4a97c4"]
    BB8["Block 8\n0x4a97c6\n0x4a97cb"]
    BB9["Block 9\n0x4a97cd\n0x4a97da"]
    BB10["Block 10\n0x4a97dc\n0x4a97dc"]
    BB11["Block 11\n0x4a97b0\n0x4a97b5"]
    BB12["Block 12\n0x4a97e1\n0x4a97e3"]
    BB13["Block 13\n0x4a97e8\n0x4a9802"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB11
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB12
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB13
    BB10 -->|"fallthrough"| BB12
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"fallthrough"| BB13
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4a96b6 | 0x4a96d3 | 0 | 2 |
| 1 | 0x4a975a | 0x4a9802 | 1 | 0 |
| 2 | 0x4a96d9 | 0x4a9752 | 1 | 2 |
| 3 | 0x4a9754 | 0x4a9802 | 1 | 0 |
| 4 | 0x4a9761 | 0x4a9778 | 1 | 2 |
| 5 | 0x4a977a | 0x4a9781 | 1 | 1 |
| 6 | 0x4a9783 | 0x4a97ae | 2 | 2 |
| 7 | 0x4a97b7 | 0x4a97c4 | 1 | 2 |
| 8 | 0x4a97c6 | 0x4a97cb | 1 | 1 |
| 9 | 0x4a97cd | 0x4a97da | 1 | 2 |
| 10 | 0x4a97dc | 0x4a97dc | 1 | 1 |
| 11 | 0x4a97b0 | 0x4a97b5 | 1 | 1 |
| 12 | 0x4a97e1 | 0x4a97e3 | 3 | 1 |
| 13 | 0x4a97e8 | 0x4a9802 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar2` | local | 1 |
| `iVar4` | local | 3 |
| `in_EAX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `puStack_8` | local | 13 |
| `puVar1` | local | 1 |
| `pvStack_c` | local | 14 |
| `pvVar3` | local | 1 |
| `uStack_4` | local | 14 |
| `uVar5` | local | 3 |
| `uVar6` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_4 | undefined4 |
| parameter | param_3 | undefined4 |
| parameter | param_2 | undefined4 * |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x7f18a0, 8) |
| call_arg | callee: (ram, 0x4a9500, 8) |
| call_arg | callee: (ram, 0x82119a, 8) |
| call_arg | callee: (ram, 0x4aaf00, 8) |
| call_arg | callee: (ram, 0x4aa750, 8) |
| call_arg | callee: (ram, 0x4a8df0, 8) |
| call_arg | callee: (ram, 0x49ea50, 8) |
| call_arg | callee: (ram, 0x49ea50, 8) |
| call_arg | callee: (ram, 0x49ea50, 8) |
| call_arg | callee: (ram, 0x4aa6f0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_004a96b6["FUN_004a96b6"]
    FUN_0040183f_caller["FUN_0040183f"]
    FUN_0040183f_caller --> FUN_004a96b6
    FUN_007f18a0_callee["FUN_007f18a0"]
    FUN_004a96b6 -->|"call"| FUN_007f18a0_callee
    FUN_004a9500_callee["FUN_004a9500"]
    FUN_004a96b6 -->|"call"| FUN_004a9500_callee
    operator_new_callee["operator_new"]
    FUN_004a96b6 -->|"call"| operator_new_callee
    FUN_004aaf00_callee["FUN_004aaf00"]
    FUN_004a96b6 -->|"call"| FUN_004aaf00_callee
    FUN_004aa750_callee["FUN_004aa750"]
    FUN_004a96b6 -->|"call"| FUN_004aa750_callee
    FUN_004a8df0_callee["FUN_004a8df0"]
    FUN_004a96b6 -->|"call"| FUN_004a8df0_callee
    FUN_0049ea50_callee["FUN_0049ea50"]
    FUN_004a96b6 -->|"call"| FUN_0049ea50_callee
    FUN_0049ea50_callee["FUN_0049ea50"]
    FUN_004a96b6 -->|"call"| FUN_0049ea50_callee
    FUN_0049ea50_callee["FUN_0049ea50"]
    FUN_004a96b6 -->|"call"| FUN_0049ea50_callee
    FUN_004aa6f0_callee["FUN_004aa6f0"]
    FUN_004a96b6 -->|"call"| FUN_004aa6f0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0040183f` | `—` | `0x40183f` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007f18a0` | `—` | `0x7f18a0` | `0x4a9735` | No | No |  |
| `FUN_004a9500` | `—` | `0x4a9500` | `0x4a974b` | No | No |  |
| `operator_new` | `—` | `0x82119a` | `0x4a9766` | No | No |  |
| `FUN_004aaf00` | `—` | `0x4aaf00` | `0x4a977c` | No | No |  |
| `FUN_004aa750` | `—` | `0x4aa750` | `0x4a9794` | No | No |  |
| `FUN_004a8df0` | `—` | `0x4a8df0` | `0x4a979d` | No | No |  |
| `FUN_0049ea50` | `—` | `0x49ea50` | `0x4a97a7` | No | No |  |
| `FUN_0049ea50` | `—` | `0x49ea50` | `0x4a97bc` | No | No |  |
| `FUN_0049ea50` | `—` | `0x49ea50` | `0x4a97d2` | No | No |  |
| `FUN_004aa6f0` | `—` | `0x4aa6f0` | `0x4a97e3` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x401845` | FUN_0040183f | — | UNCONDITIONAL_CALL | Yes | Yes |
