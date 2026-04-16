# Function: `FUN_00442060`

| Property | Value |
| -------- | ----- |
| **Address** | `0x442060` |
| **Signature** | `undefined FUN_00442060(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 17 | **Edges:** 23

```mermaid
flowchart TD
    BB0["Block 0\n0x442060\n0x442071"]
    BB1["Block 1\n0x442073\n0x44208c"]
    BB2["Block 2\n0x442091\n0x4420bc"]
    BB3["Block 3\n0x4420be\n0x4420be"]
    BB4["Block 4\n0x4420c3\n0x44214c"]
    BB5["Block 5\n0x44214e\n0x44215c"]
    BB6["Block 6\n0x442162\n0x442189"]
    BB7["Block 7\n0x44218b\n0x44218c"]
    BB8["Block 8\n0x442191\n0x4421ee"]
    BB9["Block 9\n0x4421f0\n0x4421f9"]
    BB10["Block 10\n0x4421fb\n0x44228b"]
    BB11["Block 11\n0x442299\n0x44229d"]
    BB12["Block 12\n0x44228d\n0x442297"]
    BB13["Block 13\n0x4422a0\n0x442353"]
    BB14["Block 14\n0x44236a\n0x442370"]
    BB15["Block 15\n0x442355\n0x442368"]
    BB16["Block 16\n0x442373\n0x4423b8"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB9
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB13
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB16
    BB15 -->|"fallthrough"| BB16
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x442060 | 0x442071 | 0 | 2 |
| 1 | 0x442073 | 0x44208c | 1 | 1 |
| 2 | 0x442091 | 0x4420bc | 2 | 2 |
| 3 | 0x4420be | 0x4420be | 1 | 1 |
| 4 | 0x4420c3 | 0x44214c | 2 | 2 |
| 5 | 0x44214e | 0x44215c | 1 | 1 |
| 6 | 0x442162 | 0x442189 | 2 | 2 |
| 7 | 0x44218b | 0x44218c | 1 | 1 |
| 8 | 0x442191 | 0x4421ee | 2 | 1 |
| 9 | 0x4421f0 | 0x4421f9 | 2 | 2 |
| 10 | 0x4421fb | 0x44228b | 1 | 2 |
| 11 | 0x442299 | 0x44229d | 1 | 1 |
| 12 | 0x44228d | 0x442297 | 1 | 1 |
| 13 | 0x4422a0 | 0x442353 | 2 | 2 |
| 14 | 0x44236a | 0x442370 | 1 | 1 |
| 15 | 0x442355 | 0x442368 | 1 | 1 |
| 16 | 0x442373 | 0x4423b8 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar1` | local | 1 |
| `fStack_4` | local | 27 |
| `fVar3` | local | 1 |
| `iVar4` | local | 4 |
| `iVar6` | local | 3 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `pbVar2` | local | 1 |
| `piVar5` | local | 4 |
| `uStack_8` | local | 27 |
| `unaff_retaddr` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_4 | float |
| parameter | param_3 | undefined4 |
| parameter | param_2 | undefined4 |
| parameter | param_1 | int * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x50bf00, 8) |
| call_arg | callee: (ram, 0x50ac20, 8) |
| call_arg | callee: (ram, 0x53fb70, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x55cfc0, 8) |
| call_arg | callee: (ram, 0x609ff0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x71d780, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x60a070, 8) |
| call_arg | callee: (ram, 0x60a530, 8) |
| global_write | addr: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x5393f0, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x4e2a70, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x571a00, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x562400, 8) |
| call_arg | callee: (ram, 0x5ded50, 8) |
| call_arg | callee: (ram, 0x56e870, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x609c80, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_00442060["FUN_00442060"]
    FUN_00442ad0_caller["FUN_00442ad0"]
    FUN_00442ad0_caller --> FUN_00442060
    FUN_0050bf00_callee["FUN_0050bf00"]
    FUN_00442060 -->|"call"| FUN_0050bf00_callee
    thunk_FUN_0040116d_callee["thunk_FUN_0040116d"]
    FUN_00442060 -->|"call"| thunk_FUN_0040116d_callee
    FUN_0053fb70_callee["FUN_0053fb70"]
    FUN_00442060 -->|"call"| FUN_0053fb70_callee
    FUN_0055cfc0_callee["FUN_0055cfc0"]
    FUN_00442060 -->|"call"| FUN_0055cfc0_callee
    FUN_00609ff0_callee["FUN_00609ff0"]
    FUN_00442060 -->|"call"| FUN_00609ff0_callee
    thunk_FUN_00401190_callee["thunk_FUN_00401190"]
    FUN_00442060 -->|"call"| thunk_FUN_00401190_callee
    FUN_0060a070_callee["FUN_0060a070"]
    FUN_00442060 -->|"call"| FUN_0060a070_callee
    FUN_0060a530_callee["FUN_0060a530"]
    FUN_00442060 -->|"call"| FUN_0060a530_callee
    FUN_005393f0_callee["FUN_005393f0"]
    FUN_00442060 -->|"call"| FUN_005393f0_callee
    FUN_004e2a70_callee["FUN_004e2a70"]
    FUN_00442060 -->|"call"| FUN_004e2a70_callee
    FUN_00571a00_callee["FUN_00571a00"]
    FUN_00442060 -->|"call"| FUN_00571a00_callee
    thunk_FUN_00562390_callee["thunk_FUN_00562390"]
    FUN_00442060 -->|"call"| thunk_FUN_00562390_callee
    FUN_005ded50_callee["FUN_005ded50"]
    FUN_00442060 -->|"call"| FUN_005ded50_callee
    FUN_0056e870_callee["FUN_0056e870"]
    FUN_00442060 -->|"call"| FUN_0056e870_callee
    FUN_00609c80_callee["FUN_00609c80"]
    FUN_00442060 -->|"call"| FUN_00609c80_callee
    FUN_0060cd20_callee["FUN_0060cd20"]
    FUN_00442060 -->|"call"| FUN_0060cd20_callee
    FUN_006089b0_callee["FUN_006089b0"]
    FUN_00442060 -->|"call"| FUN_006089b0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00442ad0` | `—` | `0x442ad0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0050bf00` | `—` | `0x50bf00` | `0x44207b` | No | No |  |
| `thunk_FUN_0040116d` | `—` | `0x50ac20` | `0x44208c` | No | Yes | FUN_0040116d |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x442098` | No | No |  |
| `FUN_0055cfc0` | `—` | `0x55cfc0` | `0x4420be` | No | No |  |
| `FUN_00609ff0` | `—` | `0x609ff0` | `0x4420c5` | No | No |  |
| `thunk_FUN_00401190` | `—` | `0x71d780` | `0x442128` | No | Yes | FUN_00401190 |
| `FUN_0060a070` | `—` | `0x60a070` | `0x442138` | No | No |  |
| `FUN_0060a530` | `—` | `0x60a530` | `0x44213f` | No | No |  |
| `FUN_005393f0` | `—` | `0x5393f0` | `0x442157` | No | No |  |
| `FUN_004e2a70` | `—` | `0x4e2a70` | `0x442168` | No | No |  |
| `FUN_00571a00` | `—` | `0x571a00` | `0x44218c` | No | No |  |
| `thunk_FUN_00562390` | `—` | `0x562400` | `0x4421a3` | No | Yes | FUN_00562390 |
| `FUN_005ded50` | `—` | `0x5ded50` | `0x4421aa` | No | No |  |
| `FUN_0056e870` | `—` | `0x56e870` | `0x4421b7` | No | No |  |
| `FUN_00609c80` | `—` | `0x609c80` | `0x4421c5` | No | No |  |
| `FUN_0060cd20` | `—` | `0x60cd20` | `0x4421cd` | No | No |  |
| `FUN_006089b0` | `—` | `0x6089b0` | `0x4421d9` | No | No |  |
| `thunk_FUN_015649a0` | `—` | `0x423f00` | `0x4421fb` | No | Yes | FUN_015649a0 |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x442238` | Yes | No |  |
| `FUN_0059b020` | `—` | `0x59b020` | `0x442292` | No | No |  |
| `FUN_00486b00` | `—` | `0x486b00` | `0x4422a6` | No | No |  |
| `FUN_0056a0d0` | `—` | `0x56a0d0` | `0x4422b7` | No | No |  |
| `thunk_FUN_00403866` | `—` | `0x5dfd60` | `0x4422c1` | No | Yes | FUN_00403866 |
| `FUN_004094b0` | `—` | `0x4094b0` | `0x4422e2` | No | No |  |
| `FUN_0050bd40` | `—` | `0x50bd40` | `0x4422ef` | No | No |  |
| `FUN_0050bab0` | `—` | `0x50bab0` | `0x4422f9` | No | No |  |
| `FUN_00571ad0` | `—` | `0x571ad0` | `0x4422fe` | No | No |  |
| `thunk_FUN_01569150` | `—` | `0x449e60` | `0x442303` | No | Yes | FUN_01569150 |
| `FUN_0055a070` | `—` | `0x55a070` | `0x44230e` | No | No |  |
| `thunk_FUN_015623f0` | `—` | `0x49ae30` | `0x442313` | No | Yes | FUN_015623f0 |
| `FUN_00563280` | `—` | `0x563280` | `0x442319` | No | No |  |
| `FUN_00563220` | `—` | `0x563220` | `0x44231f` | No | No |  |
| `FUN_00589070` | `—` | `0x589070` | `0x442324` | No | No |  |
| `FUN_0040a560` | `—` | `0x40a560` | `0x44232e` | No | No |  |
| `FUN_0055ff20` | `—` | `0x55ff20` | `0x44233a` | No | No |  |
| `FUN_007010f0` | `—` | `0x7010f0` | `0x442342` | No | No |  |
| `FUN_005a8050` | `—` | `0x5a8050` | `0x442359` | No | No |  |
| `FUN_005a82c0` | `—` | `0x5a82c0` | `0x442360` | No | No |  |
| `FUN_005a8390` | `—` | `0x5a8390` | `0x44236b` | No | No |  |
| `FUN_005083c0` | `—` | `0x5083c0` | `0x44238e` | No | No |  |
| `FUN_00507400` | `—` | `0x507400` | `0x44239d` | No | No |  |
| `thunk_FUN_00406b2a` | `—` | `0x6e9d70` | `0x4423a2` | No | Yes | FUN_00406b2a |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x443010` | FUN_00442ad0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4433a7` | FUN_00442ad0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x443645` | FUN_00442ad0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x442a04` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x96a8a0` | — | FUN_00442060 | — | READ | Yes | Yes |
