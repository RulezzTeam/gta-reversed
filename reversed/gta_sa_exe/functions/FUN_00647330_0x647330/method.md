# Function: `FUN_00647330`

| Property | Value |
| -------- | ----- |
| **Address** | `0x647330` |
| **Signature** | `undefined FUN_00647330(void)` |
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
    BB0["Block 0\n0x647330\n0x647341"]
    BB1["Block 1\n0x647343\n0x647352"]
    BB2["Block 2\n0x647355\n0x64735a"]
    BB3["Block 3\n0x647360\n0x647366"]
    BB4["Block 4\n0x647368\n0x64736b"]
    BB5["Block 5\n0x647385\n0x647399"]
    BB6["Block 6\n0x64736d\n0x647381"]
    BB7["Block 7\n0x64739b\n0x64739b"]
    BB8["Block 8\n0x64739f\n0x6473a4"]
    BB9["Block 9\n0x6473a6\n0x6473b1"]
    BB10["Block 10\n0x6473b8\n0x6473d0"]
    BB11["Block 11\n0x6473d3\n0x6473d7"]
    BB12["Block 12\n0x6473dd\n0x6473eb"]
    BB13["Block 13\n0x6473ee\n0x6473fd"]
    BB14["Block 14\n0x64740c\n0x647412"]
    BB15["Block 15\n0x647404\n0x64740a"]
    BB16["Block 16\n0x64741c\n0x64741c"]
    BB17["Block 17\n0x647414\n0x64741a"]
    BB18["Block 18\n0x647422\n0x647450"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB13
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB7
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB13
    BB8 -->|"branch true"| BB9
    BB9 -->|"switch case"| BB11
    BB9 -->|"switch case"| BB10
    BB9 -->|"switch case"| BB12
    BB11 -->|"fallthrough"| BB12
    BB13 -->|"switch case"| BB17
    BB13 -->|"switch case"| BB16
    BB13 -->|"switch case"| BB15
    BB13 -->|"switch case"| BB14
    BB13 -->|"switch case"| BB18
    BB14 -->|"fallthrough"| BB18
    BB15 -->|"fallthrough"| BB18
    BB16 -->|"fallthrough"| BB18
    BB17 -->|"fallthrough"| BB18
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x647330 | 0x647341 | 0 | 2 |
| 1 | 0x647343 | 0x647352 | 1 | 1 |
| 2 | 0x647355 | 0x64735a | 2 | 2 |
| 3 | 0x647360 | 0x647366 | 1 | 2 |
| 4 | 0x647368 | 0x64736b | 1 | 2 |
| 5 | 0x647385 | 0x647399 | 2 | 2 |
| 6 | 0x64736d | 0x647381 | 1 | 2 |
| 7 | 0x64739b | 0x64739b | 2 | 1 |
| 8 | 0x64739f | 0x6473a4 | 3 | 2 |
| 9 | 0x6473a6 | 0x6473b1 | 1 | 3 |
| 10 | 0x6473b8 | 0x6473d0 | 1 | 0 |
| 11 | 0x6473d3 | 0x6473d7 | 1 | 1 |
| 12 | 0x6473dd | 0x6473eb | 2 | 0 |
| 13 | 0x6473ee | 0x6473fd | 2 | 5 |
| 14 | 0x64740c | 0x647412 | 1 | 1 |
| 15 | 0x647404 | 0x64740a | 1 | 1 |
| 16 | 0x64741c | 0x64741c | 1 | 1 |
| 17 | 0x647414 | 0x64741a | 1 | 1 |
| 18 | 0x647422 | 0x647450 | 5 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `uVar2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 * |
| parameter | param_2 | undefined4 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x463830, 8) |
| global_write | addr: (unique, 0x10000062, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (stack, 0x8, 4) |
| global_write | addr: (stack, 0x4, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (stack, 0x8, 4) |
| global_write | addr: (stack, 0x4, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (stack, 0x8, 4) |
| global_write | addr: (stack, 0x8, 4) |
| global_write | addr: (stack, 0x8, 4) |
| global_write | addr: (stack, 0x8, 4) |
| call_arg | callee: (ram, 0x6e3b00, 8) |
| global_write | addr: (stack, 0x4, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00647330["FUN_00647330"]
    FUN_0064bde0_caller["FUN_0064bde0"]
    FUN_0064bde0_caller --> FUN_00647330
    FUN_00463830_callee["FUN_00463830"]
    FUN_00647330 -->|"call"| FUN_00463830_callee
    FUN_006e3b00_callee["FUN_006e3b00"]
    FUN_00647330 -->|"call"| FUN_006e3b00_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0064bde0` | `—` | `0x64bde0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00463830` | `—` | `0x463830` | `0x647348` | No | No |  |
| `FUN_006e3b00` | `—` | `0x6e3b00` | `0x647441` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x64dd32` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64bdfe` | FUN_0064bde0 | — | UNCONDITIONAL_CALL | Yes | Yes |
