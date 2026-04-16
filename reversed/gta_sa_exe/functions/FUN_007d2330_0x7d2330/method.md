# Function: `FUN_007d2330`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7d2330` |
| **Signature** | `undefined FUN_007d2330(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 17 | **Edges:** 25

```mermaid
flowchart TD
    BB0["Block 0\n0x7d2330\n0x7d2339"]
    BB1["Block 1\n0x7d233f\n0x7d2345"]
    BB2["Block 2\n0x7d234b\n0x7d2351"]
    BB3["Block 3\n0x7d2357\n0x7d235d"]
    BB4["Block 4\n0x7d2363\n0x7d2369"]
    BB5["Block 5\n0x7d236b\n0x7d236b"]
    BB6["Block 6\n0x7d236b\n0x7d236b"]
    BB7["Block 7\n0x7d236d\n0x7d2381"]
    BB8["Block 8\n0x7d2383\n0x7d238b"]
    BB9["Block 9\n0x7d238d\n0x7d23a8"]
    BB10["Block 10\n0x7d23ab\n0x7d23ab"]
    BB11["Block 11\n0x7d23ad\n0x7d23b4"]
    BB12["Block 12\n0x7d23b5\n0x7d23b5"]
    BB13["Block 13\n0x7d23b7\n0x7d2400"]
    BB14["Block 14\n0x7d2401\n0x7d2404"]
    BB15["Block 15\n0x7d23b5\n0x7d23b5"]
    BB16["Block 16\n0x7d23ab\n0x7d23ab"]
    BB0 -->|"branch false"| BB14
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB14
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB14
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB14
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB6
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB8
    BB9 -->|"fallthrough"| BB16
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB16
    BB11 -->|"fallthrough"| BB15
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB15
    BB13 -->|"fallthrough"| BB14
    BB15 -->|"fallthrough"| BB15
    BB16 -->|"fallthrough"| BB16
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7d2330 | 0x7d2339 | 0 | 2 |
| 1 | 0x7d233f | 0x7d2345 | 1 | 2 |
| 2 | 0x7d234b | 0x7d2351 | 1 | 2 |
| 3 | 0x7d2357 | 0x7d235d | 1 | 2 |
| 4 | 0x7d2363 | 0x7d2369 | 1 | 1 |
| 5 | 0x7d236b | 0x7d236b | 2 | 2 |
| 6 | 0x7d236b | 0x7d236b | 1 | 2 |
| 7 | 0x7d236d | 0x7d2381 | 2 | 1 |
| 8 | 0x7d2383 | 0x7d238b | 2 | 2 |
| 9 | 0x7d238d | 0x7d23a8 | 1 | 1 |
| 10 | 0x7d23ab | 0x7d23ab | 2 | 2 |
| 11 | 0x7d23ad | 0x7d23b4 | 1 | 1 |
| 12 | 0x7d23b5 | 0x7d23b5 | 2 | 2 |
| 13 | 0x7d23b7 | 0x7d2400 | 1 | 1 |
| 14 | 0x7d2401 | 0x7d2404 | 5 | 0 |
| 15 | 0x7d23b5 | 0x7d23b5 | 1 | 1 |
| 16 | 0x7d23ab | 0x7d23ab | 1 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 2 |
| `iVar2` | local | 1 |
| `iVar5` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 3 |
| `param_4` | param | 1 |
| `param_5` | param | 7 |
| `param_6` | param | 1 |
| `pcVar6` | local | 3 |
| `puVar3` | local | 1 |
| `puVar7` | local | 6 |
| `uVar4` | local | 10 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_5 | undefined4 * |
| parameter | param_6 | uint |
| parameter | param_3 | char * |
| parameter | param_4 | undefined1 |
| parameter | param_1 | int |
| parameter | param_2 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7debd0, 8) |
| global_write | addr: (unique, 0x6c00, 4) |
| call_arg | callee: (ram, 0x7debd0, 8) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x100000e8, 4) |
| call_arg | callee: (ram, 0x7d3010, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_007d2330["FUN_007d2330"]
    FUN_007e3cf0_caller["FUN_007e3cf0"]
    FUN_007e3cf0_caller --> FUN_007d2330
    FUN_007debd0_callee["FUN_007debd0"]
    FUN_007d2330 -->|"call"| FUN_007debd0_callee
    FUN_007debd0_callee["FUN_007debd0"]
    FUN_007d2330 -->|"call"| FUN_007debd0_callee
    FUN_007d3010_callee["FUN_007d3010"]
    FUN_007d2330 -->|"call"| FUN_007d3010_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007e3cf0` | `—` | `0x7e3cf0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007debd0` | `—` | `0x7debd0` | `0x7d2371` | No | No |  |
| `FUN_007debd0` | `—` | `0x7debd0` | `0x7d2393` | No | No |  |
| `FUN_007d3010` | `—` | `0x7d3010` | `0x7d23bc` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7e415e` | FUN_007e3cf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
