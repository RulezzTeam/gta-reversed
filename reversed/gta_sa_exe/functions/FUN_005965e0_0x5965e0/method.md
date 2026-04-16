# Function: `FUN_005965e0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5965e0` |
| **Signature** | `undefined FUN_005965e0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 25 | **Edges:** 37

```mermaid
flowchart TD
    BB0["Block 0\n0x5965e0\n0x596626"]
    BB1["Block 1\n0x596628\n0x596636"]
    BB2["Block 2\n0x59663b\n0x5966a0"]
    BB3["Block 3\n0x5966a2\n0x5966af"]
    BB4["Block 4\n0x5966b1\n0x5966c0"]
    BB5["Block 5\n0x5966c2\n0x5966ed"]
    BB6["Block 6\n0x5966f5\n0x59670b"]
    BB7["Block 7\n0x5966ef\n0x5966f3"]
    BB8["Block 8\n0x596711\n0x596719"]
    BB9["Block 9\n0x596725\n0x596729"]
    BB10["Block 10\n0x596736\n0x59673b"]
    BB11["Block 11\n0x59673d\n0x596747"]
    BB12["Block 12\n0x59674c\n0x59674e"]
    BB13["Block 13\n0x596749\n0x59674a"]
    BB14["Block 14\n0x596751\n0x596751"]
    BB15["Block 15\n0x59672b\n0x596734"]
    BB16["Block 16\n0x596756\n0x59677d"]
    BB17["Block 17\n0x59677f\n0x5967c8"]
    BB18["Block 18\n0x5967d4\n0x5967d4"]
    BB19["Block 19\n0x5967ca\n0x5967d2"]
    BB20["Block 20\n0x5967d6\n0x5967ef"]
    BB21["Block 21\n0x5967f4\n0x5967fa"]
    BB22["Block 22\n0x5967fc\n0x596803"]
    BB23["Block 23\n0x596808\n0x59680f"]
    BB24["Block 24\n0x596815\n0x596827"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB8
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB8
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB8
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB24
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB15
    BB10 -->|"branch false"| BB14
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB13
    BB12 -->|"fallthrough"| BB14
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"fallthrough"| BB16
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB21
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB20
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5965e0 | 0x596626 | 0 | 2 |
| 1 | 0x596628 | 0x596636 | 1 | 1 |
| 2 | 0x59663b | 0x5966a0 | 2 | 2 |
| 3 | 0x5966a2 | 0x5966af | 1 | 2 |
| 4 | 0x5966b1 | 0x5966c0 | 1 | 2 |
| 5 | 0x5966c2 | 0x5966ed | 1 | 2 |
| 6 | 0x5966f5 | 0x59670b | 1 | 1 |
| 7 | 0x5966ef | 0x5966f3 | 1 | 1 |
| 8 | 0x596711 | 0x596719 | 5 | 2 |
| 9 | 0x596725 | 0x596729 | 2 | 2 |
| 10 | 0x596736 | 0x59673b | 1 | 2 |
| 11 | 0x59673d | 0x596747 | 1 | 2 |
| 12 | 0x59674c | 0x59674e | 1 | 1 |
| 13 | 0x596749 | 0x59674a | 1 | 1 |
| 14 | 0x596751 | 0x596751 | 3 | 1 |
| 15 | 0x59672b | 0x596734 | 1 | 1 |
| 16 | 0x596756 | 0x59677d | 2 | 2 |
| 17 | 0x59677f | 0x5967c8 | 1 | 2 |
| 18 | 0x5967d4 | 0x5967d4 | 1 | 1 |
| 19 | 0x5967ca | 0x5967d2 | 1 | 1 |
| 20 | 0x5967d6 | 0x5967ef | 2 | 1 |
| 21 | 0x5967f4 | 0x5967fa | 2 | 2 |
| 22 | 0x5967fc | 0x596803 | 1 | 1 |
| 23 | 0x596808 | 0x59680f | 2 | 2 |
| 24 | 0x596815 | 0x596827 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar1` | local | 4 |
| `iStack_30` | local | 3 |
| `iVar3` | local | 8 |
| `iVar4` | local | 10 |
| `iVar6` | local | 1 |
| `in_ECX` | local | 1 |
| `puStack_8` | local | 32 |
| `puVar2` | local | 1 |
| `pvStack_c` | local | 33 |
| `uStack_1c` | local | 31 |
| `uStack_20` | local | 31 |
| `uStack_24` | local | 31 |
| `uStack_2c` | local | 4 |
| `uStack_4` | local | 33 |
| `uVar5` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x40bbb0, 8) |
| call_arg | callee: (ram, 0x40ea10, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x54f560, 8) |
| call_arg | callee: (ram, 0x54f1b0, 8) |
| call_arg | callee: (ram, 0x59c890, 8) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x60f8d0, 8) |
| call_arg | callee: (ram, 0x611550, 8) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x611550, 8) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x407fb0, 8) |
| call_arg | callee: (ram, 0x612710, 8) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x46ced0, 8) |
| call_arg | callee: (ram, 0x5e47e0, 8) |
| call_arg | callee: (ram, 0x600b50, 8) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x674fc0, 8) |
| call_arg | callee: (ram, 0x681af0, 8) |
| call_arg | callee: (ram, 0x594e30, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005965e0["FUN_005965e0"]
    FUN_00596890_caller["FUN_00596890"]
    FUN_00596890_caller --> FUN_005965e0
    FUN_0040bbb0_callee["FUN_0040bbb0"]
    FUN_005965e0 -->|"call"| FUN_0040bbb0_callee
    thunk_FUN_0040ea15_callee["thunk_FUN_0040ea15"]
    FUN_005965e0 -->|"call"| thunk_FUN_0040ea15_callee
    FUN_0054f560_callee["FUN_0054f560"]
    FUN_005965e0 -->|"call"| FUN_0054f560_callee
    FUN_0054f1b0_callee["FUN_0054f1b0"]
    FUN_005965e0 -->|"call"| FUN_0054f1b0_callee
    FUN_0059c890_callee["FUN_0059c890"]
    FUN_005965e0 -->|"call"| FUN_0059c890_callee
    _rand_callee["_rand"]
    FUN_005965e0 -->|"call"| _rand_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_005965e0 -->|"call"| FUN_00821b40_callee
    FUN_0060f8d0_callee["FUN_0060f8d0"]
    FUN_005965e0 -->|"call"| FUN_0060f8d0_callee
    thunk_FUN_005de5a0_callee["thunk_FUN_005de5a0"]
    FUN_005965e0 -->|"call"| thunk_FUN_005de5a0_callee
    _rand_callee["_rand"]
    FUN_005965e0 -->|"call"| _rand_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_005965e0 -->|"call"| FUN_00821b40_callee
    _rand_callee["_rand"]
    FUN_005965e0 -->|"call"| _rand_callee
    thunk_FUN_005de5a0_callee["thunk_FUN_005de5a0"]
    FUN_005965e0 -->|"call"| thunk_FUN_005de5a0_callee
    _rand_callee["_rand"]
    FUN_005965e0 -->|"call"| _rand_callee
    FUN_00407fb0_callee["FUN_00407fb0"]
    FUN_005965e0 -->|"call"| FUN_00407fb0_callee
    thunk_FUN_004018c3_callee["thunk_FUN_004018c3"]
    FUN_005965e0 -->|"call"| thunk_FUN_004018c3_callee
    thunk_FUN_01562360_callee["thunk_FUN_01562360"]
    FUN_005965e0 -->|"call"| thunk_FUN_01562360_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00596890` | `—` | `0x596890` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0040bbb0` | `—` | `0x40bbb0` | `0x596601` | No | No |  |
| `thunk_FUN_0040ea15` | `—` | `0x40ea10` | `0x596607` | No | Yes | FUN_0040ea15 |
| `FUN_0054f560` | `—` | `0x54f560` | `0x59662a` | No | No |  |
| `FUN_0054f1b0` | `—` | `0x54f1b0` | `0x596636` | No | No |  |
| `FUN_0059c890` | `—` | `0x59c890` | `0x596649` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x596665` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x596683` | No | No |  |
| `FUN_0060f8d0` | `—` | `0x60f8d0` | `0x5966a2` | No | No |  |
| `thunk_FUN_005de5a0` | `—` | `0x611550` | `0x5966b5` | No | Yes | FUN_005de5a0 |
| `_rand` | `—` | `0x821b1e` | `0x5966c7` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x5966e5` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x5966f5` | No | No |  |
| `thunk_FUN_005de5a0` | `—` | `0x611550` | `0x59672f` | No | Yes | FUN_005de5a0 |
| `_rand` | `—` | `0x821b1e` | `0x59673d` | No | No |  |
| `FUN_00407fb0` | `—` | `0x407fb0` | `0x596751` | No | No |  |
| `thunk_FUN_004018c3` | `—` | `0x612710` | `0x59676f` | No | Yes | FUN_004018c3 |
| `thunk_FUN_01562360` | `—` | `0x46ced0` | `0x596793` | No | Yes | FUN_01562360 |
| `FUN_005e47e0` | `—` | `0x5e47e0` | `0x59679e` | No | No |  |
| `FUN_00600b50` | `—` | `0x600b50` | `0x5967af` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x5967b6` | No | No |  |
| `FUN_00674fc0` | `—` | `0x674fc0` | `0x5967cd` | No | No |  |
| `FUN_00681af0` | `—` | `0x681af0` | `0x5967ef` | No | No |  |
| `FUN_00594e30` | `—` | `0x594e30` | `0x596803` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5968aa` | FUN_00596890 | — | UNCONDITIONAL_CALL | Yes | Yes |
