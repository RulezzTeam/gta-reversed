# Function: `FUN_005c9350`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5c9350` |
| **Signature** | `undefined FUN_005c9350(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 32 | **Edges:** 50

```mermaid
flowchart TD
    BB0["Block 0\n0x5c9350\n0x5c937a"]
    BB1["Block 1\n0x5c93b5\n0x5c93b9"]
    BB2["Block 2\n0x5c939f\n0x5c93a3"]
    BB3["Block 3\n0x5c93a5\n0x5c93b3"]
    BB4["Block 4\n0x5c9389\n0x5c938d"]
    BB5["Block 5\n0x5c938f\n0x5c939d"]
    BB6["Block 6\n0x5c9381\n0x5c9385"]
    BB7["Block 7\n0x5c93bb\n0x5c93c7"]
    BB8["Block 8\n0x5c93cc\n0x5c93d2"]
    BB9["Block 9\n0x5c9484\n0x5c9491"]
    BB10["Block 10\n0x5c9493\n0x5c9496"]
    BB11["Block 11\n0x5c94ab\n0x5c94b7"]
    BB12["Block 12\n0x5c94b9\n0x5c94be"]
    BB13["Block 13\n0x5c94c0\n0x5c94d4"]
    BB14["Block 14\n0x5c93d8\n0x5c93d9"]
    BB15["Block 15\n0x5c9444\n0x5c9451"]
    BB16["Block 16\n0x5c9463\n0x5c9466"]
    BB17["Block 17\n0x5c9471\n0x5c9482"]
    BB18["Block 18\n0x5c9468\n0x5c946f"]
    BB19["Block 19\n0x5c9453\n0x5c9461"]
    BB20["Block 20\n0x5c93db\n0x5c93de"]
    BB21["Block 21\n0x5c93fb\n0x5c9408"]
    BB22["Block 22\n0x5c941d\n0x5c9420"]
    BB23["Block 23\n0x5c942e\n0x5c943f"]
    BB24["Block 24\n0x5c9422\n0x5c9429"]
    BB25["Block 25\n0x5c940a\n0x5c9418"]
    BB26["Block 26\n0x5c93e0\n0x5c93e3"]
    BB27["Block 27\n0x5c93e9\n0x5c93f6"]
    BB28["Block 28\n0x5c9498\n0x5c94a9"]
    BB29["Block 29\n0x5c94d6\n0x5c94db"]
    BB30["Block 30\n0x5c94dd\n0x5c94e0"]
    BB31["Block 31\n0x5c94e7\n0x5c94ef"]
    BB0 -->|"switch case"| BB6
    BB0 -->|"switch case"| BB4
    BB0 -->|"switch case"| BB2
    BB0 -->|"switch case"| BB1
    BB1 -->|"branch false"| BB8
    BB1 -->|"branch true"| BB7
    BB2 -->|"branch false"| BB8
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB8
    BB4 -->|"branch false"| BB8
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB8
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB14
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB11
    BB10 -->|"branch false"| BB28
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB29
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB29
    BB13 -->|"branch true"| BB13
    BB14 -->|"branch false"| BB20
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB19
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB18
    BB17 -->|"fallthrough"| BB29
    BB18 -->|"fallthrough"| BB29
    BB19 -->|"fallthrough"| BB29
    BB20 -->|"branch false"| BB26
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB25
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB24
    BB23 -->|"fallthrough"| BB29
    BB24 -->|"fallthrough"| BB29
    BB25 -->|"fallthrough"| BB29
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB29
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB30
    BB29 -->|"branch true"| BB31
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5c9350 | 0x5c937a | 0 | 4 |
| 1 | 0x5c93b5 | 0x5c93b9 | 1 | 2 |
| 2 | 0x5c939f | 0x5c93a3 | 1 | 2 |
| 3 | 0x5c93a5 | 0x5c93b3 | 1 | 1 |
| 4 | 0x5c9389 | 0x5c938d | 1 | 2 |
| 5 | 0x5c938f | 0x5c939d | 1 | 1 |
| 6 | 0x5c9381 | 0x5c9385 | 1 | 2 |
| 7 | 0x5c93bb | 0x5c93c7 | 2 | 1 |
| 8 | 0x5c93cc | 0x5c93d2 | 7 | 2 |
| 9 | 0x5c9484 | 0x5c9491 | 1 | 2 |
| 10 | 0x5c9493 | 0x5c9496 | 1 | 2 |
| 11 | 0x5c94ab | 0x5c94b7 | 2 | 2 |
| 12 | 0x5c94b9 | 0x5c94be | 1 | 1 |
| 13 | 0x5c94c0 | 0x5c94d4 | 2 | 2 |
| 14 | 0x5c93d8 | 0x5c93d9 | 1 | 2 |
| 15 | 0x5c9444 | 0x5c9451 | 1 | 2 |
| 16 | 0x5c9463 | 0x5c9466 | 1 | 2 |
| 17 | 0x5c9471 | 0x5c9482 | 1 | 1 |
| 18 | 0x5c9468 | 0x5c946f | 1 | 1 |
| 19 | 0x5c9453 | 0x5c9461 | 1 | 1 |
| 20 | 0x5c93db | 0x5c93de | 1 | 2 |
| 21 | 0x5c93fb | 0x5c9408 | 1 | 2 |
| 22 | 0x5c941d | 0x5c9420 | 1 | 2 |
| 23 | 0x5c942e | 0x5c943f | 1 | 1 |
| 24 | 0x5c9422 | 0x5c9429 | 1 | 1 |
| 25 | 0x5c940a | 0x5c9418 | 1 | 1 |
| 26 | 0x5c93e0 | 0x5c93e3 | 1 | 2 |
| 27 | 0x5c93e9 | 0x5c93f6 | 1 | 1 |
| 28 | 0x5c9498 | 0x5c94a9 | 2 | 1 |
| 29 | 0x5c94d6 | 0x5c94db | 10 | 2 |
| 30 | 0x5c94dd | 0x5c94e0 | 1 | 0 |
| 31 | 0x5c94e7 | 0x5c94ef | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 4 |
| `iVar3` | local | 3 |
| `param_1` | param | 1 |
| `puVar1` | local | 1 |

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
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x5c8ee0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x5c8ee0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| call_arg | callee: (ram, 0x4016d3, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005c9350["FUN_005c9350"]
    FUN_005cc9d0_caller["FUN_005cc9d0"]
    FUN_005cc9d0_caller --> FUN_005c9350
    None_callee[""]
    FUN_005c9350 --->|"indirect"| None_callee
    None_callee[""]
    FUN_005c9350 --->|"indirect"| None_callee
    None_callee[""]
    FUN_005c9350 --->|"indirect"| None_callee
    None_callee[""]
    FUN_005c9350 --->|"indirect"| None_callee
    FUN_005c8ee0_callee["FUN_005c8ee0"]
    FUN_005c9350 -->|"call"| FUN_005c8ee0_callee
    None_callee[""]
    FUN_005c9350 --->|"indirect"| None_callee
    FUN_005c8ee0_callee["FUN_005c8ee0"]
    FUN_005c9350 -->|"call"| FUN_005c8ee0_callee
    None_callee[""]
    FUN_005c9350 --->|"indirect"| None_callee
    None_callee[""]
    FUN_005c9350 --->|"indirect"| None_callee
    FUN_004016d3_callee["FUN_004016d3"]
    FUN_005c9350 -->|"call"| FUN_004016d3_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005cc9d0` | `—` | `0x5cc9d0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5c935e` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5c939b` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5c93b1` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5c93c7` | Yes | No |  |
| `FUN_005c8ee0` | `—` | `0x5c8ee0` | `0x5c9413` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5c943a` | Yes | No |  |
| `FUN_005c8ee0` | `—` | `0x5c8ee0` | `0x5c945c` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5c947d` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5c94a4` | Yes | No |  |
| `FUN_004016d3` | `—` | `0x4016d3` | `0x5c94e0` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5cca97` | FUN_005cc9d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
