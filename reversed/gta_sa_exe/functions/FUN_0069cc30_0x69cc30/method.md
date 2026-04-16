# Function: `FUN_0069cc30`

| Property | Value |
| -------- | ----- |
| **Address** | `0x69cc30` |
| **Signature** | `undefined FUN_0069cc30(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 32 | **Edges:** 47

```mermaid
flowchart TD
    BB0["Block 0\n0x69cc30\n0x69cc88"]
    BB1["Block 1\n0x69cc8e\n0x69cca5"]
    BB2["Block 2\n0x69ce5d\n0x69ce5d"]
    BB3["Block 3\n0x69ce65\n0x69ce77"]
    BB4["Block 4\n0x69ce7d\n0x69ce86"]
    BB5["Block 5\n0x69ce8c\n0x69ce98"]
    BB6["Block 6\n0x69ce9a\n0x69cea6"]
    BB7["Block 7\n0x69ceac\n0x69ceae"]
    BB8["Block 8\n0x69cf3f\n0x69cf6e"]
    BB9["Block 9\n0x69cf87\n0x69cf87"]
    BB10["Block 10\n0x69cf70\n0x69cf85"]
    BB11["Block 11\n0x69cf89\n0x69cfb8"]
    BB12["Block 12\n0x69cfd6\n0x69cfd6"]
    BB13["Block 13\n0x69cfba\n0x69cfd4"]
    BB14["Block 14\n0x69cfd8\n0x69d04e"]
    BB15["Block 15\n0x69ceb4\n0x69cf3a"]
    BB16["Block 16\n0x69d052\n0x69d05e"]
    BB17["Block 17\n0x69d064\n0x69d06e"]
    BB18["Block 18\n0x69ccab\n0x69ccbf"]
    BB19["Block 19\n0x69cce5\n0x69ccf4"]
    BB20["Block 20\n0x69ccf6\n0x69cd04"]
    BB21["Block 21\n0x69cd0a\n0x69cd13"]
    BB22["Block 22\n0x69cd19\n0x69cd25"]
    BB23["Block 23\n0x69cd27\n0x69cd33"]
    BB24["Block 24\n0x69cd39\n0x69cd3f"]
    BB25["Block 25\n0x69cdca\n0x69ce3d"]
    BB26["Block 26\n0x69cd45\n0x69cdc8"]
    BB27["Block 27\n0x69ce42\n0x69ce46"]
    BB28["Block 28\n0x69ce4c\n0x69ce58"]
    BB29["Block 29\n0x69d070\n0x69d075"]
    BB30["Block 30\n0x69d07a\n0x69d08e"]
    BB31["Block 31\n0x69ccc1\n0x69cce2"]
    BB0 -->|"branch false"| BB30
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB18
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB16
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB16
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB6 -->|"branch false"| BB16
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB15
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB14
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"fallthrough"| BB16
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB3
    BB17 -->|"fallthrough"| BB29
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB31
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB27
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB27
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB24
    BB23 -->|"branch false"| BB27
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB27
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB20
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"fallthrough"| BB30
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x69cc30 | 0x69cc88 | 0 | 2 |
| 1 | 0x69cc8e | 0x69cca5 | 1 | 2 |
| 2 | 0x69ce5d | 0x69ce5d | 1 | 1 |
| 3 | 0x69ce65 | 0x69ce77 | 2 | 2 |
| 4 | 0x69ce7d | 0x69ce86 | 1 | 2 |
| 5 | 0x69ce8c | 0x69ce98 | 1 | 2 |
| 6 | 0x69ce9a | 0x69cea6 | 1 | 2 |
| 7 | 0x69ceac | 0x69ceae | 2 | 2 |
| 8 | 0x69cf3f | 0x69cf6e | 1 | 2 |
| 9 | 0x69cf87 | 0x69cf87 | 1 | 1 |
| 10 | 0x69cf70 | 0x69cf85 | 1 | 1 |
| 11 | 0x69cf89 | 0x69cfb8 | 2 | 2 |
| 12 | 0x69cfd6 | 0x69cfd6 | 1 | 1 |
| 13 | 0x69cfba | 0x69cfd4 | 1 | 1 |
| 14 | 0x69cfd8 | 0x69d04e | 2 | 1 |
| 15 | 0x69ceb4 | 0x69cf3a | 1 | 1 |
| 16 | 0x69d052 | 0x69d05e | 5 | 2 |
| 17 | 0x69d064 | 0x69d06e | 1 | 1 |
| 18 | 0x69ccab | 0x69ccbf | 1 | 2 |
| 19 | 0x69cce5 | 0x69ccf4 | 1 | 1 |
| 20 | 0x69ccf6 | 0x69cd04 | 2 | 2 |
| 21 | 0x69cd0a | 0x69cd13 | 1 | 2 |
| 22 | 0x69cd19 | 0x69cd25 | 1 | 2 |
| 23 | 0x69cd27 | 0x69cd33 | 1 | 2 |
| 24 | 0x69cd39 | 0x69cd3f | 2 | 2 |
| 25 | 0x69cdca | 0x69ce3d | 1 | 1 |
| 26 | 0x69cd45 | 0x69cdc8 | 1 | 1 |
| 27 | 0x69ce42 | 0x69ce46 | 5 | 2 |
| 28 | 0x69ce4c | 0x69ce58 | 1 | 1 |
| 29 | 0x69d070 | 0x69d075 | 2 | 1 |
| 30 | 0x69d07a | 0x69d08e | 2 | 0 |
| 31 | 0x69ccc1 | 0x69cce2 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `appuStack_dc` | local | 48 |
| `appuStack_e4` | local | 48 |
| `appuStack_ec` | local | 50 |
| `appuStack_f4` | local | 48 |
| `cVar2` | local | 2 |
| `iStack_c` | local | 46 |
| `iStack_fc` | local | 3 |
| `iVar3` | local | 3 |
| `iVar4` | local | 1 |
| `iVar7` | local | 3 |
| `in_ECX` | local | 8 |
| `param_1` | param | 1 |
| `puStack_10` | local | 47 |
| `puVar1` | local | 1 |
| `pvStack_14` | local | 48 |
| `uVar5` | local | 2 |
| `uVar6` | local | 10 |
| `uVar8` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5f79c0, 8) |
| call_arg | callee: (ram, 0x5f79c0, 8) |
| call_arg | callee: (ram, 0x6817d0, 8) |
| call_arg | callee: (ram, 0x821982, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x69c850, 8) |
| call_arg | callee: (ram, 0x5f69b0, 8) |
| call_arg | callee: (ram, 0x5df8f0, 8) |
| call_arg | callee: (ram, 0x6217d0, 8) |
| call_arg | callee: (ram, 0x61a390, 8) |
| call_arg | callee: (ram, 0x5f8510, 8) |
| call_arg | callee: (ram, 0x61a3a0, 8) |
| call_arg | callee: (ram, 0x6218c0, 8) |
| call_arg | callee: (ram, 0x622240, 8) |
| call_arg | callee: (ram, 0x61a390, 8) |
| call_arg | callee: (ram, 0x5f8510, 8) |
| call_arg | callee: (ram, 0x61a3a0, 8) |
| call_arg | callee: (ram, 0x6222b0, 8) |
| call_arg | callee: (ram, 0x5f69a0, 8) |
| call_arg | callee: (ram, 0x5f69b0, 8) |
| call_arg | callee: (ram, 0x5df8f0, 8) |
| call_arg | callee: (ram, 0x6217d0, 8) |
| call_arg | callee: (ram, 0x61a390, 8) |
| call_arg | callee: (ram, 0x5f8510, 8) |
| call_arg | callee: (ram, 0x61a3a0, 8) |
| call_arg | callee: (ram, 0x6218c0, 8) |
| call_arg | callee: (ram, 0x632bd0, 8) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x620e30, 8) |
| call_arg | callee: (ram, 0x632d10, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_0069cc30["FUN_0069cc30"]
    FUN_005f79c0_callee["FUN_005f79c0"]
    FUN_0069cc30 -->|"call"| FUN_005f79c0_callee
    FUN_005f79c0_callee["FUN_005f79c0"]
    FUN_0069cc30 -->|"call"| FUN_005f79c0_callee
    FUN_006817d0_callee["FUN_006817d0"]
    FUN_0069cc30 -->|"call"| FUN_006817d0_callee
    FID_conflict__wprintf_callee["FID_conflict:_wprintf"]
    FUN_0069cc30 -->|"call"| FID_conflict__wprintf_callee
    FUN_0069c850_callee["FUN_0069c850"]
    FUN_0069cc30 -->|"call"| FUN_0069c850_callee
    FUN_005f69b0_callee["FUN_005f69b0"]
    FUN_0069cc30 -->|"call"| FUN_005f69b0_callee
    FUN_005df8f0_callee["FUN_005df8f0"]
    FUN_0069cc30 -->|"call"| FUN_005df8f0_callee
    FUN_006217d0_callee["FUN_006217d0"]
    FUN_0069cc30 -->|"call"| FUN_006217d0_callee
    FUN_0061a390_callee["FUN_0061a390"]
    FUN_0069cc30 -->|"call"| FUN_0061a390_callee
    FUN_005f8510_callee["FUN_005f8510"]
    FUN_0069cc30 -->|"call"| FUN_005f8510_callee
    FUN_0061a3a0_callee["FUN_0061a3a0"]
    FUN_0069cc30 -->|"call"| FUN_0061a3a0_callee
    FUN_006218c0_callee["FUN_006218c0"]
    FUN_0069cc30 -->|"call"| FUN_006218c0_callee
    FUN_00622240_callee["FUN_00622240"]
    FUN_0069cc30 -->|"call"| FUN_00622240_callee
    FUN_0061a390_callee["FUN_0061a390"]
    FUN_0069cc30 -->|"call"| FUN_0061a390_callee
    FUN_005f8510_callee["FUN_005f8510"]
    FUN_0069cc30 -->|"call"| FUN_005f8510_callee
    FUN_0061a3a0_callee["FUN_0061a3a0"]
    FUN_0069cc30 -->|"call"| FUN_0061a3a0_callee
    FUN_006222b0_callee["FUN_006222b0"]
    FUN_0069cc30 -->|"call"| FUN_006222b0_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005f79c0` | `—` | `0x5f79c0` | `0x69cc65` | No | No |  |
| `FUN_005f79c0` | `—` | `0x5f79c0` | `0x69cc75` | No | No |  |
| `FUN_006817d0` | `—` | `0x6817d0` | `0x69cc9e` | No | No |  |
| `FID_conflict:_wprintf` | `—` | `0x821982` | `0x69ccc6` | No | No |  |
| `FUN_0069c850` | `—` | `0x69c850` | `0x69ccec` | No | No |  |
| `FUN_005f69b0` | `—` | `0x5f69b0` | `0x69ccfb` | No | No |  |
| `FUN_005df8f0` | `—` | `0x5df8f0` | `0x69cd0c` | No | No |  |
| `FUN_006217d0` | `—` | `0x6217d0` | `0x69cd5a` | No | No |  |
| `FUN_0061a390` | `—` | `0x61a390` | `0x69cd6e` | No | No |  |
| `FUN_005f8510` | `—` | `0x5f8510` | `0x69cd96` | No | No |  |
| `FUN_0061a3a0` | `—` | `0x61a3a0` | `0x69cdaf` | No | No |  |
| `FUN_006218c0` | `—` | `0x6218c0` | `0x69cdc3` | No | No |  |
| `FUN_00622240` | `—` | `0x622240` | `0x69cdd4` | No | No |  |
| `FUN_0061a390` | `—` | `0x61a390` | `0x69cde8` | No | No |  |
| `FUN_005f8510` | `—` | `0x5f8510` | `0x69ce10` | No | No |  |
| `FUN_0061a3a0` | `—` | `0x61a3a0` | `0x69ce29` | No | No |  |
| `FUN_006222b0` | `—` | `0x6222b0` | `0x69ce3d` | No | No |  |
| `FUN_005f69a0` | `—` | `0x5f69a0` | `0x69ce50` | No | No |  |
| `FUN_005f69b0` | `—` | `0x5f69b0` | `0x69ce6e` | No | No |  |
| `FUN_005df8f0` | `—` | `0x5df8f0` | `0x69ce7f` | No | No |  |
| `FUN_006217d0` | `—` | `0x6217d0` | `0x69cecc` | No | No |  |
| `FUN_0061a390` | `—` | `0x61a390` | `0x69cee0` | No | No |  |
| `FUN_005f8510` | `—` | `0x5f8510` | `0x69cf08` | No | No |  |
| `FUN_0061a3a0` | `—` | `0x61a3a0` | `0x69cf21` | No | No |  |
| `FUN_006218c0` | `—` | `0x6218c0` | `0x69cf35` | No | No |  |
| `FUN_00632bd0` | `—` | `0x632bd0` | `0x69cf46` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x69cf58` | No | No |  |
| `FUN_00620e30` | `—` | `0x620e30` | `0x69cf80` | No | No |  |
| `FUN_00632d10` | `—` | `0x632d10` | `0x69cf99` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x69cfa0` | No | No |  |
| `FUN_00407180` | `—` | `0x407180` | `0x69cfc4` | No | No |  |
| `thunk_FUN_01564820` | `—` | `0x48e0a0` | `0x69cfcf` | No | Yes | FUN_01564820 |
| `FUN_00632d10` | `—` | `0x632d10` | `0x69cfe8` | No | No |  |
| `FUN_0061a390` | `—` | `0x61a390` | `0x69cff1` | No | No |  |
| `FUN_005f8510` | `—` | `0x5f8510` | `0x69d01d` | No | No |  |
| `FUN_0061a3a0` | `—` | `0x61a3a0` | `0x69d032` | No | No |  |
| `FUN_006389f0` | `—` | `0x6389f0` | `0x69d049` | No | No |  |
| `FUN_005f69a0` | `—` | `0x5f69a0` | `0x69d068` | No | No |  |
| `FUN_00602590` | `—` | `0x602590` | `0x69d075` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x870eac` | — | — | DATA | No | Yes |
