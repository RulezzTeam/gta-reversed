# Function: `FUN_0077f381`

| Property | Value |
| -------- | ----- |
| **Address** | `0x77f381` |
| **Signature** | `undefined FUN_0077f381(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 18 | **Edges:** 26

```mermaid
flowchart TD
    BB0["Block 0\n0x77f381\n0x77f3aa"]
    BB1["Block 1\n0x77f3d0\n0x77f3d3"]
    BB2["Block 2\n0x77f3ac\n0x77f3b5"]
    BB3["Block 3\n0x77f3b7\n0x77f3b7"]
    BB4["Block 4\n0x77f3b7\n0x77f3b7"]
    BB5["Block 5\n0x77f3b9\n0x77f3b9"]
    BB6["Block 6\n0x77f3bb\n0x77f3c4"]
    BB7["Block 7\n0x77f3c6\n0x77f3c6"]
    BB8["Block 8\n0x77f3c6\n0x77f3c6"]
    BB9["Block 9\n0x77f3c8\n0x77f3c8"]
    BB10["Block 10\n0x77f3ca\n0x77f3cd"]
    BB11["Block 11\n0x77f3d5\n0x77f3e1"]
    BB12["Block 12\n0x77f3e3\n0x77f3e7"]
    BB13["Block 13\n0x77f3e8\n0x77f3e8"]
    BB14["Block 14\n0x77f3ea\n0x77f3f8"]
    BB15["Block 15\n0x77f3fc\n0x77f3fe"]
    BB16["Block 16\n0x77f400\n0x77f404"]
    BB17["Block 17\n0x77f3e8\n0x77f3e8"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB11
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB4
    BB5 -->|"branch false"| BB10
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB9
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB8
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB15
    BB10 -->|"fallthrough"| BB1
    BB11 -->|"branch false"| BB16
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB17
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB17
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"fallthrough"| BB16
    BB17 -->|"fallthrough"| BB17
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x77f381 | 0x77f3aa | 0 | 1 |
| 1 | 0x77f3d0 | 0x77f3d3 | 2 | 2 |
| 2 | 0x77f3ac | 0x77f3b5 | 1 | 1 |
| 3 | 0x77f3b7 | 0x77f3b7 | 2 | 2 |
| 4 | 0x77f3b7 | 0x77f3b7 | 1 | 2 |
| 5 | 0x77f3b9 | 0x77f3b9 | 2 | 2 |
| 6 | 0x77f3bb | 0x77f3c4 | 1 | 1 |
| 7 | 0x77f3c6 | 0x77f3c6 | 2 | 2 |
| 8 | 0x77f3c6 | 0x77f3c6 | 1 | 2 |
| 9 | 0x77f3c8 | 0x77f3c8 | 2 | 2 |
| 10 | 0x77f3ca | 0x77f3cd | 2 | 1 |
| 11 | 0x77f3d5 | 0x77f3e1 | 1 | 2 |
| 12 | 0x77f3e3 | 0x77f3e7 | 1 | 1 |
| 13 | 0x77f3e8 | 0x77f3e8 | 2 | 2 |
| 14 | 0x77f3ea | 0x77f3f8 | 1 | 1 |
| 15 | 0x77f3fc | 0x77f3fe | 2 | 1 |
| 16 | 0x77f400 | 0x77f404 | 2 | 0 |
| 17 | 0x77f3e8 | 0x77f3e8 | 1 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar6` | local | 8 |
| `iVar2` | local | 13 |
| `in_ECX` | local | 1 |
| `param_1` | param | 4 |
| `param_2` | param | 1 |
| `piVar1` | local | 5 |
| `piVar3` | local | 3 |
| `piVar4` | local | 6 |
| `piVar5` | local | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | int * |
| parameter | param_1 | int * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x82119a, 8) |
| global_write | addr: (register, 0xc, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x16b00, 4) |
| global_write | addr: (unique, 0x16b00, 4) |
| global_write | addr: (unique, 0x16b00, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0077f381["FUN_0077f381"]
    FUN_0078060a_caller["FUN_0078060a"]
    FUN_0078060a_caller --> FUN_0077f381
    FUN_0078028a_caller["FUN_0078028a"]
    FUN_0078028a_caller --> FUN_0077f381
    FUN_0078018b_caller["FUN_0078018b"]
    FUN_0078018b_caller --> FUN_0077f381
    operator_new_callee["operator_new"]
    FUN_0077f381 -->|"call"| operator_new_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0078060a` | `—` | `0x78060a` |
| `FUN_0078028a` | `—` | `0x78028a` |
| `FUN_0078018b` | `—` | `0x78018b` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_new` | `—` | `0x82119a` | `0x77f3d7` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x780283` | FUN_0078018b | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7805de` | FUN_0078028a | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x780681` | FUN_0078060a | — | UNCONDITIONAL_CALL | Yes | Yes |
