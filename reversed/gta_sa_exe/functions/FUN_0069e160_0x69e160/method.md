# Function: `FUN_0069e160`

| Property | Value |
| -------- | ----- |
| **Address** | `0x69e160` |
| **Signature** | `undefined FUN_0069e160(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 45 | **Edges:** 69

```mermaid
flowchart TD
    BB0["Block 0\n0x69e160\n0x69e16f"]
    BB1["Block 1\n0x69e175\n0x69e184"]
    BB2["Block 2\n0x69e184\n0x69e184"]
    BB3["Block 3\n0x69e186\n0x69e18d"]
    BB4["Block 4\n0x69e193\n0x69e19d"]
    BB5["Block 5\n0x69e1a4\n0x69e1a4"]
    BB6["Block 6\n0x69e1a4\n0x69e1a4"]
    BB7["Block 7\n0x69e1a6\n0x69e1aa"]
    BB8["Block 8\n0x69e1b0\n0x69e1bb"]
    BB9["Block 9\n0x69e1c1\n0x69e1c5"]
    BB10["Block 10\n0x69e1cb\n0x69e1ce"]
    BB11["Block 11\n0x69e2c7\n0x69e2d7"]
    BB12["Block 12\n0x69e1d4\n0x69e1de"]
    BB13["Block 13\n0x69e1e0\n0x69e1e6"]
    BB14["Block 14\n0x69e1ec\n0x69e200"]
    BB15["Block 15\n0x69e206\n0x69e20b"]
    BB16["Block 16\n0x69e20d\n0x69e210"]
    BB17["Block 17\n0x69e216\n0x69e229"]
    BB18["Block 18\n0x69e22f\n0x69e23f"]
    BB19["Block 19\n0x69e241\n0x69e274"]
    BB20["Block 20\n0x69e276\n0x69e27d"]
    BB21["Block 21\n0x69e27f\n0x69e282"]
    BB22["Block 22\n0x69e284\n0x69e28e"]
    BB23["Block 23\n0x69e290\n0x69e2b1"]
    BB24["Block 24\n0x69e2ba\n0x69e2bf"]
    BB25["Block 25\n0x69e2d8\n0x69e2dd"]
    BB26["Block 26\n0x69e2e3\n0x69e2f9"]
    BB27["Block 27\n0x69e2f9\n0x69e2f9"]
    BB28["Block 28\n0x69e300\n0x69e307"]
    BB29["Block 29\n0x69e309\n0x69e30e"]
    BB30["Block 30\n0x69e310\n0x69e31e"]
    BB31["Block 31\n0x69e320\n0x69e320"]
    BB32["Block 32\n0x69e320\n0x69e320"]
    BB33["Block 33\n0x69e322\n0x69e327"]
    BB34["Block 34\n0x69e32b\n0x69e32b"]
    BB35["Block 35\n0x69e32b\n0x69e32b"]
    BB36["Block 36\n0x69e32d\n0x69e32d"]
    BB37["Block 37\n0x69e351\n0x69e358"]
    BB38["Block 38\n0x69e32f\n0x69e343"]
    BB39["Block 39\n0x69e345\n0x69e345"]
    BB40["Block 40\n0x69e345\n0x69e345"]
    BB41["Block 41\n0x69e347\n0x69e349"]
    BB42["Block 42\n0x69e34c\n0x69e34c"]
    BB43["Block 43\n0x69e34c\n0x69e34c"]
    BB44["Block 44\n0x69e351\n0x69e358"]
    BB0 -->|"branch false"| BB44
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB2
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB6
    BB7 -->|"branch false"| BB26
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB11
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB12
    BB11 -->|"fallthrough"| BB25
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB25
    BB14 -->|"branch false"| BB24
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB15
    BB16 -->|"branch false"| BB24
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB24
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB24
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB24
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB20
    BB21 -->|"branch false"| BB24
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB23
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB13
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB8
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB27
    BB29 -->|"branch false"| BB38
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB32
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB32
    BB33 -->|"fallthrough"| BB35
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB35
    BB35 -->|"fallthrough"| BB35
    BB36 -->|"branch false"| BB38
    BB36 -->|"branch true"| BB44
    BB38 -->|"fallthrough"| BB40
    BB39 -->|"branch false"| BB41
    BB39 -->|"branch true"| BB40
    BB40 -->|"fallthrough"| BB40
    BB41 -->|"fallthrough"| BB43
    BB42 -->|"branch false"| BB44
    BB42 -->|"branch true"| BB43
    BB43 -->|"fallthrough"| BB43
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x69e160 | 0x69e16f | 0 | 2 |
| 1 | 0x69e175 | 0x69e184 | 1 | 1 |
| 2 | 0x69e184 | 0x69e184 | 2 | 2 |
| 3 | 0x69e186 | 0x69e18d | 1 | 1 |
| 4 | 0x69e193 | 0x69e19d | 1 | 1 |
| 5 | 0x69e1a4 | 0x69e1a4 | 2 | 2 |
| 6 | 0x69e1a4 | 0x69e1a4 | 1 | 1 |
| 7 | 0x69e1a6 | 0x69e1aa | 1 | 2 |
| 8 | 0x69e1b0 | 0x69e1bb | 2 | 2 |
| 9 | 0x69e1c1 | 0x69e1c5 | 1 | 2 |
| 10 | 0x69e1cb | 0x69e1ce | 1 | 2 |
| 11 | 0x69e2c7 | 0x69e2d7 | 3 | 1 |
| 12 | 0x69e1d4 | 0x69e1de | 1 | 1 |
| 13 | 0x69e1e0 | 0x69e1e6 | 2 | 2 |
| 14 | 0x69e1ec | 0x69e200 | 1 | 2 |
| 15 | 0x69e206 | 0x69e20b | 2 | 2 |
| 16 | 0x69e20d | 0x69e210 | 1 | 2 |
| 17 | 0x69e216 | 0x69e229 | 1 | 2 |
| 18 | 0x69e22f | 0x69e23f | 1 | 2 |
| 19 | 0x69e241 | 0x69e274 | 1 | 2 |
| 20 | 0x69e276 | 0x69e27d | 2 | 2 |
| 21 | 0x69e27f | 0x69e282 | 1 | 2 |
| 22 | 0x69e284 | 0x69e28e | 1 | 1 |
| 23 | 0x69e290 | 0x69e2b1 | 2 | 2 |
| 24 | 0x69e2ba | 0x69e2bf | 7 | 2 |
| 25 | 0x69e2d8 | 0x69e2dd | 3 | 2 |
| 26 | 0x69e2e3 | 0x69e2f9 | 2 | 1 |
| 27 | 0x69e2f9 | 0x69e2f9 | 2 | 2 |
| 28 | 0x69e300 | 0x69e307 | 1 | 1 |
| 29 | 0x69e309 | 0x69e30e | 1 | 2 |
| 30 | 0x69e310 | 0x69e31e | 1 | 1 |
| 31 | 0x69e320 | 0x69e320 | 2 | 2 |
| 32 | 0x69e320 | 0x69e320 | 1 | 1 |
| 33 | 0x69e322 | 0x69e327 | 1 | 1 |
| 34 | 0x69e32b | 0x69e32b | 2 | 2 |
| 35 | 0x69e32b | 0x69e32b | 1 | 1 |
| 36 | 0x69e32d | 0x69e32d | 1 | 2 |
| 37 | 0x69e351 | 0x69e358 | 1 | 0 |
| 38 | 0x69e32f | 0x69e343 | 2 | 1 |
| 39 | 0x69e345 | 0x69e345 | 2 | 2 |
| 40 | 0x69e345 | 0x69e345 | 1 | 1 |
| 41 | 0x69e347 | 0x69e349 | 1 | 1 |
| 42 | 0x69e34c | 0x69e34c | 2 | 2 |
| 43 | 0x69e34c | 0x69e34c | 1 | 1 |
| 44 | 0x69e351 | 0x69e358 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `acStack_190` | local | 13 |
| `acStack_320` | local | 14 |
| `bVar1` | local | 4 |
| `cVar2` | local | 5 |
| `iVar7` | local | 3 |
| `param_1` | param | 1 |
| `pcVar3` | local | 28 |
| `pcVar5` | local | 12 |
| `uStack_328` | local | 3 |
| `uStack_32c` | local | 9 |
| `uVar10` | local | 8 |
| `uVar4` | local | 13 |
| `uVar6` | local | 6 |
| `uVar8` | local | 2 |
| `uVar9` | local | 14 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x1000010e, 4) |
| global_write | addr: (unique, 0x10000112, 4) |
| global_write | addr: (unique, 0x10000116, 4) |
| global_write | addr: (unique, 0x1000011a, 4) |
| call_arg | callee: (ram, 0x69dbd0, 8) |
| call_arg | callee: (ram, 0x5303d0, 8) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x1000017e, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x1000011e, 4) |
| global_write | addr: (unique, 0x10000122, 4) |
| global_write | addr: (unique, 0x10000126, 4) |
| global_write | addr: (unique, 0x1000012a, 4) |
| global_write | addr: (register, 0x1c, 4) |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0069e160["FUN_0069e160"]
    FUN_0058c080_caller["FUN_0058c080"]
    FUN_0058c080_caller --> FUN_0069e160
    FUN_0069e5f0_caller["FUN_0069e5f0"]
    FUN_0069e5f0_caller --> FUN_0069e160
    FUN_0069f2b0_caller["FUN_0069f2b0"]
    FUN_0069f2b0_caller --> FUN_0069e160
    FUN_0069e950_caller["FUN_0069e950"]
    FUN_0069e950_caller --> FUN_0069e160
    FUN_0069f370_caller["FUN_0069f370"]
    FUN_0069f370_caller --> FUN_0069e160
    FUN_0069e4ee_caller["FUN_0069e4ee"]
    FUN_0069e4ee_caller --> FUN_0069e160
    FUN_0071a0e6_caller["FUN_0071a0e6"]
    FUN_0071a0e6_caller --> FUN_0069e160
    FUN_0069efc0_caller["FUN_0069efc0"]
    FUN_0069efc0_caller --> FUN_0069e160
    FUN_00588e30_caller["FUN_00588e30"]
    FUN_00588e30_caller --> FUN_0069e160
    FUN_0069f1e0_caller["FUN_0069f1e0"]
    FUN_0069f1e0_caller --> FUN_0069e160
    FUN_00581408_caller["FUN_00581408"]
    FUN_00581408_caller --> FUN_0069e160
    FUN_00588be0_caller["FUN_00588be0"]
    FUN_00588be0_caller --> FUN_0069e160
    FUN_0069f0b0_caller["FUN_0069f0b0"]
    FUN_0069f0b0_caller --> FUN_0069e160
    FUN_0069e360_caller["FUN_0069e360"]
    FUN_0069e360_caller --> FUN_0069e160
    FUN_00576320_caller["FUN_00576320"]
    FUN_00576320_caller --> FUN_0069e160
    FUN_0069dbd0_callee["FUN_0069dbd0"]
    FUN_0069e160 -->|"call"| FUN_0069dbd0_callee
    FUN_005303d0_callee["FUN_005303d0"]
    FUN_0069e160 -->|"call"| FUN_005303d0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0058c080` | `—` | `0x58c080` |
| `FUN_0069e5f0` | `—` | `0x69e5f0` |
| `FUN_0069f2b0` | `—` | `0x69f2b0` |
| `FUN_0069e950` | `—` | `0x69e950` |
| `FUN_0069f370` | `—` | `0x69f370` |
| `FUN_0069e4ee` | `—` | `0x69e4ee` |
| `FUN_0071a0e6` | `—` | `0x71a0e6` |
| `FUN_0069efc0` | `—` | `0x69efc0` |
| `FUN_00588e30` | `—` | `0x588e30` |
| `FUN_0069f1e0` | `—` | `0x69f1e0` |
| `FUN_00581408` | `—` | `0x581408` |
| `FUN_00588be0` | `—` | `0x588be0` |
| `FUN_0069f0b0` | `—` | `0x69f0b0` |
| `FUN_0069e360` | `—` | `0x69e360` |
| `FUN_00576320` | `—` | `0x576320` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0069dbd0` | `—` | `0x69dbd0` | `0x69e21f` | No | No |  |
| `FUN_005303d0` | `—` | `0x5303d0` | `0x69e259` | No | No |  |

## Reference Graph

**Incoming:** 17 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x588c55` | FUN_00588be0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71a13d` | FUN_0071a0e6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69f2d3` | FUN_0069f2b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69f0d3` | FUN_0069f0b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x588eb3` | FUN_00588e30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69e986` | FUN_0069e950 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69e63b` | FUN_0069e5f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69e3ab` | FUN_0069e360 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69e52b` | FUN_0069e4ee | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69f394` | FUN_0069f370 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69f203` | FUN_0069f1e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x479eb7` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x576480` | FUN_00576320 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x581464` | FUN_00581408 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58c1d8` | FUN_0058c080 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69f018` | FUN_0069efc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69f092` | FUN_0069efc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
