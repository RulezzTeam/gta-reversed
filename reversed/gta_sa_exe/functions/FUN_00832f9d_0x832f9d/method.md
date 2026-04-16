# Function: `FUN_00832f9d`

| Property | Value |
| -------- | ----- |
| **Address** | `0x832f9d` |
| **Signature** | `undefined FUN_00832f9d(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 32 | **Edges:** 46

```mermaid
flowchart TD
    BB0["Block 0\n0x832f9d\n0x832fca"]
    BB1["Block 1\n0x8330dd\n0x8330dd"]
    BB2["Block 2\n0x8330df\n0x8330e2"]
    BB3["Block 3\n0x8330e4\n0x8330e7"]
    BB4["Block 4\n0x8330fd\n0x833100"]
    BB5["Block 5\n0x833102\n0x833105"]
    BB6["Block 6\n0x833107\n0x833113"]
    BB7["Block 7\n0x833115\n0x833115"]
    BB8["Block 8\n0x8330e9\n0x8330f2"]
    BB9["Block 9\n0x8330f5\n0x8330fb"]
    BB10["Block 10\n0x83311c\n0x83311f"]
    BB11["Block 11\n0x832fd0\n0x832fd0"]
    BB12["Block 12\n0x832fd2\n0x832fdc"]
    BB13["Block 13\n0x832fde\n0x832fea"]
    BB14["Block 14\n0x832fec\n0x832ff0"]
    BB15["Block 15\n0x832ff1\n0x832ff9"]
    BB16["Block 16\n0x832ffb\n0x83300a"]
    BB17["Block 17\n0x83300f\n0x83300f"]
    BB18["Block 18\n0x83300f\n0x83300f"]
    BB19["Block 19\n0x833011\n0x833013"]
    BB20["Block 20\n0x833016\n0x833016"]
    BB21["Block 21\n0x833016\n0x833016"]
    BB22["Block 22\n0x833018\n0x83301e"]
    BB23["Block 23\n0x833022\n0x833095"]
    BB24["Block 24\n0x833097\n0x8330a2"]
    BB25["Block 25\n0x8330ba\n0x8330bd"]
    BB26["Block 26\n0x8330bf\n0x8330cd"]
    BB27["Block 27\n0x8330cf\n0x8330cf"]
    BB28["Block 28\n0x8330a4\n0x8330ab"]
    BB29["Block 29\n0x8330b2\n0x8330b8"]
    BB30["Block 30\n0x8330d6\n0x8330d9"]
    BB31["Block 31\n0x833121\n0x83312e"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB11
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB8
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB9
    BB7 -->|"fallthrough"| BB10
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB31
    BB10 -->|"branch true"| BB2
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB12
    BB13 -->|"branch false"| BB23
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB22
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB18
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB18
    BB19 -->|"fallthrough"| BB21
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB21
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB15
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB28
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB29
    BB27 -->|"fallthrough"| BB30
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB31
    BB30 -->|"branch true"| BB24
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x832f9d | 0x832fca | 0 | 2 |
| 1 | 0x8330dd | 0x8330dd | 1 | 1 |
| 2 | 0x8330df | 0x8330e2 | 2 | 2 |
| 3 | 0x8330e4 | 0x8330e7 | 1 | 2 |
| 4 | 0x8330fd | 0x833100 | 2 | 2 |
| 5 | 0x833102 | 0x833105 | 1 | 2 |
| 6 | 0x833107 | 0x833113 | 1 | 1 |
| 7 | 0x833115 | 0x833115 | 2 | 1 |
| 8 | 0x8330e9 | 0x8330f2 | 1 | 1 |
| 9 | 0x8330f5 | 0x8330fb | 2 | 1 |
| 10 | 0x83311c | 0x83311f | 2 | 2 |
| 11 | 0x832fd0 | 0x832fd0 | 1 | 1 |
| 12 | 0x832fd2 | 0x832fdc | 2 | 2 |
| 13 | 0x832fde | 0x832fea | 1 | 2 |
| 14 | 0x832fec | 0x832ff0 | 1 | 1 |
| 15 | 0x832ff1 | 0x832ff9 | 2 | 2 |
| 16 | 0x832ffb | 0x83300a | 1 | 1 |
| 17 | 0x83300f | 0x83300f | 2 | 2 |
| 18 | 0x83300f | 0x83300f | 1 | 1 |
| 19 | 0x833011 | 0x833013 | 1 | 1 |
| 20 | 0x833016 | 0x833016 | 2 | 2 |
| 21 | 0x833016 | 0x833016 | 1 | 1 |
| 22 | 0x833018 | 0x83301e | 2 | 2 |
| 23 | 0x833022 | 0x833095 | 2 | 1 |
| 24 | 0x833097 | 0x8330a2 | 2 | 2 |
| 25 | 0x8330ba | 0x8330bd | 1 | 2 |
| 26 | 0x8330bf | 0x8330cd | 1 | 1 |
| 27 | 0x8330cf | 0x8330cf | 1 | 1 |
| 28 | 0x8330a4 | 0x8330ab | 1 | 1 |
| 29 | 0x8330b2 | 0x8330b8 | 2 | 1 |
| 30 | 0x8330d6 | 0x8330d9 | 2 | 2 |
| 31 | 0x833121 | 0x83312e | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `BVar2` | local | 1 |
| `_Stack_1c` | local | 4 |
| `auStack_11c` | local | 4 |
| `cVar5` | local | 3 |
| `pBVar8` | local | 3 |
| `pbVar1` | local | 4 |
| `puVar9` | local | 6 |
| `uStack_8` | local | 12 |
| `uVar3` | local | 10 |
| `uVar4` | local | 3 |
| `uVar6` | local | 4 |
| `uVar7` | local | 3 |
| `unaff_retaddr` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x858058, 8) |
| global_write | addr: (unique, 0x7d00, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x100001e4, 4) |
| call_arg | callee: (ram, 0x830fb8, 8) |
| call_arg | callee: (ram, 0x82bb1e, 8) |
| call_arg | callee: (ram, 0x82bb1e, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00832f9d["FUN_00832f9d"]
    FUN_0083319e_caller["FUN_0083319e"]
    FUN_0083319e_caller --> FUN_00832f9d
    None_callee[""]
    FUN_00832f9d -->|"call"| None_callee
    FUN_00830fb8_callee["FUN_00830fb8"]
    FUN_00832f9d -->|"call"| FUN_00830fb8_callee
    FUN_0082bb1e_callee["FUN_0082bb1e"]
    FUN_00832f9d -->|"call"| FUN_0082bb1e_callee
    FUN_0082bb1e_callee["FUN_0082bb1e"]
    FUN_00832f9d -->|"call"| FUN_0082bb1e_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0083319e` | `—` | `0x83319e` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `0x858058` | `—` | `0x858058` | `0x832fbc` | No | No |  |
| `FUN_00830fb8` | `—` | `0x830fb8` | `0x833041` | No | No |  |
| `FUN_0082bb1e` | `—` | `0x82bb1e` | `0x833065` | No | No |  |
| `FUN_0082bb1e` | `—` | `0x82bb1e` | `0x83308d` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x833318` | FUN_0083319e | — | UNCONDITIONAL_CALL | Yes | Yes |
