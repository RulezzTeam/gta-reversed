# Function: `FUN_005c7130`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5c7130` |
| **Signature** | `undefined FUN_005c7130(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 17 | **Edges:** 21

```mermaid
flowchart TD
    BB0["Block 0\n0x5c7130\n0x5c713b"]
    BB1["Block 1\n0x5c713d\n0x5c7153"]
    BB2["Block 2\n0x5c7156\n0x5c7174"]
    BB3["Block 3\n0x5c73e5\n0x5c73f3"]
    BB4["Block 4\n0x5c72f9\n0x5c737c"]
    BB5["Block 5\n0x5c7272\n0x5c72f8"]
    BB6["Block 6\n0x5c720c\n0x5c7271"]
    BB7["Block 7\n0x5c71a3\n0x5c720b"]
    BB8["Block 8\n0x5c717b\n0x5c71a2"]
    BB9["Block 9\n0x5c737d\n0x5c738a"]
    BB10["Block 10\n0x5c738c\n0x5c738f"]
    BB11["Block 11\n0x5c7391\n0x5c73b0"]
    BB12["Block 12\n0x5c73b3\n0x5c73bc"]
    BB13["Block 13\n0x5c73be\n0x5c73be"]
    BB14["Block 14\n0x5c73c0\n0x5c73df"]
    BB15["Block 15\n0x5c73e1\n0x5c73e4"]
    BB16["Block 16\n0x5c73f6\n0x5c73f9"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"switch case"| BB9
    BB2 -->|"switch case"| BB8
    BB2 -->|"switch case"| BB7
    BB2 -->|"switch case"| BB6
    BB2 -->|"switch case"| BB5
    BB2 -->|"switch case"| BB4
    BB2 -->|"switch case"| BB3
    BB3 -->|"fallthrough"| BB16
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB11
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB16
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB14
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5c7130 | 0x5c713b | 0 | 2 |
| 1 | 0x5c713d | 0x5c7153 | 1 | 1 |
| 2 | 0x5c7156 | 0x5c7174 | 2 | 7 |
| 3 | 0x5c73e5 | 0x5c73f3 | 1 | 1 |
| 4 | 0x5c72f9 | 0x5c737c | 1 | 0 |
| 5 | 0x5c7272 | 0x5c72f8 | 1 | 0 |
| 6 | 0x5c720c | 0x5c7271 | 1 | 0 |
| 7 | 0x5c71a3 | 0x5c720b | 1 | 0 |
| 8 | 0x5c717b | 0x5c71a2 | 1 | 0 |
| 9 | 0x5c737d | 0x5c738a | 1 | 2 |
| 10 | 0x5c738c | 0x5c738f | 1 | 2 |
| 11 | 0x5c7391 | 0x5c73b0 | 2 | 1 |
| 12 | 0x5c73b3 | 0x5c73bc | 2 | 2 |
| 13 | 0x5c73be | 0x5c73be | 1 | 1 |
| 14 | 0x5c73c0 | 0x5c73df | 2 | 2 |
| 15 | 0x5c73e1 | 0x5c73e4 | 1 | 0 |
| 16 | 0x5c73f6 | 0x5c73f9 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar3` | local | 14 |
| `iVar4` | local | 3 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `piVar2` | local | 1 |
| `puVar1` | local | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | int |
| parameter | param_1 | int * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x10000162, 4) |
| global_write | addr: (unique, 0x10000166, 4) |
| global_write | addr: (unique, 0x10000282, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x1000024e, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_005c7130["FUN_005c7130"]
    FUN_005c7420_caller["FUN_005c7420"]
    FUN_005c7420_caller --> FUN_005c7130
    None_callee[""]
    FUN_005c7130 --->|"indirect"| None_callee
    None_callee[""]
    FUN_005c7130 --->|"indirect"| None_callee
    None_callee[""]
    FUN_005c7130 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005c7420` | `—` | `0x5c7420` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5c7151` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5c73ae` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5c73f1` | Yes | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5c7489` | FUN_005c7420 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c7496` | FUN_005c7420 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c7553` | FUN_005c7420 | — | UNCONDITIONAL_CALL | Yes | Yes |
