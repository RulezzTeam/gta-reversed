# Function: `FUN_00563d00`

| Property | Value |
| -------- | ----- |
| **Address** | `0x563d00` |
| **Signature** | `undefined FUN_00563d00(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 37 | **Edges:** 57

```mermaid
flowchart TD
    BB0["Block 0\n0x563d00\n0x563d20"]
    BB1["Block 1\n0x563d20\n0x563d20"]
    BB2["Block 2\n0x563d30\n0x563d43"]
    BB3["Block 3\n0x563d49\n0x563d58"]
    BB4["Block 4\n0x563d66\n0x563d66"]
    BB5["Block 5\n0x563d5a\n0x563d64"]
    BB6["Block 6\n0x563d68\n0x563d74"]
    BB7["Block 7\n0x563d7a\n0x563d86"]
    BB8["Block 8\n0x563d8c\n0x563d94"]
    BB9["Block 9\n0x563d96\n0x563d96"]
    BB10["Block 10\n0x563d99\n0x563da4"]
    BB11["Block 11\n0x563daa\n0x563daf"]
    BB12["Block 12\n0x563db1\n0x563db1"]
    BB13["Block 13\n0x563db4\n0x563dbf"]
    BB14["Block 14\n0x563dc5\n0x563dca"]
    BB15["Block 15\n0x563dcc\n0x563dcc"]
    BB16["Block 16\n0x563dcf\n0x563ddb"]
    BB17["Block 17\n0x563de1\n0x563de6"]
    BB18["Block 18\n0x563de8\n0x563de8"]
    BB19["Block 19\n0x563deb\n0x563df7"]
    BB20["Block 20\n0x563dfd\n0x563e12"]
    BB21["Block 21\n0x563e19\n0x563e19"]
    BB22["Block 22\n0x563e14\n0x563e17"]
    BB23["Block 23\n0x563e1b\n0x563e30"]
    BB24["Block 24\n0x563e37\n0x563e37"]
    BB25["Block 25\n0x563e32\n0x563e35"]
    BB26["Block 26\n0x563e39\n0x563e45"]
    BB27["Block 27\n0x563e47\n0x563e49"]
    BB28["Block 28\n0x563e4f\n0x563e5d"]
    BB29["Block 29\n0x563e63\n0x563e6c"]
    BB30["Block 30\n0x563e72\n0x563e79"]
    BB31["Block 31\n0x563e7b\n0x563e88"]
    BB32["Block 32\n0x563e8d\n0x563ea5"]
    BB33["Block 33\n0x563ebb\n0x563ebb"]
    BB34["Block 34\n0x563ea7\n0x563eb9"]
    BB35["Block 35\n0x563ebd\n0x563ef7"]
    BB36["Block 36\n0x563f0b\n0x563f19"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB36
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB1
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB1
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB1
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB1
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB1
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB1
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB1
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB23
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB26
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB29
    BB27 -->|"branch false"| BB1
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB1
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB1
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB33
    BB33 -->|"fallthrough"| BB35
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x563d00 | 0x563d20 | 0 | 1 |
| 1 | 0x563d20 | 0x563d20 | 12 | 2 |
| 2 | 0x563d30 | 0x563d43 | 1 | 2 |
| 3 | 0x563d49 | 0x563d58 | 1 | 2 |
| 4 | 0x563d66 | 0x563d66 | 1 | 1 |
| 5 | 0x563d5a | 0x563d64 | 1 | 1 |
| 6 | 0x563d68 | 0x563d74 | 2 | 2 |
| 7 | 0x563d7a | 0x563d86 | 1 | 2 |
| 8 | 0x563d8c | 0x563d94 | 1 | 2 |
| 9 | 0x563d96 | 0x563d96 | 1 | 1 |
| 10 | 0x563d99 | 0x563da4 | 2 | 2 |
| 11 | 0x563daa | 0x563daf | 1 | 2 |
| 12 | 0x563db1 | 0x563db1 | 1 | 1 |
| 13 | 0x563db4 | 0x563dbf | 2 | 2 |
| 14 | 0x563dc5 | 0x563dca | 1 | 2 |
| 15 | 0x563dcc | 0x563dcc | 1 | 1 |
| 16 | 0x563dcf | 0x563ddb | 2 | 2 |
| 17 | 0x563de1 | 0x563de6 | 1 | 2 |
| 18 | 0x563de8 | 0x563de8 | 1 | 1 |
| 19 | 0x563deb | 0x563df7 | 2 | 2 |
| 20 | 0x563dfd | 0x563e12 | 1 | 2 |
| 21 | 0x563e19 | 0x563e19 | 1 | 1 |
| 22 | 0x563e14 | 0x563e17 | 1 | 1 |
| 23 | 0x563e1b | 0x563e30 | 2 | 2 |
| 24 | 0x563e37 | 0x563e37 | 1 | 1 |
| 25 | 0x563e32 | 0x563e35 | 1 | 1 |
| 26 | 0x563e39 | 0x563e45 | 2 | 2 |
| 27 | 0x563e47 | 0x563e49 | 1 | 2 |
| 28 | 0x563e4f | 0x563e5d | 1 | 2 |
| 29 | 0x563e63 | 0x563e6c | 2 | 2 |
| 30 | 0x563e72 | 0x563e79 | 1 | 2 |
| 31 | 0x563e7b | 0x563e88 | 1 | 1 |
| 32 | 0x563e8d | 0x563ea5 | 2 | 2 |
| 33 | 0x563ebb | 0x563ebb | 1 | 1 |
| 34 | 0x563ea7 | 0x563eb9 | 1 | 1 |
| 35 | 0x563ebd | 0x563ef7 | 2 | 1 |
| 36 | 0x563f0b | 0x563f19 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar3` | local | 1 |
| `iVar4` | local | 10 |
| `iVar5` | local | 12 |
| `iVar7` | local | 1 |
| `iVar8` | local | 3 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `pfVar6` | local | 6 |
| `piVar1` | local | 3 |
| `ppvVar2` | local | 9 |
| `puStack_8` | local | 22 |
| `pvStack_c` | local | 22 |
| `uStack_4` | local | 25 |
| `uVar9` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 * |
| parameter | param_2 | float |
| parameter | param_5 | float |
| parameter | param_3 | float |
| parameter | param_4 | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x5f7e80, 8) |
| call_arg | callee: (ram, 0x5f69a0, 8) |
| call_arg | callee: (ram, 0x56e210, 8) |
| call_arg | callee: (ram, 0x56e210, 8) |
| call_arg | callee: (ram, 0x681740, 8) |
| call_arg | callee: (ram, 0x681740, 8) |
| call_arg | callee: (ram, 0x56e210, 8) |
| call_arg | callee: (ram, 0x56e0d0, 8) |
| call_arg | callee: (ram, 0x5e0170, 8) |
| call_arg | callee: (ram, 0x56e230, 8) |
| call_arg | callee: (ram, 0x562c10, 8) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x62f310, 8) |
| call_arg | callee: (ram, 0x4b0a00, 8) |
| call_arg | callee: (ram, 0x4ab420, 8) |
| call_arg | callee: (ram, 0x4b0a50, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00563d00["FUN_00563d00"]
    FUN_00566a60_caller["FUN_00566a60"]
    FUN_00566a60_caller --> FUN_00563d00
    FUN_005f7e80_callee["FUN_005f7e80"]
    FUN_00563d00 -->|"call"| FUN_005f7e80_callee
    FUN_005f69a0_callee["FUN_005f69a0"]
    FUN_00563d00 -->|"call"| FUN_005f69a0_callee
    FUN_0056e210_callee["FUN_0056e210"]
    FUN_00563d00 -->|"call"| FUN_0056e210_callee
    FUN_0056e210_callee["FUN_0056e210"]
    FUN_00563d00 -->|"call"| FUN_0056e210_callee
    FUN_00681740_callee["FUN_00681740"]
    FUN_00563d00 -->|"call"| FUN_00681740_callee
    FUN_00681740_callee["FUN_00681740"]
    FUN_00563d00 -->|"call"| FUN_00681740_callee
    FUN_0056e210_callee["FUN_0056e210"]
    FUN_00563d00 -->|"call"| FUN_0056e210_callee
    FUN_0056e0d0_callee["FUN_0056e0d0"]
    FUN_00563d00 -->|"call"| FUN_0056e0d0_callee
    FUN_005e0170_callee["FUN_005e0170"]
    FUN_00563d00 -->|"call"| FUN_005e0170_callee
    FUN_0056e230_callee["FUN_0056e230"]
    FUN_00563d00 -->|"call"| FUN_0056e230_callee
    FUN_00562c10_callee["FUN_00562c10"]
    FUN_00563d00 -->|"call"| FUN_00562c10_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_00563d00 -->|"call"| FUN_0061a5a0_callee
    FUN_0062f310_callee["FUN_0062f310"]
    FUN_00563d00 -->|"call"| FUN_0062f310_callee
    FUN_004b0a00_callee["FUN_004b0a00"]
    FUN_00563d00 -->|"call"| FUN_004b0a00_callee
    FUN_004ab420_callee["FUN_004ab420"]
    FUN_00563d00 -->|"call"| FUN_004ab420_callee
    FUN_004b0a50_callee["FUN_004b0a50"]
    FUN_00563d00 -->|"call"| FUN_004b0a50_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00566a60` | `—` | `0x566a60` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005f7e80` | `—` | `0x5f7e80` | `0x563d4e` | No | No |  |
| `FUN_005f69a0` | `—` | `0x5f69a0` | `0x563d5d` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x563d6a` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x563d7c` | No | No |  |
| `FUN_00681740` | `—` | `0x681740` | `0x563e0b` | No | No |  |
| `FUN_00681740` | `—` | `0x681740` | `0x563e29` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x563e3b` | No | No |  |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x563e53` | No | No |  |
| `FUN_005e0170` | `—` | `0x5e0170` | `0x563e65` | No | No |  |
| `FUN_0056e230` | `—` | `0x56e230` | `0x563e7e` | No | No |  |
| `FUN_00562c10` | `—` | `0x562c10` | `0x563e88` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x563e8f` | No | No |  |
| `FUN_0062f310` | `—` | `0x62f310` | `0x563eb4` | No | No |  |
| `FUN_004b0a00` | `—` | `0x4b0a00` | `0x563ecd` | No | No |  |
| `FUN_004ab420` | `—` | `0x4ab420` | `0x563eea` | No | No |  |
| `FUN_004b0a50` | `—` | `0x4b0a50` | `0x563ef7` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x566bdb` | FUN_00566a60 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffdff000` | — | FUN_00563d00 | — | READ | Yes | Yes |
