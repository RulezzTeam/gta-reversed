# Function: `FUN_00812160`

| Property | Value |
| -------- | ----- |
| **Address** | `0x812160` |
| **Signature** | `undefined FUN_00812160(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 39 | **Edges:** 54

```mermaid
flowchart TD
    BB0["Block 0\n0x812160\n0x812179"]
    BB1["Block 1\n0x81217e\n0x812190"]
    BB2["Block 2\n0x812248\n0x812256"]
    BB3["Block 3\n0x812196\n0x81219f"]
    BB4["Block 4\n0x8121a1\n0x8121a3"]
    BB5["Block 5\n0x8121a5\n0x8121aa"]
    BB6["Block 6\n0x8121ac\n0x8121b5"]
    BB7["Block 7\n0x8121b8\n0x8121bd"]
    BB8["Block 8\n0x8121bf\n0x8121cb"]
    BB9["Block 9\n0x8121ce\n0x8121d4"]
    BB10["Block 10\n0x8122f6\n0x8122fa"]
    BB11["Block 11\n0x8121da\n0x8121fd"]
    BB12["Block 12\n0x81230a\n0x812315"]
    BB13["Block 13\n0x812203\n0x812205"]
    BB14["Block 14\n0x812207\n0x812213"]
    BB15["Block 15\n0x81230a\n0x812315"]
    BB16["Block 16\n0x812219\n0x812224"]
    BB17["Block 17\n0x812229\n0x812229"]
    BB18["Block 18\n0x812229\n0x812229"]
    BB19["Block 19\n0x81222b\n0x81223d"]
    BB20["Block 20\n0x81225b\n0x81225b"]
    BB21["Block 21\n0x81223f\n0x812246"]
    BB22["Block 22\n0x81225f\n0x812266"]
    BB23["Block 23\n0x812268\n0x81226f"]
    BB24["Block 24\n0x812271\n0x812271"]
    BB25["Block 25\n0x812273\n0x81227b"]
    BB26["Block 26\n0x81227d\n0x812282"]
    BB27["Block 27\n0x812286\n0x81228a"]
    BB28["Block 28\n0x81228c\n0x81228f"]
    BB29["Block 29\n0x812291\n0x8122a4"]
    BB30["Block 30\n0x8122a6\n0x8122b4"]
    BB31["Block 31\n0x8122b7\n0x8122bc"]
    BB32["Block 32\n0x8122ee\n0x8122ee"]
    BB33["Block 33\n0x8122be\n0x8122d1"]
    BB34["Block 34\n0x8122d3\n0x8122da"]
    BB35["Block 35\n0x8122db\n0x8122dd"]
    BB36["Block 36\n0x8122df\n0x8122ec"]
    BB37["Block 37\n0x8122f1\n0x8122f4"]
    BB38["Block 38\n0x8122fc\n0x812315"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB5
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB1
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB38
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB15
    BB13 -->|"branch false"| BB16
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB16 -->|"fallthrough"| BB18
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB18
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB22
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB29
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB25
    BB28 -->|"branch false"| BB29
    BB28 -->|"branch true"| BB22
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"branch false"| BB32
    BB31 -->|"branch true"| BB33
    BB32 -->|"fallthrough"| BB37
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB34
    BB35 -->|"branch false"| BB37
    BB35 -->|"branch true"| BB36
    BB36 -->|"fallthrough"| BB38
    BB37 -->|"fallthrough"| BB38
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x812160 | 0x812179 | 0 | 1 |
| 1 | 0x81217e | 0x812190 | 2 | 2 |
| 2 | 0x812248 | 0x812256 | 1 | 1 |
| 3 | 0x812196 | 0x81219f | 1 | 2 |
| 4 | 0x8121a1 | 0x8121a3 | 1 | 1 |
| 5 | 0x8121a5 | 0x8121aa | 2 | 2 |
| 6 | 0x8121ac | 0x8121b5 | 1 | 1 |
| 7 | 0x8121b8 | 0x8121bd | 2 | 2 |
| 8 | 0x8121bf | 0x8121cb | 1 | 1 |
| 9 | 0x8121ce | 0x8121d4 | 2 | 2 |
| 10 | 0x8122f6 | 0x8122fa | 1 | 1 |
| 11 | 0x8121da | 0x8121fd | 1 | 2 |
| 12 | 0x81230a | 0x812315 | 1 | 0 |
| 13 | 0x812203 | 0x812205 | 1 | 2 |
| 14 | 0x812207 | 0x812213 | 1 | 2 |
| 15 | 0x81230a | 0x812315 | 1 | 0 |
| 16 | 0x812219 | 0x812224 | 2 | 1 |
| 17 | 0x812229 | 0x812229 | 2 | 2 |
| 18 | 0x812229 | 0x812229 | 1 | 1 |
| 19 | 0x81222b | 0x81223d | 1 | 2 |
| 20 | 0x81225b | 0x81225b | 1 | 1 |
| 21 | 0x81223f | 0x812246 | 1 | 1 |
| 22 | 0x81225f | 0x812266 | 3 | 2 |
| 23 | 0x812268 | 0x81226f | 1 | 2 |
| 24 | 0x812271 | 0x812271 | 2 | 1 |
| 25 | 0x812273 | 0x81227b | 2 | 2 |
| 26 | 0x81227d | 0x812282 | 1 | 1 |
| 27 | 0x812286 | 0x81228a | 2 | 2 |
| 28 | 0x81228c | 0x81228f | 1 | 2 |
| 29 | 0x812291 | 0x8122a4 | 2 | 2 |
| 30 | 0x8122a6 | 0x8122b4 | 1 | 1 |
| 31 | 0x8122b7 | 0x8122bc | 2 | 2 |
| 32 | 0x8122ee | 0x8122ee | 1 | 1 |
| 33 | 0x8122be | 0x8122d1 | 1 | 2 |
| 34 | 0x8122d3 | 0x8122da | 1 | 0 |
| 35 | 0x8122db | 0x8122dd | 1 | 2 |
| 36 | 0x8122df | 0x8122ec | 1 | 1 |
| 37 | 0x8122f1 | 0x8122f4 | 2 | 1 |
| 38 | 0x8122fc | 0x812315 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `apiStack_28` | local | 20 |
| `bVar7` | local | 3 |
| `cStack_20` | local | 12 |
| `cVar1` | local | 1 |
| `iVar5` | local | 9 |
| `iVar8` | local | 3 |
| `iVar9` | local | 4 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `pcVar6` | local | 6 |
| `piVar2` | local | 1 |
| `piVar4` | local | 6 |
| `puVar10` | local | 3 |
| `uVar3` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int * |
| parameter | param_2 | int * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7f3820, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x7f3820, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x10000181, 4) |
| global_write | addr: (unique, 0x15e00, 4) |
| global_write | addr: (register, 0x8, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (register, 0x8, 4) |
| call_arg | callee: (ram, 0x7f3a90, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x7f39f0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x816290, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x7f3980, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00812160["FUN_00812160"]
    FUN_007f3820_callee["FUN_007f3820"]
    FUN_00812160 -->|"call"| FUN_007f3820_callee
    FUN_007f3820_callee["FUN_007f3820"]
    FUN_00812160 -->|"call"| FUN_007f3820_callee
    FUN_007f3a90_callee["FUN_007f3a90"]
    FUN_00812160 -->|"call"| FUN_007f3a90_callee
    FUN_007f39f0_callee["FUN_007f39f0"]
    FUN_00812160 -->|"call"| FUN_007f39f0_callee
    FUN_00816290_callee["FUN_00816290"]
    FUN_00812160 -->|"call"| FUN_00816290_callee
    FUN_007f3980_callee["FUN_007f3980"]
    FUN_00812160 -->|"call"| FUN_007f3980_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007f3820` | `—` | `0x7f3820` | `0x8121ad` | No | No |  |
| `FUN_007f3820` | `—` | `0x7f3820` | `0x8121c0` | No | No |  |
| `FUN_007f3a90` | `—` | `0x7f3a90` | `0x812294` | No | No |  |
| `FUN_007f39f0` | `—` | `0x7f39f0` | `0x8122ac` | No | No |  |
| `FUN_00816290` | `—` | `0x816290` | `0x8122c4` | No | No |  |
| `FUN_007f3980` | `—` | `0x7f3980` | `0x8122e1` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x8118cf` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
