# Function: `FUN_005d1300`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5d1300` |
| **Signature** | `undefined FUN_005d1300(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 16 | **Edges:** 19

```mermaid
flowchart TD
    BB0["Block 0\n0x5d1300\n0x5d1307"]
    BB1["Block 1\n0x5d1309\n0x5d130b"]
    BB2["Block 2\n0x5d130c\n0x5d1315"]
    BB3["Block 3\n0x5d1317\n0x5d132b"]
    BB4["Block 4\n0x5d132d\n0x5d1340"]
    BB5["Block 5\n0x5d1342\n0x5d1347"]
    BB6["Block 6\n0x5d1348\n0x5d1353"]
    BB7["Block 7\n0x5d1342\n0x5d1347"]
    BB8["Block 8\n0x5d135a\n0x5d1367"]
    BB9["Block 9\n0x5d136a\n0x5d136a"]
    BB10["Block 10\n0x5d136a\n0x5d136a"]
    BB11["Block 11\n0x5d136c\n0x5d136e"]
    BB12["Block 12\n0x5d1371\n0x5d1371"]
    BB13["Block 13\n0x5d1371\n0x5d1371"]
    BB14["Block 14\n0x5d1373\n0x5d1373"]
    BB15["Block 15\n0x5d1379\n0x5d137e"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB15
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB8
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB7
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB8 -->|"fallthrough"| BB10
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB10
    BB11 -->|"fallthrough"| BB13
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB13
    BB14 -->|"fallthrough"| BB15
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5d1300 | 0x5d1307 | 0 | 2 |
| 1 | 0x5d1309 | 0x5d130b | 1 | 0 |
| 2 | 0x5d130c | 0x5d1315 | 1 | 2 |
| 3 | 0x5d1317 | 0x5d132b | 1 | 2 |
| 4 | 0x5d132d | 0x5d1340 | 1 | 2 |
| 5 | 0x5d1342 | 0x5d1347 | 1 | 0 |
| 6 | 0x5d1348 | 0x5d1353 | 1 | 2 |
| 7 | 0x5d1342 | 0x5d1347 | 1 | 0 |
| 8 | 0x5d135a | 0x5d1367 | 2 | 1 |
| 9 | 0x5d136a | 0x5d136a | 2 | 2 |
| 10 | 0x5d136a | 0x5d136a | 1 | 1 |
| 11 | 0x5d136c | 0x5d136e | 1 | 1 |
| 12 | 0x5d1371 | 0x5d1371 | 2 | 2 |
| 13 | 0x5d1371 | 0x5d1371 | 1 | 1 |
| 14 | 0x5d1373 | 0x5d1373 | 1 | 1 |
| 15 | 0x5d1379 | 0x5d137e | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 2 |
| `iVar3` | local | 1 |
| `param_1` | param | 9 |
| `param_2` | param | 3 |
| `puVar4` | local | 6 |
| `uVar2` | local | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 * |
| parameter | param_2 | uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x5d1300, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x5d10b0, 8) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x100000a8, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_005d1300["FUN_005d1300"]
    FUN_005d4640_caller["FUN_005d4640"]
    FUN_005d4640_caller --> FUN_005d1300
    FUN_005d3770_caller["FUN_005d3770"]
    FUN_005d3770_caller --> FUN_005d1300
    FUN_005d39b0_caller["FUN_005d39b0"]
    FUN_005d39b0_caller --> FUN_005d1300
    FUN_005d5920_caller["FUN_005d5920"]
    FUN_005d5920_caller --> FUN_005d1300
    FUN_005d3a90_caller["FUN_005d3a90"]
    FUN_005d3a90_caller --> FUN_005d1300
    FUN_005d29e0_caller["FUN_005d29e0"]
    FUN_005d29e0_caller --> FUN_005d1300
    FUN_005d2f40_caller["FUN_005d2f40"]
    FUN_005d2f40_caller --> FUN_005d1300
    FUN_005d4fd0_caller["FUN_005d4fd0"]
    FUN_005d4fd0_caller --> FUN_005d1300
    FUN_005d3d10_caller["FUN_005d3d10"]
    FUN_005d3d10_caller --> FUN_005d1300
    FUN_005d55c0_caller["FUN_005d55c0"]
    FUN_005d55c0_caller --> FUN_005d1300
    FUN_005d17b0_caller["FUN_005d17b0"]
    FUN_005d17b0_caller --> FUN_005d1300
    FUN_005d2980_caller["FUN_005d2980"]
    FUN_005d2980_caller --> FUN_005d1300
    FUN_005d2d70_caller["FUN_005d2d70"]
    FUN_005d2d70_caller --> FUN_005d1300
    FUN_005d53c0_caller["FUN_005d53c0"]
    FUN_005d53c0_caller --> FUN_005d1300
    FUN_005d3270_caller["FUN_005d3270"]
    FUN_005d3270_caller --> FUN_005d1300
    FUN_005d4a40_caller["FUN_005d4a40"]
    FUN_005d4a40_caller --> FUN_005d1300
    FUN_005d2a20_caller["FUN_005d2a20"]
    FUN_005d2a20_caller --> FUN_005d1300
    FUN_005d1300_callee["FUN_005d1300"]
    FUN_005d1300 -->|"call"| FUN_005d1300_callee
    FUN_005d10b0_callee["FUN_005d10b0"]
    FUN_005d1300 -->|"call"| FUN_005d10b0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005d4640` | `—` | `0x5d4640` |
| `FUN_005d3770` | `—` | `0x5d3770` |
| `FUN_005d39b0` | `—` | `0x5d39b0` |
| `FUN_005d5920` | `—` | `0x5d5920` |
| `FUN_005d3a90` | `—` | `0x5d3a90` |
| `FUN_005d29e0` | `—` | `0x5d29e0` |
| `FUN_005d2f40` | `—` | `0x5d2f40` |
| `FUN_005d4fd0` | `—` | `0x5d4fd0` |
| `FUN_005d3d10` | `—` | `0x5d3d10` |
| `FUN_005d55c0` | `—` | `0x5d55c0` |
| `FUN_005d17b0` | `—` | `0x5d17b0` |
| `FUN_005d2980` | `—` | `0x5d2980` |
| `FUN_005d2d70` | `—` | `0x5d2d70` |
| `FUN_005d53c0` | `—` | `0x5d53c0` |
| `FUN_005d3270` | `—` | `0x5d3270` |
| `FUN_005d4a40` | `—` | `0x5d4a40` |
| `FUN_005d2a20` | `—` | `0x5d2a20` |
| `FUN_005d54a0` | `—` | `0x5d54a0` |
| `FUN_005d3eb0` | `—` | `0x5d3eb0` |
| `FUN_005d3ca0` | `—` | `0x5d3ca0` |
| `FUN_005d3500` | `—` | `0x5d3500` |
| `FUN_005d3bf0` | `—` | `0x5d3bf0` |
| `FUN_005d3e40` | `—` | `0x5d3e40` |
| `FUN_005d2900` | `—` | `0x5d2900` |
| `FUN_005d35a0` | `—` | `0x5d35a0` |
| `FUN_005d3da0` | `—` | `0x5d3da0` |
| `FUN_005d1300` | `—` | `0x5d1300` |
| `FUN_005d3b00` | `—` | `0x5d3b00` |
| `FUN_005d42e0` | `—` | `0x5d42e0` |
| `FUN_005d40e0` | `—` | `0x5d40e0` |
| `FUN_005d3440` | `—` | `0x5d3440` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005d1300` | `—` | `0x5d1300` | `0x5d1336` | No | No |  |
| `FUN_005d10b0` | `—` | `0x5d10b0` | `0x5d134c` | No | No |  |

