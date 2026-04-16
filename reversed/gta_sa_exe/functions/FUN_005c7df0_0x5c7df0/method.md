# Function: `FUN_005c7df0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5c7df0` |
| **Signature** | `undefined FUN_005c7df0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 19 | **Edges:** 29

```mermaid
flowchart TD
    BB0["Block 0\n0x5c7df0\n0x5c7e24"]
    BB1["Block 1\n0x5c7e26\n0x5c7e34"]
    BB2["Block 2\n0x5c7e37\n0x5c7e47"]
    BB3["Block 3\n0x5c7e4d\n0x5c7e52"]
    BB4["Block 4\n0x5c7e55\n0x5c7e60"]
    BB5["Block 5\n0x5c7e62\n0x5c7e6a"]
    BB6["Block 6\n0x5c7e74\n0x5c7e79"]
    BB7["Block 7\n0x5c7e7b\n0x5c7e83"]
    BB8["Block 8\n0x5c7e8d\n0x5c7e8f"]
    BB9["Block 9\n0x5c7e91\n0x5c7e9d"]
    BB10["Block 10\n0x5c7ea7\n0x5c7eac"]
    BB11["Block 11\n0x5c7eae\n0x5c7eb9"]
    BB12["Block 12\n0x5c7ec3\n0x5c7ed1"]
    BB13["Block 13\n0x5c7ebb\n0x5c7ec1"]
    BB14["Block 14\n0x5c7e9f\n0x5c7ea5"]
    BB15["Block 15\n0x5c7e85\n0x5c7e8b"]
    BB16["Block 16\n0x5c7e6c\n0x5c7e72"]
    BB17["Block 17\n0x5c7ed4\n0x5c7ee8"]
    BB18["Block 18\n0x5c7ef0\n0x5c7ef2"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB18
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB16
    BB6 -->|"branch false"| BB10
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB15
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB10
    BB9 -->|"branch false"| BB14
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB13
    BB12 -->|"fallthrough"| BB17
    BB13 -->|"fallthrough"| BB17
    BB14 -->|"fallthrough"| BB17
    BB15 -->|"fallthrough"| BB17
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5c7df0 | 0x5c7e24 | 0 | 2 |
| 1 | 0x5c7e26 | 0x5c7e34 | 1 | 1 |
| 2 | 0x5c7e37 | 0x5c7e47 | 2 | 2 |
| 3 | 0x5c7e4d | 0x5c7e52 | 1 | 1 |
| 4 | 0x5c7e55 | 0x5c7e60 | 2 | 2 |
| 5 | 0x5c7e62 | 0x5c7e6a | 1 | 2 |
| 6 | 0x5c7e74 | 0x5c7e79 | 2 | 2 |
| 7 | 0x5c7e7b | 0x5c7e83 | 1 | 2 |
| 8 | 0x5c7e8d | 0x5c7e8f | 1 | 2 |
| 9 | 0x5c7e91 | 0x5c7e9d | 1 | 2 |
| 10 | 0x5c7ea7 | 0x5c7eac | 3 | 2 |
| 11 | 0x5c7eae | 0x5c7eb9 | 1 | 2 |
| 12 | 0x5c7ec3 | 0x5c7ed1 | 2 | 1 |
| 13 | 0x5c7ebb | 0x5c7ec1 | 1 | 1 |
| 14 | 0x5c7e9f | 0x5c7ea5 | 1 | 1 |
| 15 | 0x5c7e85 | 0x5c7e8b | 1 | 1 |
| 16 | 0x5c7e6c | 0x5c7e72 | 1 | 1 |
| 17 | 0x5c7ed4 | 0x5c7ee8 | 5 | 2 |
| 18 | 0x5c7ef0 | 0x5c7ef2 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 1 |
| `iVar3` | local | 1 |
| `param_1` | param | 4 |
| `piVar1` | local | 1 |
| `piVar4` | local | 1 |
| `piVar6` | local | 4 |
| `puVar5` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x100000d9, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (register, 0xc, 4) |
| global_write | addr: (register, 0xc, 4) |
| global_write | addr: (register, 0xc, 4) |
| global_write | addr: (register, 0xc, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005c7df0["FUN_005c7df0"]
    FUN_005c5260_caller["FUN_005c5260"]
    FUN_005c5260_caller --> FUN_005c7df0
    None_callee[""]
    FUN_005c7df0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_005c7df0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_005c7df0 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005c5260` | `—` | `0x5c5260` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5c7dfe` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5c7e32` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5c7ecf` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5c5281` | FUN_005c5260 | — | UNCONDITIONAL_CALL | Yes | Yes |
