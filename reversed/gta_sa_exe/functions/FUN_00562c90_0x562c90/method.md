# Function: `FUN_00562c90`

| Property | Value |
| -------- | ----- |
| **Address** | `0x562c90` |
| **Signature** | `undefined FUN_00562c90(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 54 | **Edges:** 84

```mermaid
flowchart TD
    BB0["Block 0\n0x562c90\n0x562ca0"]
    BB1["Block 1\n0x562cdf\n0x562ce1"]
    BB2["Block 2\n0x562ce3\n0x562ceb"]
    BB3["Block 3\n0x562ced\n0x562ced"]
    BB4["Block 4\n0x562cf3\n0x562d06"]
    BB5["Block 5\n0x562d08\n0x562d08"]
    BB6["Block 6\n0x562d0e\n0x562d1e"]
    BB7["Block 7\n0x562ca2\n0x562ca4"]
    BB8["Block 8\n0x562ca6\n0x562cb5"]
    BB9["Block 9\n0x562cb9\n0x562cbe"]
    BB10["Block 10\n0x562cc0\n0x562ccf"]
    BB11["Block 11\n0x562cd1\n0x562cdd"]
    BB12["Block 12\n0x562d22\n0x562d32"]
    BB13["Block 13\n0x562d34\n0x562d39"]
    BB14["Block 14\n0x562d3c\n0x562d49"]
    BB15["Block 15\n0x562d4f\n0x562d58"]
    BB16["Block 16\n0x562d5a\n0x562d5e"]
    BB17["Block 17\n0x562d64\n0x562d64"]
    BB18["Block 18\n0x562d60\n0x562d62"]
    BB19["Block 19\n0x562d66\n0x562d6a"]
    BB20["Block 20\n0x562d6c\n0x562d6e"]
    BB21["Block 21\n0x562d70\n0x562d77"]
    BB22["Block 22\n0x562d79\n0x562d87"]
    BB23["Block 23\n0x562d89\n0x562d9e"]
    BB24["Block 24\n0x562da0\n0x562db5"]
    BB25["Block 25\n0x562db7\n0x562dcc"]
    BB26["Block 26\n0x562dd9\n0x562e0c"]
    BB27["Block 27\n0x562e0e\n0x562e1b"]
    BB28["Block 28\n0x562e22\n0x562e22"]
    BB29["Block 29\n0x562e1d\n0x562e20"]
    BB30["Block 30\n0x562e23\n0x562e3f"]
    BB31["Block 31\n0x562dce\n0x562dd7"]
    BB32["Block 32\n0x562e42\n0x562e5c"]
    BB33["Block 33\n0x562e60\n0x562e63"]
    BB34["Block 34\n0x562e72\n0x562e72"]
    BB35["Block 35\n0x562e65\n0x562e69"]
    BB36["Block 36\n0x562e6b\n0x562e70"]
    BB37["Block 37\n0x562e74\n0x562e78"]
    BB38["Block 38\n0x562e7a\n0x562e7d"]
    BB39["Block 39\n0x562e7f\n0x562e8c"]
    BB40["Block 40\n0x562e8f\n0x562e95"]
    BB41["Block 41\n0x562e97\n0x562ea8"]
    BB42["Block 42\n0x562eb0\n0x562ebd"]
    BB43["Block 43\n0x562ec4\n0x562ec4"]
    BB44["Block 44\n0x562ed0\n0x562edc"]
    BB45["Block 45\n0x562efa\n0x562f15"]
    BB46["Block 46\n0x562ede\n0x562ee2"]
    BB47["Block 47\n0x562ee4\n0x562ee6"]
    BB48["Block 48\n0x562ee8\n0x562eed"]
    BB49["Block 49\n0x562eef\n0x562f22"]
    BB0 -->|"branch false"| BB7
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB12
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"fallthrough"| BB12
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB12
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB49
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB17
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB19
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB22
    BB20 -->|"branch false"| BB31
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB31
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB26
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB31
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB31
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB31
    BB26 -->|"branch false"| BB32
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB29
    BB28 -->|"fallthrough"| BB30
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"fallthrough"| BB32
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB34
    BB34 -->|"fallthrough"| BB37
    BB35 -->|"branch false"| BB37
    BB35 -->|"branch true"| BB36
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"branch false"| BB38
    BB37 -->|"branch true"| BB33
    BB38 -->|"branch false"| BB40
    BB38 -->|"branch true"| BB39
    BB39 -->|"fallthrough"| BB40
    BB40 -->|"branch false"| BB49
    BB40 -->|"branch true"| BB41
    BB41 -->|"fallthrough"| BB42
    BB42 -->|"branch false"| BB48
    BB42 -->|"branch true"| BB43
    BB43 -->|"branch false"| BB47
    BB43 -->|"branch true"| BB44
    BB44 -->|"branch false"| BB46
    BB44 -->|"branch true"| BB45
    BB45 -->|"fallthrough"| BB48
    BB46 -->|"fallthrough"| BB43
    BB47 -->|"branch false"| BB48
    BB47 -->|"branch true"| BB49
    BB48 -->|"branch false"| BB49
    BB48 -->|"branch true"| BB42
    MORE["... 4 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x562c90 | 0x562ca0 | 0 | 2 |
| 1 | 0x562cdf | 0x562ce1 | 1 | 2 |
| 2 | 0x562ce3 | 0x562ceb | 1 | 2 |
| 3 | 0x562ced | 0x562ced | 1 | 1 |
| 4 | 0x562cf3 | 0x562d06 | 2 | 2 |
| 5 | 0x562d08 | 0x562d08 | 1 | 1 |
| 6 | 0x562d0e | 0x562d1e | 2 | 1 |
| 7 | 0x562ca2 | 0x562ca4 | 1 | 2 |
| 8 | 0x562ca6 | 0x562cb5 | 1 | 1 |
| 9 | 0x562cb9 | 0x562cbe | 2 | 2 |
| 10 | 0x562cc0 | 0x562ccf | 1 | 2 |
| 11 | 0x562cd1 | 0x562cdd | 1 | 1 |
| 12 | 0x562d22 | 0x562d32 | 5 | 2 |
| 13 | 0x562d34 | 0x562d39 | 1 | 1 |
| 14 | 0x562d3c | 0x562d49 | 2 | 2 |
| 15 | 0x562d4f | 0x562d58 | 1 | 2 |
| 16 | 0x562d5a | 0x562d5e | 1 | 2 |
| 17 | 0x562d64 | 0x562d64 | 2 | 1 |
| 18 | 0x562d60 | 0x562d62 | 1 | 1 |
| 19 | 0x562d66 | 0x562d6a | 2 | 2 |
| 20 | 0x562d6c | 0x562d6e | 1 | 2 |
| 21 | 0x562d70 | 0x562d77 | 1 | 2 |
| 22 | 0x562d79 | 0x562d87 | 2 | 2 |
| 23 | 0x562d89 | 0x562d9e | 1 | 2 |
| 24 | 0x562da0 | 0x562db5 | 1 | 2 |
| 25 | 0x562db7 | 0x562dcc | 1 | 2 |
| 26 | 0x562dd9 | 0x562e0c | 2 | 2 |
| 27 | 0x562e0e | 0x562e1b | 1 | 2 |
| 28 | 0x562e22 | 0x562e22 | 1 | 1 |
| 29 | 0x562e1d | 0x562e20 | 1 | 1 |
| 30 | 0x562e23 | 0x562e3f | 2 | 1 |
| 31 | 0x562dce | 0x562dd7 | 5 | 1 |
| 32 | 0x562e42 | 0x562e5c | 3 | 1 |
| 33 | 0x562e60 | 0x562e63 | 2 | 2 |
| 34 | 0x562e72 | 0x562e72 | 1 | 1 |
| 35 | 0x562e65 | 0x562e69 | 1 | 2 |
| 36 | 0x562e6b | 0x562e70 | 1 | 1 |
| 37 | 0x562e74 | 0x562e78 | 3 | 2 |
| 38 | 0x562e7a | 0x562e7d | 1 | 2 |
| 39 | 0x562e7f | 0x562e8c | 1 | 1 |
| 40 | 0x562e8f | 0x562e95 | 2 | 2 |
| 41 | 0x562e97 | 0x562ea8 | 1 | 1 |
| 42 | 0x562eb0 | 0x562ebd | 2 | 2 |
| 43 | 0x562ec4 | 0x562ec4 | 2 | 2 |
| 44 | 0x562ed0 | 0x562edc | 1 | 2 |
| 45 | 0x562efa | 0x562f15 | 1 | 1 |
| 46 | 0x562ede | 0x562ee2 | 1 | 1 |
| 47 | 0x562ee4 | 0x562ee6 | 1 | 2 |
| 48 | 0x562ee8 | 0x562eed | 3 | 2 |
| 49 | 0x562eef | 0x562f22 | 4 | 2 |
| 50 | 0x562f24 | 0x562f2f | 1 | 2 |
| 51 | 0x562f31 | 0x562f40 | 1 | 0 |
| 52 | 0x562f41 | 0x562f46 | 1 | 1 |
| 53 | 0x562f4c | 0x562f53 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar10` | local | 2 |
| `bVar2` | local | 11 |
| `bVar3` | local | 4 |
| `bVar5` | local | 4 |
| `cVar4` | local | 5 |
| `fVar1` | local | 6 |
| `iVar6` | local | 8 |
| `in_ECX` | local | 1 |
| `puVar7` | local | 1 |
| `puVar9` | local | 3 |
| `uVar8` | local | 8 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x10000272, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x55c410, 8) |
| call_arg | callee: (ram, 0x55a070, 8) |
| global_write | addr: (unique, 0x1000026e, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x56e0d0, 8) |
| call_arg | callee: (ram, 0x56e0d0, 8) |
| call_arg | callee: (ram, 0x6d2370, 8) |
| call_arg | callee: (ram, 0x56e0d0, 8) |
| call_arg | callee: (ram, 0x56e0d0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x56e010, 8) |
| call_arg | callee: (ram, 0x5625f0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (register, 0x4, 4) |
| call_arg | callee: (ram, 0x561c90, 8) |
| call_arg | callee: (ram, 0x441770, 8) |
| call_arg | callee: (ram, 0x562760, 8) |
| call_arg | callee: (ram, 0x821982, 8) |
| global_write | addr: (unique, 0x1000028a, 4) |
| call_arg | callee: (ram, 0x821982, 8) |
| global_write | addr: (unique, 0x7d00, 4) |
| global_write | addr: (unique, 0x7d00, 4) |
| call_arg | callee: (ram, 0x561c90, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_00562c90["FUN_00562c90"]
    thunk_FUN_00408235_callee["thunk_FUN_00408235"]
    FUN_00562c90 -->|"call"| thunk_FUN_00408235_callee
    FUN_0055a070_callee["FUN_0055a070"]
    FUN_00562c90 -->|"call"| FUN_0055a070_callee
    FUN_0056e0d0_callee["FUN_0056e0d0"]
    FUN_00562c90 -->|"call"| FUN_0056e0d0_callee
    FUN_0056e0d0_callee["FUN_0056e0d0"]
    FUN_00562c90 -->|"call"| FUN_0056e0d0_callee
    FUN_006d2370_callee["FUN_006d2370"]
    FUN_00562c90 -->|"call"| FUN_006d2370_callee
    FUN_0056e0d0_callee["FUN_0056e0d0"]
    FUN_00562c90 -->|"call"| FUN_0056e0d0_callee
    FUN_0056e0d0_callee["FUN_0056e0d0"]
    FUN_00562c90 -->|"call"| FUN_0056e0d0_callee
    FUN_0056e010_callee["FUN_0056e010"]
    FUN_00562c90 -->|"call"| FUN_0056e010_callee
    FUN_005625f0_callee["FUN_005625f0"]
    FUN_00562c90 -->|"call"| FUN_005625f0_callee
    FUN_00561c90_callee["FUN_00561c90"]
    FUN_00562c90 -->|"call"| FUN_00561c90_callee
    FUN_00441770_callee["FUN_00441770"]
    FUN_00562c90 -->|"call"| FUN_00441770_callee
    FUN_00562760_callee["FUN_00562760"]
    FUN_00562c90 -->|"call"| FUN_00562760_callee
    FID_conflict__wprintf_callee["FID_conflict:_wprintf"]
    FUN_00562c90 -->|"call"| FID_conflict__wprintf_callee
    FID_conflict__wprintf_callee["FID_conflict:_wprintf"]
    FUN_00562c90 -->|"call"| FID_conflict__wprintf_callee
    FUN_00561c90_callee["FUN_00561c90"]
    FUN_00562c90 -->|"call"| FUN_00561c90_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `thunk_FUN_00408235` | `—` | `0x55c410` | `0x562cf9` | No | Yes | FUN_00408235 |
| `FUN_0055a070` | `—` | `0x55a070` | `0x562d16` | No | No |  |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x562d7d` | No | No |  |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x562d8d` | No | No |  |
| `FUN_006d2370` | `—` | `0x6d2370` | `0x562d97` | No | No |  |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x562da4` | No | No |  |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x562dbb` | No | No |  |
| `FUN_0056e010` | `—` | `0x56e010` | `0x562de0` | No | No |  |
| `FUN_005625f0` | `—` | `0x5625f0` | `0x562e02` | No | No |  |
| `FUN_00561c90` | `—` | `0x561c90` | `0x562e33` | No | No |  |
| `FUN_00441770` | `—` | `0x441770` | `0x562e3a` | No | No |  |
| `FUN_00562760` | `—` | `0x562760` | `0x562e44` | No | No |  |
| `FID_conflict:_wprintf` | `—` | `0x821982` | `0x562e84` | No | No |  |
| `FID_conflict:_wprintf` | `—` | `0x821982` | `0x562e9c` | No | No |  |
| `FUN_00561c90` | `—` | `0x561c90` | `0x562f26` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x60ebcc` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