## Reference Graph

**Incoming:** 172 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5d1830` | FUN_005d17b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d1336` | FUN_005d1300 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d18bf` | FUN_005d17b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d4fe3` | FUN_005d4fd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d502c` | FUN_005d4fd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d5045` | FUN_005d4fd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d505a` | FUN_005d4fd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d506f` | FUN_005d4fd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d507b` | FUN_005d4fd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d508c` | FUN_005d4fd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d5098` | FUN_005d4fd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d50a6` | FUN_005d4fd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d50b4` | FUN_005d4fd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d514f` | FUN_005d4fd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d515b` | FUN_005d4fd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d5217` | FUN_005d4fd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d5233` | FUN_005d4fd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d5253` | FUN_005d4fd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d527c` | FUN_005d4fd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d5288` | FUN_005d4fd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d5294` | FUN_005d4fd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d52a0` | FUN_005d4fd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d52ac` | FUN_005d4fd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d52b8` | FUN_005d4fd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d52c4` | FUN_005d4fd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d52f6` | FUN_005d4fd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d5317` | FUN_005d4fd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d5335` | FUN_005d4fd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d5346` | FUN_005d4fd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d536a` | FUN_005d4fd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d4a55` | FUN_005d4a40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d4a77` | FUN_005d4a40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d4a83` | FUN_005d4a40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d4afe` | FUN_005d4a40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d4b0a` | FUN_005d4a40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d2d95` | FUN_005d2d70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d2db7` | FUN_005d2d70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d2dc3` | FUN_005d2d70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d2dcf` | FUN_005d2d70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d3282` | FUN_005d3270 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d328e` | FUN_005d3270 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d329a` | FUN_005d3270 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d32a6` | FUN_005d3270 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d32b2` | FUN_005d3270 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d32be` | FUN_005d3270 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d32ca` | FUN_005d3270 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d32da` | FUN_005d3270 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d32f4` | FUN_005d3270 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d330b` | FUN_005d3270 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d3347` | FUN_005d3270 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d3448` | FUN_005d3440 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d3454` | FUN_005d3440 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d3460` | FUN_005d3440 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d346c` | FUN_005d3440 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d3478` | FUN_005d3440 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d349a` | FUN_005d3440 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d34a2` | FUN_005d3440 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d350e` | FUN_005d3500 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d3527` | FUN_005d3500 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d35ad` | FUN_005d35a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d35ea` | FUN_005d35a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d35f6` | FUN_005d35a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d360b` | FUN_005d35a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d377e` | FUN_005d3770 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d37a1` | FUN_005d3770 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d37b0` | FUN_005d3770 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d37bf` | FUN_005d3770 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d37d8` | FUN_005d3770 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d3800` | FUN_005d3770 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d380f` | FUN_005d3770 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d381e` | FUN_005d3770 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d3837` | FUN_005d3770 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d3843` | FUN_005d3770 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d384f` | FUN_005d3770 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d385b` | FUN_005d3770 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d3867` | FUN_005d3770 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d3873` | FUN_005d3770 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d387f` | FUN_005d3770 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d388b` | FUN_005d3770 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d389a` | FUN_005d3770 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d38a6` | FUN_005d3770 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d53d8` | FUN_005d53c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d2f4d` | FUN_005d2f40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d2f59` | FUN_005d2f40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d2f65` | FUN_005d2f40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d2f71` | FUN_005d2f40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d2f92` | FUN_005d2f40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d2fbf` | FUN_005d2f40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d2fef` | FUN_005d2f40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d3008` | FUN_005d2f40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d3014` | FUN_005d2f40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d3aa3` | FUN_005d3a90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d39bf` | FUN_005d39b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d39cb` | FUN_005d39b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d39d7` | FUN_005d39b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d39f7` | FUN_005d39b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d3a19` | FUN_005d39b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d3a35` | FUN_005d39b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d3a4a` | FUN_005d39b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d3b0d` | FUN_005d3b00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d3b19` | FUN_005d3b00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d3bfc` | FUN_005d3bf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d3c0b` | FUN_005d3bf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d3c1a` | FUN_005d3bf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d3c26` | FUN_005d3bf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d3c32` | FUN_005d3bf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d3c41` | FUN_005d3bf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d3c56` | FUN_005d3bf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d3ca7` | FUN_005d3ca0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d3cb6` | FUN_005d3ca0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d29ee` | FUN_005d29e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d3d1e` | FUN_005d3d10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d3dc4` | FUN_005d3da0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d54ad` | FUN_005d54a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d54dd` | FUN_005d54a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d3e48` | FUN_005d3e40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d3e64` | FUN_005d3e40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d3e81` | FUN_005d3e40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d3e91` | FUN_005d3e40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d3eba` | FUN_005d3eb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d3ec6` | FUN_005d3eb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d5929` | FUN_005d5920 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d594e` | FUN_005d5920 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d55cc` | FUN_005d55c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d55e7` | FUN_005d55c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d5627` | FUN_005d55c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d5666` | FUN_005d55c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d5672` | FUN_005d55c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d56c5` | FUN_005d55c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d4108` | FUN_005d40e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d4123` | FUN_005d40e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d4139` | FUN_005d40e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d4156` | FUN_005d40e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d4182` | FUN_005d40e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d418e` | FUN_005d40e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d419a` | FUN_005d40e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d41a6` | FUN_005d40e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d41b2` | FUN_005d40e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d41be` | FUN_005d40e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d41ca` | FUN_005d40e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d41d6` | FUN_005d40e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d41e5` | FUN_005d40e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d41f1` | FUN_005d40e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d41fd` | FUN_005d40e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d4209` | FUN_005d40e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d4215` | FUN_005d40e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d4221` | FUN_005d40e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d422d` | FUN_005d40e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d4239` | FUN_005d40e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d4248` | FUN_005d40e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d4254` | FUN_005d40e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d4260` | FUN_005d40e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d426c` | FUN_005d40e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d4278` | FUN_005d40e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d4284` | FUN_005d40e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d4290` | FUN_005d40e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d429c` | FUN_005d40e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d42ab` | FUN_005d40e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d42b7` | FUN_005d40e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d42c3` | FUN_005d40e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d42cf` | FUN_005d40e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d42e9` | FUN_005d42e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d2930` | FUN_005d2900 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d293c` | FUN_005d2900 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d2991` | FUN_005d2980 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d2a47` | FUN_005d2a20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d2a67` | FUN_005d2a20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d2a73` | FUN_005d2a20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d4688` | FUN_005d4640 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d4697` | FUN_005d4640 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d4701` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d4710` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xc16efc` | — | FUN_005d1300 | — | READ | Yes | Yes |
