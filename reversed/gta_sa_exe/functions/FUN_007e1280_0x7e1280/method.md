# Function: `FUN_007e1280`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7e1280` |
| **Signature** | `undefined FUN_007e1280(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 30 | **Edges:** 41

```mermaid
flowchart TD
    BB0["Block 0\n0x7e1280\n0x7e128a"]
    BB1["Block 1\n0x7e1290\n0x7e129a"]
    BB2["Block 2\n0x7e12a0\n0x7e12a5"]
    BB3["Block 3\n0x7e13e4\n0x7e13eb"]
    BB4["Block 4\n0x7e12ab\n0x7e12b1"]
    BB5["Block 5\n0x7e12bb\n0x7e12c3"]
    BB6["Block 6\n0x7e12c5\n0x7e12cc"]
    BB7["Block 7\n0x7e12cf\n0x7e12d2"]
    BB8["Block 8\n0x7e12d4\n0x7e12d4"]
    BB9["Block 9\n0x7e12db\n0x7e12ee"]
    BB10["Block 10\n0x7e12f8\n0x7e1307"]
    BB11["Block 11\n0x7e1309\n0x7e130e"]
    BB12["Block 12\n0x7e1315\n0x7e1318"]
    BB13["Block 13\n0x7e131e\n0x7e1321"]
    BB14["Block 14\n0x7e13ae\n0x7e13b3"]
    BB15["Block 15\n0x7e13b5\n0x7e13b8"]
    BB16["Block 16\n0x7e13ba\n0x7e13bf"]
    BB17["Block 17\n0x7e13c1\n0x7e13c8"]
    BB18["Block 18\n0x7e13cb\n0x7e13d9"]
    BB19["Block 19\n0x7e13dc\n0x7e13e3"]
    BB20["Block 20\n0x7e1327\n0x7e135d"]
    BB21["Block 21\n0x7e137f\n0x7e1381"]
    BB22["Block 22\n0x7e1383\n0x7e13a6"]
    BB23["Block 23\n0x7e13a9\n0x7e13ad"]
    BB24["Block 24\n0x7e135f\n0x7e1361"]
    BB25["Block 25\n0x7e1363\n0x7e1368"]
    BB26["Block 26\n0x7e136a\n0x7e1374"]
    BB27["Block 27\n0x7e1377\n0x7e137e"]
    BB28["Block 28\n0x7e12f0\n0x7e12f7"]
    BB29["Block 29\n0x7e12b3\n0x7e12ba"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB3
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB29
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB28
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB20
    BB14 -->|"branch false"| BB19
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB19
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"fallthrough"| BB19
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB24
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB23
    BB24 -->|"branch false"| BB27
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB27
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7e1280 | 0x7e128a | 0 | 2 |
| 1 | 0x7e1290 | 0x7e129a | 1 | 2 |
| 2 | 0x7e12a0 | 0x7e12a5 | 1 | 2 |
| 3 | 0x7e13e4 | 0x7e13eb | 3 | 0 |
| 4 | 0x7e12ab | 0x7e12b1 | 1 | 2 |
| 5 | 0x7e12bb | 0x7e12c3 | 1 | 2 |
| 6 | 0x7e12c5 | 0x7e12cc | 1 | 1 |
| 7 | 0x7e12cf | 0x7e12d2 | 2 | 2 |
| 8 | 0x7e12d4 | 0x7e12d4 | 1 | 1 |
| 9 | 0x7e12db | 0x7e12ee | 2 | 2 |
| 10 | 0x7e12f8 | 0x7e1307 | 1 | 2 |
| 11 | 0x7e1309 | 0x7e130e | 1 | 1 |
| 12 | 0x7e1315 | 0x7e1318 | 2 | 2 |
| 13 | 0x7e131e | 0x7e1321 | 1 | 2 |
| 14 | 0x7e13ae | 0x7e13b3 | 2 | 2 |
| 15 | 0x7e13b5 | 0x7e13b8 | 1 | 2 |
| 16 | 0x7e13ba | 0x7e13bf | 1 | 2 |
| 17 | 0x7e13c1 | 0x7e13c8 | 1 | 1 |
| 18 | 0x7e13cb | 0x7e13d9 | 2 | 1 |
| 19 | 0x7e13dc | 0x7e13e3 | 3 | 0 |
| 20 | 0x7e1327 | 0x7e135d | 1 | 2 |
| 21 | 0x7e137f | 0x7e1381 | 1 | 2 |
| 22 | 0x7e1383 | 0x7e13a6 | 1 | 1 |
| 23 | 0x7e13a9 | 0x7e13ad | 2 | 0 |
| 24 | 0x7e135f | 0x7e1361 | 1 | 2 |
| 25 | 0x7e1363 | 0x7e1368 | 1 | 2 |
| 26 | 0x7e136a | 0x7e1374 | 1 | 1 |
| 27 | 0x7e1377 | 0x7e137e | 3 | 0 |
| 28 | 0x7e12f0 | 0x7e12f7 | 1 | 0 |
| 29 | 0x7e12b3 | 0x7e12ba | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 2 |
| `param_1` | param | 1 |
| `param_2` | param | 3 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `puVar1` | local | 1 |
| `uVar3` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_4 | int |
| parameter | param_3 | char * |
| parameter | param_2 | int |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x7e94b0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x7e9430, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x7ea1c0, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_007e1280["FUN_007e1280"]
    FUN_007e13f0_caller["FUN_007e13f0"]
    FUN_007e13f0_caller --> FUN_007e1280
    None_callee[""]
    FUN_007e1280 --->|"indirect"| None_callee
    FUN_007e94b0_callee["FUN_007e94b0"]
    FUN_007e1280 -->|"call"| FUN_007e94b0_callee
    None_callee[""]
    FUN_007e1280 --->|"indirect"| None_callee
    FUN_007e9430_callee["FUN_007e9430"]
    FUN_007e1280 -->|"call"| FUN_007e9430_callee
    FUN_007ea1c0_callee["FUN_007ea1c0"]
    FUN_007e1280 -->|"call"| FUN_007ea1c0_callee
    None_callee[""]
    FUN_007e1280 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007e13f0` | `—` | `0x7e13f0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7e12e3` | Yes | No |  |
| `FUN_007e94b0` | `—` | `0x7e94b0` | `0x7e1349` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7e136f` | Yes | No |  |
| `FUN_007e9430` | `—` | `0x7e9430` | `0x7e13a1` | No | No |  |
| `FUN_007ea1c0` | `—` | `0x7ea1c0` | `0x7e13c3` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7e13d3` | Yes | No |  |

## String Literals Used

| Address | Value | Encoding | P-code Seq |
| --- | --- | --- | --- |
| `0x8df838` | 1.1.3 | utf-8 | 3 |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7e1401` | FUN_007e13f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
