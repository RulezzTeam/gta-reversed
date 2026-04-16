# Function: `FUN_0065c1e0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x65c1e0` |
| **Signature** | `undefined FUN_0065c1e0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 27 | **Edges:** 40

```mermaid
flowchart TD
    BB0["Block 0\n0x65c1e0\n0x65c1f3"]
    BB1["Block 1\n0x65c390\n0x65c3a1"]
    BB2["Block 2\n0x65c3a3\n0x65c3ae"]
    BB3["Block 3\n0x65c3b3\n0x65c3b8"]
    BB4["Block 4\n0x65c1f9\n0x65c203"]
    BB5["Block 5\n0x65c205\n0x65c219"]
    BB6["Block 6\n0x65c21e\n0x65c230"]
    BB7["Block 7\n0x65c2cb\n0x65c2cd"]
    BB8["Block 8\n0x65c2cf\n0x65c2d9"]
    BB9["Block 9\n0x65c2ec\n0x65c2f4"]
    BB10["Block 10\n0x65c2f6\n0x65c2f6"]
    BB11["Block 11\n0x65c2f9\n0x65c336"]
    BB12["Block 12\n0x65c33c\n0x65c341"]
    BB13["Block 13\n0x65c343\n0x65c343"]
    BB14["Block 14\n0x65c346\n0x65c376"]
    BB15["Block 15\n0x65c37c\n0x65c38b"]
    BB16["Block 16\n0x65c2db\n0x65c2ea"]
    BB17["Block 17\n0x65c236\n0x65c23c"]
    BB18["Block 18\n0x65c23e\n0x65c24d"]
    BB19["Block 19\n0x65c251\n0x65c25c"]
    BB20["Block 20\n0x65c25e\n0x65c267"]
    BB21["Block 21\n0x65c26c\n0x65c26c"]
    BB22["Block 22\n0x65c26f\n0x65c274"]
    BB23["Block 23\n0x65c276\n0x65c283"]
    BB24["Block 24\n0x65c285\n0x65c294"]
    BB25["Block 25\n0x65c296\n0x65c2be"]
    BB26["Block 26\n0x65c2c3\n0x65c2c8"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB17
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB16
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB21
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB22
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB22
    BB16 -->|"fallthrough"| BB22
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB26
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB26
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB26
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x65c1e0 | 0x65c1f3 | 0 | 2 |
| 1 | 0x65c390 | 0x65c3a1 | 1 | 2 |
| 2 | 0x65c3a3 | 0x65c3ae | 1 | 1 |
| 3 | 0x65c3b3 | 0x65c3b8 | 2 | 0 |
| 4 | 0x65c1f9 | 0x65c203 | 1 | 2 |
| 5 | 0x65c205 | 0x65c219 | 1 | 1 |
| 6 | 0x65c21e | 0x65c230 | 2 | 2 |
| 7 | 0x65c2cb | 0x65c2cd | 1 | 2 |
| 8 | 0x65c2cf | 0x65c2d9 | 1 | 2 |
| 9 | 0x65c2ec | 0x65c2f4 | 2 | 2 |
| 10 | 0x65c2f6 | 0x65c2f6 | 1 | 1 |
| 11 | 0x65c2f9 | 0x65c336 | 2 | 2 |
| 12 | 0x65c33c | 0x65c341 | 1 | 2 |
| 13 | 0x65c343 | 0x65c343 | 1 | 1 |
| 14 | 0x65c346 | 0x65c376 | 2 | 2 |
| 15 | 0x65c37c | 0x65c38b | 1 | 1 |
| 16 | 0x65c2db | 0x65c2ea | 1 | 1 |
| 17 | 0x65c236 | 0x65c23c | 1 | 2 |
| 18 | 0x65c23e | 0x65c24d | 1 | 1 |
| 19 | 0x65c251 | 0x65c25c | 2 | 2 |
| 20 | 0x65c25e | 0x65c267 | 1 | 1 |
| 21 | 0x65c26c | 0x65c26c | 3 | 1 |
| 22 | 0x65c26f | 0x65c274 | 4 | 2 |
| 23 | 0x65c276 | 0x65c283 | 1 | 2 |
| 24 | 0x65c285 | 0x65c294 | 1 | 2 |
| 25 | 0x65c296 | 0x65c2be | 1 | 1 |
| 26 | 0x65c2c3 | 0x65c2c8 | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar5` | local | 4 |
| `fVar1` | local | 2 |
| `fVar2` | local | 2 |
| `fVar3` | local | 2 |
| `fVar4` | local | 1 |
| `iVar6` | local | 3 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `pfVar8` | local | 6 |
| `piVar7` | local | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x5effe0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x65be40, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x669d30, 8) |
| call_arg | callee: (ram, 0x6181a0, 8) |
| call_arg | callee: (ram, 0x407180, 8) |
| call_arg | callee: (ram, 0x618970, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x420e30, 8) |
| call_arg | callee: (ram, 0x65be80, 8) |
| call_arg | callee: (ram, 0x65be80, 8) |
| call_arg | callee: (ram, 0x6181a0, 8) |
| call_arg | callee: (ram, 0x618280, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0065c1e0["FUN_0065c1e0"]
    None_callee[""]
    FUN_0065c1e0 --->|"indirect"| None_callee
    FUN_005effe0_callee["FUN_005effe0"]
    FUN_0065c1e0 -->|"call"| FUN_005effe0_callee
    FUN_0065be40_callee["FUN_0065be40"]
    FUN_0065c1e0 -->|"call"| FUN_0065be40_callee
    FUN_00669d30_callee["FUN_00669d30"]
    FUN_0065c1e0 -->|"call"| FUN_00669d30_callee
    FUN_006181a0_callee["FUN_006181a0"]
    FUN_0065c1e0 -->|"call"| FUN_006181a0_callee
    FUN_00407180_callee["FUN_00407180"]
    FUN_0065c1e0 -->|"call"| FUN_00407180_callee
    FUN_00618970_callee["FUN_00618970"]
    FUN_0065c1e0 -->|"call"| FUN_00618970_callee
    thunk_FUN_0156d5d0_callee["thunk_FUN_0156d5d0"]
    FUN_0065c1e0 -->|"call"| thunk_FUN_0156d5d0_callee
    FUN_0065be80_callee["FUN_0065be80"]
    FUN_0065c1e0 -->|"call"| FUN_0065be80_callee
    FUN_0065be80_callee["FUN_0065be80"]
    FUN_0065c1e0 -->|"call"| FUN_0065be80_callee
    FUN_006181a0_callee["FUN_006181a0"]
    FUN_0065c1e0 -->|"call"| FUN_006181a0_callee
    FUN_00618280_callee["FUN_00618280"]
    FUN_0065c1e0 -->|"call"| FUN_00618280_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x65c1eb` | Yes | No |  |
| `FUN_005effe0` | `—` | `0x5effe0` | `0x65c219` | No | No |  |
| `FUN_0065be40` | `—` | `0x65be40` | `0x65c254` | No | No |  |
| `FUN_00669d30` | `—` | `0x669d30` | `0x65c267` | No | No |  |
| `FUN_006181a0` | `—` | `0x6181a0` | `0x65c27c` | No | No |  |
| `FUN_00407180` | `—` | `0x407180` | `0x65c289` | No | No |  |
| `FUN_00618970` | `—` | `0x618970` | `0x65c2be` | No | No |  |
| `thunk_FUN_0156d5d0` | `—` | `0x420e30` | `0x65c2d2` | No | Yes | FUN_0156d5d0 |
| `FUN_0065be80` | `—` | `0x65be80` | `0x65c2e3` | No | No |  |
| `FUN_0065be80` | `—` | `0x65be80` | `0x65c384` | No | No |  |
| `FUN_006181a0` | `—` | `0x6181a0` | `0x65c39a` | No | No |  |
| `FUN_00618280` | `—` | `0x618280` | `0x65c3ae` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86f76c` | — | — | DATA | No | Yes |
