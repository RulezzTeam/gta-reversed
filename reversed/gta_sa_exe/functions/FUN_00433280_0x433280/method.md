# Function: `FUN_00433280`

| Property | Value |
| -------- | ----- |
| **Address** | `0x433280` |
| **Signature** | `undefined FUN_00433280(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 41 | **Edges:** 60

```mermaid
flowchart TD
    BB0["Block 0\n0x433280\n0x4332b8"]
    BB1["Block 1\n0x4332d2\n0x4332d4"]
    BB2["Block 2\n0x4332ba\n0x4332d0"]
    BB3["Block 3\n0x4332dc\n0x4332e3"]
    BB4["Block 4\n0x433352\n0x433355"]
    BB5["Block 5\n0x4332e5\n0x4332e8"]
    BB6["Block 6\n0x4332eb\n0x433329"]
    BB7["Block 7\n0x43332b\n0x43332d"]
    BB8["Block 8\n0x43332f\n0x433331"]
    BB9["Block 9\n0x433333\n0x433350"]
    BB10["Block 10\n0x433357\n0x433357"]
    BB11["Block 11\n0x43335b\n0x43336e"]
    BB12["Block 12\n0x433370\n0x433381"]
    BB13["Block 13\n0x433387\n0x433392"]
    BB14["Block 14\n0x4333a0\n0x4333b1"]
    BB15["Block 15\n0x4333b7\n0x4333e3"]
    BB16["Block 16\n0x4333e5\n0x4333f0"]
    BB17["Block 17\n0x4333f2\n0x4333f2"]
    BB18["Block 18\n0x4333f4\n0x4333ff"]
    BB19["Block 19\n0x433401\n0x433404"]
    BB20["Block 20\n0x433408\n0x433420"]
    BB21["Block 21\n0x433422\n0x433426"]
    BB22["Block 22\n0x43342a\n0x433435"]
    BB23["Block 23\n0x433437\n0x43343b"]
    BB24["Block 24\n0x43343f\n0x433447"]
    BB25["Block 25\n0x433533\n0x433536"]
    BB26["Block 26\n0x43344d\n0x433450"]
    BB27["Block 27\n0x433453\n0x4334f5"]
    BB28["Block 28\n0x4334fb\n0x43350a"]
    BB29["Block 29\n0x43353b\n0x43353f"]
    BB30["Block 30\n0x43350c\n0x433521"]
    BB31["Block 31\n0x433523\n0x433525"]
    BB32["Block 32\n0x43352b\n0x433531"]
    BB33["Block 33\n0x433545\n0x43354c"]
    BB34["Block 34\n0x43354e\n0x433559"]
    BB35["Block 35\n0x43355b\n0x43356c"]
    BB36["Block 36\n0x43356e\n0x433587"]
    BB37["Block 37\n0x4335c3\n0x4335d2"]
    BB38["Block 38\n0x433588\n0x4335a5"]
    BB39["Block 39\n0x4335a7\n0x4335a9"]
    BB40["Block 40\n0x4335af\n0x4335c0"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB9
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB9
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB12
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB14
    BB15 -->|"branch false"| BB20
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB26
    BB25 -->|"fallthrough"| BB27
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB38
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB33
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"branch false"| BB37
    BB33 -->|"branch true"| BB34
    BB34 -->|"branch false"| BB37
    BB34 -->|"branch true"| BB35
    BB35 -->|"branch false"| BB37
    BB35 -->|"branch true"| BB36
    BB38 -->|"branch false"| BB40
    BB38 -->|"branch true"| BB39
    BB39 -->|"fallthrough"| BB40
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x433280 | 0x4332b8 | 0 | 2 |
| 1 | 0x4332d2 | 0x4332d4 | 1 | 1 |
| 2 | 0x4332ba | 0x4332d0 | 1 | 1 |
| 3 | 0x4332dc | 0x4332e3 | 2 | 2 |
| 4 | 0x433352 | 0x433355 | 1 | 1 |
| 5 | 0x4332e5 | 0x4332e8 | 1 | 1 |
| 6 | 0x4332eb | 0x433329 | 2 | 2 |
| 7 | 0x43332b | 0x43332d | 1 | 2 |
| 8 | 0x43332f | 0x433331 | 1 | 2 |
| 9 | 0x433333 | 0x433350 | 3 | 1 |
| 10 | 0x433357 | 0x433357 | 1 | 1 |
| 11 | 0x43335b | 0x43336e | 2 | 2 |
| 12 | 0x433370 | 0x433381 | 2 | 2 |
| 13 | 0x433387 | 0x433392 | 2 | 2 |
| 14 | 0x4333a0 | 0x4333b1 | 2 | 2 |
| 15 | 0x4333b7 | 0x4333e3 | 2 | 2 |
| 16 | 0x4333e5 | 0x4333f0 | 1 | 2 |
| 17 | 0x4333f2 | 0x4333f2 | 1 | 1 |
| 18 | 0x4333f4 | 0x4333ff | 2 | 2 |
| 19 | 0x433401 | 0x433404 | 1 | 1 |
| 20 | 0x433408 | 0x433420 | 3 | 2 |
| 21 | 0x433422 | 0x433426 | 1 | 1 |
| 22 | 0x43342a | 0x433435 | 2 | 2 |
| 23 | 0x433437 | 0x43343b | 1 | 1 |
| 24 | 0x43343f | 0x433447 | 2 | 2 |
| 25 | 0x433533 | 0x433536 | 1 | 1 |
| 26 | 0x43344d | 0x433450 | 1 | 1 |
| 27 | 0x433453 | 0x4334f5 | 2 | 2 |
| 28 | 0x4334fb | 0x43350a | 1 | 2 |
| 29 | 0x43353b | 0x43353f | 1 | 1 |
| 30 | 0x43350c | 0x433521 | 1 | 2 |
| 31 | 0x433523 | 0x433525 | 1 | 1 |
| 32 | 0x43352b | 0x433531 | 2 | 1 |
| 33 | 0x433545 | 0x43354c | 2 | 2 |
| 34 | 0x43354e | 0x433559 | 1 | 2 |
| 35 | 0x43355b | 0x43356c | 1 | 2 |
| 36 | 0x43356e | 0x433587 | 1 | 0 |
| 37 | 0x4335c3 | 0x4335d2 | 3 | 0 |
| 38 | 0x433588 | 0x4335a5 | 1 | 2 |
| 39 | 0x4335a7 | 0x4335a9 | 1 | 1 |
| 40 | 0x4335af | 0x4335c0 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar3` | local | 1 |
| `cVar2` | local | 1 |
| `fVar1` | local | 5 |
| `fVar11` | local | 20 |
| `fVar12` | local | 4 |
| `fVar4` | local | 1 |
| `fVar5` | local | 1 |
| `iVar10` | local | 4 |
| `iVar6` | local | 1 |
| `iVar9` | local | 4 |
| `param_1` | param | 5 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `param_6` | param | 1 |
| `param_7` | param | 1 |
| `param_8` | param | 9 |
| `pfVar8` | local | 6 |
| `puVar7` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | float |
| parameter | param_2 | undefined4 |
| parameter | param_7 | float * |
| parameter | param_8 | undefined1 * |
| parameter | param_3 | float |
| parameter | param_4 | float |
| parameter | param_5 | float * |
| parameter | param_6 | float * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (stack, 0x20, 4) |
| call_arg | callee: (ram, 0x53cc70, 8) |
| call_arg | callee: (ram, 0x53cc70, 8) |
| call_arg | callee: (ram, 0x4325c0, 8) |
| global_write | addr: (unique, 0x10000297, 4) |
| call_arg | callee: (ram, 0x427fe0, 8) |
| call_arg | callee: (ram, 0x53cc70, 8) |
| call_arg | callee: (ram, 0x4224e0, 8) |
| global_write | addr: (stack, 0x1c, 4) |
| global_write | addr: (stack, 0x18, 4) |
| global_write | addr: (stack, 0x18, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (stack, 0x14, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (stack, 0x18, 4) |
| global_write | addr: (stack, 0x1c, 4) |
| global_write | addr: (stack, 0x14, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (stack, 0x14, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00433280["FUN_00433280"]
    FUN_00436a90_caller["FUN_00436a90"]
    FUN_00436a90_caller --> FUN_00433280
    FUN_00434900_caller["FUN_00434900"]
    FUN_00434900_caller --> FUN_00433280
    FUN_00435830_caller["FUN_00435830"]
    FUN_00435830_caller --> FUN_00433280
    FUN_004335e0_caller["FUN_004335e0"]
    FUN_004335e0_caller --> FUN_00433280
    FUN_00433ea0_caller["FUN_00433ea0"]
    FUN_00433ea0_caller --> FUN_00433280
    FUN_00433ba0_caller["FUN_00433ba0"]
    FUN_00433ba0_caller --> FUN_00433280
    FUN_0053cc70_callee["FUN_0053cc70"]
    FUN_00433280 -->|"call"| FUN_0053cc70_callee
    FUN_0053cc70_callee["FUN_0053cc70"]
    FUN_00433280 -->|"call"| FUN_0053cc70_callee
    FUN_004325c0_callee["FUN_004325c0"]
    FUN_00433280 -->|"call"| FUN_004325c0_callee
    FUN_00427fe0_callee["FUN_00427fe0"]
    FUN_00433280 -->|"call"| FUN_00427fe0_callee
    FUN_0053cc70_callee["FUN_0053cc70"]
    FUN_00433280 -->|"call"| FUN_0053cc70_callee
    FUN_004224e0_callee["FUN_004224e0"]
    FUN_00433280 -->|"call"| FUN_004224e0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00436a90` | `—` | `0x436a90` |
| `FUN_00434900` | `—` | `0x434900` |
| `FUN_00435830` | `—` | `0x435830` |
| `FUN_004335e0` | `—` | `0x4335e0` |
| `FUN_00433ea0` | `—` | `0x433ea0` |
| `FUN_00433ba0` | `—` | `0x433ba0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0053cc70` | `—` | `0x53cc70` | `0x433302` | No | No |  |
| `FUN_0053cc70` | `—` | `0x53cc70` | `0x433315` | No | No |  |
| `FUN_004325c0` | `—` | `0x4325c0` | `0x433348` | No | No |  |
| `FUN_00427fe0` | `—` | `0x427fe0` | `0x433409` | No | No |  |
| `FUN_0053cc70` | `—` | `0x53cc70` | `0x433479` | No | No |  |
| `FUN_004224e0` | `—` | `0x4224e0` | `0x433488` | No | No |  |

## Reference Graph

**Incoming:** 16 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x436e02` | FUN_00436a90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x436e60` | FUN_00436a90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x436ebe` | FUN_00436a90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43721f` | FUN_00436a90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43365b` | FUN_004335e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43742c` | FUN_00436a90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x435b74` | FUN_00435830 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x437658` | FUN_00436a90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4376bb` | FUN_00436a90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x434034` | FUN_00433ea0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x433cdd` | FUN_00433ba0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x437ae0` | FUN_00436a90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x434d14` | FUN_00434900 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x434d52` | FUN_00434900 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x434da5` | FUN_00434900 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x434e21` | FUN_00434900 | — | UNCONDITIONAL_CALL | Yes | Yes |
