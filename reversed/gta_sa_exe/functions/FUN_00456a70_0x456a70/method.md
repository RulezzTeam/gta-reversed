# Function: `FUN_00456a70`

| Property | Value |
| -------- | ----- |
| **Address** | `0x456a70` |
| **Signature** | `undefined FUN_00456a70(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 21 | **Edges:** 31

```mermaid
flowchart TD
    BB0["Block 0\n0x456a70\n0x456a88"]
    BB1["Block 1\n0x456a90\n0x456a94"]
    BB2["Block 2\n0x456a9a\n0x456aa1"]
    BB3["Block 3\n0x456aa8\n0x456aa8"]
    BB4["Block 4\n0x456aa3\n0x456aa6"]
    BB5["Block 5\n0x456aad\n0x456b35"]
    BB6["Block 6\n0x456b3b\n0x456b97"]
    BB7["Block 7\n0x456b99\n0x456ba0"]
    BB8["Block 8\n0x456ba2\n0x456bbd"]
    BB9["Block 9\n0x456bbf\n0x456bcc"]
    BB10["Block 10\n0x456bce\n0x456bd4"]
    BB11["Block 11\n0x456bd8\n0x456be2"]
    BB12["Block 12\n0x456be8\n0x456bea"]
    BB13["Block 13\n0x456bf0\n0x456c26"]
    BB14["Block 14\n0x456c28\n0x456c36"]
    BB15["Block 15\n0x456c38\n0x456c3c"]
    BB16["Block 16\n0x456c3e\n0x456c3e"]
    BB17["Block 17\n0x456c45\n0x456ca6"]
    BB18["Block 18\n0x456ce6\n0x456d1b"]
    BB19["Block 19\n0x456d1e\n0x456d24"]
    BB20["Block 20\n0x456ca8\n0x456ce5"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB11
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB11
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB11
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB11
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB1
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB19
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB17
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB20
    BB18 -->|"fallthrough"| BB19
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x456a70 | 0x456a88 | 0 | 1 |
| 1 | 0x456a90 | 0x456a94 | 2 | 2 |
| 2 | 0x456a9a | 0x456aa1 | 1 | 2 |
| 3 | 0x456aa8 | 0x456aa8 | 1 | 1 |
| 4 | 0x456aa3 | 0x456aa6 | 1 | 1 |
| 5 | 0x456aad | 0x456b35 | 2 | 2 |
| 6 | 0x456b3b | 0x456b97 | 1 | 2 |
| 7 | 0x456b99 | 0x456ba0 | 1 | 2 |
| 8 | 0x456ba2 | 0x456bbd | 1 | 2 |
| 9 | 0x456bbf | 0x456bcc | 2 | 2 |
| 10 | 0x456bce | 0x456bd4 | 1 | 1 |
| 11 | 0x456bd8 | 0x456be2 | 6 | 2 |
| 12 | 0x456be8 | 0x456bea | 1 | 2 |
| 13 | 0x456bf0 | 0x456c26 | 1 | 2 |
| 14 | 0x456c28 | 0x456c36 | 1 | 2 |
| 15 | 0x456c38 | 0x456c3c | 1 | 1 |
| 16 | 0x456c3e | 0x456c3e | 2 | 1 |
| 17 | 0x456c45 | 0x456ca6 | 2 | 2 |
| 18 | 0x456ce6 | 0x456d1b | 1 | 1 |
| 19 | 0x456d1e | 0x456d24 | 2 | 0 |
| 20 | 0x456ca8 | 0x456ce5 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar2` | local | 2 |
| `fStack_18` | local | 23 |
| `fStack_1c` | local | 23 |
| `fStack_20` | local | 23 |
| `fStack_24` | local | 23 |
| `fStack_2c` | local | 9 |
| `fStack_4` | local | 23 |
| `fVar1` | local | 2 |
| `fVar8` | local | 2 |
| `fVar9` | local | 1 |
| `iVar5` | local | 4 |
| `iVar7` | local | 9 |
| `pfVar3` | local | 3 |
| `psVar6` | local | 3 |
| `uVar4` | local | 2 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x50ad20, 8) |
| call_arg | callee: (ram, 0x420c40, 8) |
| call_arg | callee: (ram, 0x420c40, 8) |
| call_arg | callee: (ram, 0x587c60, 8) |
| call_arg | callee: (ram, 0x563280, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x506ea0, 8) |
| call_arg | callee: (ram, 0x55c180, 8) |
| call_arg | callee: (ram, 0x558e40, 8) |
| call_arg | callee: (ram, 0x558e40, 8) |
| call_arg | callee: (ram, 0x447b80, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x558e40, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x558e40, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x447b80, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00456a70["FUN_00456a70"]
    FUN_0073c1f0_caller["FUN_0073c1f0"]
    FUN_0073c1f0_caller --> FUN_00456a70
    FUN_0050ad20_callee["FUN_0050ad20"]
    FUN_00456a70 -->|"call"| FUN_0050ad20_callee
    FUN_00420c40_callee["FUN_00420c40"]
    FUN_00456a70 -->|"call"| FUN_00420c40_callee
    FUN_00420c40_callee["FUN_00420c40"]
    FUN_00456a70 -->|"call"| FUN_00420c40_callee
    FUN_00587c60_callee["FUN_00587c60"]
    FUN_00456a70 -->|"call"| FUN_00587c60_callee
    FUN_00563280_callee["FUN_00563280"]
    FUN_00456a70 -->|"call"| FUN_00563280_callee
    None_callee[""]
    FUN_00456a70 --->|"indirect"| None_callee
    FUN_00506ea0_callee["FUN_00506ea0"]
    FUN_00456a70 -->|"call"| FUN_00506ea0_callee
    FUN_0055c180_callee["FUN_0055c180"]
    FUN_00456a70 -->|"call"| FUN_0055c180_callee
    FUN_00558e40_callee["FUN_00558e40"]
    FUN_00456a70 -->|"call"| FUN_00558e40_callee
    FUN_00558e40_callee["FUN_00558e40"]
    FUN_00456a70 -->|"call"| FUN_00558e40_callee
    thunk_FUN_0156cc60_callee["thunk_FUN_0156cc60"]
    FUN_00456a70 -->|"call"| thunk_FUN_0156cc60_callee
    FUN_00558e40_callee["FUN_00558e40"]
    FUN_00456a70 -->|"call"| FUN_00558e40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_00456a70 -->|"call"| FUN_00821b40_callee
    FUN_00558e40_callee["FUN_00558e40"]
    FUN_00456a70 -->|"call"| FUN_00558e40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_00456a70 -->|"call"| FUN_00821b40_callee
    thunk_FUN_0156cc60_callee["thunk_FUN_0156cc60"]
    FUN_00456a70 -->|"call"| thunk_FUN_0156cc60_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0073c1f0` | `—` | `0x73c1f0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0050ad20` | `—` | `0x50ad20` | `0x456b1b` | No | No |  |
| `FUN_00420c40` | `—` | `0x420c40` | `0x456b90` | No | No |  |
| `FUN_00420c40` | `—` | `0x420c40` | `0x456bb6` | No | No |  |
| `FUN_00587c60` | `—` | `0x587c60` | `0x456c19` | No | No |  |
| `FUN_00563280` | `—` | `0x563280` | `0x456c29` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x456c3c` | Yes | No |  |
| `FUN_00506ea0` | `—` | `0x506ea0` | `0x456c6e` | No | No |  |
| `FUN_0055c180` | `—` | `0x55c180` | `0x456c7d` | No | No |  |
| `FUN_00558e40` | `—` | `0x558e40` | `0x456c87` | No | No |  |
| `FUN_00558e40` | `—` | `0x558e40` | `0x456c95` | No | No |  |
| `thunk_FUN_0156cc60` | `—` | `0x447b80` | `0x456cb6` | No | Yes | FUN_0156cc60 |
| `FUN_00558e40` | `—` | `0x558e40` | `0x456ceb` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x456cf3` | No | No |  |
| `FUN_00558e40` | `—` | `0x558e40` | `0x456d03` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x456d0b` | No | No |  |
| `thunk_FUN_0156cc60` | `—` | `0x447b80` | `0x456d16` | No | Yes | FUN_0156cc60 |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x73c243` | FUN_0073c1f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
