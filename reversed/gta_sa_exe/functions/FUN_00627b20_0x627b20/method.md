# Function: `FUN_00627b20`

| Property | Value |
| -------- | ----- |
| **Address** | `0x627b20` |
| **Signature** | `undefined FUN_00627b20(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 30 | **Edges:** 49

```mermaid
flowchart TD
    BB0["Block 0\n0x627b20\n0x627b34"]
    BB1["Block 1\n0x627b36\n0x627b42"]
    BB2["Block 2\n0x627b45\n0x627b56"]
    BB3["Block 3\n0x627b58\n0x627b66"]
    BB4["Block 4\n0x627b6f\n0x627b74"]
    BB5["Block 5\n0x627b76\n0x627b7f"]
    BB6["Block 6\n0x627b83\n0x627b8b"]
    BB7["Block 7\n0x627b8d\n0x627b92"]
    BB8["Block 8\n0x627b94\n0x627b99"]
    BB9["Block 9\n0x627bb0\n0x627bb6"]
    BB10["Block 10\n0x627bbc\n0x627bc1"]
    BB11["Block 11\n0x627bc3\n0x627bc5"]
    BB12["Block 12\n0x627bc7\n0x627bc9"]
    BB13["Block 13\n0x627bcf\n0x627bd3"]
    BB14["Block 14\n0x627b9b\n0x627b9f"]
    BB15["Block 15\n0x627ba1\n0x627ba6"]
    BB16["Block 16\n0x627bd9\n0x627bdf"]
    BB17["Block 17\n0x627be1\n0x627bf4"]
    BB18["Block 18\n0x627bf6\n0x627c27"]
    BB19["Block 19\n0x627c29\n0x627c2d"]
    BB20["Block 20\n0x627c2f\n0x627c41"]
    BB21["Block 21\n0x627c44\n0x627c46"]
    BB22["Block 22\n0x627c79\n0x627c7f"]
    BB23["Block 23\n0x627c48\n0x627c6f"]
    BB24["Block 24\n0x627c71\n0x627c77"]
    BB25["Block 25\n0x627c85\n0x627c8a"]
    BB26["Block 26\n0x627c90\n0x627c9e"]
    BB27["Block 27\n0x627ca4\n0x627cb2"]
    BB28["Block 28\n0x627cb8\n0x627cbb"]
    BB29["Block 29\n0x627b69\n0x627b6c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB29
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB29
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB14
    BB9 -->|"branch false"| BB25
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB13
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB13
    BB12 -->|"branch false"| BB25
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB25
    BB13 -->|"branch true"| BB16
    BB14 -->|"branch false"| BB25
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB25
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB21
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB25
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB29
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB29
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x627b20 | 0x627b34 | 0 | 2 |
| 1 | 0x627b36 | 0x627b42 | 1 | 1 |
| 2 | 0x627b45 | 0x627b56 | 2 | 2 |
| 3 | 0x627b58 | 0x627b66 | 1 | 1 |
| 4 | 0x627b6f | 0x627b74 | 1 | 2 |
| 5 | 0x627b76 | 0x627b7f | 1 | 1 |
| 6 | 0x627b83 | 0x627b8b | 2 | 2 |
| 7 | 0x627b8d | 0x627b92 | 1 | 2 |
| 8 | 0x627b94 | 0x627b99 | 2 | 2 |
| 9 | 0x627bb0 | 0x627bb6 | 1 | 2 |
| 10 | 0x627bbc | 0x627bc1 | 1 | 2 |
| 11 | 0x627bc3 | 0x627bc5 | 1 | 2 |
| 12 | 0x627bc7 | 0x627bc9 | 1 | 2 |
| 13 | 0x627bcf | 0x627bd3 | 3 | 2 |
| 14 | 0x627b9b | 0x627b9f | 1 | 2 |
| 15 | 0x627ba1 | 0x627ba6 | 1 | 2 |
| 16 | 0x627bd9 | 0x627bdf | 2 | 2 |
| 17 | 0x627be1 | 0x627bf4 | 1 | 1 |
| 18 | 0x627bf6 | 0x627c27 | 2 | 2 |
| 19 | 0x627c29 | 0x627c2d | 1 | 2 |
| 20 | 0x627c2f | 0x627c41 | 1 | 1 |
| 21 | 0x627c44 | 0x627c46 | 3 | 2 |
| 22 | 0x627c79 | 0x627c7f | 1 | 1 |
| 23 | 0x627c48 | 0x627c6f | 1 | 2 |
| 24 | 0x627c71 | 0x627c77 | 1 | 1 |
| 25 | 0x627c85 | 0x627c8a | 8 | 2 |
| 26 | 0x627c90 | 0x627c9e | 1 | 2 |
| 27 | 0x627ca4 | 0x627cb2 | 1 | 2 |
| 28 | 0x627cb8 | 0x627cbb | 1 | 0 |
| 29 | 0x627b69 | 0x627b6c | 5 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar3` | local | 1 |
| `fVar2` | local | 2 |
| `iVar5` | local | 5 |
| `iVar8` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `pbVar1` | local | 2 |
| `uVar4` | local | 5 |
| `uVar6` | local | 9 |
| `uVar7` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4d3a30, 8) |
| call_arg | callee: (ram, 0x4d3940, 8) |
| call_arg | callee: (ram, 0x4087e0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x4d3fb0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4cebc0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4d4610, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4cebc0, 8) |
| call_arg | callee: (ram, 0x407180, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4cea80, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x5df8f0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00627b20["FUN_00627b20"]
    FUN_0062d3b0_caller["FUN_0062d3b0"]
    FUN_0062d3b0_caller --> FUN_00627b20
    FUN_004d3a30_callee["FUN_004d3a30"]
    FUN_00627b20 -->|"call"| FUN_004d3a30_callee
    thunk_FUN_004017fa_callee["thunk_FUN_004017fa"]
    FUN_00627b20 -->|"call"| thunk_FUN_004017fa_callee
    FUN_004087e0_callee["FUN_004087e0"]
    FUN_00627b20 -->|"call"| FUN_004087e0_callee
    FUN_004d3fb0_callee["FUN_004d3fb0"]
    FUN_00627b20 -->|"call"| FUN_004d3fb0_callee
    FUN_004cebc0_callee["FUN_004cebc0"]
    FUN_00627b20 -->|"call"| FUN_004cebc0_callee
    FUN_004d4610_callee["FUN_004d4610"]
    FUN_00627b20 -->|"call"| FUN_004d4610_callee
    FUN_004cebc0_callee["FUN_004cebc0"]
    FUN_00627b20 -->|"call"| FUN_004cebc0_callee
    FUN_00407180_callee["FUN_00407180"]
    FUN_00627b20 -->|"call"| FUN_00407180_callee
    FUN_004cea80_callee["FUN_004cea80"]
    FUN_00627b20 -->|"call"| FUN_004cea80_callee
    FUN_005df8f0_callee["FUN_005df8f0"]
    FUN_00627b20 -->|"call"| FUN_005df8f0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0062d3b0` | `—` | `0x62d3b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004d3a30` | `—` | `0x4d3a30` | `0x627b37` | No | No |  |
| `thunk_FUN_004017fa` | `—` | `0x4d3940` | `0x627b3d` | No | Yes | FUN_004017fa |
| `FUN_004087e0` | `—` | `0x4087e0` | `0x627b61` | No | No |  |
| `FUN_004d3fb0` | `—` | `0x4d3fb0` | `0x627b77` | No | No |  |
| `FUN_004cebc0` | `—` | `0x4cebc0` | `0x627be8` | No | No |  |
| `FUN_004d4610` | `—` | `0x4d4610` | `0x627c0b` | No | No |  |
| `FUN_004cebc0` | `—` | `0x4cebc0` | `0x627c1e` | No | No |  |
| `FUN_00407180` | `—` | `0x407180` | `0x627c39` | No | No |  |
| `FUN_004cea80` | `—` | `0x4cea80` | `0x627c52` | No | No |  |
| `FUN_005df8f0` | `—` | `0x5df8f0` | `0x627c68` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x62d2ea` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62d5c4` | FUN_0062d3b0 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xb4ea34` | — | FUN_00627b20 | — | READ | Yes | Yes |
