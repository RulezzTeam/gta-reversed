# Function: `FUN_004e1180`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4e1180` |
| **Signature** | `undefined FUN_004e1180(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 36 | **Edges:** 40

```mermaid
flowchart TD
    BB0["Block 0\n0x4e1180\n0x4e1190"]
    BB1["Block 1\n0x4e11cd\n0x4e11d3"]
    BB2["Block 2\n0x4e11ec\n0x4e11f2"]
    BB3["Block 3\n0x4e1225\n0x4e122b"]
    BB4["Block 4\n0x4e1248\n0x4e124e"]
    BB5["Block 5\n0x4e1254\n0x4e126a"]
    BB6["Block 6\n0x4e1291\n0x4e12b7"]
    BB7["Block 7\n0x4e130c\n0x4e1318"]
    BB8["Block 8\n0x4e133b\n0x4e133d"]
    BB9["Block 9\n0x4e131a\n0x4e1329"]
    BB10["Block 10\n0x4e132b\n0x4e1336"]
    BB11["Block 11\n0x4e12b9\n0x4e12d3"]
    BB12["Block 12\n0x4e12f4\n0x4e1309"]
    BB13["Block 13\n0x4e12d5\n0x4e12e4"]
    BB14["Block 14\n0x4e12e6\n0x4e12e8"]
    BB15["Block 15\n0x4e12ec\n0x4e12f1"]
    BB16["Block 16\n0x4e133b\n0x4e133d"]
    BB17["Block 17\n0x4e1271\n0x4e127f"]
    BB18["Block 18\n0x4e1285\n0x4e128e"]
    BB19["Block 19\n0x4e133b\n0x4e133d"]
    BB20["Block 20\n0x4e133b\n0x4e133d"]
    BB21["Block 21\n0x4e122d\n0x4e1233"]
    BB22["Block 22\n0x4e1239\n0x4e1245"]
    BB23["Block 23\n0x4e133b\n0x4e133d"]
    BB24["Block 24\n0x4e11f4\n0x4e11fa"]
    BB25["Block 25\n0x4e11fc\n0x4e1208"]
    BB26["Block 26\n0x4e11d5\n0x4e11db"]
    BB27["Block 27\n0x4e11dd\n0x4e11e9"]
    BB28["Block 28\n0x4e1192\n0x4e1198"]
    BB29["Block 29\n0x4e119a\n0x4e11a6"]
    BB30["Block 30\n0x4e120b\n0x4e1213"]
    BB31["Block 31\n0x4e1219\n0x4e121e"]
    BB32["Block 32\n0x4e11a9\n0x4e11a9"]
    BB33["Block 33\n0x4e1220\n0x4e1223"]
    BB34["Block 34\n0x4e11ac\n0x4e11ca"]
    BB35["Block 35\n0x4e133b\n0x4e133d"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB28
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB26
    BB2 -->|"branch false"| BB24
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB21
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB35
    BB5 -->|"switch case"| BB17
    BB5 -->|"switch case"| BB35
    BB5 -->|"switch case"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB11
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB35
    BB9 -->|"branch false"| BB15
    BB9 -->|"branch true"| BB10
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB35
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB35
    BB24 -->|"branch false"| BB30
    BB24 -->|"branch true"| BB25
    BB26 -->|"branch false"| BB30
    BB26 -->|"branch true"| BB27
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB30 -->|"branch false"| BB31
    BB30 -->|"branch true"| BB35
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB34
    BB33 -->|"fallthrough"| BB34
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4e1180 | 0x4e1190 | 0 | 2 |
| 1 | 0x4e11cd | 0x4e11d3 | 1 | 2 |
| 2 | 0x4e11ec | 0x4e11f2 | 1 | 2 |
| 3 | 0x4e1225 | 0x4e122b | 1 | 2 |
| 4 | 0x4e1248 | 0x4e124e | 1 | 2 |
| 5 | 0x4e1254 | 0x4e126a | 1 | 3 |
| 6 | 0x4e1291 | 0x4e12b7 | 1 | 2 |
| 7 | 0x4e130c | 0x4e1318 | 1 | 2 |
| 8 | 0x4e133b | 0x4e133d | 1 | 0 |
| 9 | 0x4e131a | 0x4e1329 | 1 | 2 |
| 10 | 0x4e132b | 0x4e1336 | 1 | 0 |
| 11 | 0x4e12b9 | 0x4e12d3 | 1 | 2 |
| 12 | 0x4e12f4 | 0x4e1309 | 1 | 0 |
| 13 | 0x4e12d5 | 0x4e12e4 | 1 | 2 |
| 14 | 0x4e12e6 | 0x4e12e8 | 1 | 1 |
| 15 | 0x4e12ec | 0x4e12f1 | 3 | 0 |
| 16 | 0x4e133b | 0x4e133d | 1 | 0 |
| 17 | 0x4e1271 | 0x4e127f | 1 | 2 |
| 18 | 0x4e1285 | 0x4e128e | 1 | 0 |
| 19 | 0x4e133b | 0x4e133d | 1 | 0 |
| 20 | 0x4e133b | 0x4e133d | 1 | 0 |
| 21 | 0x4e122d | 0x4e1233 | 1 | 2 |
| 22 | 0x4e1239 | 0x4e1245 | 1 | 0 |
| 23 | 0x4e133b | 0x4e133d | 1 | 0 |
| 24 | 0x4e11f4 | 0x4e11fa | 1 | 2 |
| 25 | 0x4e11fc | 0x4e1208 | 1 | 0 |
| 26 | 0x4e11d5 | 0x4e11db | 1 | 2 |
| 27 | 0x4e11dd | 0x4e11e9 | 1 | 0 |
| 28 | 0x4e1192 | 0x4e1198 | 1 | 2 |
| 29 | 0x4e119a | 0x4e11a6 | 1 | 0 |
| 30 | 0x4e120b | 0x4e1213 | 3 | 2 |
| 31 | 0x4e1219 | 0x4e121e | 1 | 2 |
| 32 | 0x4e11a9 | 0x4e11a9 | 1 | 1 |
| 33 | 0x4e1220 | 0x4e1223 | 1 | 1 |
| 34 | 0x4e11ac | 0x4e11ca | 2 | 0 |
| 35 | 0x4e133b | 0x4e133d | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar2` | local | 2 |
| `fVar3` | local | 5 |
| `iVar1` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `puVar4` | local | 3 |
| `uVar5` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | short |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x4ef880, 8) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x821b40, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x4ef850, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004e1180["FUN_004e1180"]
    FUN_004ef880_callee["FUN_004ef880"]
    FUN_004e1180 -->|"call"| FUN_004ef880_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_004e1180 -->|"call"| FUN_00821b40_callee
    FUN_004ef850_callee["FUN_004ef850"]
    FUN_004e1180 -->|"call"| FUN_004ef850_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004ef880` | `—` | `0x4ef880` | `0x4e11c3` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x4e1274` | No | No |  |
| `FUN_004ef850` | `—` | `0x4ef850` | `0x4e12f8` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86c2a8` | — | — | DATA | No | Yes |
