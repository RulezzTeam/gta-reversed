# Function: `FUN_0042c740`

| Property | Value |
| -------- | ----- |
| **Address** | `0x42c740` |
| **Signature** | `undefined FUN_0042c740(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 35 | **Edges:** 51

```mermaid
flowchart TD
    BB0["Block 0\n0x42c740\n0x42c7c5"]
    BB1["Block 1\n0x42c7d0\n0x42c7e3"]
    BB2["Block 2\n0x42c7e9\n0x42c83e"]
    BB3["Block 3\n0x42c845\n0x42c845"]
    BB4["Block 4\n0x42c840\n0x42c843"]
    BB5["Block 5\n0x42c848\n0x42c8b1"]
    BB6["Block 6\n0x42c8b3\n0x42c8ba"]
    BB7["Block 7\n0x42c8be\n0x42c8e8"]
    BB8["Block 8\n0x42c8ea\n0x42c900"]
    BB9["Block 9\n0x42c902\n0x42c902"]
    BB10["Block 10\n0x42c904\n0x42c917"]
    BB11["Block 11\n0x42c919\n0x42c919"]
    BB12["Block 12\n0x42c91b\n0x42c926"]
    BB13["Block 13\n0x42c928\n0x42c92f"]
    BB14["Block 14\n0x42c933\n0x42c944"]
    BB15["Block 15\n0x42c951\n0x42c989"]
    BB16["Block 16\n0x42cb98\n0x42cb9e"]
    BB17["Block 17\n0x42c98f\n0x42c991"]
    BB18["Block 18\n0x42c997\n0x42ca22"]
    BB19["Block 19\n0x42ca25\n0x42ca42"]
    BB20["Block 20\n0x42ca55\n0x42ca5b"]
    BB21["Block 21\n0x42ca44\n0x42ca53"]
    BB22["Block 22\n0x42ca5e\n0x42caa9"]
    BB23["Block 23\n0x42cab4\n0x42cab6"]
    BB24["Block 24\n0x42cab8\n0x42caba"]
    BB25["Block 25\n0x42caab\n0x42cab2"]
    BB26["Block 26\n0x42cabf\n0x42caea"]
    BB27["Block 27\n0x42cafc\n0x42cafc"]
    BB28["Block 28\n0x42caec\n0x42cafa"]
    BB29["Block 29\n0x42cafe\n0x42cb48"]
    BB30["Block 30\n0x42cb4a\n0x42cb4a"]
    BB31["Block 31\n0x42cb50\n0x42cb96"]
    BB32["Block 32\n0x42c946\n0x42c94c"]
    BB33["Block 33\n0x42cba0\n0x42cbaf"]
    BB34["Block 34\n0x42cbb6\n0x42cbcf"]
    BB0 -->|"branch false"| BB34
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB33
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB14
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB32
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB17
    BB16 -->|"fallthrough"| BB33
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB22
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB25
    BB23 -->|"branch false"| BB26
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB26
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB29
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"fallthrough"| BB33
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"branch false"| BB34
    BB33 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x42c740 | 0x42c7c5 | 0 | 2 |
