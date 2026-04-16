# Function: `FUN_0069d170`

| Property | Value |
| -------- | ----- |
| **Address** | `0x69d170` |
| **Signature** | `undefined FUN_0069d170(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 24 | **Edges:** 33

```mermaid
flowchart TD
    BB0["Block 0\n0x69d170\n0x69d1c8"]
    BB1["Block 1\n0x69d1ce\n0x69d1d9"]
    BB2["Block 2\n0x69d2eb\n0x69d2ed"]
    BB3["Block 3\n0x69d2f1\n0x69d2ff"]
    BB4["Block 4\n0x69d305\n0x69d30e"]
    BB5["Block 5\n0x69d314\n0x69d340"]
    BB6["Block 6\n0x69d35d\n0x69d35d"]
    BB7["Block 7\n0x69d342\n0x69d35b"]
    BB8["Block 8\n0x69d35f\n0x69d38b"]
    BB9["Block 9\n0x69d3a9\n0x69d3a9"]
    BB10["Block 10\n0x69d38d\n0x69d3a7"]
    BB11["Block 11\n0x69d3ab\n0x69d418"]
    BB12["Block 12\n0x69d41c\n0x69d424"]
    BB13["Block 13\n0x69d42a\n0x69d434"]
    BB14["Block 14\n0x69d1df\n0x69d1f7"]
    BB15["Block 15\n0x69d21d\n0x69d22f"]
    BB16["Block 16\n0x69d231\n0x69d23f"]
    BB17["Block 17\n0x69d245\n0x69d24e"]
    BB18["Block 18\n0x69d254\n0x69d2cb"]
    BB19["Block 19\n0x69d2d0\n0x69d2d4"]
    BB20["Block 20\n0x69d2da\n0x69d2e6"]
    BB21["Block 21\n0x69d436\n0x69d43b"]
    BB22["Block 22\n0x69d440\n0x69d454"]
    BB23["Block 23\n0x69d1f9\n0x69d21a"]
    BB0 -->|"branch false"| BB22
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB14
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB12
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB12
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB3
    BB13 -->|"fallthrough"| BB21
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB23
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB19
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB16
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"fallthrough"| BB22
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x69d170 | 0x69d1c8 | 0 | 2 |
| 1 | 0x69d1ce | 0x69d1d9 | 1 | 2 |
| 2 | 0x69d2eb | 0x69d2ed | 1 | 1 |
| 3 | 0x69d2f1 | 0x69d2ff | 2 | 2 |
| 4 | 0x69d305 | 0x69d30e | 1 | 2 |
| 5 | 0x69d314 | 0x69d340 | 1 | 2 |
| 6 | 0x69d35d | 0x69d35d | 1 | 1 |
| 7 | 0x69d342 | 0x69d35b | 1 | 1 |
| 8 | 0x69d35f | 0x69d38b | 2 | 2 |
| 9 | 0x69d3a9 | 0x69d3a9 | 1 | 1 |
| 10 | 0x69d38d | 0x69d3a7 | 1 | 1 |
| 11 | 0x69d3ab | 0x69d418 | 2 | 1 |
| 12 | 0x69d41c | 0x69d424 | 3 | 2 |
| 13 | 0x69d42a | 0x69d434 | 1 | 1 |
| 14 | 0x69d1df | 0x69d1f7 | 1 | 2 |
| 15 | 0x69d21d | 0x69d22f | 1 | 1 |
| 16 | 0x69d231 | 0x69d23f | 2 | 2 |
| 17 | 0x69d245 | 0x69d24e | 1 | 2 |
| 18 | 0x69d254 | 0x69d2cb | 1 | 1 |
| 19 | 0x69d2d0 | 0x69d2d4 | 3 | 2 |
| 20 | 0x69d2da | 0x69d2e6 | 1 | 1 |
| 21 | 0x69d436 | 0x69d43b | 2 | 1 |
| 22 | 0x69d440 | 0x69d454 | 2 | 0 |
| 23 | 0x69d1f9 | 0x69d21a | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `appuStack_98` | local | 39 |
| `appuStack_a4` | local | 41 |
| `cVar2` | local | 2 |
| `iStack_90` | local | 22 |
| `iStack_9c` | local | 38 |
| `iStack_c` | local | 33 |
| `iVar3` | local | 7 |
| `iVar4` | local | 1 |
| `iVar6` | local | 4 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `puStack_10` | local | 38 |
| `puVar1` | local | 1 |
| `pvStack_14` | local | 39 |
| `uVar5` | local | 10 |
| `uVar7` | local | 3 |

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
| call_arg | callee: (ram, 0x5f7e80, 8) |
| call_arg | callee: (ram, 0x5f7ee0, 8) |
| call_arg | callee: (ram, 0x821982, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x69c850, 8) |
| call_arg | callee: (ram, 0x5f69b0, 8) |
| call_arg | callee: (ram, 0x5df8f0, 8) |
| call_arg | callee: (ram, 0x622240, 8) |
| call_arg | callee: (ram, 0x61a390, 8) |
| call_arg | callee: (ram, 0x5f8510, 8) |
| call_arg | callee: (ram, 0x61a3a0, 8) |
| call_arg | callee: (ram, 0x6222b0, 8) |
| call_arg | callee: (ram, 0x5f69a0, 8) |
| call_arg | callee: (ram, 0x5f69b0, 8) |
| call_arg | callee: (ram, 0x5df8f0, 8) |
| call_arg | callee: (ram, 0x632bd0, 8) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x620e30, 8) |
| call_arg | callee: (ram, 0x632d10, 8) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x407180, 8) |
| call_arg | callee: (ram, 0x48e0a0, 8) |
| call_arg | callee: (ram, 0x632d10, 8) |
| call_arg | callee: (ram, 0x61a390, 8) |
| call_arg | callee: (ram, 0x5f8510, 8) |
| call_arg | callee: (ram, 0x61a3a0, 8) |
| call_arg | callee: (ram, 0x6389f0, 8) |
| call_arg | callee: (ram, 0x5f69a0, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_0069d170["FUN_0069d170"]
    FUN_005f79c0_callee["FUN_005f79c0"]
    FUN_0069d170 -->|"call"| FUN_005f79c0_callee
    FUN_005f79c0_callee["FUN_005f79c0"]
    FUN_0069d170 -->|"call"| FUN_005f79c0_callee
    FUN_005f7e80_callee["FUN_005f7e80"]
    FUN_0069d170 -->|"call"| FUN_005f7e80_callee
    FUN_005f7ee0_callee["FUN_005f7ee0"]
    FUN_0069d170 -->|"call"| FUN_005f7ee0_callee
    FID_conflict__wprintf_callee["FID_conflict:_wprintf"]
    FUN_0069d170 -->|"call"| FID_conflict__wprintf_callee
    FUN_0069c850_callee["FUN_0069c850"]
    FUN_0069d170 -->|"call"| FUN_0069c850_callee
    FUN_005f69b0_callee["FUN_005f69b0"]
    FUN_0069d170 -->|"call"| FUN_005f69b0_callee
    FUN_005df8f0_callee["FUN_005df8f0"]
    FUN_0069d170 -->|"call"| FUN_005df8f0_callee
    FUN_00622240_callee["FUN_00622240"]
    FUN_0069d170 -->|"call"| FUN_00622240_callee
    FUN_0061a390_callee["FUN_0061a390"]
    FUN_0069d170 -->|"call"| FUN_0061a390_callee
    FUN_005f8510_callee["FUN_005f8510"]
    FUN_0069d170 -->|"call"| FUN_005f8510_callee
    FUN_0061a3a0_callee["FUN_0061a3a0"]
    FUN_0069d170 -->|"call"| FUN_0061a3a0_callee
    FUN_006222b0_callee["FUN_006222b0"]
    FUN_0069d170 -->|"call"| FUN_006222b0_callee
    FUN_005f69a0_callee["FUN_005f69a0"]
    FUN_0069d170 -->|"call"| FUN_005f69a0_callee
    FUN_005f69b0_callee["FUN_005f69b0"]
    FUN_0069d170 -->|"call"| FUN_005f69b0_callee
    FUN_005df8f0_callee["FUN_005df8f0"]
    FUN_0069d170 -->|"call"| FUN_005df8f0_callee
    FUN_00632bd0_callee["FUN_00632bd0"]
    FUN_0069d170 -->|"call"| FUN_00632bd0_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005f79c0` | `—` | `0x5f79c0` | `0x69d1a5` | No | No |  |
| `FUN_005f79c0` | `—` | `0x5f79c0` | `0x69d1b5` | No | No |  |
| `FUN_005f7e80` | `—` | `0x5f7e80` | `0x69d1cf` | No | No |  |
| `FUN_005f7ee0` | `—` | `0x5f7ee0` | `0x69d1e0` | No | No |  |
| `FID_conflict:_wprintf` | `—` | `0x821982` | `0x69d1fe` | No | No |  |
| `FUN_0069c850` | `—` | `0x69c850` | `0x69d227` | No | No |  |
| `FUN_005f69b0` | `—` | `0x5f69b0` | `0x69d236` | No | No |  |
| `FUN_005df8f0` | `—` | `0x5df8f0` | `0x69d247` | No | No |  |
| `FUN_00622240` | `—` | `0x622240` | `0x69d261` | No | No |  |
| `FUN_0061a390` | `—` | `0x61a390` | `0x69d275` | No | No |  |
| `FUN_005f8510` | `—` | `0x5f8510` | `0x69d29e` | No | No |  |
| `FUN_0061a3a0` | `—` | `0x61a3a0` | `0x69d2b7` | No | No |  |
| `FUN_006222b0` | `—` | `0x6222b0` | `0x69d2cb` | No | No |  |
| `FUN_005f69a0` | `—` | `0x5f69a0` | `0x69d2de` | No | No |  |
| `FUN_005f69b0` | `—` | `0x5f69b0` | `0x69d2f6` | No | No |  |
| `FUN_005df8f0` | `—` | `0x5df8f0` | `0x69d307` | No | No |  |
| `FUN_00632bd0` | `—` | `0x632bd0` | `0x69d318` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x69d32a` | No | No |  |
| `FUN_00620e30` | `—` | `0x620e30` | `0x69d356` | No | No |  |
| `FUN_00632d10` | `—` | `0x632d10` | `0x69d36c` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x69d373` | No | No |  |
| `FUN_00407180` | `—` | `0x407180` | `0x69d397` | No | No |  |
| `thunk_FUN_01564820` | `—` | `0x48e0a0` | `0x69d3a2` | No | Yes | FUN_01564820 |
| `FUN_00632d10` | `—` | `0x632d10` | `0x69d3b8` | No | No |  |
| `FUN_0061a390` | `—` | `0x61a390` | `0x69d3c1` | No | No |  |
| `FUN_005f8510` | `—` | `0x5f8510` | `0x69d3ea` | No | No |  |
| `FUN_0061a3a0` | `—` | `0x61a3a0` | `0x69d3ff` | No | No |  |
| `FUN_006389f0` | `—` | `0x6389f0` | `0x69d413` | No | No |  |
| `FUN_005f69a0` | `—` | `0x5f69a0` | `0x69d42e` | No | No |  |
| `FUN_00602590` | `—` | `0x602590` | `0x69d43b` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x870e94` | — | — | DATA | No | Yes |
