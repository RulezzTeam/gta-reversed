# Function: `FUN_00616470`

| Property | Value |
| -------- | ----- |
| **Address** | `0x616470` |
| **Signature** | `undefined FUN_00616470(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 23 | **Edges:** 38

```mermaid
flowchart TD
    BB0["Block 0\n0x616470\n0x616486"]
    BB1["Block 1\n0x61648c\n0x6164c1"]
    BB2["Block 2\n0x6164c7\n0x616502"]
    BB3["Block 3\n0x616502\n0x616502"]
    BB4["Block 4\n0x616516\n0x616519"]
    BB5["Block 5\n0x61651f\n0x616555"]
    BB6["Block 6\n0x61655b\n0x616573"]
    BB7["Block 7\n0x616579\n0x6165bb"]
    BB8["Block 8\n0x6165c0\n0x6165c2"]
    BB9["Block 9\n0x6165c4\n0x6165da"]
    BB10["Block 10\n0x6165e0\n0x6165e0"]
    BB11["Block 11\n0x6165dc\n0x6165de"]
    BB12["Block 12\n0x6165e1\n0x6165e8"]
    BB13["Block 13\n0x6165ea\n0x6165f0"]
    BB14["Block 14\n0x6165f2\n0x6165f8"]
    BB15["Block 15\n0x616600\n0x616602"]
    BB16["Block 16\n0x616604\n0x61661a"]
    BB17["Block 17\n0x616620\n0x616620"]
    BB18["Block 18\n0x61661c\n0x61661e"]
    BB19["Block 19\n0x616621\n0x616627"]
    BB20["Block 20\n0x616629\n0x61662b"]
    BB21["Block 21\n0x61662d\n0x61662d"]
    BB22["Block 22\n0x61663b\n0x616642"]
    BB0 -->|"branch false"| BB22
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB22
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB22
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB22
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB3
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB3
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB13
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB13
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB11
    BB10 -->|"fallthrough"| BB12
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB8
    BB13 -->|"branch false"| BB3
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB3
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB21
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB18
    BB17 -->|"fallthrough"| BB19
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB15
    BB20 -->|"branch false"| BB3
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x616470 | 0x616486 | 0 | 2 |
| 1 | 0x61648c | 0x6164c1 | 1 | 2 |
| 2 | 0x6164c7 | 0x616502 | 1 | 1 |
| 3 | 0x616502 | 0x616502 | 7 | 2 |
| 4 | 0x616516 | 0x616519 | 1 | 2 |
| 5 | 0x61651f | 0x616555 | 1 | 2 |
| 6 | 0x61655b | 0x616573 | 1 | 2 |
| 7 | 0x616579 | 0x6165bb | 1 | 2 |
| 8 | 0x6165c0 | 0x6165c2 | 2 | 2 |
| 9 | 0x6165c4 | 0x6165da | 1 | 2 |
| 10 | 0x6165e0 | 0x6165e0 | 1 | 1 |
| 11 | 0x6165dc | 0x6165de | 1 | 1 |
| 12 | 0x6165e1 | 0x6165e8 | 2 | 2 |
| 13 | 0x6165ea | 0x6165f0 | 3 | 2 |
| 14 | 0x6165f2 | 0x6165f8 | 1 | 2 |
| 15 | 0x616600 | 0x616602 | 2 | 2 |
| 16 | 0x616604 | 0x61661a | 1 | 2 |
| 17 | 0x616620 | 0x616620 | 1 | 1 |
| 18 | 0x61661c | 0x61661e | 1 | 1 |
| 19 | 0x616621 | 0x616627 | 2 | 2 |
| 20 | 0x616629 | 0x61662b | 1 | 2 |
| 21 | 0x61662d | 0x61662d | 2 | 1 |
| 22 | 0x61663b | 0x616642 | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `auStack_1c` | local | 12 |
| `auStack_20` | local | 12 |
| `bVar1` | local | 8 |
| `cVar2` | local | 2 |
| `fStack_4` | local | 20 |
| `iVar4` | local | 4 |
| `iVar5` | local | 1 |
| `iVar7` | local | 2 |
| `iVar8` | local | 10 |
| `param_1` | param | 4 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `pcVar6` | local | 2 |
| `uStack_14` | local | 19 |
| `uStack_18` | local | 19 |
| `uVar3` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | undefined4 |
| parameter | param_1 | int |
| parameter | param_4 | float |
| parameter | param_3 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6122c0, 8) |
| call_arg | callee: (ram, 0x410860, 8) |
| call_arg | callee: (ram, 0x40ea10, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x615970, 8) |
| call_arg | callee: (ram, 0x44eca0, 8) |
| call_arg | callee: (ram, 0x60fbd0, 8) |
| call_arg | callee: (ram, 0x612710, 8) |
| call_arg | callee: (ram, 0x600b50, 8) |
| call_arg | callee: (ram, 0x4d3a20, 8) |
| call_arg | callee: (ram, 0x8229b6, 8) |
| call_arg | callee: (ram, 0x4d3a20, 8) |
| call_arg | callee: (ram, 0x8229b6, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00616470["FUN_00616470"]
    FUN_0043e8b0_caller["FUN_0043e8b0"]
    FUN_0043e8b0_caller --> FUN_00616470
    FUN_006122c0_callee["FUN_006122c0"]
    FUN_00616470 -->|"call"| FUN_006122c0_callee
    thunk_FUN_00410865_callee["thunk_FUN_00410865"]
    FUN_00616470 -->|"call"| thunk_FUN_00410865_callee
    thunk_FUN_0040ea15_callee["thunk_FUN_0040ea15"]
    FUN_00616470 -->|"call"| thunk_FUN_0040ea15_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_00616470 -->|"call"| FUN_00821b40_callee
    FUN_00615970_callee["FUN_00615970"]
    FUN_00616470 -->|"call"| FUN_00615970_callee
    FUN_0044eca0_callee["FUN_0044eca0"]
    FUN_00616470 -->|"call"| FUN_0044eca0_callee
    FUN_0060fbd0_callee["FUN_0060fbd0"]
    FUN_00616470 -->|"call"| FUN_0060fbd0_callee
    thunk_FUN_004018c3_callee["thunk_FUN_004018c3"]
    FUN_00616470 -->|"call"| thunk_FUN_004018c3_callee
    FUN_00600b50_callee["FUN_00600b50"]
    FUN_00616470 -->|"call"| FUN_00600b50_callee
    FUN_004d3a20_callee["FUN_004d3a20"]
    FUN_00616470 -->|"call"| FUN_004d3a20_callee
    __stricmp_callee["__stricmp"]
    FUN_00616470 -->|"call"| __stricmp_callee
    FUN_004d3a20_callee["FUN_004d3a20"]
    FUN_00616470 -->|"call"| FUN_004d3a20_callee
    __stricmp_callee["__stricmp"]
    FUN_00616470 -->|"call"| __stricmp_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0043e8b0` | `—` | `0x43e8b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_006122c0` | `—` | `0x6122c0` | `0x61648c` | No | No |  |
| `thunk_FUN_00410865` | `—` | `0x410860` | `0x6164ac` | No | Yes | FUN_00410865 |
| `thunk_FUN_0040ea15` | `—` | `0x40ea10` | `0x6164b3` | No | Yes | FUN_0040ea15 |
| `FUN_00821b40` | `—` | `0x821b40` | `0x6164d1` | No | No |  |
| `FUN_00615970` | `—` | `0x615970` | `0x6164f4` | No | No |  |
| `FUN_0044eca0` | `—` | `0x44eca0` | `0x61654e` | No | No |  |
| `FUN_0060fbd0` | `—` | `0x60fbd0` | `0x616569` | No | No |  |
| `thunk_FUN_004018c3` | `—` | `0x612710` | `0x616598` | No | Yes | FUN_004018c3 |
| `FUN_00600b50` | `—` | `0x600b50` | `0x6165ab` | No | No |  |
| `FUN_004d3a20` | `—` | `0x4d3a20` | `0x6165c5` | No | No |  |
| `__stricmp` | `—` | `0x8229b6` | `0x6165d0` | No | No |  |
| `FUN_004d3a20` | `—` | `0x4d3a20` | `0x616605` | No | No |  |
| `__stricmp` | `—` | `0x8229b6` | `0x616610` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x43e983` | FUN_0043e8b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