| 1 | 0x42c7d0 | 0x42c7e3 | 2 | 2 |
| 2 | 0x42c7e9 | 0x42c83e | 1 | 2 |
| 3 | 0x42c845 | 0x42c845 | 1 | 1 |
| 4 | 0x42c840 | 0x42c843 | 1 | 1 |
| 5 | 0x42c848 | 0x42c8b1 | 2 | 2 |
| 6 | 0x42c8b3 | 0x42c8ba | 1 | 1 |
| 7 | 0x42c8be | 0x42c8e8 | 2 | 2 |
| 8 | 0x42c8ea | 0x42c900 | 1 | 2 |
| 9 | 0x42c902 | 0x42c902 | 1 | 1 |
| 10 | 0x42c904 | 0x42c917 | 2 | 2 |
| 11 | 0x42c919 | 0x42c919 | 1 | 1 |
| 12 | 0x42c91b | 0x42c926 | 2 | 2 |
| 13 | 0x42c928 | 0x42c92f | 1 | 1 |
| 14 | 0x42c933 | 0x42c944 | 3 | 2 |
| 15 | 0x42c951 | 0x42c989 | 1 | 2 |
| 16 | 0x42cb98 | 0x42cb9e | 1 | 1 |
| 17 | 0x42c98f | 0x42c991 | 1 | 2 |
| 18 | 0x42c997 | 0x42ca22 | 1 | 1 |
| 19 | 0x42ca25 | 0x42ca42 | 2 | 2 |
| 20 | 0x42ca55 | 0x42ca5b | 1 | 1 |
| 21 | 0x42ca44 | 0x42ca53 | 1 | 1 |
| 22 | 0x42ca5e | 0x42caa9 | 2 | 2 |
| 23 | 0x42cab4 | 0x42cab6 | 1 | 2 |
| 24 | 0x42cab8 | 0x42caba | 1 | 1 |
| 25 | 0x42caab | 0x42cab2 | 1 | 1 |
| 26 | 0x42cabf | 0x42caea | 3 | 2 |
| 27 | 0x42cafc | 0x42cafc | 1 | 1 |
| 28 | 0x42caec | 0x42cafa | 1 | 1 |
| 29 | 0x42cafe | 0x42cb48 | 2 | 2 |
| 30 | 0x42cb4a | 0x42cb4a | 1 | 1 |
| 31 | 0x42cb50 | 0x42cb96 | 2 | 1 |
| 32 | 0x42c946 | 0x42c94c | 1 | 1 |
| 33 | 0x42cba0 | 0x42cbaf | 4 | 2 |
| 34 | 0x42cbb6 | 0x42cbcf | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `asStack_90` | local | 25 |
| `cVar10` | local | 5 |
| `cVar4` | local | 2 |
| `fStack_3c` | local | 25 |
| `fStack_50` | local | 26 |
| `fStack_5c` | local | 26 |
| `fStack_68` | local | 26 |
| `fStack_6c` | local | 26 |
| `fStack_70` | local | 26 |
| `fStack_74` | local | 26 |
| `fStack_7c` | local | 26 |
| `fStack_80` | local | 26 |
| `fStack_84` | local | 26 |
| `fStack_94` | local | 27 |
| `fStack_98` | local | 26 |
| `fStack_9c` | local | 26 |
| `fStack_a8` | local | 5 |
| `fVar1` | local | 6 |
| `fVar11` | local | 1 |
| `fVar2` | local | 1 |
| `fVar3` | local | 4 |
| `iStack_88` | local | 23 |
| `iStack_a0` | local | 3 |
| `iVar5` | local | 3 |
| `iVar9` | local | 3 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `pfVar7` | local | 4 |
| `piStack_8c` | local | 28 |
| `piVar6` | local | 1 |
| `puStack_8` | local | 25 |
| `pvStack_c` | local | 26 |
| `uStack_4` | local | 26 |
| `uVar8` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | undefined4 |
| parameter | param_1 | int * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x421440, 8) |
| call_arg | callee: (ram, 0x5674e0, 8) |
| call_arg | callee: (ram, 0x5674e0, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x568b80, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x41ccb0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x59bbc0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x563220, 8) |
| call_arg | callee: (ram, 0x6beeb0, 8) |
| call_arg | callee: (ram, 0x6af420, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_0042c740["FUN_0042c740"]
    FUN_00430056_caller["FUN_00430056"]
    FUN_00430056_caller --> FUN_0042c740
    _rand_callee["_rand"]
    FUN_0042c740 -->|"call"| _rand_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_0042c740 -->|"call"| FUN_00821b40_callee
    thunk_FUN_00401438_callee["thunk_FUN_00401438"]
    FUN_0042c740 -->|"call"| thunk_FUN_00401438_callee
    FUN_005674e0_callee["FUN_005674e0"]
    FUN_0042c740 -->|"call"| FUN_005674e0_callee
    FUN_005674e0_callee["FUN_005674e0"]
    FUN_0042c740 -->|"call"| FUN_005674e0_callee
    None_callee[""]
    FUN_0042c740 --->|"indirect"| None_callee
    None_callee[""]
    FUN_0042c740 --->|"indirect"| None_callee
    FUN_00568b80_callee["FUN_00568b80"]
    FUN_0042c740 -->|"call"| FUN_00568b80_callee
    FUN_0041ccb0_callee["FUN_0041ccb0"]
    FUN_0042c740 -->|"call"| FUN_0041ccb0_callee
    FUN_0059bbc0_callee["FUN_0059bbc0"]
    FUN_0042c740 -->|"call"| FUN_0059bbc0_callee
    FUN_00563220_callee["FUN_00563220"]
    FUN_0042c740 -->|"call"| FUN_00563220_callee
    FUN_006beeb0_callee["FUN_006beeb0"]
    FUN_0042c740 -->|"call"| FUN_006beeb0_callee
    thunk_FUN_00401c57_callee["thunk_FUN_00401c57"]
    FUN_0042c740 -->|"call"| thunk_FUN_00401c57_callee
    FUN_004217c0_callee["FUN_004217c0"]
    FUN_0042c740 -->|"call"| FUN_004217c0_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_0042c740 -->|"call"| FUN_0061a5a0_callee
    FUN_0063cb10_callee["FUN_0063cb10"]
    FUN_0042c740 -->|"call"| FUN_0063cb10_callee
    FUN_00681af0_callee["FUN_00681af0"]
    FUN_0042c740 -->|"call"| FUN_00681af0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00430056` | `—` | `0x430056` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_rand` | `—` | `0x821b1e` | `0x42c76b` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x42c789` | No | No |  |
| `thunk_FUN_00401438` | `—` | `0x421440` | `0x42c7d7` | No | Yes | FUN_00401438 |
| `FUN_005674e0` | `—` | `0x5674e0` | `0x42c8a7` | No | No |  |
| `FUN_005674e0` | `—` | `0x5674e0` | `0x42c8de` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x42c94a` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x42c953` | Yes | No |  |
| `FUN_00568b80` | `—` | `0x568b80` | `0x42c97c` | No | No |  |
| `FUN_0041ccb0` | `—` | `0x41ccb0` | `0x42c9c7` | No | No |  |
| `FUN_0059bbc0` | `—` | `0x59bbc0` | `0x42ca2c` | No | No |  |
| `FUN_00563220` | `—` | `0x563220` | `0x42ca98` | No | No |  |
| `FUN_006beeb0` | `—` | `0x6beeb0` | `0x42caad` | No | No |  |
| `thunk_FUN_00401c57` | `—` | `0x6af420` | `0x42caba` | No | Yes | FUN_00401c57 |
| `FUN_004217c0` | `—` | `0x4217c0` | `0x42cace` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x42cad5` | No | No |  |
| `FUN_0063cb10` | `—` | `0x63cb10` | `0x42caf5` | No | No |  |
| `FUN_00681af0` | `—` | `0x681af0` | `0x42cb1c` | No | No |  |
| `FUN_00571b70` | `—` | `0x571b70` | `0x42cb8b` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x42cb9e` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x431dcc` | FUN_00430056 | — | UNCONDITIONAL_CALL | Yes | Yes |
