# Function: `FUN_0057db20`

| Property | Value |
| -------- | ----- |
| **Address** | `0x57db20` |
| **Signature** | `undefined FUN_0057db20(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 40 | **Edges:** 61

```mermaid
flowchart TD
    BB0["Block 0\n0x57db20\n0x57db44"]
    BB1["Block 1\n0x57dcd2\n0x57dcd5"]
    BB2["Block 2\n0x57dcf1\n0x57dcf4"]
    BB3["Block 3\n0x57dcfa\n0x57dd1c"]
    BB4["Block 4\n0x57dd22\n0x57dd29"]
    BB5["Block 5\n0x57dcd7\n0x57dcec"]
    BB6["Block 6\n0x57db4a\n0x57db57"]
    BB7["Block 7\n0x57dc21\n0x57dc23"]
    BB8["Block 8\n0x57dc29\n0x57dc2e"]
    BB9["Block 9\n0x57dc34\n0x57dc39"]
    BB10["Block 10\n0x57dc3b\n0x57dc40"]
    BB11["Block 11\n0x57dc42\n0x57dc47"]
    BB12["Block 12\n0x57dc49\n0x57dc4e"]
    BB13["Block 13\n0x57dc50\n0x57dc55"]
    BB14["Block 14\n0x57dc57\n0x57dc5c"]
    BB15["Block 15\n0x57dc5e\n0x57dc63"]
    BB16["Block 16\n0x57dcb5\n0x57dccd"]
    BB17["Block 17\n0x57dc65\n0x57dc8b"]
    BB18["Block 18\n0x57dc91\n0x57dca5"]
    BB19["Block 19\n0x57dcab\n0x57dcb0"]
    BB20["Block 20\n0x57db5d\n0x57db6f"]
    BB21["Block 21\n0x57db78\n0x57db84"]
    BB22["Block 22\n0x57dda9\n0x57ddab"]
    BB23["Block 23\n0x57ddd3\n0x57ddd8"]
    BB24["Block 24\n0x57db8a\n0x57db8c"]
    BB25["Block 25\n0x57db92\n0x57db98"]
    BB26["Block 26\n0x57ddd3\n0x57ddd8"]
    BB27["Block 27\n0x57db9e\n0x57dba6"]
    BB28["Block 28\n0x57dba8\n0x57dbaa"]
    BB29["Block 29\n0x57dbb0\n0x57dbc6"]
    BB30["Block 30\n0x57dbc8\n0x57dbcc"]
    BB31["Block 31\n0x57dbd3\n0x57dbe1"]
    BB32["Block 32\n0x57dd2e\n0x57dd31"]
    BB33["Block 33\n0x57dd50\n0x57dd53"]
    BB34["Block 34\n0x57dd55\n0x57dd6f"]
    BB35["Block 35\n0x57dd33\n0x57dd4e"]
    BB36["Block 36\n0x57dbe7\n0x57dc1c"]
    BB37["Block 37\n0x57dd70\n0x57dd76"]
    BB38["Block 38\n0x57dd7b\n0x57dda6"]
    BB39["Block 39\n0x57ddad\n0x57ddd8"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB6
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB5
    BB2 -->|"branch false"| BB21
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB21
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB21
    BB5 -->|"fallthrough"| BB21
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB20
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB16
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB16
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB16
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB16
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB16
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB16
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB16
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB16
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB21
    BB17 -->|"branch false"| BB21
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB21
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB21
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB24
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB39
    BB22 -->|"branch true"| BB26
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB39
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB27 -->|"branch false"| BB31
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB30
    BB29 -->|"branch true"| BB29
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"branch false"| BB32
    BB31 -->|"branch true"| BB36
    BB32 -->|"branch false"| BB33
    BB32 -->|"branch true"| BB35
    BB33 -->|"branch false"| BB34
    BB33 -->|"branch true"| BB38
    BB34 -->|"fallthrough"| BB37
    BB35 -->|"fallthrough"| BB37
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"fallthrough"| BB38
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x57db20 | 0x57db44 | 0 | 2 |
| 1 | 0x57dcd2 | 0x57dcd5 | 1 | 2 |
| 2 | 0x57dcf1 | 0x57dcf4 | 1 | 2 |
| 3 | 0x57dcfa | 0x57dd1c | 1 | 2 |
| 4 | 0x57dd22 | 0x57dd29 | 1 | 1 |
| 5 | 0x57dcd7 | 0x57dcec | 1 | 1 |
| 6 | 0x57db4a | 0x57db57 | 1 | 2 |
| 7 | 0x57dc21 | 0x57dc23 | 1 | 2 |
| 8 | 0x57dc29 | 0x57dc2e | 1 | 2 |
| 9 | 0x57dc34 | 0x57dc39 | 1 | 2 |
| 10 | 0x57dc3b | 0x57dc40 | 1 | 2 |
| 11 | 0x57dc42 | 0x57dc47 | 1 | 2 |
| 12 | 0x57dc49 | 0x57dc4e | 1 | 2 |
| 13 | 0x57dc50 | 0x57dc55 | 1 | 2 |
| 14 | 0x57dc57 | 0x57dc5c | 1 | 2 |
| 15 | 0x57dc5e | 0x57dc63 | 1 | 2 |
| 16 | 0x57dcb5 | 0x57dccd | 9 | 1 |
| 17 | 0x57dc65 | 0x57dc8b | 1 | 2 |
| 18 | 0x57dc91 | 0x57dca5 | 1 | 2 |
| 19 | 0x57dcab | 0x57dcb0 | 1 | 1 |
| 20 | 0x57db5d | 0x57db6f | 1 | 1 |
| 21 | 0x57db78 | 0x57db84 | 9 | 2 |
| 22 | 0x57dda9 | 0x57ddab | 1 | 2 |
| 23 | 0x57ddd3 | 0x57ddd8 | 1 | 0 |
| 24 | 0x57db8a | 0x57db8c | 1 | 2 |
| 25 | 0x57db92 | 0x57db98 | 1 | 2 |
| 26 | 0x57ddd3 | 0x57ddd8 | 1 | 0 |
| 27 | 0x57db9e | 0x57dba6 | 1 | 2 |
| 28 | 0x57dba8 | 0x57dbaa | 1 | 1 |
| 29 | 0x57dbb0 | 0x57dbc6 | 2 | 2 |
| 30 | 0x57dbc8 | 0x57dbcc | 1 | 1 |
| 31 | 0x57dbd3 | 0x57dbe1 | 2 | 2 |
| 32 | 0x57dd2e | 0x57dd31 | 1 | 2 |
| 33 | 0x57dd50 | 0x57dd53 | 1 | 2 |
| 34 | 0x57dd55 | 0x57dd6f | 1 | 1 |
| 35 | 0x57dd33 | 0x57dd4e | 1 | 1 |
| 36 | 0x57dbe7 | 0x57dc1c | 1 | 1 |
| 37 | 0x57dd70 | 0x57dd76 | 3 | 1 |
| 38 | 0x57dd7b | 0x57dda6 | 2 | 0 |
| 39 | 0x57ddad | 0x57ddd8 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar2` | local | 10 |
| `bVar3` | local | 1 |
| `bVar4` | local | 10 |
| `bVar5` | local | 1 |
| `cVar6` | local | 1 |
| `iVar7` | local | 4 |
| `iVar8` | local | 6 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `uVar1` | local | 1 |
| `uVar9` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x506ea0, 8) |
| call_arg | callee: (ram, 0x52fd70, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x52fd70, 8) |
| call_arg | callee: (ram, 0x531c90, 8) |
| call_arg | callee: (ram, 0x531c90, 8) |
| call_arg | callee: (ram, 0x506ea0, 8) |
| call_arg | callee: (ram, 0x52f4f0, 8) |
| call_arg | callee: (ram, 0x52f4f0, 8) |
| call_arg | callee: (ram, 0x506ea0, 8) |
| call_arg | callee: (ram, 0x506ea0, 8) |
| call_arg | callee: (ram, 0x506ea0, 8) |
| call_arg | callee: (ram, 0x52f550, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x531c90, 8) |
| call_arg | callee: (ram, 0x531c90, 8) |
| call_arg | callee: (ram, 0x530490, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x57c660, 8) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0057db20["FUN_0057db20"]
    FUN_0057e4d0_caller["FUN_0057e4d0"]
    FUN_0057e4d0_caller --> FUN_0057db20
    FUN_00506ea0_callee["FUN_00506ea0"]
    FUN_0057db20 -->|"call"| FUN_00506ea0_callee
    FUN_0052fd70_callee["FUN_0052fd70"]
    FUN_0057db20 -->|"call"| FUN_0052fd70_callee
    FUN_0052fd70_callee["FUN_0052fd70"]
    FUN_0057db20 -->|"call"| FUN_0052fd70_callee
    FUN_00531c90_callee["FUN_00531c90"]
    FUN_0057db20 -->|"call"| FUN_00531c90_callee
    FUN_00531c90_callee["FUN_00531c90"]
    FUN_0057db20 -->|"call"| FUN_00531c90_callee
    FUN_00506ea0_callee["FUN_00506ea0"]
    FUN_0057db20 -->|"call"| FUN_00506ea0_callee
    FUN_0052f4f0_callee["FUN_0052f4f0"]
    FUN_0057db20 -->|"call"| FUN_0052f4f0_callee
    FUN_0052f4f0_callee["FUN_0052f4f0"]
    FUN_0057db20 -->|"call"| FUN_0052f4f0_callee
    FUN_00506ea0_callee["FUN_00506ea0"]
    FUN_0057db20 -->|"call"| FUN_00506ea0_callee
    FUN_00506ea0_callee["FUN_00506ea0"]
    FUN_0057db20 -->|"call"| FUN_00506ea0_callee
    FUN_00506ea0_callee["FUN_00506ea0"]
    FUN_0057db20 -->|"call"| FUN_00506ea0_callee
    FUN_0052f550_callee["FUN_0052f550"]
    FUN_0057db20 -->|"call"| FUN_0052f550_callee
    FUN_00531c90_callee["FUN_00531c90"]
    FUN_0057db20 -->|"call"| FUN_00531c90_callee
    FUN_00531c90_callee["FUN_00531c90"]
    FUN_0057db20 -->|"call"| FUN_00531c90_callee
    FUN_00530490_callee["FUN_00530490"]
    FUN_0057db20 -->|"call"| FUN_00530490_callee
    FUN_0057c660_callee["FUN_0057c660"]
    FUN_0057db20 -->|"call"| FUN_0057c660_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0057e4d0` | `—` | `0x57e4d0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00506ea0` | `—` | `0x506ea0` | `0x57db6a` | No | No |  |
| `FUN_0052fd70` | `—` | `0x52fd70` | `0x57dbbd` | No | No |  |
| `FUN_0052fd70` | `—` | `0x52fd70` | `0x57dbda` | No | No |  |
| `FUN_00531c90` | `—` | `0x531c90` | `0x57dbf7` | No | No |  |
| `FUN_00531c90` | `—` | `0x531c90` | `0x57dc0d` | No | No |  |
| `FUN_00506ea0` | `—` | `0x506ea0` | `0x57dc73` | No | No |  |
| `FUN_0052f4f0` | `—` | `0x52f4f0` | `0x57dc81` | No | No |  |
| `FUN_0052f4f0` | `—` | `0x52f4f0` | `0x57dc98` | No | No |  |
| `FUN_00506ea0` | `—` | `0x506ea0` | `0x57dcc3` | No | No |  |
| `FUN_00506ea0` | `—` | `0x506ea0` | `0x57dce5` | No | No |  |
| `FUN_00506ea0` | `—` | `0x506ea0` | `0x57dd08` | No | No |  |
| `FUN_0052f550` | `—` | `0x52f550` | `0x57dd15` | No | No |  |
| `FUN_00531c90` | `—` | `0x531c90` | `0x57dd41` | No | No |  |
| `FUN_00531c90` | `—` | `0x531c90` | `0x57dd63` | No | No |  |
| `FUN_00530490` | `—` | `0x530490` | `0x57dd76` | No | No |  |
| `FUN_0057c660` | `—` | `0x57c660` | `0x57dd9c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x57e693` | FUN_0057e4d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
