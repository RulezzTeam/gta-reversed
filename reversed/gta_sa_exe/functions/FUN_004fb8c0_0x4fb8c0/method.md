# Function: `FUN_004fb8c0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4fb8c0` |
| **Signature** | `undefined FUN_004fb8c0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 41 | **Edges:** 62

```mermaid
flowchart TD
    BB0["Block 0\n0x4fb8c0\n0x4fb8ce"]
    BB1["Block 1\n0x4fbb04\n0x4fbb06"]
    BB2["Block 2\n0x4fb8d4\n0x4fb8dc"]
    BB3["Block 3\n0x4fb8e1\n0x4fb8e5"]
    BB4["Block 4\n0x4fb8e7\n0x4fb8f6"]
    BB5["Block 5\n0x4fb8f8\n0x4fb8fc"]
    BB6["Block 6\n0x4fb8fe\n0x4fb92d"]
    BB7["Block 7\n0x4fb92f\n0x4fb948"]
    BB8["Block 8\n0x4fb94f\n0x4fb957"]
    BB9["Block 9\n0x4fb959\n0x4fb972"]
    BB10["Block 10\n0x4fb979\n0x4fb981"]
    BB11["Block 11\n0x4fb983\n0x4fb99c"]
    BB12["Block 12\n0x4fb9a3\n0x4fb9ab"]
    BB13["Block 13\n0x4fb9ad\n0x4fb9c6"]
    BB14["Block 14\n0x4fb9cd\n0x4fb9d5"]
    BB15["Block 15\n0x4fb9d7\n0x4fb9dc"]
    BB16["Block 16\n0x4fb9e2\n0x4fb9ea"]
    BB17["Block 17\n0x4fb9ec\n0x4fb9f1"]
    BB18["Block 18\n0x4fb9f7\n0x4fb9ff"]
    BB19["Block 19\n0x4fba01\n0x4fba06"]
    BB20["Block 20\n0x4fba0c\n0x4fba12"]
    BB21["Block 21\n0x4fba14\n0x4fba1d"]
    BB22["Block 22\n0x4fba1f\n0x4fba22"]
    BB23["Block 23\n0x4fba24\n0x4fba25"]
    BB24["Block 24\n0x4fba39\n0x4fba3e"]
    BB25["Block 25\n0x4fba43\n0x4fba4f"]
    BB26["Block 26\n0x4fba51\n0x4fba57"]
    BB27["Block 27\n0x4fba59\n0x4fba5d"]
    BB28["Block 28\n0x4fba5f\n0x4fba76"]
    BB29["Block 29\n0x4fba78\n0x4fba7b"]
    BB30["Block 30\n0x4fba7d\n0x4fba81"]
    BB31["Block 31\n0x4fba83\n0x4fba93"]
    BB32["Block 32\n0x4fbaa0\n0x4fbaa0"]
    BB33["Block 33\n0x4fba95\n0x4fba9e"]
    BB34["Block 34\n0x4fbaa8\n0x4fbaa8"]
    BB35["Block 35\n0x4fbaaf\n0x4fbace"]
    BB36["Block 36\n0x4fbade\n0x4fbae4"]
    BB37["Block 37\n0x4fbae6\n0x4fbae6"]
    BB38["Block 38\n0x4fbad0\n0x4fbadc"]
    BB39["Block 39\n0x4fbaec\n0x4fbaf2"]
    BB40["Block 40\n0x4fbaf8\n0x4fbb06"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB3
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB25
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB24
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB24
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB35
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB34
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB34
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB34
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB34
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB34
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB34
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"branch false"| BB38
    BB35 -->|"branch true"| BB36
    BB36 -->|"branch false"| BB37
    BB36 -->|"branch true"| BB40
    BB37 -->|"fallthrough"| BB39
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"fallthrough"| BB40
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4fb8c0 | 0x4fb8ce | 0 | 2 |
| 1 | 0x4fbb04 | 0x4fbb06 | 1 | 0 |
| 2 | 0x4fb8d4 | 0x4fb8dc | 1 | 1 |
| 3 | 0x4fb8e1 | 0x4fb8e5 | 2 | 2 |
| 4 | 0x4fb8e7 | 0x4fb8f6 | 1 | 1 |
| 5 | 0x4fb8f8 | 0x4fb8fc | 2 | 2 |
| 6 | 0x4fb8fe | 0x4fb92d | 1 | 2 |
| 7 | 0x4fb92f | 0x4fb948 | 1 | 1 |
| 8 | 0x4fb94f | 0x4fb957 | 2 | 2 |
| 9 | 0x4fb959 | 0x4fb972 | 1 | 1 |
| 10 | 0x4fb979 | 0x4fb981 | 2 | 2 |
| 11 | 0x4fb983 | 0x4fb99c | 1 | 1 |
| 12 | 0x4fb9a3 | 0x4fb9ab | 2 | 2 |
| 13 | 0x4fb9ad | 0x4fb9c6 | 1 | 1 |
| 14 | 0x4fb9cd | 0x4fb9d5 | 2 | 2 |
| 15 | 0x4fb9d7 | 0x4fb9dc | 1 | 1 |
| 16 | 0x4fb9e2 | 0x4fb9ea | 2 | 2 |
| 17 | 0x4fb9ec | 0x4fb9f1 | 1 | 1 |
| 18 | 0x4fb9f7 | 0x4fb9ff | 2 | 2 |
| 19 | 0x4fba01 | 0x4fba06 | 1 | 1 |
| 20 | 0x4fba0c | 0x4fba12 | 2 | 2 |
| 21 | 0x4fba14 | 0x4fba1d | 1 | 2 |
| 22 | 0x4fba1f | 0x4fba22 | 1 | 2 |
| 23 | 0x4fba24 | 0x4fba25 | 1 | 2 |
| 24 | 0x4fba39 | 0x4fba3e | 3 | 1 |
| 25 | 0x4fba43 | 0x4fba4f | 3 | 2 |
| 26 | 0x4fba51 | 0x4fba57 | 1 | 2 |
| 27 | 0x4fba59 | 0x4fba5d | 1 | 2 |
| 28 | 0x4fba5f | 0x4fba76 | 1 | 2 |
| 29 | 0x4fba78 | 0x4fba7b | 1 | 2 |
| 30 | 0x4fba7d | 0x4fba81 | 1 | 2 |
| 31 | 0x4fba83 | 0x4fba93 | 1 | 2 |
| 32 | 0x4fbaa0 | 0x4fbaa0 | 1 | 1 |
| 33 | 0x4fba95 | 0x4fba9e | 1 | 1 |
| 34 | 0x4fbaa8 | 0x4fbaa8 | 7 | 1 |
| 35 | 0x4fbaaf | 0x4fbace | 2 | 2 |
| 36 | 0x4fbade | 0x4fbae4 | 1 | 2 |
| 37 | 0x4fbae6 | 0x4fbae6 | 1 | 1 |
| 38 | 0x4fbad0 | 0x4fbadc | 1 | 1 |
| 39 | 0x4fbaec | 0x4fbaf2 | 2 | 1 |
| 40 | 0x4fbaf8 | 0x4fbb06 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 1 |
| `iVar3` | local | 4 |
| `in_ECX` | local | 1 |
| `piVar4` | local | 3 |
| `sVar2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4ef2b0, 8) |
| call_arg | callee: (ram, 0x4ef1c0, 8) |
| global_write | addr: (register, 0x1c, 4) |
| call_arg | callee: (ram, 0x4f8360, 8) |
| call_arg | callee: (ram, 0x4fa630, 8) |
| call_arg | callee: (ram, 0x4ef2b0, 8) |
| call_arg | callee: (ram, 0x4ef1c0, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x4ef2b0, 8) |
| call_arg | callee: (ram, 0x4ef1c0, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x4ef2b0, 8) |
| call_arg | callee: (ram, 0x4ef1c0, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x4ef2b0, 8) |
| call_arg | callee: (ram, 0x4ef1c0, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x4ef850, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x4ef850, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x4ef850, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x506f70, 8) |
| global_write | addr: (unique, 0x6f00, 4) |
| global_write | addr: (unique, 0x6f00, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_004fb8c0["FUN_004fb8c0"]
    FUN_006c9160_caller["FUN_006c9160"]
    FUN_006c9160_caller --> FUN_004fb8c0
    FUN_006a61e7_caller["FUN_006a61e7"]
    FUN_006a61e7_caller --> FUN_004fb8c0
    FUN_006c4340_caller["FUN_006c4340"]
    FUN_006c4340_caller --> FUN_004fb8c0
    FUN_006bf9d0_caller["FUN_006bf9d0"]
    FUN_006bf9d0_caller --> FUN_004fb8c0
    FUN_006f00f0_caller["FUN_006f00f0"]
    FUN_006f00f0_caller --> FUN_004fb8c0
    FUN_006d0a10_caller["FUN_006d0a10"]
    FUN_006d0a10_caller --> FUN_004fb8c0
    FUN_006b57a7_caller["FUN_006b57a7"]
    FUN_006b57a7_caller --> FUN_004fb8c0
    FUN_006f54d0_caller["FUN_006f54d0"]
    FUN_006f54d0_caller --> FUN_004fb8c0
    FUN_004ef2b0_callee["FUN_004ef2b0"]
    FUN_004fb8c0 -->|"call"| FUN_004ef2b0_callee
    FUN_004ef1c0_callee["FUN_004ef1c0"]
    FUN_004fb8c0 -->|"call"| FUN_004ef1c0_callee
    FUN_004f8360_callee["FUN_004f8360"]
    FUN_004fb8c0 -->|"call"| FUN_004f8360_callee
    FUN_004fa630_callee["FUN_004fa630"]
    FUN_004fb8c0 -->|"call"| FUN_004fa630_callee
    FUN_004ef2b0_callee["FUN_004ef2b0"]
    FUN_004fb8c0 -->|"call"| FUN_004ef2b0_callee
    FUN_004ef1c0_callee["FUN_004ef1c0"]
    FUN_004fb8c0 -->|"call"| FUN_004ef1c0_callee
    FUN_004ef2b0_callee["FUN_004ef2b0"]
    FUN_004fb8c0 -->|"call"| FUN_004ef2b0_callee
    FUN_004ef1c0_callee["FUN_004ef1c0"]
    FUN_004fb8c0 -->|"call"| FUN_004ef1c0_callee
    FUN_004ef2b0_callee["FUN_004ef2b0"]
    FUN_004fb8c0 -->|"call"| FUN_004ef2b0_callee
    FUN_004ef1c0_callee["FUN_004ef1c0"]
    FUN_004fb8c0 -->|"call"| FUN_004ef1c0_callee
    FUN_004ef2b0_callee["FUN_004ef2b0"]
    FUN_004fb8c0 -->|"call"| FUN_004ef2b0_callee
    FUN_004ef1c0_callee["FUN_004ef1c0"]
    FUN_004fb8c0 -->|"call"| FUN_004ef1c0_callee
    FUN_004ef850_callee["FUN_004ef850"]
    FUN_004fb8c0 -->|"call"| FUN_004ef850_callee
    FUN_004ef850_callee["FUN_004ef850"]
    FUN_004fb8c0 -->|"call"| FUN_004ef850_callee
    FUN_004ef850_callee["FUN_004ef850"]
    FUN_004fb8c0 -->|"call"| FUN_004ef850_callee
    FUN_00506f70_callee["FUN_00506f70"]
    FUN_004fb8c0 -->|"call"| FUN_00506f70_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006c9160` | `—` | `0x6c9160` |
| `FUN_006a61e7` | `—` | `0x6a61e7` |
| `FUN_006c4340` | `—` | `0x6c4340` |
| `FUN_006bf9d0` | `—` | `0x6bf9d0` |
| `FUN_006f00f0` | `—` | `0x6f00f0` |
| `FUN_006d0a10` | `—` | `0x6d0a10` |
| `FUN_006b57a7` | `—` | `0x6b57a7` |
| `FUN_006f54d0` | `—` | `0x6f54d0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004ef2b0` | `—` | `0x4ef2b0` | `0x4fb8ea` | No | No |  |
| `FUN_004ef1c0` | `—` | `0x4ef1c0` | `0x4fb8f1` | No | No |  |
| `FUN_004f8360` | `—` | `0x4f8360` | `0x4fb90e` | No | No |  |
| `FUN_004fa630` | `—` | `0x4fa630` | `0x4fb920` | No | No |  |
| `FUN_004ef2b0` | `—` | `0x4ef2b0` | `0x4fb932` | No | No |  |
| `FUN_004ef1c0` | `—` | `0x4ef1c0` | `0x4fb93d` | No | No |  |
| `FUN_004ef2b0` | `—` | `0x4ef2b0` | `0x4fb95c` | No | No |  |
| `FUN_004ef1c0` | `—` | `0x4ef1c0` | `0x4fb967` | No | No |  |
| `FUN_004ef2b0` | `—` | `0x4ef2b0` | `0x4fb986` | No | No |  |
| `FUN_004ef1c0` | `—` | `0x4ef1c0` | `0x4fb991` | No | No |  |
| `FUN_004ef2b0` | `—` | `0x4ef2b0` | `0x4fb9b0` | No | No |  |
| `FUN_004ef1c0` | `—` | `0x4ef1c0` | `0x4fb9bb` | No | No |  |
| `FUN_004ef850` | `—` | `0x4ef850` | `0x4fb9d7` | No | No |  |
| `FUN_004ef850` | `—` | `0x4ef850` | `0x4fb9ec` | No | No |  |
| `FUN_004ef850` | `—` | `0x4ef850` | `0x4fba01` | No | No |  |
| `FUN_00506f70` | `—` | `0x506f70` | `0x4fba3e` | No | No |  |

## Reference Graph

**Incoming:** 8 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6d0a45` | FUN_006d0a10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b57d1` | FUN_006b57a7 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a624f` | FUN_006a61e7 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bfa01` | FUN_006bf9d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c43d3` | FUN_006c4340 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c922f` | FUN_006c9160 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f015e` | FUN_006f00f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f5501` | FUN_006f54d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
