# Function: `FUN_007933a7`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7933a7` |
| **Signature** | `undefined FUN_007933a7(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x7933a7\n0x7933c4"]
    BB1["Block 1\n0x7933c6\n0x7933d0"]
    BB2["Block 2\n0x7933e1\n0x7933e1"]
    BB3["Block 3\n0x7933d2\n0x7933df"]
    BB4["Block 4\n0x7933e3\n0x7933e5"]
    BB5["Block 5\n0x7933e7\n0x7933f3"]
    BB6["Block 6\n0x7933f5\n0x793401"]
    BB7["Block 7\n0x793403\n0x793405"]
    BB8["Block 8\n0x793407\n0x79341f"]
    BB9["Block 9\n0x793421\n0x79342e"]
    BB10["Block 10\n0x793430\n0x793431"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB10
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB10
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7933a7 | 0x7933c4 | 0 | 2 |
| 1 | 0x7933c6 | 0x7933d0 | 1 | 2 |
| 2 | 0x7933e1 | 0x7933e1 | 1 | 1 |
| 3 | 0x7933d2 | 0x7933df | 1 | 1 |
| 4 | 0x7933e3 | 0x7933e5 | 2 | 2 |
| 5 | 0x7933e7 | 0x7933f3 | 2 | 2 |
| 6 | 0x7933f5 | 0x793401 | 1 | 1 |
| 7 | 0x793403 | 0x793405 | 2 | 2 |
| 8 | 0x793407 | 0x79341f | 1 | 2 |
| 9 | 0x793421 | 0x79342e | 1 | 1 |
| 10 | 0x793430 | 0x793431 | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `puVar4` | local | 3 |
| `pvVar1` | local | 1 |
| `pvVar3` | local | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x76faeb, 8) |
| call_arg | callee: (ram, 0x82119a, 8) |
| call_arg | callee: (ram, 0x783c31, 8) |
| call_arg | callee: (ram, 0x82119a, 8) |
| call_arg | callee: (ram, 0x7835de, 8) |
| call_arg | callee: (ram, 0x772bb1, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x8214bd, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_007933a7["FUN_007933a7"]
    FUN_0079aa6f_caller["FUN_0079aa6f"]
    FUN_0079aa6f_caller --> FUN_007933a7
    FUN_0076faeb_callee["FUN_0076faeb"]
    FUN_007933a7 -->|"call"| FUN_0076faeb_callee
    operator_new_callee["operator_new"]
    FUN_007933a7 -->|"call"| operator_new_callee
    FUN_00783c31_callee["FUN_00783c31"]
    FUN_007933a7 -->|"call"| FUN_00783c31_callee
    operator_new_callee["operator_new"]
    FUN_007933a7 -->|"call"| operator_new_callee
    FUN_007835de_callee["FUN_007835de"]
    FUN_007933a7 -->|"call"| FUN_007835de_callee
    FUN_00772bb1_callee["FUN_00772bb1"]
    FUN_007933a7 -->|"call"| FUN_00772bb1_callee
    None_callee[""]
    FUN_007933a7 --->|"indirect"| None_callee
    _free_callee["_free"]
    FUN_007933a7 -->|"call"| _free_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0079aa6f` | `—` | `0x79aa6f` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0076faeb` | `—` | `0x76faeb` | `0x7933ba` | No | No |  |
| `operator_new` | `—` | `0x82119a` | `0x7933c8` | No | No |  |
| `FUN_00783c31` | `—` | `0x783c31` | `0x7933d8` | No | No |  |
| `operator_new` | `—` | `0x82119a` | `0x7933e9` | No | No |  |
| `FUN_007835de` | `—` | `0x7835de` | `0x7933fc` | No | No |  |
| `FUN_00772bb1` | `—` | `0x772bb1` | `0x793418` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x79342c` | Yes | No |  |
| `_free` | `—` | `0x8214bd` | `0x793431` | No | Yes | _free |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x79b9bf` | FUN_0079aa6f | — | UNCONDITIONAL_CALL | Yes | Yes |
