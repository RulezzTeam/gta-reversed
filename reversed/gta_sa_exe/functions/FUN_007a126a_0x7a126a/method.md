# Function: `FUN_007a126a`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7a126a` |
| **Signature** | `undefined FUN_007a126a(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 27 | **Edges:** 39

```mermaid
flowchart TD
    BB0["Block 0\n0x7a126a\n0x7a127d"]
    BB1["Block 1\n0x7a1280\n0x7a1280"]
    BB2["Block 2\n0x7a1280\n0x7a1280"]
    BB3["Block 3\n0x7a1282\n0x7a128a"]
    BB4["Block 4\n0x7a1290\n0x7a129f"]
    BB5["Block 5\n0x7a12a2\n0x7a12a9"]
    BB6["Block 6\n0x7a12ab\n0x7a12af"]
    BB7["Block 7\n0x7a12b1\n0x7a12bd"]
    BB8["Block 8\n0x7a12c3\n0x7a12c3"]
    BB9["Block 9\n0x7a12bf\n0x7a12c1"]
    BB10["Block 10\n0x7a12c9\n0x7a12ce"]
    BB11["Block 11\n0x7a12d0\n0x7a12d9"]
    BB12["Block 12\n0x7a12db\n0x7a12e5"]
    BB13["Block 13\n0x7a12e7\n0x7a12ed"]
    BB14["Block 14\n0x7a12ef\n0x7a12f7"]
    BB15["Block 15\n0x7a12fc\n0x7a1300"]
    BB16["Block 16\n0x7a1302\n0x7a1309"]
    BB17["Block 17\n0x7a130a\n0x7a1315"]
    BB18["Block 18\n0x7a1317\n0x7a1319"]
    BB19["Block 19\n0x7a131b\n0x7a1320"]
    BB20["Block 20\n0x7a1322\n0x7a1332"]
    BB21["Block 21\n0x7a1334\n0x7a1350"]
    BB22["Block 22\n0x7a1382\n0x7a138e"]
    BB23["Block 23\n0x7a1352\n0x7a1360"]
    BB24["Block 24\n0x7a1382\n0x7a1392"]
    BB25["Block 25\n0x7a1362\n0x7a1366"]
    BB26["Block 26\n0x7a1368\n0x7a1386"]
    BB0 -->|"fallthrough"| BB2
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB2
    BB3 -->|"branch false"| BB18
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB17
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB17
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB9
    BB8 -->|"fallthrough"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB16
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB15
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB12
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB5
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB25
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB25
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB24
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB25 -->|"branch false"| BB19
    BB25 -->|"branch true"| BB26
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7a126a | 0x7a127d | 0 | 1 |
| 1 | 0x7a1280 | 0x7a1280 | 2 | 2 |
| 2 | 0x7a1280 | 0x7a1280 | 1 | 1 |
| 3 | 0x7a1282 | 0x7a128a | 1 | 2 |
| 4 | 0x7a1290 | 0x7a129f | 1 | 1 |
| 5 | 0x7a12a2 | 0x7a12a9 | 2 | 2 |
| 6 | 0x7a12ab | 0x7a12af | 1 | 2 |
| 7 | 0x7a12b1 | 0x7a12bd | 1 | 2 |
| 8 | 0x7a12c3 | 0x7a12c3 | 1 | 1 |
| 9 | 0x7a12bf | 0x7a12c1 | 1 | 1 |
| 10 | 0x7a12c9 | 0x7a12ce | 2 | 2 |
| 11 | 0x7a12d0 | 0x7a12d9 | 1 | 1 |
| 12 | 0x7a12db | 0x7a12e5 | 2 | 2 |
| 13 | 0x7a12e7 | 0x7a12ed | 1 | 2 |
| 14 | 0x7a12ef | 0x7a12f7 | 1 | 1 |
| 15 | 0x7a12fc | 0x7a1300 | 3 | 2 |
| 16 | 0x7a1302 | 0x7a1309 | 2 | 1 |
| 17 | 0x7a130a | 0x7a1315 | 3 | 2 |
| 18 | 0x7a1317 | 0x7a1319 | 2 | 1 |
| 19 | 0x7a131b | 0x7a1320 | 2 | 2 |
| 20 | 0x7a1322 | 0x7a1332 | 1 | 2 |
| 21 | 0x7a1334 | 0x7a1350 | 1 | 2 |
| 22 | 0x7a1382 | 0x7a138e | 1 | 0 |
| 23 | 0x7a1352 | 0x7a1360 | 1 | 2 |
| 24 | 0x7a1382 | 0x7a1392 | 1 | 0 |
| 25 | 0x7a1362 | 0x7a1366 | 3 | 2 |
| 26 | 0x7a1368 | 0x7a1386 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iStack_10` | local | 19 |
| `iVar3` | local | 4 |
| `iVar4` | local | 8 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `piStack_8` | local | 19 |
| `piStack_c` | local | 19 |
| `piVar2` | local | 2 |
| `piVar6` | local | 7 |
| `puVar1` | local | 1 |
| `uVar5` | local | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | int |
| parameter | param_1 | int |
| parameter | param_2 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (stack, 0xfffffffffffffff4, 4) |
| global_write | addr: (unique, 0x16b00, 4) |
| global_write | addr: (unique, 0x16b00, 4) |
| call_arg | callee: (ram, 0x784f26, 8) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x7899a1, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_007a126a["FUN_007a126a"]
    FUN_007a17e5_caller["FUN_007a17e5"]
    FUN_007a17e5_caller --> FUN_007a126a
    FUN_00784f26_callee["FUN_00784f26"]
    FUN_007a126a -->|"call"| FUN_00784f26_callee
    FUN_007899a1_callee["FUN_007899a1"]
    FUN_007a126a -->|"call"| FUN_007899a1_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007a17e5` | `—` | `0x7a17e5` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00784f26` | `—` | `0x784f26` | `0x7a1342` | No | No |  |
| `FUN_007899a1` | `—` | `0x7899a1` | `0x7a1375` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7a284c` | FUN_007a17e5 | — | UNCONDITIONAL_CALL | Yes | Yes |
