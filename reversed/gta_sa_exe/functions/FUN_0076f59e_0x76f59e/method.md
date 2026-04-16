# Function: `FUN_0076f59e`

| Property | Value |
| -------- | ----- |
| **Address** | `0x76f59e` |
| **Signature** | `undefined FUN_0076f59e(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 21 | **Edges:** 30

```mermaid
flowchart TD
    BB0["Block 0\n0x76f59e\n0x76f5c3"]
    BB1["Block 1\n0x76f5d0\n0x76f5e1"]
    BB2["Block 2\n0x76f5ee\n0x76f600"]
    BB3["Block 3\n0x76f618\n0x76f627"]
    BB4["Block 4\n0x76f634\n0x76f645"]
    BB5["Block 5\n0x76f64b\n0x76f65c"]
    BB6["Block 6\n0x76f662\n0x76f673"]
    BB7["Block 7\n0x76f6e3\n0x76f6f1"]
    BB8["Block 8\n0x76f675\n0x76f686"]
    BB9["Block 9\n0x76f699\n0x76f6aa"]
    BB10["Block 10\n0x76f6b1\n0x76f6c2"]
    BB11["Block 11\n0x76f6cc\n0x76f6e1"]
    BB12["Block 12\n0x76f6c4\n0x76f6ca"]
    BB13["Block 13\n0x76f6ac\n0x76f6af"]
    BB14["Block 14\n0x76f688\n0x76f697"]
    BB15["Block 15\n0x76f629\n0x76f62f"]
    BB16["Block 16\n0x76f602\n0x76f613"]
    BB17["Block 17\n0x76f6f6\n0x76f6f6"]
    BB18["Block 18\n0x76f5e3\n0x76f5e9"]
    BB19["Block 19\n0x76f5c5\n0x76f5cb"]
    BB20["Block 20\n0x76f6f8\n0x76f707"]
    BB0 -->|"branch false"| BB19
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB18
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB16
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB15
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
    BB7 -->|"fallthrough"| BB17
    BB8 -->|"branch false"| BB14
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB13
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB20
    BB12 -->|"fallthrough"| BB20
    BB13 -->|"fallthrough"| BB20
    BB14 -->|"fallthrough"| BB20
    BB15 -->|"fallthrough"| BB20
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"fallthrough"| BB20
    BB18 -->|"fallthrough"| BB20
    BB19 -->|"fallthrough"| BB20
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x76f59e | 0x76f5c3 | 0 | 2 |
| 1 | 0x76f5d0 | 0x76f5e1 | 1 | 2 |
| 2 | 0x76f5ee | 0x76f600 | 1 | 2 |
| 3 | 0x76f618 | 0x76f627 | 1 | 2 |
| 4 | 0x76f634 | 0x76f645 | 1 | 2 |
| 5 | 0x76f64b | 0x76f65c | 1 | 2 |
| 6 | 0x76f662 | 0x76f673 | 1 | 2 |
| 7 | 0x76f6e3 | 0x76f6f1 | 3 | 1 |
| 8 | 0x76f675 | 0x76f686 | 1 | 2 |
| 9 | 0x76f699 | 0x76f6aa | 1 | 2 |
| 10 | 0x76f6b1 | 0x76f6c2 | 1 | 2 |
| 11 | 0x76f6cc | 0x76f6e1 | 1 | 1 |
| 12 | 0x76f6c4 | 0x76f6ca | 1 | 1 |
| 13 | 0x76f6ac | 0x76f6af | 1 | 1 |
| 14 | 0x76f688 | 0x76f697 | 1 | 1 |
| 15 | 0x76f629 | 0x76f62f | 1 | 1 |
| 16 | 0x76f602 | 0x76f613 | 1 | 1 |
| 17 | 0x76f6f6 | 0x76f6f6 | 2 | 1 |
| 18 | 0x76f5e3 | 0x76f5e9 | 1 | 1 |
| 19 | 0x76f5c5 | 0x76f5cb | 1 | 1 |
| 20 | 0x76f6f8 | 0x76f707 | 8 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 4 |
| `iVar2` | local | 14 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | uint |
| parameter | param_2 | int * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x76eef1, 8) |
| global_write | addr: (stack, 0x8, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (stack, 0x8, 4) |
| call_arg | callee: (ram, 0x76e748, 8) |
| global_write | addr: (stack, 0x8, 4) |
| call_arg | callee: (ram, 0x76ea4f, 8) |
| call_arg | callee: (ram, 0x76f47c, 8) |
| global_write | addr: (stack, 0x8, 4) |
| call_arg | callee: (ram, 0x76f021, 8) |
| call_arg | callee: (ram, 0x76f0c6, 8) |
| call_arg | callee: (ram, 0x76f142, 8) |
| call_arg | callee: (ram, 0x76f4bb, 8) |
| global_write | addr: (stack, 0x8, 4) |
| call_arg | callee: (ram, 0x76f379, 8) |
| global_write | addr: (stack, 0x8, 4) |
| call_arg | callee: (ram, 0x76e8c4, 8) |
| global_write | addr: (stack, 0x8, 4) |
| call_arg | callee: (ram, 0x76e943, 8) |
| global_write | addr: (stack, 0x8, 4) |
| global_write | addr: (stack, 0x8, 4) |
| call_arg | callee: (ram, 0x76ea95, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x4, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0076f59e["FUN_0076f59e"]
    FUN_0076c3c1_caller["FUN_0076c3c1"]
    FUN_0076c3c1_caller --> FUN_0076f59e
    FUN_0076cbcd_caller["FUN_0076cbcd"]
    FUN_0076cbcd_caller --> FUN_0076f59e
    FUN_0076be89_caller["FUN_0076be89"]
    FUN_0076be89_caller --> FUN_0076f59e
    FUN_0076c8f1_caller["FUN_0076c8f1"]
    FUN_0076c8f1_caller --> FUN_0076f59e
    FUN_0076e033_caller["FUN_0076e033"]
    FUN_0076e033_caller --> FUN_0076f59e
    FUN_0076ba82_caller["FUN_0076ba82"]
    FUN_0076ba82_caller --> FUN_0076f59e
    FUN_0076c2a4_caller["FUN_0076c2a4"]
    FUN_0076c2a4_caller --> FUN_0076f59e
    FUN_0076ccad_caller["FUN_0076ccad"]
    FUN_0076ccad_caller --> FUN_0076f59e
    FUN_0076eef1_callee["FUN_0076eef1"]
    FUN_0076f59e -->|"call"| FUN_0076eef1_callee
    FUN_0076e748_callee["FUN_0076e748"]
    FUN_0076f59e -->|"call"| FUN_0076e748_callee
    FUN_0076ea4f_callee["FUN_0076ea4f"]
    FUN_0076f59e -->|"call"| FUN_0076ea4f_callee
    FUN_0076f47c_callee["FUN_0076f47c"]
    FUN_0076f59e -->|"call"| FUN_0076f47c_callee
    FUN_0076f021_callee["FUN_0076f021"]
    FUN_0076f59e -->|"call"| FUN_0076f021_callee
    FUN_0076f0c6_callee["FUN_0076f0c6"]
    FUN_0076f59e -->|"call"| FUN_0076f0c6_callee
    FUN_0076f142_callee["FUN_0076f142"]
    FUN_0076f59e -->|"call"| FUN_0076f142_callee
    FUN_0076f4bb_callee["FUN_0076f4bb"]
    FUN_0076f59e -->|"call"| FUN_0076f4bb_callee
    FUN_0076f379_callee["FUN_0076f379"]
    FUN_0076f59e -->|"call"| FUN_0076f379_callee
    FUN_0076e8c4_callee["FUN_0076e8c4"]
    FUN_0076f59e -->|"call"| FUN_0076e8c4_callee
    FUN_0076e943_callee["FUN_0076e943"]
    FUN_0076f59e -->|"call"| FUN_0076e943_callee
    FUN_0076ea95_callee["FUN_0076ea95"]
    FUN_0076f59e -->|"call"| FUN_0076ea95_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0076c3c1` | `—` | `0x76c3c1` |
| `FUN_0076cbcd` | `—` | `0x76cbcd` |
| `FUN_0076be89` | `—` | `0x76be89` |
| `FUN_0076c8f1` | `—` | `0x76c8f1` |
| `FUN_0076e033` | `—` | `0x76e033` |
| `FUN_0076ba82` | `—` | `0x76ba82` |
| `FUN_0076c2a4` | `—` | `0x76c2a4` |
| `FUN_0076ccad` | `—` | `0x76ccad` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0076eef1` | `—` | `0x76eef1` | `0x76f5bc` | No | No |  |
| `FUN_0076e748` | `—` | `0x76e748` | `0x76f5f5` | No | No |  |
| `FUN_0076ea4f` | `—` | `0x76ea4f` | `0x76f60e` | No | No |  |
| `FUN_0076f47c` | `—` | `0x76f47c` | `0x76f61e` | No | No |  |
| `FUN_0076f021` | `—` | `0x76f021` | `0x76f63c` | No | No |  |
| `FUN_0076f0c6` | `—` | `0x76f0c6` | `0x76f653` | No | No |  |
| `FUN_0076f142` | `—` | `0x76f142` | `0x76f66a` | No | No |  |
| `FUN_0076f4bb` | `—` | `0x76f4bb` | `0x76f67d` | No | No |  |
| `FUN_0076f379` | `—` | `0x76f379` | `0x76f6a1` | No | No |  |
| `FUN_0076e8c4` | `—` | `0x76e8c4` | `0x76f6b9` | No | No |  |
| `FUN_0076e943` | `—` | `0x76e943` | `0x76f6d4` | No | No |  |
| `FUN_0076ea95` | `—` | `0x76ea95` | `0x76f6f1` | No | No |  |

## Reference Graph

**Incoming:** 25 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x76c961` | FUN_0076c8f1 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76c980` | FUN_0076c8f1 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76ca27` | FUN_0076c8f1 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76cadf` | FUN_0076c8f1 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76bea7` | FUN_0076be89 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76c3e1` | FUN_0076c3c1 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76c41b` | FUN_0076c3c1 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76c4ef` | FUN_0076c3c1 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76c529` | FUN_0076c3c1 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76c61f` | FUN_0076c3c1 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76c680` | FUN_0076c3c1 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76c6f5` | FUN_0076c3c1 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76cd89` | FUN_0076ccad | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76ce01` | FUN_0076ccad | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76d15f` | FUN_0076ccad | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76d2dd` | FUN_0076ccad | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76e0a1` | FUN_0076e033 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76e126` | FUN_0076e033 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76e191` | FUN_0076e033 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76bad3` | FUN_0076ba82 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76cbdf` | FUN_0076cbcd | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76c2b6` | FUN_0076c2a4 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76c2f0` | FUN_0076c2a4 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76c314` | FUN_0076c2a4 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76c34b` | FUN_0076c2a4 | — | UNCONDITIONAL_CALL | Yes | Yes |
